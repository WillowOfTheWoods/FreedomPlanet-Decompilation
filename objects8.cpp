#include "objects.h"
#include "common.h"
#include "fonts.h"
#include "font.h"
#include "lists.h"

class AquaBrick5_706 : public Backdrop
{
public:
    AquaBrick5_706(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaBrick 5", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUABRICK_5
        manager.frame->back_instances[BACK_ID_AQUABRICK_5].push_back(this);
#endif
        image = get_internal_image(4586);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_aquabrick5_706(int x, int y)
{
    return new (Backdrop::pool.create()) AquaBrick5_706(x, y);
}
class AquaBrick16_707 : public Backdrop
{
public:
    AquaBrick16_707(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaBrick 16", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUABRICK_16
        manager.frame->back_instances[BACK_ID_AQUABRICK_16].push_back(this);
#endif
        image = get_internal_image(4527);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_aquabrick16_707(int x, int y)
{
    return new (Backdrop::pool.create()) AquaBrick16_707(x, y);
}
class AquaBrick15_708 : public Backdrop
{
public:
    AquaBrick15_708(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaBrick 15", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUABRICK_15
        manager.frame->back_instances[BACK_ID_AQUABRICK_15].push_back(this);
#endif
        image = get_internal_image(4526);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_aquabrick15_708(int x, int y)
{
    return new (Backdrop::pool.create()) AquaBrick15_708(x, y);
}
class AquaTree2_709 : public Backdrop
{
public:
    AquaTree2_709(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaTree 2", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUATREE_2
        manager.frame->back_instances[BACK_ID_AQUATREE_2].push_back(this);
#endif
        image = get_internal_image(3756);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_aquatree2_709(int x, int y)
{
    return new (Backdrop::pool.create()) AquaTree2_709(x, y);
}
class SwitchBase_710 : public Backdrop
{
public:
    SwitchBase_710(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Switch_Base", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SWITCH_BASE
        manager.frame->back_instances[BACK_ID_SWITCH_BASE].push_back(this);
#endif
        image = get_internal_image(4746);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_switchbase_710(int x, int y)
{
    return new (Backdrop::pool.create()) SwitchBase_710(x, y);
}
class AquaBrick11_711 : public Backdrop
{
public:
    AquaBrick11_711(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaBrick 11", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUABRICK_11
        manager.frame->back_instances[BACK_ID_AQUABRICK_11].push_back(this);
#endif
        image = get_internal_image(4501);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_aquabrick11_711(int x, int y)
{
    return new (Backdrop::pool.create()) AquaBrick11_711(x, y);
}
class AquaDirt_712 : public Backdrop
{
public:
    AquaDirt_712(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaDirt", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUADIRT
        manager.frame->back_instances[BACK_ID_AQUADIRT].push_back(this);
#endif
        image = get_internal_image(4684);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_aquadirt_712(int x, int y)
{
    return new (Backdrop::pool.create()) AquaDirt_712(x, y);
}
class AquaBrickArch2_713 : public Backdrop
{
public:
    AquaBrickArch2_713(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaBrickArch 2", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUABRICKARCH_2
        manager.frame->back_instances[BACK_ID_AQUABRICKARCH_2].push_back(this);
#endif
        image = get_internal_image(8413);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_aquabrickarch2_713(int x, int y)
{
    return new (Backdrop::pool.create()) AquaBrickArch2_713(x, y);
}
class AquaBrick3_714 : public Backdrop
{
public:
    AquaBrick3_714(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaBrick 3", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUABRICK_3
        manager.frame->back_instances[BACK_ID_AQUABRICK_3].push_back(this);
#endif
        image = get_internal_image(4583);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_aquabrick3_714(int x, int y)
{
    return new (Backdrop::pool.create()) AquaBrick3_714(x, y);
}
class AquaBrick14_715 : public Backdrop
{
public:
    AquaBrick14_715(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaBrick 14", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUABRICK_14
        manager.frame->back_instances[BACK_ID_AQUABRICK_14].push_back(this);
#endif
        image = get_internal_image(4525);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_aquabrick14_715(int x, int y)
{
    return new (Backdrop::pool.create()) AquaBrick14_715(x, y);
}
class AquaPlant2_716 : public Backdrop
{
public:
    AquaPlant2_716(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaPlant 2", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUAPLANT_2
        manager.frame->back_instances[BACK_ID_AQUAPLANT_2].push_back(this);
#endif
        image = get_internal_image(3514);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_aquaplant2_716(int x, int y)
{
    return new (Backdrop::pool.create()) AquaPlant2_716(x, y);
}
class AquaDirt5_717 : public Backdrop
{
public:
    AquaDirt5_717(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaDirt 5", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUADIRT_5
        manager.frame->back_instances[BACK_ID_AQUADIRT_5].push_back(this);
#endif
        image = get_internal_image(4689);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_aquadirt5_717(int x, int y)
{
    return new (Backdrop::pool.create()) AquaDirt5_717(x, y);
}
class ATWaterFaucet5_718 : public Backdrop
{
public:
    ATWaterFaucet5_718(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AT_WaterFaucet5", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AT_WATERFAUCET5
        manager.frame->back_instances[BACK_ID_AT_WATERFAUCET5].push_back(this);
#endif
        image = get_internal_image(4675);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_atwaterfaucet5_718(int x, int y)
{
    return new (Backdrop::pool.create()) ATWaterFaucet5_718(x, y);
}
class AquaBrickSlope1_719 : public Backdrop
{
public:
    AquaBrickSlope1_719(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaBrickSlope 1", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUABRICKSLOPE_1
        manager.frame->back_instances[BACK_ID_AQUABRICKSLOPE_1].push_back(this);
#endif
        image = get_internal_image(3837);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_aquabrickslope1_719(int x, int y)
{
    return new (Backdrop::pool.create()) AquaBrickSlope1_719(x, y);
}
class AquaBrickSlope2_720 : public Backdrop
{
public:
    AquaBrickSlope2_720(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaBrickSlope 2", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUABRICKSLOPE_2
        manager.frame->back_instances[BACK_ID_AQUABRICKSLOPE_2].push_back(this);
#endif
        image = get_internal_image(4592);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_aquabrickslope2_720(int x, int y)
{
    return new (Backdrop::pool.create()) AquaBrickSlope2_720(x, y);
}
class AquaDirt4_721 : public Backdrop
{
public:
    AquaDirt4_721(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaDirt 4", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUADIRT_4
        manager.frame->back_instances[BACK_ID_AQUADIRT_4].push_back(this);
#endif
        image = get_internal_image(4676);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_aquadirt4_721(int x, int y)
{
    return new (Backdrop::pool.create()) AquaDirt4_721(x, y);
}
class ATSewerPipe4_722 : public Backdrop
{
public:
    ATSewerPipe4_722(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AT_SewerPipe4", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AT_SEWERPIPE4
        manager.frame->back_instances[BACK_ID_AT_SEWERPIPE4].push_back(this);
#endif
        image = get_internal_image(8449);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_atsewerpipe4_722(int x, int y)
{
    return new (Backdrop::pool.create()) ATSewerPipe4_722(x, y);
}
class ATSewerPipe10_723 : public Backdrop
{
public:
    ATSewerPipe10_723(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AT_SewerPipe10", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AT_SEWERPIPE10
        manager.frame->back_instances[BACK_ID_AT_SEWERPIPE10].push_back(this);
#endif
        image = get_internal_image(4688);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_atsewerpipe10_723(int x, int y)
{
    return new (Backdrop::pool.create()) ATSewerPipe10_723(x, y);
}
class AquaTree1_724 : public Backdrop
{
public:
    AquaTree1_724(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaTree 1", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUATREE_1
        manager.frame->back_instances[BACK_ID_AQUATREE_1].push_back(this);
#endif
        image = get_internal_image(3745);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_aquatree1_724(int x, int y)
{
    return new (Backdrop::pool.create()) AquaTree1_724(x, y);
}
class AquaDirt3_725 : public Backdrop
{
public:
    AquaDirt3_725(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaDirt 3", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUADIRT_3
        manager.frame->back_instances[BACK_ID_AQUADIRT_3].push_back(this);
#endif
        image = get_internal_image(4682);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_aquadirt3_725(int x, int y)
{
    return new (Backdrop::pool.create()) AquaDirt3_725(x, y);
}
class ATColumn_726 : public Backdrop
{
public:
    ATColumn_726(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AT_Column", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AT_COLUMN
        manager.frame->back_instances[BACK_ID_AT_COLUMN].push_back(this);
#endif
        image = get_internal_image(4770);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_atcolumn_726(int x, int y)
{
    return new (Backdrop::pool.create()) ATColumn_726(x, y);
}
class AquaBrickArch3_727 : public Backdrop
{
public:
    AquaBrickArch3_727(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaBrickArch 3", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUABRICKARCH_3
        manager.frame->back_instances[BACK_ID_AQUABRICKARCH_3].push_back(this);
#endif
        image = get_internal_image(8418);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_aquabrickarch3_727(int x, int y)
{
    return new (Backdrop::pool.create()) AquaBrickArch3_727(x, y);
}
class AquaBrick2_728 : public Backdrop
{
public:
    AquaBrick2_728(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaBrick 2", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUABRICK_2
        manager.frame->back_instances[BACK_ID_AQUABRICK_2].push_back(this);
#endif
        image = get_internal_image(4538);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_aquabrick2_728(int x, int y)
{
    return new (Backdrop::pool.create()) AquaBrick2_728(x, y);
}
class ATLadder_729 : public Backdrop
{
public:
    ATLadder_729(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AT_Ladder", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AT_LADDER
        manager.frame->back_instances[BACK_ID_AT_LADDER].push_back(this);
#endif
        image = get_internal_image(8490);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
        collision->flags |= LADDER_OBSTACLE;
    }
};
FrameObject * create_atladder_729(int x, int y)
{
    return new (Backdrop::pool.create()) ATLadder_729(x, y);
}
class AquaBrick6_730 : public Backdrop
{
public:
    AquaBrick6_730(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaBrick 6", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUABRICK_6
        manager.frame->back_instances[BACK_ID_AQUABRICK_6].push_back(this);
#endif
        image = get_internal_image(4587);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_aquabrick6_730(int x, int y)
{
    return new (Backdrop::pool.create()) AquaBrick6_730(x, y);
}
class AquaBrickSlope3_731 : public Backdrop
{
public:
    AquaBrickSlope3_731(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaBrickSlope 3", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUABRICKSLOPE_3
        manager.frame->back_instances[BACK_ID_AQUABRICKSLOPE_3].push_back(this);
#endif
        image = get_internal_image(4593);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_aquabrickslope3_731(int x, int y)
{
    return new (Backdrop::pool.create()) AquaBrickSlope3_731(x, y);
}
class AquaBrickSlope4_732 : public Backdrop
{
public:
    AquaBrickSlope4_732(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaBrickSlope 4", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUABRICKSLOPE_4
        manager.frame->back_instances[BACK_ID_AQUABRICKSLOPE_4].push_back(this);
#endif
        image = get_internal_image(4541);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_aquabrickslope4_732(int x, int y)
{
    return new (Backdrop::pool.create()) AquaBrickSlope4_732(x, y);
}
class AquaBrick13_733 : public Backdrop
{
public:
    AquaBrick13_733(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaBrick 13", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUABRICK_13
        manager.frame->back_instances[BACK_ID_AQUABRICK_13].push_back(this);
#endif
        image = get_internal_image(4502);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_aquabrick13_733(int x, int y)
{
    return new (Backdrop::pool.create()) AquaBrick13_733(x, y);
}
class AquaBrick17_734 : public Backdrop
{
public:
    AquaBrick17_734(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaBrick 17", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUABRICK_17
        manager.frame->back_instances[BACK_ID_AQUABRICK_17].push_back(this);
#endif
        image = get_internal_image(4528);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_aquabrick17_734(int x, int y)
{
    return new (Backdrop::pool.create()) AquaBrick17_734(x, y);
}
class AquaBrick19_735 : public Backdrop
{
public:
    AquaBrick19_735(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaBrick 19", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUABRICK_19
        manager.frame->back_instances[BACK_ID_AQUABRICK_19].push_back(this);
#endif
        image = get_internal_image(4535);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_aquabrick19_735(int x, int y)
{
    return new (Backdrop::pool.create()) AquaBrick19_735(x, y);
}
class AquaBrick18_736 : public Backdrop
{
public:
    AquaBrick18_736(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaBrick 18", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUABRICK_18
        manager.frame->back_instances[BACK_ID_AQUABRICK_18].push_back(this);
#endif
        image = get_internal_image(4529);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_aquabrick18_736(int x, int y)
{
    return new (Backdrop::pool.create()) AquaBrick18_736(x, y);
}
class AquaBrick20_737 : public Backdrop
{
public:
    AquaBrick20_737(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaBrick 20", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUABRICK_20
        manager.frame->back_instances[BACK_ID_AQUABRICK_20].push_back(this);
#endif
        image = get_internal_image(4539);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_aquabrick20_737(int x, int y)
{
    return new (Backdrop::pool.create()) AquaBrick20_737(x, y);
}
class ATSewerPipe2_738 : public Backdrop
{
public:
    ATSewerPipe2_738(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AT_SewerPipe2", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AT_SEWERPIPE2
        manager.frame->back_instances[BACK_ID_AT_SEWERPIPE2].push_back(this);
#endif
        image = get_internal_image(8428);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_atsewerpipe2_738(int x, int y)
{
    return new (Backdrop::pool.create()) ATSewerPipe2_738(x, y);
}
class ATSewerPipe3_739 : public Backdrop
{
public:
    ATSewerPipe3_739(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AT_SewerPipe 3", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AT_SEWERPIPE_3
        manager.frame->back_instances[BACK_ID_AT_SEWERPIPE_3].push_back(this);
#endif
        image = get_internal_image(8462);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_atsewerpipe3_739(int x, int y)
{
    return new (Backdrop::pool.create()) ATSewerPipe3_739(x, y);
}
class ATSewerPipe7_740 : public Backdrop
{
public:
    ATSewerPipe7_740(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AT_SewerPipe7", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AT_SEWERPIPE7
        manager.frame->back_instances[BACK_ID_AT_SEWERPIPE7].push_back(this);
#endif
        image = get_internal_image(8427);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_atsewerpipe7_740(int x, int y)
{
    return new (Backdrop::pool.create()) ATSewerPipe7_740(x, y);
}
class ATSewerPipe5_741 : public Backdrop
{
public:
    ATSewerPipe5_741(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AT_SewerPipe5", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AT_SEWERPIPE5
        manager.frame->back_instances[BACK_ID_AT_SEWERPIPE5].push_back(this);
#endif
        image = get_internal_image(8403);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_atsewerpipe5_741(int x, int y)
{
    return new (Backdrop::pool.create()) ATSewerPipe5_741(x, y);
}
class AquaBrick9_742 : public Backdrop
{
public:
    AquaBrick9_742(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaBrick 9", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUABRICK_9
        manager.frame->back_instances[BACK_ID_AQUABRICK_9].push_back(this);
#endif
        image = get_internal_image(4589);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_aquabrick9_742(int x, int y)
{
    return new (Backdrop::pool.create()) AquaBrick9_742(x, y);
}
class ATWaterFaucet_743 : public Backdrop
{
public:
    ATWaterFaucet_743(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AT_WaterFaucet", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AT_WATERFAUCET
        manager.frame->back_instances[BACK_ID_AT_WATERFAUCET].push_back(this);
#endif
        image = get_internal_image(4865);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_atwaterfaucet_743(int x, int y)
{
    return new (Backdrop::pool.create()) ATWaterFaucet_743(x, y);
}
class ATWaterFaucet4_744 : public Backdrop
{
public:
    ATWaterFaucet4_744(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AT_WaterFaucet4", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AT_WATERFAUCET4
        manager.frame->back_instances[BACK_ID_AT_WATERFAUCET4].push_back(this);
#endif
        image = get_internal_image(9333);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_atwaterfaucet4_744(int x, int y)
{
    return new (Backdrop::pool.create()) ATWaterFaucet4_744(x, y);
}
class ATWaterFaucet2_745 : public Backdrop
{
public:
    ATWaterFaucet2_745(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AT_WaterFaucet2", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AT_WATERFAUCET2
        manager.frame->back_instances[BACK_ID_AT_WATERFAUCET2].push_back(this);
#endif
        image = get_internal_image(4542);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_atwaterfaucet2_745(int x, int y)
{
    return new (Backdrop::pool.create()) ATWaterFaucet2_745(x, y);
}
class WaterVent_746 : public Backdrop
{
public:
    WaterVent_746(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("WaterVent", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_WATERVENT
        manager.frame->back_instances[BACK_ID_WATERVENT].push_back(this);
#endif
        image = get_internal_image(4852);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_watervent_746(int x, int y)
{
    return new (Backdrop::pool.create()) WaterVent_746(x, y);
}
class AquaBrick22_747 : public Backdrop
{
public:
    AquaBrick22_747(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaBrick 22", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUABRICK_22
        manager.frame->back_instances[BACK_ID_AQUABRICK_22].push_back(this);
#endif
        image = get_internal_image(4545);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_aquabrick22_747(int x, int y)
{
    return new (Backdrop::pool.create()) AquaBrick22_747(x, y);
}
class AquaBrick23_748 : public Backdrop
{
public:
    AquaBrick23_748(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaBrick 23", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUABRICK_23
        manager.frame->back_instances[BACK_ID_AQUABRICK_23].push_back(this);
#endif
        image = get_internal_image(4500);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_aquabrick23_748(int x, int y)
{
    return new (Backdrop::pool.create()) AquaBrick23_748(x, y);
}
class AquaBrick7_749 : public Backdrop
{
public:
    AquaBrick7_749(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaBrick 7", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUABRICK_7
        manager.frame->back_instances[BACK_ID_AQUABRICK_7].push_back(this);
#endif
        image = get_internal_image(3833);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_aquabrick7_749(int x, int y)
{
    return new (Backdrop::pool.create()) AquaBrick7_749(x, y);
}
class AquaBrick8_750 : public Backdrop
{
public:
    AquaBrick8_750(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaBrick 8", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUABRICK_8
        manager.frame->back_instances[BACK_ID_AQUABRICK_8].push_back(this);
#endif
        image = get_internal_image(4588);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_aquabrick8_750(int x, int y)
{
    return new (Backdrop::pool.create()) AquaBrick8_750(x, y);
}
class AquaBrick24_751 : public Backdrop
{
public:
    AquaBrick24_751(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaBrick 24", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUABRICK_24
        manager.frame->back_instances[BACK_ID_AQUABRICK_24].push_back(this);
#endif
        image = get_internal_image(4582);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_aquabrick24_751(int x, int y)
{
    return new (Backdrop::pool.create()) AquaBrick24_751(x, y);
}
class AquaBrick25_752 : public Backdrop
{
public:
    AquaBrick25_752(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaBrick 25", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUABRICK_25
        manager.frame->back_instances[BACK_ID_AQUABRICK_25].push_back(this);
#endif
        image = get_internal_image(4503);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_aquabrick25_752(int x, int y)
{
    return new (Backdrop::pool.create()) AquaBrick25_752(x, y);
}
class AquaBrick32_753 : public Backdrop
{
public:
    AquaBrick32_753(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaBrick 32", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUABRICK_32
        manager.frame->back_instances[BACK_ID_AQUABRICK_32].push_back(this);
#endif
        image = get_internal_image(4584);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_aquabrick32_753(int x, int y)
{
    return new (Backdrop::pool.create()) AquaBrick32_753(x, y);
}
class ATHandlebar_754 : public Backdrop
{
public:
    ATHandlebar_754(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AT_Handlebar", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AT_HANDLEBAR
        manager.frame->back_instances[BACK_ID_AT_HANDLEBAR].push_back(this);
#endif
        image = get_internal_image(5112);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_athandlebar_754(int x, int y)
{
    return new (Backdrop::pool.create()) ATHandlebar_754(x, y);
}
static Image* images_objectdigspot_755_0_0[1];
static Direction direction_objectdigspot_755_0_0 = {0, 50, 50, 0, 1, images_objectdigspot_755_0_0, 1};
static Animation anim_objectdigspot_755_0 = {&direction_objectdigspot_755_0_0, &direction_objectdigspot_755_0_0, &direction_objectdigspot_755_0_0, &direction_objectdigspot_755_0_0, &direction_objectdigspot_755_0_0, &direction_objectdigspot_755_0_0, &direction_objectdigspot_755_0_0, &direction_objectdigspot_755_0_0, &direction_objectdigspot_755_0_0, &direction_objectdigspot_755_0_0, &direction_objectdigspot_755_0_0, &direction_objectdigspot_755_0_0, &direction_objectdigspot_755_0_0, &direction_objectdigspot_755_0_0, &direction_objectdigspot_755_0_0, &direction_objectdigspot_755_0_0, NULL, &direction_objectdigspot_755_0_0, &direction_objectdigspot_755_0_0, &direction_objectdigspot_755_0_0, &direction_objectdigspot_755_0_0, &direction_objectdigspot_755_0_0, &direction_objectdigspot_755_0_0, &direction_objectdigspot_755_0_0, &direction_objectdigspot_755_0_0, &direction_objectdigspot_755_0_0, &direction_objectdigspot_755_0_0, &direction_objectdigspot_755_0_0, &direction_objectdigspot_755_0_0, &direction_objectdigspot_755_0_0, &direction_objectdigspot_755_0_0, &direction_objectdigspot_755_0_0};
static Animation * anim_array_objectdigspot_755[1] = {&anim_objectdigspot_755_0};
static Animations anim_objectdigspot_755 = {1, &anim_array_objectdigspot_755[0]};
static bool anim_objectdigspot_755_initialized;
class ObjectDigSpot_755 : public Active
{
public:
    ObjectDigSpot_755(int x, int y) : Active(x, y, ObjectDigSpot_755_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Object_DigSpot", 14);
#endif
        set_visible(false);
        this->animations = &anim_objectdigspot_755;
        if (!anim_objectdigspot_755_initialized) {
            anim_objectdigspot_755_initialized = true;
            images_objectdigspot_755_0_0[0] = get_internal_image(3157);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_objectdigspot_755(int x, int y)
{
    return new (Active::pool.create()) ObjectDigSpot_755(x, y);
}
static Image* images_switchdoor_756_0_0[1];
static Direction direction_switchdoor_756_0_0 = {0, 50, 50, 0, 1, images_switchdoor_756_0_0, 1};
static Animation anim_switchdoor_756_0 = {&direction_switchdoor_756_0_0, &direction_switchdoor_756_0_0, &direction_switchdoor_756_0_0, &direction_switchdoor_756_0_0, &direction_switchdoor_756_0_0, &direction_switchdoor_756_0_0, &direction_switchdoor_756_0_0, &direction_switchdoor_756_0_0, &direction_switchdoor_756_0_0, &direction_switchdoor_756_0_0, &direction_switchdoor_756_0_0, &direction_switchdoor_756_0_0, &direction_switchdoor_756_0_0, &direction_switchdoor_756_0_0, &direction_switchdoor_756_0_0, &direction_switchdoor_756_0_0, NULL, &direction_switchdoor_756_0_0, &direction_switchdoor_756_0_0, &direction_switchdoor_756_0_0, &direction_switchdoor_756_0_0, &direction_switchdoor_756_0_0, &direction_switchdoor_756_0_0, &direction_switchdoor_756_0_0, &direction_switchdoor_756_0_0, &direction_switchdoor_756_0_0, &direction_switchdoor_756_0_0, &direction_switchdoor_756_0_0, &direction_switchdoor_756_0_0, &direction_switchdoor_756_0_0, &direction_switchdoor_756_0_0, &direction_switchdoor_756_0_0};
static Animation * anim_array_switchdoor_756[1] = {&anim_switchdoor_756_0};
static Animations anim_switchdoor_756 = {1, &anim_array_switchdoor_756[0]};
static bool anim_switchdoor_756_initialized;
class SwitchDoor_756 : public Active
{
public:
    SwitchDoor_756(int x, int y) : Active(x, y, SwitchDoor_756_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Switch_Door", 11);
#endif
        this->animations = &anim_switchdoor_756;
        if (!anim_switchdoor_756_initialized) {
            anim_switchdoor_756_initialized = true;
            images_switchdoor_756_0_0[0] = get_internal_image(8631);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_switchdoor_756(int x, int y)
{
    return new (Active::pool.create()) SwitchDoor_756(x, y);
}
static Image* images_jellyspring_757_0_0[1];
static Direction direction_jellyspring_757_0_0 = {0, 50, 50, 0, 1, images_jellyspring_757_0_0, 1};
static Animation anim_jellyspring_757_0 = {&direction_jellyspring_757_0_0, &direction_jellyspring_757_0_0, &direction_jellyspring_757_0_0, &direction_jellyspring_757_0_0, &direction_jellyspring_757_0_0, &direction_jellyspring_757_0_0, &direction_jellyspring_757_0_0, &direction_jellyspring_757_0_0, &direction_jellyspring_757_0_0, &direction_jellyspring_757_0_0, &direction_jellyspring_757_0_0, &direction_jellyspring_757_0_0, &direction_jellyspring_757_0_0, &direction_jellyspring_757_0_0, &direction_jellyspring_757_0_0, &direction_jellyspring_757_0_0, NULL, &direction_jellyspring_757_0_0, &direction_jellyspring_757_0_0, &direction_jellyspring_757_0_0, &direction_jellyspring_757_0_0, &direction_jellyspring_757_0_0, &direction_jellyspring_757_0_0, &direction_jellyspring_757_0_0, &direction_jellyspring_757_0_0, &direction_jellyspring_757_0_0, &direction_jellyspring_757_0_0, &direction_jellyspring_757_0_0, &direction_jellyspring_757_0_0, &direction_jellyspring_757_0_0, &direction_jellyspring_757_0_0, &direction_jellyspring_757_0_0};
static Animation * anim_array_jellyspring_757[1] = {&anim_jellyspring_757_0};
static Animations anim_jellyspring_757 = {1, &anim_array_jellyspring_757[0]};
static bool anim_jellyspring_757_initialized;
class JellySpring_757 : public Active
{
public:
    JellySpring_757(int x, int y) : Active(x, y, JellySpring_757_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("JellySpring", 11);
#endif
        this->animations = &anim_jellyspring_757;
        if (!anim_jellyspring_757_initialized) {
            anim_jellyspring_757_initialized = true;
            images_jellyspring_757_0_0[0] = get_internal_image(12455);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_jellyspring_757(int x, int y)
{
    return new (Active::pool.create()) JellySpring_757(x, y);
}
static Image* images_gimmickhangingidlesensor_758_0_0[1];
static Direction direction_gimmickhangingidlesensor_758_0_0 = {0, 50, 50, 0, 1, images_gimmickhangingidlesensor_758_0_0, 1};
static Animation anim_gimmickhangingidlesensor_758_0 = {&direction_gimmickhangingidlesensor_758_0_0, &direction_gimmickhangingidlesensor_758_0_0, &direction_gimmickhangingidlesensor_758_0_0, &direction_gimmickhangingidlesensor_758_0_0, &direction_gimmickhangingidlesensor_758_0_0, &direction_gimmickhangingidlesensor_758_0_0, &direction_gimmickhangingidlesensor_758_0_0, &direction_gimmickhangingidlesensor_758_0_0, &direction_gimmickhangingidlesensor_758_0_0, &direction_gimmickhangingidlesensor_758_0_0, &direction_gimmickhangingidlesensor_758_0_0, &direction_gimmickhangingidlesensor_758_0_0, &direction_gimmickhangingidlesensor_758_0_0, &direction_gimmickhangingidlesensor_758_0_0, &direction_gimmickhangingidlesensor_758_0_0, &direction_gimmickhangingidlesensor_758_0_0, NULL, &direction_gimmickhangingidlesensor_758_0_0, &direction_gimmickhangingidlesensor_758_0_0, &direction_gimmickhangingidlesensor_758_0_0, &direction_gimmickhangingidlesensor_758_0_0, &direction_gimmickhangingidlesensor_758_0_0, &direction_gimmickhangingidlesensor_758_0_0, &direction_gimmickhangingidlesensor_758_0_0, &direction_gimmickhangingidlesensor_758_0_0, &direction_gimmickhangingidlesensor_758_0_0, &direction_gimmickhangingidlesensor_758_0_0, &direction_gimmickhangingidlesensor_758_0_0, &direction_gimmickhangingidlesensor_758_0_0, &direction_gimmickhangingidlesensor_758_0_0, &direction_gimmickhangingidlesensor_758_0_0, &direction_gimmickhangingidlesensor_758_0_0};
static Animation * anim_array_gimmickhangingidlesensor_758[1] = {&anim_gimmickhangingidlesensor_758_0};
static Animations anim_gimmickhangingidlesensor_758 = {1, &anim_array_gimmickhangingidlesensor_758[0]};
static bool anim_gimmickhangingidlesensor_758_initialized;
class GimmickHangingIdleSensor_758 : public Active
{
public:
    GimmickHangingIdleSensor_758(int x, int y) : Active(x, y, GimmickHangingIdleSensor_758_type)
    {
        // qualifiers: 46
#ifndef NDEBUG
        name = std::string("Gimmick_HangingIdle_Sensor", 26);
#endif
        set_visible(false);
        this->animations = &anim_gimmickhangingidlesensor_758;
        if (!anim_gimmickhangingidlesensor_758_initialized) {
            anim_gimmickhangingidlesensor_758_initialized = true;
            images_gimmickhangingidlesensor_758_0_0[0] = get_internal_image(93);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickhangingidlesensor_758(int x, int y)
{
    return new (Active::pool.create()) GimmickHangingIdleSensor_758(x, y);
}
static Image* images_enemyslime_759_0_0[10];
static Direction direction_enemyslime_759_0_0 = {0, 50, 50, 0, -1, images_enemyslime_759_0_0, 10};
static Image* images_enemyslime_759_0_8[10];
static Direction direction_enemyslime_759_0_8 = {8, 60, 60, 0, -1, images_enemyslime_759_0_8, 10};
static Image* images_enemyslime_759_0_16[10];
static Direction direction_enemyslime_759_0_16 = {16, 50, 50, 0, -1, images_enemyslime_759_0_16, 10};
static Animation anim_enemyslime_759_0 = {&direction_enemyslime_759_0_0, &direction_enemyslime_759_0_0, &direction_enemyslime_759_0_0, &direction_enemyslime_759_0_0, NULL, &direction_enemyslime_759_0_8, &direction_enemyslime_759_0_8, &direction_enemyslime_759_0_8, &direction_enemyslime_759_0_8, &direction_enemyslime_759_0_8, &direction_enemyslime_759_0_8, &direction_enemyslime_759_0_8, NULL, &direction_enemyslime_759_0_16, &direction_enemyslime_759_0_16, &direction_enemyslime_759_0_16, &direction_enemyslime_759_0_16, &direction_enemyslime_759_0_16, &direction_enemyslime_759_0_16, &direction_enemyslime_759_0_16, &direction_enemyslime_759_0_16, &direction_enemyslime_759_0_16, &direction_enemyslime_759_0_16, &direction_enemyslime_759_0_16, NULL, &direction_enemyslime_759_0_0, &direction_enemyslime_759_0_0, &direction_enemyslime_759_0_0, &direction_enemyslime_759_0_0, &direction_enemyslime_759_0_0, &direction_enemyslime_759_0_0, &direction_enemyslime_759_0_0};
static Image* images_enemyslime_759_7_0[7];
static Direction direction_enemyslime_759_7_0 = {0, 50, 50, 6, -1, images_enemyslime_759_7_0, 7};
static Image* images_enemyslime_759_7_16[7];
static Direction direction_enemyslime_759_7_16 = {16, 50, 50, 6, -1, images_enemyslime_759_7_16, 7};
static Animation anim_enemyslime_759_7 = {&direction_enemyslime_759_7_0, &direction_enemyslime_759_7_0, &direction_enemyslime_759_7_0, &direction_enemyslime_759_7_0, &direction_enemyslime_759_7_0, &direction_enemyslime_759_7_0, &direction_enemyslime_759_7_0, &direction_enemyslime_759_7_0, NULL, &direction_enemyslime_759_7_16, &direction_enemyslime_759_7_16, &direction_enemyslime_759_7_16, &direction_enemyslime_759_7_16, &direction_enemyslime_759_7_16, &direction_enemyslime_759_7_16, &direction_enemyslime_759_7_16, &direction_enemyslime_759_7_16, &direction_enemyslime_759_7_16, &direction_enemyslime_759_7_16, &direction_enemyslime_759_7_16, &direction_enemyslime_759_7_16, &direction_enemyslime_759_7_16, &direction_enemyslime_759_7_16, &direction_enemyslime_759_7_16, NULL, &direction_enemyslime_759_7_0, &direction_enemyslime_759_7_0, &direction_enemyslime_759_7_0, &direction_enemyslime_759_7_0, &direction_enemyslime_759_7_0, &direction_enemyslime_759_7_0, &direction_enemyslime_759_7_0};
static Image* images_enemyslime_759_8_0[6];
static Direction direction_enemyslime_759_8_0 = {0, 50, 50, 0, 1, images_enemyslime_759_8_0, 6};
static Image* images_enemyslime_759_8_16[6];
static Direction direction_enemyslime_759_8_16 = {16, 50, 50, 0, 1, images_enemyslime_759_8_16, 6};
static Animation anim_enemyslime_759_8 = {&direction_enemyslime_759_8_0, &direction_enemyslime_759_8_0, &direction_enemyslime_759_8_0, &direction_enemyslime_759_8_0, &direction_enemyslime_759_8_0, &direction_enemyslime_759_8_0, &direction_enemyslime_759_8_0, &direction_enemyslime_759_8_0, NULL, &direction_enemyslime_759_8_16, &direction_enemyslime_759_8_16, &direction_enemyslime_759_8_16, &direction_enemyslime_759_8_16, &direction_enemyslime_759_8_16, &direction_enemyslime_759_8_16, &direction_enemyslime_759_8_16, &direction_enemyslime_759_8_16, &direction_enemyslime_759_8_16, &direction_enemyslime_759_8_16, &direction_enemyslime_759_8_16, &direction_enemyslime_759_8_16, &direction_enemyslime_759_8_16, &direction_enemyslime_759_8_16, &direction_enemyslime_759_8_16, NULL, &direction_enemyslime_759_8_0, &direction_enemyslime_759_8_0, &direction_enemyslime_759_8_0, &direction_enemyslime_759_8_0, &direction_enemyslime_759_8_0, &direction_enemyslime_759_8_0, &direction_enemyslime_759_8_0};
static Image* images_enemyslime_759_10_0[1];
static Direction direction_enemyslime_759_10_0 = {0, 50, 50, 0, -1, images_enemyslime_759_10_0, 1};
static Animation anim_enemyslime_759_10 = {&direction_enemyslime_759_10_0, &direction_enemyslime_759_10_0, &direction_enemyslime_759_10_0, &direction_enemyslime_759_10_0, &direction_enemyslime_759_10_0, &direction_enemyslime_759_10_0, &direction_enemyslime_759_10_0, &direction_enemyslime_759_10_0, &direction_enemyslime_759_10_0, &direction_enemyslime_759_10_0, &direction_enemyslime_759_10_0, &direction_enemyslime_759_10_0, &direction_enemyslime_759_10_0, &direction_enemyslime_759_10_0, &direction_enemyslime_759_10_0, &direction_enemyslime_759_10_0, NULL, &direction_enemyslime_759_10_0, &direction_enemyslime_759_10_0, &direction_enemyslime_759_10_0, &direction_enemyslime_759_10_0, &direction_enemyslime_759_10_0, &direction_enemyslime_759_10_0, &direction_enemyslime_759_10_0, &direction_enemyslime_759_10_0, &direction_enemyslime_759_10_0, &direction_enemyslime_759_10_0, &direction_enemyslime_759_10_0, &direction_enemyslime_759_10_0, &direction_enemyslime_759_10_0, &direction_enemyslime_759_10_0, &direction_enemyslime_759_10_0};
static Animation * anim_array_enemyslime_759[11] = {&anim_enemyslime_759_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemyslime_759_7, &anim_enemyslime_759_8, NULL, &anim_enemyslime_759_10};
static Animations anim_enemyslime_759 = {11, &anim_array_enemyslime_759[0]};
static bool anim_enemyslime_759_initialized;
class EnemySlime_759 : public Active
{
public:
    EnemySlime_759(int x, int y) : Active(x, y, EnemySlime_759_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_Slime", 11);
#endif
        this->animations = &anim_enemyslime_759;
        if (!anim_enemyslime_759_initialized) {
            anim_enemyslime_759_initialized = true;
            images_enemyslime_759_0_0[0] = get_internal_image(8457);
            images_enemyslime_759_0_0[1] = get_internal_image(8481);
            images_enemyslime_759_0_0[2] = get_internal_image(8482);
            images_enemyslime_759_0_0[3] = get_internal_image(8483);
            images_enemyslime_759_0_0[4] = get_internal_image(8484);
            images_enemyslime_759_0_0[5] = get_internal_image(8485);
            images_enemyslime_759_0_0[6] = get_internal_image(8486);
            images_enemyslime_759_0_0[7] = get_internal_image(8487);
            images_enemyslime_759_0_0[8] = get_internal_image(8488);
            images_enemyslime_759_0_0[9] = get_internal_image(8489);
            images_enemyslime_759_0_8[0] = get_internal_image(8471);
            images_enemyslime_759_0_8[1] = get_internal_image(8472);
            images_enemyslime_759_0_8[2] = get_internal_image(8473);
            images_enemyslime_759_0_8[3] = get_internal_image(8474);
            images_enemyslime_759_0_8[4] = get_internal_image(8475);
            images_enemyslime_759_0_8[5] = get_internal_image(8476);
            images_enemyslime_759_0_8[6] = get_internal_image(8477);
            images_enemyslime_759_0_8[7] = get_internal_image(8478);
            images_enemyslime_759_0_8[8] = get_internal_image(8479);
            images_enemyslime_759_0_8[9] = get_internal_image(8480);
            images_enemyslime_759_0_16[0] = get_internal_image(8459);
            images_enemyslime_759_0_16[1] = get_internal_image(8460);
            images_enemyslime_759_0_16[2] = get_internal_image(7343);
            images_enemyslime_759_0_16[3] = get_internal_image(8450);
            images_enemyslime_759_0_16[4] = get_internal_image(8454);
            images_enemyslime_759_0_16[5] = get_internal_image(8451);
            images_enemyslime_759_0_16[6] = get_internal_image(8453);
            images_enemyslime_759_0_16[7] = get_internal_image(8456);
            images_enemyslime_759_0_16[8] = get_internal_image(8455);
            images_enemyslime_759_0_16[9] = get_internal_image(8458);
            images_enemyslime_759_7_0[0] = get_internal_image(8471);
            images_enemyslime_759_7_0[1] = get_internal_image(8491);
            images_enemyslime_759_7_0[2] = get_internal_image(8492);
            images_enemyslime_759_7_0[3] = get_internal_image(8491);
            images_enemyslime_759_7_0[4] = get_internal_image(8471);
            images_enemyslime_759_7_0[5] = get_internal_image(8493);
            images_enemyslime_759_7_0[6] = get_internal_image(8494);
            images_enemyslime_759_7_16[0] = get_internal_image(8470);
            images_enemyslime_759_7_16[1] = get_internal_image(7097);
            images_enemyslime_759_7_16[2] = get_internal_image(6238);
            images_enemyslime_759_7_16[3] = get_internal_image(7097);
            images_enemyslime_759_7_16[4] = get_internal_image(8470);
            images_enemyslime_759_7_16[5] = get_internal_image(7098);
            images_enemyslime_759_7_16[6] = get_internal_image(7091);
            images_enemyslime_759_8_0[0] = get_internal_image(8494);
            images_enemyslime_759_8_0[1] = get_internal_image(8493);
            images_enemyslime_759_8_0[2] = get_internal_image(8471);
            images_enemyslime_759_8_0[3] = get_internal_image(8491);
            images_enemyslime_759_8_0[4] = get_internal_image(8492);
            images_enemyslime_759_8_0[5] = get_internal_image(8491);
            images_enemyslime_759_8_16[0] = get_internal_image(7091);
            images_enemyslime_759_8_16[1] = get_internal_image(7098);
            images_enemyslime_759_8_16[2] = get_internal_image(8470);
            images_enemyslime_759_8_16[3] = get_internal_image(7097);
            images_enemyslime_759_8_16[4] = get_internal_image(6238);
            images_enemyslime_759_8_16[5] = get_internal_image(7097);
            images_enemyslime_759_10_0[0] = get_internal_image(7125);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(16);
        create_alterables();
        alterables->values.set(0, 3);
        alterables->values.set(4, 170);
        alterables->values.set(9, -1);
        alterables->values.set(10, 2);
    }
};
FrameObject * create_enemyslime_759(int x, int y)
{
    return new (Active::pool.create()) EnemySlime_759(x, y);
}
static Image* images_enemyfirefly_760_0_0[3];
static Direction direction_enemyfirefly_760_0_0 = {0, 100, 100, 0, -1, images_enemyfirefly_760_0_0, 3};
static Image* images_enemyfirefly_760_0_1[6];
static Direction direction_enemyfirefly_760_0_1 = {1, 100, 100, 0, -1, images_enemyfirefly_760_0_1, 6};
static Image* images_enemyfirefly_760_0_2[3];
static Direction direction_enemyfirefly_760_0_2 = {2, 100, 100, 0, -1, images_enemyfirefly_760_0_2, 3};
static Image* images_enemyfirefly_760_0_16[3];
static Direction direction_enemyfirefly_760_0_16 = {16, 100, 100, 0, -1, images_enemyfirefly_760_0_16, 3};
static Image* images_enemyfirefly_760_0_17[6];
static Direction direction_enemyfirefly_760_0_17 = {17, 100, 100, 0, -1, images_enemyfirefly_760_0_17, 6};
static Image* images_enemyfirefly_760_0_18[3];
static Direction direction_enemyfirefly_760_0_18 = {18, 100, 100, 0, -1, images_enemyfirefly_760_0_18, 3};
static Animation anim_enemyfirefly_760_0 = {&direction_enemyfirefly_760_0_0, &direction_enemyfirefly_760_0_1, &direction_enemyfirefly_760_0_2, &direction_enemyfirefly_760_0_2, &direction_enemyfirefly_760_0_2, &direction_enemyfirefly_760_0_2, &direction_enemyfirefly_760_0_2, &direction_enemyfirefly_760_0_2, &direction_enemyfirefly_760_0_2, NULL, &direction_enemyfirefly_760_0_16, &direction_enemyfirefly_760_0_16, &direction_enemyfirefly_760_0_16, &direction_enemyfirefly_760_0_16, &direction_enemyfirefly_760_0_16, &direction_enemyfirefly_760_0_16, &direction_enemyfirefly_760_0_16, &direction_enemyfirefly_760_0_17, &direction_enemyfirefly_760_0_18, &direction_enemyfirefly_760_0_18, &direction_enemyfirefly_760_0_18, &direction_enemyfirefly_760_0_18, &direction_enemyfirefly_760_0_18, &direction_enemyfirefly_760_0_18, &direction_enemyfirefly_760_0_18, NULL, &direction_enemyfirefly_760_0_0, &direction_enemyfirefly_760_0_0, &direction_enemyfirefly_760_0_0, &direction_enemyfirefly_760_0_0, &direction_enemyfirefly_760_0_0, &direction_enemyfirefly_760_0_0};
static Image* images_enemyfirefly_760_8_0[1];
static Direction direction_enemyfirefly_760_8_0 = {0, 50, 50, 0, -1, images_enemyfirefly_760_8_0, 1};
static Image* images_enemyfirefly_760_8_16[1];
static Direction direction_enemyfirefly_760_8_16 = {16, 50, 50, 0, -1, images_enemyfirefly_760_8_16, 1};
static Animation anim_enemyfirefly_760_8 = {&direction_enemyfirefly_760_8_0, &direction_enemyfirefly_760_8_0, &direction_enemyfirefly_760_8_0, &direction_enemyfirefly_760_8_0, &direction_enemyfirefly_760_8_0, &direction_enemyfirefly_760_8_0, &direction_enemyfirefly_760_8_0, &direction_enemyfirefly_760_8_0, NULL, &direction_enemyfirefly_760_8_16, &direction_enemyfirefly_760_8_16, &direction_enemyfirefly_760_8_16, &direction_enemyfirefly_760_8_16, &direction_enemyfirefly_760_8_16, &direction_enemyfirefly_760_8_16, &direction_enemyfirefly_760_8_16, &direction_enemyfirefly_760_8_16, &direction_enemyfirefly_760_8_16, &direction_enemyfirefly_760_8_16, &direction_enemyfirefly_760_8_16, &direction_enemyfirefly_760_8_16, &direction_enemyfirefly_760_8_16, &direction_enemyfirefly_760_8_16, &direction_enemyfirefly_760_8_16, NULL, &direction_enemyfirefly_760_8_0, &direction_enemyfirefly_760_8_0, &direction_enemyfirefly_760_8_0, &direction_enemyfirefly_760_8_0, &direction_enemyfirefly_760_8_0, &direction_enemyfirefly_760_8_0, &direction_enemyfirefly_760_8_0};
static Animation * anim_array_enemyfirefly_760[9] = {&anim_enemyfirefly_760_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemyfirefly_760_8};
static Animations anim_enemyfirefly_760 = {9, &anim_array_enemyfirefly_760[0]};
static bool anim_enemyfirefly_760_initialized;
class EnemyFirefly_760 : public Active
{
public:
    EnemyFirefly_760(int x, int y) : Active(x, y, EnemyFirefly_760_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_Firefly", 13);
#endif
        this->animations = &anim_enemyfirefly_760;
        if (!anim_enemyfirefly_760_initialized) {
            anim_enemyfirefly_760_initialized = true;
            images_enemyfirefly_760_0_0[0] = get_internal_image(8602);
            images_enemyfirefly_760_0_0[1] = get_internal_image(8604);
            images_enemyfirefly_760_0_0[2] = get_internal_image(8605);
            images_enemyfirefly_760_0_1[0] = get_internal_image(6838);
            images_enemyfirefly_760_0_1[1] = get_internal_image(8312);
            images_enemyfirefly_760_0_1[2] = get_internal_image(8307);
            images_enemyfirefly_760_0_1[3] = get_internal_image(8602);
            images_enemyfirefly_760_0_1[4] = get_internal_image(8604);
            images_enemyfirefly_760_0_1[5] = get_internal_image(8605);
            images_enemyfirefly_760_0_2[0] = get_internal_image(8376);
            images_enemyfirefly_760_0_2[1] = get_internal_image(8308);
            images_enemyfirefly_760_0_2[2] = get_internal_image(8310);
            images_enemyfirefly_760_0_16[0] = get_internal_image(8603);
            images_enemyfirefly_760_0_16[1] = get_internal_image(8606);
            images_enemyfirefly_760_0_16[2] = get_internal_image(8607);
            images_enemyfirefly_760_0_17[0] = get_internal_image(8320);
            images_enemyfirefly_760_0_17[1] = get_internal_image(8321);
            images_enemyfirefly_760_0_17[2] = get_internal_image(8322);
            images_enemyfirefly_760_0_17[3] = get_internal_image(8603);
            images_enemyfirefly_760_0_17[4] = get_internal_image(8606);
            images_enemyfirefly_760_0_17[5] = get_internal_image(8607);
            images_enemyfirefly_760_0_18[0] = get_internal_image(8373);
            images_enemyfirefly_760_0_18[1] = get_internal_image(8324);
            images_enemyfirefly_760_0_18[2] = get_internal_image(8329);
            images_enemyfirefly_760_8_0[0] = get_internal_image(8610);
            images_enemyfirefly_760_8_16[0] = get_internal_image(8608);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(16);
        create_alterables();
        alterables->values.set(0, 3);
        alterables->values.set(4, 170);
        alterables->values.set(8, 40);
    }
};
FrameObject * create_enemyfirefly_760(int x, int y)
{
    return new (Active::pool.create()) EnemyFirefly_760(x, y);
}
static Image* images_breakableaquabrick_761_0_0[1];
static Direction direction_breakableaquabrick_761_0_0 = {0, 50, 50, 0, 1, images_breakableaquabrick_761_0_0, 1};
static Animation anim_breakableaquabrick_761_0 = {&direction_breakableaquabrick_761_0_0, &direction_breakableaquabrick_761_0_0, &direction_breakableaquabrick_761_0_0, &direction_breakableaquabrick_761_0_0, &direction_breakableaquabrick_761_0_0, &direction_breakableaquabrick_761_0_0, &direction_breakableaquabrick_761_0_0, &direction_breakableaquabrick_761_0_0, &direction_breakableaquabrick_761_0_0, &direction_breakableaquabrick_761_0_0, &direction_breakableaquabrick_761_0_0, &direction_breakableaquabrick_761_0_0, &direction_breakableaquabrick_761_0_0, &direction_breakableaquabrick_761_0_0, &direction_breakableaquabrick_761_0_0, &direction_breakableaquabrick_761_0_0, NULL, &direction_breakableaquabrick_761_0_0, &direction_breakableaquabrick_761_0_0, &direction_breakableaquabrick_761_0_0, &direction_breakableaquabrick_761_0_0, &direction_breakableaquabrick_761_0_0, &direction_breakableaquabrick_761_0_0, &direction_breakableaquabrick_761_0_0, &direction_breakableaquabrick_761_0_0, &direction_breakableaquabrick_761_0_0, &direction_breakableaquabrick_761_0_0, &direction_breakableaquabrick_761_0_0, &direction_breakableaquabrick_761_0_0, &direction_breakableaquabrick_761_0_0, &direction_breakableaquabrick_761_0_0, &direction_breakableaquabrick_761_0_0};
static Animation * anim_array_breakableaquabrick_761[1] = {&anim_breakableaquabrick_761_0};
static Animations anim_breakableaquabrick_761 = {1, &anim_array_breakableaquabrick_761[0]};
static bool anim_breakableaquabrick_761_initialized;
class BreakableAquaBrick_761 : public Active
{
public:
    BreakableAquaBrick_761(int x, int y) : Active(x, y, BreakableAquaBrick_761_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("BreakableAquaBrick", 18);
#endif
        this->animations = &anim_breakableaquabrick_761;
        if (!anim_breakableaquabrick_761_initialized) {
            anim_breakableaquabrick_761_initialized = true;
            images_breakableaquabrick_761_0_0[0] = get_internal_image(4891);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_breakableaquabrick_761(int x, int y)
{
    return new (Active::pool.create()) BreakableAquaBrick_761(x, y);
}
static Image* images_aquabrickplatform_762_0_0[1];
static Direction direction_aquabrickplatform_762_0_0 = {0, 50, 50, 0, 1, images_aquabrickplatform_762_0_0, 1};
static Animation anim_aquabrickplatform_762_0 = {&direction_aquabrickplatform_762_0_0, &direction_aquabrickplatform_762_0_0, &direction_aquabrickplatform_762_0_0, &direction_aquabrickplatform_762_0_0, &direction_aquabrickplatform_762_0_0, &direction_aquabrickplatform_762_0_0, &direction_aquabrickplatform_762_0_0, &direction_aquabrickplatform_762_0_0, &direction_aquabrickplatform_762_0_0, &direction_aquabrickplatform_762_0_0, &direction_aquabrickplatform_762_0_0, &direction_aquabrickplatform_762_0_0, &direction_aquabrickplatform_762_0_0, &direction_aquabrickplatform_762_0_0, &direction_aquabrickplatform_762_0_0, &direction_aquabrickplatform_762_0_0, NULL, &direction_aquabrickplatform_762_0_0, &direction_aquabrickplatform_762_0_0, &direction_aquabrickplatform_762_0_0, &direction_aquabrickplatform_762_0_0, &direction_aquabrickplatform_762_0_0, &direction_aquabrickplatform_762_0_0, &direction_aquabrickplatform_762_0_0, &direction_aquabrickplatform_762_0_0, &direction_aquabrickplatform_762_0_0, &direction_aquabrickplatform_762_0_0, &direction_aquabrickplatform_762_0_0, &direction_aquabrickplatform_762_0_0, &direction_aquabrickplatform_762_0_0, &direction_aquabrickplatform_762_0_0, &direction_aquabrickplatform_762_0_0};
static Animation * anim_array_aquabrickplatform_762[1] = {&anim_aquabrickplatform_762_0};
static Animations anim_aquabrickplatform_762 = {1, &anim_array_aquabrickplatform_762[0]};
static bool anim_aquabrickplatform_762_initialized;
class AquaBrickPlatform_762 : public Active
{
public:
    AquaBrickPlatform_762(int x, int y) : Active(x, y, AquaBrickPlatform_762_type)
    {
        // qualifiers: 15, 16
#ifndef NDEBUG
        name = std::string("AquaBrick Platform", 18);
#endif
        this->animations = &anim_aquabrickplatform_762;
        if (!anim_aquabrickplatform_762_initialized) {
            anim_aquabrickplatform_762_initialized = true;
            images_aquabrickplatform_762_0_0[0] = get_internal_image(8466);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_aquabrickplatform_762(int x, int y)
{
    return new (Active::pool.create()) AquaBrickPlatform_762(x, y);
}
static Image* images_collapsingplatform_763_0_0[1];
static Direction direction_collapsingplatform_763_0_0 = {0, 50, 50, 0, 1, images_collapsingplatform_763_0_0, 1};
static Animation anim_collapsingplatform_763_0 = {&direction_collapsingplatform_763_0_0, &direction_collapsingplatform_763_0_0, &direction_collapsingplatform_763_0_0, &direction_collapsingplatform_763_0_0, &direction_collapsingplatform_763_0_0, &direction_collapsingplatform_763_0_0, &direction_collapsingplatform_763_0_0, &direction_collapsingplatform_763_0_0, &direction_collapsingplatform_763_0_0, &direction_collapsingplatform_763_0_0, &direction_collapsingplatform_763_0_0, &direction_collapsingplatform_763_0_0, &direction_collapsingplatform_763_0_0, &direction_collapsingplatform_763_0_0, &direction_collapsingplatform_763_0_0, &direction_collapsingplatform_763_0_0, NULL, &direction_collapsingplatform_763_0_0, &direction_collapsingplatform_763_0_0, &direction_collapsingplatform_763_0_0, &direction_collapsingplatform_763_0_0, &direction_collapsingplatform_763_0_0, &direction_collapsingplatform_763_0_0, &direction_collapsingplatform_763_0_0, &direction_collapsingplatform_763_0_0, &direction_collapsingplatform_763_0_0, &direction_collapsingplatform_763_0_0, &direction_collapsingplatform_763_0_0, &direction_collapsingplatform_763_0_0, &direction_collapsingplatform_763_0_0, &direction_collapsingplatform_763_0_0, &direction_collapsingplatform_763_0_0};
static Animation * anim_array_collapsingplatform_763[1] = {&anim_collapsingplatform_763_0};
static Animations anim_collapsingplatform_763 = {1, &anim_array_collapsingplatform_763[0]};
static bool anim_collapsingplatform_763_initialized;
class CollapsingPlatform_763 : public Active
{
public:
    CollapsingPlatform_763(int x, int y) : Active(x, y, CollapsingPlatform_763_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("CollapsingPlatform", 18);
#endif
        this->animations = &anim_collapsingplatform_763;
        if (!anim_collapsingplatform_763_initialized) {
            anim_collapsingplatform_763_initialized = true;
            images_collapsingplatform_763_0_0[0] = get_internal_image(1707);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_collapsingplatform_763(int x, int y)
{
    return new (Active::pool.create()) CollapsingPlatform_763(x, y);
}
static Image* images_axelplatformmaker1_764_0_0[1];
static Direction direction_axelplatformmaker1_764_0_0 = {0, 50, 50, 0, 1, images_axelplatformmaker1_764_0_0, 1};
static Animation anim_axelplatformmaker1_764_0 = {&direction_axelplatformmaker1_764_0_0, &direction_axelplatformmaker1_764_0_0, &direction_axelplatformmaker1_764_0_0, &direction_axelplatformmaker1_764_0_0, &direction_axelplatformmaker1_764_0_0, &direction_axelplatformmaker1_764_0_0, &direction_axelplatformmaker1_764_0_0, &direction_axelplatformmaker1_764_0_0, &direction_axelplatformmaker1_764_0_0, &direction_axelplatformmaker1_764_0_0, &direction_axelplatformmaker1_764_0_0, &direction_axelplatformmaker1_764_0_0, &direction_axelplatformmaker1_764_0_0, &direction_axelplatformmaker1_764_0_0, &direction_axelplatformmaker1_764_0_0, &direction_axelplatformmaker1_764_0_0, NULL, &direction_axelplatformmaker1_764_0_0, &direction_axelplatformmaker1_764_0_0, &direction_axelplatformmaker1_764_0_0, &direction_axelplatformmaker1_764_0_0, &direction_axelplatformmaker1_764_0_0, &direction_axelplatformmaker1_764_0_0, &direction_axelplatformmaker1_764_0_0, &direction_axelplatformmaker1_764_0_0, &direction_axelplatformmaker1_764_0_0, &direction_axelplatformmaker1_764_0_0, &direction_axelplatformmaker1_764_0_0, &direction_axelplatformmaker1_764_0_0, &direction_axelplatformmaker1_764_0_0, &direction_axelplatformmaker1_764_0_0, &direction_axelplatformmaker1_764_0_0};
static Animation * anim_array_axelplatformmaker1_764[1] = {&anim_axelplatformmaker1_764_0};
static Animations anim_axelplatformmaker1_764 = {1, &anim_array_axelplatformmaker1_764[0]};
static bool anim_axelplatformmaker1_764_initialized;
class AxelPlatformMaker1_764 : public Active
{
public:
    AxelPlatformMaker1_764(int x, int y) : Active(x, y, AxelPlatformMaker1_764_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("AxelPlatform_Maker 1", 20);
#endif
        set_visible(false);
        this->animations = &anim_axelplatformmaker1_764;
        if (!anim_axelplatformmaker1_764_initialized) {
            anim_axelplatformmaker1_764_initialized = true;
            images_axelplatformmaker1_764_0_0[0] = get_internal_image(7420);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_axelplatformmaker1_764(int x, int y)
{
    return new (Active::pool.create()) AxelPlatformMaker1_764(x, y);
}
static Image* images_axelplatformmaker2_765_0_0[1];
static Direction direction_axelplatformmaker2_765_0_0 = {0, 50, 50, 0, 1, images_axelplatformmaker2_765_0_0, 1};
static Animation anim_axelplatformmaker2_765_0 = {&direction_axelplatformmaker2_765_0_0, &direction_axelplatformmaker2_765_0_0, &direction_axelplatformmaker2_765_0_0, &direction_axelplatformmaker2_765_0_0, &direction_axelplatformmaker2_765_0_0, &direction_axelplatformmaker2_765_0_0, &direction_axelplatformmaker2_765_0_0, &direction_axelplatformmaker2_765_0_0, &direction_axelplatformmaker2_765_0_0, &direction_axelplatformmaker2_765_0_0, &direction_axelplatformmaker2_765_0_0, &direction_axelplatformmaker2_765_0_0, &direction_axelplatformmaker2_765_0_0, &direction_axelplatformmaker2_765_0_0, &direction_axelplatformmaker2_765_0_0, &direction_axelplatformmaker2_765_0_0, NULL, &direction_axelplatformmaker2_765_0_0, &direction_axelplatformmaker2_765_0_0, &direction_axelplatformmaker2_765_0_0, &direction_axelplatformmaker2_765_0_0, &direction_axelplatformmaker2_765_0_0, &direction_axelplatformmaker2_765_0_0, &direction_axelplatformmaker2_765_0_0, &direction_axelplatformmaker2_765_0_0, &direction_axelplatformmaker2_765_0_0, &direction_axelplatformmaker2_765_0_0, &direction_axelplatformmaker2_765_0_0, &direction_axelplatformmaker2_765_0_0, &direction_axelplatformmaker2_765_0_0, &direction_axelplatformmaker2_765_0_0, &direction_axelplatformmaker2_765_0_0};
static Animation * anim_array_axelplatformmaker2_765[1] = {&anim_axelplatformmaker2_765_0};
static Animations anim_axelplatformmaker2_765 = {1, &anim_array_axelplatformmaker2_765[0]};
static bool anim_axelplatformmaker2_765_initialized;
class AxelPlatformMaker2_765 : public Active
{
public:
    AxelPlatformMaker2_765(int x, int y) : Active(x, y, AxelPlatformMaker2_765_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("AxelPlatform_Maker 2", 20);
#endif
        set_visible(false);
        this->animations = &anim_axelplatformmaker2_765;
        if (!anim_axelplatformmaker2_765_initialized) {
            anim_axelplatformmaker2_765_initialized = true;
            images_axelplatformmaker2_765_0_0[0] = get_internal_image(7420);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_axelplatformmaker2_765(int x, int y)
{
    return new (Active::pool.create()) AxelPlatformMaker2_765(x, y);
}
static Image* images_waterjet_766_0_0[16];
static Direction direction_waterjet_766_0_0 = {0, 100, 100, 0, -1, images_waterjet_766_0_0, 16};
static Animation anim_waterjet_766_0 = {&direction_waterjet_766_0_0, &direction_waterjet_766_0_0, &direction_waterjet_766_0_0, &direction_waterjet_766_0_0, &direction_waterjet_766_0_0, &direction_waterjet_766_0_0, &direction_waterjet_766_0_0, &direction_waterjet_766_0_0, &direction_waterjet_766_0_0, &direction_waterjet_766_0_0, &direction_waterjet_766_0_0, &direction_waterjet_766_0_0, &direction_waterjet_766_0_0, &direction_waterjet_766_0_0, &direction_waterjet_766_0_0, &direction_waterjet_766_0_0, NULL, &direction_waterjet_766_0_0, &direction_waterjet_766_0_0, &direction_waterjet_766_0_0, &direction_waterjet_766_0_0, &direction_waterjet_766_0_0, &direction_waterjet_766_0_0, &direction_waterjet_766_0_0, &direction_waterjet_766_0_0, &direction_waterjet_766_0_0, &direction_waterjet_766_0_0, &direction_waterjet_766_0_0, &direction_waterjet_766_0_0, &direction_waterjet_766_0_0, &direction_waterjet_766_0_0, &direction_waterjet_766_0_0};
static Animation * anim_array_waterjet_766[1] = {&anim_waterjet_766_0};
static Animations anim_waterjet_766 = {1, &anim_array_waterjet_766[0]};
static bool anim_waterjet_766_initialized;
class WaterJet_766 : public Active
{
public:
    WaterJet_766(int x, int y) : Active(x, y, WaterJet_766_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("WaterJet", 8);
#endif
        this->animations = &anim_waterjet_766;
        if (!anim_waterjet_766_initialized) {
            anim_waterjet_766_initialized = true;
            images_waterjet_766_0_0[0] = get_internal_image(8537);
            images_waterjet_766_0_0[1] = get_internal_image(8553);
            images_waterjet_766_0_0[2] = get_internal_image(7103);
            images_waterjet_766_0_0[3] = get_internal_image(7389);
            images_waterjet_766_0_0[4] = get_internal_image(8419);
            images_waterjet_766_0_0[5] = get_internal_image(8464);
            images_waterjet_766_0_0[6] = get_internal_image(8499);
            images_waterjet_766_0_0[7] = get_internal_image(8527);
            images_waterjet_766_0_0[8] = get_internal_image(8528);
            images_waterjet_766_0_0[9] = get_internal_image(8529);
            images_waterjet_766_0_0[10] = get_internal_image(8530);
            images_waterjet_766_0_0[11] = get_internal_image(8531);
            images_waterjet_766_0_0[12] = get_internal_image(8532);
            images_waterjet_766_0_0[13] = get_internal_image(8533);
            images_waterjet_766_0_0[14] = get_internal_image(8534);
            images_waterjet_766_0_0[15] = get_internal_image(8536);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_waterjet_766(int x, int y)
{
    return new (Active::pool.create()) WaterJet_766(x, y);
}
static Image* images_waterjetback_767_0_0[16];
static Direction direction_waterjetback_767_0_0 = {0, 100, 100, 0, -1, images_waterjetback_767_0_0, 16};
static Animation anim_waterjetback_767_0 = {&direction_waterjetback_767_0_0, &direction_waterjetback_767_0_0, &direction_waterjetback_767_0_0, &direction_waterjetback_767_0_0, &direction_waterjetback_767_0_0, &direction_waterjetback_767_0_0, &direction_waterjetback_767_0_0, &direction_waterjetback_767_0_0, &direction_waterjetback_767_0_0, &direction_waterjetback_767_0_0, &direction_waterjetback_767_0_0, &direction_waterjetback_767_0_0, &direction_waterjetback_767_0_0, &direction_waterjetback_767_0_0, &direction_waterjetback_767_0_0, &direction_waterjetback_767_0_0, NULL, &direction_waterjetback_767_0_0, &direction_waterjetback_767_0_0, &direction_waterjetback_767_0_0, &direction_waterjetback_767_0_0, &direction_waterjetback_767_0_0, &direction_waterjetback_767_0_0, &direction_waterjetback_767_0_0, &direction_waterjetback_767_0_0, &direction_waterjetback_767_0_0, &direction_waterjetback_767_0_0, &direction_waterjetback_767_0_0, &direction_waterjetback_767_0_0, &direction_waterjetback_767_0_0, &direction_waterjetback_767_0_0, &direction_waterjetback_767_0_0};
static Animation * anim_array_waterjetback_767[1] = {&anim_waterjetback_767_0};
static Animations anim_waterjetback_767 = {1, &anim_array_waterjetback_767[0]};
static bool anim_waterjetback_767_initialized;
class WaterJetBack_767 : public Active
{
public:
    WaterJetBack_767(int x, int y) : Active(x, y, WaterJetBack_767_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("WaterJet_back", 13);
#endif
        this->animations = &anim_waterjetback_767;
        if (!anim_waterjetback_767_initialized) {
            anim_waterjetback_767_initialized = true;
            images_waterjetback_767_0_0[0] = get_internal_image(8537);
            images_waterjetback_767_0_0[1] = get_internal_image(8553);
            images_waterjetback_767_0_0[2] = get_internal_image(7103);
            images_waterjetback_767_0_0[3] = get_internal_image(7389);
            images_waterjetback_767_0_0[4] = get_internal_image(8419);
            images_waterjetback_767_0_0[5] = get_internal_image(8464);
            images_waterjetback_767_0_0[6] = get_internal_image(8499);
            images_waterjetback_767_0_0[7] = get_internal_image(8527);
            images_waterjetback_767_0_0[8] = get_internal_image(8528);
            images_waterjetback_767_0_0[9] = get_internal_image(8529);
            images_waterjetback_767_0_0[10] = get_internal_image(8530);
            images_waterjetback_767_0_0[11] = get_internal_image(8531);
            images_waterjetback_767_0_0[12] = get_internal_image(8532);
            images_waterjetback_767_0_0[13] = get_internal_image(8533);
            images_waterjetback_767_0_0[14] = get_internal_image(8534);
            images_waterjetback_767_0_0[15] = get_internal_image(8536);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_waterjetback_767(int x, int y)
{
    return new (Active::pool.create()) WaterJetBack_767(x, y);
}
static Image* images_aquatreeoverlay_768_0_0[1];
static Direction direction_aquatreeoverlay_768_0_0 = {0, 50, 50, 0, 1, images_aquatreeoverlay_768_0_0, 1};
static Animation anim_aquatreeoverlay_768_0 = {&direction_aquatreeoverlay_768_0_0, &direction_aquatreeoverlay_768_0_0, &direction_aquatreeoverlay_768_0_0, &direction_aquatreeoverlay_768_0_0, &direction_aquatreeoverlay_768_0_0, &direction_aquatreeoverlay_768_0_0, &direction_aquatreeoverlay_768_0_0, &direction_aquatreeoverlay_768_0_0, &direction_aquatreeoverlay_768_0_0, &direction_aquatreeoverlay_768_0_0, &direction_aquatreeoverlay_768_0_0, &direction_aquatreeoverlay_768_0_0, &direction_aquatreeoverlay_768_0_0, &direction_aquatreeoverlay_768_0_0, &direction_aquatreeoverlay_768_0_0, &direction_aquatreeoverlay_768_0_0, NULL, &direction_aquatreeoverlay_768_0_0, &direction_aquatreeoverlay_768_0_0, &direction_aquatreeoverlay_768_0_0, &direction_aquatreeoverlay_768_0_0, &direction_aquatreeoverlay_768_0_0, &direction_aquatreeoverlay_768_0_0, &direction_aquatreeoverlay_768_0_0, &direction_aquatreeoverlay_768_0_0, &direction_aquatreeoverlay_768_0_0, &direction_aquatreeoverlay_768_0_0, &direction_aquatreeoverlay_768_0_0, &direction_aquatreeoverlay_768_0_0, &direction_aquatreeoverlay_768_0_0, &direction_aquatreeoverlay_768_0_0, &direction_aquatreeoverlay_768_0_0};
static Animation * anim_array_aquatreeoverlay_768[1] = {&anim_aquatreeoverlay_768_0};
static Animations anim_aquatreeoverlay_768 = {1, &anim_array_aquatreeoverlay_768[0]};
static bool anim_aquatreeoverlay_768_initialized;
class AquaTreeOverlay_768 : public Active
{
public:
    AquaTreeOverlay_768(int x, int y) : Active(x, y, AquaTreeOverlay_768_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("AquaTree_Overlay", 16);
#endif
        this->animations = &anim_aquatreeoverlay_768;
        if (!anim_aquatreeoverlay_768_initialized) {
            anim_aquatreeoverlay_768_initialized = true;
            images_aquatreeoverlay_768_0_0[0] = get_internal_image(3470);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_aquatreeoverlay_768(int x, int y)
{
    return new (Active::pool.create()) AquaTreeOverlay_768(x, y);
}
static Image* images_objectwhispmaker_769_0_0[1];
static Direction direction_objectwhispmaker_769_0_0 = {0, 50, 50, 0, 1, images_objectwhispmaker_769_0_0, 1};
static Animation anim_objectwhispmaker_769_0 = {&direction_objectwhispmaker_769_0_0, &direction_objectwhispmaker_769_0_0, &direction_objectwhispmaker_769_0_0, &direction_objectwhispmaker_769_0_0, &direction_objectwhispmaker_769_0_0, &direction_objectwhispmaker_769_0_0, &direction_objectwhispmaker_769_0_0, &direction_objectwhispmaker_769_0_0, &direction_objectwhispmaker_769_0_0, &direction_objectwhispmaker_769_0_0, &direction_objectwhispmaker_769_0_0, &direction_objectwhispmaker_769_0_0, &direction_objectwhispmaker_769_0_0, &direction_objectwhispmaker_769_0_0, &direction_objectwhispmaker_769_0_0, &direction_objectwhispmaker_769_0_0, NULL, &direction_objectwhispmaker_769_0_0, &direction_objectwhispmaker_769_0_0, &direction_objectwhispmaker_769_0_0, &direction_objectwhispmaker_769_0_0, &direction_objectwhispmaker_769_0_0, &direction_objectwhispmaker_769_0_0, &direction_objectwhispmaker_769_0_0, &direction_objectwhispmaker_769_0_0, &direction_objectwhispmaker_769_0_0, &direction_objectwhispmaker_769_0_0, &direction_objectwhispmaker_769_0_0, &direction_objectwhispmaker_769_0_0, &direction_objectwhispmaker_769_0_0, &direction_objectwhispmaker_769_0_0, &direction_objectwhispmaker_769_0_0};
static Animation * anim_array_objectwhispmaker_769[1] = {&anim_objectwhispmaker_769_0};
static Animations anim_objectwhispmaker_769 = {1, &anim_array_objectwhispmaker_769[0]};
static bool anim_objectwhispmaker_769_initialized;
class ObjectWhispMaker_769 : public Active
{
public:
    ObjectWhispMaker_769(int x, int y) : Active(x, y, ObjectWhispMaker_769_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Object_WhispMaker", 17);
#endif
        set_visible(false);
        this->animations = &anim_objectwhispmaker_769;
        if (!anim_objectwhispmaker_769_initialized) {
            anim_objectwhispmaker_769_initialized = true;
            images_objectwhispmaker_769_0_0[0] = get_internal_image(7105);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_objectwhispmaker_769(int x, int y)
{
    return new (Active::pool.create()) ObjectWhispMaker_769(x, y);
}
static Image* images_switchpressureplate_770_0_0[1];
static Direction direction_switchpressureplate_770_0_0 = {0, 50, 50, 0, 1, images_switchpressureplate_770_0_0, 1};
static Animation anim_switchpressureplate_770_0 = {&direction_switchpressureplate_770_0_0, &direction_switchpressureplate_770_0_0, &direction_switchpressureplate_770_0_0, &direction_switchpressureplate_770_0_0, &direction_switchpressureplate_770_0_0, &direction_switchpressureplate_770_0_0, &direction_switchpressureplate_770_0_0, &direction_switchpressureplate_770_0_0, &direction_switchpressureplate_770_0_0, &direction_switchpressureplate_770_0_0, &direction_switchpressureplate_770_0_0, &direction_switchpressureplate_770_0_0, &direction_switchpressureplate_770_0_0, &direction_switchpressureplate_770_0_0, &direction_switchpressureplate_770_0_0, &direction_switchpressureplate_770_0_0, NULL, &direction_switchpressureplate_770_0_0, &direction_switchpressureplate_770_0_0, &direction_switchpressureplate_770_0_0, &direction_switchpressureplate_770_0_0, &direction_switchpressureplate_770_0_0, &direction_switchpressureplate_770_0_0, &direction_switchpressureplate_770_0_0, &direction_switchpressureplate_770_0_0, &direction_switchpressureplate_770_0_0, &direction_switchpressureplate_770_0_0, &direction_switchpressureplate_770_0_0, &direction_switchpressureplate_770_0_0, &direction_switchpressureplate_770_0_0, &direction_switchpressureplate_770_0_0, &direction_switchpressureplate_770_0_0};
static Animation * anim_array_switchpressureplate_770[1] = {&anim_switchpressureplate_770_0};
static Animations anim_switchpressureplate_770 = {1, &anim_array_switchpressureplate_770[0]};
static bool anim_switchpressureplate_770_initialized;
class SwitchPressurePlate_770 : public Active
{
public:
    SwitchPressurePlate_770(int x, int y) : Active(x, y, SwitchPressurePlate_770_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Switch_PressurePlate", 20);
#endif
        this->animations = &anim_switchpressureplate_770;
        if (!anim_switchpressureplate_770_initialized) {
            anim_switchpressureplate_770_initialized = true;
            images_switchpressureplate_770_0_0[0] = get_internal_image(627);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_switchpressureplate_770(int x, int y)
{
    return new (Active::pool.create()) SwitchPressurePlate_770(x, y);
}
static Image* images_minibossironwormbase_771_0_0[1];
static Direction direction_minibossironwormbase_771_0_0 = {0, 50, 50, 0, 1, images_minibossironwormbase_771_0_0, 1};
static Animation anim_minibossironwormbase_771_0 = {&direction_minibossironwormbase_771_0_0, &direction_minibossironwormbase_771_0_0, &direction_minibossironwormbase_771_0_0, &direction_minibossironwormbase_771_0_0, &direction_minibossironwormbase_771_0_0, &direction_minibossironwormbase_771_0_0, &direction_minibossironwormbase_771_0_0, &direction_minibossironwormbase_771_0_0, &direction_minibossironwormbase_771_0_0, &direction_minibossironwormbase_771_0_0, &direction_minibossironwormbase_771_0_0, &direction_minibossironwormbase_771_0_0, &direction_minibossironwormbase_771_0_0, &direction_minibossironwormbase_771_0_0, &direction_minibossironwormbase_771_0_0, &direction_minibossironwormbase_771_0_0, NULL, &direction_minibossironwormbase_771_0_0, &direction_minibossironwormbase_771_0_0, &direction_minibossironwormbase_771_0_0, &direction_minibossironwormbase_771_0_0, &direction_minibossironwormbase_771_0_0, &direction_minibossironwormbase_771_0_0, &direction_minibossironwormbase_771_0_0, &direction_minibossironwormbase_771_0_0, &direction_minibossironwormbase_771_0_0, &direction_minibossironwormbase_771_0_0, &direction_minibossironwormbase_771_0_0, &direction_minibossironwormbase_771_0_0, &direction_minibossironwormbase_771_0_0, &direction_minibossironwormbase_771_0_0, &direction_minibossironwormbase_771_0_0};
static Animation * anim_array_minibossironwormbase_771[1] = {&anim_minibossironwormbase_771_0};
static Animations anim_minibossironwormbase_771 = {1, &anim_array_minibossironwormbase_771[0]};
static bool anim_minibossironwormbase_771_initialized;
class MinibossIronWormBase_771 : public Active
{
public:
    MinibossIronWormBase_771(int x, int y) : Active(x, y, MinibossIronWormBase_771_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Miniboss_IronWormBase", 21);
#endif
        this->animations = &anim_minibossironwormbase_771;
        if (!anim_minibossironwormbase_771_initialized) {
            anim_minibossironwormbase_771_initialized = true;
            images_minibossironwormbase_771_0_0[0] = get_internal_image(8669);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_minibossironwormbase_771(int x, int y)
{
    return new (Active::pool.create()) MinibossIronWormBase_771(x, y);
}
static Image* images_switchdoor2_772_0_0[1];
static Direction direction_switchdoor2_772_0_0 = {0, 50, 50, 0, 1, images_switchdoor2_772_0_0, 1};
static Animation anim_switchdoor2_772_0 = {&direction_switchdoor2_772_0_0, &direction_switchdoor2_772_0_0, &direction_switchdoor2_772_0_0, &direction_switchdoor2_772_0_0, &direction_switchdoor2_772_0_0, &direction_switchdoor2_772_0_0, &direction_switchdoor2_772_0_0, &direction_switchdoor2_772_0_0, &direction_switchdoor2_772_0_0, &direction_switchdoor2_772_0_0, &direction_switchdoor2_772_0_0, &direction_switchdoor2_772_0_0, &direction_switchdoor2_772_0_0, &direction_switchdoor2_772_0_0, &direction_switchdoor2_772_0_0, &direction_switchdoor2_772_0_0, NULL, &direction_switchdoor2_772_0_0, &direction_switchdoor2_772_0_0, &direction_switchdoor2_772_0_0, &direction_switchdoor2_772_0_0, &direction_switchdoor2_772_0_0, &direction_switchdoor2_772_0_0, &direction_switchdoor2_772_0_0, &direction_switchdoor2_772_0_0, &direction_switchdoor2_772_0_0, &direction_switchdoor2_772_0_0, &direction_switchdoor2_772_0_0, &direction_switchdoor2_772_0_0, &direction_switchdoor2_772_0_0, &direction_switchdoor2_772_0_0, &direction_switchdoor2_772_0_0};
static Animation * anim_array_switchdoor2_772[1] = {&anim_switchdoor2_772_0};
static Animations anim_switchdoor2_772 = {1, &anim_array_switchdoor2_772[0]};
static bool anim_switchdoor2_772_initialized;
class SwitchDoor2_772 : public Active
{
public:
    SwitchDoor2_772(int x, int y) : Active(x, y, SwitchDoor2_772_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Switch_Door 2", 13);
#endif
        this->animations = &anim_switchdoor2_772;
        if (!anim_switchdoor2_772_initialized) {
            anim_switchdoor2_772_initialized = true;
            images_switchdoor2_772_0_0[0] = get_internal_image(8671);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_switchdoor2_772(int x, int y)
{
    return new (Active::pool.create()) SwitchDoor2_772(x, y);
}
static Image* images_hazardspikesup_773_0_0[1];
static Direction direction_hazardspikesup_773_0_0 = {0, 50, 50, 0, 1, images_hazardspikesup_773_0_0, 1};
static Animation anim_hazardspikesup_773_0 = {&direction_hazardspikesup_773_0_0, &direction_hazardspikesup_773_0_0, &direction_hazardspikesup_773_0_0, &direction_hazardspikesup_773_0_0, &direction_hazardspikesup_773_0_0, &direction_hazardspikesup_773_0_0, &direction_hazardspikesup_773_0_0, &direction_hazardspikesup_773_0_0, &direction_hazardspikesup_773_0_0, &direction_hazardspikesup_773_0_0, &direction_hazardspikesup_773_0_0, &direction_hazardspikesup_773_0_0, &direction_hazardspikesup_773_0_0, &direction_hazardspikesup_773_0_0, &direction_hazardspikesup_773_0_0, &direction_hazardspikesup_773_0_0, NULL, &direction_hazardspikesup_773_0_0, &direction_hazardspikesup_773_0_0, &direction_hazardspikesup_773_0_0, &direction_hazardspikesup_773_0_0, &direction_hazardspikesup_773_0_0, &direction_hazardspikesup_773_0_0, &direction_hazardspikesup_773_0_0, &direction_hazardspikesup_773_0_0, &direction_hazardspikesup_773_0_0, &direction_hazardspikesup_773_0_0, &direction_hazardspikesup_773_0_0, &direction_hazardspikesup_773_0_0, &direction_hazardspikesup_773_0_0, &direction_hazardspikesup_773_0_0, &direction_hazardspikesup_773_0_0};
static Animation * anim_array_hazardspikesup_773[1] = {&anim_hazardspikesup_773_0};
static Animations anim_hazardspikesup_773 = {1, &anim_array_hazardspikesup_773[0]};
static bool anim_hazardspikesup_773_initialized;
class HazardSpikesUp_773 : public Active
{
public:
    HazardSpikesUp_773(int x, int y) : Active(x, y, HazardSpikesUp_773_type)
    {
        // qualifiers: 14, 16
#ifndef NDEBUG
        name = std::string("Hazard_Spikes_Up", 16);
#endif
        this->animations = &anim_hazardspikesup_773;
        if (!anim_hazardspikesup_773_initialized) {
            anim_hazardspikesup_773_initialized = true;
            images_hazardspikesup_773_0_0[0] = get_internal_image(5788);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_hazardspikesup_773(int x, int y)
{
    return new (Active::pool.create()) HazardSpikesUp_773(x, y);
}
static Image* images_hazardspikesdown_774_0_0[1];
static Direction direction_hazardspikesdown_774_0_0 = {0, 50, 50, 0, 1, images_hazardspikesdown_774_0_0, 1};
static Animation anim_hazardspikesdown_774_0 = {&direction_hazardspikesdown_774_0_0, &direction_hazardspikesdown_774_0_0, &direction_hazardspikesdown_774_0_0, &direction_hazardspikesdown_774_0_0, &direction_hazardspikesdown_774_0_0, &direction_hazardspikesdown_774_0_0, &direction_hazardspikesdown_774_0_0, &direction_hazardspikesdown_774_0_0, &direction_hazardspikesdown_774_0_0, &direction_hazardspikesdown_774_0_0, &direction_hazardspikesdown_774_0_0, &direction_hazardspikesdown_774_0_0, &direction_hazardspikesdown_774_0_0, &direction_hazardspikesdown_774_0_0, &direction_hazardspikesdown_774_0_0, &direction_hazardspikesdown_774_0_0, NULL, &direction_hazardspikesdown_774_0_0, &direction_hazardspikesdown_774_0_0, &direction_hazardspikesdown_774_0_0, &direction_hazardspikesdown_774_0_0, &direction_hazardspikesdown_774_0_0, &direction_hazardspikesdown_774_0_0, &direction_hazardspikesdown_774_0_0, &direction_hazardspikesdown_774_0_0, &direction_hazardspikesdown_774_0_0, &direction_hazardspikesdown_774_0_0, &direction_hazardspikesdown_774_0_0, &direction_hazardspikesdown_774_0_0, &direction_hazardspikesdown_774_0_0, &direction_hazardspikesdown_774_0_0, &direction_hazardspikesdown_774_0_0};
static Animation * anim_array_hazardspikesdown_774[1] = {&anim_hazardspikesdown_774_0};
static Animations anim_hazardspikesdown_774 = {1, &anim_array_hazardspikesdown_774[0]};
static bool anim_hazardspikesdown_774_initialized;
class HazardSpikesDown_774 : public Active
{
public:
    HazardSpikesDown_774(int x, int y) : Active(x, y, HazardSpikesDown_774_type)
    {
        // qualifiers: 14, 16
#ifndef NDEBUG
        name = std::string("Hazard_Spikes_Down", 18);
#endif
        this->animations = &anim_hazardspikesdown_774;
        if (!anim_hazardspikesdown_774_initialized) {
            anim_hazardspikesdown_774_initialized = true;
            images_hazardspikesdown_774_0_0[0] = get_internal_image(4398);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_hazardspikesdown_774(int x, int y)
{
    return new (Active::pool.create()) HazardSpikesDown_774(x, y);
}
static Image* images_hazardspikesleft_775_0_0[1];
static Direction direction_hazardspikesleft_775_0_0 = {0, 50, 50, 0, 1, images_hazardspikesleft_775_0_0, 1};
static Animation anim_hazardspikesleft_775_0 = {&direction_hazardspikesleft_775_0_0, &direction_hazardspikesleft_775_0_0, &direction_hazardspikesleft_775_0_0, &direction_hazardspikesleft_775_0_0, &direction_hazardspikesleft_775_0_0, &direction_hazardspikesleft_775_0_0, &direction_hazardspikesleft_775_0_0, &direction_hazardspikesleft_775_0_0, &direction_hazardspikesleft_775_0_0, &direction_hazardspikesleft_775_0_0, &direction_hazardspikesleft_775_0_0, &direction_hazardspikesleft_775_0_0, &direction_hazardspikesleft_775_0_0, &direction_hazardspikesleft_775_0_0, &direction_hazardspikesleft_775_0_0, &direction_hazardspikesleft_775_0_0, NULL, &direction_hazardspikesleft_775_0_0, &direction_hazardspikesleft_775_0_0, &direction_hazardspikesleft_775_0_0, &direction_hazardspikesleft_775_0_0, &direction_hazardspikesleft_775_0_0, &direction_hazardspikesleft_775_0_0, &direction_hazardspikesleft_775_0_0, &direction_hazardspikesleft_775_0_0, &direction_hazardspikesleft_775_0_0, &direction_hazardspikesleft_775_0_0, &direction_hazardspikesleft_775_0_0, &direction_hazardspikesleft_775_0_0, &direction_hazardspikesleft_775_0_0, &direction_hazardspikesleft_775_0_0, &direction_hazardspikesleft_775_0_0};
static Animation * anim_array_hazardspikesleft_775[1] = {&anim_hazardspikesleft_775_0};
static Animations anim_hazardspikesleft_775 = {1, &anim_array_hazardspikesleft_775[0]};
static bool anim_hazardspikesleft_775_initialized;
class HazardSpikesLeft_775 : public Active
{
public:
    HazardSpikesLeft_775(int x, int y) : Active(x, y, HazardSpikesLeft_775_type)
    {
        // qualifiers: 14, 16
#ifndef NDEBUG
        name = std::string("Hazard_Spikes_Left", 18);
#endif
        this->animations = &anim_hazardspikesleft_775;
        if (!anim_hazardspikesleft_775_initialized) {
            anim_hazardspikesleft_775_initialized = true;
            images_hazardspikesleft_775_0_0[0] = get_internal_image(7417);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_hazardspikesleft_775(int x, int y)
{
    return new (Active::pool.create()) HazardSpikesLeft_775(x, y);
}
static Image* images_hazardspikesright_776_0_0[1];
static Direction direction_hazardspikesright_776_0_0 = {0, 50, 50, 0, 1, images_hazardspikesright_776_0_0, 1};
static Animation anim_hazardspikesright_776_0 = {&direction_hazardspikesright_776_0_0, &direction_hazardspikesright_776_0_0, &direction_hazardspikesright_776_0_0, &direction_hazardspikesright_776_0_0, &direction_hazardspikesright_776_0_0, &direction_hazardspikesright_776_0_0, &direction_hazardspikesright_776_0_0, &direction_hazardspikesright_776_0_0, &direction_hazardspikesright_776_0_0, &direction_hazardspikesright_776_0_0, &direction_hazardspikesright_776_0_0, &direction_hazardspikesright_776_0_0, &direction_hazardspikesright_776_0_0, &direction_hazardspikesright_776_0_0, &direction_hazardspikesright_776_0_0, &direction_hazardspikesright_776_0_0, NULL, &direction_hazardspikesright_776_0_0, &direction_hazardspikesright_776_0_0, &direction_hazardspikesright_776_0_0, &direction_hazardspikesright_776_0_0, &direction_hazardspikesright_776_0_0, &direction_hazardspikesright_776_0_0, &direction_hazardspikesright_776_0_0, &direction_hazardspikesright_776_0_0, &direction_hazardspikesright_776_0_0, &direction_hazardspikesright_776_0_0, &direction_hazardspikesright_776_0_0, &direction_hazardspikesright_776_0_0, &direction_hazardspikesright_776_0_0, &direction_hazardspikesright_776_0_0, &direction_hazardspikesright_776_0_0};
static Animation * anim_array_hazardspikesright_776[1] = {&anim_hazardspikesright_776_0};
static Animations anim_hazardspikesright_776 = {1, &anim_array_hazardspikesright_776[0]};
static bool anim_hazardspikesright_776_initialized;
class HazardSpikesRight_776 : public Active
{
public:
    HazardSpikesRight_776(int x, int y) : Active(x, y, HazardSpikesRight_776_type)
    {
        // qualifiers: 14, 16
#ifndef NDEBUG
        name = std::string("Hazard_Spikes_Right", 19);
#endif
        this->animations = &anim_hazardspikesright_776;
        if (!anim_hazardspikesright_776_initialized) {
            anim_hazardspikesright_776_initialized = true;
            images_hazardspikesright_776_0_0[0] = get_internal_image(8393);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_hazardspikesright_776(int x, int y)
{
    return new (Active::pool.create()) HazardSpikesRight_776(x, y);
}
class GUIAir_777 : public Counter
{
public:
    GUIAir_777(int x, int y) : Counter(x, y, GUIAir_777_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("GUI_Air", 7);
#endif
        flags &= ~SCROLL;
        width = 96;
        height = 32;
        type = ANIMATION_COUNTER;
        static Image * counter_images[12];
        static bool initialized = false;
        if (!initialized) {
            initialized = true;
            counter_images[0] = get_internal_image(4769);
            counter_images[1] = get_internal_image(10625);
            counter_images[2] = get_internal_image(10630);
            counter_images[3] = get_internal_image(10631);
            counter_images[4] = get_internal_image(10633);
            counter_images[5] = get_internal_image(10637);
            counter_images[6] = get_internal_image(10634);
            counter_images[7] = get_internal_image(10641);
            counter_images[8] = get_internal_image(10643);
            counter_images[9] = get_internal_image(10644);
            counter_images[10] = get_internal_image(10674);
            counter_images[11] = get_internal_image(10675);
        }
        images = (Image**)&counter_images;
        image_count = 12;
        minimum = 0;
        maximum = 11;
        if (global_data_18_gui_air.init)
            set(global_data_18_gui_air.value);
        else
            set(11);
    }
    ~GUIAir_777()
    {
        global_data_18_gui_air.init = true;
        global_data_18_gui_air.value = value;
    }
    void dealloc()
    {
        this->GUIAir_777::~GUIAir_777();
        Counter::pool.destroy(this);
    }
};
FrameObject * create_guiair_777(int x, int y)
{
    return new (Counter::pool.create()) GUIAir_777(x, y);
}
static Image* images_levelcardintro3_778_0_0[9];
static Direction direction_levelcardintro3_778_0_0 = {0, 0, 0, 0, 1, images_levelcardintro3_778_0_0, 9};
static Animation anim_levelcardintro3_778_0 = {&direction_levelcardintro3_778_0_0, &direction_levelcardintro3_778_0_0, &direction_levelcardintro3_778_0_0, &direction_levelcardintro3_778_0_0, &direction_levelcardintro3_778_0_0, &direction_levelcardintro3_778_0_0, &direction_levelcardintro3_778_0_0, &direction_levelcardintro3_778_0_0, &direction_levelcardintro3_778_0_0, &direction_levelcardintro3_778_0_0, &direction_levelcardintro3_778_0_0, &direction_levelcardintro3_778_0_0, &direction_levelcardintro3_778_0_0, &direction_levelcardintro3_778_0_0, &direction_levelcardintro3_778_0_0, &direction_levelcardintro3_778_0_0, NULL, &direction_levelcardintro3_778_0_0, &direction_levelcardintro3_778_0_0, &direction_levelcardintro3_778_0_0, &direction_levelcardintro3_778_0_0, &direction_levelcardintro3_778_0_0, &direction_levelcardintro3_778_0_0, &direction_levelcardintro3_778_0_0, &direction_levelcardintro3_778_0_0, &direction_levelcardintro3_778_0_0, &direction_levelcardintro3_778_0_0, &direction_levelcardintro3_778_0_0, &direction_levelcardintro3_778_0_0, &direction_levelcardintro3_778_0_0, &direction_levelcardintro3_778_0_0, &direction_levelcardintro3_778_0_0};
static Animation * anim_array_levelcardintro3_778[1] = {&anim_levelcardintro3_778_0};
static Animations anim_levelcardintro3_778 = {1, &anim_array_levelcardintro3_778[0]};
static bool anim_levelcardintro3_778_initialized;
class LevelCardIntro3_778 : public Active
{
public:
    LevelCardIntro3_778(int x, int y) : Active(x, y, LevelCardIntro3_778_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("LevelCard_Intro 3", 17);
#endif
        flags &= ~SCROLL;
        this->animations = &anim_levelcardintro3_778;
        if (!anim_levelcardintro3_778_initialized) {
            anim_levelcardintro3_778_initialized = true;
            images_levelcardintro3_778_0_0[0] = get_internal_image(2816);
            images_levelcardintro3_778_0_0[1] = get_internal_image(181);
            images_levelcardintro3_778_0_0[2] = get_internal_image(6435);
            images_levelcardintro3_778_0_0[3] = get_internal_image(1491);
            images_levelcardintro3_778_0_0[4] = get_internal_image(189);
            images_levelcardintro3_778_0_0[5] = get_internal_image(1337);
            images_levelcardintro3_778_0_0[6] = get_internal_image(1171);
            images_levelcardintro3_778_0_0[7] = get_internal_image(1174);
            images_levelcardintro3_778_0_0[8] = get_internal_image(1067);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        set_direction(8);
        movement = new BallMovement(this);
        movement->index = 0;
        ((BallMovement*)movement)->set_max_speed(50);
        ((BallMovement*)movement)->set_deceleration(0);
        ((BallMovement*)movement)->randomizer = 20;
        ((BallMovement*)movement)->init();
        create_alterables();
    }
};
FrameObject * create_levelcardintro3_778(int x, int y)
{
    return new (Active::pool.create()) LevelCardIntro3_778(x, y);
}
static Image* images_levelcardintro2_779_0_0[16];
static Direction direction_levelcardintro2_779_0_0 = {0, 0, 0, 0, 1, images_levelcardintro2_779_0_0, 16};
static Animation anim_levelcardintro2_779_0 = {&direction_levelcardintro2_779_0_0, &direction_levelcardintro2_779_0_0, &direction_levelcardintro2_779_0_0, &direction_levelcardintro2_779_0_0, &direction_levelcardintro2_779_0_0, &direction_levelcardintro2_779_0_0, &direction_levelcardintro2_779_0_0, &direction_levelcardintro2_779_0_0, &direction_levelcardintro2_779_0_0, &direction_levelcardintro2_779_0_0, &direction_levelcardintro2_779_0_0, &direction_levelcardintro2_779_0_0, &direction_levelcardintro2_779_0_0, &direction_levelcardintro2_779_0_0, &direction_levelcardintro2_779_0_0, &direction_levelcardintro2_779_0_0, NULL, &direction_levelcardintro2_779_0_0, &direction_levelcardintro2_779_0_0, &direction_levelcardintro2_779_0_0, &direction_levelcardintro2_779_0_0, &direction_levelcardintro2_779_0_0, &direction_levelcardintro2_779_0_0, &direction_levelcardintro2_779_0_0, &direction_levelcardintro2_779_0_0, &direction_levelcardintro2_779_0_0, &direction_levelcardintro2_779_0_0, &direction_levelcardintro2_779_0_0, &direction_levelcardintro2_779_0_0, &direction_levelcardintro2_779_0_0, &direction_levelcardintro2_779_0_0, &direction_levelcardintro2_779_0_0};
static Animation * anim_array_levelcardintro2_779[1] = {&anim_levelcardintro2_779_0};
static Animations anim_levelcardintro2_779 = {1, &anim_array_levelcardintro2_779[0]};
static bool anim_levelcardintro2_779_initialized;
class LevelCardIntro2_779 : public Active
{
public:
    LevelCardIntro2_779(int x, int y) : Active(x, y, LevelCardIntro2_779_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("LevelCard_Intro 2", 17);
#endif
        flags &= ~SCROLL;
        this->animations = &anim_levelcardintro2_779;
        if (!anim_levelcardintro2_779_initialized) {
            anim_levelcardintro2_779_initialized = true;
            images_levelcardintro2_779_0_0[0] = get_internal_image(2814);
            images_levelcardintro2_779_0_0[1] = get_internal_image(166);
            images_levelcardintro2_779_0_0[2] = get_internal_image(306);
            images_levelcardintro2_779_0_0[3] = get_internal_image(7136);
            images_levelcardintro2_779_0_0[4] = get_internal_image(1716);
            images_levelcardintro2_779_0_0[5] = get_internal_image(1579);
            images_levelcardintro2_779_0_0[6] = get_internal_image(11060);
            images_levelcardintro2_779_0_0[7] = get_internal_image(13033);
            images_levelcardintro2_779_0_0[8] = get_internal_image(12980);
            images_levelcardintro2_779_0_0[9] = get_internal_image(12978);
            images_levelcardintro2_779_0_0[10] = get_internal_image(12978);
            images_levelcardintro2_779_0_0[11] = get_internal_image(1108);
            images_levelcardintro2_779_0_0[12] = get_internal_image(1076);
            images_levelcardintro2_779_0_0[13] = get_internal_image(1074);
            images_levelcardintro2_779_0_0[14] = get_internal_image(1071);
            images_levelcardintro2_779_0_0[15] = get_internal_image(13392);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        set_direction(8);
        movement = new BallMovement(this);
        movement->index = 0;
        ((BallMovement*)movement)->set_max_speed(50);
        ((BallMovement*)movement)->set_deceleration(0);
        ((BallMovement*)movement)->randomizer = 20;
        ((BallMovement*)movement)->init();
        create_alterables();
    }
};
FrameObject * create_levelcardintro2_779(int x, int y)
{
    return new (Active::pool.create()) LevelCardIntro2_779(x, y);
}
class LevelParallaxPiece8_780 : public SystemBox
{
public:
    LevelParallaxPiece8_780(int x, int y) : SystemBox(x, y, LevelParallaxPiece8_780_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 8", 22);
#endif
        flags |= BACKGROUND;
        width = 128;
        height = 1105;
        image = get_internal_image(8272);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece8_780(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece8_780(x, y);
}
class LevelParallaxPiece9_781 : public SystemBox
{
public:
    LevelParallaxPiece9_781(int x, int y) : SystemBox(x, y, LevelParallaxPiece9_781_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 9", 22);
#endif
        flags |= BACKGROUND;
        width = 128;
        height = 1105;
        image = get_internal_image(3471);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece9_781(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece9_781(x, y);
}
class LevelParallaxPiece7_782 : public SystemBox
{
public:
    LevelParallaxPiece7_782(int x, int y) : SystemBox(x, y, LevelParallaxPiece7_782_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 7", 22);
#endif
        flags |= BACKGROUND;
        width = 256;
        height = 1105;
        image = get_internal_image(4860);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece7_782(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece7_782(x, y);
}
class LevelParallaxPiece10_783 : public SystemBox
{
public:
    LevelParallaxPiece10_783(int x, int y) : SystemBox(x, y, LevelParallaxPiece10_783_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 10", 23);
#endif
        flags |= BACKGROUND;
        width = 256;
        height = 1105;
        image = get_internal_image(3019);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece10_783(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece10_783(x, y);
}
static Image* images_gimmickswingbase_784_0_0[1];
static Direction direction_gimmickswingbase_784_0_0 = {0, 50, 50, 0, 1, images_gimmickswingbase_784_0_0, 1};
static Animation anim_gimmickswingbase_784_0 = {&direction_gimmickswingbase_784_0_0, &direction_gimmickswingbase_784_0_0, &direction_gimmickswingbase_784_0_0, &direction_gimmickswingbase_784_0_0, &direction_gimmickswingbase_784_0_0, &direction_gimmickswingbase_784_0_0, &direction_gimmickswingbase_784_0_0, &direction_gimmickswingbase_784_0_0, &direction_gimmickswingbase_784_0_0, &direction_gimmickswingbase_784_0_0, &direction_gimmickswingbase_784_0_0, &direction_gimmickswingbase_784_0_0, &direction_gimmickswingbase_784_0_0, &direction_gimmickswingbase_784_0_0, &direction_gimmickswingbase_784_0_0, &direction_gimmickswingbase_784_0_0, NULL, &direction_gimmickswingbase_784_0_0, &direction_gimmickswingbase_784_0_0, &direction_gimmickswingbase_784_0_0, &direction_gimmickswingbase_784_0_0, &direction_gimmickswingbase_784_0_0, &direction_gimmickswingbase_784_0_0, &direction_gimmickswingbase_784_0_0, &direction_gimmickswingbase_784_0_0, &direction_gimmickswingbase_784_0_0, &direction_gimmickswingbase_784_0_0, &direction_gimmickswingbase_784_0_0, &direction_gimmickswingbase_784_0_0, &direction_gimmickswingbase_784_0_0, &direction_gimmickswingbase_784_0_0, &direction_gimmickswingbase_784_0_0};
static Animation * anim_array_gimmickswingbase_784[1] = {&anim_gimmickswingbase_784_0};
static Animations anim_gimmickswingbase_784 = {1, &anim_array_gimmickswingbase_784[0]};
static bool anim_gimmickswingbase_784_initialized;
class GimmickSwingBase_784 : public Active
{
public:
    GimmickSwingBase_784(int x, int y) : Active(x, y, GimmickSwingBase_784_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_Swing_Base", 18);
#endif
        this->animations = &anim_gimmickswingbase_784;
        if (!anim_gimmickswingbase_784_initialized) {
            anim_gimmickswingbase_784_initialized = true;
            images_gimmickswingbase_784_0_0[0] = get_internal_image(7952);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickswingbase_784(int x, int y)
{
    return new (Active::pool.create()) GimmickSwingBase_784(x, y);
}
static Image* images_gimmickswingchain_785_0_0[1];
static Direction direction_gimmickswingchain_785_0_0 = {0, 50, 50, 0, 1, images_gimmickswingchain_785_0_0, 1};
static Animation anim_gimmickswingchain_785_0 = {&direction_gimmickswingchain_785_0_0, &direction_gimmickswingchain_785_0_0, &direction_gimmickswingchain_785_0_0, &direction_gimmickswingchain_785_0_0, &direction_gimmickswingchain_785_0_0, &direction_gimmickswingchain_785_0_0, &direction_gimmickswingchain_785_0_0, &direction_gimmickswingchain_785_0_0, &direction_gimmickswingchain_785_0_0, &direction_gimmickswingchain_785_0_0, &direction_gimmickswingchain_785_0_0, &direction_gimmickswingchain_785_0_0, &direction_gimmickswingchain_785_0_0, &direction_gimmickswingchain_785_0_0, &direction_gimmickswingchain_785_0_0, &direction_gimmickswingchain_785_0_0, NULL, &direction_gimmickswingchain_785_0_0, &direction_gimmickswingchain_785_0_0, &direction_gimmickswingchain_785_0_0, &direction_gimmickswingchain_785_0_0, &direction_gimmickswingchain_785_0_0, &direction_gimmickswingchain_785_0_0, &direction_gimmickswingchain_785_0_0, &direction_gimmickswingchain_785_0_0, &direction_gimmickswingchain_785_0_0, &direction_gimmickswingchain_785_0_0, &direction_gimmickswingchain_785_0_0, &direction_gimmickswingchain_785_0_0, &direction_gimmickswingchain_785_0_0, &direction_gimmickswingchain_785_0_0, &direction_gimmickswingchain_785_0_0};
static Animation * anim_array_gimmickswingchain_785[1] = {&anim_gimmickswingchain_785_0};
static Animations anim_gimmickswingchain_785 = {1, &anim_array_gimmickswingchain_785[0]};
static bool anim_gimmickswingchain_785_initialized;
class GimmickSwingChain_785 : public Active
{
public:
    GimmickSwingChain_785(int x, int y) : Active(x, y, GimmickSwingChain_785_type)
    {
        // qualifiers: 41
#ifndef NDEBUG
        name = std::string("Gimmick_Swing_Chain", 19);
#endif
        this->animations = &anim_gimmickswingchain_785;
        if (!anim_gimmickswingchain_785_initialized) {
            anim_gimmickswingchain_785_initialized = true;
            images_gimmickswingchain_785_0_0[0] = get_internal_image(8313);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickswingchain_785(int x, int y)
{
    return new (Active::pool.create()) GimmickSwingChain_785(x, y);
}
static Image* images_gimmickswingplatform_786_0_0[1];
static Direction direction_gimmickswingplatform_786_0_0 = {0, 50, 50, 0, 1, images_gimmickswingplatform_786_0_0, 1};
static Animation anim_gimmickswingplatform_786_0 = {&direction_gimmickswingplatform_786_0_0, &direction_gimmickswingplatform_786_0_0, &direction_gimmickswingplatform_786_0_0, &direction_gimmickswingplatform_786_0_0, &direction_gimmickswingplatform_786_0_0, &direction_gimmickswingplatform_786_0_0, &direction_gimmickswingplatform_786_0_0, &direction_gimmickswingplatform_786_0_0, &direction_gimmickswingplatform_786_0_0, &direction_gimmickswingplatform_786_0_0, &direction_gimmickswingplatform_786_0_0, &direction_gimmickswingplatform_786_0_0, &direction_gimmickswingplatform_786_0_0, &direction_gimmickswingplatform_786_0_0, &direction_gimmickswingplatform_786_0_0, &direction_gimmickswingplatform_786_0_0, NULL, &direction_gimmickswingplatform_786_0_0, &direction_gimmickswingplatform_786_0_0, &direction_gimmickswingplatform_786_0_0, &direction_gimmickswingplatform_786_0_0, &direction_gimmickswingplatform_786_0_0, &direction_gimmickswingplatform_786_0_0, &direction_gimmickswingplatform_786_0_0, &direction_gimmickswingplatform_786_0_0, &direction_gimmickswingplatform_786_0_0, &direction_gimmickswingplatform_786_0_0, &direction_gimmickswingplatform_786_0_0, &direction_gimmickswingplatform_786_0_0, &direction_gimmickswingplatform_786_0_0, &direction_gimmickswingplatform_786_0_0, &direction_gimmickswingplatform_786_0_0};
static Animation * anim_array_gimmickswingplatform_786[1] = {&anim_gimmickswingplatform_786_0};
static Animations anim_gimmickswingplatform_786 = {1, &anim_array_gimmickswingplatform_786[0]};
static bool anim_gimmickswingplatform_786_initialized;
class GimmickSwingPlatform_786 : public Active
{
public:
    GimmickSwingPlatform_786(int x, int y) : Active(x, y, GimmickSwingPlatform_786_type)
    {
        // qualifiers: 15, 16, 41, 42
#ifndef NDEBUG
        name = std::string("Gimmick_Swing_Platform", 22);
#endif
        this->animations = &anim_gimmickswingplatform_786;
        if (!anim_gimmickswingplatform_786_initialized) {
            anim_gimmickswingplatform_786_initialized = true;
            images_gimmickswingplatform_786_0_0[0] = get_internal_image(8269);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickswingplatform_786(int x, int y)
{
    return new (Active::pool.create()) GimmickSwingPlatform_786(x, y);
}
static Image* images_mediumbubble_787_0_0[4];
static Direction direction_mediumbubble_787_0_0 = {0, 0, 0, 3, 1, images_mediumbubble_787_0_0, 4};
static Animation anim_mediumbubble_787_0 = {&direction_mediumbubble_787_0_0, &direction_mediumbubble_787_0_0, &direction_mediumbubble_787_0_0, &direction_mediumbubble_787_0_0, &direction_mediumbubble_787_0_0, &direction_mediumbubble_787_0_0, &direction_mediumbubble_787_0_0, &direction_mediumbubble_787_0_0, &direction_mediumbubble_787_0_0, &direction_mediumbubble_787_0_0, &direction_mediumbubble_787_0_0, &direction_mediumbubble_787_0_0, &direction_mediumbubble_787_0_0, &direction_mediumbubble_787_0_0, &direction_mediumbubble_787_0_0, &direction_mediumbubble_787_0_0, NULL, &direction_mediumbubble_787_0_0, &direction_mediumbubble_787_0_0, &direction_mediumbubble_787_0_0, &direction_mediumbubble_787_0_0, &direction_mediumbubble_787_0_0, &direction_mediumbubble_787_0_0, &direction_mediumbubble_787_0_0, &direction_mediumbubble_787_0_0, &direction_mediumbubble_787_0_0, &direction_mediumbubble_787_0_0, &direction_mediumbubble_787_0_0, &direction_mediumbubble_787_0_0, &direction_mediumbubble_787_0_0, &direction_mediumbubble_787_0_0, &direction_mediumbubble_787_0_0};
static Animation * anim_array_mediumbubble_787[1] = {&anim_mediumbubble_787_0};
static Animations anim_mediumbubble_787 = {1, &anim_array_mediumbubble_787[0]};
static bool anim_mediumbubble_787_initialized;
class MediumBubble_787 : public Active
{
public:
    MediumBubble_787(int x, int y) : Active(x, y, MediumBubble_787_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Medium Bubble", 13);
#endif
        this->animations = &anim_mediumbubble_787;
        if (!anim_mediumbubble_787_initialized) {
            anim_mediumbubble_787_initialized = true;
            images_mediumbubble_787_0_0[0] = get_internal_image(1535);
            images_mediumbubble_787_0_0[1] = get_internal_image(3635);
            images_mediumbubble_787_0_0[2] = get_internal_image(1788);
            images_mediumbubble_787_0_0[3] = get_internal_image(965);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        set_direction(24);
        create_alterables();
        alterables->values.set(3, -1);
    }
};
FrameObject * create_mediumbubble_787(int x, int y)
{
    return new (Active::pool.create()) MediumBubble_787(x, y);
}
class AquaBrickBack2_788 : public Backdrop
{
public:
    AquaBrickBack2_788(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaBrickBack 2", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUABRICKBACK_2
        manager.frame->back_instances[BACK_ID_AQUABRICKBACK_2].push_back(this);
#endif
        image = get_internal_image(4879);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_aquabrickback2_788(int x, int y)
{
    return new (Backdrop::pool.create()) AquaBrickBack2_788(x, y);
}
static Image* images_sign_789_0_0[1];
static Direction direction_sign_789_0_0 = {0, 50, 50, 0, -1, images_sign_789_0_0, 1};
static Animation anim_sign_789_0 = {&direction_sign_789_0_0, &direction_sign_789_0_0, &direction_sign_789_0_0, &direction_sign_789_0_0, &direction_sign_789_0_0, &direction_sign_789_0_0, &direction_sign_789_0_0, &direction_sign_789_0_0, &direction_sign_789_0_0, &direction_sign_789_0_0, &direction_sign_789_0_0, &direction_sign_789_0_0, &direction_sign_789_0_0, &direction_sign_789_0_0, &direction_sign_789_0_0, &direction_sign_789_0_0, NULL, &direction_sign_789_0_0, &direction_sign_789_0_0, &direction_sign_789_0_0, &direction_sign_789_0_0, &direction_sign_789_0_0, &direction_sign_789_0_0, &direction_sign_789_0_0, &direction_sign_789_0_0, &direction_sign_789_0_0, &direction_sign_789_0_0, &direction_sign_789_0_0, &direction_sign_789_0_0, &direction_sign_789_0_0, &direction_sign_789_0_0, &direction_sign_789_0_0};
static Image* images_sign_789_1_0[16];
static Direction direction_sign_789_1_0 = {0, 100, 100, 0, -1, images_sign_789_1_0, 16};
static Image* images_sign_789_1_8[4];
static Direction direction_sign_789_1_8 = {8, 50, 50, 0, 1, images_sign_789_1_8, 4};
static Animation anim_sign_789_1 = {&direction_sign_789_1_0, &direction_sign_789_1_0, &direction_sign_789_1_0, &direction_sign_789_1_0, NULL, &direction_sign_789_1_8, &direction_sign_789_1_8, &direction_sign_789_1_8, &direction_sign_789_1_8, &direction_sign_789_1_8, &direction_sign_789_1_8, &direction_sign_789_1_8, &direction_sign_789_1_8, &direction_sign_789_1_8, &direction_sign_789_1_8, &direction_sign_789_1_8, &direction_sign_789_1_8, &direction_sign_789_1_8, &direction_sign_789_1_8, &direction_sign_789_1_8, NULL, &direction_sign_789_1_0, &direction_sign_789_1_0, &direction_sign_789_1_0, &direction_sign_789_1_0, &direction_sign_789_1_0, &direction_sign_789_1_0, &direction_sign_789_1_0, &direction_sign_789_1_0, &direction_sign_789_1_0, &direction_sign_789_1_0, &direction_sign_789_1_0};
static Image* images_sign_789_12_0[1];
static Direction direction_sign_789_12_0 = {0, 50, 50, 0, -1, images_sign_789_12_0, 1};
static Image* images_sign_789_12_2[1];
static Direction direction_sign_789_12_2 = {2, 50, 50, 0, -1, images_sign_789_12_2, 1};
static Image* images_sign_789_12_8[1];
static Direction direction_sign_789_12_8 = {8, 50, 50, 0, -1, images_sign_789_12_8, 1};
static Animation anim_sign_789_12 = {&direction_sign_789_12_0, NULL, &direction_sign_789_12_2, &direction_sign_789_12_2, &direction_sign_789_12_2, NULL, &direction_sign_789_12_8, &direction_sign_789_12_8, &direction_sign_789_12_8, &direction_sign_789_12_8, &direction_sign_789_12_8, &direction_sign_789_12_8, &direction_sign_789_12_8, &direction_sign_789_12_8, &direction_sign_789_12_8, &direction_sign_789_12_8, &direction_sign_789_12_8, &direction_sign_789_12_8, &direction_sign_789_12_8, &direction_sign_789_12_8, NULL, &direction_sign_789_12_0, &direction_sign_789_12_0, &direction_sign_789_12_0, &direction_sign_789_12_0, &direction_sign_789_12_0, &direction_sign_789_12_0, &direction_sign_789_12_0, &direction_sign_789_12_0, &direction_sign_789_12_0, &direction_sign_789_12_0, &direction_sign_789_12_0};
static Animation * anim_array_sign_789[13] = {&anim_sign_789_0, &anim_sign_789_1, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_sign_789_12};
static Animations anim_sign_789 = {13, &anim_array_sign_789[0]};
static bool anim_sign_789_initialized;
class Sign_789 : public Active
{
public:
    Sign_789(int x, int y) : Active(x, y, Sign_789_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Sign", 4);
#endif
        set_visible(false);
        this->animations = &anim_sign_789;
        if (!anim_sign_789_initialized) {
            anim_sign_789_initialized = true;
            images_sign_789_0_0[0] = get_internal_image(2354);
            images_sign_789_1_0[0] = get_internal_image(2354);
            images_sign_789_1_0[1] = get_internal_image(2300);
            images_sign_789_1_0[2] = get_internal_image(2317);
            images_sign_789_1_0[3] = get_internal_image(2319);
            images_sign_789_1_0[4] = get_internal_image(2313);
            images_sign_789_1_0[5] = get_internal_image(2321);
            images_sign_789_1_0[6] = get_internal_image(2355);
            images_sign_789_1_0[7] = get_internal_image(2312);
            images_sign_789_1_0[8] = get_internal_image(2356);
            images_sign_789_1_0[9] = get_internal_image(2315);
            images_sign_789_1_0[10] = get_internal_image(2357);
            images_sign_789_1_0[11] = get_internal_image(2323);
            images_sign_789_1_0[12] = get_internal_image(2348);
            images_sign_789_1_0[13] = get_internal_image(2322);
            images_sign_789_1_0[14] = get_internal_image(2358);
            images_sign_789_1_0[15] = get_internal_image(2316);
            images_sign_789_1_8[0] = get_internal_image(2334);
            images_sign_789_1_8[1] = get_internal_image(2335);
            images_sign_789_1_8[2] = get_internal_image(2348);
            images_sign_789_1_8[3] = get_internal_image(2350);
            images_sign_789_12_0[0] = get_internal_image(5152);
            images_sign_789_12_2[0] = get_internal_image(1188);
            images_sign_789_12_8[0] = get_internal_image(5151);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_sign_789(int x, int y)
{
    return new (Active::pool.create()) Sign_789(x, y);
}
static Image* images_levelcrusher1_790_0_0[1];
static Direction direction_levelcrusher1_790_0_0 = {0, 0, 0, 0, 1, images_levelcrusher1_790_0_0, 1};
static Animation anim_levelcrusher1_790_0 = {&direction_levelcrusher1_790_0_0, &direction_levelcrusher1_790_0_0, &direction_levelcrusher1_790_0_0, &direction_levelcrusher1_790_0_0, &direction_levelcrusher1_790_0_0, &direction_levelcrusher1_790_0_0, &direction_levelcrusher1_790_0_0, &direction_levelcrusher1_790_0_0, &direction_levelcrusher1_790_0_0, &direction_levelcrusher1_790_0_0, &direction_levelcrusher1_790_0_0, &direction_levelcrusher1_790_0_0, &direction_levelcrusher1_790_0_0, &direction_levelcrusher1_790_0_0, &direction_levelcrusher1_790_0_0, &direction_levelcrusher1_790_0_0, NULL, &direction_levelcrusher1_790_0_0, &direction_levelcrusher1_790_0_0, &direction_levelcrusher1_790_0_0, &direction_levelcrusher1_790_0_0, &direction_levelcrusher1_790_0_0, &direction_levelcrusher1_790_0_0, &direction_levelcrusher1_790_0_0, &direction_levelcrusher1_790_0_0, &direction_levelcrusher1_790_0_0, &direction_levelcrusher1_790_0_0, &direction_levelcrusher1_790_0_0, &direction_levelcrusher1_790_0_0, &direction_levelcrusher1_790_0_0, &direction_levelcrusher1_790_0_0, &direction_levelcrusher1_790_0_0};
static Animation * anim_array_levelcrusher1_790[1] = {&anim_levelcrusher1_790_0};
static Animations anim_levelcrusher1_790 = {1, &anim_array_levelcrusher1_790[0]};
static bool anim_levelcrusher1_790_initialized;
class LevelCrusher1_790 : public Active
{
public:
    LevelCrusher1_790(int x, int y) : Active(x, y, LevelCrusher1_790_type)
    {
        // qualifiers: 14, 19, 20
#ifndef NDEBUG
        name = std::string("Level_Crusher 1", 15);
#endif
        this->animations = &anim_levelcrusher1_790;
        if (!anim_levelcrusher1_790_initialized) {
            anim_levelcrusher1_790_initialized = true;
            images_levelcrusher1_790_0_0[0] = get_internal_image(3840);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(5, 1);
        alterables->values.set(6, 96);
    }
};
FrameObject * create_levelcrusher1_790(int x, int y)
{
    return new (Active::pool.create()) LevelCrusher1_790(x, y);
}
static Image* images_waterjetmaker_791_0_0[1];
static Direction direction_waterjetmaker_791_0_0 = {0, 100, 100, 0, -1, images_waterjetmaker_791_0_0, 1};
static Animation anim_waterjetmaker_791_0 = {&direction_waterjetmaker_791_0_0, &direction_waterjetmaker_791_0_0, &direction_waterjetmaker_791_0_0, &direction_waterjetmaker_791_0_0, &direction_waterjetmaker_791_0_0, &direction_waterjetmaker_791_0_0, &direction_waterjetmaker_791_0_0, &direction_waterjetmaker_791_0_0, &direction_waterjetmaker_791_0_0, &direction_waterjetmaker_791_0_0, &direction_waterjetmaker_791_0_0, &direction_waterjetmaker_791_0_0, &direction_waterjetmaker_791_0_0, &direction_waterjetmaker_791_0_0, &direction_waterjetmaker_791_0_0, &direction_waterjetmaker_791_0_0, NULL, &direction_waterjetmaker_791_0_0, &direction_waterjetmaker_791_0_0, &direction_waterjetmaker_791_0_0, &direction_waterjetmaker_791_0_0, &direction_waterjetmaker_791_0_0, &direction_waterjetmaker_791_0_0, &direction_waterjetmaker_791_0_0, &direction_waterjetmaker_791_0_0, &direction_waterjetmaker_791_0_0, &direction_waterjetmaker_791_0_0, &direction_waterjetmaker_791_0_0, &direction_waterjetmaker_791_0_0, &direction_waterjetmaker_791_0_0, &direction_waterjetmaker_791_0_0, &direction_waterjetmaker_791_0_0};
static Animation * anim_array_waterjetmaker_791[1] = {&anim_waterjetmaker_791_0};
static Animations anim_waterjetmaker_791 = {1, &anim_array_waterjetmaker_791[0]};
static bool anim_waterjetmaker_791_initialized;
class WaterJetMaker_791 : public Active
{
public:
    WaterJetMaker_791(int x, int y) : Active(x, y, WaterJetMaker_791_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("WaterJet_Maker", 14);
#endif
        this->animations = &anim_waterjetmaker_791;
        if (!anim_waterjetmaker_791_initialized) {
            anim_waterjetmaker_791_initialized = true;
            images_waterjetmaker_791_0_0[0] = get_internal_image(7950);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_waterjetmaker_791(int x, int y)
{
    return new (Active::pool.create()) WaterJetMaker_791(x, y);
}
class AquaSign1_792 : public Backdrop
{
public:
    AquaSign1_792(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Aqua_Sign 1", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUA_SIGN_1
        manager.frame->back_instances[BACK_ID_AQUA_SIGN_1].push_back(this);
#endif
        image = get_internal_image(4856);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_aquasign1_792(int x, int y)
{
    return new (Backdrop::pool.create()) AquaSign1_792(x, y);
}
class AquaSign2_793 : public Backdrop
{
public:
    AquaSign2_793(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Aqua_Sign 2", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUA_SIGN_2
        manager.frame->back_instances[BACK_ID_AQUA_SIGN_2].push_back(this);
#endif
        image = get_internal_image(4857);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_aquasign2_793(int x, int y)
{
    return new (Backdrop::pool.create()) AquaSign2_793(x, y);
}
class AquaLargePipe4_794 : public Backdrop
{
public:
    AquaLargePipe4_794(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaLargePipe 4", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUALARGEPIPE_4
        manager.frame->back_instances[BACK_ID_AQUALARGEPIPE_4].push_back(this);
#endif
        image = get_internal_image(679);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_aqualargepipe4_794(int x, int y)
{
    return new (Backdrop::pool.create()) AquaLargePipe4_794(x, y);
}
class AquaLargePipe15_795 : public Backdrop
{
public:
    AquaLargePipe15_795(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaLargePipe 15", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUALARGEPIPE_15
        manager.frame->back_instances[BACK_ID_AQUALARGEPIPE_15].push_back(this);
#endif
        image = get_internal_image(4687);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_aqualargepipe15_795(int x, int y)
{
    return new (Backdrop::pool.create()) AquaLargePipe15_795(x, y);
}
class AquaLargePipe14_796 : public Backdrop
{
public:
    AquaLargePipe14_796(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaLargePipe 14", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUALARGEPIPE_14
        manager.frame->back_instances[BACK_ID_AQUALARGEPIPE_14].push_back(this);
#endif
        image = get_internal_image(3832);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_aqualargepipe14_796(int x, int y)
{
    return new (Backdrop::pool.create()) AquaLargePipe14_796(x, y);
}
class AquaLargePipe2_797 : public Backdrop
{
public:
    AquaLargePipe2_797(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaLargePipe 2", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUALARGEPIPE_2
        manager.frame->back_instances[BACK_ID_AQUALARGEPIPE_2].push_back(this);
#endif
        image = get_internal_image(680);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_aqualargepipe2_797(int x, int y)
{
    return new (Backdrop::pool.create()) AquaLargePipe2_797(x, y);
}
class AquaBrick27_798 : public Backdrop
{
public:
    AquaBrick27_798(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaBrick 27", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUABRICK_27
        manager.frame->back_instances[BACK_ID_AQUABRICK_27].push_back(this);
#endif
        image = get_internal_image(3543);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_aquabrick27_798(int x, int y)
{
    return new (Backdrop::pool.create()) AquaBrick27_798(x, y);
}
class AquaLargePipe10_799 : public Backdrop
{
public:
    AquaLargePipe10_799(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaLargePipe 10", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUALARGEPIPE_10
        manager.frame->back_instances[BACK_ID_AQUALARGEPIPE_10].push_back(this);
#endif
        image = get_internal_image(1933);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_aqualargepipe10_799(int x, int y)
{
    return new (Backdrop::pool.create()) AquaLargePipe10_799(x, y);
}
class AquaLargePipe11_800 : public Backdrop
{
public:
    AquaLargePipe11_800(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaLargePipe 11", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUALARGEPIPE_11
        manager.frame->back_instances[BACK_ID_AQUALARGEPIPE_11].push_back(this);
#endif
        image = get_internal_image(3527);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_aqualargepipe11_800(int x, int y)
{
    return new (Backdrop::pool.create()) AquaLargePipe11_800(x, y);
}
class AquaLargePipe7_801 : public Backdrop
{
public:
    AquaLargePipe7_801(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaLargePipe 7", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUALARGEPIPE_7
        manager.frame->back_instances[BACK_ID_AQUALARGEPIPE_7].push_back(this);
#endif
        image = get_internal_image(1765);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_aqualargepipe7_801(int x, int y)
{
    return new (Backdrop::pool.create()) AquaLargePipe7_801(x, y);
}
class AquaBrick30_802 : public Backdrop
{
public:
    AquaBrick30_802(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaBrick 30", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUABRICK_30
        manager.frame->back_instances[BACK_ID_AQUABRICK_30].push_back(this);
#endif
        image = get_internal_image(1538);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_aquabrick30_802(int x, int y)
{
    return new (Backdrop::pool.create()) AquaBrick30_802(x, y);
}
class AquaLargePipe9_803 : public Backdrop
{
public:
    AquaLargePipe9_803(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaLargePipe 9", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUALARGEPIPE_9
        manager.frame->back_instances[BACK_ID_AQUALARGEPIPE_9].push_back(this);
#endif
        image = get_internal_image(1854);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_aqualargepipe9_803(int x, int y)
{
    return new (Backdrop::pool.create()) AquaLargePipe9_803(x, y);
}
class AquaBrick26_804 : public Backdrop
{
public:
    AquaBrick26_804(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaBrick 26", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUABRICK_26
        manager.frame->back_instances[BACK_ID_AQUABRICK_26].push_back(this);
#endif
        image = get_internal_image(1929);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_aquabrick26_804(int x, int y)
{
    return new (Backdrop::pool.create()) AquaBrick26_804(x, y);
}
class AquaBrick28_805 : public Backdrop
{
public:
    AquaBrick28_805(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaBrick 28", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUABRICK_28
        manager.frame->back_instances[BACK_ID_AQUABRICK_28].push_back(this);
#endif
        image = get_internal_image(1932);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_aquabrick28_805(int x, int y)
{
    return new (Backdrop::pool.create()) AquaBrick28_805(x, y);
}
