#include "objects.h"
#include "common.h"
#include "fonts.h"
#include "font.h"
#include "lists.h"

class DVWall9_907 : public Backdrop
{
public:
    DVWall9_907(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_Wall9", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_WALL9
        manager.frame->back_instances[BACK_ID_DV_WALL9].push_back(this);
#endif
        image = get_internal_image(532);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_dvwall9_907(int x, int y)
{
    return new (Backdrop::pool.create()) DVWall9_907(x, y);
}
class DVBackRock2_908 : public Backdrop
{
public:
    DVBackRock2_908(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_BackRock2", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_BACKROCK2
        manager.frame->back_instances[BACK_ID_DV_BACKROCK2].push_back(this);
#endif
        image = get_internal_image(2159);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_dvbackrock2_908(int x, int y)
{
    return new (Backdrop::pool.create()) DVBackRock2_908(x, y);
}
class DVRockCeiling_909 : public Backdrop
{
public:
    DVRockCeiling_909(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_RockCeiling", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_ROCKCEILING
        manager.frame->back_instances[BACK_ID_DV_ROCKCEILING].push_back(this);
#endif
        image = get_internal_image(901);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_dvrockceiling_909(int x, int y)
{
    return new (Backdrop::pool.create()) DVRockCeiling_909(x, y);
}
class DVWall7_910 : public Backdrop
{
public:
    DVWall7_910(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_Wall7", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_WALL7
        manager.frame->back_instances[BACK_ID_DV_WALL7].push_back(this);
#endif
        image = get_internal_image(106);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_dvwall7_910(int x, int y)
{
    return new (Backdrop::pool.create()) DVWall7_910(x, y);
}
class DVTree1_911 : public Backdrop
{
public:
    DVTree1_911(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_Tree1", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_TREE1
        manager.frame->back_instances[BACK_ID_DV_TREE1].push_back(this);
#endif
        image = get_internal_image(9392);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_dvtree1_911(int x, int y)
{
    return new (Backdrop::pool.create()) DVTree1_911(x, y);
}
class LevelBackdrop8_912 : public Backdrop
{
public:
    LevelBackdrop8_912(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Level_Backdrop_ 8", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_LEVEL_BACKDROP_8
        manager.frame->back_instances[BACK_ID_LEVEL_BACKDROP_8].push_back(this);
#endif
        image = get_internal_image(312);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_levelbackdrop8_912(int x, int y)
{
    return new (Backdrop::pool.create()) LevelBackdrop8_912(x, y);
}
class DVWallEdge2_913 : public Backdrop
{
public:
    DVWallEdge2_913(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_WallEdge2", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_WALLEDGE2
        manager.frame->back_instances[BACK_ID_DV_WALLEDGE2].push_back(this);
#endif
        image = get_internal_image(343);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_dvwalledge2_913(int x, int y)
{
    return new (Backdrop::pool.create()) DVWallEdge2_913(x, y);
}
class DVRockSlope1_914 : public Backdrop
{
public:
    DVRockSlope1_914(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_RockSlope1", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_ROCKSLOPE1
        manager.frame->back_instances[BACK_ID_DV_ROCKSLOPE1].push_back(this);
#endif
        image = get_internal_image(4071);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_dvrockslope1_914(int x, int y)
{
    return new (Backdrop::pool.create()) DVRockSlope1_914(x, y);
}
class DVTree3_915 : public Backdrop
{
public:
    DVTree3_915(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_Tree3", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_TREE3
        manager.frame->back_instances[BACK_ID_DV_TREE3].push_back(this);
#endif
        image = get_internal_image(130);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_dvtree3_915(int x, int y)
{
    return new (Backdrop::pool.create()) DVTree3_915(x, y);
}
class LevelBackdrop10_916 : public Backdrop
{
public:
    LevelBackdrop10_916(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Level_Backdrop_10", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_LEVEL_BACKDROP_10
        manager.frame->back_instances[BACK_ID_LEVEL_BACKDROP_10].push_back(this);
#endif
        image = get_internal_image(689);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_levelbackdrop10_916(int x, int y)
{
    return new (Backdrop::pool.create()) LevelBackdrop10_916(x, y);
}
class LevelBackdrop09_917 : public Backdrop
{
public:
    LevelBackdrop09_917(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Level_Backdrop_09", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_LEVEL_BACKDROP_09
        manager.frame->back_instances[BACK_ID_LEVEL_BACKDROP_09].push_back(this);
#endif
        image = get_internal_image(686);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_levelbackdrop09_917(int x, int y)
{
    return new (Backdrop::pool.create()) LevelBackdrop09_917(x, y);
}
class DVRockSlope4_918 : public Backdrop
{
public:
    DVRockSlope4_918(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_RockSlope 4", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_ROCKSLOPE_4
        manager.frame->back_instances[BACK_ID_DV_ROCKSLOPE_4].push_back(this);
#endif
        image = get_internal_image(8984);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_dvrockslope4_918(int x, int y)
{
    return new (Backdrop::pool.create()) DVRockSlope4_918(x, y);
}
class DVRockSlope4_919 : public Backdrop
{
public:
    DVRockSlope4_919(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_RockSlope4", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_ROCKSLOPE4
        manager.frame->back_instances[BACK_ID_DV_ROCKSLOPE4].push_back(this);
#endif
        image = get_internal_image(8053);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_dvrockslope4_919(int x, int y)
{
    return new (Backdrop::pool.create()) DVRockSlope4_919(x, y);
}
class DVRockSlope9_920 : public Backdrop
{
public:
    DVRockSlope9_920(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_RockSlope9", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_ROCKSLOPE9
        manager.frame->back_instances[BACK_ID_DV_ROCKSLOPE9].push_back(this);
#endif
        image = get_internal_image(6284);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_dvrockslope9_920(int x, int y)
{
    return new (Backdrop::pool.create()) DVRockSlope9_920(x, y);
}
class DVWall6_921 : public Backdrop
{
public:
    DVWall6_921(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_Wall 6", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_WALL_6
        manager.frame->back_instances[BACK_ID_DV_WALL_6].push_back(this);
#endif
        image = get_internal_image(73);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_dvwall6_921(int x, int y)
{
    return new (Backdrop::pool.create()) DVWall6_921(x, y);
}
class DVRockEdge2_922 : public Backdrop
{
public:
    DVRockEdge2_922(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_RockEdge2", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_ROCKEDGE2
        manager.frame->back_instances[BACK_ID_DV_ROCKEDGE2].push_back(this);
#endif
        image = get_internal_image(5726);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_dvrockedge2_922(int x, int y)
{
    return new (Backdrop::pool.create()) DVRockEdge2_922(x, y);
}
class DVRockEdge1_923 : public Backdrop
{
public:
    DVRockEdge1_923(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_RockEdge1", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_ROCKEDGE1
        manager.frame->back_instances[BACK_ID_DV_ROCKEDGE1].push_back(this);
#endif
        image = get_internal_image(2538);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_dvrockedge1_923(int x, int y)
{
    return new (Backdrop::pool.create()) DVRockEdge1_923(x, y);
}
class DVRockSlope11_924 : public Backdrop
{
public:
    DVRockSlope11_924(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_RockSlope11", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_ROCKSLOPE11
        manager.frame->back_instances[BACK_ID_DV_ROCKSLOPE11].push_back(this);
#endif
        image = get_internal_image(4776);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_dvrockslope11_924(int x, int y)
{
    return new (Backdrop::pool.create()) DVRockSlope11_924(x, y);
}
class DVFloorCurveRight_925 : public Backdrop
{
public:
    DVFloorCurveRight_925(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_FloorCurveRight", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_FLOORCURVERIGHT
        manager.frame->back_instances[BACK_ID_DV_FLOORCURVERIGHT].push_back(this);
#endif
        image = get_internal_image(620);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_dvfloorcurveright_925(int x, int y)
{
    return new (Backdrop::pool.create()) DVFloorCurveRight_925(x, y);
}
class DVRockSlope12_926 : public Backdrop
{
public:
    DVRockSlope12_926(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_RockSlope12", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_ROCKSLOPE12
        manager.frame->back_instances[BACK_ID_DV_ROCKSLOPE12].push_back(this);
#endif
        image = get_internal_image(5697);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_dvrockslope12_926(int x, int y)
{
    return new (Backdrop::pool.create()) DVRockSlope12_926(x, y);
}
class DVFloorCurveLeft_927 : public Backdrop
{
public:
    DVFloorCurveLeft_927(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_FloorCurveLeft", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_FLOORCURVELEFT
        manager.frame->back_instances[BACK_ID_DV_FLOORCURVELEFT].push_back(this);
#endif
        image = get_internal_image(591);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_dvfloorcurveleft_927(int x, int y)
{
    return new (Backdrop::pool.create()) DVFloorCurveLeft_927(x, y);
}
class DVRockSlope2_928 : public Backdrop
{
public:
    DVRockSlope2_928(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_RockSlope2", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_ROCKSLOPE2
        manager.frame->back_instances[BACK_ID_DV_ROCKSLOPE2].push_back(this);
#endif
        image = get_internal_image(2542);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_dvrockslope2_928(int x, int y)
{
    return new (Backdrop::pool.create()) DVRockSlope2_928(x, y);
}
class DVRockSlope10_929 : public Backdrop
{
public:
    DVRockSlope10_929(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_RockSlope10", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_ROCKSLOPE10
        manager.frame->back_instances[BACK_ID_DV_ROCKSLOPE10].push_back(this);
#endif
        image = get_internal_image(364);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_dvrockslope10_929(int x, int y)
{
    return new (Backdrop::pool.create()) DVRockSlope10_929(x, y);
}
class DVRockSlope5_930 : public Backdrop
{
public:
    DVRockSlope5_930(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_RockSlope5", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_ROCKSLOPE5
        manager.frame->back_instances[BACK_ID_DV_ROCKSLOPE5].push_back(this);
#endif
        image = get_internal_image(5736);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_dvrockslope5_930(int x, int y)
{
    return new (Backdrop::pool.create()) DVRockSlope5_930(x, y);
}
class DVRockSlope6_931 : public Backdrop
{
public:
    DVRockSlope6_931(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_RockSlope6", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_ROCKSLOPE6
        manager.frame->back_instances[BACK_ID_DV_ROCKSLOPE6].push_back(this);
#endif
        image = get_internal_image(6658);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_dvrockslope6_931(int x, int y)
{
    return new (Backdrop::pool.create()) DVRockSlope6_931(x, y);
}
class DVLadder_932 : public Backdrop
{
public:
    DVLadder_932(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_Ladder", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_LADDER
        manager.frame->back_instances[BACK_ID_DV_LADDER].push_back(this);
#endif
        image = get_internal_image(5265);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
        collision->flags |= LADDER_OBSTACLE;
    }
};
FrameObject * create_dvladder_932(int x, int y)
{
    return new (Backdrop::pool.create()) DVLadder_932(x, y);
}
class DVCeilingOverlay_933 : public Backdrop
{
public:
    DVCeilingOverlay_933(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_Ceiling_Overlay", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_CEILING_OVERLAY
        manager.frame->back_instances[BACK_ID_DV_CEILING_OVERLAY].push_back(this);
#endif
        image = get_internal_image(882);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
        blend_color = Color(255, 255, 255, 0);
    }
};
FrameObject * create_dvceilingoverlay_933(int x, int y)
{
    return new (Backdrop::pool.create()) DVCeilingOverlay_933(x, y);
}
class DVCeilingOverlay2_934 : public Backdrop
{
public:
    DVCeilingOverlay2_934(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_Ceiling_Overlay 2", 20);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_CEILING_OVERLAY_2
        manager.frame->back_instances[BACK_ID_DV_CEILING_OVERLAY_2].push_back(this);
#endif
        image = get_internal_image(1299);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
        blend_color = Color(255, 255, 255, 0);
    }
};
FrameObject * create_dvceilingoverlay2_934(int x, int y)
{
    return new (Backdrop::pool.create()) DVCeilingOverlay2_934(x, y);
}
class LevelBackdrop7_935 : public Backdrop
{
public:
    LevelBackdrop7_935(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Level_Backdrop_ 7", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_LEVEL_BACKDROP_7
        manager.frame->back_instances[BACK_ID_LEVEL_BACKDROP_7].push_back(this);
#endif
        image = get_internal_image(6371);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_levelbackdrop7_935(int x, int y)
{
    return new (Backdrop::pool.create()) LevelBackdrop7_935(x, y);
}
class DVFloorCurveSmallLeft_936 : public Backdrop
{
public:
    DVFloorCurveSmallLeft_936(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_FloorCurveSmallLeft", 22);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_FLOORCURVESMALLLEFT
        manager.frame->back_instances[BACK_ID_DV_FLOORCURVESMALLLEFT].push_back(this);
#endif
        image = get_internal_image(5261);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_dvfloorcurvesmallleft_936(int x, int y)
{
    return new (Backdrop::pool.create()) DVFloorCurveSmallLeft_936(x, y);
}
class SpiralTunnel1_937 : public Backdrop
{
public:
    SpiralTunnel1_937(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SpiralTunnel 1", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SPIRALTUNNEL_1
        manager.frame->back_instances[BACK_ID_SPIRALTUNNEL_1].push_back(this);
#endif
        image = get_internal_image(9219);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_spiraltunnel1_937(int x, int y)
{
    return new (Backdrop::pool.create()) SpiralTunnel1_937(x, y);
}
class DVRockSlope8_938 : public Backdrop
{
public:
    DVRockSlope8_938(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_RockSlope8", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_ROCKSLOPE8
        manager.frame->back_instances[BACK_ID_DV_ROCKSLOPE8].push_back(this);
#endif
        image = get_internal_image(6659);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_dvrockslope8_938(int x, int y)
{
    return new (Backdrop::pool.create()) DVRockSlope8_938(x, y);
}
class DVGrass8_939 : public Backdrop
{
public:
    DVGrass8_939(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_Grass8", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_GRASS8
        manager.frame->back_instances[BACK_ID_DV_GRASS8].push_back(this);
#endif
        image = get_internal_image(9391);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_dvgrass8_939(int x, int y)
{
    return new (Backdrop::pool.create()) DVGrass8_939(x, y);
}
class DVGrass7_940 : public Backdrop
{
public:
    DVGrass7_940(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_Grass7", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_GRASS7
        manager.frame->back_instances[BACK_ID_DV_GRASS7].push_back(this);
#endif
        image = get_internal_image(9390);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_dvgrass7_940(int x, int y)
{
    return new (Backdrop::pool.create()) DVGrass7_940(x, y);
}
static Image* images_minibossrailing_941_0_0[1];
static Direction direction_minibossrailing_941_0_0 = {0, 50, 50, 0, 1, images_minibossrailing_941_0_0, 1};
static Animation anim_minibossrailing_941_0 = {&direction_minibossrailing_941_0_0, &direction_minibossrailing_941_0_0, &direction_minibossrailing_941_0_0, &direction_minibossrailing_941_0_0, &direction_minibossrailing_941_0_0, &direction_minibossrailing_941_0_0, &direction_minibossrailing_941_0_0, &direction_minibossrailing_941_0_0, &direction_minibossrailing_941_0_0, &direction_minibossrailing_941_0_0, &direction_minibossrailing_941_0_0, &direction_minibossrailing_941_0_0, &direction_minibossrailing_941_0_0, &direction_minibossrailing_941_0_0, &direction_minibossrailing_941_0_0, &direction_minibossrailing_941_0_0, NULL, &direction_minibossrailing_941_0_0, &direction_minibossrailing_941_0_0, &direction_minibossrailing_941_0_0, &direction_minibossrailing_941_0_0, &direction_minibossrailing_941_0_0, &direction_minibossrailing_941_0_0, &direction_minibossrailing_941_0_0, &direction_minibossrailing_941_0_0, &direction_minibossrailing_941_0_0, &direction_minibossrailing_941_0_0, &direction_minibossrailing_941_0_0, &direction_minibossrailing_941_0_0, &direction_minibossrailing_941_0_0, &direction_minibossrailing_941_0_0, &direction_minibossrailing_941_0_0};
static Image* images_minibossrailing_941_4_0[6];
static Direction direction_minibossrailing_941_4_0 = {0, 50, 50, 0, 1, images_minibossrailing_941_4_0, 6};
static Animation anim_minibossrailing_941_4 = {&direction_minibossrailing_941_4_0, &direction_minibossrailing_941_4_0, &direction_minibossrailing_941_4_0, &direction_minibossrailing_941_4_0, &direction_minibossrailing_941_4_0, &direction_minibossrailing_941_4_0, &direction_minibossrailing_941_4_0, &direction_minibossrailing_941_4_0, &direction_minibossrailing_941_4_0, &direction_minibossrailing_941_4_0, &direction_minibossrailing_941_4_0, &direction_minibossrailing_941_4_0, &direction_minibossrailing_941_4_0, &direction_minibossrailing_941_4_0, &direction_minibossrailing_941_4_0, &direction_minibossrailing_941_4_0, NULL, &direction_minibossrailing_941_4_0, &direction_minibossrailing_941_4_0, &direction_minibossrailing_941_4_0, &direction_minibossrailing_941_4_0, &direction_minibossrailing_941_4_0, &direction_minibossrailing_941_4_0, &direction_minibossrailing_941_4_0, &direction_minibossrailing_941_4_0, &direction_minibossrailing_941_4_0, &direction_minibossrailing_941_4_0, &direction_minibossrailing_941_4_0, &direction_minibossrailing_941_4_0, &direction_minibossrailing_941_4_0, &direction_minibossrailing_941_4_0, &direction_minibossrailing_941_4_0};
static Animation * anim_array_minibossrailing_941[5] = {&anim_minibossrailing_941_0, NULL, NULL, NULL, &anim_minibossrailing_941_4};
static Animations anim_minibossrailing_941 = {5, &anim_array_minibossrailing_941[0]};
static bool anim_minibossrailing_941_initialized;
class MinibossRailing_941 : public Active
{
public:
    MinibossRailing_941(int x, int y) : Active(x, y, MinibossRailing_941_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Miniboss_Railing", 16);
#endif
        this->animations = &anim_minibossrailing_941;
        if (!anim_minibossrailing_941_initialized) {
            anim_minibossrailing_941_initialized = true;
            images_minibossrailing_941_0_0[0] = get_internal_image(587);
            images_minibossrailing_941_4_0[0] = get_internal_image(214);
            images_minibossrailing_941_4_0[1] = get_internal_image(587);
            images_minibossrailing_941_4_0[2] = get_internal_image(214);
            images_minibossrailing_941_4_0[3] = get_internal_image(267);
            images_minibossrailing_941_4_0[4] = get_internal_image(268);
            images_minibossrailing_941_4_0[5] = get_internal_image(272);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_minibossrailing_941(int x, int y)
{
    return new (Active::pool.create()) MinibossRailing_941(x, y);
}
static Image* images_minibossbarrier_942_0_0[1];
static Direction direction_minibossbarrier_942_0_0 = {0, 50, 50, 0, 1, images_minibossbarrier_942_0_0, 1};
static Animation anim_minibossbarrier_942_0 = {&direction_minibossbarrier_942_0_0, &direction_minibossbarrier_942_0_0, &direction_minibossbarrier_942_0_0, &direction_minibossbarrier_942_0_0, &direction_minibossbarrier_942_0_0, &direction_minibossbarrier_942_0_0, &direction_minibossbarrier_942_0_0, &direction_minibossbarrier_942_0_0, &direction_minibossbarrier_942_0_0, &direction_minibossbarrier_942_0_0, &direction_minibossbarrier_942_0_0, &direction_minibossbarrier_942_0_0, &direction_minibossbarrier_942_0_0, &direction_minibossbarrier_942_0_0, &direction_minibossbarrier_942_0_0, &direction_minibossbarrier_942_0_0, NULL, &direction_minibossbarrier_942_0_0, &direction_minibossbarrier_942_0_0, &direction_minibossbarrier_942_0_0, &direction_minibossbarrier_942_0_0, &direction_minibossbarrier_942_0_0, &direction_minibossbarrier_942_0_0, &direction_minibossbarrier_942_0_0, &direction_minibossbarrier_942_0_0, &direction_minibossbarrier_942_0_0, &direction_minibossbarrier_942_0_0, &direction_minibossbarrier_942_0_0, &direction_minibossbarrier_942_0_0, &direction_minibossbarrier_942_0_0, &direction_minibossbarrier_942_0_0, &direction_minibossbarrier_942_0_0};
static Animation * anim_array_minibossbarrier_942[1] = {&anim_minibossbarrier_942_0};
static Animations anim_minibossbarrier_942 = {1, &anim_array_minibossbarrier_942[0]};
static bool anim_minibossbarrier_942_initialized;
class MinibossBarrier_942 : public Active
{
public:
    MinibossBarrier_942(int x, int y) : Active(x, y, MinibossBarrier_942_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Miniboss_Barrier", 16);
#endif
        set_visible(false);
        this->animations = &anim_minibossbarrier_942;
        if (!anim_minibossbarrier_942_initialized) {
            anim_minibossbarrier_942_initialized = true;
            images_minibossbarrier_942_0_0[0] = get_internal_image(208);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_minibossbarrier_942(int x, int y)
{
    return new (Active::pool.create()) MinibossBarrier_942(x, y);
}
static Image* images_minibosswretchnidrightleg2_943_0_0[1];
static Direction direction_minibosswretchnidrightleg2_943_0_0 = {0, 50, 50, 0, 1, images_minibosswretchnidrightleg2_943_0_0, 1};
static Animation anim_minibosswretchnidrightleg2_943_0 = {&direction_minibosswretchnidrightleg2_943_0_0, &direction_minibosswretchnidrightleg2_943_0_0, &direction_minibosswretchnidrightleg2_943_0_0, &direction_minibosswretchnidrightleg2_943_0_0, &direction_minibosswretchnidrightleg2_943_0_0, &direction_minibosswretchnidrightleg2_943_0_0, &direction_minibosswretchnidrightleg2_943_0_0, &direction_minibosswretchnidrightleg2_943_0_0, &direction_minibosswretchnidrightleg2_943_0_0, &direction_minibosswretchnidrightleg2_943_0_0, &direction_minibosswretchnidrightleg2_943_0_0, &direction_minibosswretchnidrightleg2_943_0_0, &direction_minibosswretchnidrightleg2_943_0_0, &direction_minibosswretchnidrightleg2_943_0_0, &direction_minibosswretchnidrightleg2_943_0_0, &direction_minibosswretchnidrightleg2_943_0_0, NULL, &direction_minibosswretchnidrightleg2_943_0_0, &direction_minibosswretchnidrightleg2_943_0_0, &direction_minibosswretchnidrightleg2_943_0_0, &direction_minibosswretchnidrightleg2_943_0_0, &direction_minibosswretchnidrightleg2_943_0_0, &direction_minibosswretchnidrightleg2_943_0_0, &direction_minibosswretchnidrightleg2_943_0_0, &direction_minibosswretchnidrightleg2_943_0_0, &direction_minibosswretchnidrightleg2_943_0_0, &direction_minibosswretchnidrightleg2_943_0_0, &direction_minibosswretchnidrightleg2_943_0_0, &direction_minibosswretchnidrightleg2_943_0_0, &direction_minibosswretchnidrightleg2_943_0_0, &direction_minibosswretchnidrightleg2_943_0_0, &direction_minibosswretchnidrightleg2_943_0_0};
static Animation * anim_array_minibosswretchnidrightleg2_943[1] = {&anim_minibosswretchnidrightleg2_943_0};
static Animations anim_minibosswretchnidrightleg2_943 = {1, &anim_array_minibosswretchnidrightleg2_943[0]};
static bool anim_minibosswretchnidrightleg2_943_initialized;
class MinibossWretchnidRightLeg2_943 : public Active
{
public:
    MinibossWretchnidRightLeg2_943(int x, int y) : Active(x, y, MinibossWretchnidRightLeg2_943_type)
    {
        // qualifiers: 29
#ifndef NDEBUG
        name = std::string("Miniboss_WretchnidRightLeg 2", 28);
#endif
        this->animations = &anim_minibosswretchnidrightleg2_943;
        if (!anim_minibosswretchnidrightleg2_943_initialized) {
            anim_minibosswretchnidrightleg2_943_initialized = true;
            images_minibosswretchnidrightleg2_943_0_0[0] = get_internal_image(1073);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 270);
    }
};
FrameObject * create_minibosswretchnidrightleg2_943(int x, int y)
{
    return new (Active::pool.create()) MinibossWretchnidRightLeg2_943(x, y);
}
static Image* images_minibosswretchnidrightleg5_944_0_0[1];
static Direction direction_minibosswretchnidrightleg5_944_0_0 = {0, 50, 50, 0, 1, images_minibosswretchnidrightleg5_944_0_0, 1};
static Animation anim_minibosswretchnidrightleg5_944_0 = {&direction_minibosswretchnidrightleg5_944_0_0, &direction_minibosswretchnidrightleg5_944_0_0, &direction_minibosswretchnidrightleg5_944_0_0, &direction_minibosswretchnidrightleg5_944_0_0, &direction_minibosswretchnidrightleg5_944_0_0, &direction_minibosswretchnidrightleg5_944_0_0, &direction_minibosswretchnidrightleg5_944_0_0, &direction_minibosswretchnidrightleg5_944_0_0, &direction_minibosswretchnidrightleg5_944_0_0, &direction_minibosswretchnidrightleg5_944_0_0, &direction_minibosswretchnidrightleg5_944_0_0, &direction_minibosswretchnidrightleg5_944_0_0, &direction_minibosswretchnidrightleg5_944_0_0, &direction_minibosswretchnidrightleg5_944_0_0, &direction_minibosswretchnidrightleg5_944_0_0, &direction_minibosswretchnidrightleg5_944_0_0, NULL, &direction_minibosswretchnidrightleg5_944_0_0, &direction_minibosswretchnidrightleg5_944_0_0, &direction_minibosswretchnidrightleg5_944_0_0, &direction_minibosswretchnidrightleg5_944_0_0, &direction_minibosswretchnidrightleg5_944_0_0, &direction_minibosswretchnidrightleg5_944_0_0, &direction_minibosswretchnidrightleg5_944_0_0, &direction_minibosswretchnidrightleg5_944_0_0, &direction_minibosswretchnidrightleg5_944_0_0, &direction_minibosswretchnidrightleg5_944_0_0, &direction_minibosswretchnidrightleg5_944_0_0, &direction_minibosswretchnidrightleg5_944_0_0, &direction_minibosswretchnidrightleg5_944_0_0, &direction_minibosswretchnidrightleg5_944_0_0, &direction_minibosswretchnidrightleg5_944_0_0};
static Animation * anim_array_minibosswretchnidrightleg5_944[1] = {&anim_minibosswretchnidrightleg5_944_0};
static Animations anim_minibosswretchnidrightleg5_944 = {1, &anim_array_minibosswretchnidrightleg5_944[0]};
static bool anim_minibosswretchnidrightleg5_944_initialized;
class MinibossWretchnidRightLeg5_944 : public Active
{
public:
    MinibossWretchnidRightLeg5_944(int x, int y) : Active(x, y, MinibossWretchnidRightLeg5_944_type)
    {
        // qualifiers: 29
#ifndef NDEBUG
        name = std::string("Miniboss_WretchnidRightLeg 5", 28);
#endif
        this->animations = &anim_minibosswretchnidrightleg5_944;
        if (!anim_minibosswretchnidrightleg5_944_initialized) {
            anim_minibosswretchnidrightleg5_944_initialized = true;
            images_minibosswretchnidrightleg5_944_0_0[0] = get_internal_image(1073);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 90);
    }
};
FrameObject * create_minibosswretchnidrightleg5_944(int x, int y)
{
    return new (Active::pool.create()) MinibossWretchnidRightLeg5_944(x, y);
}
static Image* images_minibosswretchnidrightleg3_945_0_0[1];
static Direction direction_minibosswretchnidrightleg3_945_0_0 = {0, 50, 50, 0, 1, images_minibosswretchnidrightleg3_945_0_0, 1};
static Animation anim_minibosswretchnidrightleg3_945_0 = {&direction_minibosswretchnidrightleg3_945_0_0, &direction_minibosswretchnidrightleg3_945_0_0, &direction_minibosswretchnidrightleg3_945_0_0, &direction_minibosswretchnidrightleg3_945_0_0, &direction_minibosswretchnidrightleg3_945_0_0, &direction_minibosswretchnidrightleg3_945_0_0, &direction_minibosswretchnidrightleg3_945_0_0, &direction_minibosswretchnidrightleg3_945_0_0, &direction_minibosswretchnidrightleg3_945_0_0, &direction_minibosswretchnidrightleg3_945_0_0, &direction_minibosswretchnidrightleg3_945_0_0, &direction_minibosswretchnidrightleg3_945_0_0, &direction_minibosswretchnidrightleg3_945_0_0, &direction_minibosswretchnidrightleg3_945_0_0, &direction_minibosswretchnidrightleg3_945_0_0, &direction_minibosswretchnidrightleg3_945_0_0, NULL, &direction_minibosswretchnidrightleg3_945_0_0, &direction_minibosswretchnidrightleg3_945_0_0, &direction_minibosswretchnidrightleg3_945_0_0, &direction_minibosswretchnidrightleg3_945_0_0, &direction_minibosswretchnidrightleg3_945_0_0, &direction_minibosswretchnidrightleg3_945_0_0, &direction_minibosswretchnidrightleg3_945_0_0, &direction_minibosswretchnidrightleg3_945_0_0, &direction_minibosswretchnidrightleg3_945_0_0, &direction_minibosswretchnidrightleg3_945_0_0, &direction_minibosswretchnidrightleg3_945_0_0, &direction_minibosswretchnidrightleg3_945_0_0, &direction_minibosswretchnidrightleg3_945_0_0, &direction_minibosswretchnidrightleg3_945_0_0, &direction_minibosswretchnidrightleg3_945_0_0};
static Animation * anim_array_minibosswretchnidrightleg3_945[1] = {&anim_minibosswretchnidrightleg3_945_0};
static Animations anim_minibosswretchnidrightleg3_945 = {1, &anim_array_minibosswretchnidrightleg3_945[0]};
static bool anim_minibosswretchnidrightleg3_945_initialized;
class MinibossWretchnidRightLeg3_945 : public Active
{
public:
    MinibossWretchnidRightLeg3_945(int x, int y) : Active(x, y, MinibossWretchnidRightLeg3_945_type)
    {
        // qualifiers: 29
#ifndef NDEBUG
        name = std::string("Miniboss_WretchnidRightLeg 3", 28);
#endif
        this->animations = &anim_minibosswretchnidrightleg3_945;
        if (!anim_minibosswretchnidrightleg3_945_initialized) {
            anim_minibosswretchnidrightleg3_945_initialized = true;
            images_minibosswretchnidrightleg3_945_0_0[0] = get_internal_image(9400);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 180);
    }
};
FrameObject * create_minibosswretchnidrightleg3_945(int x, int y)
{
    return new (Active::pool.create()) MinibossWretchnidRightLeg3_945(x, y);
}
static Image* images_minibosswretchnidrightleg6_946_0_0[1];
static Direction direction_minibosswretchnidrightleg6_946_0_0 = {0, 50, 50, 0, 1, images_minibosswretchnidrightleg6_946_0_0, 1};
static Animation anim_minibosswretchnidrightleg6_946_0 = {&direction_minibosswretchnidrightleg6_946_0_0, &direction_minibosswretchnidrightleg6_946_0_0, &direction_minibosswretchnidrightleg6_946_0_0, &direction_minibosswretchnidrightleg6_946_0_0, &direction_minibosswretchnidrightleg6_946_0_0, &direction_minibosswretchnidrightleg6_946_0_0, &direction_minibosswretchnidrightleg6_946_0_0, &direction_minibosswretchnidrightleg6_946_0_0, &direction_minibosswretchnidrightleg6_946_0_0, &direction_minibosswretchnidrightleg6_946_0_0, &direction_minibosswretchnidrightleg6_946_0_0, &direction_minibosswretchnidrightleg6_946_0_0, &direction_minibosswretchnidrightleg6_946_0_0, &direction_minibosswretchnidrightleg6_946_0_0, &direction_minibosswretchnidrightleg6_946_0_0, &direction_minibosswretchnidrightleg6_946_0_0, NULL, &direction_minibosswretchnidrightleg6_946_0_0, &direction_minibosswretchnidrightleg6_946_0_0, &direction_minibosswretchnidrightleg6_946_0_0, &direction_minibosswretchnidrightleg6_946_0_0, &direction_minibosswretchnidrightleg6_946_0_0, &direction_minibosswretchnidrightleg6_946_0_0, &direction_minibosswretchnidrightleg6_946_0_0, &direction_minibosswretchnidrightleg6_946_0_0, &direction_minibosswretchnidrightleg6_946_0_0, &direction_minibosswretchnidrightleg6_946_0_0, &direction_minibosswretchnidrightleg6_946_0_0, &direction_minibosswretchnidrightleg6_946_0_0, &direction_minibosswretchnidrightleg6_946_0_0, &direction_minibosswretchnidrightleg6_946_0_0, &direction_minibosswretchnidrightleg6_946_0_0};
static Animation * anim_array_minibosswretchnidrightleg6_946[1] = {&anim_minibosswretchnidrightleg6_946_0};
static Animations anim_minibosswretchnidrightleg6_946 = {1, &anim_array_minibosswretchnidrightleg6_946[0]};
static bool anim_minibosswretchnidrightleg6_946_initialized;
class MinibossWretchnidRightLeg6_946 : public Active
{
public:
    MinibossWretchnidRightLeg6_946(int x, int y) : Active(x, y, MinibossWretchnidRightLeg6_946_type)
    {
        // qualifiers: 29
#ifndef NDEBUG
        name = std::string("Miniboss_WretchnidRightLeg 6", 28);
#endif
        this->animations = &anim_minibosswretchnidrightleg6_946;
        if (!anim_minibosswretchnidrightleg6_946_initialized) {
            anim_minibosswretchnidrightleg6_946_initialized = true;
            images_minibosswretchnidrightleg6_946_0_0[0] = get_internal_image(9400);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 180);
    }
};
FrameObject * create_minibosswretchnidrightleg6_946(int x, int y)
{
    return new (Active::pool.create()) MinibossWretchnidRightLeg6_946(x, y);
}
static Image* images_minibosswretchnidrightleg1_947_0_0[1];
static Direction direction_minibosswretchnidrightleg1_947_0_0 = {0, 50, 50, 0, 1, images_minibosswretchnidrightleg1_947_0_0, 1};
static Animation anim_minibosswretchnidrightleg1_947_0 = {&direction_minibosswretchnidrightleg1_947_0_0, &direction_minibosswretchnidrightleg1_947_0_0, &direction_minibosswretchnidrightleg1_947_0_0, &direction_minibosswretchnidrightleg1_947_0_0, &direction_minibosswretchnidrightleg1_947_0_0, &direction_minibosswretchnidrightleg1_947_0_0, &direction_minibosswretchnidrightleg1_947_0_0, &direction_minibosswretchnidrightleg1_947_0_0, &direction_minibosswretchnidrightleg1_947_0_0, &direction_minibosswretchnidrightleg1_947_0_0, &direction_minibosswretchnidrightleg1_947_0_0, &direction_minibosswretchnidrightleg1_947_0_0, &direction_minibosswretchnidrightleg1_947_0_0, &direction_minibosswretchnidrightleg1_947_0_0, &direction_minibosswretchnidrightleg1_947_0_0, &direction_minibosswretchnidrightleg1_947_0_0, NULL, &direction_minibosswretchnidrightleg1_947_0_0, &direction_minibosswretchnidrightleg1_947_0_0, &direction_minibosswretchnidrightleg1_947_0_0, &direction_minibosswretchnidrightleg1_947_0_0, &direction_minibosswretchnidrightleg1_947_0_0, &direction_minibosswretchnidrightleg1_947_0_0, &direction_minibosswretchnidrightleg1_947_0_0, &direction_minibosswretchnidrightleg1_947_0_0, &direction_minibosswretchnidrightleg1_947_0_0, &direction_minibosswretchnidrightleg1_947_0_0, &direction_minibosswretchnidrightleg1_947_0_0, &direction_minibosswretchnidrightleg1_947_0_0, &direction_minibosswretchnidrightleg1_947_0_0, &direction_minibosswretchnidrightleg1_947_0_0, &direction_minibosswretchnidrightleg1_947_0_0};
static Animation * anim_array_minibosswretchnidrightleg1_947[1] = {&anim_minibosswretchnidrightleg1_947_0};
static Animations anim_minibosswretchnidrightleg1_947 = {1, &anim_array_minibosswretchnidrightleg1_947[0]};
static bool anim_minibosswretchnidrightleg1_947_initialized;
class MinibossWretchnidRightLeg1_947 : public Active
{
public:
    MinibossWretchnidRightLeg1_947(int x, int y) : Active(x, y, MinibossWretchnidRightLeg1_947_type)
    {
        // qualifiers: 29
#ifndef NDEBUG
        name = std::string("Miniboss_WretchnidRightLeg 1", 28);
#endif
        this->animations = &anim_minibosswretchnidrightleg1_947;
        if (!anim_minibosswretchnidrightleg1_947_initialized) {
            anim_minibosswretchnidrightleg1_947_initialized = true;
            images_minibosswretchnidrightleg1_947_0_0[0] = get_internal_image(9398);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 315);
    }
};
FrameObject * create_minibosswretchnidrightleg1_947(int x, int y)
{
    return new (Active::pool.create()) MinibossWretchnidRightLeg1_947(x, y);
}
static Image* images_minibosswretchnidrightleg4_948_0_0[1];
static Direction direction_minibosswretchnidrightleg4_948_0_0 = {0, 50, 50, 0, 1, images_minibosswretchnidrightleg4_948_0_0, 1};
static Animation anim_minibosswretchnidrightleg4_948_0 = {&direction_minibosswretchnidrightleg4_948_0_0, &direction_minibosswretchnidrightleg4_948_0_0, &direction_minibosswretchnidrightleg4_948_0_0, &direction_minibosswretchnidrightleg4_948_0_0, &direction_minibosswretchnidrightleg4_948_0_0, &direction_minibosswretchnidrightleg4_948_0_0, &direction_minibosswretchnidrightleg4_948_0_0, &direction_minibosswretchnidrightleg4_948_0_0, &direction_minibosswretchnidrightleg4_948_0_0, &direction_minibosswretchnidrightleg4_948_0_0, &direction_minibosswretchnidrightleg4_948_0_0, &direction_minibosswretchnidrightleg4_948_0_0, &direction_minibosswretchnidrightleg4_948_0_0, &direction_minibosswretchnidrightleg4_948_0_0, &direction_minibosswretchnidrightleg4_948_0_0, &direction_minibosswretchnidrightleg4_948_0_0, NULL, &direction_minibosswretchnidrightleg4_948_0_0, &direction_minibosswretchnidrightleg4_948_0_0, &direction_minibosswretchnidrightleg4_948_0_0, &direction_minibosswretchnidrightleg4_948_0_0, &direction_minibosswretchnidrightleg4_948_0_0, &direction_minibosswretchnidrightleg4_948_0_0, &direction_minibosswretchnidrightleg4_948_0_0, &direction_minibosswretchnidrightleg4_948_0_0, &direction_minibosswretchnidrightleg4_948_0_0, &direction_minibosswretchnidrightleg4_948_0_0, &direction_minibosswretchnidrightleg4_948_0_0, &direction_minibosswretchnidrightleg4_948_0_0, &direction_minibosswretchnidrightleg4_948_0_0, &direction_minibosswretchnidrightleg4_948_0_0, &direction_minibosswretchnidrightleg4_948_0_0};
static Animation * anim_array_minibosswretchnidrightleg4_948[1] = {&anim_minibosswretchnidrightleg4_948_0};
static Animations anim_minibosswretchnidrightleg4_948 = {1, &anim_array_minibosswretchnidrightleg4_948[0]};
static bool anim_minibosswretchnidrightleg4_948_initialized;
class MinibossWretchnidRightLeg4_948 : public Active
{
public:
    MinibossWretchnidRightLeg4_948(int x, int y) : Active(x, y, MinibossWretchnidRightLeg4_948_type)
    {
        // qualifiers: 29
#ifndef NDEBUG
        name = std::string("Miniboss_WretchnidRightLeg 4", 28);
#endif
        this->animations = &anim_minibosswretchnidrightleg4_948;
        if (!anim_minibosswretchnidrightleg4_948_initialized) {
            anim_minibosswretchnidrightleg4_948_initialized = true;
            images_minibosswretchnidrightleg4_948_0_0[0] = get_internal_image(9398);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 45);
    }
};
FrameObject * create_minibosswretchnidrightleg4_948(int x, int y)
{
    return new (Active::pool.create()) MinibossWretchnidRightLeg4_948(x, y);
}
static Image* images_minibosswretchnidleftleg1_949_0_0[1];
static Direction direction_minibosswretchnidleftleg1_949_0_0 = {0, 50, 50, 0, 1, images_minibosswretchnidleftleg1_949_0_0, 1};
static Animation anim_minibosswretchnidleftleg1_949_0 = {&direction_minibosswretchnidleftleg1_949_0_0, &direction_minibosswretchnidleftleg1_949_0_0, &direction_minibosswretchnidleftleg1_949_0_0, &direction_minibosswretchnidleftleg1_949_0_0, &direction_minibosswretchnidleftleg1_949_0_0, &direction_minibosswretchnidleftleg1_949_0_0, &direction_minibosswretchnidleftleg1_949_0_0, &direction_minibosswretchnidleftleg1_949_0_0, &direction_minibosswretchnidleftleg1_949_0_0, &direction_minibosswretchnidleftleg1_949_0_0, &direction_minibosswretchnidleftleg1_949_0_0, &direction_minibosswretchnidleftleg1_949_0_0, &direction_minibosswretchnidleftleg1_949_0_0, &direction_minibosswretchnidleftleg1_949_0_0, &direction_minibosswretchnidleftleg1_949_0_0, &direction_minibosswretchnidleftleg1_949_0_0, NULL, &direction_minibosswretchnidleftleg1_949_0_0, &direction_minibosswretchnidleftleg1_949_0_0, &direction_minibosswretchnidleftleg1_949_0_0, &direction_minibosswretchnidleftleg1_949_0_0, &direction_minibosswretchnidleftleg1_949_0_0, &direction_minibosswretchnidleftleg1_949_0_0, &direction_minibosswretchnidleftleg1_949_0_0, &direction_minibosswretchnidleftleg1_949_0_0, &direction_minibosswretchnidleftleg1_949_0_0, &direction_minibosswretchnidleftleg1_949_0_0, &direction_minibosswretchnidleftleg1_949_0_0, &direction_minibosswretchnidleftleg1_949_0_0, &direction_minibosswretchnidleftleg1_949_0_0, &direction_minibosswretchnidleftleg1_949_0_0, &direction_minibosswretchnidleftleg1_949_0_0};
static Animation * anim_array_minibosswretchnidleftleg1_949[1] = {&anim_minibosswretchnidleftleg1_949_0};
static Animations anim_minibosswretchnidleftleg1_949 = {1, &anim_array_minibosswretchnidleftleg1_949[0]};
static bool anim_minibosswretchnidleftleg1_949_initialized;
class MinibossWretchnidLeftLeg1_949 : public Active
{
public:
    MinibossWretchnidLeftLeg1_949(int x, int y) : Active(x, y, MinibossWretchnidLeftLeg1_949_type)
    {
        // qualifiers: 29
#ifndef NDEBUG
        name = std::string("Miniboss_WretchnidLeftLeg 1", 27);
#endif
        this->animations = &anim_minibosswretchnidleftleg1_949;
        if (!anim_minibosswretchnidleftleg1_949_initialized) {
            anim_minibosswretchnidleftleg1_949_initialized = true;
            images_minibosswretchnidleftleg1_949_0_0[0] = get_internal_image(9398);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 225);
    }
};
FrameObject * create_minibosswretchnidleftleg1_949(int x, int y)
{
    return new (Active::pool.create()) MinibossWretchnidLeftLeg1_949(x, y);
}
static Image* images_minibosswretchnidleftleg4_950_0_0[1];
static Direction direction_minibosswretchnidleftleg4_950_0_0 = {0, 50, 50, 0, 1, images_minibosswretchnidleftleg4_950_0_0, 1};
static Animation anim_minibosswretchnidleftleg4_950_0 = {&direction_minibosswretchnidleftleg4_950_0_0, &direction_minibosswretchnidleftleg4_950_0_0, &direction_minibosswretchnidleftleg4_950_0_0, &direction_minibosswretchnidleftleg4_950_0_0, &direction_minibosswretchnidleftleg4_950_0_0, &direction_minibosswretchnidleftleg4_950_0_0, &direction_minibosswretchnidleftleg4_950_0_0, &direction_minibosswretchnidleftleg4_950_0_0, &direction_minibosswretchnidleftleg4_950_0_0, &direction_minibosswretchnidleftleg4_950_0_0, &direction_minibosswretchnidleftleg4_950_0_0, &direction_minibosswretchnidleftleg4_950_0_0, &direction_minibosswretchnidleftleg4_950_0_0, &direction_minibosswretchnidleftleg4_950_0_0, &direction_minibosswretchnidleftleg4_950_0_0, &direction_minibosswretchnidleftleg4_950_0_0, NULL, &direction_minibosswretchnidleftleg4_950_0_0, &direction_minibosswretchnidleftleg4_950_0_0, &direction_minibosswretchnidleftleg4_950_0_0, &direction_minibosswretchnidleftleg4_950_0_0, &direction_minibosswretchnidleftleg4_950_0_0, &direction_minibosswretchnidleftleg4_950_0_0, &direction_minibosswretchnidleftleg4_950_0_0, &direction_minibosswretchnidleftleg4_950_0_0, &direction_minibosswretchnidleftleg4_950_0_0, &direction_minibosswretchnidleftleg4_950_0_0, &direction_minibosswretchnidleftleg4_950_0_0, &direction_minibosswretchnidleftleg4_950_0_0, &direction_minibosswretchnidleftleg4_950_0_0, &direction_minibosswretchnidleftleg4_950_0_0, &direction_minibosswretchnidleftleg4_950_0_0};
static Animation * anim_array_minibosswretchnidleftleg4_950[1] = {&anim_minibosswretchnidleftleg4_950_0};
static Animations anim_minibosswretchnidleftleg4_950 = {1, &anim_array_minibosswretchnidleftleg4_950[0]};
static bool anim_minibosswretchnidleftleg4_950_initialized;
class MinibossWretchnidLeftLeg4_950 : public Active
{
public:
    MinibossWretchnidLeftLeg4_950(int x, int y) : Active(x, y, MinibossWretchnidLeftLeg4_950_type)
    {
        // qualifiers: 29
#ifndef NDEBUG
        name = std::string("Miniboss_WretchnidLeftLeg 4", 27);
#endif
        this->animations = &anim_minibosswretchnidleftleg4_950;
        if (!anim_minibosswretchnidleftleg4_950_initialized) {
            anim_minibosswretchnidleftleg4_950_initialized = true;
            images_minibosswretchnidleftleg4_950_0_0[0] = get_internal_image(9398);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 135);
    }
};
FrameObject * create_minibosswretchnidleftleg4_950(int x, int y)
{
    return new (Active::pool.create()) MinibossWretchnidLeftLeg4_950(x, y);
}
static Image* images_minibosswretchnidleftleg2_951_0_0[1];
static Direction direction_minibosswretchnidleftleg2_951_0_0 = {0, 50, 50, 0, 1, images_minibosswretchnidleftleg2_951_0_0, 1};
static Animation anim_minibosswretchnidleftleg2_951_0 = {&direction_minibosswretchnidleftleg2_951_0_0, &direction_minibosswretchnidleftleg2_951_0_0, &direction_minibosswretchnidleftleg2_951_0_0, &direction_minibosswretchnidleftleg2_951_0_0, &direction_minibosswretchnidleftleg2_951_0_0, &direction_minibosswretchnidleftleg2_951_0_0, &direction_minibosswretchnidleftleg2_951_0_0, &direction_minibosswretchnidleftleg2_951_0_0, &direction_minibosswretchnidleftleg2_951_0_0, &direction_minibosswretchnidleftleg2_951_0_0, &direction_minibosswretchnidleftleg2_951_0_0, &direction_minibosswretchnidleftleg2_951_0_0, &direction_minibosswretchnidleftleg2_951_0_0, &direction_minibosswretchnidleftleg2_951_0_0, &direction_minibosswretchnidleftleg2_951_0_0, &direction_minibosswretchnidleftleg2_951_0_0, NULL, &direction_minibosswretchnidleftleg2_951_0_0, &direction_minibosswretchnidleftleg2_951_0_0, &direction_minibosswretchnidleftleg2_951_0_0, &direction_minibosswretchnidleftleg2_951_0_0, &direction_minibosswretchnidleftleg2_951_0_0, &direction_minibosswretchnidleftleg2_951_0_0, &direction_minibosswretchnidleftleg2_951_0_0, &direction_minibosswretchnidleftleg2_951_0_0, &direction_minibosswretchnidleftleg2_951_0_0, &direction_minibosswretchnidleftleg2_951_0_0, &direction_minibosswretchnidleftleg2_951_0_0, &direction_minibosswretchnidleftleg2_951_0_0, &direction_minibosswretchnidleftleg2_951_0_0, &direction_minibosswretchnidleftleg2_951_0_0, &direction_minibosswretchnidleftleg2_951_0_0};
static Animation * anim_array_minibosswretchnidleftleg2_951[1] = {&anim_minibosswretchnidleftleg2_951_0};
static Animations anim_minibosswretchnidleftleg2_951 = {1, &anim_array_minibosswretchnidleftleg2_951[0]};
static bool anim_minibosswretchnidleftleg2_951_initialized;
class MinibossWretchnidLeftLeg2_951 : public Active
{
public:
    MinibossWretchnidLeftLeg2_951(int x, int y) : Active(x, y, MinibossWretchnidLeftLeg2_951_type)
    {
        // qualifiers: 29
#ifndef NDEBUG
        name = std::string("Miniboss_WretchnidLeftLeg 2", 27);
#endif
        this->animations = &anim_minibosswretchnidleftleg2_951;
        if (!anim_minibosswretchnidleftleg2_951_initialized) {
            anim_minibosswretchnidleftleg2_951_initialized = true;
            images_minibosswretchnidleftleg2_951_0_0[0] = get_internal_image(1073);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 270);
    }
};
FrameObject * create_minibosswretchnidleftleg2_951(int x, int y)
{
    return new (Active::pool.create()) MinibossWretchnidLeftLeg2_951(x, y);
}
static Image* images_minibosswretchnidleftleg5_952_0_0[1];
static Direction direction_minibosswretchnidleftleg5_952_0_0 = {0, 50, 50, 0, 1, images_minibosswretchnidleftleg5_952_0_0, 1};
static Animation anim_minibosswretchnidleftleg5_952_0 = {&direction_minibosswretchnidleftleg5_952_0_0, &direction_minibosswretchnidleftleg5_952_0_0, &direction_minibosswretchnidleftleg5_952_0_0, &direction_minibosswretchnidleftleg5_952_0_0, &direction_minibosswretchnidleftleg5_952_0_0, &direction_minibosswretchnidleftleg5_952_0_0, &direction_minibosswretchnidleftleg5_952_0_0, &direction_minibosswretchnidleftleg5_952_0_0, &direction_minibosswretchnidleftleg5_952_0_0, &direction_minibosswretchnidleftleg5_952_0_0, &direction_minibosswretchnidleftleg5_952_0_0, &direction_minibosswretchnidleftleg5_952_0_0, &direction_minibosswretchnidleftleg5_952_0_0, &direction_minibosswretchnidleftleg5_952_0_0, &direction_minibosswretchnidleftleg5_952_0_0, &direction_minibosswretchnidleftleg5_952_0_0, NULL, &direction_minibosswretchnidleftleg5_952_0_0, &direction_minibosswretchnidleftleg5_952_0_0, &direction_minibosswretchnidleftleg5_952_0_0, &direction_minibosswretchnidleftleg5_952_0_0, &direction_minibosswretchnidleftleg5_952_0_0, &direction_minibosswretchnidleftleg5_952_0_0, &direction_minibosswretchnidleftleg5_952_0_0, &direction_minibosswretchnidleftleg5_952_0_0, &direction_minibosswretchnidleftleg5_952_0_0, &direction_minibosswretchnidleftleg5_952_0_0, &direction_minibosswretchnidleftleg5_952_0_0, &direction_minibosswretchnidleftleg5_952_0_0, &direction_minibosswretchnidleftleg5_952_0_0, &direction_minibosswretchnidleftleg5_952_0_0, &direction_minibosswretchnidleftleg5_952_0_0};
static Animation * anim_array_minibosswretchnidleftleg5_952[1] = {&anim_minibosswretchnidleftleg5_952_0};
static Animations anim_minibosswretchnidleftleg5_952 = {1, &anim_array_minibosswretchnidleftleg5_952[0]};
static bool anim_minibosswretchnidleftleg5_952_initialized;
class MinibossWretchnidLeftLeg5_952 : public Active
{
public:
    MinibossWretchnidLeftLeg5_952(int x, int y) : Active(x, y, MinibossWretchnidLeftLeg5_952_type)
    {
        // qualifiers: 29
#ifndef NDEBUG
        name = std::string("Miniboss_WretchnidLeftLeg 5", 27);
#endif
        this->animations = &anim_minibosswretchnidleftleg5_952;
        if (!anim_minibosswretchnidleftleg5_952_initialized) {
            anim_minibosswretchnidleftleg5_952_initialized = true;
            images_minibosswretchnidleftleg5_952_0_0[0] = get_internal_image(1073);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 90);
    }
};
FrameObject * create_minibosswretchnidleftleg5_952(int x, int y)
{
    return new (Active::pool.create()) MinibossWretchnidLeftLeg5_952(x, y);
}
static Image* images_minibosswretchnidleftleg3_953_0_0[1];
static Direction direction_minibosswretchnidleftleg3_953_0_0 = {0, 50, 50, 0, 1, images_minibosswretchnidleftleg3_953_0_0, 1};
static Animation anim_minibosswretchnidleftleg3_953_0 = {&direction_minibosswretchnidleftleg3_953_0_0, &direction_minibosswretchnidleftleg3_953_0_0, &direction_minibosswretchnidleftleg3_953_0_0, &direction_minibosswretchnidleftleg3_953_0_0, &direction_minibosswretchnidleftleg3_953_0_0, &direction_minibosswretchnidleftleg3_953_0_0, &direction_minibosswretchnidleftleg3_953_0_0, &direction_minibosswretchnidleftleg3_953_0_0, &direction_minibosswretchnidleftleg3_953_0_0, &direction_minibosswretchnidleftleg3_953_0_0, &direction_minibosswretchnidleftleg3_953_0_0, &direction_minibosswretchnidleftleg3_953_0_0, &direction_minibosswretchnidleftleg3_953_0_0, &direction_minibosswretchnidleftleg3_953_0_0, &direction_minibosswretchnidleftleg3_953_0_0, &direction_minibosswretchnidleftleg3_953_0_0, NULL, &direction_minibosswretchnidleftleg3_953_0_0, &direction_minibosswretchnidleftleg3_953_0_0, &direction_minibosswretchnidleftleg3_953_0_0, &direction_minibosswretchnidleftleg3_953_0_0, &direction_minibosswretchnidleftleg3_953_0_0, &direction_minibosswretchnidleftleg3_953_0_0, &direction_minibosswretchnidleftleg3_953_0_0, &direction_minibosswretchnidleftleg3_953_0_0, &direction_minibosswretchnidleftleg3_953_0_0, &direction_minibosswretchnidleftleg3_953_0_0, &direction_minibosswretchnidleftleg3_953_0_0, &direction_minibosswretchnidleftleg3_953_0_0, &direction_minibosswretchnidleftleg3_953_0_0, &direction_minibosswretchnidleftleg3_953_0_0, &direction_minibosswretchnidleftleg3_953_0_0};
static Animation * anim_array_minibosswretchnidleftleg3_953[1] = {&anim_minibosswretchnidleftleg3_953_0};
static Animations anim_minibosswretchnidleftleg3_953 = {1, &anim_array_minibosswretchnidleftleg3_953[0]};
static bool anim_minibosswretchnidleftleg3_953_initialized;
class MinibossWretchnidLeftLeg3_953 : public Active
{
public:
    MinibossWretchnidLeftLeg3_953(int x, int y) : Active(x, y, MinibossWretchnidLeftLeg3_953_type)
    {
        // qualifiers: 29
#ifndef NDEBUG
        name = std::string("Miniboss_WretchnidLeftLeg 3", 27);
#endif
        this->animations = &anim_minibosswretchnidleftleg3_953;
        if (!anim_minibosswretchnidleftleg3_953_initialized) {
            anim_minibosswretchnidleftleg3_953_initialized = true;
            images_minibosswretchnidleftleg3_953_0_0[0] = get_internal_image(9400);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_minibosswretchnidleftleg3_953(int x, int y)
{
    return new (Active::pool.create()) MinibossWretchnidLeftLeg3_953(x, y);
}
static Image* images_minibosswretchnidleftleg6_954_0_0[1];
static Direction direction_minibosswretchnidleftleg6_954_0_0 = {0, 50, 50, 0, 1, images_minibosswretchnidleftleg6_954_0_0, 1};
static Animation anim_minibosswretchnidleftleg6_954_0 = {&direction_minibosswretchnidleftleg6_954_0_0, &direction_minibosswretchnidleftleg6_954_0_0, &direction_minibosswretchnidleftleg6_954_0_0, &direction_minibosswretchnidleftleg6_954_0_0, &direction_minibosswretchnidleftleg6_954_0_0, &direction_minibosswretchnidleftleg6_954_0_0, &direction_minibosswretchnidleftleg6_954_0_0, &direction_minibosswretchnidleftleg6_954_0_0, &direction_minibosswretchnidleftleg6_954_0_0, &direction_minibosswretchnidleftleg6_954_0_0, &direction_minibosswretchnidleftleg6_954_0_0, &direction_minibosswretchnidleftleg6_954_0_0, &direction_minibosswretchnidleftleg6_954_0_0, &direction_minibosswretchnidleftleg6_954_0_0, &direction_minibosswretchnidleftleg6_954_0_0, &direction_minibosswretchnidleftleg6_954_0_0, NULL, &direction_minibosswretchnidleftleg6_954_0_0, &direction_minibosswretchnidleftleg6_954_0_0, &direction_minibosswretchnidleftleg6_954_0_0, &direction_minibosswretchnidleftleg6_954_0_0, &direction_minibosswretchnidleftleg6_954_0_0, &direction_minibosswretchnidleftleg6_954_0_0, &direction_minibosswretchnidleftleg6_954_0_0, &direction_minibosswretchnidleftleg6_954_0_0, &direction_minibosswretchnidleftleg6_954_0_0, &direction_minibosswretchnidleftleg6_954_0_0, &direction_minibosswretchnidleftleg6_954_0_0, &direction_minibosswretchnidleftleg6_954_0_0, &direction_minibosswretchnidleftleg6_954_0_0, &direction_minibosswretchnidleftleg6_954_0_0, &direction_minibosswretchnidleftleg6_954_0_0};
static Animation * anim_array_minibosswretchnidleftleg6_954[1] = {&anim_minibosswretchnidleftleg6_954_0};
static Animations anim_minibosswretchnidleftleg6_954 = {1, &anim_array_minibosswretchnidleftleg6_954[0]};
static bool anim_minibosswretchnidleftleg6_954_initialized;
class MinibossWretchnidLeftLeg6_954 : public Active
{
public:
    MinibossWretchnidLeftLeg6_954(int x, int y) : Active(x, y, MinibossWretchnidLeftLeg6_954_type)
    {
        // qualifiers: 29
#ifndef NDEBUG
        name = std::string("Miniboss_WretchnidLeftLeg 6", 27);
#endif
        this->animations = &anim_minibosswretchnidleftleg6_954;
        if (!anim_minibosswretchnidleftleg6_954_initialized) {
            anim_minibosswretchnidleftleg6_954_initialized = true;
            images_minibosswretchnidleftleg6_954_0_0[0] = get_internal_image(9400);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_minibosswretchnidleftleg6_954(int x, int y)
{
    return new (Active::pool.create()) MinibossWretchnidLeftLeg6_954(x, y);
}
static Image* images_fronttree_955_0_0[1];
static Direction direction_fronttree_955_0_0 = {0, 50, 50, 0, 1, images_fronttree_955_0_0, 1};
static Animation anim_fronttree_955_0 = {&direction_fronttree_955_0_0, &direction_fronttree_955_0_0, &direction_fronttree_955_0_0, &direction_fronttree_955_0_0, &direction_fronttree_955_0_0, &direction_fronttree_955_0_0, &direction_fronttree_955_0_0, &direction_fronttree_955_0_0, &direction_fronttree_955_0_0, &direction_fronttree_955_0_0, &direction_fronttree_955_0_0, &direction_fronttree_955_0_0, &direction_fronttree_955_0_0, &direction_fronttree_955_0_0, &direction_fronttree_955_0_0, &direction_fronttree_955_0_0, NULL, &direction_fronttree_955_0_0, &direction_fronttree_955_0_0, &direction_fronttree_955_0_0, &direction_fronttree_955_0_0, &direction_fronttree_955_0_0, &direction_fronttree_955_0_0, &direction_fronttree_955_0_0, &direction_fronttree_955_0_0, &direction_fronttree_955_0_0, &direction_fronttree_955_0_0, &direction_fronttree_955_0_0, &direction_fronttree_955_0_0, &direction_fronttree_955_0_0, &direction_fronttree_955_0_0, &direction_fronttree_955_0_0};
static Animation * anim_array_fronttree_955[1] = {&anim_fronttree_955_0};
static Animations anim_fronttree_955 = {1, &anim_array_fronttree_955[0]};
static bool anim_fronttree_955_initialized;
class FrontTree_955 : public Active
{
public:
    FrontTree_955(int x, int y) : Active(x, y, FrontTree_955_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("FrontTree", 9);
#endif
        this->animations = &anim_fronttree_955;
        if (!anim_fronttree_955_initialized) {
            anim_fronttree_955_initialized = true;
            images_fronttree_955_0_0[0] = get_internal_image(9380);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_fronttree_955(int x, int y)
{
    return new (Active::pool.create()) FrontTree_955(x, y);
}
static Image* images_enemyturretus_956_0_0[8];
static Direction direction_enemyturretus_956_0_0 = {0, 20, 20, 0, -1, images_enemyturretus_956_0_0, 8};
static Image* images_enemyturretus_956_0_16[8];
static Direction direction_enemyturretus_956_0_16 = {16, 20, 20, 0, -1, images_enemyturretus_956_0_16, 8};
static Animation anim_enemyturretus_956_0 = {&direction_enemyturretus_956_0_0, &direction_enemyturretus_956_0_0, &direction_enemyturretus_956_0_0, &direction_enemyturretus_956_0_0, &direction_enemyturretus_956_0_0, &direction_enemyturretus_956_0_0, &direction_enemyturretus_956_0_0, &direction_enemyturretus_956_0_0, NULL, &direction_enemyturretus_956_0_16, &direction_enemyturretus_956_0_16, &direction_enemyturretus_956_0_16, &direction_enemyturretus_956_0_16, &direction_enemyturretus_956_0_16, &direction_enemyturretus_956_0_16, &direction_enemyturretus_956_0_16, &direction_enemyturretus_956_0_16, &direction_enemyturretus_956_0_16, &direction_enemyturretus_956_0_16, &direction_enemyturretus_956_0_16, &direction_enemyturretus_956_0_16, &direction_enemyturretus_956_0_16, &direction_enemyturretus_956_0_16, &direction_enemyturretus_956_0_16, NULL, &direction_enemyturretus_956_0_0, &direction_enemyturretus_956_0_0, &direction_enemyturretus_956_0_0, &direction_enemyturretus_956_0_0, &direction_enemyturretus_956_0_0, &direction_enemyturretus_956_0_0, &direction_enemyturretus_956_0_0};
static Image* images_enemyturretus_956_7_0[15];
static Direction direction_enemyturretus_956_7_0 = {0, 25, 25, 0, 1, images_enemyturretus_956_7_0, 15};
static Image* images_enemyturretus_956_7_16[15];
static Direction direction_enemyturretus_956_7_16 = {16, 25, 25, 0, 1, images_enemyturretus_956_7_16, 15};
static Animation anim_enemyturretus_956_7 = {&direction_enemyturretus_956_7_0, &direction_enemyturretus_956_7_0, &direction_enemyturretus_956_7_0, &direction_enemyturretus_956_7_0, &direction_enemyturretus_956_7_0, &direction_enemyturretus_956_7_0, &direction_enemyturretus_956_7_0, &direction_enemyturretus_956_7_0, NULL, &direction_enemyturretus_956_7_16, &direction_enemyturretus_956_7_16, &direction_enemyturretus_956_7_16, &direction_enemyturretus_956_7_16, &direction_enemyturretus_956_7_16, &direction_enemyturretus_956_7_16, &direction_enemyturretus_956_7_16, &direction_enemyturretus_956_7_16, &direction_enemyturretus_956_7_16, &direction_enemyturretus_956_7_16, &direction_enemyturretus_956_7_16, &direction_enemyturretus_956_7_16, &direction_enemyturretus_956_7_16, &direction_enemyturretus_956_7_16, &direction_enemyturretus_956_7_16, NULL, &direction_enemyturretus_956_7_0, &direction_enemyturretus_956_7_0, &direction_enemyturretus_956_7_0, &direction_enemyturretus_956_7_0, &direction_enemyturretus_956_7_0, &direction_enemyturretus_956_7_0, &direction_enemyturretus_956_7_0};
static Image* images_enemyturretus_956_8_0[1];
static Direction direction_enemyturretus_956_8_0 = {0, 50, 50, 0, -1, images_enemyturretus_956_8_0, 1};
static Image* images_enemyturretus_956_8_16[1];
static Direction direction_enemyturretus_956_8_16 = {16, 50, 50, 0, -1, images_enemyturretus_956_8_16, 1};
static Animation anim_enemyturretus_956_8 = {&direction_enemyturretus_956_8_0, &direction_enemyturretus_956_8_0, &direction_enemyturretus_956_8_0, &direction_enemyturretus_956_8_0, &direction_enemyturretus_956_8_0, &direction_enemyturretus_956_8_0, &direction_enemyturretus_956_8_0, &direction_enemyturretus_956_8_0, NULL, &direction_enemyturretus_956_8_16, &direction_enemyturretus_956_8_16, &direction_enemyturretus_956_8_16, &direction_enemyturretus_956_8_16, &direction_enemyturretus_956_8_16, &direction_enemyturretus_956_8_16, &direction_enemyturretus_956_8_16, &direction_enemyturretus_956_8_16, &direction_enemyturretus_956_8_16, &direction_enemyturretus_956_8_16, &direction_enemyturretus_956_8_16, &direction_enemyturretus_956_8_16, &direction_enemyturretus_956_8_16, &direction_enemyturretus_956_8_16, &direction_enemyturretus_956_8_16, NULL, &direction_enemyturretus_956_8_0, &direction_enemyturretus_956_8_0, &direction_enemyturretus_956_8_0, &direction_enemyturretus_956_8_0, &direction_enemyturretus_956_8_0, &direction_enemyturretus_956_8_0, &direction_enemyturretus_956_8_0};
static Animation * anim_array_enemyturretus_956[9] = {&anim_enemyturretus_956_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemyturretus_956_7, &anim_enemyturretus_956_8};
static Animations anim_enemyturretus_956 = {9, &anim_array_enemyturretus_956[0]};
static bool anim_enemyturretus_956_initialized;
class EnemyTurretus_956 : public Active
{
public:
    EnemyTurretus_956(int x, int y) : Active(x, y, EnemyTurretus_956_type)
    {
        // qualifiers: 29, 97
#ifndef NDEBUG
        name = std::string("Enemy_Turretus", 14);
#endif
        this->animations = &anim_enemyturretus_956;
        if (!anim_enemyturretus_956_initialized) {
            anim_enemyturretus_956_initialized = true;
            images_enemyturretus_956_0_0[0] = get_internal_image(1528);
            images_enemyturretus_956_0_0[1] = get_internal_image(1529);
            images_enemyturretus_956_0_0[2] = get_internal_image(1547);
            images_enemyturretus_956_0_0[3] = get_internal_image(1560);
            images_enemyturretus_956_0_0[4] = get_internal_image(1568);
            images_enemyturretus_956_0_0[5] = get_internal_image(1560);
            images_enemyturretus_956_0_0[6] = get_internal_image(1547);
            images_enemyturretus_956_0_0[7] = get_internal_image(1529);
            images_enemyturretus_956_0_16[0] = get_internal_image(1577);
            images_enemyturretus_956_0_16[1] = get_internal_image(1578);
            images_enemyturretus_956_0_16[2] = get_internal_image(1580);
            images_enemyturretus_956_0_16[3] = get_internal_image(1583);
            images_enemyturretus_956_0_16[4] = get_internal_image(1589);
            images_enemyturretus_956_0_16[5] = get_internal_image(1583);
            images_enemyturretus_956_0_16[6] = get_internal_image(1580);
            images_enemyturretus_956_0_16[7] = get_internal_image(1578);
            images_enemyturretus_956_7_0[0] = get_internal_image(1590);
            images_enemyturretus_956_7_0[1] = get_internal_image(1601);
            images_enemyturretus_956_7_0[2] = get_internal_image(1642);
            images_enemyturretus_956_7_0[3] = get_internal_image(1661);
            images_enemyturretus_956_7_0[4] = get_internal_image(1668);
            images_enemyturretus_956_7_0[5] = get_internal_image(1672);
            images_enemyturretus_956_7_0[6] = get_internal_image(1673);
            images_enemyturretus_956_7_0[7] = get_internal_image(1674);
            images_enemyturretus_956_7_0[8] = get_internal_image(1675);
            images_enemyturretus_956_7_0[9] = get_internal_image(1676);
            images_enemyturretus_956_7_0[10] = get_internal_image(1682);
            images_enemyturretus_956_7_0[11] = get_internal_image(1682);
            images_enemyturretus_956_7_0[12] = get_internal_image(1684);
            images_enemyturretus_956_7_0[13] = get_internal_image(1685);
            images_enemyturretus_956_7_0[14] = get_internal_image(1698);
            images_enemyturretus_956_7_16[0] = get_internal_image(1699);
            images_enemyturretus_956_7_16[1] = get_internal_image(1700);
            images_enemyturretus_956_7_16[2] = get_internal_image(1701);
            images_enemyturretus_956_7_16[3] = get_internal_image(1702);
            images_enemyturretus_956_7_16[4] = get_internal_image(1703);
            images_enemyturretus_956_7_16[5] = get_internal_image(1706);
            images_enemyturretus_956_7_16[6] = get_internal_image(1708);
            images_enemyturretus_956_7_16[7] = get_internal_image(1717);
            images_enemyturretus_956_7_16[8] = get_internal_image(1729);
            images_enemyturretus_956_7_16[9] = get_internal_image(1735);
            images_enemyturretus_956_7_16[10] = get_internal_image(1736);
            images_enemyturretus_956_7_16[11] = get_internal_image(1736);
            images_enemyturretus_956_7_16[12] = get_internal_image(1740);
            images_enemyturretus_956_7_16[13] = get_internal_image(1741);
            images_enemyturretus_956_7_16[14] = get_internal_image(1742);
            images_enemyturretus_956_8_0[0] = get_internal_image(1590);
            images_enemyturretus_956_8_16[0] = get_internal_image(1699);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(14);
        create_alterables();
        alterables->values.set(0, 8);
    }
};
FrameObject * create_enemyturretus_956(int x, int y)
{
    return new (Active::pool.create()) EnemyTurretus_956(x, y);
}
static Image* images_levelvalleyplatform1_957_0_0[1];
static Direction direction_levelvalleyplatform1_957_0_0 = {0, 100, 100, 0, 1, images_levelvalleyplatform1_957_0_0, 1};
static Animation anim_levelvalleyplatform1_957_0 = {&direction_levelvalleyplatform1_957_0_0, &direction_levelvalleyplatform1_957_0_0, &direction_levelvalleyplatform1_957_0_0, &direction_levelvalleyplatform1_957_0_0, &direction_levelvalleyplatform1_957_0_0, &direction_levelvalleyplatform1_957_0_0, &direction_levelvalleyplatform1_957_0_0, &direction_levelvalleyplatform1_957_0_0, &direction_levelvalleyplatform1_957_0_0, &direction_levelvalleyplatform1_957_0_0, &direction_levelvalleyplatform1_957_0_0, &direction_levelvalleyplatform1_957_0_0, &direction_levelvalleyplatform1_957_0_0, &direction_levelvalleyplatform1_957_0_0, &direction_levelvalleyplatform1_957_0_0, &direction_levelvalleyplatform1_957_0_0, NULL, &direction_levelvalleyplatform1_957_0_0, &direction_levelvalleyplatform1_957_0_0, &direction_levelvalleyplatform1_957_0_0, &direction_levelvalleyplatform1_957_0_0, &direction_levelvalleyplatform1_957_0_0, &direction_levelvalleyplatform1_957_0_0, &direction_levelvalleyplatform1_957_0_0, &direction_levelvalleyplatform1_957_0_0, &direction_levelvalleyplatform1_957_0_0, &direction_levelvalleyplatform1_957_0_0, &direction_levelvalleyplatform1_957_0_0, &direction_levelvalleyplatform1_957_0_0, &direction_levelvalleyplatform1_957_0_0, &direction_levelvalleyplatform1_957_0_0, &direction_levelvalleyplatform1_957_0_0};
static Animation * anim_array_levelvalleyplatform1_957[1] = {&anim_levelvalleyplatform1_957_0};
static Animations anim_levelvalleyplatform1_957 = {1, &anim_array_levelvalleyplatform1_957[0]};
static bool anim_levelvalleyplatform1_957_initialized;
class LevelValleyPlatform1_957 : public Active
{
public:
    LevelValleyPlatform1_957(int x, int y) : Active(x, y, LevelValleyPlatform1_957_type)
    {
        // qualifiers: 15, 16, 19, 20
#ifndef NDEBUG
        name = std::string("Level_ValleyPlatform1", 21);
#endif
        this->animations = &anim_levelvalleyplatform1_957;
        if (!anim_levelvalleyplatform1_957_initialized) {
            anim_levelvalleyplatform1_957_initialized = true;
            images_levelvalleyplatform1_957_0_0[0] = get_internal_image(9212);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(5, 1);
        alterables->values.set(6, 10);
        alterables->values.set(7, 1);
    }
};
FrameObject * create_levelvalleyplatform1_957(int x, int y)
{
    return new (Active::pool.create()) LevelValleyPlatform1_957(x, y);
}
static Image* images_levelmovingplatform2_958_0_0[1];
static Direction direction_levelmovingplatform2_958_0_0 = {0, 50, 50, 0, 1, images_levelmovingplatform2_958_0_0, 1};
static Animation anim_levelmovingplatform2_958_0 = {&direction_levelmovingplatform2_958_0_0, &direction_levelmovingplatform2_958_0_0, &direction_levelmovingplatform2_958_0_0, &direction_levelmovingplatform2_958_0_0, &direction_levelmovingplatform2_958_0_0, &direction_levelmovingplatform2_958_0_0, &direction_levelmovingplatform2_958_0_0, &direction_levelmovingplatform2_958_0_0, &direction_levelmovingplatform2_958_0_0, &direction_levelmovingplatform2_958_0_0, &direction_levelmovingplatform2_958_0_0, &direction_levelmovingplatform2_958_0_0, &direction_levelmovingplatform2_958_0_0, &direction_levelmovingplatform2_958_0_0, &direction_levelmovingplatform2_958_0_0, &direction_levelmovingplatform2_958_0_0, NULL, &direction_levelmovingplatform2_958_0_0, &direction_levelmovingplatform2_958_0_0, &direction_levelmovingplatform2_958_0_0, &direction_levelmovingplatform2_958_0_0, &direction_levelmovingplatform2_958_0_0, &direction_levelmovingplatform2_958_0_0, &direction_levelmovingplatform2_958_0_0, &direction_levelmovingplatform2_958_0_0, &direction_levelmovingplatform2_958_0_0, &direction_levelmovingplatform2_958_0_0, &direction_levelmovingplatform2_958_0_0, &direction_levelmovingplatform2_958_0_0, &direction_levelmovingplatform2_958_0_0, &direction_levelmovingplatform2_958_0_0, &direction_levelmovingplatform2_958_0_0};
static Animation * anim_array_levelmovingplatform2_958[1] = {&anim_levelmovingplatform2_958_0};
static Animations anim_levelmovingplatform2_958 = {1, &anim_array_levelmovingplatform2_958[0]};
static bool anim_levelmovingplatform2_958_initialized;
class LevelMovingPlatform2_958 : public Active
{
public:
    LevelMovingPlatform2_958(int x, int y) : Active(x, y, LevelMovingPlatform2_958_type)
    {
        // qualifiers: 15, 16, 19, 20
#ifndef NDEBUG
        name = std::string("Level_MovingPlatform 2", 22);
#endif
        this->animations = &anim_levelmovingplatform2_958;
        if (!anim_levelmovingplatform2_958_initialized) {
            anim_levelmovingplatform2_958_initialized = true;
            images_levelmovingplatform2_958_0_0[0] = get_internal_image(600);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(5, 2);
        alterables->values.set(6, 120);
        alterables->values.set(7, 1);
    }
};
FrameObject * create_levelmovingplatform2_958(int x, int y)
{
    return new (Active::pool.create()) LevelMovingPlatform2_958(x, y);
}
static Image* images_halfcorkscrewleft_959_0_0[1];
static Direction direction_halfcorkscrewleft_959_0_0 = {0, 50, 50, 0, 1, images_halfcorkscrewleft_959_0_0, 1};
static Animation anim_halfcorkscrewleft_959_0 = {&direction_halfcorkscrewleft_959_0_0, &direction_halfcorkscrewleft_959_0_0, &direction_halfcorkscrewleft_959_0_0, &direction_halfcorkscrewleft_959_0_0, &direction_halfcorkscrewleft_959_0_0, &direction_halfcorkscrewleft_959_0_0, &direction_halfcorkscrewleft_959_0_0, &direction_halfcorkscrewleft_959_0_0, &direction_halfcorkscrewleft_959_0_0, &direction_halfcorkscrewleft_959_0_0, &direction_halfcorkscrewleft_959_0_0, &direction_halfcorkscrewleft_959_0_0, &direction_halfcorkscrewleft_959_0_0, &direction_halfcorkscrewleft_959_0_0, &direction_halfcorkscrewleft_959_0_0, &direction_halfcorkscrewleft_959_0_0, NULL, &direction_halfcorkscrewleft_959_0_0, &direction_halfcorkscrewleft_959_0_0, &direction_halfcorkscrewleft_959_0_0, &direction_halfcorkscrewleft_959_0_0, &direction_halfcorkscrewleft_959_0_0, &direction_halfcorkscrewleft_959_0_0, &direction_halfcorkscrewleft_959_0_0, &direction_halfcorkscrewleft_959_0_0, &direction_halfcorkscrewleft_959_0_0, &direction_halfcorkscrewleft_959_0_0, &direction_halfcorkscrewleft_959_0_0, &direction_halfcorkscrewleft_959_0_0, &direction_halfcorkscrewleft_959_0_0, &direction_halfcorkscrewleft_959_0_0, &direction_halfcorkscrewleft_959_0_0};
static Animation * anim_array_halfcorkscrewleft_959[1] = {&anim_halfcorkscrewleft_959_0};
static Animations anim_halfcorkscrewleft_959 = {1, &anim_array_halfcorkscrewleft_959[0]};
static bool anim_halfcorkscrewleft_959_initialized;
class HalfCorkscrewLeft_959 : public Active
{
public:
    HalfCorkscrewLeft_959(int x, int y) : Active(x, y, HalfCorkscrewLeft_959_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("HalfCorkscrew_Left", 18);
#endif
        set_visible(false);
        this->animations = &anim_halfcorkscrewleft_959;
        if (!anim_halfcorkscrewleft_959_initialized) {
            anim_halfcorkscrewleft_959_initialized = true;
            images_halfcorkscrewleft_959_0_0[0] = get_internal_image(230);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(1, 80);
        alterables->values.set(3, 240);
        alterables->values.set(5, 100);
    }
};
FrameObject * create_halfcorkscrewleft_959(int x, int y)
{
    return new (Active::pool.create()) HalfCorkscrewLeft_959(x, y);
}
static Image* images_halfcorkscrewright_960_0_0[1];
static Direction direction_halfcorkscrewright_960_0_0 = {0, 50, 50, 0, 1, images_halfcorkscrewright_960_0_0, 1};
static Animation anim_halfcorkscrewright_960_0 = {&direction_halfcorkscrewright_960_0_0, &direction_halfcorkscrewright_960_0_0, &direction_halfcorkscrewright_960_0_0, &direction_halfcorkscrewright_960_0_0, &direction_halfcorkscrewright_960_0_0, &direction_halfcorkscrewright_960_0_0, &direction_halfcorkscrewright_960_0_0, &direction_halfcorkscrewright_960_0_0, &direction_halfcorkscrewright_960_0_0, &direction_halfcorkscrewright_960_0_0, &direction_halfcorkscrewright_960_0_0, &direction_halfcorkscrewright_960_0_0, &direction_halfcorkscrewright_960_0_0, &direction_halfcorkscrewright_960_0_0, &direction_halfcorkscrewright_960_0_0, &direction_halfcorkscrewright_960_0_0, NULL, &direction_halfcorkscrewright_960_0_0, &direction_halfcorkscrewright_960_0_0, &direction_halfcorkscrewright_960_0_0, &direction_halfcorkscrewright_960_0_0, &direction_halfcorkscrewright_960_0_0, &direction_halfcorkscrewright_960_0_0, &direction_halfcorkscrewright_960_0_0, &direction_halfcorkscrewright_960_0_0, &direction_halfcorkscrewright_960_0_0, &direction_halfcorkscrewright_960_0_0, &direction_halfcorkscrewright_960_0_0, &direction_halfcorkscrewright_960_0_0, &direction_halfcorkscrewright_960_0_0, &direction_halfcorkscrewright_960_0_0, &direction_halfcorkscrewright_960_0_0};
static Animation * anim_array_halfcorkscrewright_960[1] = {&anim_halfcorkscrewright_960_0};
static Animations anim_halfcorkscrewright_960 = {1, &anim_array_halfcorkscrewright_960[0]};
static bool anim_halfcorkscrewright_960_initialized;
class HalfCorkscrewRight_960 : public Active
{
public:
    HalfCorkscrewRight_960(int x, int y) : Active(x, y, HalfCorkscrewRight_960_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("HalfCorkscrew_Right", 19);
#endif
        set_visible(false);
        this->animations = &anim_halfcorkscrewright_960;
        if (!anim_halfcorkscrewright_960_initialized) {
            anim_halfcorkscrewright_960_initialized = true;
            images_halfcorkscrewright_960_0_0[0] = get_internal_image(930);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(1, 80);
        alterables->values.set(3, 240);
        alterables->values.set(5, 100);
    }
};
FrameObject * create_halfcorkscrewright_960(int x, int y)
{
    return new (Active::pool.create()) HalfCorkscrewRight_960(x, y);
}
static Image* images_enemygansekijr_961_0_0[1];
static Direction direction_enemygansekijr_961_0_0 = {0, 50, 50, 0, 1, images_enemygansekijr_961_0_0, 1};
static Image* images_enemygansekijr_961_0_16[1];
static Direction direction_enemygansekijr_961_0_16 = {16, 50, 50, 0, 1, images_enemygansekijr_961_0_16, 1};
static Animation anim_enemygansekijr_961_0 = {&direction_enemygansekijr_961_0_0, &direction_enemygansekijr_961_0_0, &direction_enemygansekijr_961_0_0, &direction_enemygansekijr_961_0_0, &direction_enemygansekijr_961_0_0, &direction_enemygansekijr_961_0_0, &direction_enemygansekijr_961_0_0, &direction_enemygansekijr_961_0_0, NULL, &direction_enemygansekijr_961_0_16, &direction_enemygansekijr_961_0_16, &direction_enemygansekijr_961_0_16, &direction_enemygansekijr_961_0_16, &direction_enemygansekijr_961_0_16, &direction_enemygansekijr_961_0_16, &direction_enemygansekijr_961_0_16, &direction_enemygansekijr_961_0_16, &direction_enemygansekijr_961_0_16, &direction_enemygansekijr_961_0_16, &direction_enemygansekijr_961_0_16, &direction_enemygansekijr_961_0_16, &direction_enemygansekijr_961_0_16, &direction_enemygansekijr_961_0_16, &direction_enemygansekijr_961_0_16, NULL, &direction_enemygansekijr_961_0_0, &direction_enemygansekijr_961_0_0, &direction_enemygansekijr_961_0_0, &direction_enemygansekijr_961_0_0, &direction_enemygansekijr_961_0_0, &direction_enemygansekijr_961_0_0, &direction_enemygansekijr_961_0_0};
static Image* images_enemygansekijr_961_1_0[4];
static Direction direction_enemygansekijr_961_1_0 = {0, 25, 25, 0, -1, images_enemygansekijr_961_1_0, 4};
static Image* images_enemygansekijr_961_1_16[4];
static Direction direction_enemygansekijr_961_1_16 = {16, 25, 25, 0, -1, images_enemygansekijr_961_1_16, 4};
static Animation anim_enemygansekijr_961_1 = {&direction_enemygansekijr_961_1_0, &direction_enemygansekijr_961_1_0, &direction_enemygansekijr_961_1_0, &direction_enemygansekijr_961_1_0, &direction_enemygansekijr_961_1_0, &direction_enemygansekijr_961_1_0, &direction_enemygansekijr_961_1_0, &direction_enemygansekijr_961_1_0, NULL, &direction_enemygansekijr_961_1_16, &direction_enemygansekijr_961_1_16, &direction_enemygansekijr_961_1_16, &direction_enemygansekijr_961_1_16, &direction_enemygansekijr_961_1_16, &direction_enemygansekijr_961_1_16, &direction_enemygansekijr_961_1_16, &direction_enemygansekijr_961_1_16, &direction_enemygansekijr_961_1_16, &direction_enemygansekijr_961_1_16, &direction_enemygansekijr_961_1_16, &direction_enemygansekijr_961_1_16, &direction_enemygansekijr_961_1_16, &direction_enemygansekijr_961_1_16, &direction_enemygansekijr_961_1_16, NULL, &direction_enemygansekijr_961_1_0, &direction_enemygansekijr_961_1_0, &direction_enemygansekijr_961_1_0, &direction_enemygansekijr_961_1_0, &direction_enemygansekijr_961_1_0, &direction_enemygansekijr_961_1_0, &direction_enemygansekijr_961_1_0};
static Image* images_enemygansekijr_961_8_0[1];
static Direction direction_enemygansekijr_961_8_0 = {0, 50, 50, 0, -1, images_enemygansekijr_961_8_0, 1};
static Image* images_enemygansekijr_961_8_16[1];
static Direction direction_enemygansekijr_961_8_16 = {16, 50, 50, 0, -1, images_enemygansekijr_961_8_16, 1};
static Animation anim_enemygansekijr_961_8 = {&direction_enemygansekijr_961_8_0, &direction_enemygansekijr_961_8_0, &direction_enemygansekijr_961_8_0, &direction_enemygansekijr_961_8_0, &direction_enemygansekijr_961_8_0, &direction_enemygansekijr_961_8_0, &direction_enemygansekijr_961_8_0, &direction_enemygansekijr_961_8_0, NULL, &direction_enemygansekijr_961_8_16, &direction_enemygansekijr_961_8_16, &direction_enemygansekijr_961_8_16, &direction_enemygansekijr_961_8_16, &direction_enemygansekijr_961_8_16, &direction_enemygansekijr_961_8_16, &direction_enemygansekijr_961_8_16, &direction_enemygansekijr_961_8_16, &direction_enemygansekijr_961_8_16, &direction_enemygansekijr_961_8_16, &direction_enemygansekijr_961_8_16, &direction_enemygansekijr_961_8_16, &direction_enemygansekijr_961_8_16, &direction_enemygansekijr_961_8_16, &direction_enemygansekijr_961_8_16, NULL, &direction_enemygansekijr_961_8_0, &direction_enemygansekijr_961_8_0, &direction_enemygansekijr_961_8_0, &direction_enemygansekijr_961_8_0, &direction_enemygansekijr_961_8_0, &direction_enemygansekijr_961_8_0, &direction_enemygansekijr_961_8_0};
static Image* images_enemygansekijr_961_10_0[6];
static Direction direction_enemygansekijr_961_10_0 = {0, 25, 25, 5, 1, images_enemygansekijr_961_10_0, 6};
static Image* images_enemygansekijr_961_10_16[6];
static Direction direction_enemygansekijr_961_10_16 = {16, 25, 25, 5, 1, images_enemygansekijr_961_10_16, 6};
static Animation anim_enemygansekijr_961_10 = {&direction_enemygansekijr_961_10_0, &direction_enemygansekijr_961_10_0, &direction_enemygansekijr_961_10_0, &direction_enemygansekijr_961_10_0, &direction_enemygansekijr_961_10_0, &direction_enemygansekijr_961_10_0, &direction_enemygansekijr_961_10_0, &direction_enemygansekijr_961_10_0, NULL, &direction_enemygansekijr_961_10_16, &direction_enemygansekijr_961_10_16, &direction_enemygansekijr_961_10_16, &direction_enemygansekijr_961_10_16, &direction_enemygansekijr_961_10_16, &direction_enemygansekijr_961_10_16, &direction_enemygansekijr_961_10_16, &direction_enemygansekijr_961_10_16, &direction_enemygansekijr_961_10_16, &direction_enemygansekijr_961_10_16, &direction_enemygansekijr_961_10_16, &direction_enemygansekijr_961_10_16, &direction_enemygansekijr_961_10_16, &direction_enemygansekijr_961_10_16, &direction_enemygansekijr_961_10_16, NULL, &direction_enemygansekijr_961_10_0, &direction_enemygansekijr_961_10_0, &direction_enemygansekijr_961_10_0, &direction_enemygansekijr_961_10_0, &direction_enemygansekijr_961_10_0, &direction_enemygansekijr_961_10_0, &direction_enemygansekijr_961_10_0};
static Image* images_enemygansekijr_961_11_0[7];
static Direction direction_enemygansekijr_961_11_0 = {0, 25, 25, 6, 6, images_enemygansekijr_961_11_0, 7};
static Image* images_enemygansekijr_961_11_16[7];
static Direction direction_enemygansekijr_961_11_16 = {16, 25, 25, 6, 6, images_enemygansekijr_961_11_16, 7};
static Animation anim_enemygansekijr_961_11 = {&direction_enemygansekijr_961_11_0, &direction_enemygansekijr_961_11_0, &direction_enemygansekijr_961_11_0, &direction_enemygansekijr_961_11_0, &direction_enemygansekijr_961_11_0, &direction_enemygansekijr_961_11_0, &direction_enemygansekijr_961_11_0, &direction_enemygansekijr_961_11_0, NULL, &direction_enemygansekijr_961_11_16, &direction_enemygansekijr_961_11_16, &direction_enemygansekijr_961_11_16, &direction_enemygansekijr_961_11_16, &direction_enemygansekijr_961_11_16, &direction_enemygansekijr_961_11_16, &direction_enemygansekijr_961_11_16, &direction_enemygansekijr_961_11_16, &direction_enemygansekijr_961_11_16, &direction_enemygansekijr_961_11_16, &direction_enemygansekijr_961_11_16, &direction_enemygansekijr_961_11_16, &direction_enemygansekijr_961_11_16, &direction_enemygansekijr_961_11_16, &direction_enemygansekijr_961_11_16, NULL, &direction_enemygansekijr_961_11_0, &direction_enemygansekijr_961_11_0, &direction_enemygansekijr_961_11_0, &direction_enemygansekijr_961_11_0, &direction_enemygansekijr_961_11_0, &direction_enemygansekijr_961_11_0, &direction_enemygansekijr_961_11_0};
static Animation * anim_array_enemygansekijr_961[12] = {&anim_enemygansekijr_961_0, &anim_enemygansekijr_961_1, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemygansekijr_961_8, NULL, &anim_enemygansekijr_961_10, &anim_enemygansekijr_961_11};
static Animations anim_enemygansekijr_961 = {12, &anim_array_enemygansekijr_961[0]};
static bool anim_enemygansekijr_961_initialized;
class EnemyGansekiJr_961 : public Active
{
public:
    EnemyGansekiJr_961(int x, int y) : Active(x, y, EnemyGansekiJr_961_type)
    {
        // qualifiers: 29, 97
#ifndef NDEBUG
        name = std::string("Enemy_GansekiJr", 15);
#endif
        this->animations = &anim_enemygansekijr_961;
        if (!anim_enemygansekijr_961_initialized) {
            anim_enemygansekijr_961_initialized = true;
            images_enemygansekijr_961_0_0[0] = get_internal_image(4998);
            images_enemygansekijr_961_0_16[0] = get_internal_image(5001);
            images_enemygansekijr_961_1_0[0] = get_internal_image(5018);
            images_enemygansekijr_961_1_0[1] = get_internal_image(5014);
            images_enemygansekijr_961_1_0[2] = get_internal_image(5019);
            images_enemygansekijr_961_1_0[3] = get_internal_image(5016);
            images_enemygansekijr_961_1_16[0] = get_internal_image(5017);
            images_enemygansekijr_961_1_16[1] = get_internal_image(5037);
            images_enemygansekijr_961_1_16[2] = get_internal_image(5038);
            images_enemygansekijr_961_1_16[3] = get_internal_image(5039);
            images_enemygansekijr_961_8_0[0] = get_internal_image(5003);
            images_enemygansekijr_961_8_16[0] = get_internal_image(5012);
            images_enemygansekijr_961_10_0[0] = get_internal_image(5009);
            images_enemygansekijr_961_10_0[1] = get_internal_image(5005);
            images_enemygansekijr_961_10_0[2] = get_internal_image(5007);
            images_enemygansekijr_961_10_0[3] = get_internal_image(4998);
            images_enemygansekijr_961_10_0[4] = get_internal_image(5007);
            images_enemygansekijr_961_10_0[5] = get_internal_image(4998);
            images_enemygansekijr_961_10_16[0] = get_internal_image(5011);
            images_enemygansekijr_961_10_16[1] = get_internal_image(5010);
            images_enemygansekijr_961_10_16[2] = get_internal_image(5000);
            images_enemygansekijr_961_10_16[3] = get_internal_image(5001);
            images_enemygansekijr_961_10_16[4] = get_internal_image(5000);
            images_enemygansekijr_961_10_16[5] = get_internal_image(5001);
            images_enemygansekijr_961_11_0[0] = get_internal_image(4998);
            images_enemygansekijr_961_11_0[1] = get_internal_image(5007);
            images_enemygansekijr_961_11_0[2] = get_internal_image(4998);
            images_enemygansekijr_961_11_0[3] = get_internal_image(5007);
            images_enemygansekijr_961_11_0[4] = get_internal_image(5005);
            images_enemygansekijr_961_11_0[5] = get_internal_image(5009);
            images_enemygansekijr_961_11_0[6] = get_internal_image(5003);
            images_enemygansekijr_961_11_16[0] = get_internal_image(5001);
            images_enemygansekijr_961_11_16[1] = get_internal_image(5000);
            images_enemygansekijr_961_11_16[2] = get_internal_image(5001);
            images_enemygansekijr_961_11_16[3] = get_internal_image(5000);
            images_enemygansekijr_961_11_16[4] = get_internal_image(5010);
            images_enemygansekijr_961_11_16[5] = get_internal_image(5011);
            images_enemygansekijr_961_11_16[6] = get_internal_image(5012);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(14);
        create_alterables();
        alterables->values.set(0, 8);
        alterables->values.set(1, 5);
    }
};
FrameObject * create_enemygansekijr_961(int x, int y)
{
    return new (Active::pool.create()) EnemyGansekiJr_961(x, y);
}
static Image* images_enemydragonfly_962_0_0[15];
static Direction direction_enemydragonfly_962_0_0 = {0, 50, 50, 0, -1, images_enemydragonfly_962_0_0, 15};
static Image* images_enemydragonfly_962_0_16[15];
static Direction direction_enemydragonfly_962_0_16 = {16, 50, 50, 0, -1, images_enemydragonfly_962_0_16, 15};
static Animation anim_enemydragonfly_962_0 = {&direction_enemydragonfly_962_0_0, &direction_enemydragonfly_962_0_0, &direction_enemydragonfly_962_0_0, &direction_enemydragonfly_962_0_0, &direction_enemydragonfly_962_0_0, &direction_enemydragonfly_962_0_0, &direction_enemydragonfly_962_0_0, &direction_enemydragonfly_962_0_0, NULL, &direction_enemydragonfly_962_0_16, &direction_enemydragonfly_962_0_16, &direction_enemydragonfly_962_0_16, &direction_enemydragonfly_962_0_16, &direction_enemydragonfly_962_0_16, &direction_enemydragonfly_962_0_16, &direction_enemydragonfly_962_0_16, &direction_enemydragonfly_962_0_16, &direction_enemydragonfly_962_0_16, &direction_enemydragonfly_962_0_16, &direction_enemydragonfly_962_0_16, &direction_enemydragonfly_962_0_16, &direction_enemydragonfly_962_0_16, &direction_enemydragonfly_962_0_16, &direction_enemydragonfly_962_0_16, NULL, &direction_enemydragonfly_962_0_0, &direction_enemydragonfly_962_0_0, &direction_enemydragonfly_962_0_0, &direction_enemydragonfly_962_0_0, &direction_enemydragonfly_962_0_0, &direction_enemydragonfly_962_0_0, &direction_enemydragonfly_962_0_0};
static Image* images_enemydragonfly_962_8_0[1];
static Direction direction_enemydragonfly_962_8_0 = {0, 50, 50, 0, -1, images_enemydragonfly_962_8_0, 1};
static Image* images_enemydragonfly_962_8_16[1];
static Direction direction_enemydragonfly_962_8_16 = {16, 50, 50, 0, -1, images_enemydragonfly_962_8_16, 1};
static Animation anim_enemydragonfly_962_8 = {&direction_enemydragonfly_962_8_0, &direction_enemydragonfly_962_8_0, &direction_enemydragonfly_962_8_0, &direction_enemydragonfly_962_8_0, &direction_enemydragonfly_962_8_0, &direction_enemydragonfly_962_8_0, &direction_enemydragonfly_962_8_0, &direction_enemydragonfly_962_8_0, NULL, &direction_enemydragonfly_962_8_16, &direction_enemydragonfly_962_8_16, &direction_enemydragonfly_962_8_16, &direction_enemydragonfly_962_8_16, &direction_enemydragonfly_962_8_16, &direction_enemydragonfly_962_8_16, &direction_enemydragonfly_962_8_16, &direction_enemydragonfly_962_8_16, &direction_enemydragonfly_962_8_16, &direction_enemydragonfly_962_8_16, &direction_enemydragonfly_962_8_16, &direction_enemydragonfly_962_8_16, &direction_enemydragonfly_962_8_16, &direction_enemydragonfly_962_8_16, &direction_enemydragonfly_962_8_16, NULL, &direction_enemydragonfly_962_8_0, &direction_enemydragonfly_962_8_0, &direction_enemydragonfly_962_8_0, &direction_enemydragonfly_962_8_0, &direction_enemydragonfly_962_8_0, &direction_enemydragonfly_962_8_0, &direction_enemydragonfly_962_8_0};
static Image* images_enemydragonfly_962_9_0[3];
static Direction direction_enemydragonfly_962_9_0 = {0, 50, 50, 0, -1, images_enemydragonfly_962_9_0, 3};
static Image* images_enemydragonfly_962_9_16[3];
static Direction direction_enemydragonfly_962_9_16 = {16, 50, 50, 0, -1, images_enemydragonfly_962_9_16, 3};
static Animation anim_enemydragonfly_962_9 = {&direction_enemydragonfly_962_9_0, &direction_enemydragonfly_962_9_0, &direction_enemydragonfly_962_9_0, &direction_enemydragonfly_962_9_0, &direction_enemydragonfly_962_9_0, &direction_enemydragonfly_962_9_0, &direction_enemydragonfly_962_9_0, &direction_enemydragonfly_962_9_0, NULL, &direction_enemydragonfly_962_9_16, &direction_enemydragonfly_962_9_16, &direction_enemydragonfly_962_9_16, &direction_enemydragonfly_962_9_16, &direction_enemydragonfly_962_9_16, &direction_enemydragonfly_962_9_16, &direction_enemydragonfly_962_9_16, &direction_enemydragonfly_962_9_16, &direction_enemydragonfly_962_9_16, &direction_enemydragonfly_962_9_16, &direction_enemydragonfly_962_9_16, &direction_enemydragonfly_962_9_16, &direction_enemydragonfly_962_9_16, &direction_enemydragonfly_962_9_16, &direction_enemydragonfly_962_9_16, NULL, &direction_enemydragonfly_962_9_0, &direction_enemydragonfly_962_9_0, &direction_enemydragonfly_962_9_0, &direction_enemydragonfly_962_9_0, &direction_enemydragonfly_962_9_0, &direction_enemydragonfly_962_9_0, &direction_enemydragonfly_962_9_0};
static Image* images_enemydragonfly_962_10_0[4];
static Direction direction_enemydragonfly_962_10_0 = {0, 20, 20, 0, 1, images_enemydragonfly_962_10_0, 4};
static Image* images_enemydragonfly_962_10_16[4];
static Direction direction_enemydragonfly_962_10_16 = {16, 20, 20, 0, 1, images_enemydragonfly_962_10_16, 4};
static Animation anim_enemydragonfly_962_10 = {&direction_enemydragonfly_962_10_0, &direction_enemydragonfly_962_10_0, &direction_enemydragonfly_962_10_0, &direction_enemydragonfly_962_10_0, &direction_enemydragonfly_962_10_0, &direction_enemydragonfly_962_10_0, &direction_enemydragonfly_962_10_0, &direction_enemydragonfly_962_10_0, NULL, &direction_enemydragonfly_962_10_16, &direction_enemydragonfly_962_10_16, &direction_enemydragonfly_962_10_16, &direction_enemydragonfly_962_10_16, &direction_enemydragonfly_962_10_16, &direction_enemydragonfly_962_10_16, &direction_enemydragonfly_962_10_16, &direction_enemydragonfly_962_10_16, &direction_enemydragonfly_962_10_16, &direction_enemydragonfly_962_10_16, &direction_enemydragonfly_962_10_16, &direction_enemydragonfly_962_10_16, &direction_enemydragonfly_962_10_16, &direction_enemydragonfly_962_10_16, &direction_enemydragonfly_962_10_16, NULL, &direction_enemydragonfly_962_10_0, &direction_enemydragonfly_962_10_0, &direction_enemydragonfly_962_10_0, &direction_enemydragonfly_962_10_0, &direction_enemydragonfly_962_10_0, &direction_enemydragonfly_962_10_0, &direction_enemydragonfly_962_10_0};
static Image* images_enemydragonfly_962_11_0[3];
static Direction direction_enemydragonfly_962_11_0 = {0, 50, 50, 0, -1, images_enemydragonfly_962_11_0, 3};
static Image* images_enemydragonfly_962_11_16[3];
static Direction direction_enemydragonfly_962_11_16 = {16, 50, 50, 0, -1, images_enemydragonfly_962_11_16, 3};
static Animation anim_enemydragonfly_962_11 = {&direction_enemydragonfly_962_11_0, &direction_enemydragonfly_962_11_0, &direction_enemydragonfly_962_11_0, &direction_enemydragonfly_962_11_0, &direction_enemydragonfly_962_11_0, &direction_enemydragonfly_962_11_0, &direction_enemydragonfly_962_11_0, &direction_enemydragonfly_962_11_0, NULL, &direction_enemydragonfly_962_11_16, &direction_enemydragonfly_962_11_16, &direction_enemydragonfly_962_11_16, &direction_enemydragonfly_962_11_16, &direction_enemydragonfly_962_11_16, &direction_enemydragonfly_962_11_16, &direction_enemydragonfly_962_11_16, &direction_enemydragonfly_962_11_16, &direction_enemydragonfly_962_11_16, &direction_enemydragonfly_962_11_16, &direction_enemydragonfly_962_11_16, &direction_enemydragonfly_962_11_16, &direction_enemydragonfly_962_11_16, &direction_enemydragonfly_962_11_16, &direction_enemydragonfly_962_11_16, NULL, &direction_enemydragonfly_962_11_0, &direction_enemydragonfly_962_11_0, &direction_enemydragonfly_962_11_0, &direction_enemydragonfly_962_11_0, &direction_enemydragonfly_962_11_0, &direction_enemydragonfly_962_11_0, &direction_enemydragonfly_962_11_0};
static Animation * anim_array_enemydragonfly_962[12] = {&anim_enemydragonfly_962_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemydragonfly_962_8, &anim_enemydragonfly_962_9, &anim_enemydragonfly_962_10, &anim_enemydragonfly_962_11};
static Animations anim_enemydragonfly_962 = {12, &anim_array_enemydragonfly_962[0]};
static bool anim_enemydragonfly_962_initialized;
class EnemyDragonfly_962 : public Active
{
public:
    EnemyDragonfly_962(int x, int y) : Active(x, y, EnemyDragonfly_962_type)
    {
        // qualifiers: 29, 97
#ifndef NDEBUG
        name = std::string("Enemy_Dragonfly", 15);
#endif
        this->animations = &anim_enemydragonfly_962;
        if (!anim_enemydragonfly_962_initialized) {
            anim_enemydragonfly_962_initialized = true;
            images_enemydragonfly_962_0_0[0] = get_internal_image(949);
            images_enemydragonfly_962_0_0[1] = get_internal_image(946);
            images_enemydragonfly_962_0_0[2] = get_internal_image(966);
            images_enemydragonfly_962_0_0[3] = get_internal_image(1115);
            images_enemydragonfly_962_0_0[4] = get_internal_image(1143);
            images_enemydragonfly_962_0_0[5] = get_internal_image(989);
            images_enemydragonfly_962_0_0[6] = get_internal_image(1124);
            images_enemydragonfly_962_0_0[7] = get_internal_image(1116);
            images_enemydragonfly_962_0_0[8] = get_internal_image(1117);
            images_enemydragonfly_962_0_0[9] = get_internal_image(1133);
            images_enemydragonfly_962_0_0[10] = get_internal_image(1129);
            images_enemydragonfly_962_0_0[11] = get_internal_image(1134);
            images_enemydragonfly_962_0_0[12] = get_internal_image(1139);
            images_enemydragonfly_962_0_0[13] = get_internal_image(1138);
            images_enemydragonfly_962_0_0[14] = get_internal_image(1141);
            images_enemydragonfly_962_0_16[0] = get_internal_image(1142);
            images_enemydragonfly_962_0_16[1] = get_internal_image(1145);
            images_enemydragonfly_962_0_16[2] = get_internal_image(1146);
            images_enemydragonfly_962_0_16[3] = get_internal_image(1147);
            images_enemydragonfly_962_0_16[4] = get_internal_image(1152);
            images_enemydragonfly_962_0_16[5] = get_internal_image(1154);
            images_enemydragonfly_962_0_16[6] = get_internal_image(1176);
            images_enemydragonfly_962_0_16[7] = get_internal_image(1191);
            images_enemydragonfly_962_0_16[8] = get_internal_image(1198);
            images_enemydragonfly_962_0_16[9] = get_internal_image(1199);
            images_enemydragonfly_962_0_16[10] = get_internal_image(1230);
            images_enemydragonfly_962_0_16[11] = get_internal_image(1232);
            images_enemydragonfly_962_0_16[12] = get_internal_image(1251);
            images_enemydragonfly_962_0_16[13] = get_internal_image(1253);
            images_enemydragonfly_962_0_16[14] = get_internal_image(1254);
            images_enemydragonfly_962_8_0[0] = get_internal_image(1273);
            images_enemydragonfly_962_8_16[0] = get_internal_image(1271);
            images_enemydragonfly_962_9_0[0] = get_internal_image(1277);
            images_enemydragonfly_962_9_0[1] = get_internal_image(1286);
            images_enemydragonfly_962_9_0[2] = get_internal_image(1295);
            images_enemydragonfly_962_9_16[0] = get_internal_image(1276);
            images_enemydragonfly_962_9_16[1] = get_internal_image(1296);
            images_enemydragonfly_962_9_16[2] = get_internal_image(1297);
            images_enemydragonfly_962_10_0[0] = get_internal_image(1304);
            images_enemydragonfly_962_10_0[1] = get_internal_image(1304);
            images_enemydragonfly_962_10_0[2] = get_internal_image(1306);
            images_enemydragonfly_962_10_0[3] = get_internal_image(1306);
            images_enemydragonfly_962_10_16[0] = get_internal_image(1300);
            images_enemydragonfly_962_10_16[1] = get_internal_image(1300);
            images_enemydragonfly_962_10_16[2] = get_internal_image(1312);
            images_enemydragonfly_962_10_16[3] = get_internal_image(1312);
            images_enemydragonfly_962_11_0[0] = get_internal_image(1328);
            images_enemydragonfly_962_11_0[1] = get_internal_image(1331);
            images_enemydragonfly_962_11_0[2] = get_internal_image(1315);
            images_enemydragonfly_962_11_16[0] = get_internal_image(1313);
            images_enemydragonfly_962_11_16[1] = get_internal_image(1346);
            images_enemydragonfly_962_11_16[2] = get_internal_image(1347);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(16);
        create_alterables();
        alterables->values.set(0, 4);
        alterables->values.set(4, -2);
    }
};
FrameObject * create_enemydragonfly_962(int x, int y)
{
    return new (Active::pool.create()) EnemyDragonfly_962(x, y);
}
static Image* images_frontrock1_963_0_0[1];
static Direction direction_frontrock1_963_0_0 = {0, 50, 50, 0, 1, images_frontrock1_963_0_0, 1};
static Animation anim_frontrock1_963_0 = {&direction_frontrock1_963_0_0, &direction_frontrock1_963_0_0, &direction_frontrock1_963_0_0, &direction_frontrock1_963_0_0, &direction_frontrock1_963_0_0, &direction_frontrock1_963_0_0, &direction_frontrock1_963_0_0, &direction_frontrock1_963_0_0, &direction_frontrock1_963_0_0, &direction_frontrock1_963_0_0, &direction_frontrock1_963_0_0, &direction_frontrock1_963_0_0, &direction_frontrock1_963_0_0, &direction_frontrock1_963_0_0, &direction_frontrock1_963_0_0, &direction_frontrock1_963_0_0, NULL, &direction_frontrock1_963_0_0, &direction_frontrock1_963_0_0, &direction_frontrock1_963_0_0, &direction_frontrock1_963_0_0, &direction_frontrock1_963_0_0, &direction_frontrock1_963_0_0, &direction_frontrock1_963_0_0, &direction_frontrock1_963_0_0, &direction_frontrock1_963_0_0, &direction_frontrock1_963_0_0, &direction_frontrock1_963_0_0, &direction_frontrock1_963_0_0, &direction_frontrock1_963_0_0, &direction_frontrock1_963_0_0, &direction_frontrock1_963_0_0};
static Animation * anim_array_frontrock1_963[1] = {&anim_frontrock1_963_0};
static Animations anim_frontrock1_963 = {1, &anim_array_frontrock1_963[0]};
static bool anim_frontrock1_963_initialized;
class FrontRock1_963 : public Active
{
public:
    FrontRock1_963(int x, int y) : Active(x, y, FrontRock1_963_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("FrontRock1", 10);
#endif
        this->animations = &anim_frontrock1_963;
        if (!anim_frontrock1_963_initialized) {
            anim_frontrock1_963_initialized = true;
            images_frontrock1_963_0_0[0] = get_internal_image(7600);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_frontrock1_963(int x, int y)
{
    return new (Active::pool.create()) FrontRock1_963(x, y);
}
static Image* images_bossserpentinebody_964_0_0[5];
static Direction direction_bossserpentinebody_964_0_0 = {0, 50, 50, 0, 1, images_bossserpentinebody_964_0_0, 5};
static Animation anim_bossserpentinebody_964_0 = {&direction_bossserpentinebody_964_0_0, &direction_bossserpentinebody_964_0_0, &direction_bossserpentinebody_964_0_0, &direction_bossserpentinebody_964_0_0, &direction_bossserpentinebody_964_0_0, &direction_bossserpentinebody_964_0_0, &direction_bossserpentinebody_964_0_0, &direction_bossserpentinebody_964_0_0, &direction_bossserpentinebody_964_0_0, &direction_bossserpentinebody_964_0_0, &direction_bossserpentinebody_964_0_0, &direction_bossserpentinebody_964_0_0, &direction_bossserpentinebody_964_0_0, &direction_bossserpentinebody_964_0_0, &direction_bossserpentinebody_964_0_0, &direction_bossserpentinebody_964_0_0, NULL, &direction_bossserpentinebody_964_0_0, &direction_bossserpentinebody_964_0_0, &direction_bossserpentinebody_964_0_0, &direction_bossserpentinebody_964_0_0, &direction_bossserpentinebody_964_0_0, &direction_bossserpentinebody_964_0_0, &direction_bossserpentinebody_964_0_0, &direction_bossserpentinebody_964_0_0, &direction_bossserpentinebody_964_0_0, &direction_bossserpentinebody_964_0_0, &direction_bossserpentinebody_964_0_0, &direction_bossserpentinebody_964_0_0, &direction_bossserpentinebody_964_0_0, &direction_bossserpentinebody_964_0_0, &direction_bossserpentinebody_964_0_0};
static Animation * anim_array_bossserpentinebody_964[1] = {&anim_bossserpentinebody_964_0};
static Animations anim_bossserpentinebody_964 = {1, &anim_array_bossserpentinebody_964[0]};
static bool anim_bossserpentinebody_964_initialized;
class BossSerpentineBody_964 : public Active
{
public:
    BossSerpentineBody_964(int x, int y) : Active(x, y, BossSerpentineBody_964_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_SerpentineBody", 19);
#endif
        this->animations = &anim_bossserpentinebody_964;
        if (!anim_bossserpentinebody_964_initialized) {
            anim_bossserpentinebody_964_initialized = true;
            images_bossserpentinebody_964_0_0[0] = get_internal_image(4350);
            images_bossserpentinebody_964_0_0[1] = get_internal_image(4351);
            images_bossserpentinebody_964_0_0[2] = get_internal_image(4352);
            images_bossserpentinebody_964_0_0[3] = get_internal_image(4353);
            images_bossserpentinebody_964_0_0[4] = get_internal_image(4350);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossserpentinebody_964(int x, int y)
{
    return new (Active::pool.create()) BossSerpentineBody_964(x, y);
}
static Image* images_npcserpentine_965_0_0[1];
static Direction direction_npcserpentine_965_0_0 = {0, 50, 50, 0, 1, images_npcserpentine_965_0_0, 1};
static Image* images_npcserpentine_965_0_1[1];
static Direction direction_npcserpentine_965_0_1 = {1, 50, 50, 0, 1, images_npcserpentine_965_0_1, 1};
static Image* images_npcserpentine_965_0_15[1];
static Direction direction_npcserpentine_965_0_15 = {15, 50, 50, 0, -1, images_npcserpentine_965_0_15, 1};
static Image* images_npcserpentine_965_0_16[1];
static Direction direction_npcserpentine_965_0_16 = {16, 50, 50, 0, 1, images_npcserpentine_965_0_16, 1};
static Image* images_npcserpentine_965_0_17[1];
static Direction direction_npcserpentine_965_0_17 = {17, 50, 50, 0, 1, images_npcserpentine_965_0_17, 1};
static Image* images_npcserpentine_965_0_31[1];
static Direction direction_npcserpentine_965_0_31 = {31, 50, 50, 0, -1, images_npcserpentine_965_0_31, 1};
static Animation anim_npcserpentine_965_0 = {&direction_npcserpentine_965_0_0, &direction_npcserpentine_965_0_1, &direction_npcserpentine_965_0_1, &direction_npcserpentine_965_0_1, &direction_npcserpentine_965_0_1, &direction_npcserpentine_965_0_1, &direction_npcserpentine_965_0_1, &direction_npcserpentine_965_0_1, NULL, &direction_npcserpentine_965_0_15, &direction_npcserpentine_965_0_15, &direction_npcserpentine_965_0_15, &direction_npcserpentine_965_0_15, &direction_npcserpentine_965_0_15, &direction_npcserpentine_965_0_15, &direction_npcserpentine_965_0_15, &direction_npcserpentine_965_0_16, &direction_npcserpentine_965_0_17, &direction_npcserpentine_965_0_17, &direction_npcserpentine_965_0_17, &direction_npcserpentine_965_0_17, &direction_npcserpentine_965_0_17, &direction_npcserpentine_965_0_17, &direction_npcserpentine_965_0_17, NULL, &direction_npcserpentine_965_0_31, &direction_npcserpentine_965_0_31, &direction_npcserpentine_965_0_31, &direction_npcserpentine_965_0_31, &direction_npcserpentine_965_0_31, &direction_npcserpentine_965_0_31, &direction_npcserpentine_965_0_31};
static Image* images_npcserpentine_965_1_0[8];
static Direction direction_npcserpentine_965_1_0 = {0, 25, 25, 2, -1, images_npcserpentine_965_1_0, 8};
static Image* images_npcserpentine_965_1_16[8];
static Direction direction_npcserpentine_965_1_16 = {16, 25, 25, 2, -1, images_npcserpentine_965_1_16, 8};
static Animation anim_npcserpentine_965_1 = {&direction_npcserpentine_965_1_0, &direction_npcserpentine_965_1_0, &direction_npcserpentine_965_1_0, &direction_npcserpentine_965_1_0, &direction_npcserpentine_965_1_0, &direction_npcserpentine_965_1_0, &direction_npcserpentine_965_1_0, &direction_npcserpentine_965_1_0, NULL, &direction_npcserpentine_965_1_16, &direction_npcserpentine_965_1_16, &direction_npcserpentine_965_1_16, &direction_npcserpentine_965_1_16, &direction_npcserpentine_965_1_16, &direction_npcserpentine_965_1_16, &direction_npcserpentine_965_1_16, &direction_npcserpentine_965_1_16, &direction_npcserpentine_965_1_16, &direction_npcserpentine_965_1_16, &direction_npcserpentine_965_1_16, &direction_npcserpentine_965_1_16, &direction_npcserpentine_965_1_16, &direction_npcserpentine_965_1_16, &direction_npcserpentine_965_1_16, NULL, &direction_npcserpentine_965_1_0, &direction_npcserpentine_965_1_0, &direction_npcserpentine_965_1_0, &direction_npcserpentine_965_1_0, &direction_npcserpentine_965_1_0, &direction_npcserpentine_965_1_0, &direction_npcserpentine_965_1_0};
static Image* images_npcserpentine_965_5_0[24];
static Direction direction_npcserpentine_965_5_0 = {0, 0, 0, 0, -1, images_npcserpentine_965_5_0, 24};
static Image* images_npcserpentine_965_5_4[2];
static Direction direction_npcserpentine_965_5_4 = {4, 20, 20, 0, -1, images_npcserpentine_965_5_4, 2};
static Image* images_npcserpentine_965_5_5[1];
static Direction direction_npcserpentine_965_5_5 = {5, 20, 20, 0, -1, images_npcserpentine_965_5_5, 1};
static Image* images_npcserpentine_965_5_12[2];
static Direction direction_npcserpentine_965_5_12 = {12, 20, 20, 0, -1, images_npcserpentine_965_5_12, 2};
static Image* images_npcserpentine_965_5_13[2];
static Direction direction_npcserpentine_965_5_13 = {13, 50, 50, 0, 6, images_npcserpentine_965_5_13, 2};
static Image* images_npcserpentine_965_5_14[1];
static Direction direction_npcserpentine_965_5_14 = {14, 20, 20, 0, -1, images_npcserpentine_965_5_14, 1};
static Image* images_npcserpentine_965_5_16[24];
static Direction direction_npcserpentine_965_5_16 = {16, 0, 0, 0, -1, images_npcserpentine_965_5_16, 24};
static Image* images_npcserpentine_965_5_20[2];
static Direction direction_npcserpentine_965_5_20 = {20, 20, 20, 0, -1, images_npcserpentine_965_5_20, 2};
static Image* images_npcserpentine_965_5_21[1];
static Direction direction_npcserpentine_965_5_21 = {21, 20, 20, 0, -1, images_npcserpentine_965_5_21, 1};
static Image* images_npcserpentine_965_5_28[2];
static Direction direction_npcserpentine_965_5_28 = {28, 20, 20, 0, -1, images_npcserpentine_965_5_28, 2};
static Image* images_npcserpentine_965_5_29[2];
static Direction direction_npcserpentine_965_5_29 = {29, 50, 50, 0, 6, images_npcserpentine_965_5_29, 2};
static Image* images_npcserpentine_965_5_30[1];
static Direction direction_npcserpentine_965_5_30 = {30, 20, 20, 0, -1, images_npcserpentine_965_5_30, 1};
static Animation anim_npcserpentine_965_5 = {&direction_npcserpentine_965_5_0, &direction_npcserpentine_965_5_0, NULL, &direction_npcserpentine_965_5_4, &direction_npcserpentine_965_5_4, &direction_npcserpentine_965_5_5, &direction_npcserpentine_965_5_5, &direction_npcserpentine_965_5_5, &direction_npcserpentine_965_5_5, &direction_npcserpentine_965_5_12, &direction_npcserpentine_965_5_12, &direction_npcserpentine_965_5_12, &direction_npcserpentine_965_5_12, &direction_npcserpentine_965_5_13, &direction_npcserpentine_965_5_14, NULL, &direction_npcserpentine_965_5_16, &direction_npcserpentine_965_5_16, NULL, &direction_npcserpentine_965_5_20, &direction_npcserpentine_965_5_20, &direction_npcserpentine_965_5_21, &direction_npcserpentine_965_5_21, &direction_npcserpentine_965_5_21, &direction_npcserpentine_965_5_21, &direction_npcserpentine_965_5_28, &direction_npcserpentine_965_5_28, &direction_npcserpentine_965_5_28, &direction_npcserpentine_965_5_28, &direction_npcserpentine_965_5_29, &direction_npcserpentine_965_5_30, NULL};
static Image* images_npcserpentine_965_6_0[5];
static Direction direction_npcserpentine_965_6_0 = {0, 40, 40, 0, -1, images_npcserpentine_965_6_0, 5};
static Image* images_npcserpentine_965_6_16[5];
static Direction direction_npcserpentine_965_6_16 = {16, 40, 40, 0, -1, images_npcserpentine_965_6_16, 5};
static Animation anim_npcserpentine_965_6 = {&direction_npcserpentine_965_6_0, &direction_npcserpentine_965_6_0, &direction_npcserpentine_965_6_0, &direction_npcserpentine_965_6_0, &direction_npcserpentine_965_6_0, &direction_npcserpentine_965_6_0, &direction_npcserpentine_965_6_0, &direction_npcserpentine_965_6_0, NULL, &direction_npcserpentine_965_6_16, &direction_npcserpentine_965_6_16, &direction_npcserpentine_965_6_16, &direction_npcserpentine_965_6_16, &direction_npcserpentine_965_6_16, &direction_npcserpentine_965_6_16, &direction_npcserpentine_965_6_16, &direction_npcserpentine_965_6_16, &direction_npcserpentine_965_6_16, &direction_npcserpentine_965_6_16, &direction_npcserpentine_965_6_16, &direction_npcserpentine_965_6_16, &direction_npcserpentine_965_6_16, &direction_npcserpentine_965_6_16, &direction_npcserpentine_965_6_16, NULL, &direction_npcserpentine_965_6_0, &direction_npcserpentine_965_6_0, &direction_npcserpentine_965_6_0, &direction_npcserpentine_965_6_0, &direction_npcserpentine_965_6_0, &direction_npcserpentine_965_6_0, &direction_npcserpentine_965_6_0};
static Image* images_npcserpentine_965_7_0[5];
static Direction direction_npcserpentine_965_7_0 = {0, 9, 9, 4, -1, images_npcserpentine_965_7_0, 5};
static Image* images_npcserpentine_965_7_1[5];
static Direction direction_npcserpentine_965_7_1 = {1, 9, 9, 4, -1, images_npcserpentine_965_7_1, 5};
static Image* images_npcserpentine_965_7_16[5];
static Direction direction_npcserpentine_965_7_16 = {16, 9, 9, 4, -1, images_npcserpentine_965_7_16, 5};
static Image* images_npcserpentine_965_7_17[5];
static Direction direction_npcserpentine_965_7_17 = {17, 9, 9, 4, -1, images_npcserpentine_965_7_17, 5};
static Animation anim_npcserpentine_965_7 = {&direction_npcserpentine_965_7_0, &direction_npcserpentine_965_7_1, &direction_npcserpentine_965_7_1, &direction_npcserpentine_965_7_1, &direction_npcserpentine_965_7_1, &direction_npcserpentine_965_7_1, &direction_npcserpentine_965_7_1, &direction_npcserpentine_965_7_1, &direction_npcserpentine_965_7_1, &direction_npcserpentine_965_7_16, &direction_npcserpentine_965_7_16, &direction_npcserpentine_965_7_16, &direction_npcserpentine_965_7_16, &direction_npcserpentine_965_7_16, &direction_npcserpentine_965_7_16, &direction_npcserpentine_965_7_16, &direction_npcserpentine_965_7_16, &direction_npcserpentine_965_7_17, &direction_npcserpentine_965_7_17, &direction_npcserpentine_965_7_17, &direction_npcserpentine_965_7_17, &direction_npcserpentine_965_7_17, &direction_npcserpentine_965_7_17, &direction_npcserpentine_965_7_17, &direction_npcserpentine_965_7_17, &direction_npcserpentine_965_7_0, &direction_npcserpentine_965_7_0, &direction_npcserpentine_965_7_0, &direction_npcserpentine_965_7_0, &direction_npcserpentine_965_7_0, &direction_npcserpentine_965_7_0, &direction_npcserpentine_965_7_0};
static Image* images_npcserpentine_965_8_0[8];
static Direction direction_npcserpentine_965_8_0 = {0, 50, 50, 7, -1, images_npcserpentine_965_8_0, 8};
static Image* images_npcserpentine_965_8_1[8];
static Direction direction_npcserpentine_965_8_1 = {1, 50, 50, 0, -1, images_npcserpentine_965_8_1, 8};
static Image* images_npcserpentine_965_8_16[8];
static Direction direction_npcserpentine_965_8_16 = {16, 50, 50, 7, -1, images_npcserpentine_965_8_16, 8};
static Image* images_npcserpentine_965_8_17[8];
static Direction direction_npcserpentine_965_8_17 = {17, 50, 50, 0, -1, images_npcserpentine_965_8_17, 8};
static Animation anim_npcserpentine_965_8 = {&direction_npcserpentine_965_8_0, &direction_npcserpentine_965_8_1, &direction_npcserpentine_965_8_1, &direction_npcserpentine_965_8_1, &direction_npcserpentine_965_8_1, &direction_npcserpentine_965_8_1, &direction_npcserpentine_965_8_1, &direction_npcserpentine_965_8_1, &direction_npcserpentine_965_8_1, &direction_npcserpentine_965_8_16, &direction_npcserpentine_965_8_16, &direction_npcserpentine_965_8_16, &direction_npcserpentine_965_8_16, &direction_npcserpentine_965_8_16, &direction_npcserpentine_965_8_16, &direction_npcserpentine_965_8_16, &direction_npcserpentine_965_8_16, &direction_npcserpentine_965_8_17, &direction_npcserpentine_965_8_17, &direction_npcserpentine_965_8_17, &direction_npcserpentine_965_8_17, &direction_npcserpentine_965_8_17, &direction_npcserpentine_965_8_17, &direction_npcserpentine_965_8_17, &direction_npcserpentine_965_8_17, &direction_npcserpentine_965_8_0, &direction_npcserpentine_965_8_0, &direction_npcserpentine_965_8_0, &direction_npcserpentine_965_8_0, &direction_npcserpentine_965_8_0, &direction_npcserpentine_965_8_0, &direction_npcserpentine_965_8_0};
static Image* images_npcserpentine_965_9_0[8];
static Direction direction_npcserpentine_965_9_0 = {0, 50, 50, 4, -1, images_npcserpentine_965_9_0, 8};
static Image* images_npcserpentine_965_9_1[8];
static Direction direction_npcserpentine_965_9_1 = {1, 50, 50, 4, -1, images_npcserpentine_965_9_1, 8};
static Image* images_npcserpentine_965_9_8[8];
static Direction direction_npcserpentine_965_9_8 = {8, 50, 50, 4, -1, images_npcserpentine_965_9_8, 8};
static Image* images_npcserpentine_965_9_16[8];
static Direction direction_npcserpentine_965_9_16 = {16, 50, 50, 4, -1, images_npcserpentine_965_9_16, 8};
static Image* images_npcserpentine_965_9_17[8];
static Direction direction_npcserpentine_965_9_17 = {17, 50, 50, 4, -1, images_npcserpentine_965_9_17, 8};
static Animation anim_npcserpentine_965_9 = {&direction_npcserpentine_965_9_0, &direction_npcserpentine_965_9_1, &direction_npcserpentine_965_9_1, &direction_npcserpentine_965_9_1, &direction_npcserpentine_965_9_1, &direction_npcserpentine_965_9_8, &direction_npcserpentine_965_9_8, &direction_npcserpentine_965_9_8, &direction_npcserpentine_965_9_8, &direction_npcserpentine_965_9_8, &direction_npcserpentine_965_9_8, &direction_npcserpentine_965_9_8, NULL, &direction_npcserpentine_965_9_16, &direction_npcserpentine_965_9_16, &direction_npcserpentine_965_9_16, &direction_npcserpentine_965_9_16, &direction_npcserpentine_965_9_17, &direction_npcserpentine_965_9_17, &direction_npcserpentine_965_9_17, &direction_npcserpentine_965_9_17, &direction_npcserpentine_965_9_17, &direction_npcserpentine_965_9_17, &direction_npcserpentine_965_9_17, &direction_npcserpentine_965_9_17, &direction_npcserpentine_965_9_0, &direction_npcserpentine_965_9_0, &direction_npcserpentine_965_9_0, &direction_npcserpentine_965_9_0, &direction_npcserpentine_965_9_0, &direction_npcserpentine_965_9_0, &direction_npcserpentine_965_9_0};
static Image* images_npcserpentine_965_10_0[1];
static Direction direction_npcserpentine_965_10_0 = {0, 50, 50, 0, 1, images_npcserpentine_965_10_0, 1};
static Image* images_npcserpentine_965_10_1[6];
static Direction direction_npcserpentine_965_10_1 = {1, 50, 50, 0, -1, images_npcserpentine_965_10_1, 6};
static Image* images_npcserpentine_965_10_2[1];
static Direction direction_npcserpentine_965_10_2 = {2, 50, 50, 0, -1, images_npcserpentine_965_10_2, 1};
static Image* images_npcserpentine_965_10_16[1];
static Direction direction_npcserpentine_965_10_16 = {16, 50, 50, 0, 1, images_npcserpentine_965_10_16, 1};
static Image* images_npcserpentine_965_10_17[6];
static Direction direction_npcserpentine_965_10_17 = {17, 50, 50, 0, -1, images_npcserpentine_965_10_17, 6};
static Image* images_npcserpentine_965_10_18[1];
static Direction direction_npcserpentine_965_10_18 = {18, 50, 50, 0, -1, images_npcserpentine_965_10_18, 1};
static Animation anim_npcserpentine_965_10 = {&direction_npcserpentine_965_10_0, &direction_npcserpentine_965_10_1, &direction_npcserpentine_965_10_2, &direction_npcserpentine_965_10_2, &direction_npcserpentine_965_10_2, &direction_npcserpentine_965_10_2, &direction_npcserpentine_965_10_2, &direction_npcserpentine_965_10_2, &direction_npcserpentine_965_10_2, NULL, &direction_npcserpentine_965_10_16, &direction_npcserpentine_965_10_16, &direction_npcserpentine_965_10_16, &direction_npcserpentine_965_10_16, &direction_npcserpentine_965_10_16, &direction_npcserpentine_965_10_16, &direction_npcserpentine_965_10_16, &direction_npcserpentine_965_10_17, &direction_npcserpentine_965_10_18, &direction_npcserpentine_965_10_18, &direction_npcserpentine_965_10_18, &direction_npcserpentine_965_10_18, &direction_npcserpentine_965_10_18, &direction_npcserpentine_965_10_18, &direction_npcserpentine_965_10_18, NULL, &direction_npcserpentine_965_10_0, &direction_npcserpentine_965_10_0, &direction_npcserpentine_965_10_0, &direction_npcserpentine_965_10_0, &direction_npcserpentine_965_10_0, &direction_npcserpentine_965_10_0};
static Image* images_npcserpentine_965_11_0[13];
static Direction direction_npcserpentine_965_11_0 = {0, 12, 12, 3, 1, images_npcserpentine_965_11_0, 13};
static Image* images_npcserpentine_965_11_8[1];
static Direction direction_npcserpentine_965_11_8 = {8, 50, 50, 0, 1, images_npcserpentine_965_11_8, 1};
static Image* images_npcserpentine_965_11_16[13];
static Direction direction_npcserpentine_965_11_16 = {16, 12, 12, 3, 1, images_npcserpentine_965_11_16, 13};
static Animation anim_npcserpentine_965_11 = {&direction_npcserpentine_965_11_0, &direction_npcserpentine_965_11_0, &direction_npcserpentine_965_11_0, &direction_npcserpentine_965_11_0, NULL, &direction_npcserpentine_965_11_8, &direction_npcserpentine_965_11_8, &direction_npcserpentine_965_11_8, &direction_npcserpentine_965_11_8, &direction_npcserpentine_965_11_8, &direction_npcserpentine_965_11_8, &direction_npcserpentine_965_11_8, NULL, &direction_npcserpentine_965_11_16, &direction_npcserpentine_965_11_16, &direction_npcserpentine_965_11_16, &direction_npcserpentine_965_11_16, &direction_npcserpentine_965_11_16, &direction_npcserpentine_965_11_16, &direction_npcserpentine_965_11_16, &direction_npcserpentine_965_11_16, &direction_npcserpentine_965_11_16, &direction_npcserpentine_965_11_16, &direction_npcserpentine_965_11_16, NULL, &direction_npcserpentine_965_11_0, &direction_npcserpentine_965_11_0, &direction_npcserpentine_965_11_0, &direction_npcserpentine_965_11_0, &direction_npcserpentine_965_11_0, &direction_npcserpentine_965_11_0, &direction_npcserpentine_965_11_0};
static Image* images_npcserpentine_965_12_0[1];
static Direction direction_npcserpentine_965_12_0 = {0, 100, 100, 0, 8, images_npcserpentine_965_12_0, 1};
static Animation anim_npcserpentine_965_12 = {&direction_npcserpentine_965_12_0, &direction_npcserpentine_965_12_0, &direction_npcserpentine_965_12_0, &direction_npcserpentine_965_12_0, &direction_npcserpentine_965_12_0, &direction_npcserpentine_965_12_0, &direction_npcserpentine_965_12_0, &direction_npcserpentine_965_12_0, &direction_npcserpentine_965_12_0, &direction_npcserpentine_965_12_0, &direction_npcserpentine_965_12_0, &direction_npcserpentine_965_12_0, &direction_npcserpentine_965_12_0, &direction_npcserpentine_965_12_0, &direction_npcserpentine_965_12_0, &direction_npcserpentine_965_12_0, NULL, &direction_npcserpentine_965_12_0, &direction_npcserpentine_965_12_0, &direction_npcserpentine_965_12_0, &direction_npcserpentine_965_12_0, &direction_npcserpentine_965_12_0, &direction_npcserpentine_965_12_0, &direction_npcserpentine_965_12_0, &direction_npcserpentine_965_12_0, &direction_npcserpentine_965_12_0, &direction_npcserpentine_965_12_0, &direction_npcserpentine_965_12_0, &direction_npcserpentine_965_12_0, &direction_npcserpentine_965_12_0, &direction_npcserpentine_965_12_0, &direction_npcserpentine_965_12_0};
static Image* images_npcserpentine_965_13_0[11];
static Direction direction_npcserpentine_965_13_0 = {0, 100, 100, 5, 15, images_npcserpentine_965_13_0, 11};
static Animation anim_npcserpentine_965_13 = {&direction_npcserpentine_965_13_0, &direction_npcserpentine_965_13_0, &direction_npcserpentine_965_13_0, &direction_npcserpentine_965_13_0, &direction_npcserpentine_965_13_0, &direction_npcserpentine_965_13_0, &direction_npcserpentine_965_13_0, &direction_npcserpentine_965_13_0, &direction_npcserpentine_965_13_0, &direction_npcserpentine_965_13_0, &direction_npcserpentine_965_13_0, &direction_npcserpentine_965_13_0, &direction_npcserpentine_965_13_0, &direction_npcserpentine_965_13_0, &direction_npcserpentine_965_13_0, &direction_npcserpentine_965_13_0, NULL, &direction_npcserpentine_965_13_0, &direction_npcserpentine_965_13_0, &direction_npcserpentine_965_13_0, &direction_npcserpentine_965_13_0, &direction_npcserpentine_965_13_0, &direction_npcserpentine_965_13_0, &direction_npcserpentine_965_13_0, &direction_npcserpentine_965_13_0, &direction_npcserpentine_965_13_0, &direction_npcserpentine_965_13_0, &direction_npcserpentine_965_13_0, &direction_npcserpentine_965_13_0, &direction_npcserpentine_965_13_0, &direction_npcserpentine_965_13_0, &direction_npcserpentine_965_13_0};
static Image* images_npcserpentine_965_14_1[1];
static Direction direction_npcserpentine_965_14_1 = {1, 50, 50, 0, 8, images_npcserpentine_965_14_1, 1};
static Image* images_npcserpentine_965_14_17[1];
static Direction direction_npcserpentine_965_14_17 = {17, 50, 50, 0, 8, images_npcserpentine_965_14_17, 1};
static Animation anim_npcserpentine_965_14 = {&direction_npcserpentine_965_14_1, &direction_npcserpentine_965_14_1, &direction_npcserpentine_965_14_1, &direction_npcserpentine_965_14_1, &direction_npcserpentine_965_14_1, &direction_npcserpentine_965_14_1, &direction_npcserpentine_965_14_1, &direction_npcserpentine_965_14_1, &direction_npcserpentine_965_14_1, NULL, &direction_npcserpentine_965_14_17, &direction_npcserpentine_965_14_17, &direction_npcserpentine_965_14_17, &direction_npcserpentine_965_14_17, &direction_npcserpentine_965_14_17, &direction_npcserpentine_965_14_17, &direction_npcserpentine_965_14_17, &direction_npcserpentine_965_14_17, &direction_npcserpentine_965_14_17, &direction_npcserpentine_965_14_17, &direction_npcserpentine_965_14_17, &direction_npcserpentine_965_14_17, &direction_npcserpentine_965_14_17, &direction_npcserpentine_965_14_17, &direction_npcserpentine_965_14_17, NULL, &direction_npcserpentine_965_14_1, &direction_npcserpentine_965_14_1, &direction_npcserpentine_965_14_1, &direction_npcserpentine_965_14_1, &direction_npcserpentine_965_14_1, &direction_npcserpentine_965_14_1};
static Image* images_npcserpentine_965_15_0[1];
static Direction direction_npcserpentine_965_15_0 = {0, 50, 50, 0, -1, images_npcserpentine_965_15_0, 1};
static Image* images_npcserpentine_965_15_1[1];
static Direction direction_npcserpentine_965_15_1 = {1, 50, 50, 0, -1, images_npcserpentine_965_15_1, 1};
static Image* images_npcserpentine_965_15_16[1];
static Direction direction_npcserpentine_965_15_16 = {16, 50, 50, 0, -1, images_npcserpentine_965_15_16, 1};
static Image* images_npcserpentine_965_15_17[1];
static Direction direction_npcserpentine_965_15_17 = {17, 50, 50, 0, -1, images_npcserpentine_965_15_17, 1};
static Animation anim_npcserpentine_965_15 = {&direction_npcserpentine_965_15_0, &direction_npcserpentine_965_15_1, &direction_npcserpentine_965_15_1, &direction_npcserpentine_965_15_1, &direction_npcserpentine_965_15_1, &direction_npcserpentine_965_15_1, &direction_npcserpentine_965_15_1, &direction_npcserpentine_965_15_1, &direction_npcserpentine_965_15_1, &direction_npcserpentine_965_15_16, &direction_npcserpentine_965_15_16, &direction_npcserpentine_965_15_16, &direction_npcserpentine_965_15_16, &direction_npcserpentine_965_15_16, &direction_npcserpentine_965_15_16, &direction_npcserpentine_965_15_16, &direction_npcserpentine_965_15_16, &direction_npcserpentine_965_15_17, &direction_npcserpentine_965_15_17, &direction_npcserpentine_965_15_17, &direction_npcserpentine_965_15_17, &direction_npcserpentine_965_15_17, &direction_npcserpentine_965_15_17, &direction_npcserpentine_965_15_17, &direction_npcserpentine_965_15_17, &direction_npcserpentine_965_15_0, &direction_npcserpentine_965_15_0, &direction_npcserpentine_965_15_0, &direction_npcserpentine_965_15_0, &direction_npcserpentine_965_15_0, &direction_npcserpentine_965_15_0, &direction_npcserpentine_965_15_0};
static Image* images_npcserpentine_965_16_0[7];
static Direction direction_npcserpentine_965_16_0 = {0, 14, 14, 0, -1, images_npcserpentine_965_16_0, 7};
static Image* images_npcserpentine_965_16_16[7];
static Direction direction_npcserpentine_965_16_16 = {16, 14, 14, 0, -1, images_npcserpentine_965_16_16, 7};
static Animation anim_npcserpentine_965_16 = {&direction_npcserpentine_965_16_0, &direction_npcserpentine_965_16_0, &direction_npcserpentine_965_16_0, &direction_npcserpentine_965_16_0, &direction_npcserpentine_965_16_0, &direction_npcserpentine_965_16_0, &direction_npcserpentine_965_16_0, &direction_npcserpentine_965_16_0, NULL, &direction_npcserpentine_965_16_16, &direction_npcserpentine_965_16_16, &direction_npcserpentine_965_16_16, &direction_npcserpentine_965_16_16, &direction_npcserpentine_965_16_16, &direction_npcserpentine_965_16_16, &direction_npcserpentine_965_16_16, &direction_npcserpentine_965_16_16, &direction_npcserpentine_965_16_16, &direction_npcserpentine_965_16_16, &direction_npcserpentine_965_16_16, &direction_npcserpentine_965_16_16, &direction_npcserpentine_965_16_16, &direction_npcserpentine_965_16_16, &direction_npcserpentine_965_16_16, NULL, &direction_npcserpentine_965_16_0, &direction_npcserpentine_965_16_0, &direction_npcserpentine_965_16_0, &direction_npcserpentine_965_16_0, &direction_npcserpentine_965_16_0, &direction_npcserpentine_965_16_0, &direction_npcserpentine_965_16_0};
static Image* images_npcserpentine_965_17_0[1];
static Direction direction_npcserpentine_965_17_0 = {0, 50, 50, 0, 1, images_npcserpentine_965_17_0, 1};
static Image* images_npcserpentine_965_17_16[3];
static Direction direction_npcserpentine_965_17_16 = {16, 100, 100, 0, -1, images_npcserpentine_965_17_16, 3};
static Image* images_npcserpentine_965_17_17[5];
static Direction direction_npcserpentine_965_17_17 = {17, 25, 25, 4, -1, images_npcserpentine_965_17_17, 5};
static Animation anim_npcserpentine_965_17 = {&direction_npcserpentine_965_17_0, &direction_npcserpentine_965_17_0, &direction_npcserpentine_965_17_0, &direction_npcserpentine_965_17_0, &direction_npcserpentine_965_17_0, &direction_npcserpentine_965_17_0, &direction_npcserpentine_965_17_0, &direction_npcserpentine_965_17_0, NULL, &direction_npcserpentine_965_17_16, &direction_npcserpentine_965_17_16, &direction_npcserpentine_965_17_16, &direction_npcserpentine_965_17_16, &direction_npcserpentine_965_17_16, &direction_npcserpentine_965_17_16, &direction_npcserpentine_965_17_16, &direction_npcserpentine_965_17_16, &direction_npcserpentine_965_17_17, &direction_npcserpentine_965_17_17, &direction_npcserpentine_965_17_17, &direction_npcserpentine_965_17_17, &direction_npcserpentine_965_17_17, &direction_npcserpentine_965_17_17, &direction_npcserpentine_965_17_17, &direction_npcserpentine_965_17_17, &direction_npcserpentine_965_17_0, &direction_npcserpentine_965_17_0, &direction_npcserpentine_965_17_0, &direction_npcserpentine_965_17_0, &direction_npcserpentine_965_17_0, &direction_npcserpentine_965_17_0, &direction_npcserpentine_965_17_0};
static Animation * anim_array_npcserpentine_965[18] = {&anim_npcserpentine_965_0, &anim_npcserpentine_965_1, NULL, NULL, NULL, &anim_npcserpentine_965_5, &anim_npcserpentine_965_6, &anim_npcserpentine_965_7, &anim_npcserpentine_965_8, &anim_npcserpentine_965_9, &anim_npcserpentine_965_10, &anim_npcserpentine_965_11, &anim_npcserpentine_965_12, &anim_npcserpentine_965_13, &anim_npcserpentine_965_14, &anim_npcserpentine_965_15, &anim_npcserpentine_965_16, &anim_npcserpentine_965_17};
static Animations anim_npcserpentine_965 = {18, &anim_array_npcserpentine_965[0]};
static bool anim_npcserpentine_965_initialized;
class NPCSerpentine_965 : public Active
{
public:
    NPCSerpentine_965(int x, int y) : Active(x, y, NPCSerpentine_965_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("NPC_Serpentine", 14);
#endif
        set_visible(false);
        this->animations = &anim_npcserpentine_965;
        if (!anim_npcserpentine_965_initialized) {
            anim_npcserpentine_965_initialized = true;
            images_npcserpentine_965_0_0[0] = get_internal_image(3764);
            images_npcserpentine_965_0_1[0] = get_internal_image(16197);
            images_npcserpentine_965_0_15[0] = get_internal_image(16200);
            images_npcserpentine_965_0_16[0] = get_internal_image(3371);
            images_npcserpentine_965_0_17[0] = get_internal_image(16199);
            images_npcserpentine_965_0_31[0] = get_internal_image(16198);
            images_npcserpentine_965_1_0[0] = get_internal_image(3764);
            images_npcserpentine_965_1_0[1] = get_internal_image(14831);
            images_npcserpentine_965_1_0[2] = get_internal_image(14832);
            images_npcserpentine_965_1_0[3] = get_internal_image(14834);
            images_npcserpentine_965_1_0[4] = get_internal_image(14835);
            images_npcserpentine_965_1_0[5] = get_internal_image(14836);
            images_npcserpentine_965_1_0[6] = get_internal_image(14837);
            images_npcserpentine_965_1_0[7] = get_internal_image(14859);
            images_npcserpentine_965_1_16[0] = get_internal_image(3371);
            images_npcserpentine_965_1_16[1] = get_internal_image(14861);
            images_npcserpentine_965_1_16[2] = get_internal_image(14862);
            images_npcserpentine_965_1_16[3] = get_internal_image(14872);
            images_npcserpentine_965_1_16[4] = get_internal_image(14873);
            images_npcserpentine_965_1_16[5] = get_internal_image(14878);
            images_npcserpentine_965_1_16[6] = get_internal_image(15182);
            images_npcserpentine_965_1_16[7] = get_internal_image(15187);
            images_npcserpentine_965_5_0[0] = get_internal_image(3764);
            images_npcserpentine_965_5_0[1] = get_internal_image(4094);
            images_npcserpentine_965_5_0[2] = get_internal_image(12849);
            images_npcserpentine_965_5_0[3] = get_internal_image(16179);
            images_npcserpentine_965_5_0[4] = get_internal_image(16181);
            images_npcserpentine_965_5_0[5] = get_internal_image(16182);
            images_npcserpentine_965_5_0[6] = get_internal_image(16183);
            images_npcserpentine_965_5_0[7] = get_internal_image(16184);
            images_npcserpentine_965_5_0[8] = get_internal_image(16185);
            images_npcserpentine_965_5_0[9] = get_internal_image(16186);
            images_npcserpentine_965_5_0[10] = get_internal_image(16187);
            images_npcserpentine_965_5_0[11] = get_internal_image(16186);
            images_npcserpentine_965_5_0[12] = get_internal_image(16188);
            images_npcserpentine_965_5_0[13] = get_internal_image(16189);
            images_npcserpentine_965_5_0[14] = get_internal_image(16190);
            images_npcserpentine_965_5_0[15] = get_internal_image(16191);
            images_npcserpentine_965_5_0[16] = get_internal_image(16192);
            images_npcserpentine_965_5_0[17] = get_internal_image(16193);
            images_npcserpentine_965_5_0[18] = get_internal_image(7865);
            images_npcserpentine_965_5_0[19] = get_internal_image(7873);
            images_npcserpentine_965_5_0[20] = get_internal_image(7874);
            images_npcserpentine_965_5_0[21] = get_internal_image(7841);
            images_npcserpentine_965_5_0[22] = get_internal_image(7842);
            images_npcserpentine_965_5_0[23] = get_internal_image(7843);
            images_npcserpentine_965_5_4[0] = get_internal_image(7662);
            images_npcserpentine_965_5_4[1] = get_internal_image(7663);
            images_npcserpentine_965_5_5[0] = get_internal_image(15421);
            images_npcserpentine_965_5_12[0] = get_internal_image(7666);
            images_npcserpentine_965_5_12[1] = get_internal_image(7667);
            images_npcserpentine_965_5_13[0] = get_internal_image(15554);
            images_npcserpentine_965_5_13[1] = get_internal_image(15555);
            images_npcserpentine_965_5_14[0] = get_internal_image(15436);
            images_npcserpentine_965_5_16[0] = get_internal_image(3371);
            images_npcserpentine_965_5_16[1] = get_internal_image(16219);
            images_npcserpentine_965_5_16[2] = get_internal_image(16220);
            images_npcserpentine_965_5_16[3] = get_internal_image(16221);
            images_npcserpentine_965_5_16[4] = get_internal_image(16222);
            images_npcserpentine_965_5_16[5] = get_internal_image(16228);
            images_npcserpentine_965_5_16[6] = get_internal_image(16229);
            images_npcserpentine_965_5_16[7] = get_internal_image(16230);
            images_npcserpentine_965_5_16[8] = get_internal_image(16231);
            images_npcserpentine_965_5_16[9] = get_internal_image(16232);
            images_npcserpentine_965_5_16[10] = get_internal_image(16233);
            images_npcserpentine_965_5_16[11] = get_internal_image(16232);
            images_npcserpentine_965_5_16[12] = get_internal_image(16234);
            images_npcserpentine_965_5_16[13] = get_internal_image(16235);
            images_npcserpentine_965_5_16[14] = get_internal_image(16236);
            images_npcserpentine_965_5_16[15] = get_internal_image(16237);
            images_npcserpentine_965_5_16[16] = get_internal_image(16238);
            images_npcserpentine_965_5_16[17] = get_internal_image(16239);
            images_npcserpentine_965_5_16[18] = get_internal_image(7900);
            images_npcserpentine_965_5_16[19] = get_internal_image(7902);
            images_npcserpentine_965_5_16[20] = get_internal_image(8697);
            images_npcserpentine_965_5_16[21] = get_internal_image(1308);
            images_npcserpentine_965_5_16[22] = get_internal_image(1387);
            images_npcserpentine_965_5_16[23] = get_internal_image(3284);
            images_npcserpentine_965_5_20[0] = get_internal_image(7671);
            images_npcserpentine_965_5_20[1] = get_internal_image(7672);
            images_npcserpentine_965_5_21[0] = get_internal_image(15435);
            images_npcserpentine_965_5_28[0] = get_internal_image(7664);
            images_npcserpentine_965_5_28[1] = get_internal_image(7665);
            images_npcserpentine_965_5_29[0] = get_internal_image(15456);
            images_npcserpentine_965_5_29[1] = get_internal_image(15458);
            images_npcserpentine_965_5_30[0] = get_internal_image(15437);
            images_npcserpentine_965_6_0[0] = get_internal_image(15413);
            images_npcserpentine_965_6_0[1] = get_internal_image(15414);
            images_npcserpentine_965_6_0[2] = get_internal_image(15415);
            images_npcserpentine_965_6_0[3] = get_internal_image(15416);
            images_npcserpentine_965_6_0[4] = get_internal_image(16198);
            images_npcserpentine_965_6_16[0] = get_internal_image(15417);
            images_npcserpentine_965_6_16[1] = get_internal_image(15418);
            images_npcserpentine_965_6_16[2] = get_internal_image(15419);
            images_npcserpentine_965_6_16[3] = get_internal_image(15420);
            images_npcserpentine_965_6_16[4] = get_internal_image(16200);
            images_npcserpentine_965_7_0[0] = get_internal_image(8699);
            images_npcserpentine_965_7_0[1] = get_internal_image(8699);
            images_npcserpentine_965_7_0[2] = get_internal_image(11695);
            images_npcserpentine_965_7_0[3] = get_internal_image(11695);
            images_npcserpentine_965_7_0[4] = get_internal_image(14454);
            images_npcserpentine_965_7_1[0] = get_internal_image(15402);
            images_npcserpentine_965_7_1[1] = get_internal_image(15402);
            images_npcserpentine_965_7_1[2] = get_internal_image(15403);
            images_npcserpentine_965_7_1[3] = get_internal_image(15403);
            images_npcserpentine_965_7_1[4] = get_internal_image(15404);
            images_npcserpentine_965_7_16[0] = get_internal_image(11706);
            images_npcserpentine_965_7_16[1] = get_internal_image(11706);
            images_npcserpentine_965_7_16[2] = get_internal_image(14527);
            images_npcserpentine_965_7_16[3] = get_internal_image(14527);
            images_npcserpentine_965_7_16[4] = get_internal_image(14533);
            images_npcserpentine_965_7_17[0] = get_internal_image(14538);
            images_npcserpentine_965_7_17[1] = get_internal_image(14538);
            images_npcserpentine_965_7_17[2] = get_internal_image(14541);
            images_npcserpentine_965_7_17[3] = get_internal_image(14541);
            images_npcserpentine_965_7_17[4] = get_internal_image(14569);
            images_npcserpentine_965_8_0[0] = get_internal_image(237);
            images_npcserpentine_965_8_0[1] = get_internal_image(14570);
            images_npcserpentine_965_8_0[2] = get_internal_image(334);
            images_npcserpentine_965_8_0[3] = get_internal_image(14570);
            images_npcserpentine_965_8_0[4] = get_internal_image(237);
            images_npcserpentine_965_8_0[5] = get_internal_image(14570);
            images_npcserpentine_965_8_0[6] = get_internal_image(334);
            images_npcserpentine_965_8_0[7] = get_internal_image(14570);
            images_npcserpentine_965_8_1[0] = get_internal_image(2628);
            images_npcserpentine_965_8_1[1] = get_internal_image(14828);
            images_npcserpentine_965_8_1[2] = get_internal_image(2630);
            images_npcserpentine_965_8_1[3] = get_internal_image(14828);
            images_npcserpentine_965_8_1[4] = get_internal_image(2628);
            images_npcserpentine_965_8_1[5] = get_internal_image(14828);
            images_npcserpentine_965_8_1[6] = get_internal_image(2630);
            images_npcserpentine_965_8_1[7] = get_internal_image(14828);
            images_npcserpentine_965_8_16[0] = get_internal_image(3034);
            images_npcserpentine_965_8_16[1] = get_internal_image(14829);
            images_npcserpentine_965_8_16[2] = get_internal_image(4959);
            images_npcserpentine_965_8_16[3] = get_internal_image(14829);
            images_npcserpentine_965_8_16[4] = get_internal_image(3034);
            images_npcserpentine_965_8_16[5] = get_internal_image(14829);
            images_npcserpentine_965_8_16[6] = get_internal_image(4959);
            images_npcserpentine_965_8_16[7] = get_internal_image(14829);
            images_npcserpentine_965_8_17[0] = get_internal_image(310);
            images_npcserpentine_965_8_17[1] = get_internal_image(14830);
            images_npcserpentine_965_8_17[2] = get_internal_image(2562);
            images_npcserpentine_965_8_17[3] = get_internal_image(14830);
            images_npcserpentine_965_8_17[4] = get_internal_image(310);
            images_npcserpentine_965_8_17[5] = get_internal_image(14830);
            images_npcserpentine_965_8_17[6] = get_internal_image(2562);
            images_npcserpentine_965_8_17[7] = get_internal_image(14830);
            images_npcserpentine_965_9_0[0] = get_internal_image(8699);
            images_npcserpentine_965_9_0[1] = get_internal_image(8699);
            images_npcserpentine_965_9_0[2] = get_internal_image(8699);
            images_npcserpentine_965_9_0[3] = get_internal_image(8699);
            images_npcserpentine_965_9_0[4] = get_internal_image(15189);
            images_npcserpentine_965_9_0[5] = get_internal_image(15271);
            images_npcserpentine_965_9_0[6] = get_internal_image(15394);
            images_npcserpentine_965_9_0[7] = get_internal_image(15396);
            images_npcserpentine_965_9_1[0] = get_internal_image(15402);
            images_npcserpentine_965_9_1[1] = get_internal_image(15402);
            images_npcserpentine_965_9_1[2] = get_internal_image(15402);
            images_npcserpentine_965_9_1[3] = get_internal_image(15402);
            images_npcserpentine_965_9_1[4] = get_internal_image(15397);
            images_npcserpentine_965_9_1[5] = get_internal_image(15398);
            images_npcserpentine_965_9_1[6] = get_internal_image(15400);
            images_npcserpentine_965_9_1[7] = get_internal_image(15401);
            images_npcserpentine_965_9_8[0] = get_internal_image(3065);
            images_npcserpentine_965_9_8[1] = get_internal_image(3065);
            images_npcserpentine_965_9_8[2] = get_internal_image(3065);
            images_npcserpentine_965_9_8[3] = get_internal_image(3065);
            images_npcserpentine_965_9_8[4] = get_internal_image(3066);
            images_npcserpentine_965_9_8[5] = get_internal_image(3067);
            images_npcserpentine_965_9_8[6] = get_internal_image(3068);
            images_npcserpentine_965_9_8[7] = get_internal_image(3070);
            images_npcserpentine_965_9_16[0] = get_internal_image(11706);
            images_npcserpentine_965_9_16[1] = get_internal_image(11706);
            images_npcserpentine_965_9_16[2] = get_internal_image(11706);
            images_npcserpentine_965_9_16[3] = get_internal_image(11706);
            images_npcserpentine_965_9_16[4] = get_internal_image(15087);
            images_npcserpentine_965_9_16[5] = get_internal_image(15177);
            images_npcserpentine_965_9_16[6] = get_internal_image(15643);
            images_npcserpentine_965_9_16[7] = get_internal_image(15887);
            images_npcserpentine_965_9_17[0] = get_internal_image(14538);
            images_npcserpentine_965_9_17[1] = get_internal_image(14538);
            images_npcserpentine_965_9_17[2] = get_internal_image(14538);
            images_npcserpentine_965_9_17[3] = get_internal_image(14538);
            images_npcserpentine_965_9_17[4] = get_internal_image(15405);
            images_npcserpentine_965_9_17[5] = get_internal_image(15406);
            images_npcserpentine_965_9_17[6] = get_internal_image(15407);
            images_npcserpentine_965_9_17[7] = get_internal_image(15408);
            images_npcserpentine_965_10_0[0] = get_internal_image(15411);
            images_npcserpentine_965_10_1[0] = get_internal_image(10995);
            images_npcserpentine_965_10_1[1] = get_internal_image(10996);
            images_npcserpentine_965_10_1[2] = get_internal_image(13756);
            images_npcserpentine_965_10_1[3] = get_internal_image(13756);
            images_npcserpentine_965_10_1[4] = get_internal_image(10996);
            images_npcserpentine_965_10_1[5] = get_internal_image(10995);
            images_npcserpentine_965_10_2[0] = get_internal_image(15560);
            images_npcserpentine_965_10_16[0] = get_internal_image(15412);
            images_npcserpentine_965_10_17[0] = get_internal_image(14534);
            images_npcserpentine_965_10_17[1] = get_internal_image(14539);
            images_npcserpentine_965_10_17[2] = get_internal_image(14540);
            images_npcserpentine_965_10_17[3] = get_internal_image(14540);
            images_npcserpentine_965_10_17[4] = get_internal_image(14539);
            images_npcserpentine_965_10_17[5] = get_internal_image(14534);
            images_npcserpentine_965_10_18[0] = get_internal_image(15562);
            images_npcserpentine_965_11_0[0] = get_internal_image(3764);
            images_npcserpentine_965_11_0[1] = get_internal_image(7673);
            images_npcserpentine_965_11_0[2] = get_internal_image(7675);
            images_npcserpentine_965_11_0[3] = get_internal_image(7692);
            images_npcserpentine_965_11_0[4] = get_internal_image(7693);
            images_npcserpentine_965_11_0[5] = get_internal_image(7692);
            images_npcserpentine_965_11_0[6] = get_internal_image(7675);
            images_npcserpentine_965_11_0[7] = get_internal_image(7692);
            images_npcserpentine_965_11_0[8] = get_internal_image(7696);
            images_npcserpentine_965_11_0[9] = get_internal_image(7692);
            images_npcserpentine_965_11_0[10] = get_internal_image(7675);
            images_npcserpentine_965_11_0[11] = get_internal_image(7673);
            images_npcserpentine_965_11_0[12] = get_internal_image(3764);
            images_npcserpentine_965_11_8[0] = get_internal_image(589);
            images_npcserpentine_965_11_16[0] = get_internal_image(3371);
            images_npcserpentine_965_11_16[1] = get_internal_image(7697);
            images_npcserpentine_965_11_16[2] = get_internal_image(7702);
            images_npcserpentine_965_11_16[3] = get_internal_image(7703);
            images_npcserpentine_965_11_16[4] = get_internal_image(7704);
            images_npcserpentine_965_11_16[5] = get_internal_image(7703);
            images_npcserpentine_965_11_16[6] = get_internal_image(7702);
            images_npcserpentine_965_11_16[7] = get_internal_image(7703);
            images_npcserpentine_965_11_16[8] = get_internal_image(7705);
            images_npcserpentine_965_11_16[9] = get_internal_image(7703);
            images_npcserpentine_965_11_16[10] = get_internal_image(7702);
            images_npcserpentine_965_11_16[11] = get_internal_image(7697);
            images_npcserpentine_965_11_16[12] = get_internal_image(3371);
            images_npcserpentine_965_12_0[0] = get_internal_image(7714);
            images_npcserpentine_965_13_0[0] = get_internal_image(7605);
            images_npcserpentine_965_13_0[1] = get_internal_image(7605);
            images_npcserpentine_965_13_0[2] = get_internal_image(7605);
            images_npcserpentine_965_13_0[3] = get_internal_image(7605);
            images_npcserpentine_965_13_0[4] = get_internal_image(7607);
            images_npcserpentine_965_13_0[5] = get_internal_image(7609);
            images_npcserpentine_965_13_0[6] = get_internal_image(7621);
            images_npcserpentine_965_13_0[7] = get_internal_image(7625);
            images_npcserpentine_965_13_0[8] = get_internal_image(7627);
            images_npcserpentine_965_13_0[9] = get_internal_image(7628);
            images_npcserpentine_965_13_0[10] = get_internal_image(7629);
            images_npcserpentine_965_14_1[0] = get_internal_image(15409);
            images_npcserpentine_965_14_17[0] = get_internal_image(15410);
            images_npcserpentine_965_15_0[0] = get_internal_image(7706);
            images_npcserpentine_965_15_1[0] = get_internal_image(7708);
            images_npcserpentine_965_15_16[0] = get_internal_image(7709);
            images_npcserpentine_965_15_17[0] = get_internal_image(7707);
            images_npcserpentine_965_16_0[0] = get_internal_image(7630);
            images_npcserpentine_965_16_0[1] = get_internal_image(7631);
            images_npcserpentine_965_16_0[2] = get_internal_image(7633);
            images_npcserpentine_965_16_0[3] = get_internal_image(7633);
            images_npcserpentine_965_16_0[4] = get_internal_image(7633);
            images_npcserpentine_965_16_0[5] = get_internal_image(7631);
            images_npcserpentine_965_16_0[6] = get_internal_image(7630);
            images_npcserpentine_965_16_16[0] = get_internal_image(7634);
            images_npcserpentine_965_16_16[1] = get_internal_image(7660);
            images_npcserpentine_965_16_16[2] = get_internal_image(7661);
            images_npcserpentine_965_16_16[3] = get_internal_image(7661);
            images_npcserpentine_965_16_16[4] = get_internal_image(7661);
            images_npcserpentine_965_16_16[5] = get_internal_image(7660);
            images_npcserpentine_965_16_16[6] = get_internal_image(7634);
            images_npcserpentine_965_17_0[0] = get_internal_image(7147);
            images_npcserpentine_965_17_16[0] = get_internal_image(7715);
            images_npcserpentine_965_17_16[1] = get_internal_image(7724);
            images_npcserpentine_965_17_16[2] = get_internal_image(7725);
            images_npcserpentine_965_17_17[0] = get_internal_image(7715);
            images_npcserpentine_965_17_17[1] = get_internal_image(7840);
            images_npcserpentine_965_17_17[2] = get_internal_image(7839);
            images_npcserpentine_965_17_17[3] = get_internal_image(7838);
            images_npcserpentine_965_17_17[4] = get_internal_image(6295);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(5, 1);
    }
};
FrameObject * create_npcserpentine_965(int x, int y)
{
    return new (Active::pool.create()) NPCSerpentine_965(x, y);
}
static Image* images_bossserpentinehead_966_0_0[5];
static Direction direction_bossserpentinehead_966_0_0 = {0, 8, 8, 0, 1, images_bossserpentinehead_966_0_0, 5};
static Image* images_bossserpentinehead_966_0_8[7];
static Direction direction_bossserpentinehead_966_0_8 = {8, 50, 50, 0, 1, images_bossserpentinehead_966_0_8, 7};
static Image* images_bossserpentinehead_966_0_16[5];
static Direction direction_bossserpentinehead_966_0_16 = {16, 8, 8, 0, 1, images_bossserpentinehead_966_0_16, 5};
static Image* images_bossserpentinehead_966_0_24[1];
static Direction direction_bossserpentinehead_966_0_24 = {24, 50, 50, 0, 1, images_bossserpentinehead_966_0_24, 1};
static Animation anim_bossserpentinehead_966_0 = {&direction_bossserpentinehead_966_0_0, &direction_bossserpentinehead_966_0_0, &direction_bossserpentinehead_966_0_0, &direction_bossserpentinehead_966_0_0, NULL, &direction_bossserpentinehead_966_0_8, &direction_bossserpentinehead_966_0_8, &direction_bossserpentinehead_966_0_8, &direction_bossserpentinehead_966_0_8, &direction_bossserpentinehead_966_0_8, &direction_bossserpentinehead_966_0_8, &direction_bossserpentinehead_966_0_8, NULL, &direction_bossserpentinehead_966_0_16, &direction_bossserpentinehead_966_0_16, &direction_bossserpentinehead_966_0_16, &direction_bossserpentinehead_966_0_16, &direction_bossserpentinehead_966_0_16, &direction_bossserpentinehead_966_0_16, &direction_bossserpentinehead_966_0_16, NULL, &direction_bossserpentinehead_966_0_24, &direction_bossserpentinehead_966_0_24, &direction_bossserpentinehead_966_0_24, &direction_bossserpentinehead_966_0_24, &direction_bossserpentinehead_966_0_24, &direction_bossserpentinehead_966_0_24, &direction_bossserpentinehead_966_0_24, NULL, &direction_bossserpentinehead_966_0_0, &direction_bossserpentinehead_966_0_0, &direction_bossserpentinehead_966_0_0};
static Image* images_bossserpentinehead_966_5_0[1];
static Direction direction_bossserpentinehead_966_5_0 = {0, 50, 50, 0, -1, images_bossserpentinehead_966_5_0, 1};
static Image* images_bossserpentinehead_966_5_16[1];
static Direction direction_bossserpentinehead_966_5_16 = {16, 50, 50, 0, -1, images_bossserpentinehead_966_5_16, 1};
static Animation anim_bossserpentinehead_966_5 = {&direction_bossserpentinehead_966_5_0, &direction_bossserpentinehead_966_5_0, &direction_bossserpentinehead_966_5_0, &direction_bossserpentinehead_966_5_0, &direction_bossserpentinehead_966_5_0, &direction_bossserpentinehead_966_5_0, &direction_bossserpentinehead_966_5_0, &direction_bossserpentinehead_966_5_0, NULL, &direction_bossserpentinehead_966_5_16, &direction_bossserpentinehead_966_5_16, &direction_bossserpentinehead_966_5_16, &direction_bossserpentinehead_966_5_16, &direction_bossserpentinehead_966_5_16, &direction_bossserpentinehead_966_5_16, &direction_bossserpentinehead_966_5_16, &direction_bossserpentinehead_966_5_16, &direction_bossserpentinehead_966_5_16, &direction_bossserpentinehead_966_5_16, &direction_bossserpentinehead_966_5_16, &direction_bossserpentinehead_966_5_16, &direction_bossserpentinehead_966_5_16, &direction_bossserpentinehead_966_5_16, &direction_bossserpentinehead_966_5_16, NULL, &direction_bossserpentinehead_966_5_0, &direction_bossserpentinehead_966_5_0, &direction_bossserpentinehead_966_5_0, &direction_bossserpentinehead_966_5_0, &direction_bossserpentinehead_966_5_0, &direction_bossserpentinehead_966_5_0, &direction_bossserpentinehead_966_5_0};
static Image* images_bossserpentinehead_966_7_0[1];
static Direction direction_bossserpentinehead_966_7_0 = {0, 50, 50, 0, -1, images_bossserpentinehead_966_7_0, 1};
static Image* images_bossserpentinehead_966_7_16[1];
static Direction direction_bossserpentinehead_966_7_16 = {16, 50, 50, 0, -1, images_bossserpentinehead_966_7_16, 1};
static Animation anim_bossserpentinehead_966_7 = {&direction_bossserpentinehead_966_7_0, &direction_bossserpentinehead_966_7_0, &direction_bossserpentinehead_966_7_0, &direction_bossserpentinehead_966_7_0, &direction_bossserpentinehead_966_7_0, &direction_bossserpentinehead_966_7_0, &direction_bossserpentinehead_966_7_0, &direction_bossserpentinehead_966_7_0, NULL, &direction_bossserpentinehead_966_7_16, &direction_bossserpentinehead_966_7_16, &direction_bossserpentinehead_966_7_16, &direction_bossserpentinehead_966_7_16, &direction_bossserpentinehead_966_7_16, &direction_bossserpentinehead_966_7_16, &direction_bossserpentinehead_966_7_16, &direction_bossserpentinehead_966_7_16, &direction_bossserpentinehead_966_7_16, &direction_bossserpentinehead_966_7_16, &direction_bossserpentinehead_966_7_16, &direction_bossserpentinehead_966_7_16, &direction_bossserpentinehead_966_7_16, &direction_bossserpentinehead_966_7_16, &direction_bossserpentinehead_966_7_16, NULL, &direction_bossserpentinehead_966_7_0, &direction_bossserpentinehead_966_7_0, &direction_bossserpentinehead_966_7_0, &direction_bossserpentinehead_966_7_0, &direction_bossserpentinehead_966_7_0, &direction_bossserpentinehead_966_7_0, &direction_bossserpentinehead_966_7_0};
static Image* images_bossserpentinehead_966_8_0[1];
static Direction direction_bossserpentinehead_966_8_0 = {0, 50, 50, 0, -1, images_bossserpentinehead_966_8_0, 1};
static Image* images_bossserpentinehead_966_8_16[1];
static Direction direction_bossserpentinehead_966_8_16 = {16, 50, 50, 0, -1, images_bossserpentinehead_966_8_16, 1};
static Animation anim_bossserpentinehead_966_8 = {&direction_bossserpentinehead_966_8_0, &direction_bossserpentinehead_966_8_0, &direction_bossserpentinehead_966_8_0, &direction_bossserpentinehead_966_8_0, &direction_bossserpentinehead_966_8_0, &direction_bossserpentinehead_966_8_0, &direction_bossserpentinehead_966_8_0, &direction_bossserpentinehead_966_8_0, NULL, &direction_bossserpentinehead_966_8_16, &direction_bossserpentinehead_966_8_16, &direction_bossserpentinehead_966_8_16, &direction_bossserpentinehead_966_8_16, &direction_bossserpentinehead_966_8_16, &direction_bossserpentinehead_966_8_16, &direction_bossserpentinehead_966_8_16, &direction_bossserpentinehead_966_8_16, &direction_bossserpentinehead_966_8_16, &direction_bossserpentinehead_966_8_16, &direction_bossserpentinehead_966_8_16, &direction_bossserpentinehead_966_8_16, &direction_bossserpentinehead_966_8_16, &direction_bossserpentinehead_966_8_16, &direction_bossserpentinehead_966_8_16, NULL, &direction_bossserpentinehead_966_8_0, &direction_bossserpentinehead_966_8_0, &direction_bossserpentinehead_966_8_0, &direction_bossserpentinehead_966_8_0, &direction_bossserpentinehead_966_8_0, &direction_bossserpentinehead_966_8_0, &direction_bossserpentinehead_966_8_0};
static Image* images_bossserpentinehead_966_9_0[3];
static Direction direction_bossserpentinehead_966_9_0 = {0, 50, 50, 0, -1, images_bossserpentinehead_966_9_0, 3};
static Animation anim_bossserpentinehead_966_9 = {&direction_bossserpentinehead_966_9_0, &direction_bossserpentinehead_966_9_0, &direction_bossserpentinehead_966_9_0, &direction_bossserpentinehead_966_9_0, &direction_bossserpentinehead_966_9_0, &direction_bossserpentinehead_966_9_0, &direction_bossserpentinehead_966_9_0, &direction_bossserpentinehead_966_9_0, &direction_bossserpentinehead_966_9_0, &direction_bossserpentinehead_966_9_0, &direction_bossserpentinehead_966_9_0, &direction_bossserpentinehead_966_9_0, &direction_bossserpentinehead_966_9_0, &direction_bossserpentinehead_966_9_0, &direction_bossserpentinehead_966_9_0, &direction_bossserpentinehead_966_9_0, NULL, &direction_bossserpentinehead_966_9_0, &direction_bossserpentinehead_966_9_0, &direction_bossserpentinehead_966_9_0, &direction_bossserpentinehead_966_9_0, &direction_bossserpentinehead_966_9_0, &direction_bossserpentinehead_966_9_0, &direction_bossserpentinehead_966_9_0, &direction_bossserpentinehead_966_9_0, &direction_bossserpentinehead_966_9_0, &direction_bossserpentinehead_966_9_0, &direction_bossserpentinehead_966_9_0, &direction_bossserpentinehead_966_9_0, &direction_bossserpentinehead_966_9_0, &direction_bossserpentinehead_966_9_0, &direction_bossserpentinehead_966_9_0};
static Image* images_bossserpentinehead_966_10_0[2];
static Direction direction_bossserpentinehead_966_10_0 = {0, 50, 50, 0, -1, images_bossserpentinehead_966_10_0, 2};
static Image* images_bossserpentinehead_966_10_16[2];
static Direction direction_bossserpentinehead_966_10_16 = {16, 50, 50, 0, -1, images_bossserpentinehead_966_10_16, 2};
static Animation anim_bossserpentinehead_966_10 = {&direction_bossserpentinehead_966_10_0, &direction_bossserpentinehead_966_10_0, &direction_bossserpentinehead_966_10_0, &direction_bossserpentinehead_966_10_0, &direction_bossserpentinehead_966_10_0, &direction_bossserpentinehead_966_10_0, &direction_bossserpentinehead_966_10_0, &direction_bossserpentinehead_966_10_0, NULL, &direction_bossserpentinehead_966_10_16, &direction_bossserpentinehead_966_10_16, &direction_bossserpentinehead_966_10_16, &direction_bossserpentinehead_966_10_16, &direction_bossserpentinehead_966_10_16, &direction_bossserpentinehead_966_10_16, &direction_bossserpentinehead_966_10_16, &direction_bossserpentinehead_966_10_16, &direction_bossserpentinehead_966_10_16, &direction_bossserpentinehead_966_10_16, &direction_bossserpentinehead_966_10_16, &direction_bossserpentinehead_966_10_16, &direction_bossserpentinehead_966_10_16, &direction_bossserpentinehead_966_10_16, &direction_bossserpentinehead_966_10_16, NULL, &direction_bossserpentinehead_966_10_0, &direction_bossserpentinehead_966_10_0, &direction_bossserpentinehead_966_10_0, &direction_bossserpentinehead_966_10_0, &direction_bossserpentinehead_966_10_0, &direction_bossserpentinehead_966_10_0, &direction_bossserpentinehead_966_10_0};
static Image* images_bossserpentinehead_966_11_8[3];
static Direction direction_bossserpentinehead_966_11_8 = {8, 50, 50, 0, -1, images_bossserpentinehead_966_11_8, 3};
static Animation anim_bossserpentinehead_966_11 = {&direction_bossserpentinehead_966_11_8, &direction_bossserpentinehead_966_11_8, &direction_bossserpentinehead_966_11_8, &direction_bossserpentinehead_966_11_8, &direction_bossserpentinehead_966_11_8, &direction_bossserpentinehead_966_11_8, &direction_bossserpentinehead_966_11_8, &direction_bossserpentinehead_966_11_8, &direction_bossserpentinehead_966_11_8, &direction_bossserpentinehead_966_11_8, &direction_bossserpentinehead_966_11_8, &direction_bossserpentinehead_966_11_8, &direction_bossserpentinehead_966_11_8, &direction_bossserpentinehead_966_11_8, &direction_bossserpentinehead_966_11_8, &direction_bossserpentinehead_966_11_8, &direction_bossserpentinehead_966_11_8, &direction_bossserpentinehead_966_11_8, &direction_bossserpentinehead_966_11_8, &direction_bossserpentinehead_966_11_8, &direction_bossserpentinehead_966_11_8, &direction_bossserpentinehead_966_11_8, &direction_bossserpentinehead_966_11_8, &direction_bossserpentinehead_966_11_8, NULL, &direction_bossserpentinehead_966_11_8, &direction_bossserpentinehead_966_11_8, &direction_bossserpentinehead_966_11_8, &direction_bossserpentinehead_966_11_8, &direction_bossserpentinehead_966_11_8, &direction_bossserpentinehead_966_11_8, &direction_bossserpentinehead_966_11_8};
static Image* images_bossserpentinehead_966_12_0[1];
static Direction direction_bossserpentinehead_966_12_0 = {0, 50, 50, 0, -1, images_bossserpentinehead_966_12_0, 1};
static Image* images_bossserpentinehead_966_12_16[1];
static Direction direction_bossserpentinehead_966_12_16 = {16, 50, 50, 0, -1, images_bossserpentinehead_966_12_16, 1};
static Animation anim_bossserpentinehead_966_12 = {&direction_bossserpentinehead_966_12_0, &direction_bossserpentinehead_966_12_0, &direction_bossserpentinehead_966_12_0, &direction_bossserpentinehead_966_12_0, &direction_bossserpentinehead_966_12_0, &direction_bossserpentinehead_966_12_0, &direction_bossserpentinehead_966_12_0, &direction_bossserpentinehead_966_12_0, NULL, &direction_bossserpentinehead_966_12_16, &direction_bossserpentinehead_966_12_16, &direction_bossserpentinehead_966_12_16, &direction_bossserpentinehead_966_12_16, &direction_bossserpentinehead_966_12_16, &direction_bossserpentinehead_966_12_16, &direction_bossserpentinehead_966_12_16, &direction_bossserpentinehead_966_12_16, &direction_bossserpentinehead_966_12_16, &direction_bossserpentinehead_966_12_16, &direction_bossserpentinehead_966_12_16, &direction_bossserpentinehead_966_12_16, &direction_bossserpentinehead_966_12_16, &direction_bossserpentinehead_966_12_16, &direction_bossserpentinehead_966_12_16, NULL, &direction_bossserpentinehead_966_12_0, &direction_bossserpentinehead_966_12_0, &direction_bossserpentinehead_966_12_0, &direction_bossserpentinehead_966_12_0, &direction_bossserpentinehead_966_12_0, &direction_bossserpentinehead_966_12_0, &direction_bossserpentinehead_966_12_0};
static Image* images_bossserpentinehead_966_13_0[10];
static Direction direction_bossserpentinehead_966_13_0 = {0, 25, 25, 0, 1, images_bossserpentinehead_966_13_0, 10};
static Animation anim_bossserpentinehead_966_13 = {&direction_bossserpentinehead_966_13_0, &direction_bossserpentinehead_966_13_0, &direction_bossserpentinehead_966_13_0, &direction_bossserpentinehead_966_13_0, &direction_bossserpentinehead_966_13_0, &direction_bossserpentinehead_966_13_0, &direction_bossserpentinehead_966_13_0, &direction_bossserpentinehead_966_13_0, &direction_bossserpentinehead_966_13_0, &direction_bossserpentinehead_966_13_0, &direction_bossserpentinehead_966_13_0, &direction_bossserpentinehead_966_13_0, &direction_bossserpentinehead_966_13_0, &direction_bossserpentinehead_966_13_0, &direction_bossserpentinehead_966_13_0, &direction_bossserpentinehead_966_13_0, NULL, &direction_bossserpentinehead_966_13_0, &direction_bossserpentinehead_966_13_0, &direction_bossserpentinehead_966_13_0, &direction_bossserpentinehead_966_13_0, &direction_bossserpentinehead_966_13_0, &direction_bossserpentinehead_966_13_0, &direction_bossserpentinehead_966_13_0, &direction_bossserpentinehead_966_13_0, &direction_bossserpentinehead_966_13_0, &direction_bossserpentinehead_966_13_0, &direction_bossserpentinehead_966_13_0, &direction_bossserpentinehead_966_13_0, &direction_bossserpentinehead_966_13_0, &direction_bossserpentinehead_966_13_0, &direction_bossserpentinehead_966_13_0};
static Animation * anim_array_bossserpentinehead_966[14] = {&anim_bossserpentinehead_966_0, NULL, NULL, NULL, NULL, &anim_bossserpentinehead_966_5, NULL, &anim_bossserpentinehead_966_7, &anim_bossserpentinehead_966_8, &anim_bossserpentinehead_966_9, &anim_bossserpentinehead_966_10, &anim_bossserpentinehead_966_11, &anim_bossserpentinehead_966_12, &anim_bossserpentinehead_966_13};
static Animations anim_bossserpentinehead_966 = {14, &anim_array_bossserpentinehead_966[0]};
static bool anim_bossserpentinehead_966_initialized;
class BossSerpentineHead_966 : public Active
{
public:
    BossSerpentineHead_966(int x, int y) : Active(x, y, BossSerpentineHead_966_type)
    {
        // qualifiers: 29
#ifndef NDEBUG
        name = std::string("Boss_SerpentineHead", 19);
#endif
        this->animations = &anim_bossserpentinehead_966;
        if (!anim_bossserpentinehead_966_initialized) {
            anim_bossserpentinehead_966_initialized = true;
            images_bossserpentinehead_966_0_0[0] = get_internal_image(3640);
            images_bossserpentinehead_966_0_0[1] = get_internal_image(3674);
            images_bossserpentinehead_966_0_0[2] = get_internal_image(3675);
            images_bossserpentinehead_966_0_0[3] = get_internal_image(3676);
            images_bossserpentinehead_966_0_0[4] = get_internal_image(3677);
            images_bossserpentinehead_966_0_8[0] = get_internal_image(3677);
            images_bossserpentinehead_966_0_8[1] = get_internal_image(3621);
            images_bossserpentinehead_966_0_8[2] = get_internal_image(3640);
            images_bossserpentinehead_966_0_8[3] = get_internal_image(3674);
            images_bossserpentinehead_966_0_8[4] = get_internal_image(3675);
            images_bossserpentinehead_966_0_8[5] = get_internal_image(3676);
            images_bossserpentinehead_966_0_8[6] = get_internal_image(3677);
            images_bossserpentinehead_966_0_16[0] = get_internal_image(3639);
            images_bossserpentinehead_966_0_16[1] = get_internal_image(3678);
            images_bossserpentinehead_966_0_16[2] = get_internal_image(3846);
            images_bossserpentinehead_966_0_16[3] = get_internal_image(3886);
            images_bossserpentinehead_966_0_16[4] = get_internal_image(3890);
            images_bossserpentinehead_966_0_24[0] = get_internal_image(3621);
            images_bossserpentinehead_966_5_0[0] = get_internal_image(3905);
            images_bossserpentinehead_966_5_16[0] = get_internal_image(3910);
            images_bossserpentinehead_966_7_0[0] = get_internal_image(3912);
            images_bossserpentinehead_966_7_16[0] = get_internal_image(3908);
            images_bossserpentinehead_966_8_0[0] = get_internal_image(3929);
            images_bossserpentinehead_966_8_16[0] = get_internal_image(3913);
            images_bossserpentinehead_966_9_0[0] = get_internal_image(1511);
            images_bossserpentinehead_966_9_0[1] = get_internal_image(1508);
            images_bossserpentinehead_966_9_0[2] = get_internal_image(1536);
            images_bossserpentinehead_966_10_0[0] = get_internal_image(3497);
            images_bossserpentinehead_966_10_0[1] = get_internal_image(3628);
            images_bossserpentinehead_966_10_16[0] = get_internal_image(3627);
            images_bossserpentinehead_966_10_16[1] = get_internal_image(3629);
            images_bossserpentinehead_966_11_8[0] = get_internal_image(3498);
            images_bossserpentinehead_966_11_8[1] = get_internal_image(3621);
            images_bossserpentinehead_966_11_8[2] = get_internal_image(3616);
            images_bossserpentinehead_966_12_0[0] = get_internal_image(3637);
            images_bossserpentinehead_966_12_16[0] = get_internal_image(3638);
            images_bossserpentinehead_966_13_0[0] = get_internal_image(344);
            images_bossserpentinehead_966_13_0[1] = get_internal_image(357);
            images_bossserpentinehead_966_13_0[2] = get_internal_image(360);
            images_bossserpentinehead_966_13_0[3] = get_internal_image(361);
            images_bossserpentinehead_966_13_0[4] = get_internal_image(362);
            images_bossserpentinehead_966_13_0[5] = get_internal_image(468);
            images_bossserpentinehead_966_13_0[6] = get_internal_image(475);
            images_bossserpentinehead_966_13_0[7] = get_internal_image(477);
            images_bossserpentinehead_966_13_0[8] = get_internal_image(500);
            images_bossserpentinehead_966_13_0[9] = get_internal_image(500);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(16);
        create_alterables();
        alterables->values.set(0, -30);
        alterables->values.set(7, -1);
        alterables->values.set(8, 180);
        alterables->values.set(9, 12);
        alterables->values.set(10, -1);
    }
};
FrameObject * create_bossserpentinehead_966(int x, int y)
{
    return new (Active::pool.create()) BossSerpentineHead_966(x, y);
}
static Image* images_levelmovingplatform3_967_0_0[1];
static Direction direction_levelmovingplatform3_967_0_0 = {0, 50, 50, 0, 1, images_levelmovingplatform3_967_0_0, 1};
static Animation anim_levelmovingplatform3_967_0 = {&direction_levelmovingplatform3_967_0_0, &direction_levelmovingplatform3_967_0_0, &direction_levelmovingplatform3_967_0_0, &direction_levelmovingplatform3_967_0_0, &direction_levelmovingplatform3_967_0_0, &direction_levelmovingplatform3_967_0_0, &direction_levelmovingplatform3_967_0_0, &direction_levelmovingplatform3_967_0_0, &direction_levelmovingplatform3_967_0_0, &direction_levelmovingplatform3_967_0_0, &direction_levelmovingplatform3_967_0_0, &direction_levelmovingplatform3_967_0_0, &direction_levelmovingplatform3_967_0_0, &direction_levelmovingplatform3_967_0_0, &direction_levelmovingplatform3_967_0_0, &direction_levelmovingplatform3_967_0_0, NULL, &direction_levelmovingplatform3_967_0_0, &direction_levelmovingplatform3_967_0_0, &direction_levelmovingplatform3_967_0_0, &direction_levelmovingplatform3_967_0_0, &direction_levelmovingplatform3_967_0_0, &direction_levelmovingplatform3_967_0_0, &direction_levelmovingplatform3_967_0_0, &direction_levelmovingplatform3_967_0_0, &direction_levelmovingplatform3_967_0_0, &direction_levelmovingplatform3_967_0_0, &direction_levelmovingplatform3_967_0_0, &direction_levelmovingplatform3_967_0_0, &direction_levelmovingplatform3_967_0_0, &direction_levelmovingplatform3_967_0_0, &direction_levelmovingplatform3_967_0_0};
static Animation * anim_array_levelmovingplatform3_967[1] = {&anim_levelmovingplatform3_967_0};
static Animations anim_levelmovingplatform3_967 = {1, &anim_array_levelmovingplatform3_967[0]};
static bool anim_levelmovingplatform3_967_initialized;
class LevelMovingPlatform3_967 : public Active
{
public:
    LevelMovingPlatform3_967(int x, int y) : Active(x, y, LevelMovingPlatform3_967_type)
    {
        // qualifiers: 15, 16, 19, 20
#ifndef NDEBUG
        name = std::string("Level_MovingPlatform 3", 22);
#endif
        this->animations = &anim_levelmovingplatform3_967;
        if (!anim_levelmovingplatform3_967_initialized) {
            anim_levelmovingplatform3_967_initialized = true;
            images_levelmovingplatform3_967_0_0[0] = get_internal_image(9212);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(5, 1);
        alterables->values.set(6, 100);
        alterables->values.set(7, 1);
    }
};
FrameObject * create_levelmovingplatform3_967(int x, int y)
{
    return new (Active::pool.create()) LevelMovingPlatform3_967(x, y);
}
static Image* images_hazardspikesup_968_0_0[1];
static Direction direction_hazardspikesup_968_0_0 = {0, 50, 50, 0, 1, images_hazardspikesup_968_0_0, 1};
static Animation anim_hazardspikesup_968_0 = {&direction_hazardspikesup_968_0_0, &direction_hazardspikesup_968_0_0, &direction_hazardspikesup_968_0_0, &direction_hazardspikesup_968_0_0, &direction_hazardspikesup_968_0_0, &direction_hazardspikesup_968_0_0, &direction_hazardspikesup_968_0_0, &direction_hazardspikesup_968_0_0, &direction_hazardspikesup_968_0_0, &direction_hazardspikesup_968_0_0, &direction_hazardspikesup_968_0_0, &direction_hazardspikesup_968_0_0, &direction_hazardspikesup_968_0_0, &direction_hazardspikesup_968_0_0, &direction_hazardspikesup_968_0_0, &direction_hazardspikesup_968_0_0, NULL, &direction_hazardspikesup_968_0_0, &direction_hazardspikesup_968_0_0, &direction_hazardspikesup_968_0_0, &direction_hazardspikesup_968_0_0, &direction_hazardspikesup_968_0_0, &direction_hazardspikesup_968_0_0, &direction_hazardspikesup_968_0_0, &direction_hazardspikesup_968_0_0, &direction_hazardspikesup_968_0_0, &direction_hazardspikesup_968_0_0, &direction_hazardspikesup_968_0_0, &direction_hazardspikesup_968_0_0, &direction_hazardspikesup_968_0_0, &direction_hazardspikesup_968_0_0, &direction_hazardspikesup_968_0_0};
static Animation * anim_array_hazardspikesup_968[1] = {&anim_hazardspikesup_968_0};
static Animations anim_hazardspikesup_968 = {1, &anim_array_hazardspikesup_968[0]};
static bool anim_hazardspikesup_968_initialized;
class HazardSpikesUp_968 : public Active
{
public:
    HazardSpikesUp_968(int x, int y) : Active(x, y, HazardSpikesUp_968_type)
    {
        // qualifiers: 14, 16
#ifndef NDEBUG
        name = std::string("Hazard_Spikes_Up", 16);
#endif
        this->animations = &anim_hazardspikesup_968;
        if (!anim_hazardspikesup_968_initialized) {
            anim_hazardspikesup_968_initialized = true;
            images_hazardspikesup_968_0_0[0] = get_internal_image(6552);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_hazardspikesup_968(int x, int y)
{
    return new (Active::pool.create()) HazardSpikesUp_968(x, y);
}
static Image* images_breakablerock_969_0_0[1];
static Direction direction_breakablerock_969_0_0 = {0, 100, 100, 0, 1, images_breakablerock_969_0_0, 1};
static Animation anim_breakablerock_969_0 = {&direction_breakablerock_969_0_0, &direction_breakablerock_969_0_0, &direction_breakablerock_969_0_0, &direction_breakablerock_969_0_0, &direction_breakablerock_969_0_0, &direction_breakablerock_969_0_0, &direction_breakablerock_969_0_0, &direction_breakablerock_969_0_0, &direction_breakablerock_969_0_0, &direction_breakablerock_969_0_0, &direction_breakablerock_969_0_0, &direction_breakablerock_969_0_0, &direction_breakablerock_969_0_0, &direction_breakablerock_969_0_0, &direction_breakablerock_969_0_0, &direction_breakablerock_969_0_0, NULL, &direction_breakablerock_969_0_0, &direction_breakablerock_969_0_0, &direction_breakablerock_969_0_0, &direction_breakablerock_969_0_0, &direction_breakablerock_969_0_0, &direction_breakablerock_969_0_0, &direction_breakablerock_969_0_0, &direction_breakablerock_969_0_0, &direction_breakablerock_969_0_0, &direction_breakablerock_969_0_0, &direction_breakablerock_969_0_0, &direction_breakablerock_969_0_0, &direction_breakablerock_969_0_0, &direction_breakablerock_969_0_0, &direction_breakablerock_969_0_0};
static Animation * anim_array_breakablerock_969[1] = {&anim_breakablerock_969_0};
static Animations anim_breakablerock_969 = {1, &anim_array_breakablerock_969[0]};
static bool anim_breakablerock_969_initialized;
class BreakableRock_969 : public Active
{
public:
    BreakableRock_969(int x, int y) : Active(x, y, BreakableRock_969_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("BreakableRock", 13);
#endif
        this->animations = &anim_breakablerock_969;
        if (!anim_breakablerock_969_initialized) {
            anim_breakablerock_969_initialized = true;
            images_breakablerock_969_0_0[0] = get_internal_image(2407);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_breakablerock_969(int x, int y)
{
    return new (Active::pool.create()) BreakableRock_969(x, y);
}
static Image* images_minibosswretchnidbase_970_0_0[1];
static Direction direction_minibosswretchnidbase_970_0_0 = {0, 50, 50, 0, 1, images_minibosswretchnidbase_970_0_0, 1};
static Animation anim_minibosswretchnidbase_970_0 = {&direction_minibosswretchnidbase_970_0_0, &direction_minibosswretchnidbase_970_0_0, &direction_minibosswretchnidbase_970_0_0, &direction_minibosswretchnidbase_970_0_0, &direction_minibosswretchnidbase_970_0_0, &direction_minibosswretchnidbase_970_0_0, &direction_minibosswretchnidbase_970_0_0, &direction_minibosswretchnidbase_970_0_0, &direction_minibosswretchnidbase_970_0_0, &direction_minibosswretchnidbase_970_0_0, &direction_minibosswretchnidbase_970_0_0, &direction_minibosswretchnidbase_970_0_0, &direction_minibosswretchnidbase_970_0_0, &direction_minibosswretchnidbase_970_0_0, &direction_minibosswretchnidbase_970_0_0, &direction_minibosswretchnidbase_970_0_0, NULL, &direction_minibosswretchnidbase_970_0_0, &direction_minibosswretchnidbase_970_0_0, &direction_minibosswretchnidbase_970_0_0, &direction_minibosswretchnidbase_970_0_0, &direction_minibosswretchnidbase_970_0_0, &direction_minibosswretchnidbase_970_0_0, &direction_minibosswretchnidbase_970_0_0, &direction_minibosswretchnidbase_970_0_0, &direction_minibosswretchnidbase_970_0_0, &direction_minibosswretchnidbase_970_0_0, &direction_minibosswretchnidbase_970_0_0, &direction_minibosswretchnidbase_970_0_0, &direction_minibosswretchnidbase_970_0_0, &direction_minibosswretchnidbase_970_0_0, &direction_minibosswretchnidbase_970_0_0};
static Image* images_minibosswretchnidbase_970_10_0[2];
static Direction direction_minibosswretchnidbase_970_10_0 = {0, 50, 50, 0, -1, images_minibosswretchnidbase_970_10_0, 2};
static Animation anim_minibosswretchnidbase_970_10 = {&direction_minibosswretchnidbase_970_10_0, &direction_minibosswretchnidbase_970_10_0, &direction_minibosswretchnidbase_970_10_0, &direction_minibosswretchnidbase_970_10_0, &direction_minibosswretchnidbase_970_10_0, &direction_minibosswretchnidbase_970_10_0, &direction_minibosswretchnidbase_970_10_0, &direction_minibosswretchnidbase_970_10_0, &direction_minibosswretchnidbase_970_10_0, &direction_minibosswretchnidbase_970_10_0, &direction_minibosswretchnidbase_970_10_0, &direction_minibosswretchnidbase_970_10_0, &direction_minibosswretchnidbase_970_10_0, &direction_minibosswretchnidbase_970_10_0, &direction_minibosswretchnidbase_970_10_0, &direction_minibosswretchnidbase_970_10_0, NULL, &direction_minibosswretchnidbase_970_10_0, &direction_minibosswretchnidbase_970_10_0, &direction_minibosswretchnidbase_970_10_0, &direction_minibosswretchnidbase_970_10_0, &direction_minibosswretchnidbase_970_10_0, &direction_minibosswretchnidbase_970_10_0, &direction_minibosswretchnidbase_970_10_0, &direction_minibosswretchnidbase_970_10_0, &direction_minibosswretchnidbase_970_10_0, &direction_minibosswretchnidbase_970_10_0, &direction_minibosswretchnidbase_970_10_0, &direction_minibosswretchnidbase_970_10_0, &direction_minibosswretchnidbase_970_10_0, &direction_minibosswretchnidbase_970_10_0, &direction_minibosswretchnidbase_970_10_0};
static Animation * anim_array_minibosswretchnidbase_970[11] = {&anim_minibosswretchnidbase_970_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_minibosswretchnidbase_970_10};
static Animations anim_minibosswretchnidbase_970 = {11, &anim_array_minibosswretchnidbase_970[0]};
static bool anim_minibosswretchnidbase_970_initialized;
class MinibossWretchnidBase_970 : public Active
{
public:
    MinibossWretchnidBase_970(int x, int y) : Active(x, y, MinibossWretchnidBase_970_type)
    {
        // qualifiers: 29
#ifndef NDEBUG
        name = std::string("Miniboss_WretchnidBase", 22);
#endif
        this->animations = &anim_minibosswretchnidbase_970;
        if (!anim_minibosswretchnidbase_970_initialized) {
            anim_minibosswretchnidbase_970_initialized = true;
            images_minibosswretchnidbase_970_0_0[0] = get_internal_image(1483);
            images_minibosswretchnidbase_970_10_0[0] = get_internal_image(1513);
            images_minibosswretchnidbase_970_10_0[1] = get_internal_image(76);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(3, 25);
        alterables->values.set(4, 1);
        alterables->values.set(5, 270);
    }
};
FrameObject * create_minibosswretchnidbase_970(int x, int y)
{
    return new (Active::pool.create()) MinibossWretchnidBase_970(x, y);
}
static Image* images_minibosswretchnidturret_971_0_0[1];
static Direction direction_minibosswretchnidturret_971_0_0 = {0, 50, 50, 0, 1, images_minibosswretchnidturret_971_0_0, 1};
static Animation anim_minibosswretchnidturret_971_0 = {&direction_minibosswretchnidturret_971_0_0, &direction_minibosswretchnidturret_971_0_0, &direction_minibosswretchnidturret_971_0_0, &direction_minibosswretchnidturret_971_0_0, &direction_minibosswretchnidturret_971_0_0, &direction_minibosswretchnidturret_971_0_0, &direction_minibosswretchnidturret_971_0_0, &direction_minibosswretchnidturret_971_0_0, &direction_minibosswretchnidturret_971_0_0, &direction_minibosswretchnidturret_971_0_0, &direction_minibosswretchnidturret_971_0_0, &direction_minibosswretchnidturret_971_0_0, &direction_minibosswretchnidturret_971_0_0, &direction_minibosswretchnidturret_971_0_0, &direction_minibosswretchnidturret_971_0_0, &direction_minibosswretchnidturret_971_0_0, NULL, &direction_minibosswretchnidturret_971_0_0, &direction_minibosswretchnidturret_971_0_0, &direction_minibosswretchnidturret_971_0_0, &direction_minibosswretchnidturret_971_0_0, &direction_minibosswretchnidturret_971_0_0, &direction_minibosswretchnidturret_971_0_0, &direction_minibosswretchnidturret_971_0_0, &direction_minibosswretchnidturret_971_0_0, &direction_minibosswretchnidturret_971_0_0, &direction_minibosswretchnidturret_971_0_0, &direction_minibosswretchnidturret_971_0_0, &direction_minibosswretchnidturret_971_0_0, &direction_minibosswretchnidturret_971_0_0, &direction_minibosswretchnidturret_971_0_0, &direction_minibosswretchnidturret_971_0_0};
static Image* images_minibosswretchnidturret_971_7_0[3];
static Direction direction_minibosswretchnidturret_971_7_0 = {0, 50, 50, 0, -1, images_minibosswretchnidturret_971_7_0, 3};
static Animation anim_minibosswretchnidturret_971_7 = {&direction_minibosswretchnidturret_971_7_0, &direction_minibosswretchnidturret_971_7_0, &direction_minibosswretchnidturret_971_7_0, &direction_minibosswretchnidturret_971_7_0, &direction_minibosswretchnidturret_971_7_0, &direction_minibosswretchnidturret_971_7_0, &direction_minibosswretchnidturret_971_7_0, &direction_minibosswretchnidturret_971_7_0, &direction_minibosswretchnidturret_971_7_0, &direction_minibosswretchnidturret_971_7_0, &direction_minibosswretchnidturret_971_7_0, &direction_minibosswretchnidturret_971_7_0, &direction_minibosswretchnidturret_971_7_0, &direction_minibosswretchnidturret_971_7_0, &direction_minibosswretchnidturret_971_7_0, &direction_minibosswretchnidturret_971_7_0, NULL, &direction_minibosswretchnidturret_971_7_0, &direction_minibosswretchnidturret_971_7_0, &direction_minibosswretchnidturret_971_7_0, &direction_minibosswretchnidturret_971_7_0, &direction_minibosswretchnidturret_971_7_0, &direction_minibosswretchnidturret_971_7_0, &direction_minibosswretchnidturret_971_7_0, &direction_minibosswretchnidturret_971_7_0, &direction_minibosswretchnidturret_971_7_0, &direction_minibosswretchnidturret_971_7_0, &direction_minibosswretchnidturret_971_7_0, &direction_minibosswretchnidturret_971_7_0, &direction_minibosswretchnidturret_971_7_0, &direction_minibosswretchnidturret_971_7_0, &direction_minibosswretchnidturret_971_7_0};
static Animation * anim_array_minibosswretchnidturret_971[8] = {&anim_minibosswretchnidturret_971_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_minibosswretchnidturret_971_7};
static Animations anim_minibosswretchnidturret_971 = {8, &anim_array_minibosswretchnidturret_971[0]};
static bool anim_minibosswretchnidturret_971_initialized;
class MinibossWretchnidTurret_971 : public Active
{
public:
    MinibossWretchnidTurret_971(int x, int y) : Active(x, y, MinibossWretchnidTurret_971_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Miniboss_WretchnidTurret", 24);
#endif
        this->animations = &anim_minibosswretchnidturret_971;
        if (!anim_minibosswretchnidturret_971_initialized) {
            anim_minibosswretchnidturret_971_initialized = true;
            images_minibosswretchnidturret_971_0_0[0] = get_internal_image(1976);
            images_minibosswretchnidturret_971_7_0[0] = get_internal_image(215);
            images_minibosswretchnidturret_971_7_0[1] = get_internal_image(231);
            images_minibosswretchnidturret_971_7_0[2] = get_internal_image(263);
        }
        active_flags |= AUTO_ROTATE;
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_minibosswretchnidturret_971(int x, int y)
{
    return new (Active::pool.create()) MinibossWretchnidTurret_971(x, y);
}
static Image* images_minibosswretchnidweakspot_972_0_0[1];
static Direction direction_minibosswretchnidweakspot_972_0_0 = {0, 50, 50, 0, 1, images_minibosswretchnidweakspot_972_0_0, 1};
static Animation anim_minibosswretchnidweakspot_972_0 = {&direction_minibosswretchnidweakspot_972_0_0, &direction_minibosswretchnidweakspot_972_0_0, &direction_minibosswretchnidweakspot_972_0_0, &direction_minibosswretchnidweakspot_972_0_0, &direction_minibosswretchnidweakspot_972_0_0, &direction_minibosswretchnidweakspot_972_0_0, &direction_minibosswretchnidweakspot_972_0_0, &direction_minibosswretchnidweakspot_972_0_0, &direction_minibosswretchnidweakspot_972_0_0, &direction_minibosswretchnidweakspot_972_0_0, &direction_minibosswretchnidweakspot_972_0_0, &direction_minibosswretchnidweakspot_972_0_0, &direction_minibosswretchnidweakspot_972_0_0, &direction_minibosswretchnidweakspot_972_0_0, &direction_minibosswretchnidweakspot_972_0_0, &direction_minibosswretchnidweakspot_972_0_0, NULL, &direction_minibosswretchnidweakspot_972_0_0, &direction_minibosswretchnidweakspot_972_0_0, &direction_minibosswretchnidweakspot_972_0_0, &direction_minibosswretchnidweakspot_972_0_0, &direction_minibosswretchnidweakspot_972_0_0, &direction_minibosswretchnidweakspot_972_0_0, &direction_minibosswretchnidweakspot_972_0_0, &direction_minibosswretchnidweakspot_972_0_0, &direction_minibosswretchnidweakspot_972_0_0, &direction_minibosswretchnidweakspot_972_0_0, &direction_minibosswretchnidweakspot_972_0_0, &direction_minibosswretchnidweakspot_972_0_0, &direction_minibosswretchnidweakspot_972_0_0, &direction_minibosswretchnidweakspot_972_0_0, &direction_minibosswretchnidweakspot_972_0_0};
static Animation * anim_array_minibosswretchnidweakspot_972[1] = {&anim_minibosswretchnidweakspot_972_0};
static Animations anim_minibosswretchnidweakspot_972 = {1, &anim_array_minibosswretchnidweakspot_972[0]};
static bool anim_minibosswretchnidweakspot_972_initialized;
class MinibossWretchnidWeakspot_972 : public Active
{
public:
    MinibossWretchnidWeakspot_972(int x, int y) : Active(x, y, MinibossWretchnidWeakspot_972_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Miniboss_WretchnidWeakspot", 26);
#endif
        set_visible(false);
        this->animations = &anim_minibosswretchnidweakspot_972;
        if (!anim_minibosswretchnidweakspot_972_initialized) {
            anim_minibosswretchnidweakspot_972_initialized = true;
            images_minibosswretchnidweakspot_972_0_0[0] = get_internal_image(168);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 50);
    }
};
FrameObject * create_minibosswretchnidweakspot_972(int x, int y)
{
    return new (Active::pool.create()) MinibossWretchnidWeakspot_972(x, y);
}
static Image* images_spiraltunnelfront_973_0_0[1];
static Direction direction_spiraltunnelfront_973_0_0 = {0, 100, 100, 0, 1, images_spiraltunnelfront_973_0_0, 1};
static Animation anim_spiraltunnelfront_973_0 = {&direction_spiraltunnelfront_973_0_0, &direction_spiraltunnelfront_973_0_0, &direction_spiraltunnelfront_973_0_0, &direction_spiraltunnelfront_973_0_0, &direction_spiraltunnelfront_973_0_0, &direction_spiraltunnelfront_973_0_0, &direction_spiraltunnelfront_973_0_0, &direction_spiraltunnelfront_973_0_0, &direction_spiraltunnelfront_973_0_0, &direction_spiraltunnelfront_973_0_0, &direction_spiraltunnelfront_973_0_0, &direction_spiraltunnelfront_973_0_0, &direction_spiraltunnelfront_973_0_0, &direction_spiraltunnelfront_973_0_0, &direction_spiraltunnelfront_973_0_0, &direction_spiraltunnelfront_973_0_0, NULL, &direction_spiraltunnelfront_973_0_0, &direction_spiraltunnelfront_973_0_0, &direction_spiraltunnelfront_973_0_0, &direction_spiraltunnelfront_973_0_0, &direction_spiraltunnelfront_973_0_0, &direction_spiraltunnelfront_973_0_0, &direction_spiraltunnelfront_973_0_0, &direction_spiraltunnelfront_973_0_0, &direction_spiraltunnelfront_973_0_0, &direction_spiraltunnelfront_973_0_0, &direction_spiraltunnelfront_973_0_0, &direction_spiraltunnelfront_973_0_0, &direction_spiraltunnelfront_973_0_0, &direction_spiraltunnelfront_973_0_0, &direction_spiraltunnelfront_973_0_0};
static Animation * anim_array_spiraltunnelfront_973[1] = {&anim_spiraltunnelfront_973_0};
static Animations anim_spiraltunnelfront_973 = {1, &anim_array_spiraltunnelfront_973[0]};
static bool anim_spiraltunnelfront_973_initialized;
class SpiralTunnelFront_973 : public Active
{
public:
    SpiralTunnelFront_973(int x, int y) : Active(x, y, SpiralTunnelFront_973_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("SpiralTunnel_Front", 18);
#endif
        set_visible(false);
        this->animations = &anim_spiraltunnelfront_973;
        if (!anim_spiraltunnelfront_973_initialized) {
            anim_spiraltunnelfront_973_initialized = true;
            images_spiraltunnelfront_973_0_0[0] = get_internal_image(216);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_spiraltunnelfront_973(int x, int y)
{
    return new (Active::pool.create()) SpiralTunnelFront_973(x, y);
}
static Image* images_spiraltunneltop_974_0_0[1];
static Direction direction_spiraltunneltop_974_0_0 = {0, 50, 50, 0, 1, images_spiraltunneltop_974_0_0, 1};
static Animation anim_spiraltunneltop_974_0 = {&direction_spiraltunneltop_974_0_0, &direction_spiraltunneltop_974_0_0, &direction_spiraltunneltop_974_0_0, &direction_spiraltunneltop_974_0_0, &direction_spiraltunneltop_974_0_0, &direction_spiraltunneltop_974_0_0, &direction_spiraltunneltop_974_0_0, &direction_spiraltunneltop_974_0_0, &direction_spiraltunneltop_974_0_0, &direction_spiraltunneltop_974_0_0, &direction_spiraltunneltop_974_0_0, &direction_spiraltunneltop_974_0_0, &direction_spiraltunneltop_974_0_0, &direction_spiraltunneltop_974_0_0, &direction_spiraltunneltop_974_0_0, &direction_spiraltunneltop_974_0_0, NULL, &direction_spiraltunneltop_974_0_0, &direction_spiraltunneltop_974_0_0, &direction_spiraltunneltop_974_0_0, &direction_spiraltunneltop_974_0_0, &direction_spiraltunneltop_974_0_0, &direction_spiraltunneltop_974_0_0, &direction_spiraltunneltop_974_0_0, &direction_spiraltunneltop_974_0_0, &direction_spiraltunneltop_974_0_0, &direction_spiraltunneltop_974_0_0, &direction_spiraltunneltop_974_0_0, &direction_spiraltunneltop_974_0_0, &direction_spiraltunneltop_974_0_0, &direction_spiraltunneltop_974_0_0, &direction_spiraltunneltop_974_0_0};
static Animation * anim_array_spiraltunneltop_974[1] = {&anim_spiraltunneltop_974_0};
static Animations anim_spiraltunneltop_974 = {1, &anim_array_spiraltunneltop_974[0]};
static bool anim_spiraltunneltop_974_initialized;
class SpiralTunnelTop_974 : public Active
{
public:
    SpiralTunnelTop_974(int x, int y) : Active(x, y, SpiralTunnelTop_974_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("SpiralTunnel_Top", 16);
#endif
        set_visible(false);
        this->animations = &anim_spiraltunneltop_974;
        if (!anim_spiraltunneltop_974_initialized) {
            anim_spiraltunneltop_974_initialized = true;
            images_spiraltunneltop_974_0_0[0] = get_internal_image(704);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_spiraltunneltop_974(int x, int y)
{
    return new (Active::pool.create()) SpiralTunnelTop_974(x, y);
}
static Image* images_spiraltunnelbottom_975_0_0[1];
static Direction direction_spiraltunnelbottom_975_0_0 = {0, 50, 50, 0, 1, images_spiraltunnelbottom_975_0_0, 1};
static Animation anim_spiraltunnelbottom_975_0 = {&direction_spiraltunnelbottom_975_0_0, &direction_spiraltunnelbottom_975_0_0, &direction_spiraltunnelbottom_975_0_0, &direction_spiraltunnelbottom_975_0_0, &direction_spiraltunnelbottom_975_0_0, &direction_spiraltunnelbottom_975_0_0, &direction_spiraltunnelbottom_975_0_0, &direction_spiraltunnelbottom_975_0_0, &direction_spiraltunnelbottom_975_0_0, &direction_spiraltunnelbottom_975_0_0, &direction_spiraltunnelbottom_975_0_0, &direction_spiraltunnelbottom_975_0_0, &direction_spiraltunnelbottom_975_0_0, &direction_spiraltunnelbottom_975_0_0, &direction_spiraltunnelbottom_975_0_0, &direction_spiraltunnelbottom_975_0_0, NULL, &direction_spiraltunnelbottom_975_0_0, &direction_spiraltunnelbottom_975_0_0, &direction_spiraltunnelbottom_975_0_0, &direction_spiraltunnelbottom_975_0_0, &direction_spiraltunnelbottom_975_0_0, &direction_spiraltunnelbottom_975_0_0, &direction_spiraltunnelbottom_975_0_0, &direction_spiraltunnelbottom_975_0_0, &direction_spiraltunnelbottom_975_0_0, &direction_spiraltunnelbottom_975_0_0, &direction_spiraltunnelbottom_975_0_0, &direction_spiraltunnelbottom_975_0_0, &direction_spiraltunnelbottom_975_0_0, &direction_spiraltunnelbottom_975_0_0, &direction_spiraltunnelbottom_975_0_0};
static Animation * anim_array_spiraltunnelbottom_975[1] = {&anim_spiraltunnelbottom_975_0};
static Animations anim_spiraltunnelbottom_975 = {1, &anim_array_spiraltunnelbottom_975[0]};
static bool anim_spiraltunnelbottom_975_initialized;
class SpiralTunnelBottom_975 : public Active
{
public:
    SpiralTunnelBottom_975(int x, int y) : Active(x, y, SpiralTunnelBottom_975_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("SpiralTunnel_Bottom", 19);
#endif
        set_visible(false);
        this->animations = &anim_spiraltunnelbottom_975;
        if (!anim_spiraltunnelbottom_975_initialized) {
            anim_spiraltunnelbottom_975_initialized = true;
            images_spiraltunnelbottom_975_0_0[0] = get_internal_image(3047);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_spiraltunnelbottom_975(int x, int y)
{
    return new (Active::pool.create()) SpiralTunnelBottom_975(x, y);
}
static Image* images_spiraltunnelmask_976_0_0[1];
static Direction direction_spiraltunnelmask_976_0_0 = {0, 50, 50, 0, 1, images_spiraltunnelmask_976_0_0, 1};
static Animation anim_spiraltunnelmask_976_0 = {&direction_spiraltunnelmask_976_0_0, &direction_spiraltunnelmask_976_0_0, &direction_spiraltunnelmask_976_0_0, &direction_spiraltunnelmask_976_0_0, &direction_spiraltunnelmask_976_0_0, &direction_spiraltunnelmask_976_0_0, &direction_spiraltunnelmask_976_0_0, &direction_spiraltunnelmask_976_0_0, &direction_spiraltunnelmask_976_0_0, &direction_spiraltunnelmask_976_0_0, &direction_spiraltunnelmask_976_0_0, &direction_spiraltunnelmask_976_0_0, &direction_spiraltunnelmask_976_0_0, &direction_spiraltunnelmask_976_0_0, &direction_spiraltunnelmask_976_0_0, &direction_spiraltunnelmask_976_0_0, NULL, &direction_spiraltunnelmask_976_0_0, &direction_spiraltunnelmask_976_0_0, &direction_spiraltunnelmask_976_0_0, &direction_spiraltunnelmask_976_0_0, &direction_spiraltunnelmask_976_0_0, &direction_spiraltunnelmask_976_0_0, &direction_spiraltunnelmask_976_0_0, &direction_spiraltunnelmask_976_0_0, &direction_spiraltunnelmask_976_0_0, &direction_spiraltunnelmask_976_0_0, &direction_spiraltunnelmask_976_0_0, &direction_spiraltunnelmask_976_0_0, &direction_spiraltunnelmask_976_0_0, &direction_spiraltunnelmask_976_0_0, &direction_spiraltunnelmask_976_0_0};
static Animation * anim_array_spiraltunnelmask_976[1] = {&anim_spiraltunnelmask_976_0};
static Animations anim_spiraltunnelmask_976 = {1, &anim_array_spiraltunnelmask_976[0]};
static bool anim_spiraltunnelmask_976_initialized;
class SpiralTunnelMask_976 : public Active
{
public:
    SpiralTunnelMask_976(int x, int y) : Active(x, y, SpiralTunnelMask_976_type)
    {
        // qualifiers: 14, 98
#ifndef NDEBUG
        name = std::string("SpiralTunnel_Mask", 17);
#endif
        set_visible(false);
        this->animations = &anim_spiraltunnelmask_976;
        if (!anim_spiraltunnelmask_976_initialized) {
            anim_spiraltunnelmask_976_initialized = true;
            images_spiraltunnelmask_976_0_0[0] = get_internal_image(2886);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        blend_color = Color(255, 255, 255, 97);
        create_alterables();
    }
};
FrameObject * create_spiraltunnelmask_976(int x, int y)
{
    return new (Active::pool.create()) SpiralTunnelMask_976(x, y);
}
static Image* images_hazardspikesleft_977_0_0[1];
static Direction direction_hazardspikesleft_977_0_0 = {0, 50, 50, 0, 1, images_hazardspikesleft_977_0_0, 1};
static Animation anim_hazardspikesleft_977_0 = {&direction_hazardspikesleft_977_0_0, &direction_hazardspikesleft_977_0_0, &direction_hazardspikesleft_977_0_0, &direction_hazardspikesleft_977_0_0, &direction_hazardspikesleft_977_0_0, &direction_hazardspikesleft_977_0_0, &direction_hazardspikesleft_977_0_0, &direction_hazardspikesleft_977_0_0, &direction_hazardspikesleft_977_0_0, &direction_hazardspikesleft_977_0_0, &direction_hazardspikesleft_977_0_0, &direction_hazardspikesleft_977_0_0, &direction_hazardspikesleft_977_0_0, &direction_hazardspikesleft_977_0_0, &direction_hazardspikesleft_977_0_0, &direction_hazardspikesleft_977_0_0, NULL, &direction_hazardspikesleft_977_0_0, &direction_hazardspikesleft_977_0_0, &direction_hazardspikesleft_977_0_0, &direction_hazardspikesleft_977_0_0, &direction_hazardspikesleft_977_0_0, &direction_hazardspikesleft_977_0_0, &direction_hazardspikesleft_977_0_0, &direction_hazardspikesleft_977_0_0, &direction_hazardspikesleft_977_0_0, &direction_hazardspikesleft_977_0_0, &direction_hazardspikesleft_977_0_0, &direction_hazardspikesleft_977_0_0, &direction_hazardspikesleft_977_0_0, &direction_hazardspikesleft_977_0_0, &direction_hazardspikesleft_977_0_0};
static Animation * anim_array_hazardspikesleft_977[1] = {&anim_hazardspikesleft_977_0};
static Animations anim_hazardspikesleft_977 = {1, &anim_array_hazardspikesleft_977[0]};
static bool anim_hazardspikesleft_977_initialized;
class HazardSpikesLeft_977 : public Active
{
public:
    HazardSpikesLeft_977(int x, int y) : Active(x, y, HazardSpikesLeft_977_type)
    {
        // qualifiers: 14, 16
#ifndef NDEBUG
        name = std::string("Hazard_Spikes_Left", 18);
#endif
        this->animations = &anim_hazardspikesleft_977;
        if (!anim_hazardspikesleft_977_initialized) {
            anim_hazardspikesleft_977_initialized = true;
            images_hazardspikesleft_977_0_0[0] = get_internal_image(469);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_hazardspikesleft_977(int x, int y)
{
    return new (Active::pool.create()) HazardSpikesLeft_977(x, y);
}
static Image* images_hazardspikesdown_978_0_0[1];
static Direction direction_hazardspikesdown_978_0_0 = {0, 50, 50, 0, 1, images_hazardspikesdown_978_0_0, 1};
static Animation anim_hazardspikesdown_978_0 = {&direction_hazardspikesdown_978_0_0, &direction_hazardspikesdown_978_0_0, &direction_hazardspikesdown_978_0_0, &direction_hazardspikesdown_978_0_0, &direction_hazardspikesdown_978_0_0, &direction_hazardspikesdown_978_0_0, &direction_hazardspikesdown_978_0_0, &direction_hazardspikesdown_978_0_0, &direction_hazardspikesdown_978_0_0, &direction_hazardspikesdown_978_0_0, &direction_hazardspikesdown_978_0_0, &direction_hazardspikesdown_978_0_0, &direction_hazardspikesdown_978_0_0, &direction_hazardspikesdown_978_0_0, &direction_hazardspikesdown_978_0_0, &direction_hazardspikesdown_978_0_0, NULL, &direction_hazardspikesdown_978_0_0, &direction_hazardspikesdown_978_0_0, &direction_hazardspikesdown_978_0_0, &direction_hazardspikesdown_978_0_0, &direction_hazardspikesdown_978_0_0, &direction_hazardspikesdown_978_0_0, &direction_hazardspikesdown_978_0_0, &direction_hazardspikesdown_978_0_0, &direction_hazardspikesdown_978_0_0, &direction_hazardspikesdown_978_0_0, &direction_hazardspikesdown_978_0_0, &direction_hazardspikesdown_978_0_0, &direction_hazardspikesdown_978_0_0, &direction_hazardspikesdown_978_0_0, &direction_hazardspikesdown_978_0_0};
static Animation * anim_array_hazardspikesdown_978[1] = {&anim_hazardspikesdown_978_0};
static Animations anim_hazardspikesdown_978 = {1, &anim_array_hazardspikesdown_978[0]};
static bool anim_hazardspikesdown_978_initialized;
class HazardSpikesDown_978 : public Active
{
public:
    HazardSpikesDown_978(int x, int y) : Active(x, y, HazardSpikesDown_978_type)
    {
        // qualifiers: 14, 16
#ifndef NDEBUG
        name = std::string("Hazard_Spikes_Down", 18);
#endif
        this->animations = &anim_hazardspikesdown_978;
        if (!anim_hazardspikesdown_978_initialized) {
            anim_hazardspikesdown_978_initialized = true;
            images_hazardspikesdown_978_0_0[0] = get_internal_image(2387);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_hazardspikesdown_978(int x, int y)
{
    return new (Active::pool.create()) HazardSpikesDown_978(x, y);
}
static Image* images_hazardspikesright_979_0_0[1];
static Direction direction_hazardspikesright_979_0_0 = {0, 50, 50, 0, 1, images_hazardspikesright_979_0_0, 1};
static Animation anim_hazardspikesright_979_0 = {&direction_hazardspikesright_979_0_0, &direction_hazardspikesright_979_0_0, &direction_hazardspikesright_979_0_0, &direction_hazardspikesright_979_0_0, &direction_hazardspikesright_979_0_0, &direction_hazardspikesright_979_0_0, &direction_hazardspikesright_979_0_0, &direction_hazardspikesright_979_0_0, &direction_hazardspikesright_979_0_0, &direction_hazardspikesright_979_0_0, &direction_hazardspikesright_979_0_0, &direction_hazardspikesright_979_0_0, &direction_hazardspikesright_979_0_0, &direction_hazardspikesright_979_0_0, &direction_hazardspikesright_979_0_0, &direction_hazardspikesright_979_0_0, NULL, &direction_hazardspikesright_979_0_0, &direction_hazardspikesright_979_0_0, &direction_hazardspikesright_979_0_0, &direction_hazardspikesright_979_0_0, &direction_hazardspikesright_979_0_0, &direction_hazardspikesright_979_0_0, &direction_hazardspikesright_979_0_0, &direction_hazardspikesright_979_0_0, &direction_hazardspikesright_979_0_0, &direction_hazardspikesright_979_0_0, &direction_hazardspikesright_979_0_0, &direction_hazardspikesright_979_0_0, &direction_hazardspikesright_979_0_0, &direction_hazardspikesright_979_0_0, &direction_hazardspikesright_979_0_0};
static Animation * anim_array_hazardspikesright_979[1] = {&anim_hazardspikesright_979_0};
static Animations anim_hazardspikesright_979 = {1, &anim_array_hazardspikesright_979[0]};
static bool anim_hazardspikesright_979_initialized;
class HazardSpikesRight_979 : public Active
{
public:
    HazardSpikesRight_979(int x, int y) : Active(x, y, HazardSpikesRight_979_type)
    {
        // qualifiers: 14, 16
#ifndef NDEBUG
        name = std::string("Hazard_Spikes_Right", 19);
#endif
        this->animations = &anim_hazardspikesright_979;
        if (!anim_hazardspikesright_979_initialized) {
            anim_hazardspikesright_979_initialized = true;
            images_hazardspikesright_979_0_0[0] = get_internal_image(655);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_hazardspikesright_979(int x, int y)
{
    return new (Active::pool.create()) HazardSpikesRight_979(x, y);
}
class LevelParallaxPiece8_980 : public SystemBox
{
public:
    LevelParallaxPiece8_980(int x, int y) : SystemBox(x, y, LevelParallaxPiece8_980_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 8", 22);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 320;
        image = get_internal_image(5413);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece8_980(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece8_980(x, y);
}
class LevelParallaxPiece9_981 : public SystemBox
{
public:
    LevelParallaxPiece9_981(int x, int y) : SystemBox(x, y, LevelParallaxPiece9_981_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 9", 22);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 1080;
        image = get_internal_image(6306);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece9_981(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece9_981(x, y);
}
class LevelParallaxPiece10_982 : public SystemBox
{
public:
    LevelParallaxPiece10_982(int x, int y) : SystemBox(x, y, LevelParallaxPiece10_982_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 10", 23);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 160;
        image = get_internal_image(6257);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece10_982(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece10_982(x, y);
}
class LevelParallaxPiece7_983 : public SystemBox
{
public:
    LevelParallaxPiece7_983(int x, int y) : SystemBox(x, y, LevelParallaxPiece7_983_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 7", 22);
#endif
        flags |= BACKGROUND;
        width = 400;
        height = 400;
        image = get_internal_image(3394);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece7_983(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece7_983(x, y);
}
class LevelParallaxPiece11_984 : public SystemBox
{
public:
    LevelParallaxPiece11_984(int x, int y) : SystemBox(x, y, LevelParallaxPiece11_984_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 11", 23);
#endif
        flags |= BACKGROUND;
        width = 400;
        height = 400;
        image = get_internal_image(5118);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece11_984(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece11_984(x, y);
}
static Image* images_bossfireball_985_0_0[5];
static Direction direction_bossfireball_985_0_0 = {0, 50, 50, 0, -1, images_bossfireball_985_0_0, 5};
static Animation anim_bossfireball_985_0 = {&direction_bossfireball_985_0_0, &direction_bossfireball_985_0_0, &direction_bossfireball_985_0_0, &direction_bossfireball_985_0_0, &direction_bossfireball_985_0_0, &direction_bossfireball_985_0_0, &direction_bossfireball_985_0_0, &direction_bossfireball_985_0_0, &direction_bossfireball_985_0_0, &direction_bossfireball_985_0_0, &direction_bossfireball_985_0_0, &direction_bossfireball_985_0_0, &direction_bossfireball_985_0_0, &direction_bossfireball_985_0_0, &direction_bossfireball_985_0_0, &direction_bossfireball_985_0_0, NULL, &direction_bossfireball_985_0_0, &direction_bossfireball_985_0_0, &direction_bossfireball_985_0_0, &direction_bossfireball_985_0_0, &direction_bossfireball_985_0_0, &direction_bossfireball_985_0_0, &direction_bossfireball_985_0_0, &direction_bossfireball_985_0_0, &direction_bossfireball_985_0_0, &direction_bossfireball_985_0_0, &direction_bossfireball_985_0_0, &direction_bossfireball_985_0_0, &direction_bossfireball_985_0_0, &direction_bossfireball_985_0_0, &direction_bossfireball_985_0_0};
static Animation * anim_array_bossfireball_985[1] = {&anim_bossfireball_985_0};
static Animations anim_bossfireball_985 = {1, &anim_array_bossfireball_985[0]};
static bool anim_bossfireball_985_initialized;
class BossFireball_985 : public Active
{
public:
    BossFireball_985(int x, int y) : Active(x, y, BossFireball_985_type)
    {
        // qualifiers: 6, 29
#ifndef NDEBUG
        name = std::string("Boss_Fireball", 13);
#endif
        this->animations = &anim_bossfireball_985;
        if (!anim_bossfireball_985_initialized) {
            anim_bossfireball_985_initialized = true;
            images_bossfireball_985_0_0[0] = get_internal_image(50);
            images_bossfireball_985_0_0[1] = get_internal_image(61);
            images_bossfireball_985_0_0[2] = get_internal_image(69);
            images_bossfireball_985_0_0[3] = get_internal_image(191);
            images_bossfireball_985_0_0[4] = get_internal_image(473);
        }
        active_flags |= AUTO_ROTATE;
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(randrange(32));
        movement = new BallMovement(this);
        movement->index = 0;
        movement->flags |= Movement::MOVE_AT_START;
        ((BallMovement*)movement)->set_max_speed(30);
        ((BallMovement*)movement)->set_deceleration(0);
        ((BallMovement*)movement)->randomizer = 20;
        ((BallMovement*)movement)->init();
        create_alterables();
        alterables->values.set(0, 10);
    }
};
FrameObject * create_bossfireball_985(int x, int y)
{
    return new (Active::pool.create()) BossFireball_985(x, y);
}
static Image* images_levelparalaxwatersurface_986_0_0[2];
static Direction direction_levelparalaxwatersurface_986_0_0 = {0, 50, 50, 0, -1, images_levelparalaxwatersurface_986_0_0, 2};
static Animation anim_levelparalaxwatersurface_986_0 = {&direction_levelparalaxwatersurface_986_0_0, &direction_levelparalaxwatersurface_986_0_0, &direction_levelparalaxwatersurface_986_0_0, &direction_levelparalaxwatersurface_986_0_0, &direction_levelparalaxwatersurface_986_0_0, &direction_levelparalaxwatersurface_986_0_0, &direction_levelparalaxwatersurface_986_0_0, &direction_levelparalaxwatersurface_986_0_0, &direction_levelparalaxwatersurface_986_0_0, &direction_levelparalaxwatersurface_986_0_0, &direction_levelparalaxwatersurface_986_0_0, &direction_levelparalaxwatersurface_986_0_0, &direction_levelparalaxwatersurface_986_0_0, &direction_levelparalaxwatersurface_986_0_0, &direction_levelparalaxwatersurface_986_0_0, &direction_levelparalaxwatersurface_986_0_0, NULL, &direction_levelparalaxwatersurface_986_0_0, &direction_levelparalaxwatersurface_986_0_0, &direction_levelparalaxwatersurface_986_0_0, &direction_levelparalaxwatersurface_986_0_0, &direction_levelparalaxwatersurface_986_0_0, &direction_levelparalaxwatersurface_986_0_0, &direction_levelparalaxwatersurface_986_0_0, &direction_levelparalaxwatersurface_986_0_0, &direction_levelparalaxwatersurface_986_0_0, &direction_levelparalaxwatersurface_986_0_0, &direction_levelparalaxwatersurface_986_0_0, &direction_levelparalaxwatersurface_986_0_0, &direction_levelparalaxwatersurface_986_0_0, &direction_levelparalaxwatersurface_986_0_0, &direction_levelparalaxwatersurface_986_0_0};
static Animation * anim_array_levelparalaxwatersurface_986[1] = {&anim_levelparalaxwatersurface_986_0};
static Animations anim_levelparalaxwatersurface_986 = {1, &anim_array_levelparalaxwatersurface_986[0]};
static bool anim_levelparalaxwatersurface_986_initialized;
class LevelParalaxWaterSurface_986 : public Active
{
public:
    LevelParalaxWaterSurface_986(int x, int y) : Active(x, y, LevelParalaxWaterSurface_986_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_Paralax_WaterSurface", 26);
#endif
        this->animations = &anim_levelparalaxwatersurface_986;
        if (!anim_levelparalaxwatersurface_986_initialized) {
            anim_levelparalaxwatersurface_986_initialized = true;
            images_levelparalaxwatersurface_986_0_0[0] = get_internal_image(984);
            images_levelparalaxwatersurface_986_0_0[1] = get_internal_image(1075);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        blend_color = Color(255, 255, 255, 156);
        create_alterables();
    }
};
FrameObject * create_levelparalaxwatersurface_986(int x, int y)
{
    return new (Active::pool.create()) LevelParalaxWaterSurface_986(x, y);
}
static Image* images_enemysporeprojectile_987_0_0[4];
static Direction direction_enemysporeprojectile_987_0_0 = {0, 50, 50, 0, -1, images_enemysporeprojectile_987_0_0, 4};
static Animation anim_enemysporeprojectile_987_0 = {&direction_enemysporeprojectile_987_0_0, &direction_enemysporeprojectile_987_0_0, &direction_enemysporeprojectile_987_0_0, &direction_enemysporeprojectile_987_0_0, &direction_enemysporeprojectile_987_0_0, &direction_enemysporeprojectile_987_0_0, &direction_enemysporeprojectile_987_0_0, &direction_enemysporeprojectile_987_0_0, &direction_enemysporeprojectile_987_0_0, &direction_enemysporeprojectile_987_0_0, &direction_enemysporeprojectile_987_0_0, &direction_enemysporeprojectile_987_0_0, &direction_enemysporeprojectile_987_0_0, &direction_enemysporeprojectile_987_0_0, &direction_enemysporeprojectile_987_0_0, &direction_enemysporeprojectile_987_0_0, NULL, &direction_enemysporeprojectile_987_0_0, &direction_enemysporeprojectile_987_0_0, &direction_enemysporeprojectile_987_0_0, &direction_enemysporeprojectile_987_0_0, &direction_enemysporeprojectile_987_0_0, &direction_enemysporeprojectile_987_0_0, &direction_enemysporeprojectile_987_0_0, &direction_enemysporeprojectile_987_0_0, &direction_enemysporeprojectile_987_0_0, &direction_enemysporeprojectile_987_0_0, &direction_enemysporeprojectile_987_0_0, &direction_enemysporeprojectile_987_0_0, &direction_enemysporeprojectile_987_0_0, &direction_enemysporeprojectile_987_0_0, &direction_enemysporeprojectile_987_0_0};
static Image* images_enemysporeprojectile_987_7_0[6];
static Direction direction_enemysporeprojectile_987_7_0 = {0, 25, 25, 0, 1, images_enemysporeprojectile_987_7_0, 6};
static Animation anim_enemysporeprojectile_987_7 = {&direction_enemysporeprojectile_987_7_0, &direction_enemysporeprojectile_987_7_0, &direction_enemysporeprojectile_987_7_0, &direction_enemysporeprojectile_987_7_0, &direction_enemysporeprojectile_987_7_0, &direction_enemysporeprojectile_987_7_0, &direction_enemysporeprojectile_987_7_0, &direction_enemysporeprojectile_987_7_0, &direction_enemysporeprojectile_987_7_0, &direction_enemysporeprojectile_987_7_0, &direction_enemysporeprojectile_987_7_0, &direction_enemysporeprojectile_987_7_0, &direction_enemysporeprojectile_987_7_0, &direction_enemysporeprojectile_987_7_0, &direction_enemysporeprojectile_987_7_0, &direction_enemysporeprojectile_987_7_0, NULL, &direction_enemysporeprojectile_987_7_0, &direction_enemysporeprojectile_987_7_0, &direction_enemysporeprojectile_987_7_0, &direction_enemysporeprojectile_987_7_0, &direction_enemysporeprojectile_987_7_0, &direction_enemysporeprojectile_987_7_0, &direction_enemysporeprojectile_987_7_0, &direction_enemysporeprojectile_987_7_0, &direction_enemysporeprojectile_987_7_0, &direction_enemysporeprojectile_987_7_0, &direction_enemysporeprojectile_987_7_0, &direction_enemysporeprojectile_987_7_0, &direction_enemysporeprojectile_987_7_0, &direction_enemysporeprojectile_987_7_0, &direction_enemysporeprojectile_987_7_0};
static Animation * anim_array_enemysporeprojectile_987[8] = {&anim_enemysporeprojectile_987_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemysporeprojectile_987_7};
static Animations anim_enemysporeprojectile_987 = {8, &anim_array_enemysporeprojectile_987[0]};
static bool anim_enemysporeprojectile_987_initialized;
class EnemySporeProjectile_987 : public Active
{
public:
    EnemySporeProjectile_987(int x, int y) : Active(x, y, EnemySporeProjectile_987_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_SporeProjectile", 21);
#endif
        this->animations = &anim_enemysporeprojectile_987;
        if (!anim_enemysporeprojectile_987_initialized) {
            anim_enemysporeprojectile_987_initialized = true;
            images_enemysporeprojectile_987_0_0[0] = get_internal_image(2452);
            images_enemysporeprojectile_987_0_0[1] = get_internal_image(2454);
            images_enemysporeprojectile_987_0_0[2] = get_internal_image(2455);
            images_enemysporeprojectile_987_0_0[3] = get_internal_image(2456);
            images_enemysporeprojectile_987_7_0[0] = get_internal_image(1318);
            images_enemysporeprojectile_987_7_0[1] = get_internal_image(1319);
            images_enemysporeprojectile_987_7_0[2] = get_internal_image(1320);
            images_enemysporeprojectile_987_7_0[3] = get_internal_image(1326);
            images_enemysporeprojectile_987_7_0[4] = get_internal_image(1338);
            images_enemysporeprojectile_987_7_0[5] = get_internal_image(1345);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        movement_count = 2;
        movements = new Movement*[2];
        movements[0] = new StaticMovement(this);
        movements[0]->index = 0;
        movements[0]->flags |= Movement::MOVE_AT_START;
        movements[1] = new StaticMovement(this);
        movements[1]->index = 1;
        movements[1]->flags |= Movement::MOVE_AT_START;
        set_movement(0);
        create_alterables();
    }
};
FrameObject * create_enemysporeprojectile_987(int x, int y)
{
    return new (Active::pool.create()) EnemySporeProjectile_987(x, y);
}
static Image* images_effectember_988_4_0[7];
static Direction direction_effectember_988_4_0 = {0, 25, 25, 0, 1, images_effectember_988_4_0, 7};
static Animation anim_effectember_988_4 = {&direction_effectember_988_4_0, &direction_effectember_988_4_0, &direction_effectember_988_4_0, &direction_effectember_988_4_0, &direction_effectember_988_4_0, &direction_effectember_988_4_0, &direction_effectember_988_4_0, &direction_effectember_988_4_0, &direction_effectember_988_4_0, &direction_effectember_988_4_0, &direction_effectember_988_4_0, &direction_effectember_988_4_0, &direction_effectember_988_4_0, &direction_effectember_988_4_0, &direction_effectember_988_4_0, &direction_effectember_988_4_0, NULL, &direction_effectember_988_4_0, &direction_effectember_988_4_0, &direction_effectember_988_4_0, &direction_effectember_988_4_0, &direction_effectember_988_4_0, &direction_effectember_988_4_0, &direction_effectember_988_4_0, &direction_effectember_988_4_0, &direction_effectember_988_4_0, &direction_effectember_988_4_0, &direction_effectember_988_4_0, &direction_effectember_988_4_0, &direction_effectember_988_4_0, &direction_effectember_988_4_0, &direction_effectember_988_4_0};
static Animation * anim_array_effectember_988[5] = {NULL, NULL, NULL, NULL, &anim_effectember_988_4};
static Animations anim_effectember_988 = {5, &anim_array_effectember_988[0]};
static bool anim_effectember_988_initialized;
class EffectEmber_988 : public Active
{
public:
    EffectEmber_988(int x, int y) : Active(x, y, EffectEmber_988_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Effect_Ember", 12);
#endif
        this->animations = &anim_effectember_988;
        if (!anim_effectember_988_initialized) {
            anim_effectember_988_initialized = true;
            images_effectember_988_4_0[0] = get_internal_image(68);
            images_effectember_988_4_0[1] = get_internal_image(68);
            images_effectember_988_4_0[2] = get_internal_image(733);
            images_effectember_988_4_0[3] = get_internal_image(735);
            images_effectember_988_4_0[4] = get_internal_image(749);
            images_effectember_988_4_0[5] = get_internal_image(759);
            images_effectember_988_4_0[6] = get_internal_image(760);
        }
        active_flags |= TRANSPARENT;
        animation = DISAPPEARING;
        current_animation = animation;
        flags |= FADEOUT;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_effectember_988(int x, int y)
{
    return new (Active::pool.create()) EffectEmber_988(x, y);
}
class DVSapling_989 : public Backdrop
{
public:
    DVSapling_989(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_Sapling", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_SAPLING
        manager.frame->back_instances[BACK_ID_DV_SAPLING].push_back(this);
#endif
        image = get_internal_image(2877);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_dvsapling_989(int x, int y)
{
    return new (Backdrop::pool.create()) DVSapling_989(x, y);
}
class DVCoral5_990 : public Backdrop
{
public:
    DVCoral5_990(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_Coral5", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_CORAL5
        manager.frame->back_instances[BACK_ID_DV_CORAL5].push_back(this);
#endif
        image = get_internal_image(2134);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_dvcoral5_990(int x, int y)
{
    return new (Backdrop::pool.create()) DVCoral5_990(x, y);
}
class DVCoral6_991 : public Backdrop
{
public:
    DVCoral6_991(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_Coral6", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_CORAL6
        manager.frame->back_instances[BACK_ID_DV_CORAL6].push_back(this);
#endif
        image = get_internal_image(2135);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_dvcoral6_991(int x, int y)
{
    return new (Backdrop::pool.create()) DVCoral6_991(x, y);
}
class DVCoral2_992 : public Backdrop
{
public:
    DVCoral2_992(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_Coral2", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_CORAL2
        manager.frame->back_instances[BACK_ID_DV_CORAL2].push_back(this);
#endif
        image = get_internal_image(2125);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_dvcoral2_992(int x, int y)
{
    return new (Backdrop::pool.create()) DVCoral2_992(x, y);
}
class DVCoral1_993 : public Backdrop
{
public:
    DVCoral1_993(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_Coral1", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_CORAL1
        manager.frame->back_instances[BACK_ID_DV_CORAL1].push_back(this);
#endif
        image = get_internal_image(2123);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_dvcoral1_993(int x, int y)
{
    return new (Backdrop::pool.create()) DVCoral1_993(x, y);
}
class DVCoral3_994 : public Backdrop
{
public:
    DVCoral3_994(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_Coral3", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_CORAL3
        manager.frame->back_instances[BACK_ID_DV_CORAL3].push_back(this);
#endif
        image = get_internal_image(2126);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_dvcoral3_994(int x, int y)
{
    return new (Backdrop::pool.create()) DVCoral3_994(x, y);
}
class DVCoral4_995 : public Backdrop
{
public:
    DVCoral4_995(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_Coral4", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_CORAL4
        manager.frame->back_instances[BACK_ID_DV_CORAL4].push_back(this);
#endif
        image = get_internal_image(2127);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_dvcoral4_995(int x, int y)
{
    return new (Backdrop::pool.create()) DVCoral4_995(x, y);
}
class DVWallEdge2_996 : public Backdrop
{
public:
    DVWallEdge2_996(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_WallEdge2", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_WALLEDGE2
        manager.frame->back_instances[BACK_ID_DV_WALLEDGE2].push_back(this);
#endif
        image = get_internal_image(9225);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_dvwalledge2_996(int x, int y)
{
    return new (Backdrop::pool.create()) DVWallEdge2_996(x, y);
}
class DVCeilingCurveLeft_997 : public Backdrop
{
public:
    DVCeilingCurveLeft_997(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_CeilingCurveLeft", 19);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_CEILINGCURVELEFT
        manager.frame->back_instances[BACK_ID_DV_CEILINGCURVELEFT].push_back(this);
#endif
        image = get_internal_image(9222);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_dvceilingcurveleft_997(int x, int y)
{
    return new (Backdrop::pool.create()) DVCeilingCurveLeft_997(x, y);
}
class DVGeyserBack_998 : public Backdrop
{
public:
    DVGeyserBack_998(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_GeyserBack", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_GEYSERBACK
        manager.frame->back_instances[BACK_ID_DV_GEYSERBACK].push_back(this);
#endif
        image = get_internal_image(650);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_dvgeyserback_998(int x, int y)
{
    return new (Backdrop::pool.create()) DVGeyserBack_998(x, y);
}
class DVFlatCeiling_999 : public Backdrop
{
public:
    DVFlatCeiling_999(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_FlatCeiling", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_FLATCEILING
        manager.frame->back_instances[BACK_ID_DV_FLATCEILING].push_back(this);
#endif
        image = get_internal_image(1003);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_dvflatceiling_999(int x, int y)
{
    return new (Backdrop::pool.create()) DVFlatCeiling_999(x, y);
}
class DVWall6_1000 : public Backdrop
{
public:
    DVWall6_1000(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_Wall 6", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_WALL_6
        manager.frame->back_instances[BACK_ID_DV_WALL_6].push_back(this);
#endif
        image = get_internal_image(1558);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_dvwall6_1000(int x, int y)
{
    return new (Backdrop::pool.create()) DVWall6_1000(x, y);
}
class LevelBackdrop14_1001 : public Backdrop
{
public:
    LevelBackdrop14_1001(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Level_Backdrop_14", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_LEVEL_BACKDROP_14
        manager.frame->back_instances[BACK_ID_LEVEL_BACKDROP_14].push_back(this);
#endif
        image = get_internal_image(9274);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_levelbackdrop14_1001(int x, int y)
{
    return new (Backdrop::pool.create()) LevelBackdrop14_1001(x, y);
}
class DVCeilingCurveRight_1002 : public Backdrop
{
public:
    DVCeilingCurveRight_1002(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_CeilingCurveRight", 20);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_CEILINGCURVERIGHT
        manager.frame->back_instances[BACK_ID_DV_CEILINGCURVERIGHT].push_back(this);
#endif
        image = get_internal_image(9224);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_dvceilingcurveright_1002(int x, int y)
{
    return new (Backdrop::pool.create()) DVCeilingCurveRight_1002(x, y);
}
class DVRockSlope7_1003 : public Backdrop
{
public:
    DVRockSlope7_1003(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_RockSlope7", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_ROCKSLOPE7
        manager.frame->back_instances[BACK_ID_DV_ROCKSLOPE7].push_back(this);
#endif
        image = get_internal_image(5705);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_dvrockslope7_1003(int x, int y)
{
    return new (Backdrop::pool.create()) DVRockSlope7_1003(x, y);
}
class SwitchBase_1004 : public Backdrop
{
public:
    SwitchBase_1004(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Switch_Base", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SWITCH_BASE
        manager.frame->back_instances[BACK_ID_SWITCH_BASE].push_back(this);
#endif
        image = get_internal_image(614);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_switchbase_1004(int x, int y)
{
    return new (Backdrop::pool.create()) SwitchBase_1004(x, y);
}
class GeyserBase2_1005 : public Backdrop
{
public:
    GeyserBase2_1005(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("GeyserBase 2", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_GEYSERBASE_2
        manager.frame->back_instances[BACK_ID_GEYSERBASE_2].push_back(this);
#endif
        image = get_internal_image(311);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_geyserbase2_1005(int x, int y)
{
    return new (Backdrop::pool.create()) GeyserBase2_1005(x, y);
}
class GeyserBase_1006 : public Backdrop
{
public:
    GeyserBase_1006(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("GeyserBase", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_GEYSERBASE
        manager.frame->back_instances[BACK_ID_GEYSERBASE].push_back(this);
#endif
        image = get_internal_image(1587);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_geyserbase_1006(int x, int y)
{
    return new (Backdrop::pool.create()) GeyserBase_1006(x, y);
}
