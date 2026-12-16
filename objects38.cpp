#include "objects.h"
#include "common.h"
#include "fonts.h"
#include "font.h"
#include "lists.h"

class FDGadget1_3713 : public Backdrop
{
public:
    FDGadget1_3713(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_Gadget 1", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_GADGET_1
        manager.frame->back_instances[BACK_ID_FD_GADGET_1].push_back(this);
#endif
        image = get_internal_image(15163);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fdgadget1_3713(int x, int y)
{
    return new (Backdrop::pool.create()) FDGadget1_3713(x, y);
}
class FDBluePipe3_3714 : public Backdrop
{
public:
    FDBluePipe3_3714(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_BluePipe 3", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_BLUEPIPE_3
        manager.frame->back_instances[BACK_ID_FD_BLUEPIPE_3].push_back(this);
#endif
        image = get_internal_image(2908);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fdbluepipe3_3714(int x, int y)
{
    return new (Backdrop::pool.create()) FDBluePipe3_3714(x, y);
}
class FDDeepCore4_3715 : public Backdrop
{
public:
    FDDeepCore4_3715(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_DeepCore 4", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_DEEPCORE_4
        manager.frame->back_instances[BACK_ID_FD_DEEPCORE_4].push_back(this);
#endif
        image = get_internal_image(13091);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fddeepcore4_3715(int x, int y)
{
    return new (Backdrop::pool.create()) FDDeepCore4_3715(x, y);
}
class FDDeepCore6_3716 : public Backdrop
{
public:
    FDDeepCore6_3716(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_DeepCore 6", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_DEEPCORE_6
        manager.frame->back_instances[BACK_ID_FD_DEEPCORE_6].push_back(this);
#endif
        image = get_internal_image(15235);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fddeepcore6_3716(int x, int y)
{
    return new (Backdrop::pool.create()) FDDeepCore6_3716(x, y);
}
class FDBluePipe2_3717 : public Backdrop
{
public:
    FDBluePipe2_3717(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_BluePipe 2", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_BLUEPIPE_2
        manager.frame->back_instances[BACK_ID_FD_BLUEPIPE_2].push_back(this);
#endif
        image = get_internal_image(15175);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fdbluepipe2_3717(int x, int y)
{
    return new (Backdrop::pool.create()) FDBluePipe2_3717(x, y);
}
class FDDeepCore8_3718 : public Backdrop
{
public:
    FDDeepCore8_3718(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_DeepCore 8", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_DEEPCORE_8
        manager.frame->back_instances[BACK_ID_FD_DEEPCORE_8].push_back(this);
#endif
        image = get_internal_image(15231);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fddeepcore8_3718(int x, int y)
{
    return new (Backdrop::pool.create()) FDDeepCore8_3718(x, y);
}
class FDDeepCore5_3719 : public Backdrop
{
public:
    FDDeepCore5_3719(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_DeepCore 5", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_DEEPCORE_5
        manager.frame->back_instances[BACK_ID_FD_DEEPCORE_5].push_back(this);
#endif
        image = get_internal_image(15234);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fddeepcore5_3719(int x, int y)
{
    return new (Backdrop::pool.create()) FDDeepCore5_3719(x, y);
}
class FDDeepCore11_3720 : public Backdrop
{
public:
    FDDeepCore11_3720(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_DeepCore 11", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_DEEPCORE_11
        manager.frame->back_instances[BACK_ID_FD_DEEPCORE_11].push_back(this);
#endif
        image = get_internal_image(15227);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fddeepcore11_3720(int x, int y)
{
    return new (Backdrop::pool.create()) FDDeepCore11_3720(x, y);
}
class FDDeepCore12_3721 : public Backdrop
{
public:
    FDDeepCore12_3721(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_DeepCore 12", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_DEEPCORE_12
        manager.frame->back_instances[BACK_ID_FD_DEEPCORE_12].push_back(this);
#endif
        image = get_internal_image(15228);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fddeepcore12_3721(int x, int y)
{
    return new (Backdrop::pool.create()) FDDeepCore12_3721(x, y);
}
class FDDeepCore9_3722 : public Backdrop
{
public:
    FDDeepCore9_3722(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_DeepCore 9", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_DEEPCORE_9
        manager.frame->back_instances[BACK_ID_FD_DEEPCORE_9].push_back(this);
#endif
        image = get_internal_image(15236);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fddeepcore9_3722(int x, int y)
{
    return new (Backdrop::pool.create()) FDDeepCore9_3722(x, y);
}
class FDDeepCore7_3723 : public Backdrop
{
public:
    FDDeepCore7_3723(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_DeepCore 7", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_DEEPCORE_7
        manager.frame->back_instances[BACK_ID_FD_DEEPCORE_7].push_back(this);
#endif
        image = get_internal_image(15232);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fddeepcore7_3723(int x, int y)
{
    return new (Backdrop::pool.create()) FDDeepCore7_3723(x, y);
}
class FDDeepCore1_3724 : public Backdrop
{
public:
    FDDeepCore1_3724(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_DeepCore 1", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_DEEPCORE_1
        manager.frame->back_instances[BACK_ID_FD_DEEPCORE_1].push_back(this);
#endif
        image = get_internal_image(15225);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fddeepcore1_3724(int x, int y)
{
    return new (Backdrop::pool.create()) FDDeepCore1_3724(x, y);
}
class FDDeepCore10_3725 : public Backdrop
{
public:
    FDDeepCore10_3725(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_DeepCore 10", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_DEEPCORE_10
        manager.frame->back_instances[BACK_ID_FD_DEEPCORE_10].push_back(this);
#endif
        image = get_internal_image(15226);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fddeepcore10_3725(int x, int y)
{
    return new (Backdrop::pool.create()) FDDeepCore10_3725(x, y);
}
class FDDeepCore13_3726 : public Backdrop
{
public:
    FDDeepCore13_3726(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_DeepCore 13", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_DEEPCORE_13
        manager.frame->back_instances[BACK_ID_FD_DEEPCORE_13].push_back(this);
#endif
        image = get_internal_image(15229);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fddeepcore13_3726(int x, int y)
{
    return new (Backdrop::pool.create()) FDDeepCore13_3726(x, y);
}
class FDDeepCore14_3727 : public Backdrop
{
public:
    FDDeepCore14_3727(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_DeepCore 14", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_DEEPCORE_14
        manager.frame->back_instances[BACK_ID_FD_DEEPCORE_14].push_back(this);
#endif
        image = get_internal_image(15230);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fddeepcore14_3727(int x, int y)
{
    return new (Backdrop::pool.create()) FDDeepCore14_3727(x, y);
}
class FDDeepCore2_3728 : public Backdrop
{
public:
    FDDeepCore2_3728(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_DeepCore 2", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_DEEPCORE_2
        manager.frame->back_instances[BACK_ID_FD_DEEPCORE_2].push_back(this);
#endif
        image = get_internal_image(15233);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fddeepcore2_3728(int x, int y)
{
    return new (Backdrop::pool.create()) FDDeepCore2_3728(x, y);
}
class FDDeepCore3_3729 : public Backdrop
{
public:
    FDDeepCore3_3729(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_DeepCore 3", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_DEEPCORE_3
        manager.frame->back_instances[BACK_ID_FD_DEEPCORE_3].push_back(this);
#endif
        image = get_internal_image(15068);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fddeepcore3_3729(int x, int y)
{
    return new (Backdrop::pool.create()) FDDeepCore3_3729(x, y);
}
class FDDeepCore15_3730 : public Backdrop
{
public:
    FDDeepCore15_3730(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_DeepCore 15", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_DEEPCORE_15
        manager.frame->back_instances[BACK_ID_FD_DEEPCORE_15].push_back(this);
#endif
        image = get_internal_image(15237);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fddeepcore15_3730(int x, int y)
{
    return new (Backdrop::pool.create()) FDDeepCore15_3730(x, y);
}
class FDDeepCore16_3731 : public Backdrop
{
public:
    FDDeepCore16_3731(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_DeepCore 16", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_DEEPCORE_16
        manager.frame->back_instances[BACK_ID_FD_DEEPCORE_16].push_back(this);
#endif
        image = get_internal_image(15238);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fddeepcore16_3731(int x, int y)
{
    return new (Backdrop::pool.create()) FDDeepCore16_3731(x, y);
}
class FDDeepCore17_3732 : public Backdrop
{
public:
    FDDeepCore17_3732(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_DeepCore 17", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_DEEPCORE_17
        manager.frame->back_instances[BACK_ID_FD_DEEPCORE_17].push_back(this);
#endif
        image = get_internal_image(15245);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fddeepcore17_3732(int x, int y)
{
    return new (Backdrop::pool.create()) FDDeepCore17_3732(x, y);
}
class FDDeepCoreNoSolid1_3733 : public Backdrop
{
public:
    FDDeepCoreNoSolid1_3733(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_DeepCore_NoSolid 1", 21);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_DEEPCORE_NOSOLID_1
        manager.frame->back_instances[BACK_ID_FD_DEEPCORE_NOSOLID_1].push_back(this);
#endif
        image = get_internal_image(15244);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fddeepcorenosolid1_3733(int x, int y)
{
    return new (Backdrop::pool.create()) FDDeepCoreNoSolid1_3733(x, y);
}
class FDBluePipe1_3734 : public Backdrop
{
public:
    FDBluePipe1_3734(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_BluePipe 1", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_BLUEPIPE_1
        manager.frame->back_instances[BACK_ID_FD_BLUEPIPE_1].push_back(this);
#endif
        image = get_internal_image(15176);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fdbluepipe1_3734(int x, int y)
{
    return new (Backdrop::pool.create()) FDBluePipe1_3734(x, y);
}
class FDDeepCore19_3735 : public Backdrop
{
public:
    FDDeepCore19_3735(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_DeepCore 19", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_DEEPCORE_19
        manager.frame->back_instances[BACK_ID_FD_DEEPCORE_19].push_back(this);
#endif
        image = get_internal_image(15242);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fddeepcore19_3735(int x, int y)
{
    return new (Backdrop::pool.create()) FDDeepCore19_3735(x, y);
}
class FDDeepCore20_3736 : public Backdrop
{
public:
    FDDeepCore20_3736(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_DeepCore 20", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_DEEPCORE_20
        manager.frame->back_instances[BACK_ID_FD_DEEPCORE_20].push_back(this);
#endif
        image = get_internal_image(15183);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fddeepcore20_3736(int x, int y)
{
    return new (Backdrop::pool.create()) FDDeepCore20_3736(x, y);
}
class FDDeepCore21_3737 : public Backdrop
{
public:
    FDDeepCore21_3737(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_DeepCore 21", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_DEEPCORE_21
        manager.frame->back_instances[BACK_ID_FD_DEEPCORE_21].push_back(this);
#endif
        image = get_internal_image(15241);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fddeepcore21_3737(int x, int y)
{
    return new (Backdrop::pool.create()) FDDeepCore21_3737(x, y);
}
class FDDeepCore22_3738 : public Backdrop
{
public:
    FDDeepCore22_3738(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_DeepCore 22", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_DEEPCORE_22
        manager.frame->back_instances[BACK_ID_FD_DEEPCORE_22].push_back(this);
#endif
        image = get_internal_image(15243);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fddeepcore22_3738(int x, int y)
{
    return new (Backdrop::pool.create()) FDDeepCore22_3738(x, y);
}
class FDLaserTunnelPipe_3739 : public Backdrop
{
public:
    FDLaserTunnelPipe_3739(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_LaserTunnelPipe", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_LASERTUNNELPIPE
        manager.frame->back_instances[BACK_ID_FD_LASERTUNNELPIPE].push_back(this);
#endif
        image = get_internal_image(15275);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fdlasertunnelpipe_3739(int x, int y)
{
    return new (Backdrop::pool.create()) FDLaserTunnelPipe_3739(x, y);
}
class FDLaserTunnelPipe2_3740 : public Backdrop
{
public:
    FDLaserTunnelPipe2_3740(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_LaserTunnelPipe 2", 20);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_LASERTUNNELPIPE_2
        manager.frame->back_instances[BACK_ID_FD_LASERTUNNELPIPE_2].push_back(this);
#endif
        image = get_internal_image(15496);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fdlasertunnelpipe2_3740(int x, int y)
{
    return new (Backdrop::pool.create()) FDLaserTunnelPipe2_3740(x, y);
}
class FDLaserTunnelPipe3_3741 : public Backdrop
{
public:
    FDLaserTunnelPipe3_3741(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_LaserTunnelPipe 3", 20);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_LASERTUNNELPIPE_3
        manager.frame->back_instances[BACK_ID_FD_LASERTUNNELPIPE_3].push_back(this);
#endif
        image = get_internal_image(15497);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fdlasertunnelpipe3_3741(int x, int y)
{
    return new (Backdrop::pool.create()) FDLaserTunnelPipe3_3741(x, y);
}
static Image* images_enemybeastiris_3742_0_0[7];
static Direction direction_enemybeastiris_3742_0_0 = {0, 50, 50, 1, -1, images_enemybeastiris_3742_0_0, 7};
static Image* images_enemybeastiris_3742_0_8[3];
static Direction direction_enemybeastiris_3742_0_8 = {8, 50, 50, 0, 1, images_enemybeastiris_3742_0_8, 3};
static Image* images_enemybeastiris_3742_0_16[7];
static Direction direction_enemybeastiris_3742_0_16 = {16, 50, 50, 1, -1, images_enemybeastiris_3742_0_16, 7};
static Animation anim_enemybeastiris_3742_0 = {&direction_enemybeastiris_3742_0_0, &direction_enemybeastiris_3742_0_0, &direction_enemybeastiris_3742_0_0, &direction_enemybeastiris_3742_0_0, NULL, &direction_enemybeastiris_3742_0_8, &direction_enemybeastiris_3742_0_8, &direction_enemybeastiris_3742_0_8, &direction_enemybeastiris_3742_0_8, &direction_enemybeastiris_3742_0_8, &direction_enemybeastiris_3742_0_8, &direction_enemybeastiris_3742_0_8, NULL, &direction_enemybeastiris_3742_0_16, &direction_enemybeastiris_3742_0_16, &direction_enemybeastiris_3742_0_16, &direction_enemybeastiris_3742_0_16, &direction_enemybeastiris_3742_0_16, &direction_enemybeastiris_3742_0_16, &direction_enemybeastiris_3742_0_16, &direction_enemybeastiris_3742_0_16, &direction_enemybeastiris_3742_0_16, &direction_enemybeastiris_3742_0_16, &direction_enemybeastiris_3742_0_16, NULL, &direction_enemybeastiris_3742_0_0, &direction_enemybeastiris_3742_0_0, &direction_enemybeastiris_3742_0_0, &direction_enemybeastiris_3742_0_0, &direction_enemybeastiris_3742_0_0, &direction_enemybeastiris_3742_0_0, &direction_enemybeastiris_3742_0_0};
static Image* images_enemybeastiris_3742_2_0[7];
static Direction direction_enemybeastiris_3742_2_0 = {0, 50, 50, 1, -1, images_enemybeastiris_3742_2_0, 7};
static Image* images_enemybeastiris_3742_2_16[7];
static Direction direction_enemybeastiris_3742_2_16 = {16, 50, 50, 1, -1, images_enemybeastiris_3742_2_16, 7};
static Animation anim_enemybeastiris_3742_2 = {&direction_enemybeastiris_3742_2_0, &direction_enemybeastiris_3742_2_0, &direction_enemybeastiris_3742_2_0, &direction_enemybeastiris_3742_2_0, &direction_enemybeastiris_3742_2_0, &direction_enemybeastiris_3742_2_0, &direction_enemybeastiris_3742_2_0, &direction_enemybeastiris_3742_2_0, NULL, &direction_enemybeastiris_3742_2_16, &direction_enemybeastiris_3742_2_16, &direction_enemybeastiris_3742_2_16, &direction_enemybeastiris_3742_2_16, &direction_enemybeastiris_3742_2_16, &direction_enemybeastiris_3742_2_16, &direction_enemybeastiris_3742_2_16, &direction_enemybeastiris_3742_2_16, &direction_enemybeastiris_3742_2_16, &direction_enemybeastiris_3742_2_16, &direction_enemybeastiris_3742_2_16, &direction_enemybeastiris_3742_2_16, &direction_enemybeastiris_3742_2_16, &direction_enemybeastiris_3742_2_16, &direction_enemybeastiris_3742_2_16, NULL, &direction_enemybeastiris_3742_2_0, &direction_enemybeastiris_3742_2_0, &direction_enemybeastiris_3742_2_0, &direction_enemybeastiris_3742_2_0, &direction_enemybeastiris_3742_2_0, &direction_enemybeastiris_3742_2_0, &direction_enemybeastiris_3742_2_0};
static Image* images_enemybeastiris_3742_7_0[1];
static Direction direction_enemybeastiris_3742_7_0 = {0, 50, 50, 0, -1, images_enemybeastiris_3742_7_0, 1};
static Image* images_enemybeastiris_3742_7_16[1];
static Direction direction_enemybeastiris_3742_7_16 = {16, 50, 50, 0, -1, images_enemybeastiris_3742_7_16, 1};
static Animation anim_enemybeastiris_3742_7 = {&direction_enemybeastiris_3742_7_0, &direction_enemybeastiris_3742_7_0, &direction_enemybeastiris_3742_7_0, &direction_enemybeastiris_3742_7_0, &direction_enemybeastiris_3742_7_0, &direction_enemybeastiris_3742_7_0, &direction_enemybeastiris_3742_7_0, &direction_enemybeastiris_3742_7_0, NULL, &direction_enemybeastiris_3742_7_16, &direction_enemybeastiris_3742_7_16, &direction_enemybeastiris_3742_7_16, &direction_enemybeastiris_3742_7_16, &direction_enemybeastiris_3742_7_16, &direction_enemybeastiris_3742_7_16, &direction_enemybeastiris_3742_7_16, &direction_enemybeastiris_3742_7_16, &direction_enemybeastiris_3742_7_16, &direction_enemybeastiris_3742_7_16, &direction_enemybeastiris_3742_7_16, &direction_enemybeastiris_3742_7_16, &direction_enemybeastiris_3742_7_16, &direction_enemybeastiris_3742_7_16, &direction_enemybeastiris_3742_7_16, NULL, &direction_enemybeastiris_3742_7_0, &direction_enemybeastiris_3742_7_0, &direction_enemybeastiris_3742_7_0, &direction_enemybeastiris_3742_7_0, &direction_enemybeastiris_3742_7_0, &direction_enemybeastiris_3742_7_0, &direction_enemybeastiris_3742_7_0};
static Image* images_enemybeastiris_3742_8_0[1];
static Direction direction_enemybeastiris_3742_8_0 = {0, 50, 50, 0, 1, images_enemybeastiris_3742_8_0, 1};
static Animation anim_enemybeastiris_3742_8 = {&direction_enemybeastiris_3742_8_0, &direction_enemybeastiris_3742_8_0, &direction_enemybeastiris_3742_8_0, &direction_enemybeastiris_3742_8_0, &direction_enemybeastiris_3742_8_0, &direction_enemybeastiris_3742_8_0, &direction_enemybeastiris_3742_8_0, &direction_enemybeastiris_3742_8_0, &direction_enemybeastiris_3742_8_0, &direction_enemybeastiris_3742_8_0, &direction_enemybeastiris_3742_8_0, &direction_enemybeastiris_3742_8_0, &direction_enemybeastiris_3742_8_0, &direction_enemybeastiris_3742_8_0, &direction_enemybeastiris_3742_8_0, &direction_enemybeastiris_3742_8_0, NULL, &direction_enemybeastiris_3742_8_0, &direction_enemybeastiris_3742_8_0, &direction_enemybeastiris_3742_8_0, &direction_enemybeastiris_3742_8_0, &direction_enemybeastiris_3742_8_0, &direction_enemybeastiris_3742_8_0, &direction_enemybeastiris_3742_8_0, &direction_enemybeastiris_3742_8_0, &direction_enemybeastiris_3742_8_0, &direction_enemybeastiris_3742_8_0, &direction_enemybeastiris_3742_8_0, &direction_enemybeastiris_3742_8_0, &direction_enemybeastiris_3742_8_0, &direction_enemybeastiris_3742_8_0, &direction_enemybeastiris_3742_8_0};
static Image* images_enemybeastiris_3742_10_0[19];
static Direction direction_enemybeastiris_3742_10_0 = {0, 35, 35, 0, 1, images_enemybeastiris_3742_10_0, 19};
static Image* images_enemybeastiris_3742_10_8[1];
static Direction direction_enemybeastiris_3742_10_8 = {8, 50, 50, 0, 1, images_enemybeastiris_3742_10_8, 1};
static Image* images_enemybeastiris_3742_10_16[19];
static Direction direction_enemybeastiris_3742_10_16 = {16, 35, 35, 0, 1, images_enemybeastiris_3742_10_16, 19};
static Animation anim_enemybeastiris_3742_10 = {&direction_enemybeastiris_3742_10_0, &direction_enemybeastiris_3742_10_0, &direction_enemybeastiris_3742_10_0, &direction_enemybeastiris_3742_10_0, NULL, &direction_enemybeastiris_3742_10_8, &direction_enemybeastiris_3742_10_8, &direction_enemybeastiris_3742_10_8, &direction_enemybeastiris_3742_10_8, &direction_enemybeastiris_3742_10_8, &direction_enemybeastiris_3742_10_8, &direction_enemybeastiris_3742_10_8, NULL, &direction_enemybeastiris_3742_10_16, &direction_enemybeastiris_3742_10_16, &direction_enemybeastiris_3742_10_16, &direction_enemybeastiris_3742_10_16, &direction_enemybeastiris_3742_10_16, &direction_enemybeastiris_3742_10_16, &direction_enemybeastiris_3742_10_16, &direction_enemybeastiris_3742_10_16, &direction_enemybeastiris_3742_10_16, &direction_enemybeastiris_3742_10_16, &direction_enemybeastiris_3742_10_16, NULL, &direction_enemybeastiris_3742_10_0, &direction_enemybeastiris_3742_10_0, &direction_enemybeastiris_3742_10_0, &direction_enemybeastiris_3742_10_0, &direction_enemybeastiris_3742_10_0, &direction_enemybeastiris_3742_10_0, &direction_enemybeastiris_3742_10_0};
static Animation * anim_array_enemybeastiris_3742[11] = {&anim_enemybeastiris_3742_0, NULL, &anim_enemybeastiris_3742_2, NULL, NULL, NULL, NULL, &anim_enemybeastiris_3742_7, &anim_enemybeastiris_3742_8, NULL, &anim_enemybeastiris_3742_10};
static Animations anim_enemybeastiris_3742 = {11, &anim_array_enemybeastiris_3742[0]};
static bool anim_enemybeastiris_3742_initialized;
class EnemyBeastIris_3742 : public Active
{
public:
    EnemyBeastIris_3742(int x, int y) : Active(x, y, EnemyBeastIris_3742_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_BeastIris", 15);
#endif
        this->animations = &anim_enemybeastiris_3742;
        if (!anim_enemybeastiris_3742_initialized) {
            anim_enemybeastiris_3742_initialized = true;
            images_enemybeastiris_3742_0_0[0] = get_internal_image(14089);
            images_enemybeastiris_3742_0_0[1] = get_internal_image(14093);
            images_enemybeastiris_3742_0_0[2] = get_internal_image(14090);
            images_enemybeastiris_3742_0_0[3] = get_internal_image(14091);
            images_enemybeastiris_3742_0_0[4] = get_internal_image(14092);
            images_enemybeastiris_3742_0_0[5] = get_internal_image(14094);
            images_enemybeastiris_3742_0_0[6] = get_internal_image(14095);
            images_enemybeastiris_3742_0_8[0] = get_internal_image(14053);
            images_enemybeastiris_3742_0_8[1] = get_internal_image(14060);
            images_enemybeastiris_3742_0_8[2] = get_internal_image(14103);
            images_enemybeastiris_3742_0_16[0] = get_internal_image(14096);
            images_enemybeastiris_3742_0_16[1] = get_internal_image(14097);
            images_enemybeastiris_3742_0_16[2] = get_internal_image(14098);
            images_enemybeastiris_3742_0_16[3] = get_internal_image(14099);
            images_enemybeastiris_3742_0_16[4] = get_internal_image(14100);
            images_enemybeastiris_3742_0_16[5] = get_internal_image(14101);
            images_enemybeastiris_3742_0_16[6] = get_internal_image(14102);
            images_enemybeastiris_3742_2_0[0] = get_internal_image(14072);
            images_enemybeastiris_3742_2_0[1] = get_internal_image(14071);
            images_enemybeastiris_3742_2_0[2] = get_internal_image(14073);
            images_enemybeastiris_3742_2_0[3] = get_internal_image(14074);
            images_enemybeastiris_3742_2_0[4] = get_internal_image(14075);
            images_enemybeastiris_3742_2_0[5] = get_internal_image(14076);
            images_enemybeastiris_3742_2_0[6] = get_internal_image(14077);
            images_enemybeastiris_3742_2_16[0] = get_internal_image(14078);
            images_enemybeastiris_3742_2_16[1] = get_internal_image(14085);
            images_enemybeastiris_3742_2_16[2] = get_internal_image(14088);
            images_enemybeastiris_3742_2_16[3] = get_internal_image(14129);
            images_enemybeastiris_3742_2_16[4] = get_internal_image(14130);
            images_enemybeastiris_3742_2_16[5] = get_internal_image(14131);
            images_enemybeastiris_3742_2_16[6] = get_internal_image(14132);
            images_enemybeastiris_3742_7_0[0] = get_internal_image(14079);
            images_enemybeastiris_3742_7_16[0] = get_internal_image(14081);
            images_enemybeastiris_3742_8_0[0] = get_internal_image(14080);
            images_enemybeastiris_3742_10_0[0] = get_internal_image(14089);
            images_enemybeastiris_3742_10_0[1] = get_internal_image(14089);
            images_enemybeastiris_3742_10_0[2] = get_internal_image(14114);
            images_enemybeastiris_3742_10_0[3] = get_internal_image(14118);
            images_enemybeastiris_3742_10_0[4] = get_internal_image(14119);
            images_enemybeastiris_3742_10_0[5] = get_internal_image(14120);
            images_enemybeastiris_3742_10_0[6] = get_internal_image(14121);
            images_enemybeastiris_3742_10_0[7] = get_internal_image(14122);
            images_enemybeastiris_3742_10_0[8] = get_internal_image(14123);
            images_enemybeastiris_3742_10_0[9] = get_internal_image(14124);
            images_enemybeastiris_3742_10_0[10] = get_internal_image(14124);
            images_enemybeastiris_3742_10_0[11] = get_internal_image(14124);
            images_enemybeastiris_3742_10_0[12] = get_internal_image(14124);
            images_enemybeastiris_3742_10_0[13] = get_internal_image(14065);
            images_enemybeastiris_3742_10_0[14] = get_internal_image(14125);
            images_enemybeastiris_3742_10_0[15] = get_internal_image(14126);
            images_enemybeastiris_3742_10_0[16] = get_internal_image(14127);
            images_enemybeastiris_3742_10_0[17] = get_internal_image(14128);
            images_enemybeastiris_3742_10_0[18] = get_internal_image(14119);
            images_enemybeastiris_3742_10_8[0] = get_internal_image(14105);
            images_enemybeastiris_3742_10_16[0] = get_internal_image(14096);
            images_enemybeastiris_3742_10_16[1] = get_internal_image(14096);
            images_enemybeastiris_3742_10_16[2] = get_internal_image(14108);
            images_enemybeastiris_3742_10_16[3] = get_internal_image(14113);
            images_enemybeastiris_3742_10_16[4] = get_internal_image(14104);
            images_enemybeastiris_3742_10_16[5] = get_internal_image(14106);
            images_enemybeastiris_3742_10_16[6] = get_internal_image(14109);
            images_enemybeastiris_3742_10_16[7] = get_internal_image(14111);
            images_enemybeastiris_3742_10_16[8] = get_internal_image(14110);
            images_enemybeastiris_3742_10_16[9] = get_internal_image(14107);
            images_enemybeastiris_3742_10_16[10] = get_internal_image(14107);
            images_enemybeastiris_3742_10_16[11] = get_internal_image(14107);
            images_enemybeastiris_3742_10_16[12] = get_internal_image(14107);
            images_enemybeastiris_3742_10_16[13] = get_internal_image(14063);
            images_enemybeastiris_3742_10_16[14] = get_internal_image(14117);
            images_enemybeastiris_3742_10_16[15] = get_internal_image(14115);
            images_enemybeastiris_3742_10_16[16] = get_internal_image(14116);
            images_enemybeastiris_3742_10_16[17] = get_internal_image(14112);
            images_enemybeastiris_3742_10_16[18] = get_internal_image(14104);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 10);
        alterables->values.set(3, 1925);
        alterables->values.set(5, -6);
        alterables->values.set(6, 1);
    }
};
FrameObject * create_enemybeastiris_3742(int x, int y)
{
    return new (Active::pool.create()) EnemyBeastIris_3742(x, y);
}
static Image* images_fdlasertunnelplatform_3743_0_0[1];
static Direction direction_fdlasertunnelplatform_3743_0_0 = {0, 50, 50, 0, 1, images_fdlasertunnelplatform_3743_0_0, 1};
static Animation anim_fdlasertunnelplatform_3743_0 = {&direction_fdlasertunnelplatform_3743_0_0, &direction_fdlasertunnelplatform_3743_0_0, &direction_fdlasertunnelplatform_3743_0_0, &direction_fdlasertunnelplatform_3743_0_0, &direction_fdlasertunnelplatform_3743_0_0, &direction_fdlasertunnelplatform_3743_0_0, &direction_fdlasertunnelplatform_3743_0_0, &direction_fdlasertunnelplatform_3743_0_0, &direction_fdlasertunnelplatform_3743_0_0, &direction_fdlasertunnelplatform_3743_0_0, &direction_fdlasertunnelplatform_3743_0_0, &direction_fdlasertunnelplatform_3743_0_0, &direction_fdlasertunnelplatform_3743_0_0, &direction_fdlasertunnelplatform_3743_0_0, &direction_fdlasertunnelplatform_3743_0_0, &direction_fdlasertunnelplatform_3743_0_0, NULL, &direction_fdlasertunnelplatform_3743_0_0, &direction_fdlasertunnelplatform_3743_0_0, &direction_fdlasertunnelplatform_3743_0_0, &direction_fdlasertunnelplatform_3743_0_0, &direction_fdlasertunnelplatform_3743_0_0, &direction_fdlasertunnelplatform_3743_0_0, &direction_fdlasertunnelplatform_3743_0_0, &direction_fdlasertunnelplatform_3743_0_0, &direction_fdlasertunnelplatform_3743_0_0, &direction_fdlasertunnelplatform_3743_0_0, &direction_fdlasertunnelplatform_3743_0_0, &direction_fdlasertunnelplatform_3743_0_0, &direction_fdlasertunnelplatform_3743_0_0, &direction_fdlasertunnelplatform_3743_0_0, &direction_fdlasertunnelplatform_3743_0_0};
static Animation * anim_array_fdlasertunnelplatform_3743[1] = {&anim_fdlasertunnelplatform_3743_0};
static Animations anim_fdlasertunnelplatform_3743 = {1, &anim_array_fdlasertunnelplatform_3743[0]};
static bool anim_fdlasertunnelplatform_3743_initialized;
class FDLaserTunnelPlatform_3743 : public Active
{
public:
    FDLaserTunnelPlatform_3743(int x, int y) : Active(x, y, FDLaserTunnelPlatform_3743_type)
    {
        // qualifiers: 15, 16
#ifndef NDEBUG
        name = std::string("FD_LaserTunnelPlatform", 22);
#endif
        this->animations = &anim_fdlasertunnelplatform_3743;
        if (!anim_fdlasertunnelplatform_3743_initialized) {
            anim_fdlasertunnelplatform_3743_initialized = true;
            images_fdlasertunnelplatform_3743_0_0[0] = get_internal_image(15293);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_fdlasertunnelplatform_3743(int x, int y)
{
    return new (Active::pool.create()) FDLaserTunnelPlatform_3743(x, y);
}
static Image* images_enemyspiderbeamer_3744_0_0[1];
static Direction direction_enemyspiderbeamer_3744_0_0 = {0, 50, 50, 0, 1, images_enemyspiderbeamer_3744_0_0, 1};
static Image* images_enemyspiderbeamer_3744_0_8[1];
static Direction direction_enemyspiderbeamer_3744_0_8 = {8, 50, 50, 0, 1, images_enemyspiderbeamer_3744_0_8, 1};
static Image* images_enemyspiderbeamer_3744_0_16[1];
static Direction direction_enemyspiderbeamer_3744_0_16 = {16, 50, 50, 0, 1, images_enemyspiderbeamer_3744_0_16, 1};
static Image* images_enemyspiderbeamer_3744_0_24[1];
static Direction direction_enemyspiderbeamer_3744_0_24 = {24, 50, 50, 0, 1, images_enemyspiderbeamer_3744_0_24, 1};
static Animation anim_enemyspiderbeamer_3744_0 = {&direction_enemyspiderbeamer_3744_0_0, &direction_enemyspiderbeamer_3744_0_0, &direction_enemyspiderbeamer_3744_0_0, &direction_enemyspiderbeamer_3744_0_0, NULL, &direction_enemyspiderbeamer_3744_0_8, &direction_enemyspiderbeamer_3744_0_8, &direction_enemyspiderbeamer_3744_0_8, &direction_enemyspiderbeamer_3744_0_8, &direction_enemyspiderbeamer_3744_0_8, &direction_enemyspiderbeamer_3744_0_8, &direction_enemyspiderbeamer_3744_0_8, NULL, &direction_enemyspiderbeamer_3744_0_16, &direction_enemyspiderbeamer_3744_0_16, &direction_enemyspiderbeamer_3744_0_16, &direction_enemyspiderbeamer_3744_0_16, &direction_enemyspiderbeamer_3744_0_16, &direction_enemyspiderbeamer_3744_0_16, &direction_enemyspiderbeamer_3744_0_16, NULL, &direction_enemyspiderbeamer_3744_0_24, &direction_enemyspiderbeamer_3744_0_24, &direction_enemyspiderbeamer_3744_0_24, &direction_enemyspiderbeamer_3744_0_24, &direction_enemyspiderbeamer_3744_0_24, &direction_enemyspiderbeamer_3744_0_24, &direction_enemyspiderbeamer_3744_0_24, NULL, &direction_enemyspiderbeamer_3744_0_0, &direction_enemyspiderbeamer_3744_0_0, &direction_enemyspiderbeamer_3744_0_0};
static Image* images_enemyspiderbeamer_3744_10_0[1];
static Direction direction_enemyspiderbeamer_3744_10_0 = {0, 50, 50, 0, -1, images_enemyspiderbeamer_3744_10_0, 1};
static Image* images_enemyspiderbeamer_3744_10_8[1];
static Direction direction_enemyspiderbeamer_3744_10_8 = {8, 50, 50, 0, -1, images_enemyspiderbeamer_3744_10_8, 1};
static Image* images_enemyspiderbeamer_3744_10_16[1];
static Direction direction_enemyspiderbeamer_3744_10_16 = {16, 50, 50, 0, -1, images_enemyspiderbeamer_3744_10_16, 1};
static Image* images_enemyspiderbeamer_3744_10_24[1];
static Direction direction_enemyspiderbeamer_3744_10_24 = {24, 50, 50, 0, -1, images_enemyspiderbeamer_3744_10_24, 1};
static Animation anim_enemyspiderbeamer_3744_10 = {&direction_enemyspiderbeamer_3744_10_0, &direction_enemyspiderbeamer_3744_10_0, &direction_enemyspiderbeamer_3744_10_0, &direction_enemyspiderbeamer_3744_10_0, NULL, &direction_enemyspiderbeamer_3744_10_8, &direction_enemyspiderbeamer_3744_10_8, &direction_enemyspiderbeamer_3744_10_8, &direction_enemyspiderbeamer_3744_10_8, &direction_enemyspiderbeamer_3744_10_8, &direction_enemyspiderbeamer_3744_10_8, &direction_enemyspiderbeamer_3744_10_8, NULL, &direction_enemyspiderbeamer_3744_10_16, &direction_enemyspiderbeamer_3744_10_16, &direction_enemyspiderbeamer_3744_10_16, &direction_enemyspiderbeamer_3744_10_16, &direction_enemyspiderbeamer_3744_10_16, &direction_enemyspiderbeamer_3744_10_16, &direction_enemyspiderbeamer_3744_10_16, NULL, &direction_enemyspiderbeamer_3744_10_24, &direction_enemyspiderbeamer_3744_10_24, &direction_enemyspiderbeamer_3744_10_24, &direction_enemyspiderbeamer_3744_10_24, &direction_enemyspiderbeamer_3744_10_24, &direction_enemyspiderbeamer_3744_10_24, &direction_enemyspiderbeamer_3744_10_24, NULL, &direction_enemyspiderbeamer_3744_10_0, &direction_enemyspiderbeamer_3744_10_0, &direction_enemyspiderbeamer_3744_10_0};
static Image* images_enemyspiderbeamer_3744_11_0[25];
static Direction direction_enemyspiderbeamer_3744_11_0 = {0, 50, 50, 22, -1, images_enemyspiderbeamer_3744_11_0, 25};
static Image* images_enemyspiderbeamer_3744_11_8[25];
static Direction direction_enemyspiderbeamer_3744_11_8 = {8, 50, 50, 22, -1, images_enemyspiderbeamer_3744_11_8, 25};
static Image* images_enemyspiderbeamer_3744_11_16[25];
static Direction direction_enemyspiderbeamer_3744_11_16 = {16, 50, 50, 22, -1, images_enemyspiderbeamer_3744_11_16, 25};
static Image* images_enemyspiderbeamer_3744_11_24[25];
static Direction direction_enemyspiderbeamer_3744_11_24 = {24, 50, 50, 22, -1, images_enemyspiderbeamer_3744_11_24, 25};
static Animation anim_enemyspiderbeamer_3744_11 = {&direction_enemyspiderbeamer_3744_11_0, &direction_enemyspiderbeamer_3744_11_0, &direction_enemyspiderbeamer_3744_11_0, &direction_enemyspiderbeamer_3744_11_0, NULL, &direction_enemyspiderbeamer_3744_11_8, &direction_enemyspiderbeamer_3744_11_8, &direction_enemyspiderbeamer_3744_11_8, &direction_enemyspiderbeamer_3744_11_8, &direction_enemyspiderbeamer_3744_11_8, &direction_enemyspiderbeamer_3744_11_8, &direction_enemyspiderbeamer_3744_11_8, NULL, &direction_enemyspiderbeamer_3744_11_16, &direction_enemyspiderbeamer_3744_11_16, &direction_enemyspiderbeamer_3744_11_16, &direction_enemyspiderbeamer_3744_11_16, &direction_enemyspiderbeamer_3744_11_16, &direction_enemyspiderbeamer_3744_11_16, &direction_enemyspiderbeamer_3744_11_16, NULL, &direction_enemyspiderbeamer_3744_11_24, &direction_enemyspiderbeamer_3744_11_24, &direction_enemyspiderbeamer_3744_11_24, &direction_enemyspiderbeamer_3744_11_24, &direction_enemyspiderbeamer_3744_11_24, &direction_enemyspiderbeamer_3744_11_24, &direction_enemyspiderbeamer_3744_11_24, NULL, &direction_enemyspiderbeamer_3744_11_0, &direction_enemyspiderbeamer_3744_11_0, &direction_enemyspiderbeamer_3744_11_0};
static Animation * anim_array_enemyspiderbeamer_3744[12] = {&anim_enemyspiderbeamer_3744_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemyspiderbeamer_3744_10, &anim_enemyspiderbeamer_3744_11};
static Animations anim_enemyspiderbeamer_3744 = {12, &anim_array_enemyspiderbeamer_3744[0]};
static bool anim_enemyspiderbeamer_3744_initialized;
class EnemySpiderBeamer_3744 : public Active
{
public:
    EnemySpiderBeamer_3744(int x, int y) : Active(x, y, EnemySpiderBeamer_3744_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_SpiderBeamer", 18);
#endif
        set_visible(false);
        this->animations = &anim_enemyspiderbeamer_3744;
        if (!anim_enemyspiderbeamer_3744_initialized) {
            anim_enemyspiderbeamer_3744_initialized = true;
            images_enemyspiderbeamer_3744_0_0[0] = get_internal_image(9196);
            images_enemyspiderbeamer_3744_0_8[0] = get_internal_image(15657);
            images_enemyspiderbeamer_3744_0_16[0] = get_internal_image(15680);
            images_enemyspiderbeamer_3744_0_24[0] = get_internal_image(9151);
            images_enemyspiderbeamer_3744_10_0[0] = get_internal_image(15682);
            images_enemyspiderbeamer_3744_10_8[0] = get_internal_image(15683);
            images_enemyspiderbeamer_3744_10_16[0] = get_internal_image(15684);
            images_enemyspiderbeamer_3744_10_24[0] = get_internal_image(15681);
            images_enemyspiderbeamer_3744_11_0[0] = get_internal_image(9153);
            images_enemyspiderbeamer_3744_11_0[1] = get_internal_image(9175);
            images_enemyspiderbeamer_3744_11_0[2] = get_internal_image(9176);
            images_enemyspiderbeamer_3744_11_0[3] = get_internal_image(9177);
            images_enemyspiderbeamer_3744_11_0[4] = get_internal_image(9178);
            images_enemyspiderbeamer_3744_11_0[5] = get_internal_image(9179);
            images_enemyspiderbeamer_3744_11_0[6] = get_internal_image(9180);
            images_enemyspiderbeamer_3744_11_0[7] = get_internal_image(9181);
            images_enemyspiderbeamer_3744_11_0[8] = get_internal_image(9182);
            images_enemyspiderbeamer_3744_11_0[9] = get_internal_image(9183);
            images_enemyspiderbeamer_3744_11_0[10] = get_internal_image(9184);
            images_enemyspiderbeamer_3744_11_0[11] = get_internal_image(9185);
            images_enemyspiderbeamer_3744_11_0[12] = get_internal_image(9186);
            images_enemyspiderbeamer_3744_11_0[13] = get_internal_image(9187);
            images_enemyspiderbeamer_3744_11_0[14] = get_internal_image(9188);
            images_enemyspiderbeamer_3744_11_0[15] = get_internal_image(9189);
            images_enemyspiderbeamer_3744_11_0[16] = get_internal_image(9190);
            images_enemyspiderbeamer_3744_11_0[17] = get_internal_image(9191);
            images_enemyspiderbeamer_3744_11_0[18] = get_internal_image(9190);
            images_enemyspiderbeamer_3744_11_0[19] = get_internal_image(9192);
            images_enemyspiderbeamer_3744_11_0[20] = get_internal_image(9193);
            images_enemyspiderbeamer_3744_11_0[21] = get_internal_image(9194);
            images_enemyspiderbeamer_3744_11_0[22] = get_internal_image(9193);
            images_enemyspiderbeamer_3744_11_0[23] = get_internal_image(9195);
            images_enemyspiderbeamer_3744_11_0[24] = get_internal_image(9196);
            images_enemyspiderbeamer_3744_11_8[0] = get_internal_image(9197);
            images_enemyspiderbeamer_3744_11_8[1] = get_internal_image(9198);
            images_enemyspiderbeamer_3744_11_8[2] = get_internal_image(9199);
            images_enemyspiderbeamer_3744_11_8[3] = get_internal_image(9200);
            images_enemyspiderbeamer_3744_11_8[4] = get_internal_image(9201);
            images_enemyspiderbeamer_3744_11_8[5] = get_internal_image(9202);
            images_enemyspiderbeamer_3744_11_8[6] = get_internal_image(9203);
            images_enemyspiderbeamer_3744_11_8[7] = get_internal_image(9204);
            images_enemyspiderbeamer_3744_11_8[8] = get_internal_image(9205);
            images_enemyspiderbeamer_3744_11_8[9] = get_internal_image(9206);
            images_enemyspiderbeamer_3744_11_8[10] = get_internal_image(9207);
            images_enemyspiderbeamer_3744_11_8[11] = get_internal_image(9208);
            images_enemyspiderbeamer_3744_11_8[12] = get_internal_image(9209);
            images_enemyspiderbeamer_3744_11_8[13] = get_internal_image(15541);
            images_enemyspiderbeamer_3744_11_8[14] = get_internal_image(15542);
            images_enemyspiderbeamer_3744_11_8[15] = get_internal_image(15543);
            images_enemyspiderbeamer_3744_11_8[16] = get_internal_image(15548);
            images_enemyspiderbeamer_3744_11_8[17] = get_internal_image(15549);
            images_enemyspiderbeamer_3744_11_8[18] = get_internal_image(15548);
            images_enemyspiderbeamer_3744_11_8[19] = get_internal_image(15550);
            images_enemyspiderbeamer_3744_11_8[20] = get_internal_image(15551);
            images_enemyspiderbeamer_3744_11_8[21] = get_internal_image(15556);
            images_enemyspiderbeamer_3744_11_8[22] = get_internal_image(15551);
            images_enemyspiderbeamer_3744_11_8[23] = get_internal_image(15656);
            images_enemyspiderbeamer_3744_11_8[24] = get_internal_image(15657);
            images_enemyspiderbeamer_3744_11_16[0] = get_internal_image(15658);
            images_enemyspiderbeamer_3744_11_16[1] = get_internal_image(15659);
            images_enemyspiderbeamer_3744_11_16[2] = get_internal_image(15660);
            images_enemyspiderbeamer_3744_11_16[3] = get_internal_image(15661);
            images_enemyspiderbeamer_3744_11_16[4] = get_internal_image(15662);
            images_enemyspiderbeamer_3744_11_16[5] = get_internal_image(15663);
            images_enemyspiderbeamer_3744_11_16[6] = get_internal_image(15664);
            images_enemyspiderbeamer_3744_11_16[7] = get_internal_image(15665);
            images_enemyspiderbeamer_3744_11_16[8] = get_internal_image(15666);
            images_enemyspiderbeamer_3744_11_16[9] = get_internal_image(15667);
            images_enemyspiderbeamer_3744_11_16[10] = get_internal_image(15668);
            images_enemyspiderbeamer_3744_11_16[11] = get_internal_image(15669);
            images_enemyspiderbeamer_3744_11_16[12] = get_internal_image(15670);
            images_enemyspiderbeamer_3744_11_16[13] = get_internal_image(15671);
            images_enemyspiderbeamer_3744_11_16[14] = get_internal_image(15672);
            images_enemyspiderbeamer_3744_11_16[15] = get_internal_image(15673);
            images_enemyspiderbeamer_3744_11_16[16] = get_internal_image(15674);
            images_enemyspiderbeamer_3744_11_16[17] = get_internal_image(15675);
            images_enemyspiderbeamer_3744_11_16[18] = get_internal_image(15674);
            images_enemyspiderbeamer_3744_11_16[19] = get_internal_image(15676);
            images_enemyspiderbeamer_3744_11_16[20] = get_internal_image(15677);
            images_enemyspiderbeamer_3744_11_16[21] = get_internal_image(15678);
            images_enemyspiderbeamer_3744_11_16[22] = get_internal_image(15677);
            images_enemyspiderbeamer_3744_11_16[23] = get_internal_image(15679);
            images_enemyspiderbeamer_3744_11_16[24] = get_internal_image(15680);
            images_enemyspiderbeamer_3744_11_24[0] = get_internal_image(9152);
            images_enemyspiderbeamer_3744_11_24[1] = get_internal_image(9154);
            images_enemyspiderbeamer_3744_11_24[2] = get_internal_image(9155);
            images_enemyspiderbeamer_3744_11_24[3] = get_internal_image(9156);
            images_enemyspiderbeamer_3744_11_24[4] = get_internal_image(9157);
            images_enemyspiderbeamer_3744_11_24[5] = get_internal_image(9158);
            images_enemyspiderbeamer_3744_11_24[6] = get_internal_image(9159);
            images_enemyspiderbeamer_3744_11_24[7] = get_internal_image(9160);
            images_enemyspiderbeamer_3744_11_24[8] = get_internal_image(9161);
            images_enemyspiderbeamer_3744_11_24[9] = get_internal_image(9162);
            images_enemyspiderbeamer_3744_11_24[10] = get_internal_image(9163);
            images_enemyspiderbeamer_3744_11_24[11] = get_internal_image(9164);
            images_enemyspiderbeamer_3744_11_24[12] = get_internal_image(9165);
            images_enemyspiderbeamer_3744_11_24[13] = get_internal_image(9166);
            images_enemyspiderbeamer_3744_11_24[14] = get_internal_image(9167);
            images_enemyspiderbeamer_3744_11_24[15] = get_internal_image(9168);
            images_enemyspiderbeamer_3744_11_24[16] = get_internal_image(9169);
            images_enemyspiderbeamer_3744_11_24[17] = get_internal_image(9174);
            images_enemyspiderbeamer_3744_11_24[18] = get_internal_image(9169);
            images_enemyspiderbeamer_3744_11_24[19] = get_internal_image(9170);
            images_enemyspiderbeamer_3744_11_24[20] = get_internal_image(9171);
            images_enemyspiderbeamer_3744_11_24[21] = get_internal_image(9173);
            images_enemyspiderbeamer_3744_11_24[22] = get_internal_image(9171);
            images_enemyspiderbeamer_3744_11_24[23] = get_internal_image(9172);
            images_enemyspiderbeamer_3744_11_24[24] = get_internal_image(9151);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(16);
        create_alterables();
        alterables->values.set(0, 15);
    }
};
FrameObject * create_enemyspiderbeamer_3744(int x, int y)
{
    return new (Active::pool.create()) EnemySpiderBeamer_3744(x, y);
}
static Image* images_hazardspikesleft_3745_0_0[1];
static Direction direction_hazardspikesleft_3745_0_0 = {0, 50, 50, 0, 1, images_hazardspikesleft_3745_0_0, 1};
static Animation anim_hazardspikesleft_3745_0 = {&direction_hazardspikesleft_3745_0_0, &direction_hazardspikesleft_3745_0_0, &direction_hazardspikesleft_3745_0_0, &direction_hazardspikesleft_3745_0_0, &direction_hazardspikesleft_3745_0_0, &direction_hazardspikesleft_3745_0_0, &direction_hazardspikesleft_3745_0_0, &direction_hazardspikesleft_3745_0_0, &direction_hazardspikesleft_3745_0_0, &direction_hazardspikesleft_3745_0_0, &direction_hazardspikesleft_3745_0_0, &direction_hazardspikesleft_3745_0_0, &direction_hazardspikesleft_3745_0_0, &direction_hazardspikesleft_3745_0_0, &direction_hazardspikesleft_3745_0_0, &direction_hazardspikesleft_3745_0_0, NULL, &direction_hazardspikesleft_3745_0_0, &direction_hazardspikesleft_3745_0_0, &direction_hazardspikesleft_3745_0_0, &direction_hazardspikesleft_3745_0_0, &direction_hazardspikesleft_3745_0_0, &direction_hazardspikesleft_3745_0_0, &direction_hazardspikesleft_3745_0_0, &direction_hazardspikesleft_3745_0_0, &direction_hazardspikesleft_3745_0_0, &direction_hazardspikesleft_3745_0_0, &direction_hazardspikesleft_3745_0_0, &direction_hazardspikesleft_3745_0_0, &direction_hazardspikesleft_3745_0_0, &direction_hazardspikesleft_3745_0_0, &direction_hazardspikesleft_3745_0_0};
static Animation * anim_array_hazardspikesleft_3745[1] = {&anim_hazardspikesleft_3745_0};
static Animations anim_hazardspikesleft_3745 = {1, &anim_array_hazardspikesleft_3745[0]};
static bool anim_hazardspikesleft_3745_initialized;
class HazardSpikesLeft_3745 : public Active
{
public:
    HazardSpikesLeft_3745(int x, int y) : Active(x, y, HazardSpikesLeft_3745_type)
    {
        // qualifiers: 14, 16
#ifndef NDEBUG
        name = std::string("Hazard_Spikes_Left", 18);
#endif
        this->animations = &anim_hazardspikesleft_3745;
        if (!anim_hazardspikesleft_3745_initialized) {
            anim_hazardspikesleft_3745_initialized = true;
            images_hazardspikesleft_3745_0_0[0] = get_internal_image(5395);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_hazardspikesleft_3745(int x, int y)
{
    return new (Active::pool.create()) HazardSpikesLeft_3745(x, y);
}
class FDLaserTunnelGlass1_3746 : public Backdrop
{
public:
    FDLaserTunnelGlass1_3746(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_LaserTunnelGlass 1", 21);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_LASERTUNNELGLASS_1
        manager.frame->back_instances[BACK_ID_FD_LASERTUNNELGLASS_1].push_back(this);
#endif
        image = get_internal_image(15279);
        width = image->width;
        height = image->height;
        set_shader(Render::ADDITIVE);
    }
};
FrameObject * create_fdlasertunnelglass1_3746(int x, int y)
{
    return new (Backdrop::pool.create()) FDLaserTunnelGlass1_3746(x, y);
}
class FDLaserTunnelGlass2_3747 : public Backdrop
{
public:
    FDLaserTunnelGlass2_3747(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_LaserTunnelGlass 2", 21);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_LASERTUNNELGLASS_2
        manager.frame->back_instances[BACK_ID_FD_LASERTUNNELGLASS_2].push_back(this);
#endif
        image = get_internal_image(15290);
        width = image->width;
        height = image->height;
        set_shader(Render::ADDITIVE);
    }
};
FrameObject * create_fdlasertunnelglass2_3747(int x, int y)
{
    return new (Backdrop::pool.create()) FDLaserTunnelGlass2_3747(x, y);
}
static Image* images_hazardlasertunnelglass1_3748_0_0[1];
static Direction direction_hazardlasertunnelglass1_3748_0_0 = {0, 50, 50, 0, 1, images_hazardlasertunnelglass1_3748_0_0, 1};
static Animation anim_hazardlasertunnelglass1_3748_0 = {&direction_hazardlasertunnelglass1_3748_0_0, &direction_hazardlasertunnelglass1_3748_0_0, &direction_hazardlasertunnelglass1_3748_0_0, &direction_hazardlasertunnelglass1_3748_0_0, &direction_hazardlasertunnelglass1_3748_0_0, &direction_hazardlasertunnelglass1_3748_0_0, &direction_hazardlasertunnelglass1_3748_0_0, &direction_hazardlasertunnelglass1_3748_0_0, &direction_hazardlasertunnelglass1_3748_0_0, &direction_hazardlasertunnelglass1_3748_0_0, &direction_hazardlasertunnelglass1_3748_0_0, &direction_hazardlasertunnelglass1_3748_0_0, &direction_hazardlasertunnelglass1_3748_0_0, &direction_hazardlasertunnelglass1_3748_0_0, &direction_hazardlasertunnelglass1_3748_0_0, &direction_hazardlasertunnelglass1_3748_0_0, NULL, &direction_hazardlasertunnelglass1_3748_0_0, &direction_hazardlasertunnelglass1_3748_0_0, &direction_hazardlasertunnelglass1_3748_0_0, &direction_hazardlasertunnelglass1_3748_0_0, &direction_hazardlasertunnelglass1_3748_0_0, &direction_hazardlasertunnelglass1_3748_0_0, &direction_hazardlasertunnelglass1_3748_0_0, &direction_hazardlasertunnelglass1_3748_0_0, &direction_hazardlasertunnelglass1_3748_0_0, &direction_hazardlasertunnelglass1_3748_0_0, &direction_hazardlasertunnelglass1_3748_0_0, &direction_hazardlasertunnelglass1_3748_0_0, &direction_hazardlasertunnelglass1_3748_0_0, &direction_hazardlasertunnelglass1_3748_0_0, &direction_hazardlasertunnelglass1_3748_0_0};
static Animation * anim_array_hazardlasertunnelglass1_3748[1] = {&anim_hazardlasertunnelglass1_3748_0};
static Animations anim_hazardlasertunnelglass1_3748 = {1, &anim_array_hazardlasertunnelglass1_3748[0]};
static bool anim_hazardlasertunnelglass1_3748_initialized;
class HazardLaserTunnelGlass1_3748 : public Active
{
public:
    HazardLaserTunnelGlass1_3748(int x, int y) : Active(x, y, HazardLaserTunnelGlass1_3748_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Hazard_LaserTunnelGlass 1", 25);
#endif
        this->animations = &anim_hazardlasertunnelglass1_3748;
        if (!anim_hazardlasertunnelglass1_3748_initialized) {
            anim_hazardlasertunnelglass1_3748_initialized = true;
            images_hazardlasertunnelglass1_3748_0_0[0] = get_internal_image(15286);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_shader(Render::ADDITIVE);
        create_alterables();
    }
};
FrameObject * create_hazardlasertunnelglass1_3748(int x, int y)
{
    return new (Active::pool.create()) HazardLaserTunnelGlass1_3748(x, y);
}
static Image* images_hazardlasertunnelglass2_3749_0_0[1];
static Direction direction_hazardlasertunnelglass2_3749_0_0 = {0, 50, 50, 0, 1, images_hazardlasertunnelglass2_3749_0_0, 1};
static Animation anim_hazardlasertunnelglass2_3749_0 = {&direction_hazardlasertunnelglass2_3749_0_0, &direction_hazardlasertunnelglass2_3749_0_0, &direction_hazardlasertunnelglass2_3749_0_0, &direction_hazardlasertunnelglass2_3749_0_0, &direction_hazardlasertunnelglass2_3749_0_0, &direction_hazardlasertunnelglass2_3749_0_0, &direction_hazardlasertunnelglass2_3749_0_0, &direction_hazardlasertunnelglass2_3749_0_0, &direction_hazardlasertunnelglass2_3749_0_0, &direction_hazardlasertunnelglass2_3749_0_0, &direction_hazardlasertunnelglass2_3749_0_0, &direction_hazardlasertunnelglass2_3749_0_0, &direction_hazardlasertunnelglass2_3749_0_0, &direction_hazardlasertunnelglass2_3749_0_0, &direction_hazardlasertunnelglass2_3749_0_0, &direction_hazardlasertunnelglass2_3749_0_0, NULL, &direction_hazardlasertunnelglass2_3749_0_0, &direction_hazardlasertunnelglass2_3749_0_0, &direction_hazardlasertunnelglass2_3749_0_0, &direction_hazardlasertunnelglass2_3749_0_0, &direction_hazardlasertunnelglass2_3749_0_0, &direction_hazardlasertunnelglass2_3749_0_0, &direction_hazardlasertunnelglass2_3749_0_0, &direction_hazardlasertunnelglass2_3749_0_0, &direction_hazardlasertunnelglass2_3749_0_0, &direction_hazardlasertunnelglass2_3749_0_0, &direction_hazardlasertunnelglass2_3749_0_0, &direction_hazardlasertunnelglass2_3749_0_0, &direction_hazardlasertunnelglass2_3749_0_0, &direction_hazardlasertunnelglass2_3749_0_0, &direction_hazardlasertunnelglass2_3749_0_0};
static Animation * anim_array_hazardlasertunnelglass2_3749[1] = {&anim_hazardlasertunnelglass2_3749_0};
static Animations anim_hazardlasertunnelglass2_3749 = {1, &anim_array_hazardlasertunnelglass2_3749[0]};
static bool anim_hazardlasertunnelglass2_3749_initialized;
class HazardLaserTunnelGlass2_3749 : public Active
{
public:
    HazardLaserTunnelGlass2_3749(int x, int y) : Active(x, y, HazardLaserTunnelGlass2_3749_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Hazard_LaserTunnelGlass 2", 25);
#endif
        this->animations = &anim_hazardlasertunnelglass2_3749;
        if (!anim_hazardlasertunnelglass2_3749_initialized) {
            anim_hazardlasertunnelglass2_3749_initialized = true;
            images_hazardlasertunnelglass2_3749_0_0[0] = get_internal_image(15286);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_shader(Render::ADDITIVE);
        create_alterables();
    }
};
FrameObject * create_hazardlasertunnelglass2_3749(int x, int y)
{
    return new (Active::pool.create()) HazardLaserTunnelGlass2_3749(x, y);
}
static Image* images_hazardlasertunnel_3750_0_0[3];
static Direction direction_hazardlasertunnel_3750_0_0 = {0, 70, 70, 0, -1, images_hazardlasertunnel_3750_0_0, 3};
static Animation anim_hazardlasertunnel_3750_0 = {&direction_hazardlasertunnel_3750_0_0, &direction_hazardlasertunnel_3750_0_0, &direction_hazardlasertunnel_3750_0_0, &direction_hazardlasertunnel_3750_0_0, &direction_hazardlasertunnel_3750_0_0, &direction_hazardlasertunnel_3750_0_0, &direction_hazardlasertunnel_3750_0_0, &direction_hazardlasertunnel_3750_0_0, &direction_hazardlasertunnel_3750_0_0, &direction_hazardlasertunnel_3750_0_0, &direction_hazardlasertunnel_3750_0_0, &direction_hazardlasertunnel_3750_0_0, &direction_hazardlasertunnel_3750_0_0, &direction_hazardlasertunnel_3750_0_0, &direction_hazardlasertunnel_3750_0_0, &direction_hazardlasertunnel_3750_0_0, NULL, &direction_hazardlasertunnel_3750_0_0, &direction_hazardlasertunnel_3750_0_0, &direction_hazardlasertunnel_3750_0_0, &direction_hazardlasertunnel_3750_0_0, &direction_hazardlasertunnel_3750_0_0, &direction_hazardlasertunnel_3750_0_0, &direction_hazardlasertunnel_3750_0_0, &direction_hazardlasertunnel_3750_0_0, &direction_hazardlasertunnel_3750_0_0, &direction_hazardlasertunnel_3750_0_0, &direction_hazardlasertunnel_3750_0_0, &direction_hazardlasertunnel_3750_0_0, &direction_hazardlasertunnel_3750_0_0, &direction_hazardlasertunnel_3750_0_0, &direction_hazardlasertunnel_3750_0_0};
static Image* images_hazardlasertunnel_3750_8_0[6];
static Direction direction_hazardlasertunnel_3750_8_0 = {0, 50, 50, 0, 1, images_hazardlasertunnel_3750_8_0, 6};
static Animation anim_hazardlasertunnel_3750_8 = {&direction_hazardlasertunnel_3750_8_0, &direction_hazardlasertunnel_3750_8_0, &direction_hazardlasertunnel_3750_8_0, &direction_hazardlasertunnel_3750_8_0, &direction_hazardlasertunnel_3750_8_0, &direction_hazardlasertunnel_3750_8_0, &direction_hazardlasertunnel_3750_8_0, &direction_hazardlasertunnel_3750_8_0, &direction_hazardlasertunnel_3750_8_0, &direction_hazardlasertunnel_3750_8_0, &direction_hazardlasertunnel_3750_8_0, &direction_hazardlasertunnel_3750_8_0, &direction_hazardlasertunnel_3750_8_0, &direction_hazardlasertunnel_3750_8_0, &direction_hazardlasertunnel_3750_8_0, &direction_hazardlasertunnel_3750_8_0, NULL, &direction_hazardlasertunnel_3750_8_0, &direction_hazardlasertunnel_3750_8_0, &direction_hazardlasertunnel_3750_8_0, &direction_hazardlasertunnel_3750_8_0, &direction_hazardlasertunnel_3750_8_0, &direction_hazardlasertunnel_3750_8_0, &direction_hazardlasertunnel_3750_8_0, &direction_hazardlasertunnel_3750_8_0, &direction_hazardlasertunnel_3750_8_0, &direction_hazardlasertunnel_3750_8_0, &direction_hazardlasertunnel_3750_8_0, &direction_hazardlasertunnel_3750_8_0, &direction_hazardlasertunnel_3750_8_0, &direction_hazardlasertunnel_3750_8_0, &direction_hazardlasertunnel_3750_8_0};
static Animation * anim_array_hazardlasertunnel_3750[9] = {&anim_hazardlasertunnel_3750_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_hazardlasertunnel_3750_8};
static Animations anim_hazardlasertunnel_3750 = {9, &anim_array_hazardlasertunnel_3750[0]};
static bool anim_hazardlasertunnel_3750_initialized;
class HazardLaserTunnel_3750 : public Active
{
public:
    HazardLaserTunnel_3750(int x, int y) : Active(x, y, HazardLaserTunnel_3750_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Hazard_LaserTunnel", 18);
#endif
        set_visible(false);
        this->animations = &anim_hazardlasertunnel_3750;
        if (!anim_hazardlasertunnel_3750_initialized) {
            anim_hazardlasertunnel_3750_initialized = true;
            images_hazardlasertunnel_3750_0_0[0] = get_internal_image(15281);
            images_hazardlasertunnel_3750_0_0[1] = get_internal_image(15277);
            images_hazardlasertunnel_3750_0_0[2] = get_internal_image(15276);
            images_hazardlasertunnel_3750_8_0[0] = get_internal_image(15277);
            images_hazardlasertunnel_3750_8_0[1] = get_internal_image(15276);
            images_hazardlasertunnel_3750_8_0[2] = get_internal_image(15278);
            images_hazardlasertunnel_3750_8_0[3] = get_internal_image(15280);
            images_hazardlasertunnel_3750_8_0[4] = get_internal_image(15288);
            images_hazardlasertunnel_3750_8_0[5] = get_internal_image(15289);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 16);
        alterables->values.set(1, 290);
    }
};
FrameObject * create_hazardlasertunnel_3750(int x, int y)
{
    return new (Active::pool.create()) HazardLaserTunnel_3750(x, y);
}
static Image* images_hazardlasertunnelglass3_3751_0_0[1];
static Direction direction_hazardlasertunnelglass3_3751_0_0 = {0, 50, 50, 0, 1, images_hazardlasertunnelglass3_3751_0_0, 1};
static Animation anim_hazardlasertunnelglass3_3751_0 = {&direction_hazardlasertunnelglass3_3751_0_0, &direction_hazardlasertunnelglass3_3751_0_0, &direction_hazardlasertunnelglass3_3751_0_0, &direction_hazardlasertunnelglass3_3751_0_0, &direction_hazardlasertunnelglass3_3751_0_0, &direction_hazardlasertunnelglass3_3751_0_0, &direction_hazardlasertunnelglass3_3751_0_0, &direction_hazardlasertunnelglass3_3751_0_0, &direction_hazardlasertunnelglass3_3751_0_0, &direction_hazardlasertunnelglass3_3751_0_0, &direction_hazardlasertunnelglass3_3751_0_0, &direction_hazardlasertunnelglass3_3751_0_0, &direction_hazardlasertunnelglass3_3751_0_0, &direction_hazardlasertunnelglass3_3751_0_0, &direction_hazardlasertunnelglass3_3751_0_0, &direction_hazardlasertunnelglass3_3751_0_0, NULL, &direction_hazardlasertunnelglass3_3751_0_0, &direction_hazardlasertunnelglass3_3751_0_0, &direction_hazardlasertunnelglass3_3751_0_0, &direction_hazardlasertunnelglass3_3751_0_0, &direction_hazardlasertunnelglass3_3751_0_0, &direction_hazardlasertunnelglass3_3751_0_0, &direction_hazardlasertunnelglass3_3751_0_0, &direction_hazardlasertunnelglass3_3751_0_0, &direction_hazardlasertunnelglass3_3751_0_0, &direction_hazardlasertunnelglass3_3751_0_0, &direction_hazardlasertunnelglass3_3751_0_0, &direction_hazardlasertunnelglass3_3751_0_0, &direction_hazardlasertunnelglass3_3751_0_0, &direction_hazardlasertunnelglass3_3751_0_0, &direction_hazardlasertunnelglass3_3751_0_0};
static Animation * anim_array_hazardlasertunnelglass3_3751[1] = {&anim_hazardlasertunnelglass3_3751_0};
static Animations anim_hazardlasertunnelglass3_3751 = {1, &anim_array_hazardlasertunnelglass3_3751[0]};
static bool anim_hazardlasertunnelglass3_3751_initialized;
class HazardLaserTunnelGlass3_3751 : public Active
{
public:
    HazardLaserTunnelGlass3_3751(int x, int y) : Active(x, y, HazardLaserTunnelGlass3_3751_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Hazard_LaserTunnelGlass 3", 25);
#endif
        this->animations = &anim_hazardlasertunnelglass3_3751;
        if (!anim_hazardlasertunnelglass3_3751_initialized) {
            anim_hazardlasertunnelglass3_3751_initialized = true;
            images_hazardlasertunnelglass3_3751_0_0[0] = get_internal_image(15287);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_shader(Render::ADDITIVE);
        create_alterables();
    }
};
FrameObject * create_hazardlasertunnelglass3_3751(int x, int y)
{
    return new (Active::pool.create()) HazardLaserTunnelGlass3_3751(x, y);
}
static Image* images_redflash_3752_0_0[1];
static Direction direction_redflash_3752_0_0 = {0, 50, 50, 0, 1, images_redflash_3752_0_0, 1};
static Animation anim_redflash_3752_0 = {&direction_redflash_3752_0_0, &direction_redflash_3752_0_0, &direction_redflash_3752_0_0, &direction_redflash_3752_0_0, &direction_redflash_3752_0_0, &direction_redflash_3752_0_0, &direction_redflash_3752_0_0, &direction_redflash_3752_0_0, &direction_redflash_3752_0_0, &direction_redflash_3752_0_0, &direction_redflash_3752_0_0, &direction_redflash_3752_0_0, &direction_redflash_3752_0_0, &direction_redflash_3752_0_0, &direction_redflash_3752_0_0, &direction_redflash_3752_0_0, NULL, &direction_redflash_3752_0_0, &direction_redflash_3752_0_0, &direction_redflash_3752_0_0, &direction_redflash_3752_0_0, &direction_redflash_3752_0_0, &direction_redflash_3752_0_0, &direction_redflash_3752_0_0, &direction_redflash_3752_0_0, &direction_redflash_3752_0_0, &direction_redflash_3752_0_0, &direction_redflash_3752_0_0, &direction_redflash_3752_0_0, &direction_redflash_3752_0_0, &direction_redflash_3752_0_0, &direction_redflash_3752_0_0};
static Animation * anim_array_redflash_3752[1] = {&anim_redflash_3752_0};
static Animations anim_redflash_3752 = {1, &anim_array_redflash_3752[0]};
static bool anim_redflash_3752_initialized;
class RedFlash_3752 : public Active
{
public:
    RedFlash_3752(int x, int y) : Active(x, y, RedFlash_3752_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("RedFlash", 8);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        this->animations = &anim_redflash_3752;
        if (!anim_redflash_3752_initialized) {
            anim_redflash_3752_initialized = true;
            images_redflash_3752_0_0[0] = get_internal_image(5454);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        set_shader(Render::SUBTRACT);
        create_alterables();
    }
};
FrameObject * create_redflash_3752(int x, int y)
{
    return new (Active::pool.create()) RedFlash_3752(x, y);
}
static Image* images_minibossacidsplitpoint_3753_0_0[1];
static Direction direction_minibossacidsplitpoint_3753_0_0 = {0, 50, 50, 0, 1, images_minibossacidsplitpoint_3753_0_0, 1};
static Animation anim_minibossacidsplitpoint_3753_0 = {&direction_minibossacidsplitpoint_3753_0_0, &direction_minibossacidsplitpoint_3753_0_0, &direction_minibossacidsplitpoint_3753_0_0, &direction_minibossacidsplitpoint_3753_0_0, &direction_minibossacidsplitpoint_3753_0_0, &direction_minibossacidsplitpoint_3753_0_0, &direction_minibossacidsplitpoint_3753_0_0, &direction_minibossacidsplitpoint_3753_0_0, &direction_minibossacidsplitpoint_3753_0_0, &direction_minibossacidsplitpoint_3753_0_0, &direction_minibossacidsplitpoint_3753_0_0, &direction_minibossacidsplitpoint_3753_0_0, &direction_minibossacidsplitpoint_3753_0_0, &direction_minibossacidsplitpoint_3753_0_0, &direction_minibossacidsplitpoint_3753_0_0, &direction_minibossacidsplitpoint_3753_0_0, NULL, &direction_minibossacidsplitpoint_3753_0_0, &direction_minibossacidsplitpoint_3753_0_0, &direction_minibossacidsplitpoint_3753_0_0, &direction_minibossacidsplitpoint_3753_0_0, &direction_minibossacidsplitpoint_3753_0_0, &direction_minibossacidsplitpoint_3753_0_0, &direction_minibossacidsplitpoint_3753_0_0, &direction_minibossacidsplitpoint_3753_0_0, &direction_minibossacidsplitpoint_3753_0_0, &direction_minibossacidsplitpoint_3753_0_0, &direction_minibossacidsplitpoint_3753_0_0, &direction_minibossacidsplitpoint_3753_0_0, &direction_minibossacidsplitpoint_3753_0_0, &direction_minibossacidsplitpoint_3753_0_0, &direction_minibossacidsplitpoint_3753_0_0};
static Animation * anim_array_minibossacidsplitpoint_3753[1] = {&anim_minibossacidsplitpoint_3753_0};
static Animations anim_minibossacidsplitpoint_3753 = {1, &anim_array_minibossacidsplitpoint_3753[0]};
static bool anim_minibossacidsplitpoint_3753_initialized;
class MinibossAcidSplitPoint_3753 : public Active
{
public:
    MinibossAcidSplitPoint_3753(int x, int y) : Active(x, y, MinibossAcidSplitPoint_3753_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Miniboss_AcidSplitPoint", 23);
#endif
        set_visible(false);
        this->animations = &anim_minibossacidsplitpoint_3753;
        if (!anim_minibossacidsplitpoint_3753_initialized) {
            anim_minibossacidsplitpoint_3753_initialized = true;
            images_minibossacidsplitpoint_3753_0_0[0] = get_internal_image(15557);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_minibossacidsplitpoint_3753(int x, int y)
{
    return new (Active::pool.create()) MinibossAcidSplitPoint_3753(x, y);
}
static Image* images_bossboostmissile_3754_0_0[3];
static Direction direction_bossboostmissile_3754_0_0 = {0, 25, 25, 0, -1, images_bossboostmissile_3754_0_0, 3};
static Image* images_bossboostmissile_3754_0_16[3];
static Direction direction_bossboostmissile_3754_0_16 = {16, 25, 25, 0, -1, images_bossboostmissile_3754_0_16, 3};
static Animation anim_bossboostmissile_3754_0 = {&direction_bossboostmissile_3754_0_0, &direction_bossboostmissile_3754_0_0, &direction_bossboostmissile_3754_0_0, &direction_bossboostmissile_3754_0_0, &direction_bossboostmissile_3754_0_0, &direction_bossboostmissile_3754_0_0, &direction_bossboostmissile_3754_0_0, &direction_bossboostmissile_3754_0_0, NULL, &direction_bossboostmissile_3754_0_16, &direction_bossboostmissile_3754_0_16, &direction_bossboostmissile_3754_0_16, &direction_bossboostmissile_3754_0_16, &direction_bossboostmissile_3754_0_16, &direction_bossboostmissile_3754_0_16, &direction_bossboostmissile_3754_0_16, &direction_bossboostmissile_3754_0_16, &direction_bossboostmissile_3754_0_16, &direction_bossboostmissile_3754_0_16, &direction_bossboostmissile_3754_0_16, &direction_bossboostmissile_3754_0_16, &direction_bossboostmissile_3754_0_16, &direction_bossboostmissile_3754_0_16, &direction_bossboostmissile_3754_0_16, NULL, &direction_bossboostmissile_3754_0_0, &direction_bossboostmissile_3754_0_0, &direction_bossboostmissile_3754_0_0, &direction_bossboostmissile_3754_0_0, &direction_bossboostmissile_3754_0_0, &direction_bossboostmissile_3754_0_0, &direction_bossboostmissile_3754_0_0};
static Animation * anim_array_bossboostmissile_3754[1] = {&anim_bossboostmissile_3754_0};
static Animations anim_bossboostmissile_3754 = {1, &anim_array_bossboostmissile_3754[0]};
static bool anim_bossboostmissile_3754_initialized;
class BossBoostMissile_3754 : public Active
{
public:
    BossBoostMissile_3754(int x, int y) : Active(x, y, BossBoostMissile_3754_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_BoostMissile", 17);
#endif
        this->animations = &anim_bossboostmissile_3754;
        if (!anim_bossboostmissile_3754_initialized) {
            anim_bossboostmissile_3754_initialized = true;
            images_bossboostmissile_3754_0_0[0] = get_internal_image(15559);
            images_bossboostmissile_3754_0_0[1] = get_internal_image(15572);
            images_bossboostmissile_3754_0_0[2] = get_internal_image(15573);
            images_bossboostmissile_3754_0_16[0] = get_internal_image(15563);
            images_bossboostmissile_3754_0_16[1] = get_internal_image(15574);
            images_bossboostmissile_3754_0_16[2] = get_internal_image(15576);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossboostmissile_3754(int x, int y)
{
    return new (Active::pool.create()) BossBoostMissile_3754(x, y);
}
static Image* images_effectmissilewarning_3755_4_0[3];
static Direction direction_effectmissilewarning_3755_4_0 = {0, 50, 50, 0, 10, images_effectmissilewarning_3755_4_0, 3};
static Animation anim_effectmissilewarning_3755_4 = {&direction_effectmissilewarning_3755_4_0, &direction_effectmissilewarning_3755_4_0, &direction_effectmissilewarning_3755_4_0, &direction_effectmissilewarning_3755_4_0, &direction_effectmissilewarning_3755_4_0, &direction_effectmissilewarning_3755_4_0, &direction_effectmissilewarning_3755_4_0, &direction_effectmissilewarning_3755_4_0, &direction_effectmissilewarning_3755_4_0, &direction_effectmissilewarning_3755_4_0, &direction_effectmissilewarning_3755_4_0, &direction_effectmissilewarning_3755_4_0, &direction_effectmissilewarning_3755_4_0, &direction_effectmissilewarning_3755_4_0, &direction_effectmissilewarning_3755_4_0, &direction_effectmissilewarning_3755_4_0, NULL, &direction_effectmissilewarning_3755_4_0, &direction_effectmissilewarning_3755_4_0, &direction_effectmissilewarning_3755_4_0, &direction_effectmissilewarning_3755_4_0, &direction_effectmissilewarning_3755_4_0, &direction_effectmissilewarning_3755_4_0, &direction_effectmissilewarning_3755_4_0, &direction_effectmissilewarning_3755_4_0, &direction_effectmissilewarning_3755_4_0, &direction_effectmissilewarning_3755_4_0, &direction_effectmissilewarning_3755_4_0, &direction_effectmissilewarning_3755_4_0, &direction_effectmissilewarning_3755_4_0, &direction_effectmissilewarning_3755_4_0, &direction_effectmissilewarning_3755_4_0};
static Animation * anim_array_effectmissilewarning_3755[5] = {NULL, NULL, NULL, NULL, &anim_effectmissilewarning_3755_4};
static Animations anim_effectmissilewarning_3755 = {5, &anim_array_effectmissilewarning_3755[0]};
static bool anim_effectmissilewarning_3755_initialized;
class EffectMissileWarning_3755 : public Active
{
public:
    EffectMissileWarning_3755(int x, int y) : Active(x, y, EffectMissileWarning_3755_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Effect_MissileWarning", 21);
#endif
        this->animations = &anim_effectmissilewarning_3755;
        if (!anim_effectmissilewarning_3755_initialized) {
            anim_effectmissilewarning_3755_initialized = true;
            images_effectmissilewarning_3755_4_0[0] = get_internal_image(899);
            images_effectmissilewarning_3755_4_0[1] = get_internal_image(1021);
            images_effectmissilewarning_3755_4_0[2] = get_internal_image(1069);
        }
        active_flags |= TRANSPARENT;
        animation = DISAPPEARING;
        current_animation = animation;
        flags |= FADEOUT;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_effectmissilewarning_3755(int x, int y)
{
    return new (Active::pool.create()) EffectMissileWarning_3755(x, y);
}
static Image* images_brevonsuitlaser_3756_0_0[1];
static Direction direction_brevonsuitlaser_3756_0_0 = {0, 0, 0, 0, 1, images_brevonsuitlaser_3756_0_0, 1};
static Animation anim_brevonsuitlaser_3756_0 = {&direction_brevonsuitlaser_3756_0_0, &direction_brevonsuitlaser_3756_0_0, &direction_brevonsuitlaser_3756_0_0, &direction_brevonsuitlaser_3756_0_0, &direction_brevonsuitlaser_3756_0_0, &direction_brevonsuitlaser_3756_0_0, &direction_brevonsuitlaser_3756_0_0, &direction_brevonsuitlaser_3756_0_0, &direction_brevonsuitlaser_3756_0_0, &direction_brevonsuitlaser_3756_0_0, &direction_brevonsuitlaser_3756_0_0, &direction_brevonsuitlaser_3756_0_0, &direction_brevonsuitlaser_3756_0_0, &direction_brevonsuitlaser_3756_0_0, &direction_brevonsuitlaser_3756_0_0, &direction_brevonsuitlaser_3756_0_0, NULL, &direction_brevonsuitlaser_3756_0_0, &direction_brevonsuitlaser_3756_0_0, &direction_brevonsuitlaser_3756_0_0, &direction_brevonsuitlaser_3756_0_0, &direction_brevonsuitlaser_3756_0_0, &direction_brevonsuitlaser_3756_0_0, &direction_brevonsuitlaser_3756_0_0, &direction_brevonsuitlaser_3756_0_0, &direction_brevonsuitlaser_3756_0_0, &direction_brevonsuitlaser_3756_0_0, &direction_brevonsuitlaser_3756_0_0, &direction_brevonsuitlaser_3756_0_0, &direction_brevonsuitlaser_3756_0_0, &direction_brevonsuitlaser_3756_0_0, &direction_brevonsuitlaser_3756_0_0};
static Image* images_brevonsuitlaser_3756_7_0[9];
static Direction direction_brevonsuitlaser_3756_7_0 = {0, 50, 50, 6, -1, images_brevonsuitlaser_3756_7_0, 9};
static Animation anim_brevonsuitlaser_3756_7 = {&direction_brevonsuitlaser_3756_7_0, &direction_brevonsuitlaser_3756_7_0, &direction_brevonsuitlaser_3756_7_0, &direction_brevonsuitlaser_3756_7_0, &direction_brevonsuitlaser_3756_7_0, &direction_brevonsuitlaser_3756_7_0, &direction_brevonsuitlaser_3756_7_0, &direction_brevonsuitlaser_3756_7_0, &direction_brevonsuitlaser_3756_7_0, &direction_brevonsuitlaser_3756_7_0, &direction_brevonsuitlaser_3756_7_0, &direction_brevonsuitlaser_3756_7_0, &direction_brevonsuitlaser_3756_7_0, &direction_brevonsuitlaser_3756_7_0, &direction_brevonsuitlaser_3756_7_0, &direction_brevonsuitlaser_3756_7_0, NULL, &direction_brevonsuitlaser_3756_7_0, &direction_brevonsuitlaser_3756_7_0, &direction_brevonsuitlaser_3756_7_0, &direction_brevonsuitlaser_3756_7_0, &direction_brevonsuitlaser_3756_7_0, &direction_brevonsuitlaser_3756_7_0, &direction_brevonsuitlaser_3756_7_0, &direction_brevonsuitlaser_3756_7_0, &direction_brevonsuitlaser_3756_7_0, &direction_brevonsuitlaser_3756_7_0, &direction_brevonsuitlaser_3756_7_0, &direction_brevonsuitlaser_3756_7_0, &direction_brevonsuitlaser_3756_7_0, &direction_brevonsuitlaser_3756_7_0, &direction_brevonsuitlaser_3756_7_0};
static Animation * anim_array_brevonsuitlaser_3756[8] = {&anim_brevonsuitlaser_3756_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_brevonsuitlaser_3756_7};
static Animations anim_brevonsuitlaser_3756 = {8, &anim_array_brevonsuitlaser_3756[0]};
static bool anim_brevonsuitlaser_3756_initialized;
class BrevonSuitLaser_3756 : public Active
{
public:
    BrevonSuitLaser_3756(int x, int y) : Active(x, y, BrevonSuitLaser_3756_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("BrevonSuit_Laser", 16);
#endif
        this->animations = &anim_brevonsuitlaser_3756;
        if (!anim_brevonsuitlaser_3756_initialized) {
            anim_brevonsuitlaser_3756_initialized = true;
            images_brevonsuitlaser_3756_0_0[0] = get_internal_image(5460);
            images_brevonsuitlaser_3756_7_0[0] = get_internal_image(5461);
            images_brevonsuitlaser_3756_7_0[1] = get_internal_image(5462);
            images_brevonsuitlaser_3756_7_0[2] = get_internal_image(5472);
            images_brevonsuitlaser_3756_7_0[3] = get_internal_image(5461);
            images_brevonsuitlaser_3756_7_0[4] = get_internal_image(5462);
            images_brevonsuitlaser_3756_7_0[5] = get_internal_image(5472);
            images_brevonsuitlaser_3756_7_0[6] = get_internal_image(5690);
            images_brevonsuitlaser_3756_7_0[7] = get_internal_image(5691);
            images_brevonsuitlaser_3756_7_0[8] = get_internal_image(5692);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(3, 16);
    }
};
FrameObject * create_brevonsuitlaser_3756(int x, int y)
{
    return new (Active::pool.create()) BrevonSuitLaser_3756(x, y);
}
static Image* images_brevonsuitflametrail_3757_0_0[3];
static Direction direction_brevonsuitflametrail_3757_0_0 = {0, 75, 75, 0, -1, images_brevonsuitflametrail_3757_0_0, 3};
static Animation anim_brevonsuitflametrail_3757_0 = {&direction_brevonsuitflametrail_3757_0_0, &direction_brevonsuitflametrail_3757_0_0, &direction_brevonsuitflametrail_3757_0_0, &direction_brevonsuitflametrail_3757_0_0, &direction_brevonsuitflametrail_3757_0_0, &direction_brevonsuitflametrail_3757_0_0, &direction_brevonsuitflametrail_3757_0_0, &direction_brevonsuitflametrail_3757_0_0, &direction_brevonsuitflametrail_3757_0_0, &direction_brevonsuitflametrail_3757_0_0, &direction_brevonsuitflametrail_3757_0_0, &direction_brevonsuitflametrail_3757_0_0, &direction_brevonsuitflametrail_3757_0_0, &direction_brevonsuitflametrail_3757_0_0, &direction_brevonsuitflametrail_3757_0_0, &direction_brevonsuitflametrail_3757_0_0, NULL, &direction_brevonsuitflametrail_3757_0_0, &direction_brevonsuitflametrail_3757_0_0, &direction_brevonsuitflametrail_3757_0_0, &direction_brevonsuitflametrail_3757_0_0, &direction_brevonsuitflametrail_3757_0_0, &direction_brevonsuitflametrail_3757_0_0, &direction_brevonsuitflametrail_3757_0_0, &direction_brevonsuitflametrail_3757_0_0, &direction_brevonsuitflametrail_3757_0_0, &direction_brevonsuitflametrail_3757_0_0, &direction_brevonsuitflametrail_3757_0_0, &direction_brevonsuitflametrail_3757_0_0, &direction_brevonsuitflametrail_3757_0_0, &direction_brevonsuitflametrail_3757_0_0, &direction_brevonsuitflametrail_3757_0_0};
static Animation * anim_array_brevonsuitflametrail_3757[1] = {&anim_brevonsuitflametrail_3757_0};
static Animations anim_brevonsuitflametrail_3757 = {1, &anim_array_brevonsuitflametrail_3757[0]};
static bool anim_brevonsuitflametrail_3757_initialized;
class BrevonSuitFlameTrail_3757 : public Active
{
public:
    BrevonSuitFlameTrail_3757(int x, int y) : Active(x, y, BrevonSuitFlameTrail_3757_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("BrevonSuit_FlameTrail", 21);
#endif
        this->animations = &anim_brevonsuitflametrail_3757;
        if (!anim_brevonsuitflametrail_3757_initialized) {
            anim_brevonsuitflametrail_3757_initialized = true;
            images_brevonsuitflametrail_3757_0_0[0] = get_internal_image(8677);
            images_brevonsuitflametrail_3757_0_0[1] = get_internal_image(8678);
            images_brevonsuitflametrail_3757_0_0[2] = get_internal_image(8679);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_brevonsuitflametrail_3757(int x, int y)
{
    return new (Active::pool.create()) BrevonSuitFlameTrail_3757(x, y);
}
static Image* images_brevonsuitspeedline_3758_0_0[1];
static Direction direction_brevonsuitspeedline_3758_0_0 = {0, 50, 50, 0, 1, images_brevonsuitspeedline_3758_0_0, 1};
static Image* images_brevonsuitspeedline_3758_0_16[1];
static Direction direction_brevonsuitspeedline_3758_0_16 = {16, 50, 50, 0, 1, images_brevonsuitspeedline_3758_0_16, 1};
static Animation anim_brevonsuitspeedline_3758_0 = {&direction_brevonsuitspeedline_3758_0_0, &direction_brevonsuitspeedline_3758_0_0, &direction_brevonsuitspeedline_3758_0_0, &direction_brevonsuitspeedline_3758_0_0, &direction_brevonsuitspeedline_3758_0_0, &direction_brevonsuitspeedline_3758_0_0, &direction_brevonsuitspeedline_3758_0_0, &direction_brevonsuitspeedline_3758_0_0, NULL, &direction_brevonsuitspeedline_3758_0_16, &direction_brevonsuitspeedline_3758_0_16, &direction_brevonsuitspeedline_3758_0_16, &direction_brevonsuitspeedline_3758_0_16, &direction_brevonsuitspeedline_3758_0_16, &direction_brevonsuitspeedline_3758_0_16, &direction_brevonsuitspeedline_3758_0_16, &direction_brevonsuitspeedline_3758_0_16, &direction_brevonsuitspeedline_3758_0_16, &direction_brevonsuitspeedline_3758_0_16, &direction_brevonsuitspeedline_3758_0_16, &direction_brevonsuitspeedline_3758_0_16, &direction_brevonsuitspeedline_3758_0_16, &direction_brevonsuitspeedline_3758_0_16, &direction_brevonsuitspeedline_3758_0_16, NULL, &direction_brevonsuitspeedline_3758_0_0, &direction_brevonsuitspeedline_3758_0_0, &direction_brevonsuitspeedline_3758_0_0, &direction_brevonsuitspeedline_3758_0_0, &direction_brevonsuitspeedline_3758_0_0, &direction_brevonsuitspeedline_3758_0_0, &direction_brevonsuitspeedline_3758_0_0};
static Animation * anim_array_brevonsuitspeedline_3758[1] = {&anim_brevonsuitspeedline_3758_0};
static Animations anim_brevonsuitspeedline_3758 = {1, &anim_array_brevonsuitspeedline_3758[0]};
static bool anim_brevonsuitspeedline_3758_initialized;
class BrevonSuitSpeedLine_3758 : public Active
{
public:
    BrevonSuitSpeedLine_3758(int x, int y) : Active(x, y, BrevonSuitSpeedLine_3758_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("BrevonSuit_SpeedLine", 20);
#endif
        this->animations = &anim_brevonsuitspeedline_3758;
        if (!anim_brevonsuitspeedline_3758_initialized) {
            anim_brevonsuitspeedline_3758_initialized = true;
            images_brevonsuitspeedline_3758_0_0[0] = get_internal_image(8402);
            images_brevonsuitspeedline_3758_0_16[0] = get_internal_image(8672);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        set_shader(Render::ADDITIVE);
        create_alterables();
    }
};
FrameObject * create_brevonsuitspeedline_3758(int x, int y)
{
    return new (Active::pool.create()) BrevonSuitSpeedLine_3758(x, y);
}
static Image* images_brevonsuitspeedline2_3759_0_0[1];
static Direction direction_brevonsuitspeedline2_3759_0_0 = {0, 50, 50, 0, 1, images_brevonsuitspeedline2_3759_0_0, 1};
static Animation anim_brevonsuitspeedline2_3759_0 = {&direction_brevonsuitspeedline2_3759_0_0, &direction_brevonsuitspeedline2_3759_0_0, &direction_brevonsuitspeedline2_3759_0_0, &direction_brevonsuitspeedline2_3759_0_0, &direction_brevonsuitspeedline2_3759_0_0, &direction_brevonsuitspeedline2_3759_0_0, &direction_brevonsuitspeedline2_3759_0_0, &direction_brevonsuitspeedline2_3759_0_0, &direction_brevonsuitspeedline2_3759_0_0, &direction_brevonsuitspeedline2_3759_0_0, &direction_brevonsuitspeedline2_3759_0_0, &direction_brevonsuitspeedline2_3759_0_0, &direction_brevonsuitspeedline2_3759_0_0, &direction_brevonsuitspeedline2_3759_0_0, &direction_brevonsuitspeedline2_3759_0_0, &direction_brevonsuitspeedline2_3759_0_0, NULL, &direction_brevonsuitspeedline2_3759_0_0, &direction_brevonsuitspeedline2_3759_0_0, &direction_brevonsuitspeedline2_3759_0_0, &direction_brevonsuitspeedline2_3759_0_0, &direction_brevonsuitspeedline2_3759_0_0, &direction_brevonsuitspeedline2_3759_0_0, &direction_brevonsuitspeedline2_3759_0_0, &direction_brevonsuitspeedline2_3759_0_0, &direction_brevonsuitspeedline2_3759_0_0, &direction_brevonsuitspeedline2_3759_0_0, &direction_brevonsuitspeedline2_3759_0_0, &direction_brevonsuitspeedline2_3759_0_0, &direction_brevonsuitspeedline2_3759_0_0, &direction_brevonsuitspeedline2_3759_0_0, &direction_brevonsuitspeedline2_3759_0_0};
static Animation * anim_array_brevonsuitspeedline2_3759[1] = {&anim_brevonsuitspeedline2_3759_0};
static Animations anim_brevonsuitspeedline2_3759 = {1, &anim_array_brevonsuitspeedline2_3759[0]};
static bool anim_brevonsuitspeedline2_3759_initialized;
class BrevonSuitSpeedLine2_3759 : public Active
{
public:
    BrevonSuitSpeedLine2_3759(int x, int y) : Active(x, y, BrevonSuitSpeedLine2_3759_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("BrevonSuit_SpeedLine 2", 22);
#endif
        this->animations = &anim_brevonsuitspeedline2_3759;
        if (!anim_brevonsuitspeedline2_3759_initialized) {
            anim_brevonsuitspeedline2_3759_initialized = true;
            images_brevonsuitspeedline2_3759_0_0[0] = get_internal_image(8673);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        set_shader(Render::ADDITIVE);
        create_alterables();
        alterables->values.set(1, 800);
    }
};
FrameObject * create_brevonsuitspeedline2_3759(int x, int y)
{
    return new (Active::pool.create()) BrevonSuitSpeedLine2_3759(x, y);
}
static Image* images_effectbrevonsuitwarning_3760_4_0[3];
static Direction direction_effectbrevonsuitwarning_3760_4_0 = {0, 50, 50, 0, 10, images_effectbrevonsuitwarning_3760_4_0, 3};
static Animation anim_effectbrevonsuitwarning_3760_4 = {&direction_effectbrevonsuitwarning_3760_4_0, &direction_effectbrevonsuitwarning_3760_4_0, &direction_effectbrevonsuitwarning_3760_4_0, &direction_effectbrevonsuitwarning_3760_4_0, &direction_effectbrevonsuitwarning_3760_4_0, &direction_effectbrevonsuitwarning_3760_4_0, &direction_effectbrevonsuitwarning_3760_4_0, &direction_effectbrevonsuitwarning_3760_4_0, &direction_effectbrevonsuitwarning_3760_4_0, &direction_effectbrevonsuitwarning_3760_4_0, &direction_effectbrevonsuitwarning_3760_4_0, &direction_effectbrevonsuitwarning_3760_4_0, &direction_effectbrevonsuitwarning_3760_4_0, &direction_effectbrevonsuitwarning_3760_4_0, &direction_effectbrevonsuitwarning_3760_4_0, &direction_effectbrevonsuitwarning_3760_4_0, NULL, &direction_effectbrevonsuitwarning_3760_4_0, &direction_effectbrevonsuitwarning_3760_4_0, &direction_effectbrevonsuitwarning_3760_4_0, &direction_effectbrevonsuitwarning_3760_4_0, &direction_effectbrevonsuitwarning_3760_4_0, &direction_effectbrevonsuitwarning_3760_4_0, &direction_effectbrevonsuitwarning_3760_4_0, &direction_effectbrevonsuitwarning_3760_4_0, &direction_effectbrevonsuitwarning_3760_4_0, &direction_effectbrevonsuitwarning_3760_4_0, &direction_effectbrevonsuitwarning_3760_4_0, &direction_effectbrevonsuitwarning_3760_4_0, &direction_effectbrevonsuitwarning_3760_4_0, &direction_effectbrevonsuitwarning_3760_4_0, &direction_effectbrevonsuitwarning_3760_4_0};
static Animation * anim_array_effectbrevonsuitwarning_3760[5] = {NULL, NULL, NULL, NULL, &anim_effectbrevonsuitwarning_3760_4};
static Animations anim_effectbrevonsuitwarning_3760 = {5, &anim_array_effectbrevonsuitwarning_3760[0]};
static bool anim_effectbrevonsuitwarning_3760_initialized;
class EffectBrevonSuitWarning_3760 : public Active
{
public:
    EffectBrevonSuitWarning_3760(int x, int y) : Active(x, y, EffectBrevonSuitWarning_3760_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Effect_BrevonSuitWarning", 24);
#endif
        set_visible(false);
        this->animations = &anim_effectbrevonsuitwarning_3760;
        if (!anim_effectbrevonsuitwarning_3760_initialized) {
            anim_effectbrevonsuitwarning_3760_initialized = true;
            images_effectbrevonsuitwarning_3760_4_0[0] = get_internal_image(899);
            images_effectbrevonsuitwarning_3760_4_0[1] = get_internal_image(1021);
            images_effectbrevonsuitwarning_3760_4_0[2] = get_internal_image(1069);
        }
        active_flags |= TRANSPARENT;
        animation = DISAPPEARING;
        current_animation = animation;
        flags |= FADEOUT;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_effectbrevonsuitwarning_3760(int x, int y)
{
    return new (Active::pool.create()) EffectBrevonSuitWarning_3760(x, y);
}
static Image* images_effectstinyexplosion_3761_4_0[7];
static Direction direction_effectstinyexplosion_3761_4_0 = {0, 50, 50, 0, 1, images_effectstinyexplosion_3761_4_0, 7};
static Animation anim_effectstinyexplosion_3761_4 = {&direction_effectstinyexplosion_3761_4_0, &direction_effectstinyexplosion_3761_4_0, &direction_effectstinyexplosion_3761_4_0, &direction_effectstinyexplosion_3761_4_0, &direction_effectstinyexplosion_3761_4_0, &direction_effectstinyexplosion_3761_4_0, &direction_effectstinyexplosion_3761_4_0, &direction_effectstinyexplosion_3761_4_0, &direction_effectstinyexplosion_3761_4_0, &direction_effectstinyexplosion_3761_4_0, &direction_effectstinyexplosion_3761_4_0, &direction_effectstinyexplosion_3761_4_0, &direction_effectstinyexplosion_3761_4_0, &direction_effectstinyexplosion_3761_4_0, &direction_effectstinyexplosion_3761_4_0, &direction_effectstinyexplosion_3761_4_0, NULL, &direction_effectstinyexplosion_3761_4_0, &direction_effectstinyexplosion_3761_4_0, &direction_effectstinyexplosion_3761_4_0, &direction_effectstinyexplosion_3761_4_0, &direction_effectstinyexplosion_3761_4_0, &direction_effectstinyexplosion_3761_4_0, &direction_effectstinyexplosion_3761_4_0, &direction_effectstinyexplosion_3761_4_0, &direction_effectstinyexplosion_3761_4_0, &direction_effectstinyexplosion_3761_4_0, &direction_effectstinyexplosion_3761_4_0, &direction_effectstinyexplosion_3761_4_0, &direction_effectstinyexplosion_3761_4_0, &direction_effectstinyexplosion_3761_4_0, &direction_effectstinyexplosion_3761_4_0};
static Animation * anim_array_effectstinyexplosion_3761[5] = {NULL, NULL, NULL, NULL, &anim_effectstinyexplosion_3761_4};
static Animations anim_effectstinyexplosion_3761 = {5, &anim_array_effectstinyexplosion_3761[0]};
static bool anim_effectstinyexplosion_3761_initialized;
class EffectsTinyExplosion_3761 : public Active
{
public:
    EffectsTinyExplosion_3761(int x, int y) : Active(x, y, EffectsTinyExplosion_3761_type)
    {
        // qualifiers: 29
#ifndef NDEBUG
        name = std::string("Effects_TinyExplosion", 21);
#endif
        this->animations = &anim_effectstinyexplosion_3761;
        if (!anim_effectstinyexplosion_3761_initialized) {
            anim_effectstinyexplosion_3761_initialized = true;
            images_effectstinyexplosion_3761_4_0[0] = get_internal_image(3260);
            images_effectstinyexplosion_3761_4_0[1] = get_internal_image(3269);
            images_effectstinyexplosion_3761_4_0[2] = get_internal_image(3261);
            images_effectstinyexplosion_3761_4_0[3] = get_internal_image(3266);
            images_effectstinyexplosion_3761_4_0[4] = get_internal_image(3262);
            images_effectstinyexplosion_3761_4_0[5] = get_internal_image(3267);
            images_effectstinyexplosion_3761_4_0[6] = get_internal_image(3268);
        }
        active_flags |= TRANSPARENT;
        animation = DISAPPEARING;
        current_animation = animation;
        flags |= FADEOUT;
        initialize_active(true);
        set_direction(0);
        movement = new BallMovement(this);
        movement->index = 0;
        movement->flags |= Movement::MOVE_AT_START;
        ((BallMovement*)movement)->set_max_speed(50);
        ((BallMovement*)movement)->set_deceleration(0);
        ((BallMovement*)movement)->randomizer = 20;
        ((BallMovement*)movement)->init();
        create_alterables();
    }
};
FrameObject * create_effectstinyexplosion_3761(int x, int y)
{
    return new (Active::pool.create()) EffectsTinyExplosion_3761(x, y);
}
static Image* images_brevonslash1_3762_4_0[3];
static Direction direction_brevonslash1_3762_4_0 = {0, 50, 50, 0, 1, images_brevonslash1_3762_4_0, 3};
static Image* images_brevonslash1_3762_4_16[3];
static Direction direction_brevonslash1_3762_4_16 = {16, 50, 50, 0, 1, images_brevonslash1_3762_4_16, 3};
static Animation anim_brevonslash1_3762_4 = {&direction_brevonslash1_3762_4_0, &direction_brevonslash1_3762_4_0, &direction_brevonslash1_3762_4_0, &direction_brevonslash1_3762_4_0, &direction_brevonslash1_3762_4_0, &direction_brevonslash1_3762_4_0, &direction_brevonslash1_3762_4_0, &direction_brevonslash1_3762_4_0, NULL, &direction_brevonslash1_3762_4_16, &direction_brevonslash1_3762_4_16, &direction_brevonslash1_3762_4_16, &direction_brevonslash1_3762_4_16, &direction_brevonslash1_3762_4_16, &direction_brevonslash1_3762_4_16, &direction_brevonslash1_3762_4_16, &direction_brevonslash1_3762_4_16, &direction_brevonslash1_3762_4_16, &direction_brevonslash1_3762_4_16, &direction_brevonslash1_3762_4_16, &direction_brevonslash1_3762_4_16, &direction_brevonslash1_3762_4_16, &direction_brevonslash1_3762_4_16, &direction_brevonslash1_3762_4_16, NULL, &direction_brevonslash1_3762_4_0, &direction_brevonslash1_3762_4_0, &direction_brevonslash1_3762_4_0, &direction_brevonslash1_3762_4_0, &direction_brevonslash1_3762_4_0, &direction_brevonslash1_3762_4_0, &direction_brevonslash1_3762_4_0};
static Animation * anim_array_brevonslash1_3762[5] = {NULL, NULL, NULL, NULL, &anim_brevonslash1_3762_4};
static Animations anim_brevonslash1_3762 = {5, &anim_array_brevonslash1_3762[0]};
static bool anim_brevonslash1_3762_initialized;
class BrevonSlash1_3762 : public Active
{
public:
    BrevonSlash1_3762(int x, int y) : Active(x, y, BrevonSlash1_3762_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Brevon_Slash1", 13);
#endif
        this->animations = &anim_brevonslash1_3762;
        if (!anim_brevonslash1_3762_initialized) {
            anim_brevonslash1_3762_initialized = true;
            images_brevonslash1_3762_4_0[0] = get_internal_image(15584);
            images_brevonslash1_3762_4_0[1] = get_internal_image(15581);
            images_brevonslash1_3762_4_0[2] = get_internal_image(15583);
            images_brevonslash1_3762_4_16[0] = get_internal_image(15579);
            images_brevonslash1_3762_4_16[1] = get_internal_image(15588);
            images_brevonslash1_3762_4_16[2] = get_internal_image(15591);
        }
        active_flags |= TRANSPARENT;
        animation = DISAPPEARING;
        current_animation = animation;
        flags |= FADEOUT;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_brevonslash1_3762(int x, int y)
{
    return new (Active::pool.create()) BrevonSlash1_3762(x, y);
}
static Image* images_brevonwingbeam2_3763_0_0[1];
static Direction direction_brevonwingbeam2_3763_0_0 = {0, 50, 50, 0, 1, images_brevonwingbeam2_3763_0_0, 1};
static Animation anim_brevonwingbeam2_3763_0 = {&direction_brevonwingbeam2_3763_0_0, &direction_brevonwingbeam2_3763_0_0, &direction_brevonwingbeam2_3763_0_0, &direction_brevonwingbeam2_3763_0_0, &direction_brevonwingbeam2_3763_0_0, &direction_brevonwingbeam2_3763_0_0, &direction_brevonwingbeam2_3763_0_0, &direction_brevonwingbeam2_3763_0_0, &direction_brevonwingbeam2_3763_0_0, &direction_brevonwingbeam2_3763_0_0, &direction_brevonwingbeam2_3763_0_0, &direction_brevonwingbeam2_3763_0_0, &direction_brevonwingbeam2_3763_0_0, &direction_brevonwingbeam2_3763_0_0, &direction_brevonwingbeam2_3763_0_0, &direction_brevonwingbeam2_3763_0_0, NULL, &direction_brevonwingbeam2_3763_0_0, &direction_brevonwingbeam2_3763_0_0, &direction_brevonwingbeam2_3763_0_0, &direction_brevonwingbeam2_3763_0_0, &direction_brevonwingbeam2_3763_0_0, &direction_brevonwingbeam2_3763_0_0, &direction_brevonwingbeam2_3763_0_0, &direction_brevonwingbeam2_3763_0_0, &direction_brevonwingbeam2_3763_0_0, &direction_brevonwingbeam2_3763_0_0, &direction_brevonwingbeam2_3763_0_0, &direction_brevonwingbeam2_3763_0_0, &direction_brevonwingbeam2_3763_0_0, &direction_brevonwingbeam2_3763_0_0, &direction_brevonwingbeam2_3763_0_0};
static Animation * anim_array_brevonwingbeam2_3763[1] = {&anim_brevonwingbeam2_3763_0};
static Animations anim_brevonwingbeam2_3763 = {1, &anim_array_brevonwingbeam2_3763[0]};
static bool anim_brevonwingbeam2_3763_initialized;
class BrevonWingBeam2_3763 : public Active
{
public:
    BrevonWingBeam2_3763(int x, int y) : Active(x, y, BrevonWingBeam2_3763_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Brevon_WingBeam 2", 17);
#endif
        this->animations = &anim_brevonwingbeam2_3763;
        if (!anim_brevonwingbeam2_3763_initialized) {
            anim_brevonwingbeam2_3763_initialized = true;
            images_brevonwingbeam2_3763_0_0[0] = get_internal_image(15631);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_brevonwingbeam2_3763(int x, int y)
{
    return new (Active::pool.create()) BrevonWingBeam2_3763(x, y);
}
static Image* images_brevonproxymine_3764_0_0[1];
static Direction direction_brevonproxymine_3764_0_0 = {0, 50, 50, 0, 1, images_brevonproxymine_3764_0_0, 1};
static Image* images_brevonproxymine_3764_0_1[4];
static Direction direction_brevonproxymine_3764_0_1 = {1, 20, 20, 0, -1, images_brevonproxymine_3764_0_1, 4};
static Animation anim_brevonproxymine_3764_0 = {&direction_brevonproxymine_3764_0_0, &direction_brevonproxymine_3764_0_1, &direction_brevonproxymine_3764_0_1, &direction_brevonproxymine_3764_0_1, &direction_brevonproxymine_3764_0_1, &direction_brevonproxymine_3764_0_1, &direction_brevonproxymine_3764_0_1, &direction_brevonproxymine_3764_0_1, &direction_brevonproxymine_3764_0_1, &direction_brevonproxymine_3764_0_1, &direction_brevonproxymine_3764_0_1, &direction_brevonproxymine_3764_0_1, &direction_brevonproxymine_3764_0_1, &direction_brevonproxymine_3764_0_1, &direction_brevonproxymine_3764_0_1, &direction_brevonproxymine_3764_0_1, &direction_brevonproxymine_3764_0_1, &direction_brevonproxymine_3764_0_0, &direction_brevonproxymine_3764_0_0, &direction_brevonproxymine_3764_0_0, &direction_brevonproxymine_3764_0_0, &direction_brevonproxymine_3764_0_0, &direction_brevonproxymine_3764_0_0, &direction_brevonproxymine_3764_0_0, &direction_brevonproxymine_3764_0_0, &direction_brevonproxymine_3764_0_0, &direction_brevonproxymine_3764_0_0, &direction_brevonproxymine_3764_0_0, &direction_brevonproxymine_3764_0_0, &direction_brevonproxymine_3764_0_0, &direction_brevonproxymine_3764_0_0, &direction_brevonproxymine_3764_0_0};
static Animation * anim_array_brevonproxymine_3764[1] = {&anim_brevonproxymine_3764_0};
static Animations anim_brevonproxymine_3764 = {1, &anim_array_brevonproxymine_3764[0]};
static bool anim_brevonproxymine_3764_initialized;
class BrevonProxyMine_3764 : public Active
{
public:
    BrevonProxyMine_3764(int x, int y) : Active(x, y, BrevonProxyMine_3764_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Brevon_ProxyMine", 16);
#endif
        this->animations = &anim_brevonproxymine_3764;
        if (!anim_brevonproxymine_3764_initialized) {
            anim_brevonproxymine_3764_initialized = true;
            images_brevonproxymine_3764_0_0[0] = get_internal_image(15614);
            images_brevonproxymine_3764_0_1[0] = get_internal_image(15615);
            images_brevonproxymine_3764_0_1[1] = get_internal_image(15616);
            images_brevonproxymine_3764_0_1[2] = get_internal_image(15617);
            images_brevonproxymine_3764_0_1[3] = get_internal_image(15618);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 1);
        alterables->values.set(7, 1);
    }
};
FrameObject * create_brevonproxymine_3764(int x, int y)
{
    return new (Active::pool.create()) BrevonProxyMine_3764(x, y);
}
class FDPowerCore5_3765 : public Backdrop
{
public:
    FDPowerCore5_3765(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_PowerCore 5", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_POWERCORE_5
        manager.frame->back_instances[BACK_ID_FD_POWERCORE_5].push_back(this);
#endif
        image = get_internal_image(15578);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fdpowercore5_3765(int x, int y)
{
    return new (Backdrop::pool.create()) FDPowerCore5_3765(x, y);
}
class Backdrop3_3766 : public Backdrop
{
public:
    Backdrop3_3766(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 3", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_3
        manager.frame->back_instances[BACK_ID_BACKDROP_3].push_back(this);
#endif
        image = get_internal_image(5455);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop3_3766(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop3_3766(x, y);
}
class Backdrop2_3767 : public Backdrop
{
public:
    Backdrop2_3767(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 2", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_2
        manager.frame->back_instances[BACK_ID_BACKDROP_2].push_back(this);
#endif
        image = get_internal_image(5441);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop2_3767(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop2_3767(x, y);
}
class Backdrop_3768 : public Backdrop
{
public:
    Backdrop_3768(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP
        manager.frame->back_instances[BACK_ID_BACKDROP].push_back(this);
#endif
        image = get_internal_image(5399);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop_3768(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop_3768(x, y);
}
class Backdrop4_3769 : public Backdrop
{
public:
    Backdrop4_3769(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 4", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_4
        manager.frame->back_instances[BACK_ID_BACKDROP_4].push_back(this);
#endif
        image = get_internal_image(5458);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop4_3769(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop4_3769(x, y);
}
class ParallaxSpaceBack_3770 : public SystemBox
{
public:
    ParallaxSpaceBack_3770(int x, int y) : SystemBox(x, y, ParallaxSpaceBack_3770_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Parallax_SpaceBack", 18);
#endif
        flags |= BACKGROUND;
        width = 512;
        height = 320;
        image = get_internal_image(4344);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_parallaxspaceback_3770(int x, int y)
{
    return new (SystemBox::pool.create()) ParallaxSpaceBack_3770(x, y);
}
class ParallaxSpaceBack2_3771 : public SystemBox
{
public:
    ParallaxSpaceBack2_3771(int x, int y) : SystemBox(x, y, ParallaxSpaceBack2_3771_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Parallax_SpaceBack 2", 20);
#endif
        flags |= BACKGROUND;
        width = 256;
        height = 320;
        image = get_internal_image(5405);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_parallaxspaceback2_3771(int x, int y)
{
    return new (SystemBox::pool.create()) ParallaxSpaceBack2_3771(x, y);
}
class ParallaxSpaceBack3_3772 : public SystemBox
{
public:
    ParallaxSpaceBack3_3772(int x, int y) : SystemBox(x, y, ParallaxSpaceBack3_3772_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Parallax_SpaceBack 3", 20);
#endif
        flags |= BACKGROUND;
        width = 512;
        height = 320;
        image = get_internal_image(5392);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_parallaxspaceback3_3772(int x, int y)
{
    return new (SystemBox::pool.create()) ParallaxSpaceBack3_3772(x, y);
}
static Image* images_brevondummycape_3773_0_0[1];
static Direction direction_brevondummycape_3773_0_0 = {0, 50, 50, 0, 1, images_brevondummycape_3773_0_0, 1};
static Animation anim_brevondummycape_3773_0 = {&direction_brevondummycape_3773_0_0, &direction_brevondummycape_3773_0_0, &direction_brevondummycape_3773_0_0, &direction_brevondummycape_3773_0_0, &direction_brevondummycape_3773_0_0, &direction_brevondummycape_3773_0_0, &direction_brevondummycape_3773_0_0, &direction_brevondummycape_3773_0_0, &direction_brevondummycape_3773_0_0, &direction_brevondummycape_3773_0_0, &direction_brevondummycape_3773_0_0, &direction_brevondummycape_3773_0_0, &direction_brevondummycape_3773_0_0, &direction_brevondummycape_3773_0_0, &direction_brevondummycape_3773_0_0, &direction_brevondummycape_3773_0_0, NULL, &direction_brevondummycape_3773_0_0, &direction_brevondummycape_3773_0_0, &direction_brevondummycape_3773_0_0, &direction_brevondummycape_3773_0_0, &direction_brevondummycape_3773_0_0, &direction_brevondummycape_3773_0_0, &direction_brevondummycape_3773_0_0, &direction_brevondummycape_3773_0_0, &direction_brevondummycape_3773_0_0, &direction_brevondummycape_3773_0_0, &direction_brevondummycape_3773_0_0, &direction_brevondummycape_3773_0_0, &direction_brevondummycape_3773_0_0, &direction_brevondummycape_3773_0_0, &direction_brevondummycape_3773_0_0};
static Animation * anim_array_brevondummycape_3773[1] = {&anim_brevondummycape_3773_0};
static Animations anim_brevondummycape_3773 = {1, &anim_array_brevondummycape_3773[0]};
static bool anim_brevondummycape_3773_initialized;
class BrevonDummyCape_3773 : public Active
{
public:
    BrevonDummyCape_3773(int x, int y) : Active(x, y, BrevonDummyCape_3773_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Brevon_DummyCape", 16);
#endif
        this->animations = &anim_brevondummycape_3773;
        if (!anim_brevondummycape_3773_initialized) {
            anim_brevondummycape_3773_initialized = true;
            images_brevondummycape_3773_0_0[0] = get_internal_image(15575);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_brevondummycape_3773(int x, int y)
{
    return new (Active::pool.create()) BrevonDummyCape_3773(x, y);
}
static Image* images_bosstractorbeam_3774_0_0[1];
static Direction direction_bosstractorbeam_3774_0_0 = {0, 50, 50, 0, 1, images_bosstractorbeam_3774_0_0, 1};
static Animation anim_bosstractorbeam_3774_0 = {&direction_bosstractorbeam_3774_0_0, &direction_bosstractorbeam_3774_0_0, &direction_bosstractorbeam_3774_0_0, &direction_bosstractorbeam_3774_0_0, &direction_bosstractorbeam_3774_0_0, &direction_bosstractorbeam_3774_0_0, &direction_bosstractorbeam_3774_0_0, &direction_bosstractorbeam_3774_0_0, &direction_bosstractorbeam_3774_0_0, &direction_bosstractorbeam_3774_0_0, &direction_bosstractorbeam_3774_0_0, &direction_bosstractorbeam_3774_0_0, &direction_bosstractorbeam_3774_0_0, &direction_bosstractorbeam_3774_0_0, &direction_bosstractorbeam_3774_0_0, &direction_bosstractorbeam_3774_0_0, NULL, &direction_bosstractorbeam_3774_0_0, &direction_bosstractorbeam_3774_0_0, &direction_bosstractorbeam_3774_0_0, &direction_bosstractorbeam_3774_0_0, &direction_bosstractorbeam_3774_0_0, &direction_bosstractorbeam_3774_0_0, &direction_bosstractorbeam_3774_0_0, &direction_bosstractorbeam_3774_0_0, &direction_bosstractorbeam_3774_0_0, &direction_bosstractorbeam_3774_0_0, &direction_bosstractorbeam_3774_0_0, &direction_bosstractorbeam_3774_0_0, &direction_bosstractorbeam_3774_0_0, &direction_bosstractorbeam_3774_0_0, &direction_bosstractorbeam_3774_0_0};
static Animation * anim_array_bosstractorbeam_3774[1] = {&anim_bosstractorbeam_3774_0};
static Animations anim_bosstractorbeam_3774 = {1, &anim_array_bosstractorbeam_3774[0]};
static bool anim_bosstractorbeam_3774_initialized;
class BossTractorBeam_3774 : public Active
{
public:
    BossTractorBeam_3774(int x, int y) : Active(x, y, BossTractorBeam_3774_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_TractorBeam", 16);
#endif
        this->animations = &anim_bosstractorbeam_3774;
        if (!anim_bosstractorbeam_3774_initialized) {
            anim_bosstractorbeam_3774_initialized = true;
            images_bosstractorbeam_3774_0_0[0] = get_internal_image(15577);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_shader(Render::ADDITIVE);
        create_alterables();
    }
};
FrameObject * create_bosstractorbeam_3774(int x, int y)
{
    return new (Active::pool.create()) BossTractorBeam_3774(x, y);
}
static Image* images_bosshealthbar1_3775_0_0[4];
static Direction direction_bosshealthbar1_3775_0_0 = {0, 0, 0, 0, -1, images_bosshealthbar1_3775_0_0, 4};
static Animation anim_bosshealthbar1_3775_0 = {&direction_bosshealthbar1_3775_0_0, &direction_bosshealthbar1_3775_0_0, &direction_bosshealthbar1_3775_0_0, &direction_bosshealthbar1_3775_0_0, &direction_bosshealthbar1_3775_0_0, &direction_bosshealthbar1_3775_0_0, &direction_bosshealthbar1_3775_0_0, &direction_bosshealthbar1_3775_0_0, &direction_bosshealthbar1_3775_0_0, &direction_bosshealthbar1_3775_0_0, &direction_bosshealthbar1_3775_0_0, &direction_bosshealthbar1_3775_0_0, &direction_bosshealthbar1_3775_0_0, &direction_bosshealthbar1_3775_0_0, &direction_bosshealthbar1_3775_0_0, &direction_bosshealthbar1_3775_0_0, NULL, &direction_bosshealthbar1_3775_0_0, &direction_bosshealthbar1_3775_0_0, &direction_bosshealthbar1_3775_0_0, &direction_bosshealthbar1_3775_0_0, &direction_bosshealthbar1_3775_0_0, &direction_bosshealthbar1_3775_0_0, &direction_bosshealthbar1_3775_0_0, &direction_bosshealthbar1_3775_0_0, &direction_bosshealthbar1_3775_0_0, &direction_bosshealthbar1_3775_0_0, &direction_bosshealthbar1_3775_0_0, &direction_bosshealthbar1_3775_0_0, &direction_bosshealthbar1_3775_0_0, &direction_bosshealthbar1_3775_0_0, &direction_bosshealthbar1_3775_0_0};
static Animation * anim_array_bosshealthbar1_3775[1] = {&anim_bosshealthbar1_3775_0};
static Animations anim_bosshealthbar1_3775 = {1, &anim_array_bosshealthbar1_3775[0]};
static bool anim_bosshealthbar1_3775_initialized;
class BossHealthbar1_3775 : public Active
{
public:
    BossHealthbar1_3775(int x, int y) : Active(x, y, BossHealthbar1_3775_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_Healthbar 1", 16);
#endif
        this->animations = &anim_bosshealthbar1_3775;
        if (!anim_bosshealthbar1_3775_initialized) {
            anim_bosshealthbar1_3775_initialized = true;
            images_bosshealthbar1_3775_0_0[0] = get_internal_image(15586);
            images_bosshealthbar1_3775_0_0[1] = get_internal_image(15585);
            images_bosshealthbar1_3775_0_0[2] = get_internal_image(15586);
            images_bosshealthbar1_3775_0_0[3] = get_internal_image(15587);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bosshealthbar1_3775(int x, int y)
{
    return new (Active::pool.create()) BossHealthbar1_3775(x, y);
}
static Image* images_bosshealthbar2_3776_0_0[4];
static Direction direction_bosshealthbar2_3776_0_0 = {0, 0, 0, 0, -1, images_bosshealthbar2_3776_0_0, 4};
static Animation anim_bosshealthbar2_3776_0 = {&direction_bosshealthbar2_3776_0_0, &direction_bosshealthbar2_3776_0_0, &direction_bosshealthbar2_3776_0_0, &direction_bosshealthbar2_3776_0_0, &direction_bosshealthbar2_3776_0_0, &direction_bosshealthbar2_3776_0_0, &direction_bosshealthbar2_3776_0_0, &direction_bosshealthbar2_3776_0_0, &direction_bosshealthbar2_3776_0_0, &direction_bosshealthbar2_3776_0_0, &direction_bosshealthbar2_3776_0_0, &direction_bosshealthbar2_3776_0_0, &direction_bosshealthbar2_3776_0_0, &direction_bosshealthbar2_3776_0_0, &direction_bosshealthbar2_3776_0_0, &direction_bosshealthbar2_3776_0_0, NULL, &direction_bosshealthbar2_3776_0_0, &direction_bosshealthbar2_3776_0_0, &direction_bosshealthbar2_3776_0_0, &direction_bosshealthbar2_3776_0_0, &direction_bosshealthbar2_3776_0_0, &direction_bosshealthbar2_3776_0_0, &direction_bosshealthbar2_3776_0_0, &direction_bosshealthbar2_3776_0_0, &direction_bosshealthbar2_3776_0_0, &direction_bosshealthbar2_3776_0_0, &direction_bosshealthbar2_3776_0_0, &direction_bosshealthbar2_3776_0_0, &direction_bosshealthbar2_3776_0_0, &direction_bosshealthbar2_3776_0_0, &direction_bosshealthbar2_3776_0_0};
static Animation * anim_array_bosshealthbar2_3776[1] = {&anim_bosshealthbar2_3776_0};
static Animations anim_bosshealthbar2_3776 = {1, &anim_array_bosshealthbar2_3776[0]};
static bool anim_bosshealthbar2_3776_initialized;
class BossHealthbar2_3776 : public Active
{
public:
    BossHealthbar2_3776(int x, int y) : Active(x, y, BossHealthbar2_3776_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_Healthbar 2", 16);
#endif
        this->animations = &anim_bosshealthbar2_3776;
        if (!anim_bosshealthbar2_3776_initialized) {
            anim_bosshealthbar2_3776_initialized = true;
            images_bosshealthbar2_3776_0_0[0] = get_internal_image(15589);
            images_bosshealthbar2_3776_0_0[1] = get_internal_image(15582);
            images_bosshealthbar2_3776_0_0[2] = get_internal_image(15589);
            images_bosshealthbar2_3776_0_0[3] = get_internal_image(15590);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bosshealthbar2_3776(int x, int y)
{
    return new (Active::pool.create()) BossHealthbar2_3776(x, y);
}
static Image* images_capturedmilla_3777_0_0[1];
static Direction direction_capturedmilla_3777_0_0 = {0, 50, 50, 0, 1, images_capturedmilla_3777_0_0, 1};
static Image* images_capturedmilla_3777_0_1[3];
static Direction direction_capturedmilla_3777_0_1 = {1, 14, 14, 2, -1, images_capturedmilla_3777_0_1, 3};
static Animation anim_capturedmilla_3777_0 = {&direction_capturedmilla_3777_0_0, &direction_capturedmilla_3777_0_1, &direction_capturedmilla_3777_0_1, &direction_capturedmilla_3777_0_1, &direction_capturedmilla_3777_0_1, &direction_capturedmilla_3777_0_1, &direction_capturedmilla_3777_0_1, &direction_capturedmilla_3777_0_1, &direction_capturedmilla_3777_0_1, &direction_capturedmilla_3777_0_1, &direction_capturedmilla_3777_0_1, &direction_capturedmilla_3777_0_1, &direction_capturedmilla_3777_0_1, &direction_capturedmilla_3777_0_1, &direction_capturedmilla_3777_0_1, &direction_capturedmilla_3777_0_1, &direction_capturedmilla_3777_0_1, &direction_capturedmilla_3777_0_0, &direction_capturedmilla_3777_0_0, &direction_capturedmilla_3777_0_0, &direction_capturedmilla_3777_0_0, &direction_capturedmilla_3777_0_0, &direction_capturedmilla_3777_0_0, &direction_capturedmilla_3777_0_0, &direction_capturedmilla_3777_0_0, &direction_capturedmilla_3777_0_0, &direction_capturedmilla_3777_0_0, &direction_capturedmilla_3777_0_0, &direction_capturedmilla_3777_0_0, &direction_capturedmilla_3777_0_0, &direction_capturedmilla_3777_0_0, &direction_capturedmilla_3777_0_0};
static Animation * anim_array_capturedmilla_3777[1] = {&anim_capturedmilla_3777_0};
static Animations anim_capturedmilla_3777 = {1, &anim_array_capturedmilla_3777[0]};
static bool anim_capturedmilla_3777_initialized;
class CapturedMilla_3777 : public Active
{
public:
    CapturedMilla_3777(int x, int y) : Active(x, y, CapturedMilla_3777_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("CapturedMilla", 13);
#endif
        this->animations = &anim_capturedmilla_3777;
        if (!anim_capturedmilla_3777_initialized) {
            anim_capturedmilla_3777_initialized = true;
            images_capturedmilla_3777_0_0[0] = get_internal_image(11125);
            images_capturedmilla_3777_0_1[0] = get_internal_image(8863);
            images_capturedmilla_3777_0_1[1] = get_internal_image(8865);
            images_capturedmilla_3777_0_1[2] = get_internal_image(8875);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_capturedmilla_3777(int x, int y)
{
    return new (Active::pool.create()) CapturedMilla_3777(x, y);
}
class DialogData_3778 : public Text
{
public:
    DialogData_3778(int x, int y) : Text(x, y, DialogData_3778_type)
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
        add_line(std::string("01 12 li_46_01 I'll never forgive you!", 38));
        add_line(std::string("12 52 br_12_01 I have no use for forgiveness, esp. from someone who puts my homeworld at risk for an oversized battery.", 119));
        add_line(std::string("12 52 br_12_02 I offer you one final chance. Leave. Now.", 56));
        add_line(std::string("12 52 br_12_03 So be it.", 24));
        add_line(std::string("01 12 li_46_02 Your machines won't save you from the dragon you've unleashed! I WILL DESTROY EVERYTHING YOU THROW AT ME!", 120));
        add_line(std::string("01 12 li_46_02 I WILL MAKE YOU PAY FOR WHAT YOU HAVE DONE!!", 59));
        add_line(std::string("12 48 br_13_01 I'd like to see you try.", 39));
        add_line(std::string("02 75 ca_40_01 What you did is unforgiveable!", 45));
        add_line(std::string("02 75 ca_40_02 NO! You're DEAD!", 31));
        add_line(std::string("02 60 ca_40_03 YEAH! In your FACE!", 34));
        add_line(std::string("02 60 ca_40_04 I'll be taking that Kingdom Stone now!", 53));
        add_line(std::string("05 00 to_28_01 C'mon!", 21));
        add_line(std::string("05 00 to_28_02 Lilac!", 21));
        add_line(std::string("01 00 li_47_02 The stone!", 25));
        add_line(std::string("05 00 to_28_03 We're out of time!", 33));
        add_line(std::string("01 00 li_47_03 But our world won't survive without it!01 00 li_47_04 Take Milla and go! I'll catch up!", 102));
        add_line(std::string("02 00 ca_41_01 I gotta help her!", 32));
        add_line(std::string("02 00 ca_41_02 No no no NO!!", 28));
        add_line(std::string("05 00 to_28_04 We'll blast our way through it! To the ship!", 59));
        add_line(std::string("12 52 br_16_01 So, it's come down to this...", 44));
        add_line(std::string("03 57 mi_33_01 Where's Lilac\?", 29));
        add_line(std::string("12 52 br_16_02 Who\? Oh, yes. Quite the fool for challenging me.", 63));
        add_line(std::string("12 52 br_16_03 You won't be seeing her again.", 45));
        add_line(std::string("03 57 mi_33_02 Lilac...\?", 24));
        add_line(std::string("12 52 br_12b02 I offer you one final chance. Leave! Now!", 56));
        add_line(std::string("03 57 mi_33_03 I... can't... I WON'T!", 37));
        add_line(std::string("12 52 br_12_03 So be it.", 24));
        add_line(std::string("12 48 br_16_04 Rrrgh! You've pestered me long enough!", 53));
        add_line(std::string("12 00 br_16_05 Say goodbye!", 27));
        create_alterables();
    }
};
FrameObject * create_dialogdata_3778(int x, int y)
{
    return new (Text::pool.create()) DialogData_3778(x, y);
}
static Image* images_brevonsuitspin_3779_0_0[1];
static Direction direction_brevonsuitspin_3779_0_0 = {0, 50, 50, 0, 1, images_brevonsuitspin_3779_0_0, 1};
static Image* images_brevonsuitspin_3779_0_16[1];
static Direction direction_brevonsuitspin_3779_0_16 = {16, 50, 50, 0, 1, images_brevonsuitspin_3779_0_16, 1};
static Animation anim_brevonsuitspin_3779_0 = {&direction_brevonsuitspin_3779_0_0, &direction_brevonsuitspin_3779_0_0, &direction_brevonsuitspin_3779_0_0, &direction_brevonsuitspin_3779_0_0, &direction_brevonsuitspin_3779_0_0, &direction_brevonsuitspin_3779_0_0, &direction_brevonsuitspin_3779_0_0, &direction_brevonsuitspin_3779_0_0, NULL, &direction_brevonsuitspin_3779_0_16, &direction_brevonsuitspin_3779_0_16, &direction_brevonsuitspin_3779_0_16, &direction_brevonsuitspin_3779_0_16, &direction_brevonsuitspin_3779_0_16, &direction_brevonsuitspin_3779_0_16, &direction_brevonsuitspin_3779_0_16, &direction_brevonsuitspin_3779_0_16, &direction_brevonsuitspin_3779_0_16, &direction_brevonsuitspin_3779_0_16, &direction_brevonsuitspin_3779_0_16, &direction_brevonsuitspin_3779_0_16, &direction_brevonsuitspin_3779_0_16, &direction_brevonsuitspin_3779_0_16, &direction_brevonsuitspin_3779_0_16, NULL, &direction_brevonsuitspin_3779_0_0, &direction_brevonsuitspin_3779_0_0, &direction_brevonsuitspin_3779_0_0, &direction_brevonsuitspin_3779_0_0, &direction_brevonsuitspin_3779_0_0, &direction_brevonsuitspin_3779_0_0, &direction_brevonsuitspin_3779_0_0};
static Animation * anim_array_brevonsuitspin_3779[1] = {&anim_brevonsuitspin_3779_0};
static Animations anim_brevonsuitspin_3779 = {1, &anim_array_brevonsuitspin_3779[0]};
static bool anim_brevonsuitspin_3779_initialized;
class BrevonSuitSpin_3779 : public Active
{
public:
    BrevonSuitSpin_3779(int x, int y) : Active(x, y, BrevonSuitSpin_3779_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("BrevonSuit_Spin", 15);
#endif
        this->animations = &anim_brevonsuitspin_3779;
        if (!anim_brevonsuitspin_3779_initialized) {
            anim_brevonsuitspin_3779_initialized = true;
            images_brevonsuitspin_3779_0_0[0] = get_internal_image(5693);
            images_brevonsuitspin_3779_0_16[0] = get_internal_image(5786);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_shader(Render::ADDITIVE);
        create_alterables();
    }
};
FrameObject * create_brevonsuitspin_3779(int x, int y)
{
    return new (Active::pool.create()) BrevonSuitSpin_3779(x, y);
}
static Image* images_bossenergypunch_3780_0_0[1];
static Direction direction_bossenergypunch_3780_0_0 = {0, 50, 50, 0, 1, images_bossenergypunch_3780_0_0, 1};
static Image* images_bossenergypunch_3780_0_16[1];
static Direction direction_bossenergypunch_3780_0_16 = {16, 50, 50, 0, 1, images_bossenergypunch_3780_0_16, 1};
static Animation anim_bossenergypunch_3780_0 = {&direction_bossenergypunch_3780_0_0, &direction_bossenergypunch_3780_0_0, &direction_bossenergypunch_3780_0_0, &direction_bossenergypunch_3780_0_0, &direction_bossenergypunch_3780_0_0, &direction_bossenergypunch_3780_0_0, &direction_bossenergypunch_3780_0_0, &direction_bossenergypunch_3780_0_0, NULL, &direction_bossenergypunch_3780_0_16, &direction_bossenergypunch_3780_0_16, &direction_bossenergypunch_3780_0_16, &direction_bossenergypunch_3780_0_16, &direction_bossenergypunch_3780_0_16, &direction_bossenergypunch_3780_0_16, &direction_bossenergypunch_3780_0_16, &direction_bossenergypunch_3780_0_16, &direction_bossenergypunch_3780_0_16, &direction_bossenergypunch_3780_0_16, &direction_bossenergypunch_3780_0_16, &direction_bossenergypunch_3780_0_16, &direction_bossenergypunch_3780_0_16, &direction_bossenergypunch_3780_0_16, &direction_bossenergypunch_3780_0_16, NULL, &direction_bossenergypunch_3780_0_0, &direction_bossenergypunch_3780_0_0, &direction_bossenergypunch_3780_0_0, &direction_bossenergypunch_3780_0_0, &direction_bossenergypunch_3780_0_0, &direction_bossenergypunch_3780_0_0, &direction_bossenergypunch_3780_0_0};
static Animation * anim_array_bossenergypunch_3780[1] = {&anim_bossenergypunch_3780_0};
static Animations anim_bossenergypunch_3780 = {1, &anim_array_bossenergypunch_3780[0]};
static bool anim_bossenergypunch_3780_initialized;
class BossEnergyPunch_3780 : public Active
{
public:
    BossEnergyPunch_3780(int x, int y) : Active(x, y, BossEnergyPunch_3780_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_EnergyPunch", 16);
#endif
        set_visible(false);
        this->animations = &anim_bossenergypunch_3780;
        if (!anim_bossenergypunch_3780_initialized) {
            anim_bossenergypunch_3780_initialized = true;
            images_bossenergypunch_3780_0_0[0] = get_internal_image(8674);
            images_bossenergypunch_3780_0_16[0] = get_internal_image(8675);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bossenergypunch_3780(int x, int y)
{
    return new (Active::pool.create()) BossEnergyPunch_3780(x, y);
}
static Image* images_brevonsuitbackgun_3781_0_0[1];
static Direction direction_brevonsuitbackgun_3781_0_0 = {0, 50, 50, 0, 1, images_brevonsuitbackgun_3781_0_0, 1};
static Image* images_brevonsuitbackgun_3781_0_1[1];
static Direction direction_brevonsuitbackgun_3781_0_1 = {1, 50, 50, 0, 1, images_brevonsuitbackgun_3781_0_1, 1};
static Image* images_brevonsuitbackgun_3781_0_16[1];
static Direction direction_brevonsuitbackgun_3781_0_16 = {16, 50, 50, 0, 1, images_brevonsuitbackgun_3781_0_16, 1};
static Image* images_brevonsuitbackgun_3781_0_17[1];
static Direction direction_brevonsuitbackgun_3781_0_17 = {17, 50, 50, 0, 1, images_brevonsuitbackgun_3781_0_17, 1};
static Animation anim_brevonsuitbackgun_3781_0 = {&direction_brevonsuitbackgun_3781_0_0, &direction_brevonsuitbackgun_3781_0_1, &direction_brevonsuitbackgun_3781_0_1, &direction_brevonsuitbackgun_3781_0_1, &direction_brevonsuitbackgun_3781_0_1, &direction_brevonsuitbackgun_3781_0_1, &direction_brevonsuitbackgun_3781_0_1, &direction_brevonsuitbackgun_3781_0_1, &direction_brevonsuitbackgun_3781_0_1, &direction_brevonsuitbackgun_3781_0_16, &direction_brevonsuitbackgun_3781_0_16, &direction_brevonsuitbackgun_3781_0_16, &direction_brevonsuitbackgun_3781_0_16, &direction_brevonsuitbackgun_3781_0_16, &direction_brevonsuitbackgun_3781_0_16, &direction_brevonsuitbackgun_3781_0_16, &direction_brevonsuitbackgun_3781_0_16, &direction_brevonsuitbackgun_3781_0_17, &direction_brevonsuitbackgun_3781_0_17, &direction_brevonsuitbackgun_3781_0_17, &direction_brevonsuitbackgun_3781_0_17, &direction_brevonsuitbackgun_3781_0_17, &direction_brevonsuitbackgun_3781_0_17, &direction_brevonsuitbackgun_3781_0_17, &direction_brevonsuitbackgun_3781_0_17, &direction_brevonsuitbackgun_3781_0_0, &direction_brevonsuitbackgun_3781_0_0, &direction_brevonsuitbackgun_3781_0_0, &direction_brevonsuitbackgun_3781_0_0, &direction_brevonsuitbackgun_3781_0_0, &direction_brevonsuitbackgun_3781_0_0, &direction_brevonsuitbackgun_3781_0_0};
static Animation * anim_array_brevonsuitbackgun_3781[1] = {&anim_brevonsuitbackgun_3781_0};
static Animations anim_brevonsuitbackgun_3781 = {1, &anim_array_brevonsuitbackgun_3781[0]};
static bool anim_brevonsuitbackgun_3781_initialized;
class BrevonSuitBackGun_3781 : public Active
{
public:
    BrevonSuitBackGun_3781(int x, int y) : Active(x, y, BrevonSuitBackGun_3781_type)
    {
        // qualifiers: 2
#ifndef NDEBUG
        name = std::string("BrevonSuit_BackGun", 18);
#endif
        this->animations = &anim_brevonsuitbackgun_3781;
        if (!anim_brevonsuitbackgun_3781_initialized) {
            anim_brevonsuitbackgun_3781_initialized = true;
            images_brevonsuitbackgun_3781_0_0[0] = get_internal_image(8680);
            images_brevonsuitbackgun_3781_0_1[0] = get_internal_image(8681);
            images_brevonsuitbackgun_3781_0_16[0] = get_internal_image(8972);
            images_brevonsuitbackgun_3781_0_17[0] = get_internal_image(8977);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, -10);
    }
};
FrameObject * create_brevonsuitbackgun_3781(int x, int y)
{
    return new (Active::pool.create()) BrevonSuitBackGun_3781(x, y);
}
static Image* images_brevonsuitbackarm_3782_0_0[1];
static Direction direction_brevonsuitbackarm_3782_0_0 = {0, 50, 50, 0, 1, images_brevonsuitbackarm_3782_0_0, 1};
static Image* images_brevonsuitbackarm_3782_0_1[1];
static Direction direction_brevonsuitbackarm_3782_0_1 = {1, 50, 50, 0, 1, images_brevonsuitbackarm_3782_0_1, 1};
static Image* images_brevonsuitbackarm_3782_0_16[1];
static Direction direction_brevonsuitbackarm_3782_0_16 = {16, 50, 50, 0, 1, images_brevonsuitbackarm_3782_0_16, 1};
static Image* images_brevonsuitbackarm_3782_0_17[1];
static Direction direction_brevonsuitbackarm_3782_0_17 = {17, 50, 50, 0, 1, images_brevonsuitbackarm_3782_0_17, 1};
static Animation anim_brevonsuitbackarm_3782_0 = {&direction_brevonsuitbackarm_3782_0_0, &direction_brevonsuitbackarm_3782_0_1, &direction_brevonsuitbackarm_3782_0_1, &direction_brevonsuitbackarm_3782_0_1, &direction_brevonsuitbackarm_3782_0_1, &direction_brevonsuitbackarm_3782_0_1, &direction_brevonsuitbackarm_3782_0_1, &direction_brevonsuitbackarm_3782_0_1, &direction_brevonsuitbackarm_3782_0_1, &direction_brevonsuitbackarm_3782_0_16, &direction_brevonsuitbackarm_3782_0_16, &direction_brevonsuitbackarm_3782_0_16, &direction_brevonsuitbackarm_3782_0_16, &direction_brevonsuitbackarm_3782_0_16, &direction_brevonsuitbackarm_3782_0_16, &direction_brevonsuitbackarm_3782_0_16, &direction_brevonsuitbackarm_3782_0_16, &direction_brevonsuitbackarm_3782_0_17, &direction_brevonsuitbackarm_3782_0_17, &direction_brevonsuitbackarm_3782_0_17, &direction_brevonsuitbackarm_3782_0_17, &direction_brevonsuitbackarm_3782_0_17, &direction_brevonsuitbackarm_3782_0_17, &direction_brevonsuitbackarm_3782_0_17, &direction_brevonsuitbackarm_3782_0_17, &direction_brevonsuitbackarm_3782_0_0, &direction_brevonsuitbackarm_3782_0_0, &direction_brevonsuitbackarm_3782_0_0, &direction_brevonsuitbackarm_3782_0_0, &direction_brevonsuitbackarm_3782_0_0, &direction_brevonsuitbackarm_3782_0_0, &direction_brevonsuitbackarm_3782_0_0};
static Animation * anim_array_brevonsuitbackarm_3782[1] = {&anim_brevonsuitbackarm_3782_0};
static Animations anim_brevonsuitbackarm_3782 = {1, &anim_array_brevonsuitbackarm_3782[0]};
static bool anim_brevonsuitbackarm_3782_initialized;
class BrevonSuitBackArm_3782 : public Active
{
public:
    BrevonSuitBackArm_3782(int x, int y) : Active(x, y, BrevonSuitBackArm_3782_type)
    {
        // qualifiers: 2
#ifndef NDEBUG
        name = std::string("BrevonSuit_BackArm", 18);
#endif
        this->animations = &anim_brevonsuitbackarm_3782;
        if (!anim_brevonsuitbackarm_3782_initialized) {
            anim_brevonsuitbackarm_3782_initialized = true;
            images_brevonsuitbackarm_3782_0_0[0] = get_internal_image(8979);
            images_brevonsuitbackarm_3782_0_1[0] = get_internal_image(8994);
            images_brevonsuitbackarm_3782_0_16[0] = get_internal_image(9044);
            images_brevonsuitbackarm_3782_0_17[0] = get_internal_image(9045);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_brevonsuitbackarm_3782(int x, int y)
{
    return new (Active::pool.create()) BrevonSuitBackArm_3782(x, y);
}
static Image* images_brevonsuitbackleg_3783_0_0[1];
static Direction direction_brevonsuitbackleg_3783_0_0 = {0, 50, 50, 0, 1, images_brevonsuitbackleg_3783_0_0, 1};
static Image* images_brevonsuitbackleg_3783_0_1[1];
static Direction direction_brevonsuitbackleg_3783_0_1 = {1, 50, 50, 0, 1, images_brevonsuitbackleg_3783_0_1, 1};
static Image* images_brevonsuitbackleg_3783_0_16[1];
static Direction direction_brevonsuitbackleg_3783_0_16 = {16, 50, 50, 0, 1, images_brevonsuitbackleg_3783_0_16, 1};
static Image* images_brevonsuitbackleg_3783_0_17[1];
static Direction direction_brevonsuitbackleg_3783_0_17 = {17, 50, 50, 0, 1, images_brevonsuitbackleg_3783_0_17, 1};
static Animation anim_brevonsuitbackleg_3783_0 = {&direction_brevonsuitbackleg_3783_0_0, &direction_brevonsuitbackleg_3783_0_1, &direction_brevonsuitbackleg_3783_0_1, &direction_brevonsuitbackleg_3783_0_1, &direction_brevonsuitbackleg_3783_0_1, &direction_brevonsuitbackleg_3783_0_1, &direction_brevonsuitbackleg_3783_0_1, &direction_brevonsuitbackleg_3783_0_1, &direction_brevonsuitbackleg_3783_0_1, &direction_brevonsuitbackleg_3783_0_16, &direction_brevonsuitbackleg_3783_0_16, &direction_brevonsuitbackleg_3783_0_16, &direction_brevonsuitbackleg_3783_0_16, &direction_brevonsuitbackleg_3783_0_16, &direction_brevonsuitbackleg_3783_0_16, &direction_brevonsuitbackleg_3783_0_16, &direction_brevonsuitbackleg_3783_0_16, &direction_brevonsuitbackleg_3783_0_17, &direction_brevonsuitbackleg_3783_0_17, &direction_brevonsuitbackleg_3783_0_17, &direction_brevonsuitbackleg_3783_0_17, &direction_brevonsuitbackleg_3783_0_17, &direction_brevonsuitbackleg_3783_0_17, &direction_brevonsuitbackleg_3783_0_17, &direction_brevonsuitbackleg_3783_0_17, &direction_brevonsuitbackleg_3783_0_0, &direction_brevonsuitbackleg_3783_0_0, &direction_brevonsuitbackleg_3783_0_0, &direction_brevonsuitbackleg_3783_0_0, &direction_brevonsuitbackleg_3783_0_0, &direction_brevonsuitbackleg_3783_0_0, &direction_brevonsuitbackleg_3783_0_0};
static Animation * anim_array_brevonsuitbackleg_3783[1] = {&anim_brevonsuitbackleg_3783_0};
static Animations anim_brevonsuitbackleg_3783 = {1, &anim_array_brevonsuitbackleg_3783[0]};
static bool anim_brevonsuitbackleg_3783_initialized;
class BrevonSuitBackLeg_3783 : public Active
{
public:
    BrevonSuitBackLeg_3783(int x, int y) : Active(x, y, BrevonSuitBackLeg_3783_type)
    {
        // qualifiers: 2
#ifndef NDEBUG
        name = std::string("BrevonSuit_BackLeg", 18);
#endif
        this->animations = &anim_brevonsuitbackleg_3783;
        if (!anim_brevonsuitbackleg_3783_initialized) {
            anim_brevonsuitbackleg_3783_initialized = true;
            images_brevonsuitbackleg_3783_0_0[0] = get_internal_image(9046);
            images_brevonsuitbackleg_3783_0_1[0] = get_internal_image(9047);
            images_brevonsuitbackleg_3783_0_16[0] = get_internal_image(9048);
            images_brevonsuitbackleg_3783_0_17[0] = get_internal_image(9049);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 20);
    }
};
FrameObject * create_brevonsuitbackleg_3783(int x, int y)
{
    return new (Active::pool.create()) BrevonSuitBackLeg_3783(x, y);
}
static Image* images_brevonsuitbackknee_3784_0_0[1];
static Direction direction_brevonsuitbackknee_3784_0_0 = {0, 50, 50, 0, 1, images_brevonsuitbackknee_3784_0_0, 1};
static Image* images_brevonsuitbackknee_3784_0_1[1];
static Direction direction_brevonsuitbackknee_3784_0_1 = {1, 50, 50, 0, 1, images_brevonsuitbackknee_3784_0_1, 1};
static Image* images_brevonsuitbackknee_3784_0_16[1];
static Direction direction_brevonsuitbackknee_3784_0_16 = {16, 50, 50, 0, 1, images_brevonsuitbackknee_3784_0_16, 1};
static Image* images_brevonsuitbackknee_3784_0_17[1];
static Direction direction_brevonsuitbackknee_3784_0_17 = {17, 50, 50, 0, 1, images_brevonsuitbackknee_3784_0_17, 1};
static Animation anim_brevonsuitbackknee_3784_0 = {&direction_brevonsuitbackknee_3784_0_0, &direction_brevonsuitbackknee_3784_0_1, &direction_brevonsuitbackknee_3784_0_1, &direction_brevonsuitbackknee_3784_0_1, &direction_brevonsuitbackknee_3784_0_1, &direction_brevonsuitbackknee_3784_0_1, &direction_brevonsuitbackknee_3784_0_1, &direction_brevonsuitbackknee_3784_0_1, &direction_brevonsuitbackknee_3784_0_1, &direction_brevonsuitbackknee_3784_0_16, &direction_brevonsuitbackknee_3784_0_16, &direction_brevonsuitbackknee_3784_0_16, &direction_brevonsuitbackknee_3784_0_16, &direction_brevonsuitbackknee_3784_0_16, &direction_brevonsuitbackknee_3784_0_16, &direction_brevonsuitbackknee_3784_0_16, &direction_brevonsuitbackknee_3784_0_16, &direction_brevonsuitbackknee_3784_0_17, &direction_brevonsuitbackknee_3784_0_17, &direction_brevonsuitbackknee_3784_0_17, &direction_brevonsuitbackknee_3784_0_17, &direction_brevonsuitbackknee_3784_0_17, &direction_brevonsuitbackknee_3784_0_17, &direction_brevonsuitbackknee_3784_0_17, &direction_brevonsuitbackknee_3784_0_17, &direction_brevonsuitbackknee_3784_0_0, &direction_brevonsuitbackknee_3784_0_0, &direction_brevonsuitbackknee_3784_0_0, &direction_brevonsuitbackknee_3784_0_0, &direction_brevonsuitbackknee_3784_0_0, &direction_brevonsuitbackknee_3784_0_0, &direction_brevonsuitbackknee_3784_0_0};
static Animation * anim_array_brevonsuitbackknee_3784[1] = {&anim_brevonsuitbackknee_3784_0};
static Animations anim_brevonsuitbackknee_3784 = {1, &anim_array_brevonsuitbackknee_3784[0]};
static bool anim_brevonsuitbackknee_3784_initialized;
class BrevonSuitBackKnee_3784 : public Active
{
public:
    BrevonSuitBackKnee_3784(int x, int y) : Active(x, y, BrevonSuitBackKnee_3784_type)
    {
        // qualifiers: 2
#ifndef NDEBUG
        name = std::string("BrevonSuit_BackKnee", 19);
#endif
        this->animations = &anim_brevonsuitbackknee_3784;
        if (!anim_brevonsuitbackknee_3784_initialized) {
            anim_brevonsuitbackknee_3784_initialized = true;
            images_brevonsuitbackknee_3784_0_0[0] = get_internal_image(9050);
            images_brevonsuitbackknee_3784_0_1[0] = get_internal_image(9052);
            images_brevonsuitbackknee_3784_0_16[0] = get_internal_image(9053);
            images_brevonsuitbackknee_3784_0_17[0] = get_internal_image(9054);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_brevonsuitbackknee_3784(int x, int y)
{
    return new (Active::pool.create()) BrevonSuitBackKnee_3784(x, y);
}
static Image* images_brevonsuitbackfoot_3785_0_0[1];
static Direction direction_brevonsuitbackfoot_3785_0_0 = {0, 50, 50, 0, 1, images_brevonsuitbackfoot_3785_0_0, 1};
static Image* images_brevonsuitbackfoot_3785_0_1[1];
static Direction direction_brevonsuitbackfoot_3785_0_1 = {1, 50, 50, 0, 1, images_brevonsuitbackfoot_3785_0_1, 1};
static Image* images_brevonsuitbackfoot_3785_0_16[1];
static Direction direction_brevonsuitbackfoot_3785_0_16 = {16, 50, 50, 0, 1, images_brevonsuitbackfoot_3785_0_16, 1};
static Image* images_brevonsuitbackfoot_3785_0_17[1];
static Direction direction_brevonsuitbackfoot_3785_0_17 = {17, 50, 50, 0, 1, images_brevonsuitbackfoot_3785_0_17, 1};
static Animation anim_brevonsuitbackfoot_3785_0 = {&direction_brevonsuitbackfoot_3785_0_0, &direction_brevonsuitbackfoot_3785_0_1, &direction_brevonsuitbackfoot_3785_0_1, &direction_brevonsuitbackfoot_3785_0_1, &direction_brevonsuitbackfoot_3785_0_1, &direction_brevonsuitbackfoot_3785_0_1, &direction_brevonsuitbackfoot_3785_0_1, &direction_brevonsuitbackfoot_3785_0_1, &direction_brevonsuitbackfoot_3785_0_1, &direction_brevonsuitbackfoot_3785_0_16, &direction_brevonsuitbackfoot_3785_0_16, &direction_brevonsuitbackfoot_3785_0_16, &direction_brevonsuitbackfoot_3785_0_16, &direction_brevonsuitbackfoot_3785_0_16, &direction_brevonsuitbackfoot_3785_0_16, &direction_brevonsuitbackfoot_3785_0_16, &direction_brevonsuitbackfoot_3785_0_16, &direction_brevonsuitbackfoot_3785_0_17, &direction_brevonsuitbackfoot_3785_0_17, &direction_brevonsuitbackfoot_3785_0_17, &direction_brevonsuitbackfoot_3785_0_17, &direction_brevonsuitbackfoot_3785_0_17, &direction_brevonsuitbackfoot_3785_0_17, &direction_brevonsuitbackfoot_3785_0_17, &direction_brevonsuitbackfoot_3785_0_17, &direction_brevonsuitbackfoot_3785_0_0, &direction_brevonsuitbackfoot_3785_0_0, &direction_brevonsuitbackfoot_3785_0_0, &direction_brevonsuitbackfoot_3785_0_0, &direction_brevonsuitbackfoot_3785_0_0, &direction_brevonsuitbackfoot_3785_0_0, &direction_brevonsuitbackfoot_3785_0_0};
static Animation * anim_array_brevonsuitbackfoot_3785[1] = {&anim_brevonsuitbackfoot_3785_0};
static Animations anim_brevonsuitbackfoot_3785 = {1, &anim_array_brevonsuitbackfoot_3785[0]};
static bool anim_brevonsuitbackfoot_3785_initialized;
class BrevonSuitBackFoot_3785 : public Active
{
public:
    BrevonSuitBackFoot_3785(int x, int y) : Active(x, y, BrevonSuitBackFoot_3785_type)
    {
        // qualifiers: 2
#ifndef NDEBUG
        name = std::string("BrevonSuit_BackFoot", 19);
#endif
        this->animations = &anim_brevonsuitbackfoot_3785;
        if (!anim_brevonsuitbackfoot_3785_initialized) {
            anim_brevonsuitbackfoot_3785_initialized = true;
            images_brevonsuitbackfoot_3785_0_0[0] = get_internal_image(9055);
            images_brevonsuitbackfoot_3785_0_1[0] = get_internal_image(9056);
            images_brevonsuitbackfoot_3785_0_16[0] = get_internal_image(9087);
            images_brevonsuitbackfoot_3785_0_17[0] = get_internal_image(9088);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_brevonsuitbackfoot_3785(int x, int y)
{
    return new (Active::pool.create()) BrevonSuitBackFoot_3785(x, y);
}
static Image* images_brevonsuithead_3786_0_0[1];
static Direction direction_brevonsuithead_3786_0_0 = {0, 50, 50, 0, 1, images_brevonsuithead_3786_0_0, 1};
static Image* images_brevonsuithead_3786_0_1[1];
static Direction direction_brevonsuithead_3786_0_1 = {1, 50, 50, 0, 1, images_brevonsuithead_3786_0_1, 1};
static Image* images_brevonsuithead_3786_0_16[1];
static Direction direction_brevonsuithead_3786_0_16 = {16, 50, 50, 0, 1, images_brevonsuithead_3786_0_16, 1};
static Image* images_brevonsuithead_3786_0_17[1];
static Direction direction_brevonsuithead_3786_0_17 = {17, 50, 50, 0, 1, images_brevonsuithead_3786_0_17, 1};
static Animation anim_brevonsuithead_3786_0 = {&direction_brevonsuithead_3786_0_0, &direction_brevonsuithead_3786_0_1, &direction_brevonsuithead_3786_0_1, &direction_brevonsuithead_3786_0_1, &direction_brevonsuithead_3786_0_1, &direction_brevonsuithead_3786_0_1, &direction_brevonsuithead_3786_0_1, &direction_brevonsuithead_3786_0_1, &direction_brevonsuithead_3786_0_1, &direction_brevonsuithead_3786_0_16, &direction_brevonsuithead_3786_0_16, &direction_brevonsuithead_3786_0_16, &direction_brevonsuithead_3786_0_16, &direction_brevonsuithead_3786_0_16, &direction_brevonsuithead_3786_0_16, &direction_brevonsuithead_3786_0_16, &direction_brevonsuithead_3786_0_16, &direction_brevonsuithead_3786_0_17, &direction_brevonsuithead_3786_0_17, &direction_brevonsuithead_3786_0_17, &direction_brevonsuithead_3786_0_17, &direction_brevonsuithead_3786_0_17, &direction_brevonsuithead_3786_0_17, &direction_brevonsuithead_3786_0_17, &direction_brevonsuithead_3786_0_17, &direction_brevonsuithead_3786_0_0, &direction_brevonsuithead_3786_0_0, &direction_brevonsuithead_3786_0_0, &direction_brevonsuithead_3786_0_0, &direction_brevonsuithead_3786_0_0, &direction_brevonsuithead_3786_0_0, &direction_brevonsuithead_3786_0_0};
static Animation * anim_array_brevonsuithead_3786[1] = {&anim_brevonsuithead_3786_0};
static Animations anim_brevonsuithead_3786 = {1, &anim_array_brevonsuithead_3786[0]};
static bool anim_brevonsuithead_3786_initialized;
class BrevonSuitHead_3786 : public Active
{
public:
    BrevonSuitHead_3786(int x, int y) : Active(x, y, BrevonSuitHead_3786_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("BrevonSuit_Head", 15);
#endif
        this->animations = &anim_brevonsuithead_3786;
        if (!anim_brevonsuithead_3786_initialized) {
            anim_brevonsuithead_3786_initialized = true;
            images_brevonsuithead_3786_0_0[0] = get_internal_image(9089);
            images_brevonsuithead_3786_0_1[0] = get_internal_image(9090);
            images_brevonsuithead_3786_0_16[0] = get_internal_image(9091);
            images_brevonsuithead_3786_0_17[0] = get_internal_image(9092);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 30);
        alterables->values.set(4, 1);
        alterables->values.set(7, -45);
        alterables->values.set(15, 7);
    }
};
FrameObject * create_brevonsuithead_3786(int x, int y)
{
    return new (Active::pool.create()) BrevonSuitHead_3786(x, y);
}
static Image* images_brevonsuitpelvis_3787_0_0[1];
static Direction direction_brevonsuitpelvis_3787_0_0 = {0, 50, 50, 0, 1, images_brevonsuitpelvis_3787_0_0, 1};
static Image* images_brevonsuitpelvis_3787_0_1[1];
static Direction direction_brevonsuitpelvis_3787_0_1 = {1, 50, 50, 0, 1, images_brevonsuitpelvis_3787_0_1, 1};
static Image* images_brevonsuitpelvis_3787_0_16[1];
static Direction direction_brevonsuitpelvis_3787_0_16 = {16, 50, 50, 0, 1, images_brevonsuitpelvis_3787_0_16, 1};
static Image* images_brevonsuitpelvis_3787_0_17[1];
static Direction direction_brevonsuitpelvis_3787_0_17 = {17, 50, 50, 0, 1, images_brevonsuitpelvis_3787_0_17, 1};
static Animation anim_brevonsuitpelvis_3787_0 = {&direction_brevonsuitpelvis_3787_0_0, &direction_brevonsuitpelvis_3787_0_1, &direction_brevonsuitpelvis_3787_0_1, &direction_brevonsuitpelvis_3787_0_1, &direction_brevonsuitpelvis_3787_0_1, &direction_brevonsuitpelvis_3787_0_1, &direction_brevonsuitpelvis_3787_0_1, &direction_brevonsuitpelvis_3787_0_1, &direction_brevonsuitpelvis_3787_0_1, &direction_brevonsuitpelvis_3787_0_16, &direction_brevonsuitpelvis_3787_0_16, &direction_brevonsuitpelvis_3787_0_16, &direction_brevonsuitpelvis_3787_0_16, &direction_brevonsuitpelvis_3787_0_16, &direction_brevonsuitpelvis_3787_0_16, &direction_brevonsuitpelvis_3787_0_16, &direction_brevonsuitpelvis_3787_0_16, &direction_brevonsuitpelvis_3787_0_17, &direction_brevonsuitpelvis_3787_0_17, &direction_brevonsuitpelvis_3787_0_17, &direction_brevonsuitpelvis_3787_0_17, &direction_brevonsuitpelvis_3787_0_17, &direction_brevonsuitpelvis_3787_0_17, &direction_brevonsuitpelvis_3787_0_17, &direction_brevonsuitpelvis_3787_0_17, &direction_brevonsuitpelvis_3787_0_0, &direction_brevonsuitpelvis_3787_0_0, &direction_brevonsuitpelvis_3787_0_0, &direction_brevonsuitpelvis_3787_0_0, &direction_brevonsuitpelvis_3787_0_0, &direction_brevonsuitpelvis_3787_0_0, &direction_brevonsuitpelvis_3787_0_0};
static Animation * anim_array_brevonsuitpelvis_3787[1] = {&anim_brevonsuitpelvis_3787_0};
static Animations anim_brevonsuitpelvis_3787 = {1, &anim_array_brevonsuitpelvis_3787[0]};
static bool anim_brevonsuitpelvis_3787_initialized;
class BrevonSuitPelvis_3787 : public Active
{
public:
    BrevonSuitPelvis_3787(int x, int y) : Active(x, y, BrevonSuitPelvis_3787_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("BrevonSuit_Pelvis", 17);
#endif
        this->animations = &anim_brevonsuitpelvis_3787;
        if (!anim_brevonsuitpelvis_3787_initialized) {
            anim_brevonsuitpelvis_3787_initialized = true;
            images_brevonsuitpelvis_3787_0_0[0] = get_internal_image(9093);
            images_brevonsuitpelvis_3787_0_1[0] = get_internal_image(9094);
            images_brevonsuitpelvis_3787_0_16[0] = get_internal_image(9095);
            images_brevonsuitpelvis_3787_0_17[0] = get_internal_image(9096);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(3, 1);
    }
};
FrameObject * create_brevonsuitpelvis_3787(int x, int y)
{
    return new (Active::pool.create()) BrevonSuitPelvis_3787(x, y);
}
static Image* images_brevonsuitfrontleg_3788_0_0[1];
static Direction direction_brevonsuitfrontleg_3788_0_0 = {0, 50, 50, 0, 1, images_brevonsuitfrontleg_3788_0_0, 1};
static Image* images_brevonsuitfrontleg_3788_0_1[1];
static Direction direction_brevonsuitfrontleg_3788_0_1 = {1, 50, 50, 0, 1, images_brevonsuitfrontleg_3788_0_1, 1};
static Image* images_brevonsuitfrontleg_3788_0_16[1];
static Direction direction_brevonsuitfrontleg_3788_0_16 = {16, 50, 50, 0, 1, images_brevonsuitfrontleg_3788_0_16, 1};
static Image* images_brevonsuitfrontleg_3788_0_17[1];
static Direction direction_brevonsuitfrontleg_3788_0_17 = {17, 50, 50, 0, 1, images_brevonsuitfrontleg_3788_0_17, 1};
static Animation anim_brevonsuitfrontleg_3788_0 = {&direction_brevonsuitfrontleg_3788_0_0, &direction_brevonsuitfrontleg_3788_0_1, &direction_brevonsuitfrontleg_3788_0_1, &direction_brevonsuitfrontleg_3788_0_1, &direction_brevonsuitfrontleg_3788_0_1, &direction_brevonsuitfrontleg_3788_0_1, &direction_brevonsuitfrontleg_3788_0_1, &direction_brevonsuitfrontleg_3788_0_1, &direction_brevonsuitfrontleg_3788_0_1, &direction_brevonsuitfrontleg_3788_0_16, &direction_brevonsuitfrontleg_3788_0_16, &direction_brevonsuitfrontleg_3788_0_16, &direction_brevonsuitfrontleg_3788_0_16, &direction_brevonsuitfrontleg_3788_0_16, &direction_brevonsuitfrontleg_3788_0_16, &direction_brevonsuitfrontleg_3788_0_16, &direction_brevonsuitfrontleg_3788_0_16, &direction_brevonsuitfrontleg_3788_0_17, &direction_brevonsuitfrontleg_3788_0_17, &direction_brevonsuitfrontleg_3788_0_17, &direction_brevonsuitfrontleg_3788_0_17, &direction_brevonsuitfrontleg_3788_0_17, &direction_brevonsuitfrontleg_3788_0_17, &direction_brevonsuitfrontleg_3788_0_17, &direction_brevonsuitfrontleg_3788_0_17, &direction_brevonsuitfrontleg_3788_0_0, &direction_brevonsuitfrontleg_3788_0_0, &direction_brevonsuitfrontleg_3788_0_0, &direction_brevonsuitfrontleg_3788_0_0, &direction_brevonsuitfrontleg_3788_0_0, &direction_brevonsuitfrontleg_3788_0_0, &direction_brevonsuitfrontleg_3788_0_0};
static Animation * anim_array_brevonsuitfrontleg_3788[1] = {&anim_brevonsuitfrontleg_3788_0};
static Animations anim_brevonsuitfrontleg_3788 = {1, &anim_array_brevonsuitfrontleg_3788[0]};
static bool anim_brevonsuitfrontleg_3788_initialized;
class BrevonSuitFrontLeg_3788 : public Active
{
public:
    BrevonSuitFrontLeg_3788(int x, int y) : Active(x, y, BrevonSuitFrontLeg_3788_type)
    {
        // qualifiers: 2
#ifndef NDEBUG
        name = std::string("BrevonSuit_FrontLeg", 19);
#endif
        this->animations = &anim_brevonsuitfrontleg_3788;
        if (!anim_brevonsuitfrontleg_3788_initialized) {
            anim_brevonsuitfrontleg_3788_initialized = true;
            images_brevonsuitfrontleg_3788_0_0[0] = get_internal_image(9097);
            images_brevonsuitfrontleg_3788_0_1[0] = get_internal_image(9098);
            images_brevonsuitfrontleg_3788_0_16[0] = get_internal_image(9099);
            images_brevonsuitfrontleg_3788_0_17[0] = get_internal_image(9100);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_brevonsuitfrontleg_3788(int x, int y)
{
    return new (Active::pool.create()) BrevonSuitFrontLeg_3788(x, y);
}
static Image* images_brevonsuitfrontknee_3789_0_0[1];
static Direction direction_brevonsuitfrontknee_3789_0_0 = {0, 50, 50, 0, 1, images_brevonsuitfrontknee_3789_0_0, 1};
static Image* images_brevonsuitfrontknee_3789_0_1[1];
static Direction direction_brevonsuitfrontknee_3789_0_1 = {1, 50, 50, 0, 1, images_brevonsuitfrontknee_3789_0_1, 1};
static Image* images_brevonsuitfrontknee_3789_0_16[1];
static Direction direction_brevonsuitfrontknee_3789_0_16 = {16, 50, 50, 0, 1, images_brevonsuitfrontknee_3789_0_16, 1};
static Image* images_brevonsuitfrontknee_3789_0_17[1];
static Direction direction_brevonsuitfrontknee_3789_0_17 = {17, 50, 50, 0, 1, images_brevonsuitfrontknee_3789_0_17, 1};
static Animation anim_brevonsuitfrontknee_3789_0 = {&direction_brevonsuitfrontknee_3789_0_0, &direction_brevonsuitfrontknee_3789_0_1, &direction_brevonsuitfrontknee_3789_0_1, &direction_brevonsuitfrontknee_3789_0_1, &direction_brevonsuitfrontknee_3789_0_1, &direction_brevonsuitfrontknee_3789_0_1, &direction_brevonsuitfrontknee_3789_0_1, &direction_brevonsuitfrontknee_3789_0_1, &direction_brevonsuitfrontknee_3789_0_1, &direction_brevonsuitfrontknee_3789_0_16, &direction_brevonsuitfrontknee_3789_0_16, &direction_brevonsuitfrontknee_3789_0_16, &direction_brevonsuitfrontknee_3789_0_16, &direction_brevonsuitfrontknee_3789_0_16, &direction_brevonsuitfrontknee_3789_0_16, &direction_brevonsuitfrontknee_3789_0_16, &direction_brevonsuitfrontknee_3789_0_16, &direction_brevonsuitfrontknee_3789_0_17, &direction_brevonsuitfrontknee_3789_0_17, &direction_brevonsuitfrontknee_3789_0_17, &direction_brevonsuitfrontknee_3789_0_17, &direction_brevonsuitfrontknee_3789_0_17, &direction_brevonsuitfrontknee_3789_0_17, &direction_brevonsuitfrontknee_3789_0_17, &direction_brevonsuitfrontknee_3789_0_17, &direction_brevonsuitfrontknee_3789_0_0, &direction_brevonsuitfrontknee_3789_0_0, &direction_brevonsuitfrontknee_3789_0_0, &direction_brevonsuitfrontknee_3789_0_0, &direction_brevonsuitfrontknee_3789_0_0, &direction_brevonsuitfrontknee_3789_0_0, &direction_brevonsuitfrontknee_3789_0_0};
static Animation * anim_array_brevonsuitfrontknee_3789[1] = {&anim_brevonsuitfrontknee_3789_0};
static Animations anim_brevonsuitfrontknee_3789 = {1, &anim_array_brevonsuitfrontknee_3789[0]};
static bool anim_brevonsuitfrontknee_3789_initialized;
class BrevonSuitFrontKnee_3789 : public Active
{
public:
    BrevonSuitFrontKnee_3789(int x, int y) : Active(x, y, BrevonSuitFrontKnee_3789_type)
    {
        // qualifiers: 2
#ifndef NDEBUG
        name = std::string("BrevonSuit_FrontKnee", 20);
#endif
        this->animations = &anim_brevonsuitfrontknee_3789;
        if (!anim_brevonsuitfrontknee_3789_initialized) {
            anim_brevonsuitfrontknee_3789_initialized = true;
            images_brevonsuitfrontknee_3789_0_0[0] = get_internal_image(9101);
            images_brevonsuitfrontknee_3789_0_1[0] = get_internal_image(9102);
            images_brevonsuitfrontknee_3789_0_16[0] = get_internal_image(9103);
            images_brevonsuitfrontknee_3789_0_17[0] = get_internal_image(9104);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_brevonsuitfrontknee_3789(int x, int y)
{
    return new (Active::pool.create()) BrevonSuitFrontKnee_3789(x, y);
}
static Image* images_brevonsuitfrontfoot_3790_0_0[1];
static Direction direction_brevonsuitfrontfoot_3790_0_0 = {0, 50, 50, 0, 1, images_brevonsuitfrontfoot_3790_0_0, 1};
static Image* images_brevonsuitfrontfoot_3790_0_1[1];
static Direction direction_brevonsuitfrontfoot_3790_0_1 = {1, 50, 50, 0, 1, images_brevonsuitfrontfoot_3790_0_1, 1};
static Image* images_brevonsuitfrontfoot_3790_0_16[1];
static Direction direction_brevonsuitfrontfoot_3790_0_16 = {16, 50, 50, 0, 1, images_brevonsuitfrontfoot_3790_0_16, 1};
static Image* images_brevonsuitfrontfoot_3790_0_17[1];
static Direction direction_brevonsuitfrontfoot_3790_0_17 = {17, 50, 50, 0, 1, images_brevonsuitfrontfoot_3790_0_17, 1};
static Animation anim_brevonsuitfrontfoot_3790_0 = {&direction_brevonsuitfrontfoot_3790_0_0, &direction_brevonsuitfrontfoot_3790_0_1, &direction_brevonsuitfrontfoot_3790_0_1, &direction_brevonsuitfrontfoot_3790_0_1, &direction_brevonsuitfrontfoot_3790_0_1, &direction_brevonsuitfrontfoot_3790_0_1, &direction_brevonsuitfrontfoot_3790_0_1, &direction_brevonsuitfrontfoot_3790_0_1, &direction_brevonsuitfrontfoot_3790_0_1, &direction_brevonsuitfrontfoot_3790_0_16, &direction_brevonsuitfrontfoot_3790_0_16, &direction_brevonsuitfrontfoot_3790_0_16, &direction_brevonsuitfrontfoot_3790_0_16, &direction_brevonsuitfrontfoot_3790_0_16, &direction_brevonsuitfrontfoot_3790_0_16, &direction_brevonsuitfrontfoot_3790_0_16, &direction_brevonsuitfrontfoot_3790_0_16, &direction_brevonsuitfrontfoot_3790_0_17, &direction_brevonsuitfrontfoot_3790_0_17, &direction_brevonsuitfrontfoot_3790_0_17, &direction_brevonsuitfrontfoot_3790_0_17, &direction_brevonsuitfrontfoot_3790_0_17, &direction_brevonsuitfrontfoot_3790_0_17, &direction_brevonsuitfrontfoot_3790_0_17, &direction_brevonsuitfrontfoot_3790_0_17, &direction_brevonsuitfrontfoot_3790_0_0, &direction_brevonsuitfrontfoot_3790_0_0, &direction_brevonsuitfrontfoot_3790_0_0, &direction_brevonsuitfrontfoot_3790_0_0, &direction_brevonsuitfrontfoot_3790_0_0, &direction_brevonsuitfrontfoot_3790_0_0, &direction_brevonsuitfrontfoot_3790_0_0};
static Animation * anim_array_brevonsuitfrontfoot_3790[1] = {&anim_brevonsuitfrontfoot_3790_0};
static Animations anim_brevonsuitfrontfoot_3790 = {1, &anim_array_brevonsuitfrontfoot_3790[0]};
static bool anim_brevonsuitfrontfoot_3790_initialized;
class BrevonSuitFrontFoot_3790 : public Active
{
public:
    BrevonSuitFrontFoot_3790(int x, int y) : Active(x, y, BrevonSuitFrontFoot_3790_type)
    {
        // qualifiers: 2
#ifndef NDEBUG
        name = std::string("BrevonSuit_FrontFoot", 20);
#endif
        this->animations = &anim_brevonsuitfrontfoot_3790;
        if (!anim_brevonsuitfrontfoot_3790_initialized) {
            anim_brevonsuitfrontfoot_3790_initialized = true;
            images_brevonsuitfrontfoot_3790_0_0[0] = get_internal_image(9105);
            images_brevonsuitfrontfoot_3790_0_1[0] = get_internal_image(9106);
            images_brevonsuitfrontfoot_3790_0_16[0] = get_internal_image(9107);
            images_brevonsuitfrontfoot_3790_0_17[0] = get_internal_image(9108);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_brevonsuitfrontfoot_3790(int x, int y)
{
    return new (Active::pool.create()) BrevonSuitFrontFoot_3790(x, y);
}
static Image* images_brevonsuittorso_3791_0_0[1];
static Direction direction_brevonsuittorso_3791_0_0 = {0, 50, 50, 0, 1, images_brevonsuittorso_3791_0_0, 1};
static Image* images_brevonsuittorso_3791_0_1[1];
static Direction direction_brevonsuittorso_3791_0_1 = {1, 50, 50, 0, 1, images_brevonsuittorso_3791_0_1, 1};
static Image* images_brevonsuittorso_3791_0_16[1];
static Direction direction_brevonsuittorso_3791_0_16 = {16, 50, 50, 0, 1, images_brevonsuittorso_3791_0_16, 1};
static Image* images_brevonsuittorso_3791_0_17[1];
static Direction direction_brevonsuittorso_3791_0_17 = {17, 50, 50, 0, 1, images_brevonsuittorso_3791_0_17, 1};
static Animation anim_brevonsuittorso_3791_0 = {&direction_brevonsuittorso_3791_0_0, &direction_brevonsuittorso_3791_0_1, &direction_brevonsuittorso_3791_0_1, &direction_brevonsuittorso_3791_0_1, &direction_brevonsuittorso_3791_0_1, &direction_brevonsuittorso_3791_0_1, &direction_brevonsuittorso_3791_0_1, &direction_brevonsuittorso_3791_0_1, &direction_brevonsuittorso_3791_0_1, &direction_brevonsuittorso_3791_0_16, &direction_brevonsuittorso_3791_0_16, &direction_brevonsuittorso_3791_0_16, &direction_brevonsuittorso_3791_0_16, &direction_brevonsuittorso_3791_0_16, &direction_brevonsuittorso_3791_0_16, &direction_brevonsuittorso_3791_0_16, &direction_brevonsuittorso_3791_0_16, &direction_brevonsuittorso_3791_0_17, &direction_brevonsuittorso_3791_0_17, &direction_brevonsuittorso_3791_0_17, &direction_brevonsuittorso_3791_0_17, &direction_brevonsuittorso_3791_0_17, &direction_brevonsuittorso_3791_0_17, &direction_brevonsuittorso_3791_0_17, &direction_brevonsuittorso_3791_0_17, &direction_brevonsuittorso_3791_0_0, &direction_brevonsuittorso_3791_0_0, &direction_brevonsuittorso_3791_0_0, &direction_brevonsuittorso_3791_0_0, &direction_brevonsuittorso_3791_0_0, &direction_brevonsuittorso_3791_0_0, &direction_brevonsuittorso_3791_0_0};
static Animation * anim_array_brevonsuittorso_3791[1] = {&anim_brevonsuittorso_3791_0};
static Animations anim_brevonsuittorso_3791 = {1, &anim_array_brevonsuittorso_3791[0]};
static bool anim_brevonsuittorso_3791_initialized;
class BrevonSuitTorso_3791 : public Active
{
public:
    BrevonSuitTorso_3791(int x, int y) : Active(x, y, BrevonSuitTorso_3791_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("BrevonSuit_Torso", 16);
#endif
        this->animations = &anim_brevonsuittorso_3791;
        if (!anim_brevonsuittorso_3791_initialized) {
            anim_brevonsuittorso_3791_initialized = true;
            images_brevonsuittorso_3791_0_0[0] = get_internal_image(9109);
            images_brevonsuittorso_3791_0_1[0] = get_internal_image(15558);
            images_brevonsuittorso_3791_0_16[0] = get_internal_image(15685);
            images_brevonsuittorso_3791_0_17[0] = get_internal_image(15686);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_brevonsuittorso_3791(int x, int y)
{
    return new (Active::pool.create()) BrevonSuitTorso_3791(x, y);
}
static Image* images_brevonsuitfrontarm_3792_0_0[1];
static Direction direction_brevonsuitfrontarm_3792_0_0 = {0, 50, 50, 0, 1, images_brevonsuitfrontarm_3792_0_0, 1};
static Image* images_brevonsuitfrontarm_3792_0_1[1];
static Direction direction_brevonsuitfrontarm_3792_0_1 = {1, 50, 50, 0, 1, images_brevonsuitfrontarm_3792_0_1, 1};
static Image* images_brevonsuitfrontarm_3792_0_16[1];
static Direction direction_brevonsuitfrontarm_3792_0_16 = {16, 50, 50, 0, 1, images_brevonsuitfrontarm_3792_0_16, 1};
static Image* images_brevonsuitfrontarm_3792_0_17[1];
static Direction direction_brevonsuitfrontarm_3792_0_17 = {17, 50, 50, 0, 1, images_brevonsuitfrontarm_3792_0_17, 1};
static Animation anim_brevonsuitfrontarm_3792_0 = {&direction_brevonsuitfrontarm_3792_0_0, &direction_brevonsuitfrontarm_3792_0_1, &direction_brevonsuitfrontarm_3792_0_1, &direction_brevonsuitfrontarm_3792_0_1, &direction_brevonsuitfrontarm_3792_0_1, &direction_brevonsuitfrontarm_3792_0_1, &direction_brevonsuitfrontarm_3792_0_1, &direction_brevonsuitfrontarm_3792_0_1, &direction_brevonsuitfrontarm_3792_0_1, &direction_brevonsuitfrontarm_3792_0_16, &direction_brevonsuitfrontarm_3792_0_16, &direction_brevonsuitfrontarm_3792_0_16, &direction_brevonsuitfrontarm_3792_0_16, &direction_brevonsuitfrontarm_3792_0_16, &direction_brevonsuitfrontarm_3792_0_16, &direction_brevonsuitfrontarm_3792_0_16, &direction_brevonsuitfrontarm_3792_0_16, &direction_brevonsuitfrontarm_3792_0_17, &direction_brevonsuitfrontarm_3792_0_17, &direction_brevonsuitfrontarm_3792_0_17, &direction_brevonsuitfrontarm_3792_0_17, &direction_brevonsuitfrontarm_3792_0_17, &direction_brevonsuitfrontarm_3792_0_17, &direction_brevonsuitfrontarm_3792_0_17, &direction_brevonsuitfrontarm_3792_0_17, &direction_brevonsuitfrontarm_3792_0_0, &direction_brevonsuitfrontarm_3792_0_0, &direction_brevonsuitfrontarm_3792_0_0, &direction_brevonsuitfrontarm_3792_0_0, &direction_brevonsuitfrontarm_3792_0_0, &direction_brevonsuitfrontarm_3792_0_0, &direction_brevonsuitfrontarm_3792_0_0};
static Animation * anim_array_brevonsuitfrontarm_3792[1] = {&anim_brevonsuitfrontarm_3792_0};
static Animations anim_brevonsuitfrontarm_3792 = {1, &anim_array_brevonsuitfrontarm_3792[0]};
static bool anim_brevonsuitfrontarm_3792_initialized;
class BrevonSuitFrontArm_3792 : public Active
{
public:
    BrevonSuitFrontArm_3792(int x, int y) : Active(x, y, BrevonSuitFrontArm_3792_type)
    {
        // qualifiers: 2
#ifndef NDEBUG
        name = std::string("BrevonSuit_FrontArm", 19);
#endif
        this->animations = &anim_brevonsuitfrontarm_3792;
        if (!anim_brevonsuitfrontarm_3792_initialized) {
            anim_brevonsuitfrontarm_3792_initialized = true;
            images_brevonsuitfrontarm_3792_0_0[0] = get_internal_image(15687);
            images_brevonsuitfrontarm_3792_0_1[0] = get_internal_image(15688);
            images_brevonsuitfrontarm_3792_0_16[0] = get_internal_image(15689);
            images_brevonsuitfrontarm_3792_0_17[0] = get_internal_image(15690);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_brevonsuitfrontarm_3792(int x, int y)
{
    return new (Active::pool.create()) BrevonSuitFrontArm_3792(x, y);
}
static Image* images_brevonsuitfrontgun_3793_0_0[1];
static Direction direction_brevonsuitfrontgun_3793_0_0 = {0, 50, 50, 0, 1, images_brevonsuitfrontgun_3793_0_0, 1};
static Image* images_brevonsuitfrontgun_3793_0_1[1];
static Direction direction_brevonsuitfrontgun_3793_0_1 = {1, 50, 50, 0, 1, images_brevonsuitfrontgun_3793_0_1, 1};
static Image* images_brevonsuitfrontgun_3793_0_16[1];
static Direction direction_brevonsuitfrontgun_3793_0_16 = {16, 50, 50, 0, 1, images_brevonsuitfrontgun_3793_0_16, 1};
static Image* images_brevonsuitfrontgun_3793_0_17[1];
static Direction direction_brevonsuitfrontgun_3793_0_17 = {17, 50, 50, 0, 1, images_brevonsuitfrontgun_3793_0_17, 1};
static Animation anim_brevonsuitfrontgun_3793_0 = {&direction_brevonsuitfrontgun_3793_0_0, &direction_brevonsuitfrontgun_3793_0_1, &direction_brevonsuitfrontgun_3793_0_1, &direction_brevonsuitfrontgun_3793_0_1, &direction_brevonsuitfrontgun_3793_0_1, &direction_brevonsuitfrontgun_3793_0_1, &direction_brevonsuitfrontgun_3793_0_1, &direction_brevonsuitfrontgun_3793_0_1, &direction_brevonsuitfrontgun_3793_0_1, &direction_brevonsuitfrontgun_3793_0_16, &direction_brevonsuitfrontgun_3793_0_16, &direction_brevonsuitfrontgun_3793_0_16, &direction_brevonsuitfrontgun_3793_0_16, &direction_brevonsuitfrontgun_3793_0_16, &direction_brevonsuitfrontgun_3793_0_16, &direction_brevonsuitfrontgun_3793_0_16, &direction_brevonsuitfrontgun_3793_0_16, &direction_brevonsuitfrontgun_3793_0_17, &direction_brevonsuitfrontgun_3793_0_17, &direction_brevonsuitfrontgun_3793_0_17, &direction_brevonsuitfrontgun_3793_0_17, &direction_brevonsuitfrontgun_3793_0_17, &direction_brevonsuitfrontgun_3793_0_17, &direction_brevonsuitfrontgun_3793_0_17, &direction_brevonsuitfrontgun_3793_0_17, &direction_brevonsuitfrontgun_3793_0_0, &direction_brevonsuitfrontgun_3793_0_0, &direction_brevonsuitfrontgun_3793_0_0, &direction_brevonsuitfrontgun_3793_0_0, &direction_brevonsuitfrontgun_3793_0_0, &direction_brevonsuitfrontgun_3793_0_0, &direction_brevonsuitfrontgun_3793_0_0};
static Animation * anim_array_brevonsuitfrontgun_3793[1] = {&anim_brevonsuitfrontgun_3793_0};
static Animations anim_brevonsuitfrontgun_3793 = {1, &anim_array_brevonsuitfrontgun_3793[0]};
static bool anim_brevonsuitfrontgun_3793_initialized;
class BrevonSuitFrontGun_3793 : public Active
{
public:
    BrevonSuitFrontGun_3793(int x, int y) : Active(x, y, BrevonSuitFrontGun_3793_type)
    {
        // qualifiers: 2
#ifndef NDEBUG
        name = std::string("BrevonSuit_FrontGun", 19);
#endif
        this->animations = &anim_brevonsuitfrontgun_3793;
        if (!anim_brevonsuitfrontgun_3793_initialized) {
            anim_brevonsuitfrontgun_3793_initialized = true;
            images_brevonsuitfrontgun_3793_0_0[0] = get_internal_image(15691);
            images_brevonsuitfrontgun_3793_0_1[0] = get_internal_image(15692);
            images_brevonsuitfrontgun_3793_0_16[0] = get_internal_image(15693);
            images_brevonsuitfrontgun_3793_0_17[0] = get_internal_image(15694);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, -10);
    }
};
FrameObject * create_brevonsuitfrontgun_3793(int x, int y)
{
    return new (Active::pool.create()) BrevonSuitFrontGun_3793(x, y);
}
static Image* images_brevonsuitwallleft_3794_0_0[1];
static Direction direction_brevonsuitwallleft_3794_0_0 = {0, 50, 50, 0, 1, images_brevonsuitwallleft_3794_0_0, 1};
static Animation anim_brevonsuitwallleft_3794_0 = {&direction_brevonsuitwallleft_3794_0_0, &direction_brevonsuitwallleft_3794_0_0, &direction_brevonsuitwallleft_3794_0_0, &direction_brevonsuitwallleft_3794_0_0, &direction_brevonsuitwallleft_3794_0_0, &direction_brevonsuitwallleft_3794_0_0, &direction_brevonsuitwallleft_3794_0_0, &direction_brevonsuitwallleft_3794_0_0, &direction_brevonsuitwallleft_3794_0_0, &direction_brevonsuitwallleft_3794_0_0, &direction_brevonsuitwallleft_3794_0_0, &direction_brevonsuitwallleft_3794_0_0, &direction_brevonsuitwallleft_3794_0_0, &direction_brevonsuitwallleft_3794_0_0, &direction_brevonsuitwallleft_3794_0_0, &direction_brevonsuitwallleft_3794_0_0, NULL, &direction_brevonsuitwallleft_3794_0_0, &direction_brevonsuitwallleft_3794_0_0, &direction_brevonsuitwallleft_3794_0_0, &direction_brevonsuitwallleft_3794_0_0, &direction_brevonsuitwallleft_3794_0_0, &direction_brevonsuitwallleft_3794_0_0, &direction_brevonsuitwallleft_3794_0_0, &direction_brevonsuitwallleft_3794_0_0, &direction_brevonsuitwallleft_3794_0_0, &direction_brevonsuitwallleft_3794_0_0, &direction_brevonsuitwallleft_3794_0_0, &direction_brevonsuitwallleft_3794_0_0, &direction_brevonsuitwallleft_3794_0_0, &direction_brevonsuitwallleft_3794_0_0, &direction_brevonsuitwallleft_3794_0_0};
static Animation * anim_array_brevonsuitwallleft_3794[1] = {&anim_brevonsuitwallleft_3794_0};
static Animations anim_brevonsuitwallleft_3794 = {1, &anim_array_brevonsuitwallleft_3794[0]};
static bool anim_brevonsuitwallleft_3794_initialized;
class BrevonSuitWallLeft_3794 : public Active
{
public:
    BrevonSuitWallLeft_3794(int x, int y) : Active(x, y, BrevonSuitWallLeft_3794_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("BrevonSuit_WallLeft", 19);
#endif
        this->animations = &anim_brevonsuitwallleft_3794;
        if (!anim_brevonsuitwallleft_3794_initialized) {
            anim_brevonsuitwallleft_3794_initialized = true;
            images_brevonsuitwallleft_3794_0_0[0] = get_internal_image(9110);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_brevonsuitwallleft_3794(int x, int y)
{
    return new (Active::pool.create()) BrevonSuitWallLeft_3794(x, y);
}
static Image* images_brevonsuitwallright_3795_0_0[1];
static Direction direction_brevonsuitwallright_3795_0_0 = {0, 50, 50, 0, 1, images_brevonsuitwallright_3795_0_0, 1};
static Animation anim_brevonsuitwallright_3795_0 = {&direction_brevonsuitwallright_3795_0_0, &direction_brevonsuitwallright_3795_0_0, &direction_brevonsuitwallright_3795_0_0, &direction_brevonsuitwallright_3795_0_0, &direction_brevonsuitwallright_3795_0_0, &direction_brevonsuitwallright_3795_0_0, &direction_brevonsuitwallright_3795_0_0, &direction_brevonsuitwallright_3795_0_0, &direction_brevonsuitwallright_3795_0_0, &direction_brevonsuitwallright_3795_0_0, &direction_brevonsuitwallright_3795_0_0, &direction_brevonsuitwallright_3795_0_0, &direction_brevonsuitwallright_3795_0_0, &direction_brevonsuitwallright_3795_0_0, &direction_brevonsuitwallright_3795_0_0, &direction_brevonsuitwallright_3795_0_0, NULL, &direction_brevonsuitwallright_3795_0_0, &direction_brevonsuitwallright_3795_0_0, &direction_brevonsuitwallright_3795_0_0, &direction_brevonsuitwallright_3795_0_0, &direction_brevonsuitwallright_3795_0_0, &direction_brevonsuitwallright_3795_0_0, &direction_brevonsuitwallright_3795_0_0, &direction_brevonsuitwallright_3795_0_0, &direction_brevonsuitwallright_3795_0_0, &direction_brevonsuitwallright_3795_0_0, &direction_brevonsuitwallright_3795_0_0, &direction_brevonsuitwallright_3795_0_0, &direction_brevonsuitwallright_3795_0_0, &direction_brevonsuitwallright_3795_0_0, &direction_brevonsuitwallright_3795_0_0};
static Animation * anim_array_brevonsuitwallright_3795[1] = {&anim_brevonsuitwallright_3795_0};
static Animations anim_brevonsuitwallright_3795 = {1, &anim_array_brevonsuitwallright_3795[0]};
static bool anim_brevonsuitwallright_3795_initialized;
class BrevonSuitWallRight_3795 : public Active
{
public:
    BrevonSuitWallRight_3795(int x, int y) : Active(x, y, BrevonSuitWallRight_3795_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("BrevonSuit_WallRight", 20);
#endif
        this->animations = &anim_brevonsuitwallright_3795;
        if (!anim_brevonsuitwallright_3795_initialized) {
            anim_brevonsuitwallright_3795_initialized = true;
            images_brevonsuitwallright_3795_0_0[0] = get_internal_image(15561);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_brevonsuitwallright_3795(int x, int y)
{
    return new (Active::pool.create()) BrevonSuitWallRight_3795(x, y);
}
static Image* images_brevonweaponarm_3796_0_0[1];
static Direction direction_brevonweaponarm_3796_0_0 = {0, 50, 50, 0, 1, images_brevonweaponarm_3796_0_0, 1};
static Image* images_brevonweaponarm_3796_0_8[1];
static Direction direction_brevonweaponarm_3796_0_8 = {8, 50, 50, 0, 1, images_brevonweaponarm_3796_0_8, 1};
static Image* images_brevonweaponarm_3796_0_16[1];
static Direction direction_brevonweaponarm_3796_0_16 = {16, 50, 50, 0, 1, images_brevonweaponarm_3796_0_16, 1};
static Animation anim_brevonweaponarm_3796_0 = {&direction_brevonweaponarm_3796_0_0, &direction_brevonweaponarm_3796_0_0, &direction_brevonweaponarm_3796_0_0, &direction_brevonweaponarm_3796_0_0, NULL, &direction_brevonweaponarm_3796_0_8, &direction_brevonweaponarm_3796_0_8, &direction_brevonweaponarm_3796_0_8, &direction_brevonweaponarm_3796_0_8, &direction_brevonweaponarm_3796_0_8, &direction_brevonweaponarm_3796_0_8, &direction_brevonweaponarm_3796_0_8, NULL, &direction_brevonweaponarm_3796_0_16, &direction_brevonweaponarm_3796_0_16, &direction_brevonweaponarm_3796_0_16, &direction_brevonweaponarm_3796_0_16, &direction_brevonweaponarm_3796_0_16, &direction_brevonweaponarm_3796_0_16, &direction_brevonweaponarm_3796_0_16, &direction_brevonweaponarm_3796_0_16, &direction_brevonweaponarm_3796_0_16, &direction_brevonweaponarm_3796_0_16, &direction_brevonweaponarm_3796_0_16, NULL, &direction_brevonweaponarm_3796_0_0, &direction_brevonweaponarm_3796_0_0, &direction_brevonweaponarm_3796_0_0, &direction_brevonweaponarm_3796_0_0, &direction_brevonweaponarm_3796_0_0, &direction_brevonweaponarm_3796_0_0, &direction_brevonweaponarm_3796_0_0};
static Animation * anim_array_brevonweaponarm_3796[1] = {&anim_brevonweaponarm_3796_0};
static Animations anim_brevonweaponarm_3796 = {1, &anim_array_brevonweaponarm_3796[0]};
static bool anim_brevonweaponarm_3796_initialized;
class BrevonWeaponArm_3796 : public Active
{
public:
    BrevonWeaponArm_3796(int x, int y) : Active(x, y, BrevonWeaponArm_3796_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Brevon_WeaponArm", 16);
#endif
        this->animations = &anim_brevonweaponarm_3796;
        if (!anim_brevonweaponarm_3796_initialized) {
            anim_brevonweaponarm_3796_initialized = true;
            images_brevonweaponarm_3796_0_0[0] = get_internal_image(3948);
            images_brevonweaponarm_3796_0_8[0] = get_internal_image(3439);
            images_brevonweaponarm_3796_0_16[0] = get_internal_image(4031);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_brevonweaponarm_3796(int x, int y)
{
    return new (Active::pool.create()) BrevonWeaponArm_3796(x, y);
}
static Image* images_brevonhitbox_3797_0_0[1];
static Direction direction_brevonhitbox_3797_0_0 = {0, 50, 50, 0, 1, images_brevonhitbox_3797_0_0, 1};
static Image* images_brevonhitbox_3797_0_8[1];
static Direction direction_brevonhitbox_3797_0_8 = {8, 50, 50, 0, 1, images_brevonhitbox_3797_0_8, 1};
static Animation anim_brevonhitbox_3797_0 = {&direction_brevonhitbox_3797_0_0, &direction_brevonhitbox_3797_0_0, &direction_brevonhitbox_3797_0_0, &direction_brevonhitbox_3797_0_0, NULL, &direction_brevonhitbox_3797_0_8, &direction_brevonhitbox_3797_0_8, &direction_brevonhitbox_3797_0_8, &direction_brevonhitbox_3797_0_8, &direction_brevonhitbox_3797_0_8, &direction_brevonhitbox_3797_0_8, &direction_brevonhitbox_3797_0_8, &direction_brevonhitbox_3797_0_8, &direction_brevonhitbox_3797_0_8, &direction_brevonhitbox_3797_0_8, &direction_brevonhitbox_3797_0_8, &direction_brevonhitbox_3797_0_8, &direction_brevonhitbox_3797_0_8, &direction_brevonhitbox_3797_0_8, &direction_brevonhitbox_3797_0_8, NULL, &direction_brevonhitbox_3797_0_0, &direction_brevonhitbox_3797_0_0, &direction_brevonhitbox_3797_0_0, &direction_brevonhitbox_3797_0_0, &direction_brevonhitbox_3797_0_0, &direction_brevonhitbox_3797_0_0, &direction_brevonhitbox_3797_0_0, &direction_brevonhitbox_3797_0_0, &direction_brevonhitbox_3797_0_0, &direction_brevonhitbox_3797_0_0, &direction_brevonhitbox_3797_0_0};
static Animation * anim_array_brevonhitbox_3797[1] = {&anim_brevonhitbox_3797_0};
static Animations anim_brevonhitbox_3797 = {1, &anim_array_brevonhitbox_3797[0]};
static bool anim_brevonhitbox_3797_initialized;
class BrevonHitbox_3797 : public Active
{
public:
    BrevonHitbox_3797(int x, int y) : Active(x, y, BrevonHitbox_3797_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Brevon_Hitbox", 13);
#endif
        set_visible(false);
        this->animations = &anim_brevonhitbox_3797;
        if (!anim_brevonhitbox_3797_initialized) {
            anim_brevonhitbox_3797_initialized = true;
            images_brevonhitbox_3797_0_0[0] = get_internal_image(15622);
            images_brevonhitbox_3797_0_8[0] = get_internal_image(1683);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 160);
    }
};
FrameObject * create_brevonhitbox_3797(int x, int y)
{
    return new (Active::pool.create()) BrevonHitbox_3797(x, y);
}
class FDPowerCore4_3798 : public Backdrop
{
public:
    FDPowerCore4_3798(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_PowerCore 4", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_POWERCORE_4
        manager.frame->back_instances[BACK_ID_FD_POWERCORE_4].push_back(this);
#endif
        image = get_internal_image(5398);
        width = image->width;
        height = image->height;
        set_shader(Render::ADDITIVE);
    }
};
FrameObject * create_fdpowercore4_3798(int x, int y)
{
    return new (Backdrop::pool.create()) FDPowerCore4_3798(x, y);
}
class FDDeepCoreNoSolid2_3799 : public Backdrop
{
public:
    FDDeepCoreNoSolid2_3799(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_DeepCore_NoSolid 2", 21);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_DEEPCORE_NOSOLID_2
        manager.frame->back_instances[BACK_ID_FD_DEEPCORE_NOSOLID_2].push_back(this);
#endif
        image = get_internal_image(15228);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fddeepcorenosolid2_3799(int x, int y)
{
    return new (Backdrop::pool.create()) FDDeepCoreNoSolid2_3799(x, y);
}
class FDDeepCoreNoSolid1_3800 : public Backdrop
{
public:
    FDDeepCoreNoSolid1_3800(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_DeepCore_NoSolid 1", 21);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_DEEPCORE_NOSOLID_1
        manager.frame->back_instances[BACK_ID_FD_DEEPCORE_NOSOLID_1].push_back(this);
#endif
        image = get_internal_image(15227);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fddeepcorenosolid1_3800(int x, int y)
{
    return new (Backdrop::pool.create()) FDDeepCoreNoSolid1_3800(x, y);
}
static Image* images_brevonsuitaura_3801_0_0[1];
static Direction direction_brevonsuitaura_3801_0_0 = {0, 50, 50, 0, 1, images_brevonsuitaura_3801_0_0, 1};
static Animation anim_brevonsuitaura_3801_0 = {&direction_brevonsuitaura_3801_0_0, &direction_brevonsuitaura_3801_0_0, &direction_brevonsuitaura_3801_0_0, &direction_brevonsuitaura_3801_0_0, &direction_brevonsuitaura_3801_0_0, &direction_brevonsuitaura_3801_0_0, &direction_brevonsuitaura_3801_0_0, &direction_brevonsuitaura_3801_0_0, &direction_brevonsuitaura_3801_0_0, &direction_brevonsuitaura_3801_0_0, &direction_brevonsuitaura_3801_0_0, &direction_brevonsuitaura_3801_0_0, &direction_brevonsuitaura_3801_0_0, &direction_brevonsuitaura_3801_0_0, &direction_brevonsuitaura_3801_0_0, &direction_brevonsuitaura_3801_0_0, NULL, &direction_brevonsuitaura_3801_0_0, &direction_brevonsuitaura_3801_0_0, &direction_brevonsuitaura_3801_0_0, &direction_brevonsuitaura_3801_0_0, &direction_brevonsuitaura_3801_0_0, &direction_brevonsuitaura_3801_0_0, &direction_brevonsuitaura_3801_0_0, &direction_brevonsuitaura_3801_0_0, &direction_brevonsuitaura_3801_0_0, &direction_brevonsuitaura_3801_0_0, &direction_brevonsuitaura_3801_0_0, &direction_brevonsuitaura_3801_0_0, &direction_brevonsuitaura_3801_0_0, &direction_brevonsuitaura_3801_0_0, &direction_brevonsuitaura_3801_0_0};
static Animation * anim_array_brevonsuitaura_3801[1] = {&anim_brevonsuitaura_3801_0};
static Animations anim_brevonsuitaura_3801 = {1, &anim_array_brevonsuitaura_3801[0]};
static bool anim_brevonsuitaura_3801_initialized;
class BrevonSuitAura_3801 : public Active
{
public:
    BrevonSuitAura_3801(int x, int y) : Active(x, y, BrevonSuitAura_3801_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("BrevonSuit_Aura", 15);
#endif
        set_visible(false);
        this->animations = &anim_brevonsuitaura_3801;
        if (!anim_brevonsuitaura_3801_initialized) {
            anim_brevonsuitaura_3801_initialized = true;
            images_brevonsuitaura_3801_0_0[0] = get_internal_image(8676);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_shader(Render::ADDITIVE);
        create_alterables();
        alterables->values.set(0, 100);
        alterables->values.set(1, 10);
        alterables->values.set(2, 17);
    }
};
FrameObject * create_brevonsuitaura_3801(int x, int y)
{
    return new (Active::pool.create()) BrevonSuitAura_3801(x, y);
}
class DialogText2_3802 : public TextBlitter
{
public:
    DialogText2_3802(int x, int y) : TextBlitter(x, y, DialogText2_3802_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Dialog_Text 2", 13);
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
        set_text(std::string("Your machines won't save you from the dragon you've unleashed! I WILL DESTROY EVERYTHING YOU THROW AT ME!", 105));
        has_callback = false;
        create_alterables();
    }
};
FrameObject * create_dialogtext2_3802(int x, int y)
{
    return new (TextBlitter::pool.create()) DialogText2_3802(x, y);
}
class SubtitleData_3803 : public Text
{
public:
    SubtitleData_3803(int x, int y) : Text(x, y, SubtitleData_3803_type)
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
        add_line(std::string("LILAC: Nobody... hurts... Milla!!!", 34));
        create_alterables();
    }
};
FrameObject * create_subtitledata_3803(int x, int y)
{
    return new (Text::pool.create()) SubtitleData_3803(x, y);
}
static Image* images_redflash_3804_0_0[1];
static Direction direction_redflash_3804_0_0 = {0, 50, 50, 0, 1, images_redflash_3804_0_0, 1};
static Image* images_redflash_3804_0_1[1];
static Direction direction_redflash_3804_0_1 = {1, 50, 50, 0, 1, images_redflash_3804_0_1, 1};
static Animation anim_redflash_3804_0 = {&direction_redflash_3804_0_0, &direction_redflash_3804_0_1, &direction_redflash_3804_0_1, &direction_redflash_3804_0_1, &direction_redflash_3804_0_1, &direction_redflash_3804_0_1, &direction_redflash_3804_0_1, &direction_redflash_3804_0_1, &direction_redflash_3804_0_1, &direction_redflash_3804_0_1, &direction_redflash_3804_0_1, &direction_redflash_3804_0_1, &direction_redflash_3804_0_1, &direction_redflash_3804_0_1, &direction_redflash_3804_0_1, &direction_redflash_3804_0_1, &direction_redflash_3804_0_1, &direction_redflash_3804_0_0, &direction_redflash_3804_0_0, &direction_redflash_3804_0_0, &direction_redflash_3804_0_0, &direction_redflash_3804_0_0, &direction_redflash_3804_0_0, &direction_redflash_3804_0_0, &direction_redflash_3804_0_0, &direction_redflash_3804_0_0, &direction_redflash_3804_0_0, &direction_redflash_3804_0_0, &direction_redflash_3804_0_0, &direction_redflash_3804_0_0, &direction_redflash_3804_0_0, &direction_redflash_3804_0_0};
static Animation * anim_array_redflash_3804[1] = {&anim_redflash_3804_0};
static Animations anim_redflash_3804 = {1, &anim_array_redflash_3804[0]};
static bool anim_redflash_3804_initialized;
class RedFlash_3804 : public Active
{
public:
    RedFlash_3804(int x, int y) : Active(x, y, RedFlash_3804_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("RedFlash", 8);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        this->animations = &anim_redflash_3804;
        if (!anim_redflash_3804_initialized) {
            anim_redflash_3804_initialized = true;
            images_redflash_3804_0_0[0] = get_internal_image(5454);
            images_redflash_3804_0_1[0] = get_internal_image(5186);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        set_shader(Render::SUBTRACT);
        create_alterables();
    }
};
FrameObject * create_redflash_3804(int x, int y)
{
    return new (Active::pool.create()) RedFlash_3804(x, y);
}
static Image* images_brevoncrosshair_3805_0_0[1];
static Direction direction_brevoncrosshair_3805_0_0 = {0, 50, 50, 0, 1, images_brevoncrosshair_3805_0_0, 1};
static Animation anim_brevoncrosshair_3805_0 = {&direction_brevoncrosshair_3805_0_0, &direction_brevoncrosshair_3805_0_0, &direction_brevoncrosshair_3805_0_0, &direction_brevoncrosshair_3805_0_0, &direction_brevoncrosshair_3805_0_0, &direction_brevoncrosshair_3805_0_0, &direction_brevoncrosshair_3805_0_0, &direction_brevoncrosshair_3805_0_0, &direction_brevoncrosshair_3805_0_0, &direction_brevoncrosshair_3805_0_0, &direction_brevoncrosshair_3805_0_0, &direction_brevoncrosshair_3805_0_0, &direction_brevoncrosshair_3805_0_0, &direction_brevoncrosshair_3805_0_0, &direction_brevoncrosshair_3805_0_0, &direction_brevoncrosshair_3805_0_0, NULL, &direction_brevoncrosshair_3805_0_0, &direction_brevoncrosshair_3805_0_0, &direction_brevoncrosshair_3805_0_0, &direction_brevoncrosshair_3805_0_0, &direction_brevoncrosshair_3805_0_0, &direction_brevoncrosshair_3805_0_0, &direction_brevoncrosshair_3805_0_0, &direction_brevoncrosshair_3805_0_0, &direction_brevoncrosshair_3805_0_0, &direction_brevoncrosshair_3805_0_0, &direction_brevoncrosshair_3805_0_0, &direction_brevoncrosshair_3805_0_0, &direction_brevoncrosshair_3805_0_0, &direction_brevoncrosshair_3805_0_0, &direction_brevoncrosshair_3805_0_0};
static Animation * anim_array_brevoncrosshair_3805[1] = {&anim_brevoncrosshair_3805_0};
static Animations anim_brevoncrosshair_3805 = {1, &anim_array_brevoncrosshair_3805[0]};
static bool anim_brevoncrosshair_3805_initialized;
class BrevonCrosshair_3805 : public Active
{
public:
    BrevonCrosshair_3805(int x, int y) : Active(x, y, BrevonCrosshair_3805_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Brevon_Crosshair", 16);
#endif
        this->animations = &anim_brevoncrosshair_3805;
        if (!anim_brevoncrosshair_3805_initialized) {
            anim_brevoncrosshair_3805_initialized = true;
            images_brevoncrosshair_3805_0_0[0] = get_internal_image(5408);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_brevoncrosshair_3805(int x, int y)
{
    return new (Active::pool.create()) BrevonCrosshair_3805(x, y);
}
static Image* images_brevoncrosshair6_3806_0_0[1];
static Direction direction_brevoncrosshair6_3806_0_0 = {0, 50, 50, 0, 1, images_brevoncrosshair6_3806_0_0, 1};
static Animation anim_brevoncrosshair6_3806_0 = {&direction_brevoncrosshair6_3806_0_0, &direction_brevoncrosshair6_3806_0_0, &direction_brevoncrosshair6_3806_0_0, &direction_brevoncrosshair6_3806_0_0, &direction_brevoncrosshair6_3806_0_0, &direction_brevoncrosshair6_3806_0_0, &direction_brevoncrosshair6_3806_0_0, &direction_brevoncrosshair6_3806_0_0, &direction_brevoncrosshair6_3806_0_0, &direction_brevoncrosshair6_3806_0_0, &direction_brevoncrosshair6_3806_0_0, &direction_brevoncrosshair6_3806_0_0, &direction_brevoncrosshair6_3806_0_0, &direction_brevoncrosshair6_3806_0_0, &direction_brevoncrosshair6_3806_0_0, &direction_brevoncrosshair6_3806_0_0, NULL, &direction_brevoncrosshair6_3806_0_0, &direction_brevoncrosshair6_3806_0_0, &direction_brevoncrosshair6_3806_0_0, &direction_brevoncrosshair6_3806_0_0, &direction_brevoncrosshair6_3806_0_0, &direction_brevoncrosshair6_3806_0_0, &direction_brevoncrosshair6_3806_0_0, &direction_brevoncrosshair6_3806_0_0, &direction_brevoncrosshair6_3806_0_0, &direction_brevoncrosshair6_3806_0_0, &direction_brevoncrosshair6_3806_0_0, &direction_brevoncrosshair6_3806_0_0, &direction_brevoncrosshair6_3806_0_0, &direction_brevoncrosshair6_3806_0_0, &direction_brevoncrosshair6_3806_0_0};
static Animation * anim_array_brevoncrosshair6_3806[1] = {&anim_brevoncrosshair6_3806_0};
static Animations anim_brevoncrosshair6_3806 = {1, &anim_array_brevoncrosshair6_3806[0]};
static bool anim_brevoncrosshair6_3806_initialized;
class BrevonCrosshair6_3806 : public Active
{
public:
    BrevonCrosshair6_3806(int x, int y) : Active(x, y, BrevonCrosshair6_3806_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Brevon_Crosshair 6", 18);
#endif
        flags &= ~SCROLL;
        this->animations = &anim_brevoncrosshair6_3806;
        if (!anim_brevoncrosshair6_3806_initialized) {
            anim_brevoncrosshair6_3806_initialized = true;
            images_brevoncrosshair6_3806_0_0[0] = get_internal_image(15623);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_brevoncrosshair6_3806(int x, int y)
{
    return new (Active::pool.create()) BrevonCrosshair6_3806(x, y);
}
static Image* images_brevoncrosshair7_3807_0_0[1];
static Direction direction_brevoncrosshair7_3807_0_0 = {0, 50, 50, 0, 1, images_brevoncrosshair7_3807_0_0, 1};
static Animation anim_brevoncrosshair7_3807_0 = {&direction_brevoncrosshair7_3807_0_0, &direction_brevoncrosshair7_3807_0_0, &direction_brevoncrosshair7_3807_0_0, &direction_brevoncrosshair7_3807_0_0, &direction_brevoncrosshair7_3807_0_0, &direction_brevoncrosshair7_3807_0_0, &direction_brevoncrosshair7_3807_0_0, &direction_brevoncrosshair7_3807_0_0, &direction_brevoncrosshair7_3807_0_0, &direction_brevoncrosshair7_3807_0_0, &direction_brevoncrosshair7_3807_0_0, &direction_brevoncrosshair7_3807_0_0, &direction_brevoncrosshair7_3807_0_0, &direction_brevoncrosshair7_3807_0_0, &direction_brevoncrosshair7_3807_0_0, &direction_brevoncrosshair7_3807_0_0, NULL, &direction_brevoncrosshair7_3807_0_0, &direction_brevoncrosshair7_3807_0_0, &direction_brevoncrosshair7_3807_0_0, &direction_brevoncrosshair7_3807_0_0, &direction_brevoncrosshair7_3807_0_0, &direction_brevoncrosshair7_3807_0_0, &direction_brevoncrosshair7_3807_0_0, &direction_brevoncrosshair7_3807_0_0, &direction_brevoncrosshair7_3807_0_0, &direction_brevoncrosshair7_3807_0_0, &direction_brevoncrosshair7_3807_0_0, &direction_brevoncrosshair7_3807_0_0, &direction_brevoncrosshair7_3807_0_0, &direction_brevoncrosshair7_3807_0_0, &direction_brevoncrosshair7_3807_0_0};
static Animation * anim_array_brevoncrosshair7_3807[1] = {&anim_brevoncrosshair7_3807_0};
static Animations anim_brevoncrosshair7_3807 = {1, &anim_array_brevoncrosshair7_3807[0]};
static bool anim_brevoncrosshair7_3807_initialized;
class BrevonCrosshair7_3807 : public Active
{
public:
    BrevonCrosshair7_3807(int x, int y) : Active(x, y, BrevonCrosshair7_3807_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Brevon_Crosshair 7", 18);
#endif
        flags &= ~SCROLL;
        this->animations = &anim_brevoncrosshair7_3807;
        if (!anim_brevoncrosshair7_3807_initialized) {
            anim_brevoncrosshair7_3807_initialized = true;
            images_brevoncrosshair7_3807_0_0[0] = get_internal_image(15624);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_brevoncrosshair7_3807(int x, int y)
{
    return new (Active::pool.create()) BrevonCrosshair7_3807(x, y);
}
static Image* images_brevoncrosshair2_3808_0_0[1];
static Direction direction_brevoncrosshair2_3808_0_0 = {0, 50, 50, 0, 1, images_brevoncrosshair2_3808_0_0, 1};
static Animation anim_brevoncrosshair2_3808_0 = {&direction_brevoncrosshair2_3808_0_0, &direction_brevoncrosshair2_3808_0_0, &direction_brevoncrosshair2_3808_0_0, &direction_brevoncrosshair2_3808_0_0, &direction_brevoncrosshair2_3808_0_0, &direction_brevoncrosshair2_3808_0_0, &direction_brevoncrosshair2_3808_0_0, &direction_brevoncrosshair2_3808_0_0, &direction_brevoncrosshair2_3808_0_0, &direction_brevoncrosshair2_3808_0_0, &direction_brevoncrosshair2_3808_0_0, &direction_brevoncrosshair2_3808_0_0, &direction_brevoncrosshair2_3808_0_0, &direction_brevoncrosshair2_3808_0_0, &direction_brevoncrosshair2_3808_0_0, &direction_brevoncrosshair2_3808_0_0, NULL, &direction_brevoncrosshair2_3808_0_0, &direction_brevoncrosshair2_3808_0_0, &direction_brevoncrosshair2_3808_0_0, &direction_brevoncrosshair2_3808_0_0, &direction_brevoncrosshair2_3808_0_0, &direction_brevoncrosshair2_3808_0_0, &direction_brevoncrosshair2_3808_0_0, &direction_brevoncrosshair2_3808_0_0, &direction_brevoncrosshair2_3808_0_0, &direction_brevoncrosshair2_3808_0_0, &direction_brevoncrosshair2_3808_0_0, &direction_brevoncrosshair2_3808_0_0, &direction_brevoncrosshair2_3808_0_0, &direction_brevoncrosshair2_3808_0_0, &direction_brevoncrosshair2_3808_0_0};
static Animation * anim_array_brevoncrosshair2_3808[1] = {&anim_brevoncrosshair2_3808_0};
static Animations anim_brevoncrosshair2_3808 = {1, &anim_array_brevoncrosshair2_3808[0]};
static bool anim_brevoncrosshair2_3808_initialized;
class BrevonCrosshair2_3808 : public Active
{
public:
    BrevonCrosshair2_3808(int x, int y) : Active(x, y, BrevonCrosshair2_3808_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Brevon_Crosshair 2", 18);
#endif
        this->animations = &anim_brevoncrosshair2_3808;
        if (!anim_brevoncrosshair2_3808_initialized) {
            anim_brevoncrosshair2_3808_initialized = true;
            images_brevoncrosshair2_3808_0_0[0] = get_internal_image(15700);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_brevoncrosshair2_3808(int x, int y)
{
    return new (Active::pool.create()) BrevonCrosshair2_3808(x, y);
}
static Image* images_brevoncrosshair3_3809_0_0[1];
static Direction direction_brevoncrosshair3_3809_0_0 = {0, 50, 50, 0, 1, images_brevoncrosshair3_3809_0_0, 1};
static Animation anim_brevoncrosshair3_3809_0 = {&direction_brevoncrosshair3_3809_0_0, &direction_brevoncrosshair3_3809_0_0, &direction_brevoncrosshair3_3809_0_0, &direction_brevoncrosshair3_3809_0_0, &direction_brevoncrosshair3_3809_0_0, &direction_brevoncrosshair3_3809_0_0, &direction_brevoncrosshair3_3809_0_0, &direction_brevoncrosshair3_3809_0_0, &direction_brevoncrosshair3_3809_0_0, &direction_brevoncrosshair3_3809_0_0, &direction_brevoncrosshair3_3809_0_0, &direction_brevoncrosshair3_3809_0_0, &direction_brevoncrosshair3_3809_0_0, &direction_brevoncrosshair3_3809_0_0, &direction_brevoncrosshair3_3809_0_0, &direction_brevoncrosshair3_3809_0_0, NULL, &direction_brevoncrosshair3_3809_0_0, &direction_brevoncrosshair3_3809_0_0, &direction_brevoncrosshair3_3809_0_0, &direction_brevoncrosshair3_3809_0_0, &direction_brevoncrosshair3_3809_0_0, &direction_brevoncrosshair3_3809_0_0, &direction_brevoncrosshair3_3809_0_0, &direction_brevoncrosshair3_3809_0_0, &direction_brevoncrosshair3_3809_0_0, &direction_brevoncrosshair3_3809_0_0, &direction_brevoncrosshair3_3809_0_0, &direction_brevoncrosshair3_3809_0_0, &direction_brevoncrosshair3_3809_0_0, &direction_brevoncrosshair3_3809_0_0, &direction_brevoncrosshair3_3809_0_0};
static Animation * anim_array_brevoncrosshair3_3809[1] = {&anim_brevoncrosshair3_3809_0};
static Animations anim_brevoncrosshair3_3809 = {1, &anim_array_brevoncrosshair3_3809[0]};
static bool anim_brevoncrosshair3_3809_initialized;
class BrevonCrosshair3_3809 : public Active
{
public:
    BrevonCrosshair3_3809(int x, int y) : Active(x, y, BrevonCrosshair3_3809_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Brevon_Crosshair 3", 18);
#endif
        this->animations = &anim_brevoncrosshair3_3809;
        if (!anim_brevoncrosshair3_3809_initialized) {
            anim_brevoncrosshair3_3809_initialized = true;
            images_brevoncrosshair3_3809_0_0[0] = get_internal_image(1997);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_brevoncrosshair3_3809(int x, int y)
{
    return new (Active::pool.create()) BrevonCrosshair3_3809(x, y);
}
static Image* images_brevoncrosshair4_3810_0_0[1];
static Direction direction_brevoncrosshair4_3810_0_0 = {0, 50, 50, 0, 1, images_brevoncrosshair4_3810_0_0, 1};
static Animation anim_brevoncrosshair4_3810_0 = {&direction_brevoncrosshair4_3810_0_0, &direction_brevoncrosshair4_3810_0_0, &direction_brevoncrosshair4_3810_0_0, &direction_brevoncrosshair4_3810_0_0, &direction_brevoncrosshair4_3810_0_0, &direction_brevoncrosshair4_3810_0_0, &direction_brevoncrosshair4_3810_0_0, &direction_brevoncrosshair4_3810_0_0, &direction_brevoncrosshair4_3810_0_0, &direction_brevoncrosshair4_3810_0_0, &direction_brevoncrosshair4_3810_0_0, &direction_brevoncrosshair4_3810_0_0, &direction_brevoncrosshair4_3810_0_0, &direction_brevoncrosshair4_3810_0_0, &direction_brevoncrosshair4_3810_0_0, &direction_brevoncrosshair4_3810_0_0, NULL, &direction_brevoncrosshair4_3810_0_0, &direction_brevoncrosshair4_3810_0_0, &direction_brevoncrosshair4_3810_0_0, &direction_brevoncrosshair4_3810_0_0, &direction_brevoncrosshair4_3810_0_0, &direction_brevoncrosshair4_3810_0_0, &direction_brevoncrosshair4_3810_0_0, &direction_brevoncrosshair4_3810_0_0, &direction_brevoncrosshair4_3810_0_0, &direction_brevoncrosshair4_3810_0_0, &direction_brevoncrosshair4_3810_0_0, &direction_brevoncrosshair4_3810_0_0, &direction_brevoncrosshair4_3810_0_0, &direction_brevoncrosshair4_3810_0_0, &direction_brevoncrosshair4_3810_0_0};
static Animation * anim_array_brevoncrosshair4_3810[1] = {&anim_brevoncrosshair4_3810_0};
static Animations anim_brevoncrosshair4_3810 = {1, &anim_array_brevoncrosshair4_3810[0]};
static bool anim_brevoncrosshair4_3810_initialized;
class BrevonCrosshair4_3810 : public Active
{
public:
    BrevonCrosshair4_3810(int x, int y) : Active(x, y, BrevonCrosshair4_3810_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Brevon_Crosshair 4", 18);
#endif
        this->animations = &anim_brevoncrosshair4_3810;
        if (!anim_brevoncrosshair4_3810_initialized) {
            anim_brevoncrosshair4_3810_initialized = true;
            images_brevoncrosshair4_3810_0_0[0] = get_internal_image(15698);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_brevoncrosshair4_3810(int x, int y)
{
    return new (Active::pool.create()) BrevonCrosshair4_3810(x, y);
}
static Image* images_brevoncrosshair5_3811_0_0[1];
static Direction direction_brevoncrosshair5_3811_0_0 = {0, 50, 50, 0, 1, images_brevoncrosshair5_3811_0_0, 1};
static Animation anim_brevoncrosshair5_3811_0 = {&direction_brevoncrosshair5_3811_0_0, &direction_brevoncrosshair5_3811_0_0, &direction_brevoncrosshair5_3811_0_0, &direction_brevoncrosshair5_3811_0_0, &direction_brevoncrosshair5_3811_0_0, &direction_brevoncrosshair5_3811_0_0, &direction_brevoncrosshair5_3811_0_0, &direction_brevoncrosshair5_3811_0_0, &direction_brevoncrosshair5_3811_0_0, &direction_brevoncrosshair5_3811_0_0, &direction_brevoncrosshair5_3811_0_0, &direction_brevoncrosshair5_3811_0_0, &direction_brevoncrosshair5_3811_0_0, &direction_brevoncrosshair5_3811_0_0, &direction_brevoncrosshair5_3811_0_0, &direction_brevoncrosshair5_3811_0_0, NULL, &direction_brevoncrosshair5_3811_0_0, &direction_brevoncrosshair5_3811_0_0, &direction_brevoncrosshair5_3811_0_0, &direction_brevoncrosshair5_3811_0_0, &direction_brevoncrosshair5_3811_0_0, &direction_brevoncrosshair5_3811_0_0, &direction_brevoncrosshair5_3811_0_0, &direction_brevoncrosshair5_3811_0_0, &direction_brevoncrosshair5_3811_0_0, &direction_brevoncrosshair5_3811_0_0, &direction_brevoncrosshair5_3811_0_0, &direction_brevoncrosshair5_3811_0_0, &direction_brevoncrosshair5_3811_0_0, &direction_brevoncrosshair5_3811_0_0, &direction_brevoncrosshair5_3811_0_0};
static Animation * anim_array_brevoncrosshair5_3811[1] = {&anim_brevoncrosshair5_3811_0};
static Animations anim_brevoncrosshair5_3811 = {1, &anim_array_brevoncrosshair5_3811[0]};
static bool anim_brevoncrosshair5_3811_initialized;
class BrevonCrosshair5_3811 : public Active
{
public:
    BrevonCrosshair5_3811(int x, int y) : Active(x, y, BrevonCrosshair5_3811_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Brevon_Crosshair 5", 18);
#endif
        this->animations = &anim_brevoncrosshair5_3811;
        if (!anim_brevoncrosshair5_3811_initialized) {
            anim_brevoncrosshair5_3811_initialized = true;
            images_brevoncrosshair5_3811_0_0[0] = get_internal_image(1998);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_brevoncrosshair5_3811(int x, int y)
{
    return new (Active::pool.create()) BrevonCrosshair5_3811(x, y);
}
class LevelParallaxPiece0_3812 : public SystemBox
{
public:
    LevelParallaxPiece0_3812(int x, int y) : SystemBox(x, y, LevelParallaxPiece0_3812_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece0", 21);
#endif
        flags |= BACKGROUND;
        width = 300;
        height = 480;
        image = get_internal_image(1720);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece0_3812(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece0_3812(x, y);
}
