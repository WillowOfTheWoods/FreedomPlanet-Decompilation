#include "objects.h"
#include "common.h"
#include "fonts.h"
#include "font.h"
#include "lists.h"

class LevelParallaxPiece5_606 : public SystemBox
{
public:
    LevelParallaxPiece5_606(int x, int y) : SystemBox(x, y, LevelParallaxPiece5_606_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 5", 22);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 184;
        image = get_internal_image(3012);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece5_606(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece5_606(x, y);
}
class LevelParallaxPiece6_607 : public SystemBox
{
public:
    LevelParallaxPiece6_607(int x, int y) : SystemBox(x, y, LevelParallaxPiece6_607_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 6", 22);
#endif
        flags |= BACKGROUND;
        width = 136;
        height = 80;
        image = get_internal_image(3014);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece6_607(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece6_607(x, y);
}
class Backdrop6_608 : public Backdrop
{
public:
    Backdrop6_608(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 6", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_6
        manager.frame->back_instances[BACK_ID_BACKDROP_6].push_back(this);
#endif
        image = get_internal_image(3767);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop6_608(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop6_608(x, y);
}
class Backdrop7_609 : public Backdrop
{
public:
    Backdrop7_609(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 7", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_7
        manager.frame->back_instances[BACK_ID_BACKDROP_7].push_back(this);
#endif
        image = get_internal_image(3841);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop7_609(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop7_609(x, y);
}
class Backdrop8_610 : public Backdrop
{
public:
    Backdrop8_610(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 8", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_8
        manager.frame->back_instances[BACK_ID_BACKDROP_8].push_back(this);
#endif
        image = get_internal_image(3862);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop8_610(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop8_610(x, y);
}
class Backdrop_611 : public Backdrop
{
public:
    Backdrop_611(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP
        manager.frame->back_instances[BACK_ID_BACKDROP].push_back(this);
#endif
        image = get_internal_image(14424);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop_611(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop_611(x, y);
}
class Backdrop13_612 : public Backdrop
{
public:
    Backdrop13_612(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 13", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_13
        manager.frame->back_instances[BACK_ID_BACKDROP_13].push_back(this);
#endif
        image = get_internal_image(14426);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop13_612(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop13_612(x, y);
}
class JCDirt1_613 : public Backdrop
{
public:
    JCDirt1_613(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Dirt1", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_DIRT1
        manager.frame->back_instances[BACK_ID_JC_DIRT1].push_back(this);
#endif
        image = get_internal_image(9260);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_jcdirt1_613(int x, int y)
{
    return new (Backdrop::pool.create()) JCDirt1_613(x, y);
}
class Dirt2_614 : public Backdrop
{
public:
    Dirt2_614(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Dirt 2", 6);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DIRT_2
        manager.frame->back_instances[BACK_ID_DIRT_2].push_back(this);
#endif
        image = get_internal_image(104);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_dirt2_614(int x, int y)
{
    return new (Backdrop::pool.create()) Dirt2_614(x, y);
}
class RMGrass6_615 : public Backdrop
{
public:
    RMGrass6_615(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Grass6", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_GRASS6
        manager.frame->back_instances[BACK_ID_RM_GRASS6].push_back(this);
#endif
        image = get_internal_image(3000);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_rmgrass6_615(int x, int y)
{
    return new (Backdrop::pool.create()) RMGrass6_615(x, y);
}
class Dirt3_616 : public Backdrop
{
public:
    Dirt3_616(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Dirt 3", 6);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DIRT_3
        manager.frame->back_instances[BACK_ID_DIRT_3].push_back(this);
#endif
        image = get_internal_image(973);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_dirt3_616(int x, int y)
{
    return new (Backdrop::pool.create()) Dirt3_616(x, y);
}
class Dirt4_617 : public Backdrop
{
public:
    Dirt4_617(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Dirt 4", 6);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DIRT_4
        manager.frame->back_instances[BACK_ID_DIRT_4].push_back(this);
#endif
        image = get_internal_image(972);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_dirt4_617(int x, int y)
{
    return new (Backdrop::pool.create()) Dirt4_617(x, y);
}
class RMGrass5_618 : public Backdrop
{
public:
    RMGrass5_618(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RM_Grass5", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RM_GRASS5
        manager.frame->back_instances[BACK_ID_RM_GRASS5].push_back(this);
#endif
        image = get_internal_image(1474);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_rmgrass5_618(int x, int y)
{
    return new (Backdrop::pool.create()) RMGrass5_618(x, y);
}
class DVRockSlope4_619 : public Backdrop
{
public:
    DVRockSlope4_619(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_RockSlope 4", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_ROCKSLOPE_4
        manager.frame->back_instances[BACK_ID_DV_ROCKSLOPE_4].push_back(this);
#endif
        image = get_internal_image(6666);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_dvrockslope4_619(int x, int y)
{
    return new (Backdrop::pool.create()) DVRockSlope4_619(x, y);
}
class TreehouseBenchNight_620 : public Backdrop
{
public:
    TreehouseBenchNight_620(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Treehouse_BenchNight", 20);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TREEHOUSE_BENCHNIGHT
        manager.frame->back_instances[BACK_ID_TREEHOUSE_BENCHNIGHT].push_back(this);
#endif
        image = get_internal_image(4425);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_treehousebenchnight_620(int x, int y)
{
    return new (Backdrop::pool.create()) TreehouseBenchNight_620(x, y);
}
class JCGrass5_621 : public Backdrop
{
public:
    JCGrass5_621(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Grass 5", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_GRASS_5
        manager.frame->back_instances[BACK_ID_JC_GRASS_5].push_back(this);
#endif
        image = get_internal_image(2862);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_jcgrass5_621(int x, int y)
{
    return new (Backdrop::pool.create()) JCGrass5_621(x, y);
}
class LTNightGround3_622 : public Backdrop
{
public:
    LTNightGround3_622(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("LT_NightGround 3", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_LT_NIGHTGROUND_3
        manager.frame->back_instances[BACK_ID_LT_NIGHTGROUND_3].push_back(this);
#endif
        image = get_internal_image(3018);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_ltnightground3_622(int x, int y)
{
    return new (Backdrop::pool.create()) LTNightGround3_622(x, y);
}
class Backdrop3_623 : public Backdrop
{
public:
    Backdrop3_623(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 3", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_3
        manager.frame->back_instances[BACK_ID_BACKDROP_3].push_back(this);
#endif
        image = get_internal_image(14501);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop3_623(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop3_623(x, y);
}
class HouseCeiling_624 : public Backdrop
{
public:
    HouseCeiling_624(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("House_Ceiling", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_HOUSE_CEILING
        manager.frame->back_instances[BACK_ID_HOUSE_CEILING].push_back(this);
#endif
        image = get_internal_image(14493);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_houseceiling_624(int x, int y)
{
    return new (Backdrop::pool.create()) HouseCeiling_624(x, y);
}
class Backdrop2_625 : public Backdrop
{
public:
    Backdrop2_625(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 2", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_2
        manager.frame->back_instances[BACK_ID_BACKDROP_2].push_back(this);
#endif
        image = get_internal_image(14491);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop2_625(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop2_625(x, y);
}
class TreehouseSolidBlack_626 : public QuickBackdrop
{
public:
    TreehouseSolidBlack_626(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Treehouse_SolidBlack", 20);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 56;
        height = 128;
        color = Color(0, 0, 8, 255);
        gradient_type = NONE_GRADIENT;
        outline = 0;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_treehousesolidblack_626(int x, int y)
{
    return new (QuickBackdrop::pool.create()) TreehouseSolidBlack_626(x, y);
}
class HouseWallleft_627 : public Backdrop
{
public:
    HouseWallleft_627(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("House_Wallleft", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_HOUSE_WALLLEFT
        manager.frame->back_instances[BACK_ID_HOUSE_WALLLEFT].push_back(this);
#endif
        image = get_internal_image(14494);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_housewallleft_627(int x, int y)
{
    return new (Backdrop::pool.create()) HouseWallleft_627(x, y);
}
class LTNightGround2_628 : public Backdrop
{
public:
    LTNightGround2_628(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("LT_NightGround 2", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_LT_NIGHTGROUND_2
        manager.frame->back_instances[BACK_ID_LT_NIGHTGROUND_2].push_back(this);
#endif
        image = get_internal_image(3016);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_ltnightground2_628(int x, int y)
{
    return new (Backdrop::pool.create()) LTNightGround2_628(x, y);
}
class LTNightGround4_629 : public Backdrop
{
public:
    LTNightGround4_629(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("LT_NightGround 4", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_LT_NIGHTGROUND_4
        manager.frame->back_instances[BACK_ID_LT_NIGHTGROUND_4].push_back(this);
#endif
        image = get_internal_image(6168);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_ltnightground4_629(int x, int y)
{
    return new (Backdrop::pool.create()) LTNightGround4_629(x, y);
}
class HeartTank_630 : public Backdrop
{
public:
    HeartTank_630(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Heart tank", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_HEART_TANK
        manager.frame->back_instances[BACK_ID_HEART_TANK].push_back(this);
#endif
        image = get_internal_image(11934);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_hearttank_630(int x, int y)
{
    return new (Backdrop::pool.create()) HeartTank_630(x, y);
}
class Backdrop12_631 : public Backdrop
{
public:
    Backdrop12_631(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 12", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_12
        manager.frame->back_instances[BACK_ID_BACKDROP_12].push_back(this);
#endif
        image = get_internal_image(14496);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop12_631(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop12_631(x, y);
}
class TentFloorFadeLeft_632 : public Backdrop
{
public:
    TentFloorFadeLeft_632(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Tent_FloorFadeLeft", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TENT_FLOORFADELEFT
        manager.frame->back_instances[BACK_ID_TENT_FLOORFADELEFT].push_back(this);
#endif
        image = get_internal_image(1622);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tentfloorfadeleft_632(int x, int y)
{
    return new (Backdrop::pool.create()) TentFloorFadeLeft_632(x, y);
}
class TentFloorFadeRight_633 : public Backdrop
{
public:
    TentFloorFadeRight_633(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Tent_FloorFadeRight", 19);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TENT_FLOORFADERIGHT
        manager.frame->back_instances[BACK_ID_TENT_FLOORFADERIGHT].push_back(this);
#endif
        image = get_internal_image(1626);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tentfloorfaderight_633(int x, int y)
{
    return new (Backdrop::pool.create()) TentFloorFadeRight_633(x, y);
}
static Image* images_furniturefloor9_634_0_0[2];
static Direction direction_furniturefloor9_634_0_0 = {0, 0, 0, 0, 1, images_furniturefloor9_634_0_0, 2};
static Animation anim_furniturefloor9_634_0 = {&direction_furniturefloor9_634_0_0, &direction_furniturefloor9_634_0_0, &direction_furniturefloor9_634_0_0, &direction_furniturefloor9_634_0_0, &direction_furniturefloor9_634_0_0, &direction_furniturefloor9_634_0_0, &direction_furniturefloor9_634_0_0, &direction_furniturefloor9_634_0_0, &direction_furniturefloor9_634_0_0, &direction_furniturefloor9_634_0_0, &direction_furniturefloor9_634_0_0, &direction_furniturefloor9_634_0_0, &direction_furniturefloor9_634_0_0, &direction_furniturefloor9_634_0_0, &direction_furniturefloor9_634_0_0, &direction_furniturefloor9_634_0_0, NULL, &direction_furniturefloor9_634_0_0, &direction_furniturefloor9_634_0_0, &direction_furniturefloor9_634_0_0, &direction_furniturefloor9_634_0_0, &direction_furniturefloor9_634_0_0, &direction_furniturefloor9_634_0_0, &direction_furniturefloor9_634_0_0, &direction_furniturefloor9_634_0_0, &direction_furniturefloor9_634_0_0, &direction_furniturefloor9_634_0_0, &direction_furniturefloor9_634_0_0, &direction_furniturefloor9_634_0_0, &direction_furniturefloor9_634_0_0, &direction_furniturefloor9_634_0_0, &direction_furniturefloor9_634_0_0};
static Animation * anim_array_furniturefloor9_634[1] = {&anim_furniturefloor9_634_0};
static Animations anim_furniturefloor9_634 = {1, &anim_array_furniturefloor9_634[0]};
static bool anim_furniturefloor9_634_initialized;
class FurnitureFloor9_634 : public Active
{
public:
    FurnitureFloor9_634(int x, int y) : Active(x, y, FurnitureFloor9_634_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Furniture_Floor 9", 17);
#endif
        this->animations = &anim_furniturefloor9_634;
        if (!anim_furniturefloor9_634_initialized) {
            anim_furniturefloor9_634_initialized = true;
            images_furniturefloor9_634_0_0[0] = get_internal_image(13796);
            images_furniturefloor9_634_0_0[1] = get_internal_image(13798);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_furniturefloor9_634(int x, int y)
{
    return new (Active::pool.create()) FurnitureFloor9_634(x, y);
}
static Image* images_torqueshell_635_0_0[2];
static Direction direction_torqueshell_635_0_0 = {0, 0, 0, 0, 1, images_torqueshell_635_0_0, 2};
static Animation anim_torqueshell_635_0 = {&direction_torqueshell_635_0_0, &direction_torqueshell_635_0_0, &direction_torqueshell_635_0_0, &direction_torqueshell_635_0_0, &direction_torqueshell_635_0_0, &direction_torqueshell_635_0_0, &direction_torqueshell_635_0_0, &direction_torqueshell_635_0_0, &direction_torqueshell_635_0_0, &direction_torqueshell_635_0_0, &direction_torqueshell_635_0_0, &direction_torqueshell_635_0_0, &direction_torqueshell_635_0_0, &direction_torqueshell_635_0_0, &direction_torqueshell_635_0_0, &direction_torqueshell_635_0_0, NULL, &direction_torqueshell_635_0_0, &direction_torqueshell_635_0_0, &direction_torqueshell_635_0_0, &direction_torqueshell_635_0_0, &direction_torqueshell_635_0_0, &direction_torqueshell_635_0_0, &direction_torqueshell_635_0_0, &direction_torqueshell_635_0_0, &direction_torqueshell_635_0_0, &direction_torqueshell_635_0_0, &direction_torqueshell_635_0_0, &direction_torqueshell_635_0_0, &direction_torqueshell_635_0_0, &direction_torqueshell_635_0_0, &direction_torqueshell_635_0_0};
static Animation * anim_array_torqueshell_635[1] = {&anim_torqueshell_635_0};
static Animations anim_torqueshell_635 = {1, &anim_array_torqueshell_635[0]};
static bool anim_torqueshell_635_initialized;
class TorqueShell_635 : public Active
{
public:
    TorqueShell_635(int x, int y) : Active(x, y, TorqueShell_635_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("TorqueShell", 11);
#endif
        set_visible(false);
        this->animations = &anim_torqueshell_635;
        if (!anim_torqueshell_635_initialized) {
            anim_torqueshell_635_initialized = true;
            images_torqueshell_635_0_0[0] = get_internal_image(16289);
            images_torqueshell_635_0_0[1] = get_internal_image(16288);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_torqueshell_635(int x, int y)
{
    return new (Active::pool.create()) TorqueShell_635(x, y);
}
static Image* images_tentlight_636_0_0[6];
static Direction direction_tentlight_636_0_0 = {0, 14, 14, 0, -1, images_tentlight_636_0_0, 6};
static Image* images_tentlight_636_0_8[1];
static Direction direction_tentlight_636_0_8 = {8, 50, 50, 0, 1, images_tentlight_636_0_8, 1};
static Animation anim_tentlight_636_0 = {&direction_tentlight_636_0_0, &direction_tentlight_636_0_0, &direction_tentlight_636_0_0, &direction_tentlight_636_0_0, NULL, &direction_tentlight_636_0_8, &direction_tentlight_636_0_8, &direction_tentlight_636_0_8, &direction_tentlight_636_0_8, &direction_tentlight_636_0_8, &direction_tentlight_636_0_8, &direction_tentlight_636_0_8, &direction_tentlight_636_0_8, &direction_tentlight_636_0_8, &direction_tentlight_636_0_8, &direction_tentlight_636_0_8, &direction_tentlight_636_0_8, &direction_tentlight_636_0_8, &direction_tentlight_636_0_8, &direction_tentlight_636_0_8, NULL, &direction_tentlight_636_0_0, &direction_tentlight_636_0_0, &direction_tentlight_636_0_0, &direction_tentlight_636_0_0, &direction_tentlight_636_0_0, &direction_tentlight_636_0_0, &direction_tentlight_636_0_0, &direction_tentlight_636_0_0, &direction_tentlight_636_0_0, &direction_tentlight_636_0_0, &direction_tentlight_636_0_0};
static Image* images_tentlight_636_7_0[2];
static Direction direction_tentlight_636_7_0 = {0, 50, 50, 0, -1, images_tentlight_636_7_0, 2};
static Animation anim_tentlight_636_7 = {&direction_tentlight_636_7_0, &direction_tentlight_636_7_0, &direction_tentlight_636_7_0, &direction_tentlight_636_7_0, &direction_tentlight_636_7_0, &direction_tentlight_636_7_0, &direction_tentlight_636_7_0, &direction_tentlight_636_7_0, &direction_tentlight_636_7_0, &direction_tentlight_636_7_0, &direction_tentlight_636_7_0, &direction_tentlight_636_7_0, &direction_tentlight_636_7_0, &direction_tentlight_636_7_0, &direction_tentlight_636_7_0, &direction_tentlight_636_7_0, NULL, &direction_tentlight_636_7_0, &direction_tentlight_636_7_0, &direction_tentlight_636_7_0, &direction_tentlight_636_7_0, &direction_tentlight_636_7_0, &direction_tentlight_636_7_0, &direction_tentlight_636_7_0, &direction_tentlight_636_7_0, &direction_tentlight_636_7_0, &direction_tentlight_636_7_0, &direction_tentlight_636_7_0, &direction_tentlight_636_7_0, &direction_tentlight_636_7_0, &direction_tentlight_636_7_0, &direction_tentlight_636_7_0};
static Animation * anim_array_tentlight_636[8] = {&anim_tentlight_636_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_tentlight_636_7};
static Animations anim_tentlight_636 = {8, &anim_array_tentlight_636[0]};
static bool anim_tentlight_636_initialized;
class TentLight_636 : public Active
{
public:
    TentLight_636(int x, int y) : Active(x, y, TentLight_636_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("TentLight", 9);
#endif
        this->animations = &anim_tentlight_636;
        if (!anim_tentlight_636_initialized) {
            anim_tentlight_636_initialized = true;
            images_tentlight_636_0_0[0] = get_internal_image(13497);
            images_tentlight_636_0_0[1] = get_internal_image(13495);
            images_tentlight_636_0_0[2] = get_internal_image(13498);
            images_tentlight_636_0_0[3] = get_internal_image(13499);
            images_tentlight_636_0_0[4] = get_internal_image(13498);
            images_tentlight_636_0_0[5] = get_internal_image(13495);
            images_tentlight_636_0_8[0] = get_internal_image(13477);
            images_tentlight_636_7_0[0] = get_internal_image(13497);
            images_tentlight_636_7_0[1] = get_internal_image(13499);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_tentlight_636(int x, int y)
{
    return new (Active::pool.create()) TentLight_636(x, y);
}
static Image* images_furniturewall3_637_0_0[8];
static Direction direction_furniturewall3_637_0_0 = {0, 0, 0, 0, 1, images_furniturewall3_637_0_0, 8};
static Animation anim_furniturewall3_637_0 = {&direction_furniturewall3_637_0_0, &direction_furniturewall3_637_0_0, &direction_furniturewall3_637_0_0, &direction_furniturewall3_637_0_0, &direction_furniturewall3_637_0_0, &direction_furniturewall3_637_0_0, &direction_furniturewall3_637_0_0, &direction_furniturewall3_637_0_0, &direction_furniturewall3_637_0_0, &direction_furniturewall3_637_0_0, &direction_furniturewall3_637_0_0, &direction_furniturewall3_637_0_0, &direction_furniturewall3_637_0_0, &direction_furniturewall3_637_0_0, &direction_furniturewall3_637_0_0, &direction_furniturewall3_637_0_0, NULL, &direction_furniturewall3_637_0_0, &direction_furniturewall3_637_0_0, &direction_furniturewall3_637_0_0, &direction_furniturewall3_637_0_0, &direction_furniturewall3_637_0_0, &direction_furniturewall3_637_0_0, &direction_furniturewall3_637_0_0, &direction_furniturewall3_637_0_0, &direction_furniturewall3_637_0_0, &direction_furniturewall3_637_0_0, &direction_furniturewall3_637_0_0, &direction_furniturewall3_637_0_0, &direction_furniturewall3_637_0_0, &direction_furniturewall3_637_0_0, &direction_furniturewall3_637_0_0};
static Animation * anim_array_furniturewall3_637[1] = {&anim_furniturewall3_637_0};
static Animations anim_furniturewall3_637 = {1, &anim_array_furniturewall3_637[0]};
static bool anim_furniturewall3_637_initialized;
class FurnitureWall3_637 : public Active
{
public:
    FurnitureWall3_637(int x, int y) : Active(x, y, FurnitureWall3_637_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Furniture_Wall 3", 16);
#endif
        this->animations = &anim_furniturewall3_637;
        if (!anim_furniturewall3_637_initialized) {
            anim_furniturewall3_637_initialized = true;
            images_furniturewall3_637_0_0[0] = get_internal_image(13420);
            images_furniturewall3_637_0_0[1] = get_internal_image(13409);
            images_furniturewall3_637_0_0[2] = get_internal_image(13387);
            images_furniturewall3_637_0_0[3] = get_internal_image(13406);
            images_furniturewall3_637_0_0[4] = get_internal_image(13385);
            images_furniturewall3_637_0_0[5] = get_internal_image(13400);
            images_furniturewall3_637_0_0[6] = get_internal_image(13405);
            images_furniturewall3_637_0_0[7] = get_internal_image(13396);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_furniturewall3_637(int x, int y)
{
    return new (Active::pool.create()) FurnitureWall3_637(x, y);
}
static Image* images_furniturefloor4_638_0_0[1];
static Direction direction_furniturefloor4_638_0_0 = {0, 0, 0, 0, 1, images_furniturefloor4_638_0_0, 1};
static Animation anim_furniturefloor4_638_0 = {&direction_furniturefloor4_638_0_0, &direction_furniturefloor4_638_0_0, &direction_furniturefloor4_638_0_0, &direction_furniturefloor4_638_0_0, &direction_furniturefloor4_638_0_0, &direction_furniturefloor4_638_0_0, &direction_furniturefloor4_638_0_0, &direction_furniturefloor4_638_0_0, &direction_furniturefloor4_638_0_0, &direction_furniturefloor4_638_0_0, &direction_furniturefloor4_638_0_0, &direction_furniturefloor4_638_0_0, &direction_furniturefloor4_638_0_0, &direction_furniturefloor4_638_0_0, &direction_furniturefloor4_638_0_0, &direction_furniturefloor4_638_0_0, NULL, &direction_furniturefloor4_638_0_0, &direction_furniturefloor4_638_0_0, &direction_furniturefloor4_638_0_0, &direction_furniturefloor4_638_0_0, &direction_furniturefloor4_638_0_0, &direction_furniturefloor4_638_0_0, &direction_furniturefloor4_638_0_0, &direction_furniturefloor4_638_0_0, &direction_furniturefloor4_638_0_0, &direction_furniturefloor4_638_0_0, &direction_furniturefloor4_638_0_0, &direction_furniturefloor4_638_0_0, &direction_furniturefloor4_638_0_0, &direction_furniturefloor4_638_0_0, &direction_furniturefloor4_638_0_0};
static Animation * anim_array_furniturefloor4_638[1] = {&anim_furniturefloor4_638_0};
static Animations anim_furniturefloor4_638 = {1, &anim_array_furniturefloor4_638[0]};
static bool anim_furniturefloor4_638_initialized;
class FurnitureFloor4_638 : public Active
{
public:
    FurnitureFloor4_638(int x, int y) : Active(x, y, FurnitureFloor4_638_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Furniture_Floor 4", 17);
#endif
        this->animations = &anim_furniturefloor4_638;
        if (!anim_furniturefloor4_638_initialized) {
            anim_furniturefloor4_638_initialized = true;
            images_furniturefloor4_638_0_0[0] = get_internal_image(14514);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_furniturefloor4_638(int x, int y)
{
    return new (Active::pool.create()) FurnitureFloor4_638(x, y);
}
static Image* images_furniturefloor8_639_0_0[1];
static Direction direction_furniturefloor8_639_0_0 = {0, 0, 0, 0, 1, images_furniturefloor8_639_0_0, 1};
static Animation anim_furniturefloor8_639_0 = {&direction_furniturefloor8_639_0_0, &direction_furniturefloor8_639_0_0, &direction_furniturefloor8_639_0_0, &direction_furniturefloor8_639_0_0, &direction_furniturefloor8_639_0_0, &direction_furniturefloor8_639_0_0, &direction_furniturefloor8_639_0_0, &direction_furniturefloor8_639_0_0, &direction_furniturefloor8_639_0_0, &direction_furniturefloor8_639_0_0, &direction_furniturefloor8_639_0_0, &direction_furniturefloor8_639_0_0, &direction_furniturefloor8_639_0_0, &direction_furniturefloor8_639_0_0, &direction_furniturefloor8_639_0_0, &direction_furniturefloor8_639_0_0, NULL, &direction_furniturefloor8_639_0_0, &direction_furniturefloor8_639_0_0, &direction_furniturefloor8_639_0_0, &direction_furniturefloor8_639_0_0, &direction_furniturefloor8_639_0_0, &direction_furniturefloor8_639_0_0, &direction_furniturefloor8_639_0_0, &direction_furniturefloor8_639_0_0, &direction_furniturefloor8_639_0_0, &direction_furniturefloor8_639_0_0, &direction_furniturefloor8_639_0_0, &direction_furniturefloor8_639_0_0, &direction_furniturefloor8_639_0_0, &direction_furniturefloor8_639_0_0, &direction_furniturefloor8_639_0_0};
static Animation * anim_array_furniturefloor8_639[1] = {&anim_furniturefloor8_639_0};
static Animations anim_furniturefloor8_639 = {1, &anim_array_furniturefloor8_639[0]};
static bool anim_furniturefloor8_639_initialized;
class FurnitureFloor8_639 : public Active
{
public:
    FurnitureFloor8_639(int x, int y) : Active(x, y, FurnitureFloor8_639_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Furniture_Floor 8", 17);
#endif
        this->animations = &anim_furniturefloor8_639;
        if (!anim_furniturefloor8_639_initialized) {
            anim_furniturefloor8_639_initialized = true;
            images_furniturefloor8_639_0_0[0] = get_internal_image(13789);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_furniturefloor8_639(int x, int y)
{
    return new (Active::pool.create()) FurnitureFloor8_639(x, y);
}
static Image* images_furniturefloor10_640_0_0[2];
static Direction direction_furniturefloor10_640_0_0 = {0, 0, 0, 0, 1, images_furniturefloor10_640_0_0, 2};
static Animation anim_furniturefloor10_640_0 = {&direction_furniturefloor10_640_0_0, &direction_furniturefloor10_640_0_0, &direction_furniturefloor10_640_0_0, &direction_furniturefloor10_640_0_0, &direction_furniturefloor10_640_0_0, &direction_furniturefloor10_640_0_0, &direction_furniturefloor10_640_0_0, &direction_furniturefloor10_640_0_0, &direction_furniturefloor10_640_0_0, &direction_furniturefloor10_640_0_0, &direction_furniturefloor10_640_0_0, &direction_furniturefloor10_640_0_0, &direction_furniturefloor10_640_0_0, &direction_furniturefloor10_640_0_0, &direction_furniturefloor10_640_0_0, &direction_furniturefloor10_640_0_0, NULL, &direction_furniturefloor10_640_0_0, &direction_furniturefloor10_640_0_0, &direction_furniturefloor10_640_0_0, &direction_furniturefloor10_640_0_0, &direction_furniturefloor10_640_0_0, &direction_furniturefloor10_640_0_0, &direction_furniturefloor10_640_0_0, &direction_furniturefloor10_640_0_0, &direction_furniturefloor10_640_0_0, &direction_furniturefloor10_640_0_0, &direction_furniturefloor10_640_0_0, &direction_furniturefloor10_640_0_0, &direction_furniturefloor10_640_0_0, &direction_furniturefloor10_640_0_0, &direction_furniturefloor10_640_0_0};
static Animation * anim_array_furniturefloor10_640[1] = {&anim_furniturefloor10_640_0};
static Animations anim_furniturefloor10_640 = {1, &anim_array_furniturefloor10_640[0]};
static bool anim_furniturefloor10_640_initialized;
class FurnitureFloor10_640 : public Active
{
public:
    FurnitureFloor10_640(int x, int y) : Active(x, y, FurnitureFloor10_640_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Furniture_Floor 10", 18);
#endif
        this->animations = &anim_furniturefloor10_640;
        if (!anim_furniturefloor10_640_initialized) {
            anim_furniturefloor10_640_initialized = true;
            images_furniturefloor10_640_0_0[0] = get_internal_image(14485);
            images_furniturefloor10_640_0_0[1] = get_internal_image(14483);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_furniturefloor10_640(int x, int y)
{
    return new (Active::pool.create()) FurnitureFloor10_640(x, y);
}
static Image* images_furniturefloor5_641_0_0[1];
static Direction direction_furniturefloor5_641_0_0 = {0, 0, 0, 0, 1, images_furniturefloor5_641_0_0, 1};
static Animation anim_furniturefloor5_641_0 = {&direction_furniturefloor5_641_0_0, &direction_furniturefloor5_641_0_0, &direction_furniturefloor5_641_0_0, &direction_furniturefloor5_641_0_0, &direction_furniturefloor5_641_0_0, &direction_furniturefloor5_641_0_0, &direction_furniturefloor5_641_0_0, &direction_furniturefloor5_641_0_0, &direction_furniturefloor5_641_0_0, &direction_furniturefloor5_641_0_0, &direction_furniturefloor5_641_0_0, &direction_furniturefloor5_641_0_0, &direction_furniturefloor5_641_0_0, &direction_furniturefloor5_641_0_0, &direction_furniturefloor5_641_0_0, &direction_furniturefloor5_641_0_0, NULL, &direction_furniturefloor5_641_0_0, &direction_furniturefloor5_641_0_0, &direction_furniturefloor5_641_0_0, &direction_furniturefloor5_641_0_0, &direction_furniturefloor5_641_0_0, &direction_furniturefloor5_641_0_0, &direction_furniturefloor5_641_0_0, &direction_furniturefloor5_641_0_0, &direction_furniturefloor5_641_0_0, &direction_furniturefloor5_641_0_0, &direction_furniturefloor5_641_0_0, &direction_furniturefloor5_641_0_0, &direction_furniturefloor5_641_0_0, &direction_furniturefloor5_641_0_0, &direction_furniturefloor5_641_0_0};
static Animation * anim_array_furniturefloor5_641[1] = {&anim_furniturefloor5_641_0};
static Animations anim_furniturefloor5_641 = {1, &anim_array_furniturefloor5_641[0]};
static bool anim_furniturefloor5_641_initialized;
class FurnitureFloor5_641 : public Active
{
public:
    FurnitureFloor5_641(int x, int y) : Active(x, y, FurnitureFloor5_641_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Furniture_Floor 5", 17);
#endif
        this->animations = &anim_furniturefloor5_641;
        if (!anim_furniturefloor5_641_initialized) {
            anim_furniturefloor5_641_initialized = true;
            images_furniturefloor5_641_0_0[0] = get_internal_image(13408);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_furniturefloor5_641(int x, int y)
{
    return new (Active::pool.create()) FurnitureFloor5_641(x, y);
}
static Image* images_treehousedoor2_642_0_0[1];
static Direction direction_treehousedoor2_642_0_0 = {0, 50, 50, 0, 1, images_treehousedoor2_642_0_0, 1};
static Animation anim_treehousedoor2_642_0 = {&direction_treehousedoor2_642_0_0, &direction_treehousedoor2_642_0_0, &direction_treehousedoor2_642_0_0, &direction_treehousedoor2_642_0_0, &direction_treehousedoor2_642_0_0, &direction_treehousedoor2_642_0_0, &direction_treehousedoor2_642_0_0, &direction_treehousedoor2_642_0_0, &direction_treehousedoor2_642_0_0, &direction_treehousedoor2_642_0_0, &direction_treehousedoor2_642_0_0, &direction_treehousedoor2_642_0_0, &direction_treehousedoor2_642_0_0, &direction_treehousedoor2_642_0_0, &direction_treehousedoor2_642_0_0, &direction_treehousedoor2_642_0_0, NULL, &direction_treehousedoor2_642_0_0, &direction_treehousedoor2_642_0_0, &direction_treehousedoor2_642_0_0, &direction_treehousedoor2_642_0_0, &direction_treehousedoor2_642_0_0, &direction_treehousedoor2_642_0_0, &direction_treehousedoor2_642_0_0, &direction_treehousedoor2_642_0_0, &direction_treehousedoor2_642_0_0, &direction_treehousedoor2_642_0_0, &direction_treehousedoor2_642_0_0, &direction_treehousedoor2_642_0_0, &direction_treehousedoor2_642_0_0, &direction_treehousedoor2_642_0_0, &direction_treehousedoor2_642_0_0};
static Animation * anim_array_treehousedoor2_642[1] = {&anim_treehousedoor2_642_0};
static Animations anim_treehousedoor2_642 = {1, &anim_array_treehousedoor2_642[0]};
static bool anim_treehousedoor2_642_initialized;
class TreehouseDoor2_642 : public Active
{
public:
    TreehouseDoor2_642(int x, int y) : Active(x, y, TreehouseDoor2_642_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Treehouse_door 2", 16);
#endif
        this->animations = &anim_treehousedoor2_642;
        if (!anim_treehousedoor2_642_initialized) {
            anim_treehousedoor2_642_initialized = true;
            images_treehousedoor2_642_0_0[0] = get_internal_image(12438);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_treehousedoor2_642(int x, int y)
{
    return new (Active::pool.create()) TreehouseDoor2_642(x, y);
}
static Image* images_furniturewall_643_0_0[1];
static Direction direction_furniturewall_643_0_0 = {0, 0, 0, 0, 1, images_furniturewall_643_0_0, 1};
static Animation anim_furniturewall_643_0 = {&direction_furniturewall_643_0_0, &direction_furniturewall_643_0_0, &direction_furniturewall_643_0_0, &direction_furniturewall_643_0_0, &direction_furniturewall_643_0_0, &direction_furniturewall_643_0_0, &direction_furniturewall_643_0_0, &direction_furniturewall_643_0_0, &direction_furniturewall_643_0_0, &direction_furniturewall_643_0_0, &direction_furniturewall_643_0_0, &direction_furniturewall_643_0_0, &direction_furniturewall_643_0_0, &direction_furniturewall_643_0_0, &direction_furniturewall_643_0_0, &direction_furniturewall_643_0_0, NULL, &direction_furniturewall_643_0_0, &direction_furniturewall_643_0_0, &direction_furniturewall_643_0_0, &direction_furniturewall_643_0_0, &direction_furniturewall_643_0_0, &direction_furniturewall_643_0_0, &direction_furniturewall_643_0_0, &direction_furniturewall_643_0_0, &direction_furniturewall_643_0_0, &direction_furniturewall_643_0_0, &direction_furniturewall_643_0_0, &direction_furniturewall_643_0_0, &direction_furniturewall_643_0_0, &direction_furniturewall_643_0_0, &direction_furniturewall_643_0_0};
static Animation * anim_array_furniturewall_643[1] = {&anim_furniturewall_643_0};
static Animations anim_furniturewall_643 = {1, &anim_array_furniturewall_643[0]};
static bool anim_furniturewall_643_initialized;
class FurnitureWall_643 : public Active
{
public:
    FurnitureWall_643(int x, int y) : Active(x, y, FurnitureWall_643_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Furniture_Wall", 14);
#endif
        this->animations = &anim_furniturewall_643;
        if (!anim_furniturewall_643_initialized) {
            anim_furniturewall_643_initialized = true;
            images_furniturewall_643_0_0[0] = get_internal_image(14503);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_furniturewall_643(int x, int y)
{
    return new (Active::pool.create()) FurnitureWall_643(x, y);
}
static Image* images_furniturewall2_644_0_0[1];
static Direction direction_furniturewall2_644_0_0 = {0, 50, 50, 0, 1, images_furniturewall2_644_0_0, 1};
static Animation anim_furniturewall2_644_0 = {&direction_furniturewall2_644_0_0, &direction_furniturewall2_644_0_0, &direction_furniturewall2_644_0_0, &direction_furniturewall2_644_0_0, &direction_furniturewall2_644_0_0, &direction_furniturewall2_644_0_0, &direction_furniturewall2_644_0_0, &direction_furniturewall2_644_0_0, &direction_furniturewall2_644_0_0, &direction_furniturewall2_644_0_0, &direction_furniturewall2_644_0_0, &direction_furniturewall2_644_0_0, &direction_furniturewall2_644_0_0, &direction_furniturewall2_644_0_0, &direction_furniturewall2_644_0_0, &direction_furniturewall2_644_0_0, NULL, &direction_furniturewall2_644_0_0, &direction_furniturewall2_644_0_0, &direction_furniturewall2_644_0_0, &direction_furniturewall2_644_0_0, &direction_furniturewall2_644_0_0, &direction_furniturewall2_644_0_0, &direction_furniturewall2_644_0_0, &direction_furniturewall2_644_0_0, &direction_furniturewall2_644_0_0, &direction_furniturewall2_644_0_0, &direction_furniturewall2_644_0_0, &direction_furniturewall2_644_0_0, &direction_furniturewall2_644_0_0, &direction_furniturewall2_644_0_0, &direction_furniturewall2_644_0_0};
static Animation * anim_array_furniturewall2_644[1] = {&anim_furniturewall2_644_0};
static Animations anim_furniturewall2_644 = {1, &anim_array_furniturewall2_644[0]};
static bool anim_furniturewall2_644_initialized;
class FurnitureWall2_644 : public Active
{
public:
    FurnitureWall2_644(int x, int y) : Active(x, y, FurnitureWall2_644_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Furniture_Wall 2", 16);
#endif
        this->animations = &anim_furniturewall2_644;
        if (!anim_furniturewall2_644_initialized) {
            anim_furniturewall2_644_initialized = true;
            images_furniturewall2_644_0_0[0] = get_internal_image(14515);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_furniturewall2_644(int x, int y)
{
    return new (Active::pool.create()) FurnitureWall2_644(x, y);
}
static Image* images_furniturefloor_645_0_0[2];
static Direction direction_furniturefloor_645_0_0 = {0, 0, 0, 0, 1, images_furniturefloor_645_0_0, 2};
static Animation anim_furniturefloor_645_0 = {&direction_furniturefloor_645_0_0, &direction_furniturefloor_645_0_0, &direction_furniturefloor_645_0_0, &direction_furniturefloor_645_0_0, &direction_furniturefloor_645_0_0, &direction_furniturefloor_645_0_0, &direction_furniturefloor_645_0_0, &direction_furniturefloor_645_0_0, &direction_furniturefloor_645_0_0, &direction_furniturefloor_645_0_0, &direction_furniturefloor_645_0_0, &direction_furniturefloor_645_0_0, &direction_furniturefloor_645_0_0, &direction_furniturefloor_645_0_0, &direction_furniturefloor_645_0_0, &direction_furniturefloor_645_0_0, NULL, &direction_furniturefloor_645_0_0, &direction_furniturefloor_645_0_0, &direction_furniturefloor_645_0_0, &direction_furniturefloor_645_0_0, &direction_furniturefloor_645_0_0, &direction_furniturefloor_645_0_0, &direction_furniturefloor_645_0_0, &direction_furniturefloor_645_0_0, &direction_furniturefloor_645_0_0, &direction_furniturefloor_645_0_0, &direction_furniturefloor_645_0_0, &direction_furniturefloor_645_0_0, &direction_furniturefloor_645_0_0, &direction_furniturefloor_645_0_0, &direction_furniturefloor_645_0_0};
static Animation * anim_array_furniturefloor_645[1] = {&anim_furniturefloor_645_0};
static Animations anim_furniturefloor_645 = {1, &anim_array_furniturefloor_645[0]};
static bool anim_furniturefloor_645_initialized;
class FurnitureFloor_645 : public Active
{
public:
    FurnitureFloor_645(int x, int y) : Active(x, y, FurnitureFloor_645_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Furniture_Floor", 15);
#endif
        this->animations = &anim_furniturefloor_645;
        if (!anim_furniturefloor_645_initialized) {
            anim_furniturefloor_645_initialized = true;
            images_furniturefloor_645_0_0[0] = get_internal_image(11577);
            images_furniturefloor_645_0_0[1] = get_internal_image(7735);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_furniturefloor_645(int x, int y)
{
    return new (Active::pool.create()) FurnitureFloor_645(x, y);
}
static Image* images_furniturefloor2_646_0_0[2];
static Direction direction_furniturefloor2_646_0_0 = {0, 0, 0, 0, 1, images_furniturefloor2_646_0_0, 2};
static Image* images_furniturefloor2_646_0_8[1];
static Direction direction_furniturefloor2_646_0_8 = {8, 50, 50, 0, 1, images_furniturefloor2_646_0_8, 1};
static Animation anim_furniturefloor2_646_0 = {&direction_furniturefloor2_646_0_0, &direction_furniturefloor2_646_0_0, &direction_furniturefloor2_646_0_0, &direction_furniturefloor2_646_0_0, NULL, &direction_furniturefloor2_646_0_8, &direction_furniturefloor2_646_0_8, &direction_furniturefloor2_646_0_8, &direction_furniturefloor2_646_0_8, &direction_furniturefloor2_646_0_8, &direction_furniturefloor2_646_0_8, &direction_furniturefloor2_646_0_8, &direction_furniturefloor2_646_0_8, &direction_furniturefloor2_646_0_8, &direction_furniturefloor2_646_0_8, &direction_furniturefloor2_646_0_8, &direction_furniturefloor2_646_0_8, &direction_furniturefloor2_646_0_8, &direction_furniturefloor2_646_0_8, &direction_furniturefloor2_646_0_8, NULL, &direction_furniturefloor2_646_0_0, &direction_furniturefloor2_646_0_0, &direction_furniturefloor2_646_0_0, &direction_furniturefloor2_646_0_0, &direction_furniturefloor2_646_0_0, &direction_furniturefloor2_646_0_0, &direction_furniturefloor2_646_0_0, &direction_furniturefloor2_646_0_0, &direction_furniturefloor2_646_0_0, &direction_furniturefloor2_646_0_0, &direction_furniturefloor2_646_0_0};
static Animation * anim_array_furniturefloor2_646[1] = {&anim_furniturefloor2_646_0};
static Animations anim_furniturefloor2_646 = {1, &anim_array_furniturefloor2_646[0]};
static bool anim_furniturefloor2_646_initialized;
class FurnitureFloor2_646 : public Active
{
public:
    FurnitureFloor2_646(int x, int y) : Active(x, y, FurnitureFloor2_646_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Furniture_Floor 2", 17);
#endif
        this->animations = &anim_furniturefloor2_646;
        if (!anim_furniturefloor2_646_initialized) {
            anim_furniturefloor2_646_initialized = true;
            images_furniturefloor2_646_0_0[0] = get_internal_image(10585);
            images_furniturefloor2_646_0_0[1] = get_internal_image(7736);
            images_furniturefloor2_646_0_8[0] = get_internal_image(3010);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_furniturefloor2_646(int x, int y)
{
    return new (Active::pool.create()) FurnitureFloor2_646(x, y);
}
static Image* images_chips_647_0_0[1];
static Direction direction_chips_647_0_0 = {0, 50, 50, 0, 1, images_chips_647_0_0, 1};
static Image* images_chips_647_0_1[1];
static Direction direction_chips_647_0_1 = {1, 50, 50, 0, 1, images_chips_647_0_1, 1};
static Animation anim_chips_647_0 = {&direction_chips_647_0_0, &direction_chips_647_0_1, &direction_chips_647_0_1, &direction_chips_647_0_1, &direction_chips_647_0_1, &direction_chips_647_0_1, &direction_chips_647_0_1, &direction_chips_647_0_1, &direction_chips_647_0_1, &direction_chips_647_0_1, &direction_chips_647_0_1, &direction_chips_647_0_1, &direction_chips_647_0_1, &direction_chips_647_0_1, &direction_chips_647_0_1, &direction_chips_647_0_1, &direction_chips_647_0_1, &direction_chips_647_0_0, &direction_chips_647_0_0, &direction_chips_647_0_0, &direction_chips_647_0_0, &direction_chips_647_0_0, &direction_chips_647_0_0, &direction_chips_647_0_0, &direction_chips_647_0_0, &direction_chips_647_0_0, &direction_chips_647_0_0, &direction_chips_647_0_0, &direction_chips_647_0_0, &direction_chips_647_0_0, &direction_chips_647_0_0, &direction_chips_647_0_0};
static Animation * anim_array_chips_647[1] = {&anim_chips_647_0};
static Animations anim_chips_647 = {1, &anim_array_chips_647[0]};
static bool anim_chips_647_initialized;
class Chips_647 : public Active
{
public:
    Chips_647(int x, int y) : Active(x, y, Chips_647_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("chips", 5);
#endif
        set_visible(false);
        this->animations = &anim_chips_647;
        if (!anim_chips_647_initialized) {
            anim_chips_647_initialized = true;
            images_chips_647_0_0[0] = get_internal_image(13424);
            images_chips_647_0_1[0] = get_internal_image(13429);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_chips_647(int x, int y)
{
    return new (Active::pool.create()) Chips_647(x, y);
}
static Image* images_npccouchcarol_648_0_0[9];
static Direction direction_npccouchcarol_648_0_0 = {0, 0, 0, 0, -1, images_npccouchcarol_648_0_0, 9};
static Image* images_npccouchcarol_648_0_1[5];
static Direction direction_npccouchcarol_648_0_1 = {1, 30, 30, 0, -1, images_npccouchcarol_648_0_1, 5};
static Image* images_npccouchcarol_648_0_8[2];
static Direction direction_npccouchcarol_648_0_8 = {8, 50, 50, 0, 1, images_npccouchcarol_648_0_8, 2};
static Animation anim_npccouchcarol_648_0 = {&direction_npccouchcarol_648_0_0, &direction_npccouchcarol_648_0_1, &direction_npccouchcarol_648_0_1, &direction_npccouchcarol_648_0_1, &direction_npccouchcarol_648_0_1, &direction_npccouchcarol_648_0_8, &direction_npccouchcarol_648_0_8, &direction_npccouchcarol_648_0_8, &direction_npccouchcarol_648_0_8, &direction_npccouchcarol_648_0_8, &direction_npccouchcarol_648_0_8, &direction_npccouchcarol_648_0_8, &direction_npccouchcarol_648_0_8, &direction_npccouchcarol_648_0_8, &direction_npccouchcarol_648_0_8, &direction_npccouchcarol_648_0_8, &direction_npccouchcarol_648_0_8, &direction_npccouchcarol_648_0_8, &direction_npccouchcarol_648_0_8, &direction_npccouchcarol_648_0_8, NULL, &direction_npccouchcarol_648_0_0, &direction_npccouchcarol_648_0_0, &direction_npccouchcarol_648_0_0, &direction_npccouchcarol_648_0_0, &direction_npccouchcarol_648_0_0, &direction_npccouchcarol_648_0_0, &direction_npccouchcarol_648_0_0, &direction_npccouchcarol_648_0_0, &direction_npccouchcarol_648_0_0, &direction_npccouchcarol_648_0_0, &direction_npccouchcarol_648_0_0};
static Image* images_npccouchcarol_648_5_0[2];
static Direction direction_npccouchcarol_648_5_0 = {0, 12, 12, 0, -1, images_npccouchcarol_648_5_0, 2};
static Animation anim_npccouchcarol_648_5 = {&direction_npccouchcarol_648_5_0, &direction_npccouchcarol_648_5_0, &direction_npccouchcarol_648_5_0, &direction_npccouchcarol_648_5_0, &direction_npccouchcarol_648_5_0, &direction_npccouchcarol_648_5_0, &direction_npccouchcarol_648_5_0, &direction_npccouchcarol_648_5_0, &direction_npccouchcarol_648_5_0, &direction_npccouchcarol_648_5_0, &direction_npccouchcarol_648_5_0, &direction_npccouchcarol_648_5_0, &direction_npccouchcarol_648_5_0, &direction_npccouchcarol_648_5_0, &direction_npccouchcarol_648_5_0, &direction_npccouchcarol_648_5_0, NULL, &direction_npccouchcarol_648_5_0, &direction_npccouchcarol_648_5_0, &direction_npccouchcarol_648_5_0, &direction_npccouchcarol_648_5_0, &direction_npccouchcarol_648_5_0, &direction_npccouchcarol_648_5_0, &direction_npccouchcarol_648_5_0, &direction_npccouchcarol_648_5_0, &direction_npccouchcarol_648_5_0, &direction_npccouchcarol_648_5_0, &direction_npccouchcarol_648_5_0, &direction_npccouchcarol_648_5_0, &direction_npccouchcarol_648_5_0, &direction_npccouchcarol_648_5_0, &direction_npccouchcarol_648_5_0};
static Image* images_npccouchcarol_648_7_0[9];
static Direction direction_npccouchcarol_648_7_0 = {0, 16, 16, 0, 1, images_npccouchcarol_648_7_0, 9};
static Animation anim_npccouchcarol_648_7 = {&direction_npccouchcarol_648_7_0, &direction_npccouchcarol_648_7_0, &direction_npccouchcarol_648_7_0, &direction_npccouchcarol_648_7_0, &direction_npccouchcarol_648_7_0, &direction_npccouchcarol_648_7_0, &direction_npccouchcarol_648_7_0, &direction_npccouchcarol_648_7_0, &direction_npccouchcarol_648_7_0, &direction_npccouchcarol_648_7_0, &direction_npccouchcarol_648_7_0, &direction_npccouchcarol_648_7_0, &direction_npccouchcarol_648_7_0, &direction_npccouchcarol_648_7_0, &direction_npccouchcarol_648_7_0, &direction_npccouchcarol_648_7_0, NULL, &direction_npccouchcarol_648_7_0, &direction_npccouchcarol_648_7_0, &direction_npccouchcarol_648_7_0, &direction_npccouchcarol_648_7_0, &direction_npccouchcarol_648_7_0, &direction_npccouchcarol_648_7_0, &direction_npccouchcarol_648_7_0, &direction_npccouchcarol_648_7_0, &direction_npccouchcarol_648_7_0, &direction_npccouchcarol_648_7_0, &direction_npccouchcarol_648_7_0, &direction_npccouchcarol_648_7_0, &direction_npccouchcarol_648_7_0, &direction_npccouchcarol_648_7_0, &direction_npccouchcarol_648_7_0};
static Image* images_npccouchcarol_648_8_0[8];
static Direction direction_npccouchcarol_648_8_0 = {0, 9, 9, 0, -1, images_npccouchcarol_648_8_0, 8};
static Animation anim_npccouchcarol_648_8 = {&direction_npccouchcarol_648_8_0, &direction_npccouchcarol_648_8_0, &direction_npccouchcarol_648_8_0, &direction_npccouchcarol_648_8_0, &direction_npccouchcarol_648_8_0, &direction_npccouchcarol_648_8_0, &direction_npccouchcarol_648_8_0, &direction_npccouchcarol_648_8_0, &direction_npccouchcarol_648_8_0, &direction_npccouchcarol_648_8_0, &direction_npccouchcarol_648_8_0, &direction_npccouchcarol_648_8_0, &direction_npccouchcarol_648_8_0, &direction_npccouchcarol_648_8_0, &direction_npccouchcarol_648_8_0, &direction_npccouchcarol_648_8_0, NULL, &direction_npccouchcarol_648_8_0, &direction_npccouchcarol_648_8_0, &direction_npccouchcarol_648_8_0, &direction_npccouchcarol_648_8_0, &direction_npccouchcarol_648_8_0, &direction_npccouchcarol_648_8_0, &direction_npccouchcarol_648_8_0, &direction_npccouchcarol_648_8_0, &direction_npccouchcarol_648_8_0, &direction_npccouchcarol_648_8_0, &direction_npccouchcarol_648_8_0, &direction_npccouchcarol_648_8_0, &direction_npccouchcarol_648_8_0, &direction_npccouchcarol_648_8_0, &direction_npccouchcarol_648_8_0};
static Image* images_npccouchcarol_648_9_0[3];
static Direction direction_npccouchcarol_648_9_0 = {0, 5, 5, 0, 1, images_npccouchcarol_648_9_0, 3};
static Animation anim_npccouchcarol_648_9 = {&direction_npccouchcarol_648_9_0, &direction_npccouchcarol_648_9_0, &direction_npccouchcarol_648_9_0, &direction_npccouchcarol_648_9_0, &direction_npccouchcarol_648_9_0, &direction_npccouchcarol_648_9_0, &direction_npccouchcarol_648_9_0, &direction_npccouchcarol_648_9_0, &direction_npccouchcarol_648_9_0, &direction_npccouchcarol_648_9_0, &direction_npccouchcarol_648_9_0, &direction_npccouchcarol_648_9_0, &direction_npccouchcarol_648_9_0, &direction_npccouchcarol_648_9_0, &direction_npccouchcarol_648_9_0, &direction_npccouchcarol_648_9_0, NULL, &direction_npccouchcarol_648_9_0, &direction_npccouchcarol_648_9_0, &direction_npccouchcarol_648_9_0, &direction_npccouchcarol_648_9_0, &direction_npccouchcarol_648_9_0, &direction_npccouchcarol_648_9_0, &direction_npccouchcarol_648_9_0, &direction_npccouchcarol_648_9_0, &direction_npccouchcarol_648_9_0, &direction_npccouchcarol_648_9_0, &direction_npccouchcarol_648_9_0, &direction_npccouchcarol_648_9_0, &direction_npccouchcarol_648_9_0, &direction_npccouchcarol_648_9_0, &direction_npccouchcarol_648_9_0};
static Animation * anim_array_npccouchcarol_648[10] = {&anim_npccouchcarol_648_0, NULL, NULL, NULL, NULL, &anim_npccouchcarol_648_5, NULL, &anim_npccouchcarol_648_7, &anim_npccouchcarol_648_8, &anim_npccouchcarol_648_9};
static Animations anim_npccouchcarol_648 = {10, &anim_array_npccouchcarol_648[0]};
static bool anim_npccouchcarol_648_initialized;
class NPCCouchCarol_648 : public Active
{
public:
    NPCCouchCarol_648(int x, int y) : Active(x, y, NPCCouchCarol_648_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("NPC_CouchCarol", 14);
#endif
        set_visible(false);
        this->animations = &anim_npccouchcarol_648;
        if (!anim_npccouchcarol_648_initialized) {
            anim_npccouchcarol_648_initialized = true;
            images_npccouchcarol_648_0_0[0] = get_internal_image(5124);
            images_npccouchcarol_648_0_0[1] = get_internal_image(13266);
            images_npccouchcarol_648_0_0[2] = get_internal_image(13281);
            images_npccouchcarol_648_0_0[3] = get_internal_image(11637);
            images_npccouchcarol_648_0_0[4] = get_internal_image(13285);
            images_npccouchcarol_648_0_0[5] = get_internal_image(13287);
            images_npccouchcarol_648_0_0[6] = get_internal_image(13284);
            images_npccouchcarol_648_0_0[7] = get_internal_image(13293);
            images_npccouchcarol_648_0_0[8] = get_internal_image(13299);
            images_npccouchcarol_648_0_1[0] = get_internal_image(11637);
            images_npccouchcarol_648_0_1[1] = get_internal_image(11591);
            images_npccouchcarol_648_0_1[2] = get_internal_image(11634);
            images_npccouchcarol_648_0_1[3] = get_internal_image(6269);
            images_npccouchcarol_648_0_1[4] = get_internal_image(11635);
            images_npccouchcarol_648_0_8[0] = get_internal_image(5124);
            images_npccouchcarol_648_0_8[1] = get_internal_image(4175);
            images_npccouchcarol_648_5_0[0] = get_internal_image(13357);
            images_npccouchcarol_648_5_0[1] = get_internal_image(13294);
            images_npccouchcarol_648_7_0[0] = get_internal_image(5124);
            images_npccouchcarol_648_7_0[1] = get_internal_image(11937);
            images_npccouchcarol_648_7_0[2] = get_internal_image(11610);
            images_npccouchcarol_648_7_0[3] = get_internal_image(11932);
            images_npccouchcarol_648_7_0[4] = get_internal_image(13264);
            images_npccouchcarol_648_7_0[5] = get_internal_image(13265);
            images_npccouchcarol_648_7_0[6] = get_internal_image(13267);
            images_npccouchcarol_648_7_0[7] = get_internal_image(13268);
            images_npccouchcarol_648_7_0[8] = get_internal_image(13269);
            images_npccouchcarol_648_8_0[0] = get_internal_image(14643);
            images_npccouchcarol_648_8_0[1] = get_internal_image(14643);
            images_npccouchcarol_648_8_0[2] = get_internal_image(14647);
            images_npccouchcarol_648_8_0[3] = get_internal_image(14645);
            images_npccouchcarol_648_8_0[4] = get_internal_image(14644);
            images_npccouchcarol_648_8_0[5] = get_internal_image(14644);
            images_npccouchcarol_648_8_0[6] = get_internal_image(14645);
            images_npccouchcarol_648_8_0[7] = get_internal_image(14647);
            images_npccouchcarol_648_9_0[0] = get_internal_image(14639);
            images_npccouchcarol_648_9_0[1] = get_internal_image(14641);
            images_npccouchcarol_648_9_0[2] = get_internal_image(14642);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_npccouchcarol_648(int x, int y)
{
    return new (Active::pool.create()) NPCCouchCarol_648(x, y);
}
static Image* images_tentplatform_649_0_0[1];
static Direction direction_tentplatform_649_0_0 = {0, 50, 50, 0, 1, images_tentplatform_649_0_0, 1};
static Animation anim_tentplatform_649_0 = {&direction_tentplatform_649_0_0, &direction_tentplatform_649_0_0, &direction_tentplatform_649_0_0, &direction_tentplatform_649_0_0, &direction_tentplatform_649_0_0, &direction_tentplatform_649_0_0, &direction_tentplatform_649_0_0, &direction_tentplatform_649_0_0, &direction_tentplatform_649_0_0, &direction_tentplatform_649_0_0, &direction_tentplatform_649_0_0, &direction_tentplatform_649_0_0, &direction_tentplatform_649_0_0, &direction_tentplatform_649_0_0, &direction_tentplatform_649_0_0, &direction_tentplatform_649_0_0, NULL, &direction_tentplatform_649_0_0, &direction_tentplatform_649_0_0, &direction_tentplatform_649_0_0, &direction_tentplatform_649_0_0, &direction_tentplatform_649_0_0, &direction_tentplatform_649_0_0, &direction_tentplatform_649_0_0, &direction_tentplatform_649_0_0, &direction_tentplatform_649_0_0, &direction_tentplatform_649_0_0, &direction_tentplatform_649_0_0, &direction_tentplatform_649_0_0, &direction_tentplatform_649_0_0, &direction_tentplatform_649_0_0, &direction_tentplatform_649_0_0};
static Animation * anim_array_tentplatform_649[1] = {&anim_tentplatform_649_0};
static Animations anim_tentplatform_649 = {1, &anim_array_tentplatform_649[0]};
static bool anim_tentplatform_649_initialized;
class TentPlatform_649 : public Active
{
public:
    TentPlatform_649(int x, int y) : Active(x, y, TentPlatform_649_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("TentPlatform", 12);
#endif
        this->animations = &anim_tentplatform_649;
        if (!anim_tentplatform_649_initialized) {
            anim_tentplatform_649_initialized = true;
            images_tentplatform_649_0_0[0] = get_internal_image(7279);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_tentplatform_649(int x, int y)
{
    return new (Active::pool.create()) TentPlatform_649(x, y);
}
static Image* images_furniturephone_650_0_0[1];
static Direction direction_furniturephone_650_0_0 = {0, 0, 0, 0, 1, images_furniturephone_650_0_0, 1};
static Animation anim_furniturephone_650_0 = {&direction_furniturephone_650_0_0, &direction_furniturephone_650_0_0, &direction_furniturephone_650_0_0, &direction_furniturephone_650_0_0, &direction_furniturephone_650_0_0, &direction_furniturephone_650_0_0, &direction_furniturephone_650_0_0, &direction_furniturephone_650_0_0, &direction_furniturephone_650_0_0, &direction_furniturephone_650_0_0, &direction_furniturephone_650_0_0, &direction_furniturephone_650_0_0, &direction_furniturephone_650_0_0, &direction_furniturephone_650_0_0, &direction_furniturephone_650_0_0, &direction_furniturephone_650_0_0, NULL, &direction_furniturephone_650_0_0, &direction_furniturephone_650_0_0, &direction_furniturephone_650_0_0, &direction_furniturephone_650_0_0, &direction_furniturephone_650_0_0, &direction_furniturephone_650_0_0, &direction_furniturephone_650_0_0, &direction_furniturephone_650_0_0, &direction_furniturephone_650_0_0, &direction_furniturephone_650_0_0, &direction_furniturephone_650_0_0, &direction_furniturephone_650_0_0, &direction_furniturephone_650_0_0, &direction_furniturephone_650_0_0, &direction_furniturephone_650_0_0};
static Animation * anim_array_furniturephone_650[1] = {&anim_furniturephone_650_0};
static Animations anim_furniturephone_650 = {1, &anim_array_furniturephone_650[0]};
static bool anim_furniturephone_650_initialized;
class FurniturePhone_650 : public Active
{
public:
    FurniturePhone_650(int x, int y) : Active(x, y, FurniturePhone_650_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Furniture_Phone", 15);
#endif
        this->animations = &anim_furniturephone_650;
        if (!anim_furniturephone_650_initialized) {
            anim_furniturephone_650_initialized = true;
            images_furniturephone_650_0_0[0] = get_internal_image(14147);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_furniturephone_650(int x, int y)
{
    return new (Active::pool.create()) FurniturePhone_650(x, y);
}
static Image* images_torquerocket_651_0_0[1];
static Direction direction_torquerocket_651_0_0 = {0, 50, 50, 0, 1, images_torquerocket_651_0_0, 1};
static Animation anim_torquerocket_651_0 = {&direction_torquerocket_651_0_0, &direction_torquerocket_651_0_0, &direction_torquerocket_651_0_0, &direction_torquerocket_651_0_0, &direction_torquerocket_651_0_0, &direction_torquerocket_651_0_0, &direction_torquerocket_651_0_0, &direction_torquerocket_651_0_0, &direction_torquerocket_651_0_0, &direction_torquerocket_651_0_0, &direction_torquerocket_651_0_0, &direction_torquerocket_651_0_0, &direction_torquerocket_651_0_0, &direction_torquerocket_651_0_0, &direction_torquerocket_651_0_0, &direction_torquerocket_651_0_0, NULL, &direction_torquerocket_651_0_0, &direction_torquerocket_651_0_0, &direction_torquerocket_651_0_0, &direction_torquerocket_651_0_0, &direction_torquerocket_651_0_0, &direction_torquerocket_651_0_0, &direction_torquerocket_651_0_0, &direction_torquerocket_651_0_0, &direction_torquerocket_651_0_0, &direction_torquerocket_651_0_0, &direction_torquerocket_651_0_0, &direction_torquerocket_651_0_0, &direction_torquerocket_651_0_0, &direction_torquerocket_651_0_0, &direction_torquerocket_651_0_0};
static Animation * anim_array_torquerocket_651[1] = {&anim_torquerocket_651_0};
static Animations anim_torquerocket_651 = {1, &anim_array_torquerocket_651[0]};
static bool anim_torquerocket_651_initialized;
class TorqueRocket_651 : public Active
{
public:
    TorqueRocket_651(int x, int y) : Active(x, y, TorqueRocket_651_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("TorqueRocket", 12);
#endif
        set_visible(false);
        this->animations = &anim_torquerocket_651;
        if (!anim_torquerocket_651_initialized) {
            anim_torquerocket_651_initialized = true;
            images_torquerocket_651_0_0[0] = get_internal_image(2940);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_torquerocket_651(int x, int y)
{
    return new (Active::pool.create()) TorqueRocket_651(x, y);
}
static Image* images_gongshield_652_0_0[1];
static Direction direction_gongshield_652_0_0 = {0, 50, 50, 0, 1, images_gongshield_652_0_0, 1};
static Image* images_gongshield_652_0_16[1];
static Direction direction_gongshield_652_0_16 = {16, 50, 50, 0, 1, images_gongshield_652_0_16, 1};
static Animation anim_gongshield_652_0 = {&direction_gongshield_652_0_0, &direction_gongshield_652_0_0, &direction_gongshield_652_0_0, &direction_gongshield_652_0_0, &direction_gongshield_652_0_0, &direction_gongshield_652_0_0, &direction_gongshield_652_0_0, &direction_gongshield_652_0_0, NULL, &direction_gongshield_652_0_16, &direction_gongshield_652_0_16, &direction_gongshield_652_0_16, &direction_gongshield_652_0_16, &direction_gongshield_652_0_16, &direction_gongshield_652_0_16, &direction_gongshield_652_0_16, &direction_gongshield_652_0_16, &direction_gongshield_652_0_16, &direction_gongshield_652_0_16, &direction_gongshield_652_0_16, &direction_gongshield_652_0_16, &direction_gongshield_652_0_16, &direction_gongshield_652_0_16, &direction_gongshield_652_0_16, NULL, &direction_gongshield_652_0_0, &direction_gongshield_652_0_0, &direction_gongshield_652_0_0, &direction_gongshield_652_0_0, &direction_gongshield_652_0_0, &direction_gongshield_652_0_0, &direction_gongshield_652_0_0};
static Animation * anim_array_gongshield_652[1] = {&anim_gongshield_652_0};
static Animations anim_gongshield_652 = {1, &anim_array_gongshield_652[0]};
static bool anim_gongshield_652_initialized;
class GongShield_652 : public Active
{
public:
    GongShield_652(int x, int y) : Active(x, y, GongShield_652_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("GongShield", 10);
#endif
        this->animations = &anim_gongshield_652;
        if (!anim_gongshield_652_initialized) {
            anim_gongshield_652_initialized = true;
            images_gongshield_652_0_0[0] = get_internal_image(6836);
            images_gongshield_652_0_16[0] = get_internal_image(5424);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gongshield_652(int x, int y)
{
    return new (Active::pool.create()) GongShield_652(x, y);
}
static Image* images_npcgong_653_0_0[1];
static Direction direction_npcgong_653_0_0 = {0, 50, 50, 0, 1, images_npcgong_653_0_0, 1};
static Image* images_npcgong_653_0_16[1];
static Direction direction_npcgong_653_0_16 = {16, 50, 50, 0, 1, images_npcgong_653_0_16, 1};
static Animation anim_npcgong_653_0 = {&direction_npcgong_653_0_0, &direction_npcgong_653_0_0, &direction_npcgong_653_0_0, &direction_npcgong_653_0_0, &direction_npcgong_653_0_0, &direction_npcgong_653_0_0, &direction_npcgong_653_0_0, &direction_npcgong_653_0_0, NULL, &direction_npcgong_653_0_16, &direction_npcgong_653_0_16, &direction_npcgong_653_0_16, &direction_npcgong_653_0_16, &direction_npcgong_653_0_16, &direction_npcgong_653_0_16, &direction_npcgong_653_0_16, &direction_npcgong_653_0_16, &direction_npcgong_653_0_16, &direction_npcgong_653_0_16, &direction_npcgong_653_0_16, &direction_npcgong_653_0_16, &direction_npcgong_653_0_16, &direction_npcgong_653_0_16, &direction_npcgong_653_0_16, NULL, &direction_npcgong_653_0_0, &direction_npcgong_653_0_0, &direction_npcgong_653_0_0, &direction_npcgong_653_0_0, &direction_npcgong_653_0_0, &direction_npcgong_653_0_0, &direction_npcgong_653_0_0};
static Image* images_npcgong_653_1_0[8];
static Direction direction_npcgong_653_1_0 = {0, 20, 20, 0, -1, images_npcgong_653_1_0, 8};
static Image* images_npcgong_653_1_16[8];
static Direction direction_npcgong_653_1_16 = {16, 20, 20, 0, -1, images_npcgong_653_1_16, 8};
static Animation anim_npcgong_653_1 = {&direction_npcgong_653_1_0, &direction_npcgong_653_1_0, &direction_npcgong_653_1_0, &direction_npcgong_653_1_0, &direction_npcgong_653_1_0, &direction_npcgong_653_1_0, &direction_npcgong_653_1_0, &direction_npcgong_653_1_0, NULL, &direction_npcgong_653_1_16, &direction_npcgong_653_1_16, &direction_npcgong_653_1_16, &direction_npcgong_653_1_16, &direction_npcgong_653_1_16, &direction_npcgong_653_1_16, &direction_npcgong_653_1_16, &direction_npcgong_653_1_16, &direction_npcgong_653_1_16, &direction_npcgong_653_1_16, &direction_npcgong_653_1_16, &direction_npcgong_653_1_16, &direction_npcgong_653_1_16, &direction_npcgong_653_1_16, &direction_npcgong_653_1_16, NULL, &direction_npcgong_653_1_0, &direction_npcgong_653_1_0, &direction_npcgong_653_1_0, &direction_npcgong_653_1_0, &direction_npcgong_653_1_0, &direction_npcgong_653_1_0, &direction_npcgong_653_1_0};
static Image* images_npcgong_653_5_0[30];
static Direction direction_npcgong_653_5_0 = {0, 50, 50, 0, 1, images_npcgong_653_5_0, 30};
static Image* images_npcgong_653_5_1[1];
static Direction direction_npcgong_653_5_1 = {1, 50, 50, 0, -1, images_npcgong_653_5_1, 1};
static Image* images_npcgong_653_5_16[30];
static Direction direction_npcgong_653_5_16 = {16, 50, 50, 0, 1, images_npcgong_653_5_16, 30};
static Image* images_npcgong_653_5_17[1];
static Direction direction_npcgong_653_5_17 = {17, 50, 50, 0, 1, images_npcgong_653_5_17, 1};
static Animation anim_npcgong_653_5 = {&direction_npcgong_653_5_0, &direction_npcgong_653_5_1, &direction_npcgong_653_5_1, &direction_npcgong_653_5_1, &direction_npcgong_653_5_1, &direction_npcgong_653_5_1, &direction_npcgong_653_5_1, &direction_npcgong_653_5_1, &direction_npcgong_653_5_1, &direction_npcgong_653_5_16, &direction_npcgong_653_5_16, &direction_npcgong_653_5_16, &direction_npcgong_653_5_16, &direction_npcgong_653_5_16, &direction_npcgong_653_5_16, &direction_npcgong_653_5_16, &direction_npcgong_653_5_16, &direction_npcgong_653_5_17, &direction_npcgong_653_5_17, &direction_npcgong_653_5_17, &direction_npcgong_653_5_17, &direction_npcgong_653_5_17, &direction_npcgong_653_5_17, &direction_npcgong_653_5_17, &direction_npcgong_653_5_17, &direction_npcgong_653_5_0, &direction_npcgong_653_5_0, &direction_npcgong_653_5_0, &direction_npcgong_653_5_0, &direction_npcgong_653_5_0, &direction_npcgong_653_5_0, &direction_npcgong_653_5_0};
static Animation * anim_array_npcgong_653[6] = {&anim_npcgong_653_0, &anim_npcgong_653_1, NULL, NULL, NULL, &anim_npcgong_653_5};
static Animations anim_npcgong_653 = {6, &anim_array_npcgong_653[0]};
static bool anim_npcgong_653_initialized;
class NPCGong_653 : public Active
{
public:
    NPCGong_653(int x, int y) : Active(x, y, NPCGong_653_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("NPC_Gong", 8);
#endif
        this->animations = &anim_npcgong_653;
        if (!anim_npcgong_653_initialized) {
            anim_npcgong_653_initialized = true;
            images_npcgong_653_0_0[0] = get_internal_image(7721);
            images_npcgong_653_0_16[0] = get_internal_image(14414);
            images_npcgong_653_1_0[0] = get_internal_image(11935);
            images_npcgong_653_1_0[1] = get_internal_image(11981);
            images_npcgong_653_1_0[2] = get_internal_image(11982);
            images_npcgong_653_1_0[3] = get_internal_image(13342);
            images_npcgong_653_1_0[4] = get_internal_image(14886);
            images_npcgong_653_1_0[5] = get_internal_image(14887);
            images_npcgong_653_1_0[6] = get_internal_image(14888);
            images_npcgong_653_1_0[7] = get_internal_image(14889);
            images_npcgong_653_1_16[0] = get_internal_image(14890);
            images_npcgong_653_1_16[1] = get_internal_image(14894);
            images_npcgong_653_1_16[2] = get_internal_image(14895);
            images_npcgong_653_1_16[3] = get_internal_image(14896);
            images_npcgong_653_1_16[4] = get_internal_image(14979);
            images_npcgong_653_1_16[5] = get_internal_image(14986);
            images_npcgong_653_1_16[6] = get_internal_image(15085);
            images_npcgong_653_1_16[7] = get_internal_image(15086);
            images_npcgong_653_5_0[0] = get_internal_image(7721);
            images_npcgong_653_5_0[1] = get_internal_image(14009);
            images_npcgong_653_5_0[2] = get_internal_image(14010);
            images_npcgong_653_5_0[3] = get_internal_image(13345);
            images_npcgong_653_5_0[4] = get_internal_image(13344);
            images_npcgong_653_5_0[5] = get_internal_image(13346);
            images_npcgong_653_5_0[6] = get_internal_image(13352);
            images_npcgong_653_5_0[7] = get_internal_image(13350);
            images_npcgong_653_5_0[8] = get_internal_image(13212);
            images_npcgong_653_5_0[9] = get_internal_image(14014);
            images_npcgong_653_5_0[10] = get_internal_image(14064);
            images_npcgong_653_5_0[11] = get_internal_image(14059);
            images_npcgong_653_5_0[12] = get_internal_image(14067);
            images_npcgong_653_5_0[13] = get_internal_image(14083);
            images_npcgong_653_5_0[14] = get_internal_image(14409);
            images_npcgong_653_5_0[15] = get_internal_image(14084);
            images_npcgong_653_5_0[16] = get_internal_image(14151);
            images_npcgong_653_5_0[17] = get_internal_image(14152);
            images_npcgong_653_5_0[18] = get_internal_image(14153);
            images_npcgong_653_5_0[19] = get_internal_image(14154);
            images_npcgong_653_5_0[20] = get_internal_image(14155);
            images_npcgong_653_5_0[21] = get_internal_image(14156);
            images_npcgong_653_5_0[22] = get_internal_image(14157);
            images_npcgong_653_5_0[23] = get_internal_image(14158);
            images_npcgong_653_5_0[24] = get_internal_image(14159);
            images_npcgong_653_5_0[25] = get_internal_image(14160);
            images_npcgong_653_5_0[26] = get_internal_image(14163);
            images_npcgong_653_5_0[27] = get_internal_image(14410);
            images_npcgong_653_5_0[28] = get_internal_image(14412);
            images_npcgong_653_5_0[29] = get_internal_image(14411);
            images_npcgong_653_5_1[0] = get_internal_image(14051);
            images_npcgong_653_5_16[0] = get_internal_image(14414);
            images_npcgong_653_5_16[1] = get_internal_image(11762);
            images_npcgong_653_5_16[2] = get_internal_image(11933);
            images_npcgong_653_5_16[3] = get_internal_image(13351);
            images_npcgong_653_5_16[4] = get_internal_image(13353);
            images_npcgong_653_5_16[5] = get_internal_image(13354);
            images_npcgong_653_5_16[6] = get_internal_image(13355);
            images_npcgong_653_5_16[7] = get_internal_image(13356);
            images_npcgong_653_5_16[8] = get_internal_image(14007);
            images_npcgong_653_5_16[9] = get_internal_image(13760);
            images_npcgong_653_5_16[10] = get_internal_image(14416);
            images_npcgong_653_5_16[11] = get_internal_image(14456);
            images_npcgong_653_5_16[12] = get_internal_image(14457);
            images_npcgong_653_5_16[13] = get_internal_image(14600);
            images_npcgong_653_5_16[14] = get_internal_image(14611);
            images_npcgong_653_5_16[15] = get_internal_image(14612);
            images_npcgong_653_5_16[16] = get_internal_image(14613);
            images_npcgong_653_5_16[17] = get_internal_image(14614);
            images_npcgong_653_5_16[18] = get_internal_image(14615);
            images_npcgong_653_5_16[19] = get_internal_image(14616);
            images_npcgong_653_5_16[20] = get_internal_image(14822);
            images_npcgong_653_5_16[21] = get_internal_image(14847);
            images_npcgong_653_5_16[22] = get_internal_image(14865);
            images_npcgong_653_5_16[23] = get_internal_image(14879);
            images_npcgong_653_5_16[24] = get_internal_image(14880);
            images_npcgong_653_5_16[25] = get_internal_image(14881);
            images_npcgong_653_5_16[26] = get_internal_image(14882);
            images_npcgong_653_5_16[27] = get_internal_image(14883);
            images_npcgong_653_5_16[28] = get_internal_image(14884);
            images_npcgong_653_5_16[29] = get_internal_image(14885);
            images_npcgong_653_5_17[0] = get_internal_image(14413);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_npcgong_653(int x, int y)
{
    return new (Active::pool.create()) NPCGong_653(x, y);
}
static Image* images_npctransformbubble_654_0_0[1];
static Direction direction_npctransformbubble_654_0_0 = {0, 50, 50, 0, 1, images_npctransformbubble_654_0_0, 1};
static Animation anim_npctransformbubble_654_0 = {&direction_npctransformbubble_654_0_0, &direction_npctransformbubble_654_0_0, &direction_npctransformbubble_654_0_0, &direction_npctransformbubble_654_0_0, &direction_npctransformbubble_654_0_0, &direction_npctransformbubble_654_0_0, &direction_npctransformbubble_654_0_0, &direction_npctransformbubble_654_0_0, &direction_npctransformbubble_654_0_0, &direction_npctransformbubble_654_0_0, &direction_npctransformbubble_654_0_0, &direction_npctransformbubble_654_0_0, &direction_npctransformbubble_654_0_0, &direction_npctransformbubble_654_0_0, &direction_npctransformbubble_654_0_0, &direction_npctransformbubble_654_0_0, NULL, &direction_npctransformbubble_654_0_0, &direction_npctransformbubble_654_0_0, &direction_npctransformbubble_654_0_0, &direction_npctransformbubble_654_0_0, &direction_npctransformbubble_654_0_0, &direction_npctransformbubble_654_0_0, &direction_npctransformbubble_654_0_0, &direction_npctransformbubble_654_0_0, &direction_npctransformbubble_654_0_0, &direction_npctransformbubble_654_0_0, &direction_npctransformbubble_654_0_0, &direction_npctransformbubble_654_0_0, &direction_npctransformbubble_654_0_0, &direction_npctransformbubble_654_0_0, &direction_npctransformbubble_654_0_0};
static Animation * anim_array_npctransformbubble_654[1] = {&anim_npctransformbubble_654_0};
static Animations anim_npctransformbubble_654 = {1, &anim_array_npctransformbubble_654[0]};
static bool anim_npctransformbubble_654_initialized;
class NPCTransformBubble_654 : public Active
{
public:
    NPCTransformBubble_654(int x, int y) : Active(x, y, NPCTransformBubble_654_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("NPC_TransformBubble", 19);
#endif
        this->animations = &anim_npctransformbubble_654;
        if (!anim_npctransformbubble_654_initialized) {
            anim_npctransformbubble_654_initialized = true;
            images_npctransformbubble_654_0_0[0] = get_internal_image(6315);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(1, 240);
        alterables->values.set(2, 10);
    }
};
FrameObject * create_npctransformbubble_654(int x, int y)
{
    return new (Active::pool.create()) NPCTransformBubble_654(x, y);
}
class HouseWallrightFront_655 : public Backdrop
{
public:
    HouseWallrightFront_655(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("House_Wallright front", 21);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_HOUSE_WALLRIGHT_FRONT
        manager.frame->back_instances[BACK_ID_HOUSE_WALLRIGHT_FRONT].push_back(this);
#endif
        image = get_internal_image(14495);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_housewallrightfront_655(int x, int y)
{
    return new (Backdrop::pool.create()) HouseWallrightFront_655(x, y);
}
class TreehouseSolidBlack2_656 : public QuickBackdrop
{
public:
    TreehouseSolidBlack2_656(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Treehouse_SolidBlack 2", 22);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 128;
        height = 128;
        color = Color(0, 0, 8, 255);
        gradient_type = NONE_GRADIENT;
        outline = 0;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_treehousesolidblack2_656(int x, int y)
{
    return new (QuickBackdrop::pool.create()) TreehouseSolidBlack2_656(x, y);
}
static Image* images_furniturefloor6_657_0_0[1];
static Direction direction_furniturefloor6_657_0_0 = {0, 0, 0, 0, 1, images_furniturefloor6_657_0_0, 1};
static Image* images_furniturefloor6_657_0_1[2];
static Direction direction_furniturefloor6_657_0_1 = {1, 14, 14, 0, -1, images_furniturefloor6_657_0_1, 2};
static Animation anim_furniturefloor6_657_0 = {&direction_furniturefloor6_657_0_0, &direction_furniturefloor6_657_0_1, &direction_furniturefloor6_657_0_1, &direction_furniturefloor6_657_0_1, &direction_furniturefloor6_657_0_1, &direction_furniturefloor6_657_0_1, &direction_furniturefloor6_657_0_1, &direction_furniturefloor6_657_0_1, &direction_furniturefloor6_657_0_1, &direction_furniturefloor6_657_0_1, &direction_furniturefloor6_657_0_1, &direction_furniturefloor6_657_0_1, &direction_furniturefloor6_657_0_1, &direction_furniturefloor6_657_0_1, &direction_furniturefloor6_657_0_1, &direction_furniturefloor6_657_0_1, &direction_furniturefloor6_657_0_1, &direction_furniturefloor6_657_0_0, &direction_furniturefloor6_657_0_0, &direction_furniturefloor6_657_0_0, &direction_furniturefloor6_657_0_0, &direction_furniturefloor6_657_0_0, &direction_furniturefloor6_657_0_0, &direction_furniturefloor6_657_0_0, &direction_furniturefloor6_657_0_0, &direction_furniturefloor6_657_0_0, &direction_furniturefloor6_657_0_0, &direction_furniturefloor6_657_0_0, &direction_furniturefloor6_657_0_0, &direction_furniturefloor6_657_0_0, &direction_furniturefloor6_657_0_0, &direction_furniturefloor6_657_0_0};
static Animation * anim_array_furniturefloor6_657[1] = {&anim_furniturefloor6_657_0};
static Animations anim_furniturefloor6_657 = {1, &anim_array_furniturefloor6_657[0]};
static bool anim_furniturefloor6_657_initialized;
class FurnitureFloor6_657 : public Active
{
public:
    FurnitureFloor6_657(int x, int y) : Active(x, y, FurnitureFloor6_657_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Furniture_Floor 6", 17);
#endif
        this->animations = &anim_furniturefloor6_657;
        if (!anim_furniturefloor6_657_initialized) {
            anim_furniturefloor6_657_initialized = true;
            images_furniturefloor6_657_0_0[0] = get_internal_image(14504);
            images_furniturefloor6_657_0_1[0] = get_internal_image(2295);
            images_furniturefloor6_657_0_1[1] = get_internal_image(2591);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_furniturefloor6_657(int x, int y)
{
    return new (Active::pool.create()) FurnitureFloor6_657(x, y);
}
static Image* images_objecttententrance_658_0_0[1];
static Direction direction_objecttententrance_658_0_0 = {0, 50, 50, 0, 1, images_objecttententrance_658_0_0, 1};
static Animation anim_objecttententrance_658_0 = {&direction_objecttententrance_658_0_0, &direction_objecttententrance_658_0_0, &direction_objecttententrance_658_0_0, &direction_objecttententrance_658_0_0, &direction_objecttententrance_658_0_0, &direction_objecttententrance_658_0_0, &direction_objecttententrance_658_0_0, &direction_objecttententrance_658_0_0, &direction_objecttententrance_658_0_0, &direction_objecttententrance_658_0_0, &direction_objecttententrance_658_0_0, &direction_objecttententrance_658_0_0, &direction_objecttententrance_658_0_0, &direction_objecttententrance_658_0_0, &direction_objecttententrance_658_0_0, &direction_objecttententrance_658_0_0, NULL, &direction_objecttententrance_658_0_0, &direction_objecttententrance_658_0_0, &direction_objecttententrance_658_0_0, &direction_objecttententrance_658_0_0, &direction_objecttententrance_658_0_0, &direction_objecttententrance_658_0_0, &direction_objecttententrance_658_0_0, &direction_objecttententrance_658_0_0, &direction_objecttententrance_658_0_0, &direction_objecttententrance_658_0_0, &direction_objecttententrance_658_0_0, &direction_objecttententrance_658_0_0, &direction_objecttententrance_658_0_0, &direction_objecttententrance_658_0_0, &direction_objecttententrance_658_0_0};
static Animation * anim_array_objecttententrance_658[1] = {&anim_objecttententrance_658_0};
static Animations anim_objecttententrance_658 = {1, &anim_array_objecttententrance_658[0]};
static bool anim_objecttententrance_658_initialized;
class ObjectTentEntrance_658 : public Active
{
public:
    ObjectTentEntrance_658(int x, int y) : Active(x, y, ObjectTentEntrance_658_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Object_TentEntrance", 19);
#endif
        set_visible(false);
        this->animations = &anim_objecttententrance_658;
        if (!anim_objecttententrance_658_initialized) {
            anim_objecttententrance_658_initialized = true;
            images_objecttententrance_658_0_0[0] = get_internal_image(6763);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_objecttententrance_658(int x, int y)
{
    return new (Active::pool.create()) ObjectTentEntrance_658(x, y);
}
static Image* images_furniturefloor7_659_0_0[1];
static Direction direction_furniturefloor7_659_0_0 = {0, 0, 0, 0, 1, images_furniturefloor7_659_0_0, 1};
static Animation anim_furniturefloor7_659_0 = {&direction_furniturefloor7_659_0_0, &direction_furniturefloor7_659_0_0, &direction_furniturefloor7_659_0_0, &direction_furniturefloor7_659_0_0, &direction_furniturefloor7_659_0_0, &direction_furniturefloor7_659_0_0, &direction_furniturefloor7_659_0_0, &direction_furniturefloor7_659_0_0, &direction_furniturefloor7_659_0_0, &direction_furniturefloor7_659_0_0, &direction_furniturefloor7_659_0_0, &direction_furniturefloor7_659_0_0, &direction_furniturefloor7_659_0_0, &direction_furniturefloor7_659_0_0, &direction_furniturefloor7_659_0_0, &direction_furniturefloor7_659_0_0, NULL, &direction_furniturefloor7_659_0_0, &direction_furniturefloor7_659_0_0, &direction_furniturefloor7_659_0_0, &direction_furniturefloor7_659_0_0, &direction_furniturefloor7_659_0_0, &direction_furniturefloor7_659_0_0, &direction_furniturefloor7_659_0_0, &direction_furniturefloor7_659_0_0, &direction_furniturefloor7_659_0_0, &direction_furniturefloor7_659_0_0, &direction_furniturefloor7_659_0_0, &direction_furniturefloor7_659_0_0, &direction_furniturefloor7_659_0_0, &direction_furniturefloor7_659_0_0, &direction_furniturefloor7_659_0_0};
static Animation * anim_array_furniturefloor7_659[1] = {&anim_furniturefloor7_659_0};
static Animations anim_furniturefloor7_659 = {1, &anim_array_furniturefloor7_659[0]};
static bool anim_furniturefloor7_659_initialized;
class FurnitureFloor7_659 : public Active
{
public:
    FurnitureFloor7_659(int x, int y) : Active(x, y, FurnitureFloor7_659_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Furniture_Floor 7", 17);
#endif
        this->animations = &anim_furniturefloor7_659;
        if (!anim_furniturefloor7_659_initialized) {
            anim_furniturefloor7_659_initialized = true;
            images_furniturefloor7_659_0_0[0] = get_internal_image(13407);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_furniturefloor7_659(int x, int y)
{
    return new (Active::pool.create()) FurnitureFloor7_659(x, y);
}
static Image* images_npccouchmilla_660_0_0[6];
static Direction direction_npccouchmilla_660_0_0 = {0, 4, 4, 0, -1, images_npccouchmilla_660_0_0, 6};
static Image* images_npccouchmilla_660_0_1[1];
static Direction direction_npccouchmilla_660_0_1 = {1, 50, 50, 0, 1, images_npccouchmilla_660_0_1, 1};
static Image* images_npccouchmilla_660_0_31[4];
static Direction direction_npccouchmilla_660_0_31 = {31, 6, 6, 0, 1, images_npccouchmilla_660_0_31, 4};
static Animation anim_npccouchmilla_660_0 = {&direction_npccouchmilla_660_0_0, &direction_npccouchmilla_660_0_1, &direction_npccouchmilla_660_0_1, &direction_npccouchmilla_660_0_1, &direction_npccouchmilla_660_0_1, &direction_npccouchmilla_660_0_1, &direction_npccouchmilla_660_0_1, &direction_npccouchmilla_660_0_1, &direction_npccouchmilla_660_0_1, &direction_npccouchmilla_660_0_1, &direction_npccouchmilla_660_0_1, &direction_npccouchmilla_660_0_1, &direction_npccouchmilla_660_0_1, &direction_npccouchmilla_660_0_1, &direction_npccouchmilla_660_0_1, &direction_npccouchmilla_660_0_1, NULL, &direction_npccouchmilla_660_0_31, &direction_npccouchmilla_660_0_31, &direction_npccouchmilla_660_0_31, &direction_npccouchmilla_660_0_31, &direction_npccouchmilla_660_0_31, &direction_npccouchmilla_660_0_31, &direction_npccouchmilla_660_0_31, &direction_npccouchmilla_660_0_31, &direction_npccouchmilla_660_0_31, &direction_npccouchmilla_660_0_31, &direction_npccouchmilla_660_0_31, &direction_npccouchmilla_660_0_31, &direction_npccouchmilla_660_0_31, &direction_npccouchmilla_660_0_31, &direction_npccouchmilla_660_0_31};
static Animation * anim_array_npccouchmilla_660[1] = {&anim_npccouchmilla_660_0};
static Animations anim_npccouchmilla_660 = {1, &anim_array_npccouchmilla_660[0]};
static bool anim_npccouchmilla_660_initialized;
class NPCCouchMilla_660 : public Active
{
public:
    NPCCouchMilla_660(int x, int y) : Active(x, y, NPCCouchMilla_660_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("NPC_CouchMilla", 14);
#endif
        this->animations = &anim_npccouchmilla_660;
        if (!anim_npccouchmilla_660_initialized) {
            anim_npccouchmilla_660_initialized = true;
            images_npccouchmilla_660_0_0[0] = get_internal_image(13386);
            images_npccouchmilla_660_0_0[1] = get_internal_image(13386);
            images_npccouchmilla_660_0_0[2] = get_internal_image(13436);
            images_npccouchmilla_660_0_0[3] = get_internal_image(13454);
            images_npccouchmilla_660_0_0[4] = get_internal_image(13454);
            images_npccouchmilla_660_0_0[5] = get_internal_image(13436);
            images_npccouchmilla_660_0_1[0] = get_internal_image(14654);
            images_npccouchmilla_660_0_31[0] = get_internal_image(13386);
            images_npccouchmilla_660_0_31[1] = get_internal_image(13386);
            images_npccouchmilla_660_0_31[2] = get_internal_image(5368);
            images_npccouchmilla_660_0_31[3] = get_internal_image(4226);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_npccouchmilla_660(int x, int y)
{
    return new (Active::pool.create()) NPCCouchMilla_660(x, y);
}
static Image* images_torquerocket3_661_0_0[1];
static Direction direction_torquerocket3_661_0_0 = {0, 50, 50, 0, 1, images_torquerocket3_661_0_0, 1};
static Animation anim_torquerocket3_661_0 = {&direction_torquerocket3_661_0_0, &direction_torquerocket3_661_0_0, &direction_torquerocket3_661_0_0, &direction_torquerocket3_661_0_0, &direction_torquerocket3_661_0_0, &direction_torquerocket3_661_0_0, &direction_torquerocket3_661_0_0, &direction_torquerocket3_661_0_0, &direction_torquerocket3_661_0_0, &direction_torquerocket3_661_0_0, &direction_torquerocket3_661_0_0, &direction_torquerocket3_661_0_0, &direction_torquerocket3_661_0_0, &direction_torquerocket3_661_0_0, &direction_torquerocket3_661_0_0, &direction_torquerocket3_661_0_0, NULL, &direction_torquerocket3_661_0_0, &direction_torquerocket3_661_0_0, &direction_torquerocket3_661_0_0, &direction_torquerocket3_661_0_0, &direction_torquerocket3_661_0_0, &direction_torquerocket3_661_0_0, &direction_torquerocket3_661_0_0, &direction_torquerocket3_661_0_0, &direction_torquerocket3_661_0_0, &direction_torquerocket3_661_0_0, &direction_torquerocket3_661_0_0, &direction_torquerocket3_661_0_0, &direction_torquerocket3_661_0_0, &direction_torquerocket3_661_0_0, &direction_torquerocket3_661_0_0};
static Animation * anim_array_torquerocket3_661[1] = {&anim_torquerocket3_661_0};
static Animations anim_torquerocket3_661 = {1, &anim_array_torquerocket3_661[0]};
static bool anim_torquerocket3_661_initialized;
class TorqueRocket3_661 : public Active
{
public:
    TorqueRocket3_661(int x, int y) : Active(x, y, TorqueRocket3_661_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("TorqueRocket 3", 14);
#endif
        set_visible(false);
        this->animations = &anim_torquerocket3_661;
        if (!anim_torquerocket3_661_initialized) {
            anim_torquerocket3_661_initialized = true;
            images_torquerocket3_661_0_0[0] = get_internal_image(139);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_torquerocket3_661(int x, int y)
{
    return new (Active::pool.create()) TorqueRocket3_661(x, y);
}
static Image* images_torquerocket2_662_0_0[1];
static Direction direction_torquerocket2_662_0_0 = {0, 50, 50, 0, 1, images_torquerocket2_662_0_0, 1};
static Image* images_torquerocket2_662_0_1[11];
static Direction direction_torquerocket2_662_0_1 = {1, 100, 100, 0, 1, images_torquerocket2_662_0_1, 11};
static Animation anim_torquerocket2_662_0 = {&direction_torquerocket2_662_0_0, &direction_torquerocket2_662_0_1, &direction_torquerocket2_662_0_1, &direction_torquerocket2_662_0_1, &direction_torquerocket2_662_0_1, &direction_torquerocket2_662_0_1, &direction_torquerocket2_662_0_1, &direction_torquerocket2_662_0_1, &direction_torquerocket2_662_0_1, &direction_torquerocket2_662_0_1, &direction_torquerocket2_662_0_1, &direction_torquerocket2_662_0_1, &direction_torquerocket2_662_0_1, &direction_torquerocket2_662_0_1, &direction_torquerocket2_662_0_1, &direction_torquerocket2_662_0_1, &direction_torquerocket2_662_0_1, &direction_torquerocket2_662_0_0, &direction_torquerocket2_662_0_0, &direction_torquerocket2_662_0_0, &direction_torquerocket2_662_0_0, &direction_torquerocket2_662_0_0, &direction_torquerocket2_662_0_0, &direction_torquerocket2_662_0_0, &direction_torquerocket2_662_0_0, &direction_torquerocket2_662_0_0, &direction_torquerocket2_662_0_0, &direction_torquerocket2_662_0_0, &direction_torquerocket2_662_0_0, &direction_torquerocket2_662_0_0, &direction_torquerocket2_662_0_0, &direction_torquerocket2_662_0_0};
static Animation * anim_array_torquerocket2_662[1] = {&anim_torquerocket2_662_0};
static Animations anim_torquerocket2_662 = {1, &anim_array_torquerocket2_662[0]};
static bool anim_torquerocket2_662_initialized;
class TorqueRocket2_662 : public Active
{
public:
    TorqueRocket2_662(int x, int y) : Active(x, y, TorqueRocket2_662_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("TorqueRocket 2", 14);
#endif
        set_visible(false);
        this->animations = &anim_torquerocket2_662;
        if (!anim_torquerocket2_662_initialized) {
            anim_torquerocket2_662_initialized = true;
            images_torquerocket2_662_0_0[0] = get_internal_image(1498);
            images_torquerocket2_662_0_1[0] = get_internal_image(1498);
            images_torquerocket2_662_0_1[1] = get_internal_image(2938);
            images_torquerocket2_662_0_1[2] = get_internal_image(5866);
            images_torquerocket2_662_0_1[3] = get_internal_image(5300);
            images_torquerocket2_662_0_1[4] = get_internal_image(3049);
            images_torquerocket2_662_0_1[5] = get_internal_image(3051);
            images_torquerocket2_662_0_1[6] = get_internal_image(6131);
            images_torquerocket2_662_0_1[7] = get_internal_image(3085);
            images_torquerocket2_662_0_1[8] = get_internal_image(5584);
            images_torquerocket2_662_0_1[9] = get_internal_image(5867);
            images_torquerocket2_662_0_1[10] = get_internal_image(1498);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_torquerocket2_662(int x, int y)
{
    return new (Active::pool.create()) TorqueRocket2_662(x, y);
}
class Backdrop9_663 : public Backdrop
{
public:
    Backdrop9_663(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 9", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_9
        manager.frame->back_instances[BACK_ID_BACKDROP_9].push_back(this);
#endif
        image = get_internal_image(7737);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop9_663(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop9_663(x, y);
}
class Backdrop10_664 : public Backdrop
{
public:
    Backdrop10_664(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 10", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_10
        manager.frame->back_instances[BACK_ID_BACKDROP_10].push_back(this);
#endif
        image = get_internal_image(3848);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop10_664(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop10_664(x, y);
}
class Backdrop11_665 : public Backdrop
{
public:
    Backdrop11_665(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 11", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_11
        manager.frame->back_instances[BACK_ID_BACKDROP_11].push_back(this);
#endif
        image = get_internal_image(3875);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop11_665(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop11_665(x, y);
}
class DialogData_666 : public Text
{
public:
    DialogData_666(int x, int y) : Text(x, y, DialogData_666_type)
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
        add_line(std::string("05 00 to_02_01 Are you sure it's okay for me to set up a tent here\?", 67));
        add_line(std::string("01 39 li_06_01 It's the least we can do after what happened today...", 68));
        add_line(std::string("05 00 to_02_02 Eh, don't blame yourself. You did everything you could. I'll get the stone back somehow.", 103));
        add_line(std::string("01 03 li_06_02 You sure you don't wanna hang out with us\?", 57));
        add_line(std::string("05 00 to_02_03 Thanks, but, I have a lot of work to do. I'm gonna try and fix my gadgets.", 89));
        add_line(std::string("01 27 li_06_03 Fair enough. Just shout if you need anything.", 60));
        add_line(std::string("05 00 to_02_04 Alright. What are you gonna be up to\?", 52));
        add_line(std::string("01 27 li_06_04 Oh, we should have plenty of things to do. Especially with the new girl around.", 94));
        add_line(std::string("02 51 ca_07_01 I'm booorrred...", 31));
        add_line(std::string("01 03 li_06_05 How 'bout a movie\?", 33));
        add_line(std::string("03 21 mi_03_01 Sure!", 20));
        add_line(std::string("02 51 ca_07_02 Mh, why not.", 27));
        add_line(std::string("01 69 li_06_06 What kind of movies do you like, Milla\?", 54));
        add_line(std::string("03 03 mi_03_02 I like being surprised!", 38));
        add_line(std::string("01 69 li_06_07 Alright. I think I have just the thing!", 54));
        add_line(std::string("02 03 ca_07_03 Hey Lilac\?", 25));
        add_line(std::string("01 00 li_06_08 Hm\?", 18));
        add_line(std::string("02 03 ca_07_04 How come Torque doesn't wanna hang out with us\?", 62));
        add_line(std::string("01 00 li_06_09 He said he had some work to do.", 46));
        add_line(std::string("02 06 ca_07_05 Ehh, he's probably just scared of getting cooties.", 65));
        add_line(std::string("01 63 li_06_11 Can I ask you something\?", 39));
        add_line(std::string("02 00 ca_07_06 Like what\?", 25));
        add_line(std::string("01 60 li_06_12 Well... Do you ever think about your family\? I mean, about seeing them again someday\?", 100));
        add_line(std::string("02 00 ca_07_07 I think about my big sister sometimes. I dunno... It's not like I can go back there anytime soon.", 112));
        add_line(std::string("01 63 li_06_13 Yeah...", 22));
        add_line(std::string("03 36 mi_03_04 I wish I had a sister, but nothing's happened yet. I tried shooting stars, crystal balls, chewing grass...", 121));
        add_line(std::string("02 00 ca_07_08 How 'bout rubbing your ears\? I did that when I was little.", 73));
        add_line(std::string("01 45 li_06_14 You know what\? Carol and I can be your sisters!", 62));
        add_line(std::string("03 33 mi_03_06 You can DO THAT\?\?", 32));
        add_line(std::string("01 45 li_06_15 Sure, why not\?", 29));
        add_line(std::string("03 03 mi_03_07 I guess that works afterall! Thanks Carol!", 57));
        add_line(std::string("04 00 sp_01r01 Not like a couple of traitors like yourselves would care...", 74));
        add_line(std::string("02 00 ca_08_01 Lilac! Lilac!", 28));
        add_line(std::string("01 00 li_07_01 ......", 21));
        add_line(std::string("02 00 ca_08_02 Torque's a, I mean I went down there and and he said I mean his-", 79));
        add_line(std::string("01 06 li_07_02 Calm down. What is it\?", 37));
        add_line(std::string("02 03 ca_08_03 Torque turned into an alien or something!!", 57));
        add_line(std::string("01 06 li_07_03 What\?", 20));
        add_line(std::string("02 03 ca_08_04 Just come with me! Come on!", 42));
        add_line(std::string("01 00 li_07_04 Nrrrhh... you probably had a bad dream.", 54));
        add_line(std::string("02 03 ca_08_05 I'm serious! Get up! Come on! GET UP GET UPPPP!", 62));
        add_line(std::string("01 03 li_07_05 Alright! Let me get my shoes on!", 47));
        add_line(std::string("01 18 li_07_07 Torque\?!", 23));
        add_line(std::string("05 06 to_03_02 It's not what it looks like!", 43));
        add_line(std::string("02 27 ca_08_06 What are you\?! Give us answers buddy!", 52));
        add_line(std::string("05 03 to_03_03 Okay okay, I'll tell you! But you have to promise to keep it to yourselves.", 90));
        add_line(std::string("01 00 li_07_08 We promise... Right, Carol\?", 42));
        add_line(std::string("02 00 ca_08_07 Right. Pinky swear.", 34));
        add_line(std::string("05 00 to_03_04 Alright. Take a seat.", 36));
        add_line(std::string("05 00 to_03_05 Everything I've told you so far is true.", 55));
        add_line(std::string("05 00 to_03_b5 It's just that... well... remember when I said that I'm not from around here\?", 92));
        add_line(std::string("01 72 li_07_09 Yeah, and\?", 25));
        add_line(std::string("05 00 to_03_06 I'm from another world. Actually, I'm part of an alliance between many different worlds. We're called Chasers.", 125));
        add_line(std::string("05 00 xx_xx_xx Chasers.", 23));
        add_line(std::string("01 72 li_07_10 So, you're an alien then\?", 40));
        add_line(std::string("05 00 to_03_07 Pretty much, yeah.", 33));
        add_line(std::string("02 48 ca_08_08 Space cooties!", 29));
        add_line(std::string("05 00 to_03_08 You don't believe me.", 36));
        add_line(std::string("01 72 li_07_12 Actually, I do.", 30));
        add_line(std::string("05 00 to_03_09 Really\?", 22));
        add_line(std::string("01 72 li_07_13 They say that a long time ago, dragons came to Avalice and mixed with our ancestors.", 99));
        add_line(std::string("02 21 ca_08_09 And not just ones like Lilac. Huge ones, like in the movies!", 75));
        add_line(std::string("01 78 li_07_14 So I guess it's not much of a stretch for other things to be out there too.", 90));
        add_line(std::string("05 00 to_03_10 I see...", 23));
        add_line(std::string("02 36 ca_08_10 So why do a bunch of aliens care about our planet\?", 65));
        add_line(std::string("05 00 to_03_11 The man that wants your Kingdom Stone isn't from around here either. He calls himself Lord Brevon.", 113));
        add_line(std::string("01 75 li_07_15 Lord\?", 20));
        add_line(std::string("05 00 to_03_12 Well, he didn't get that name selling cookies. He's dangerous with a capital D.", 94));
        add_line(std::string("05 00 to_03_13 Brevon is the most powerful enemy we've ever faced. Hundreds of worlds destroyed, thousands of heroes killed", 123));
        add_line(std::string("05 xx to_xx_xx or corrupted, enormous amounts of weapon energy stolen... and that's just the tip of the iceberg.", 112));
        add_line(std::string("05 00 to_03_16 I didn't tell you anything because I don't want you on his crosshairs. This guy wiped out my entire crew.", 120));
        add_line(std::string("05 00 to_03_17 I'll try and convince your leaders of his existence, but if I can't get them to help me... If Brevon gets his", 124));
        add_line(std::string("05 xx to_xx_xx hands on the Kingdom Stone... then I'll have no choice. I'll have to destroy it.", 95));
        add_line(std::string("01 09 li_07_16 Destroy it\?! You can't be serious!", 49));
        add_line(std::string("05 15 to_03_18 I'll only destroy it if I have no other choice. I swore to my Captain on his dying breath that I would not let Brevon get that stone!", 148));
        add_line(std::string("05 15 xx_xx_xx not let Brevon get that stone!", 45));
        add_line(std::string("01 09 li_07_17 I'm sorry about your Captain, but... you can't destroy it!", 73));
        add_line(std::string("01 24 li_07_18 In fact, you won't even have to think about it, because I'm going to help you get it back!", 105));
        add_line(std::string("01 24 li_07_19 I don't care how dangerous it is! It's gonna take a lot more than robots and aliens to slow a dragon down!", 121));
        add_line(std::string("01 24 xx_xx_xx dragon down!", 27));
        add_line(std::string("02 60 ca_08_12 If she's gonna go for it, then I am too! If we can beat up a giant praying mantis thing together, then who knows what else we can do\?", 148));
        add_line(std::string("03 21 mi_04_02 Ummm... I wanna come too!", 40));
        add_line(std::string("01 27 li_07_20 I guess we could let you save Carol's life a few more times.", 75));
        add_line(std::string("02 15 ca_08_13 Hey...", 21));
        add_line(std::string("03 03 mi_04_03 Yay!", 19));
        add_line(std::string("05 00 to_03_19 So the three of you are really gonna help me stop him\?", 69));
        add_line(std::string("02 09 ca_08_14 Say no more! Team Lilac's got your back!", 55));
        add_line(std::string("02 00 ca_08_15 We'll talk about the name later, 'kay\?", 53));
        add_line(std::string("05 09 to_03_20 I'd be lying if I said I was comfortable with this, but... I honestly could use your help.", 105));
        add_line(std::string("05 00 to_03_21 You know this world better than I do.", 52));
        add_line(std::string("02 24 ca_08_16 Soooo it's official, right\?", 42));
        add_line(std::string("05 00 to_03_22 Moreorless. Welcome aboard, ladies.", 50));
        add_line(std::string("05 00 to_03_23 Just remember something really important... Don't talk about our mission unless I say so.", 104));
        add_line(std::string("05 00 to_03_24 We do not want the whole world thinking we're crazy.", 67));
        add_line(std::string("01 24 li_07_22 Understood.", 26));
        add_line(std::string("02 00 ca_08_18 I dunno about you guys, but I'm exhausted.", 57));
        add_line(std::string("01 00 li_07_23 Yeah, we better get some shut-eye. We've got a big day ahead of us.", 82));
        add_line(std::string("05 00 to_03_25 Lilac...", 23));
        add_line(std::string("05 00 to_03_26 Thank you.", 25));
        add_line(std::string("05 00 to_31_02 I never got to properly thank you all for helping me.", 68));
        add_line(std::string("02 18 ca_44_01 Hey, we're buds! That's what buddies do.", 55));
        add_line(std::string("05 21 to_31_03 Well, on behalf of the Coalition of Planets, you have our sincerest gratitude.", 93));
        add_line(std::string("01 57 li_52_02 Pssh, c'mere, you!", 33));
        add_line(std::string("05 18 to_31_04 Thank you.", 25));
        add_line(std::string("01 00 li_52_01 So I guess this is it, huh\?", 42));
        add_line(std::string("03 00 mi_31_01 I'm gonna miss you...", 36));
        add_line(std::string("02 00 ca_44_02 Me too...", 24));
        add_line(std::string("05 00 to_31_05 Well, who knows\? I could be coming back sooner than you think. Until then, just take care of yourselves. The world needs you.", 140));
        add_line(std::string("07 00 go_09_01 See ya around, spaceman!", 39));
        add_line(std::string("03 03 mi_31_02 Goodbye Torque!", 30));
        add_line(std::string("02 33 ca_44_03 Bye Torque!", 26));
        add_line(std::string("01 57 li_52_03 See you soon!", 28));
        add_line(std::string("01 00 li_52_04 Aww, don't worry girls. We'll get Space Cooties back here someday.", 81));
        add_line(std::string("02 00 ca_44_04 Yeah.", 20));
        create_alterables();
    }
};
FrameObject * create_dialogdata_666(int x, int y)
{
    return new (Text::pool.create()) DialogData_666(x, y);
}
static Image* images_no_667_0_0[1];
static Direction direction_no_667_0_0 = {0, 50, 50, 0, 1, images_no_667_0_0, 1};
static Animation anim_no_667_0 = {&direction_no_667_0_0, &direction_no_667_0_0, &direction_no_667_0_0, &direction_no_667_0_0, &direction_no_667_0_0, &direction_no_667_0_0, &direction_no_667_0_0, &direction_no_667_0_0, &direction_no_667_0_0, &direction_no_667_0_0, &direction_no_667_0_0, &direction_no_667_0_0, &direction_no_667_0_0, &direction_no_667_0_0, &direction_no_667_0_0, &direction_no_667_0_0, NULL, &direction_no_667_0_0, &direction_no_667_0_0, &direction_no_667_0_0, &direction_no_667_0_0, &direction_no_667_0_0, &direction_no_667_0_0, &direction_no_667_0_0, &direction_no_667_0_0, &direction_no_667_0_0, &direction_no_667_0_0, &direction_no_667_0_0, &direction_no_667_0_0, &direction_no_667_0_0, &direction_no_667_0_0, &direction_no_667_0_0};
static Animation * anim_array_no_667[1] = {&anim_no_667_0};
static Animations anim_no_667 = {1, &anim_array_no_667[0]};
static bool anim_no_667_initialized;
class No_667 : public Active
{
public:
    No_667(int x, int y) : Active(x, y, No_667_type)
    {
        // qualifiers: 1
#ifndef NDEBUG
        name = std::string("No", 2);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        this->animations = &anim_no_667;
        if (!anim_no_667_initialized) {
            anim_no_667_initialized = true;
            images_no_667_0_0[0] = get_internal_image(2388);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_no_667(int x, int y)
{
    return new (Active::pool.create()) No_667(x, y);
}
static Image* images_yes_668_0_0[1];
static Direction direction_yes_668_0_0 = {0, 50, 50, 0, 1, images_yes_668_0_0, 1};
static Animation anim_yes_668_0 = {&direction_yes_668_0_0, &direction_yes_668_0_0, &direction_yes_668_0_0, &direction_yes_668_0_0, &direction_yes_668_0_0, &direction_yes_668_0_0, &direction_yes_668_0_0, &direction_yes_668_0_0, &direction_yes_668_0_0, &direction_yes_668_0_0, &direction_yes_668_0_0, &direction_yes_668_0_0, &direction_yes_668_0_0, &direction_yes_668_0_0, &direction_yes_668_0_0, &direction_yes_668_0_0, NULL, &direction_yes_668_0_0, &direction_yes_668_0_0, &direction_yes_668_0_0, &direction_yes_668_0_0, &direction_yes_668_0_0, &direction_yes_668_0_0, &direction_yes_668_0_0, &direction_yes_668_0_0, &direction_yes_668_0_0, &direction_yes_668_0_0, &direction_yes_668_0_0, &direction_yes_668_0_0, &direction_yes_668_0_0, &direction_yes_668_0_0, &direction_yes_668_0_0};
static Animation * anim_array_yes_668[1] = {&anim_yes_668_0};
static Animations anim_yes_668 = {1, &anim_array_yes_668[0]};
static bool anim_yes_668_initialized;
class Yes_668 : public Active
{
public:
    Yes_668(int x, int y) : Active(x, y, Yes_668_type)
    {
        // qualifiers: 1
#ifndef NDEBUG
        name = std::string("Yes", 3);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        this->animations = &anim_yes_668;
        if (!anim_yes_668_initialized) {
            anim_yes_668_initialized = true;
            images_yes_668_0_0[0] = get_internal_image(3401);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_yes_668(int x, int y)
{
    return new (Active::pool.create()) Yes_668(x, y);
}
class LevelParallaxPiece6_669 : public SystemBox
{
public:
    LevelParallaxPiece6_669(int x, int y) : SystemBox(x, y, LevelParallaxPiece6_669_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 6", 22);
#endif
        flags |= BACKGROUND;
        width = 128;
        height = 800;
        image = get_internal_image(2526);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece6_669(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece6_669(x, y);
}
class LevelParallaxPiece2_670 : public SystemBox
{
public:
    LevelParallaxPiece2_670(int x, int y) : SystemBox(x, y, LevelParallaxPiece2_670_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 2", 22);
#endif
        flags |= BACKGROUND;
        width = 156;
        height = 960;
        image = get_internal_image(2425);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece2_670(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece2_670(x, y);
}
class LevelParallaxPiece5_671 : public SystemBox
{
public:
    LevelParallaxPiece5_671(int x, int y) : SystemBox(x, y, LevelParallaxPiece5_671_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 5", 22);
#endif
        flags |= BACKGROUND;
        width = 312;
        height = 1105;
        image = get_internal_image(7106);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece5_671(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece5_671(x, y);
}
static Image* images_breakableaquabrickpiece_672_0_0[1];
static Direction direction_breakableaquabrickpiece_672_0_0 = {0, 50, 50, 0, 1, images_breakableaquabrickpiece_672_0_0, 1};
static Animation anim_breakableaquabrickpiece_672_0 = {&direction_breakableaquabrickpiece_672_0_0, &direction_breakableaquabrickpiece_672_0_0, &direction_breakableaquabrickpiece_672_0_0, &direction_breakableaquabrickpiece_672_0_0, &direction_breakableaquabrickpiece_672_0_0, &direction_breakableaquabrickpiece_672_0_0, &direction_breakableaquabrickpiece_672_0_0, &direction_breakableaquabrickpiece_672_0_0, &direction_breakableaquabrickpiece_672_0_0, &direction_breakableaquabrickpiece_672_0_0, &direction_breakableaquabrickpiece_672_0_0, &direction_breakableaquabrickpiece_672_0_0, &direction_breakableaquabrickpiece_672_0_0, &direction_breakableaquabrickpiece_672_0_0, &direction_breakableaquabrickpiece_672_0_0, &direction_breakableaquabrickpiece_672_0_0, NULL, &direction_breakableaquabrickpiece_672_0_0, &direction_breakableaquabrickpiece_672_0_0, &direction_breakableaquabrickpiece_672_0_0, &direction_breakableaquabrickpiece_672_0_0, &direction_breakableaquabrickpiece_672_0_0, &direction_breakableaquabrickpiece_672_0_0, &direction_breakableaquabrickpiece_672_0_0, &direction_breakableaquabrickpiece_672_0_0, &direction_breakableaquabrickpiece_672_0_0, &direction_breakableaquabrickpiece_672_0_0, &direction_breakableaquabrickpiece_672_0_0, &direction_breakableaquabrickpiece_672_0_0, &direction_breakableaquabrickpiece_672_0_0, &direction_breakableaquabrickpiece_672_0_0, &direction_breakableaquabrickpiece_672_0_0};
static Animation * anim_array_breakableaquabrickpiece_672[1] = {&anim_breakableaquabrickpiece_672_0};
static Animations anim_breakableaquabrickpiece_672 = {1, &anim_array_breakableaquabrickpiece_672[0]};
static bool anim_breakableaquabrickpiece_672_initialized;
class BreakableAquaBrickPiece_672 : public Active
{
public:
    BreakableAquaBrickPiece_672(int x, int y) : Active(x, y, BreakableAquaBrickPiece_672_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("BreakableAquaBrick_piece", 24);
#endif
        this->animations = &anim_breakableaquabrickpiece_672;
        if (!anim_breakableaquabrickpiece_672_initialized) {
            anim_breakableaquabrickpiece_672_initialized = true;
            images_breakableaquabrickpiece_672_0_0[0] = get_internal_image(4895);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(2, 1);
    }
};
FrameObject * create_breakableaquabrickpiece_672(int x, int y)
{
    return new (Active::pool.create()) BreakableAquaBrickPiece_672(x, y);
}
static Image* images_enemyslimeburst_673_0_0[2];
static Direction direction_enemyslimeburst_673_0_0 = {0, 15, 15, 0, -1, images_enemyslimeburst_673_0_0, 2};
static Animation anim_enemyslimeburst_673_0 = {&direction_enemyslimeburst_673_0_0, &direction_enemyslimeburst_673_0_0, &direction_enemyslimeburst_673_0_0, &direction_enemyslimeburst_673_0_0, &direction_enemyslimeburst_673_0_0, &direction_enemyslimeburst_673_0_0, &direction_enemyslimeburst_673_0_0, &direction_enemyslimeburst_673_0_0, &direction_enemyslimeburst_673_0_0, &direction_enemyslimeburst_673_0_0, &direction_enemyslimeburst_673_0_0, &direction_enemyslimeburst_673_0_0, &direction_enemyslimeburst_673_0_0, &direction_enemyslimeburst_673_0_0, &direction_enemyslimeburst_673_0_0, &direction_enemyslimeburst_673_0_0, NULL, &direction_enemyslimeburst_673_0_0, &direction_enemyslimeburst_673_0_0, &direction_enemyslimeburst_673_0_0, &direction_enemyslimeburst_673_0_0, &direction_enemyslimeburst_673_0_0, &direction_enemyslimeburst_673_0_0, &direction_enemyslimeburst_673_0_0, &direction_enemyslimeburst_673_0_0, &direction_enemyslimeburst_673_0_0, &direction_enemyslimeburst_673_0_0, &direction_enemyslimeburst_673_0_0, &direction_enemyslimeburst_673_0_0, &direction_enemyslimeburst_673_0_0, &direction_enemyslimeburst_673_0_0, &direction_enemyslimeburst_673_0_0};
static Image* images_enemyslimeburst_673_7_0[4];
static Direction direction_enemyslimeburst_673_7_0 = {0, 50, 50, 0, 3, images_enemyslimeburst_673_7_0, 4};
static Animation anim_enemyslimeburst_673_7 = {&direction_enemyslimeburst_673_7_0, &direction_enemyslimeburst_673_7_0, &direction_enemyslimeburst_673_7_0, &direction_enemyslimeburst_673_7_0, &direction_enemyslimeburst_673_7_0, &direction_enemyslimeburst_673_7_0, &direction_enemyslimeburst_673_7_0, &direction_enemyslimeburst_673_7_0, &direction_enemyslimeburst_673_7_0, &direction_enemyslimeburst_673_7_0, &direction_enemyslimeburst_673_7_0, &direction_enemyslimeburst_673_7_0, &direction_enemyslimeburst_673_7_0, &direction_enemyslimeburst_673_7_0, &direction_enemyslimeburst_673_7_0, &direction_enemyslimeburst_673_7_0, NULL, &direction_enemyslimeburst_673_7_0, &direction_enemyslimeburst_673_7_0, &direction_enemyslimeburst_673_7_0, &direction_enemyslimeburst_673_7_0, &direction_enemyslimeburst_673_7_0, &direction_enemyslimeburst_673_7_0, &direction_enemyslimeburst_673_7_0, &direction_enemyslimeburst_673_7_0, &direction_enemyslimeburst_673_7_0, &direction_enemyslimeburst_673_7_0, &direction_enemyslimeburst_673_7_0, &direction_enemyslimeburst_673_7_0, &direction_enemyslimeburst_673_7_0, &direction_enemyslimeburst_673_7_0, &direction_enemyslimeburst_673_7_0};
static Animation * anim_array_enemyslimeburst_673[8] = {&anim_enemyslimeburst_673_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemyslimeburst_673_7};
static Animations anim_enemyslimeburst_673 = {8, &anim_array_enemyslimeburst_673[0]};
static bool anim_enemyslimeburst_673_initialized;
class EnemySlimeburst_673 : public Active
{
public:
    EnemySlimeburst_673(int x, int y) : Active(x, y, EnemySlimeburst_673_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_Slimeburst", 16);
#endif
        this->animations = &anim_enemyslimeburst_673;
        if (!anim_enemyslimeburst_673_initialized) {
            anim_enemyslimeburst_673_initialized = true;
            images_enemyslimeburst_673_0_0[0] = get_internal_image(7124);
            images_enemyslimeburst_673_0_0[1] = get_internal_image(7128);
            images_enemyslimeburst_673_7_0[0] = get_internal_image(7133);
            images_enemyslimeburst_673_7_0[1] = get_internal_image(7134);
            images_enemyslimeburst_673_7_0[2] = get_internal_image(7135);
            images_enemyslimeburst_673_7_0[3] = get_internal_image(7102);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_enemyslimeburst_673(int x, int y)
{
    return new (Active::pool.create()) EnemySlimeburst_673(x, y);
}
static Image* images_levelaxelplatform1_674_0_0[7];
static Direction direction_levelaxelplatform1_674_0_0 = {0, 25, 25, 0, -1, images_levelaxelplatform1_674_0_0, 7};
static Animation anim_levelaxelplatform1_674_0 = {&direction_levelaxelplatform1_674_0_0, &direction_levelaxelplatform1_674_0_0, &direction_levelaxelplatform1_674_0_0, &direction_levelaxelplatform1_674_0_0, &direction_levelaxelplatform1_674_0_0, &direction_levelaxelplatform1_674_0_0, &direction_levelaxelplatform1_674_0_0, &direction_levelaxelplatform1_674_0_0, &direction_levelaxelplatform1_674_0_0, &direction_levelaxelplatform1_674_0_0, &direction_levelaxelplatform1_674_0_0, &direction_levelaxelplatform1_674_0_0, &direction_levelaxelplatform1_674_0_0, &direction_levelaxelplatform1_674_0_0, &direction_levelaxelplatform1_674_0_0, &direction_levelaxelplatform1_674_0_0, NULL, &direction_levelaxelplatform1_674_0_0, &direction_levelaxelplatform1_674_0_0, &direction_levelaxelplatform1_674_0_0, &direction_levelaxelplatform1_674_0_0, &direction_levelaxelplatform1_674_0_0, &direction_levelaxelplatform1_674_0_0, &direction_levelaxelplatform1_674_0_0, &direction_levelaxelplatform1_674_0_0, &direction_levelaxelplatform1_674_0_0, &direction_levelaxelplatform1_674_0_0, &direction_levelaxelplatform1_674_0_0, &direction_levelaxelplatform1_674_0_0, &direction_levelaxelplatform1_674_0_0, &direction_levelaxelplatform1_674_0_0, &direction_levelaxelplatform1_674_0_0};
static Animation * anim_array_levelaxelplatform1_674[1] = {&anim_levelaxelplatform1_674_0};
static Animations anim_levelaxelplatform1_674 = {1, &anim_array_levelaxelplatform1_674[0]};
static bool anim_levelaxelplatform1_674_initialized;
class LevelAxelPlatform1_674 : public Active
{
public:
    LevelAxelPlatform1_674(int x, int y) : Active(x, y, LevelAxelPlatform1_674_type)
    {
        // qualifiers: 15, 16, 19, 20
#ifndef NDEBUG
        name = std::string("Level_AxelPlatform 1", 20);
#endif
        this->animations = &anim_levelaxelplatform1_674;
        if (!anim_levelaxelplatform1_674_initialized) {
            anim_levelaxelplatform1_674_initialized = true;
            images_levelaxelplatform1_674_0_0[0] = get_internal_image(4844);
            images_levelaxelplatform1_674_0_0[1] = get_internal_image(4839);
            images_levelaxelplatform1_674_0_0[2] = get_internal_image(4835);
            images_levelaxelplatform1_674_0_0[3] = get_internal_image(4836);
            images_levelaxelplatform1_674_0_0[4] = get_internal_image(4837);
            images_levelaxelplatform1_674_0_0[5] = get_internal_image(4838);
            images_levelaxelplatform1_674_0_0[6] = get_internal_image(4834);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(1, 3);
        alterables->values.set(2, 64);
    }
};
FrameObject * create_levelaxelplatform1_674(int x, int y)
{
    return new (Active::pool.create()) LevelAxelPlatform1_674(x, y);
}
static Image* images_levelaxelplatform2_675_0_0[7];
static Direction direction_levelaxelplatform2_675_0_0 = {0, 25, 25, 0, -1, images_levelaxelplatform2_675_0_0, 7};
static Animation anim_levelaxelplatform2_675_0 = {&direction_levelaxelplatform2_675_0_0, &direction_levelaxelplatform2_675_0_0, &direction_levelaxelplatform2_675_0_0, &direction_levelaxelplatform2_675_0_0, &direction_levelaxelplatform2_675_0_0, &direction_levelaxelplatform2_675_0_0, &direction_levelaxelplatform2_675_0_0, &direction_levelaxelplatform2_675_0_0, &direction_levelaxelplatform2_675_0_0, &direction_levelaxelplatform2_675_0_0, &direction_levelaxelplatform2_675_0_0, &direction_levelaxelplatform2_675_0_0, &direction_levelaxelplatform2_675_0_0, &direction_levelaxelplatform2_675_0_0, &direction_levelaxelplatform2_675_0_0, &direction_levelaxelplatform2_675_0_0, NULL, &direction_levelaxelplatform2_675_0_0, &direction_levelaxelplatform2_675_0_0, &direction_levelaxelplatform2_675_0_0, &direction_levelaxelplatform2_675_0_0, &direction_levelaxelplatform2_675_0_0, &direction_levelaxelplatform2_675_0_0, &direction_levelaxelplatform2_675_0_0, &direction_levelaxelplatform2_675_0_0, &direction_levelaxelplatform2_675_0_0, &direction_levelaxelplatform2_675_0_0, &direction_levelaxelplatform2_675_0_0, &direction_levelaxelplatform2_675_0_0, &direction_levelaxelplatform2_675_0_0, &direction_levelaxelplatform2_675_0_0, &direction_levelaxelplatform2_675_0_0};
static Animation * anim_array_levelaxelplatform2_675[1] = {&anim_levelaxelplatform2_675_0};
static Animations anim_levelaxelplatform2_675 = {1, &anim_array_levelaxelplatform2_675[0]};
static bool anim_levelaxelplatform2_675_initialized;
class LevelAxelPlatform2_675 : public Active
{
public:
    LevelAxelPlatform2_675(int x, int y) : Active(x, y, LevelAxelPlatform2_675_type)
    {
        // qualifiers: 15, 16, 19, 20
#ifndef NDEBUG
        name = std::string("Level_AxelPlatform 2", 20);
#endif
        this->animations = &anim_levelaxelplatform2_675;
        if (!anim_levelaxelplatform2_675_initialized) {
            anim_levelaxelplatform2_675_initialized = true;
            images_levelaxelplatform2_675_0_0[0] = get_internal_image(4771);
            images_levelaxelplatform2_675_0_0[1] = get_internal_image(4772);
            images_levelaxelplatform2_675_0_0[2] = get_internal_image(4833);
            images_levelaxelplatform2_675_0_0[3] = get_internal_image(4590);
            images_levelaxelplatform2_675_0_0[4] = get_internal_image(4774);
            images_levelaxelplatform2_675_0_0[5] = get_internal_image(4773);
            images_levelaxelplatform2_675_0_0[6] = get_internal_image(4827);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(1, 3);
        alterables->values.set(2, 64);
    }
};
FrameObject * create_levelaxelplatform2_675(int x, int y)
{
    return new (Active::pool.create()) LevelAxelPlatform2_675(x, y);
}
static Image* images_effectswaterhit_676_4_0[5];
static Direction direction_effectswaterhit_676_4_0 = {0, 50, 50, 0, 1, images_effectswaterhit_676_4_0, 5};
static Animation anim_effectswaterhit_676_4 = {&direction_effectswaterhit_676_4_0, &direction_effectswaterhit_676_4_0, &direction_effectswaterhit_676_4_0, &direction_effectswaterhit_676_4_0, &direction_effectswaterhit_676_4_0, &direction_effectswaterhit_676_4_0, &direction_effectswaterhit_676_4_0, &direction_effectswaterhit_676_4_0, &direction_effectswaterhit_676_4_0, &direction_effectswaterhit_676_4_0, &direction_effectswaterhit_676_4_0, &direction_effectswaterhit_676_4_0, &direction_effectswaterhit_676_4_0, &direction_effectswaterhit_676_4_0, &direction_effectswaterhit_676_4_0, &direction_effectswaterhit_676_4_0, NULL, &direction_effectswaterhit_676_4_0, &direction_effectswaterhit_676_4_0, &direction_effectswaterhit_676_4_0, &direction_effectswaterhit_676_4_0, &direction_effectswaterhit_676_4_0, &direction_effectswaterhit_676_4_0, &direction_effectswaterhit_676_4_0, &direction_effectswaterhit_676_4_0, &direction_effectswaterhit_676_4_0, &direction_effectswaterhit_676_4_0, &direction_effectswaterhit_676_4_0, &direction_effectswaterhit_676_4_0, &direction_effectswaterhit_676_4_0, &direction_effectswaterhit_676_4_0, &direction_effectswaterhit_676_4_0};
static Animation * anim_array_effectswaterhit_676[5] = {NULL, NULL, NULL, NULL, &anim_effectswaterhit_676_4};
static Animations anim_effectswaterhit_676 = {5, &anim_array_effectswaterhit_676[0]};
static bool anim_effectswaterhit_676_initialized;
class EffectsWaterHit_676 : public Active
{
public:
    EffectsWaterHit_676(int x, int y) : Active(x, y, EffectsWaterHit_676_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Effects_WaterHit", 16);
#endif
        this->animations = &anim_effectswaterhit_676;
        if (!anim_effectswaterhit_676_initialized) {
            anim_effectswaterhit_676_initialized = true;
            images_effectswaterhit_676_4_0[0] = get_internal_image(1506);
            images_effectswaterhit_676_4_0[1] = get_internal_image(1507);
            images_effectswaterhit_676_4_0[2] = get_internal_image(1509);
            images_effectswaterhit_676_4_0[3] = get_internal_image(1510);
            images_effectswaterhit_676_4_0[4] = get_internal_image(1666);
        }
        active_flags |= TRANSPARENT;
        animation = DISAPPEARING;
        current_animation = animation;
        flags |= FADEOUT;
        initialize_active(false);
        blend_color = Color(255, 255, 255, 192);
        create_alterables();
    }
};
FrameObject * create_effectswaterhit_676(int x, int y)
{
    return new (Active::pool.create()) EffectsWaterHit_676(x, y);
}
static Image* images_effectwhisp_677_0_0[1];
static Direction direction_effectwhisp_677_0_0 = {0, 50, 50, 0, 1, images_effectwhisp_677_0_0, 1};
static Animation anim_effectwhisp_677_0 = {&direction_effectwhisp_677_0_0, &direction_effectwhisp_677_0_0, &direction_effectwhisp_677_0_0, &direction_effectwhisp_677_0_0, &direction_effectwhisp_677_0_0, &direction_effectwhisp_677_0_0, &direction_effectwhisp_677_0_0, &direction_effectwhisp_677_0_0, &direction_effectwhisp_677_0_0, &direction_effectwhisp_677_0_0, &direction_effectwhisp_677_0_0, &direction_effectwhisp_677_0_0, &direction_effectwhisp_677_0_0, &direction_effectwhisp_677_0_0, &direction_effectwhisp_677_0_0, &direction_effectwhisp_677_0_0, NULL, &direction_effectwhisp_677_0_0, &direction_effectwhisp_677_0_0, &direction_effectwhisp_677_0_0, &direction_effectwhisp_677_0_0, &direction_effectwhisp_677_0_0, &direction_effectwhisp_677_0_0, &direction_effectwhisp_677_0_0, &direction_effectwhisp_677_0_0, &direction_effectwhisp_677_0_0, &direction_effectwhisp_677_0_0, &direction_effectwhisp_677_0_0, &direction_effectwhisp_677_0_0, &direction_effectwhisp_677_0_0, &direction_effectwhisp_677_0_0, &direction_effectwhisp_677_0_0};
static Animation * anim_array_effectwhisp_677[1] = {&anim_effectwhisp_677_0};
static Animations anim_effectwhisp_677 = {1, &anim_array_effectwhisp_677[0]};
static bool anim_effectwhisp_677_initialized;
class EffectWhisp_677 : public Active
{
public:
    EffectWhisp_677(int x, int y) : Active(x, y, EffectWhisp_677_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Effect_Whisp", 12);
#endif
        this->animations = &anim_effectwhisp_677;
        if (!anim_effectwhisp_677_initialized) {
            anim_effectwhisp_677_initialized = true;
            images_effectwhisp_677_0_0[0] = get_internal_image(8628);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(randrange(32));
        movement = new BallMovement(this);
        movement->index = 0;
        movement->flags |= Movement::MOVE_AT_START;
        ((BallMovement*)movement)->set_max_speed(10);
        ((BallMovement*)movement)->set_deceleration(0);
        ((BallMovement*)movement)->randomizer = 20;
        ((BallMovement*)movement)->init();
        create_alterables();
    }
};
FrameObject * create_effectwhisp_677(int x, int y)
{
    return new (Active::pool.create()) EffectWhisp_677(x, y);
}
static Image* images_enemyrock_678_0_0[1];
static Direction direction_enemyrock_678_0_0 = {0, 50, 50, 0, 1, images_enemyrock_678_0_0, 1};
static Animation anim_enemyrock_678_0 = {&direction_enemyrock_678_0_0, &direction_enemyrock_678_0_0, &direction_enemyrock_678_0_0, &direction_enemyrock_678_0_0, &direction_enemyrock_678_0_0, &direction_enemyrock_678_0_0, &direction_enemyrock_678_0_0, &direction_enemyrock_678_0_0, &direction_enemyrock_678_0_0, &direction_enemyrock_678_0_0, &direction_enemyrock_678_0_0, &direction_enemyrock_678_0_0, &direction_enemyrock_678_0_0, &direction_enemyrock_678_0_0, &direction_enemyrock_678_0_0, &direction_enemyrock_678_0_0, NULL, &direction_enemyrock_678_0_0, &direction_enemyrock_678_0_0, &direction_enemyrock_678_0_0, &direction_enemyrock_678_0_0, &direction_enemyrock_678_0_0, &direction_enemyrock_678_0_0, &direction_enemyrock_678_0_0, &direction_enemyrock_678_0_0, &direction_enemyrock_678_0_0, &direction_enemyrock_678_0_0, &direction_enemyrock_678_0_0, &direction_enemyrock_678_0_0, &direction_enemyrock_678_0_0, &direction_enemyrock_678_0_0, &direction_enemyrock_678_0_0};
static Image* images_enemyrock_678_7_0[6];
static Direction direction_enemyrock_678_7_0 = {0, 25, 25, 0, 1, images_enemyrock_678_7_0, 6};
static Animation anim_enemyrock_678_7 = {&direction_enemyrock_678_7_0, &direction_enemyrock_678_7_0, &direction_enemyrock_678_7_0, &direction_enemyrock_678_7_0, &direction_enemyrock_678_7_0, &direction_enemyrock_678_7_0, &direction_enemyrock_678_7_0, &direction_enemyrock_678_7_0, &direction_enemyrock_678_7_0, &direction_enemyrock_678_7_0, &direction_enemyrock_678_7_0, &direction_enemyrock_678_7_0, &direction_enemyrock_678_7_0, &direction_enemyrock_678_7_0, &direction_enemyrock_678_7_0, &direction_enemyrock_678_7_0, NULL, &direction_enemyrock_678_7_0, &direction_enemyrock_678_7_0, &direction_enemyrock_678_7_0, &direction_enemyrock_678_7_0, &direction_enemyrock_678_7_0, &direction_enemyrock_678_7_0, &direction_enemyrock_678_7_0, &direction_enemyrock_678_7_0, &direction_enemyrock_678_7_0, &direction_enemyrock_678_7_0, &direction_enemyrock_678_7_0, &direction_enemyrock_678_7_0, &direction_enemyrock_678_7_0, &direction_enemyrock_678_7_0, &direction_enemyrock_678_7_0};
static Animation * anim_array_enemyrock_678[8] = {&anim_enemyrock_678_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemyrock_678_7};
static Animations anim_enemyrock_678 = {8, &anim_array_enemyrock_678[0]};
static bool anim_enemyrock_678_initialized;
class EnemyRock_678 : public Active
{
public:
    EnemyRock_678(int x, int y) : Active(x, y, EnemyRock_678_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_Rock", 10);
#endif
        this->animations = &anim_enemyrock_678;
        if (!anim_enemyrock_678_initialized) {
            anim_enemyrock_678_initialized = true;
            images_enemyrock_678_0_0[0] = get_internal_image(8670);
            images_enemyrock_678_7_0[0] = get_internal_image(1318);
            images_enemyrock_678_7_0[1] = get_internal_image(1319);
            images_enemyrock_678_7_0[2] = get_internal_image(1320);
            images_enemyrock_678_7_0[3] = get_internal_image(1326);
            images_enemyrock_678_7_0[4] = get_internal_image(1338);
            images_enemyrock_678_7_0[5] = get_internal_image(1345);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        movement_count = 2;
        movements = new Movement*[2];
        set_direction(pick_random(8, 3, 4, 5, 6, 10, 11, 12, 13));
        set_direction(pick_random(8, 3, 4, 5, 6, 10, 11, 12, 13));
        movements[0] = new PinballMovement(this);
        movements[0]->index = 0;
        movements[0]->flags |= Movement::MOVE_AT_START;
        ((PinballMovement*)movements[0])->set_max_speed(50);
        ((PinballMovement*)movements[0])->set_deceleration(0);
        ((PinballMovement*)movements[0])->set_gravity(30);
        movements[1] = new StaticMovement(this);
        movements[1]->index = 1;
        movements[1]->flags |= Movement::MOVE_AT_START;
        set_movement(0);
        create_alterables();
    }
};
FrameObject * create_enemyrock_678(int x, int y)
{
    return new (Active::pool.create()) EnemyRock_678(x, y);
}
static Image* images_minibossacid_679_0_0[1];
static Direction direction_minibossacid_679_0_0 = {0, 100, 100, 0, 1, images_minibossacid_679_0_0, 1};
static Animation anim_minibossacid_679_0 = {&direction_minibossacid_679_0_0, &direction_minibossacid_679_0_0, &direction_minibossacid_679_0_0, &direction_minibossacid_679_0_0, &direction_minibossacid_679_0_0, &direction_minibossacid_679_0_0, &direction_minibossacid_679_0_0, &direction_minibossacid_679_0_0, &direction_minibossacid_679_0_0, &direction_minibossacid_679_0_0, &direction_minibossacid_679_0_0, &direction_minibossacid_679_0_0, &direction_minibossacid_679_0_0, &direction_minibossacid_679_0_0, &direction_minibossacid_679_0_0, &direction_minibossacid_679_0_0, NULL, &direction_minibossacid_679_0_0, &direction_minibossacid_679_0_0, &direction_minibossacid_679_0_0, &direction_minibossacid_679_0_0, &direction_minibossacid_679_0_0, &direction_minibossacid_679_0_0, &direction_minibossacid_679_0_0, &direction_minibossacid_679_0_0, &direction_minibossacid_679_0_0, &direction_minibossacid_679_0_0, &direction_minibossacid_679_0_0, &direction_minibossacid_679_0_0, &direction_minibossacid_679_0_0, &direction_minibossacid_679_0_0, &direction_minibossacid_679_0_0};
static Image* images_minibossacid_679_10_0[8];
static Direction direction_minibossacid_679_10_0 = {0, 50, 50, 0, 1, images_minibossacid_679_10_0, 8};
static Animation anim_minibossacid_679_10 = {&direction_minibossacid_679_10_0, &direction_minibossacid_679_10_0, &direction_minibossacid_679_10_0, &direction_minibossacid_679_10_0, &direction_minibossacid_679_10_0, &direction_minibossacid_679_10_0, &direction_minibossacid_679_10_0, &direction_minibossacid_679_10_0, &direction_minibossacid_679_10_0, &direction_minibossacid_679_10_0, &direction_minibossacid_679_10_0, &direction_minibossacid_679_10_0, &direction_minibossacid_679_10_0, &direction_minibossacid_679_10_0, &direction_minibossacid_679_10_0, &direction_minibossacid_679_10_0, NULL, &direction_minibossacid_679_10_0, &direction_minibossacid_679_10_0, &direction_minibossacid_679_10_0, &direction_minibossacid_679_10_0, &direction_minibossacid_679_10_0, &direction_minibossacid_679_10_0, &direction_minibossacid_679_10_0, &direction_minibossacid_679_10_0, &direction_minibossacid_679_10_0, &direction_minibossacid_679_10_0, &direction_minibossacid_679_10_0, &direction_minibossacid_679_10_0, &direction_minibossacid_679_10_0, &direction_minibossacid_679_10_0, &direction_minibossacid_679_10_0};
static Animation * anim_array_minibossacid_679[11] = {&anim_minibossacid_679_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_minibossacid_679_10};
static Animations anim_minibossacid_679 = {11, &anim_array_minibossacid_679[0]};
static bool anim_minibossacid_679_initialized;
class MinibossAcid_679 : public Active
{
public:
    MinibossAcid_679(int x, int y) : Active(x, y, MinibossAcid_679_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Miniboss_Acid", 13);
#endif
        this->animations = &anim_minibossacid_679;
        if (!anim_minibossacid_679_initialized) {
            anim_minibossacid_679_initialized = true;
            images_minibossacid_679_0_0[0] = get_internal_image(8660);
            images_minibossacid_679_10_0[0] = get_internal_image(8661);
            images_minibossacid_679_10_0[1] = get_internal_image(8662);
            images_minibossacid_679_10_0[2] = get_internal_image(8663);
            images_minibossacid_679_10_0[3] = get_internal_image(8664);
            images_minibossacid_679_10_0[4] = get_internal_image(8665);
            images_minibossacid_679_10_0[5] = get_internal_image(8666);
            images_minibossacid_679_10_0[6] = get_internal_image(8667);
            images_minibossacid_679_10_0[7] = get_internal_image(8668);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(randrange(32));
        movement = new BallMovement(this);
        movement->index = 0;
        ((BallMovement*)movement)->set_max_speed(0);
        ((BallMovement*)movement)->set_deceleration(0);
        ((BallMovement*)movement)->randomizer = 20;
        ((BallMovement*)movement)->init();
        create_alterables();
        alterables->values.set(0, 3);
        alterables->values.set(3, 5);
    }
};
FrameObject * create_minibossacid_679(int x, int y)
{
    return new (Active::pool.create()) MinibossAcid_679(x, y);
}
class LightRay1_680 : public Backdrop
{
public:
    LightRay1_680(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("LightRay 1", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_LIGHTRAY_1
        manager.frame->back_instances[BACK_ID_LIGHTRAY_1].push_back(this);
#endif
        image = get_internal_image(8387);
        width = image->width;
        height = image->height;
        set_shader(Render::ADDITIVE);
    }
};
FrameObject * create_lightray1_680(int x, int y)
{
    return new (Backdrop::pool.create()) LightRay1_680(x, y);
}
class AquaBrickBack6_681 : public Backdrop
{
public:
    AquaBrickBack6_681(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaBrickBack 6", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUABRICKBACK_6
        manager.frame->back_instances[BACK_ID_AQUABRICKBACK_6].push_back(this);
#endif
        image = get_internal_image(2983);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_aquabrickback6_681(int x, int y)
{
    return new (Backdrop::pool.create()) AquaBrickBack6_681(x, y);
}
class AquaBrickBack1_682 : public Backdrop
{
public:
    AquaBrickBack1_682(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaBrickBack 1", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUABRICKBACK_1
        manager.frame->back_instances[BACK_ID_AQUABRICKBACK_1].push_back(this);
#endif
        image = get_internal_image(8400);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_aquabrickback1_682(int x, int y)
{
    return new (Backdrop::pool.create()) AquaBrickBack1_682(x, y);
}
class AquaBrickBack7_683 : public Backdrop
{
public:
    AquaBrickBack7_683(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaBrickBack 7", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUABRICKBACK_7
        manager.frame->back_instances[BACK_ID_AQUABRICKBACK_7].push_back(this);
#endif
        image = get_internal_image(8497);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_aquabrickback7_683(int x, int y)
{
    return new (Backdrop::pool.create()) AquaBrickBack7_683(x, y);
}
class AquaBrickBack8_684 : public Backdrop
{
public:
    AquaBrickBack8_684(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaBrickBack 8", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUABRICKBACK_8
        manager.frame->back_instances[BACK_ID_AQUABRICKBACK_8].push_back(this);
#endif
        image = get_internal_image(8407);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_aquabrickback8_684(int x, int y)
{
    return new (Backdrop::pool.create()) AquaBrickBack8_684(x, y);
}
class AquaBrickBack10_685 : public Backdrop
{
public:
    AquaBrickBack10_685(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaBrickBack 10", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUABRICKBACK_10
        manager.frame->back_instances[BACK_ID_AQUABRICKBACK_10].push_back(this);
#endif
        image = get_internal_image(7070);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_aquabrickback10_685(int x, int y)
{
    return new (Backdrop::pool.create()) AquaBrickBack10_685(x, y);
}
class AquaBrickBack9_686 : public Backdrop
{
public:
    AquaBrickBack9_686(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaBrickBack 9", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUABRICKBACK_9
        manager.frame->back_instances[BACK_ID_AQUABRICKBACK_9].push_back(this);
#endif
        image = get_internal_image(4591);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_aquabrickback9_686(int x, int y)
{
    return new (Backdrop::pool.create()) AquaBrickBack9_686(x, y);
}
class LightRay2_687 : public Backdrop
{
public:
    LightRay2_687(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("LightRay 2", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_LIGHTRAY_2
        manager.frame->back_instances[BACK_ID_LIGHTRAY_2].push_back(this);
#endif
        image = get_internal_image(8397);
        width = image->width;
        height = image->height;
        set_shader(Render::ADDITIVE);
    }
};
FrameObject * create_lightray2_687(int x, int y)
{
    return new (Backdrop::pool.create()) LightRay2_687(x, y);
}
static Image* images_gimmickcollapsingplatformleftbrick02_688_0_0[1];
static Direction direction_gimmickcollapsingplatformleftbrick02_688_0_0 = {0, 50, 50, 0, 1, images_gimmickcollapsingplatformleftbrick02_688_0_0, 1};
static Animation anim_gimmickcollapsingplatformleftbrick02_688_0 = {&direction_gimmickcollapsingplatformleftbrick02_688_0_0, &direction_gimmickcollapsingplatformleftbrick02_688_0_0, &direction_gimmickcollapsingplatformleftbrick02_688_0_0, &direction_gimmickcollapsingplatformleftbrick02_688_0_0, &direction_gimmickcollapsingplatformleftbrick02_688_0_0, &direction_gimmickcollapsingplatformleftbrick02_688_0_0, &direction_gimmickcollapsingplatformleftbrick02_688_0_0, &direction_gimmickcollapsingplatformleftbrick02_688_0_0, &direction_gimmickcollapsingplatformleftbrick02_688_0_0, &direction_gimmickcollapsingplatformleftbrick02_688_0_0, &direction_gimmickcollapsingplatformleftbrick02_688_0_0, &direction_gimmickcollapsingplatformleftbrick02_688_0_0, &direction_gimmickcollapsingplatformleftbrick02_688_0_0, &direction_gimmickcollapsingplatformleftbrick02_688_0_0, &direction_gimmickcollapsingplatformleftbrick02_688_0_0, &direction_gimmickcollapsingplatformleftbrick02_688_0_0, NULL, &direction_gimmickcollapsingplatformleftbrick02_688_0_0, &direction_gimmickcollapsingplatformleftbrick02_688_0_0, &direction_gimmickcollapsingplatformleftbrick02_688_0_0, &direction_gimmickcollapsingplatformleftbrick02_688_0_0, &direction_gimmickcollapsingplatformleftbrick02_688_0_0, &direction_gimmickcollapsingplatformleftbrick02_688_0_0, &direction_gimmickcollapsingplatformleftbrick02_688_0_0, &direction_gimmickcollapsingplatformleftbrick02_688_0_0, &direction_gimmickcollapsingplatformleftbrick02_688_0_0, &direction_gimmickcollapsingplatformleftbrick02_688_0_0, &direction_gimmickcollapsingplatformleftbrick02_688_0_0, &direction_gimmickcollapsingplatformleftbrick02_688_0_0, &direction_gimmickcollapsingplatformleftbrick02_688_0_0, &direction_gimmickcollapsingplatformleftbrick02_688_0_0, &direction_gimmickcollapsingplatformleftbrick02_688_0_0};
static Animation * anim_array_gimmickcollapsingplatformleftbrick02_688[1] = {&anim_gimmickcollapsingplatformleftbrick02_688_0};
static Animations anim_gimmickcollapsingplatformleftbrick02_688 = {1, &anim_array_gimmickcollapsingplatformleftbrick02_688[0]};
static bool anim_gimmickcollapsingplatformleftbrick02_688_initialized;
class GimmickCollapsingPlatformLeftBrick02_688 : public Active
{
public:
    GimmickCollapsingPlatformLeftBrick02_688(int x, int y) : Active(x, y, GimmickCollapsingPlatformLeftBrick02_688_type)
    {
        // qualifiers: 15, 16
#ifndef NDEBUG
        name = std::string("Gimmick_CollapsingPlatform_Left_Brick02", 39);
#endif
        this->animations = &anim_gimmickcollapsingplatformleftbrick02_688;
        if (!anim_gimmickcollapsingplatformleftbrick02_688_initialized) {
            anim_gimmickcollapsingplatformleftbrick02_688_initialized = true;
            images_gimmickcollapsingplatformleftbrick02_688_0_0[0] = get_internal_image(0);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(1, 120);
    }
};
FrameObject * create_gimmickcollapsingplatformleftbrick02_688(int x, int y)
{
    return new (Active::pool.create()) GimmickCollapsingPlatformLeftBrick02_688(x, y);
}
class ATSewerPipe9_689 : public Backdrop
{
public:
    ATSewerPipe9_689(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AT_SewerPipe9", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AT_SEWERPIPE9
        manager.frame->back_instances[BACK_ID_AT_SEWERPIPE9].push_back(this);
#endif
        image = get_internal_image(4046);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_atsewerpipe9_689(int x, int y)
{
    return new (Backdrop::pool.create()) ATSewerPipe9_689(x, y);
}
class AquaBrickArch1_690 : public Backdrop
{
public:
    AquaBrickArch1_690(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaBrickArch 1", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUABRICKARCH_1
        manager.frame->back_instances[BACK_ID_AQUABRICKARCH_1].push_back(this);
#endif
        image = get_internal_image(8416);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_aquabrickarch1_690(int x, int y)
{
    return new (Backdrop::pool.create()) AquaBrickArch1_690(x, y);
}
class AquaPlant1_691 : public Backdrop
{
public:
    AquaPlant1_691(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaPlant 1", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUAPLANT_1
        manager.frame->back_instances[BACK_ID_AQUAPLANT_1].push_back(this);
#endif
        image = get_internal_image(3480);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_aquaplant1_691(int x, int y)
{
    return new (Backdrop::pool.create()) AquaPlant1_691(x, y);
}
class ATSewerPipe1_692 : public Backdrop
{
public:
    ATSewerPipe1_692(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AT_SewerPipe1", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AT_SEWERPIPE1
        manager.frame->back_instances[BACK_ID_AT_SEWERPIPE1].push_back(this);
#endif
        image = get_internal_image(4691);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_atsewerpipe1_692(int x, int y)
{
    return new (Backdrop::pool.create()) ATSewerPipe1_692(x, y);
}
class ATSewerPipe6_693 : public Backdrop
{
public:
    ATSewerPipe6_693(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AT_SewerPipe6", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AT_SEWERPIPE6
        manager.frame->back_instances[BACK_ID_AT_SEWERPIPE6].push_back(this);
#endif
        image = get_internal_image(8516);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_atsewerpipe6_693(int x, int y)
{
    return new (Backdrop::pool.create()) ATSewerPipe6_693(x, y);
}
static Image* images_waterjetright_694_0_0[1];
static Direction direction_waterjetright_694_0_0 = {0, 100, 100, 0, -1, images_waterjetright_694_0_0, 1};
static Animation anim_waterjetright_694_0 = {&direction_waterjetright_694_0_0, &direction_waterjetright_694_0_0, &direction_waterjetright_694_0_0, &direction_waterjetright_694_0_0, &direction_waterjetright_694_0_0, &direction_waterjetright_694_0_0, &direction_waterjetright_694_0_0, &direction_waterjetright_694_0_0, &direction_waterjetright_694_0_0, &direction_waterjetright_694_0_0, &direction_waterjetright_694_0_0, &direction_waterjetright_694_0_0, &direction_waterjetright_694_0_0, &direction_waterjetright_694_0_0, &direction_waterjetright_694_0_0, &direction_waterjetright_694_0_0, NULL, &direction_waterjetright_694_0_0, &direction_waterjetright_694_0_0, &direction_waterjetright_694_0_0, &direction_waterjetright_694_0_0, &direction_waterjetright_694_0_0, &direction_waterjetright_694_0_0, &direction_waterjetright_694_0_0, &direction_waterjetright_694_0_0, &direction_waterjetright_694_0_0, &direction_waterjetright_694_0_0, &direction_waterjetright_694_0_0, &direction_waterjetright_694_0_0, &direction_waterjetright_694_0_0, &direction_waterjetright_694_0_0, &direction_waterjetright_694_0_0};
static Animation * anim_array_waterjetright_694[1] = {&anim_waterjetright_694_0};
static Animations anim_waterjetright_694 = {1, &anim_array_waterjetright_694[0]};
static bool anim_waterjetright_694_initialized;
class WaterJetRight_694 : public Active
{
public:
    WaterJetRight_694(int x, int y) : Active(x, y, WaterJetRight_694_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("WaterJet_Right", 14);
#endif
        this->animations = &anim_waterjetright_694;
        if (!anim_waterjetright_694_initialized) {
            anim_waterjetright_694_initialized = true;
            images_waterjetright_694_0_0[0] = get_internal_image(8626);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_waterjetright_694(int x, int y)
{
    return new (Active::pool.create()) WaterJetRight_694(x, y);
}
static Image* images_minibossironwormsegment_695_0_0[1];
static Direction direction_minibossironwormsegment_695_0_0 = {0, 50, 50, 0, 1, images_minibossironwormsegment_695_0_0, 1};
static Image* images_minibossironwormsegment_695_0_16[1];
static Direction direction_minibossironwormsegment_695_0_16 = {16, 50, 50, 0, 1, images_minibossironwormsegment_695_0_16, 1};
static Animation anim_minibossironwormsegment_695_0 = {&direction_minibossironwormsegment_695_0_0, &direction_minibossironwormsegment_695_0_0, &direction_minibossironwormsegment_695_0_0, &direction_minibossironwormsegment_695_0_0, &direction_minibossironwormsegment_695_0_0, &direction_minibossironwormsegment_695_0_0, &direction_minibossironwormsegment_695_0_0, &direction_minibossironwormsegment_695_0_0, NULL, &direction_minibossironwormsegment_695_0_16, &direction_minibossironwormsegment_695_0_16, &direction_minibossironwormsegment_695_0_16, &direction_minibossironwormsegment_695_0_16, &direction_minibossironwormsegment_695_0_16, &direction_minibossironwormsegment_695_0_16, &direction_minibossironwormsegment_695_0_16, &direction_minibossironwormsegment_695_0_16, &direction_minibossironwormsegment_695_0_16, &direction_minibossironwormsegment_695_0_16, &direction_minibossironwormsegment_695_0_16, &direction_minibossironwormsegment_695_0_16, &direction_minibossironwormsegment_695_0_16, &direction_minibossironwormsegment_695_0_16, &direction_minibossironwormsegment_695_0_16, NULL, &direction_minibossironwormsegment_695_0_0, &direction_minibossironwormsegment_695_0_0, &direction_minibossironwormsegment_695_0_0, &direction_minibossironwormsegment_695_0_0, &direction_minibossironwormsegment_695_0_0, &direction_minibossironwormsegment_695_0_0, &direction_minibossironwormsegment_695_0_0};
static Image* images_minibossironwormsegment_695_10_0[2];
static Direction direction_minibossironwormsegment_695_10_0 = {0, 50, 50, 0, -1, images_minibossironwormsegment_695_10_0, 2};
static Image* images_minibossironwormsegment_695_10_16[2];
static Direction direction_minibossironwormsegment_695_10_16 = {16, 50, 50, 0, -1, images_minibossironwormsegment_695_10_16, 2};
static Animation anim_minibossironwormsegment_695_10 = {&direction_minibossironwormsegment_695_10_0, &direction_minibossironwormsegment_695_10_0, &direction_minibossironwormsegment_695_10_0, &direction_minibossironwormsegment_695_10_0, &direction_minibossironwormsegment_695_10_0, &direction_minibossironwormsegment_695_10_0, &direction_minibossironwormsegment_695_10_0, &direction_minibossironwormsegment_695_10_0, NULL, &direction_minibossironwormsegment_695_10_16, &direction_minibossironwormsegment_695_10_16, &direction_minibossironwormsegment_695_10_16, &direction_minibossironwormsegment_695_10_16, &direction_minibossironwormsegment_695_10_16, &direction_minibossironwormsegment_695_10_16, &direction_minibossironwormsegment_695_10_16, &direction_minibossironwormsegment_695_10_16, &direction_minibossironwormsegment_695_10_16, &direction_minibossironwormsegment_695_10_16, &direction_minibossironwormsegment_695_10_16, &direction_minibossironwormsegment_695_10_16, &direction_minibossironwormsegment_695_10_16, &direction_minibossironwormsegment_695_10_16, &direction_minibossironwormsegment_695_10_16, NULL, &direction_minibossironwormsegment_695_10_0, &direction_minibossironwormsegment_695_10_0, &direction_minibossironwormsegment_695_10_0, &direction_minibossironwormsegment_695_10_0, &direction_minibossironwormsegment_695_10_0, &direction_minibossironwormsegment_695_10_0, &direction_minibossironwormsegment_695_10_0};
static Animation * anim_array_minibossironwormsegment_695[11] = {&anim_minibossironwormsegment_695_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_minibossironwormsegment_695_10};
static Animations anim_minibossironwormsegment_695 = {11, &anim_array_minibossironwormsegment_695[0]};
static bool anim_minibossironwormsegment_695_initialized;
class MinibossIronWormSegment_695 : public Active
{
public:
    MinibossIronWormSegment_695(int x, int y) : Active(x, y, MinibossIronWormSegment_695_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Miniboss_IronWormSegment", 24);
#endif
        this->animations = &anim_minibossironwormsegment_695;
        if (!anim_minibossironwormsegment_695_initialized) {
            anim_minibossironwormsegment_695_initialized = true;
            images_minibossironwormsegment_695_0_0[0] = get_internal_image(8636);
            images_minibossironwormsegment_695_0_16[0] = get_internal_image(8637);
            images_minibossironwormsegment_695_10_0[0] = get_internal_image(8638);
            images_minibossironwormsegment_695_10_0[1] = get_internal_image(8636);
            images_minibossironwormsegment_695_10_16[0] = get_internal_image(8639);
            images_minibossironwormsegment_695_10_16[1] = get_internal_image(8637);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(16);
        create_alterables();
    }
};
FrameObject * create_minibossironwormsegment_695(int x, int y)
{
    return new (Active::pool.create()) MinibossIronWormSegment_695(x, y);
}
static Image* images_minibossironworm_696_0_0[1];
static Direction direction_minibossironworm_696_0_0 = {0, 50, 50, 0, 1, images_minibossironworm_696_0_0, 1};
static Image* images_minibossironworm_696_0_8[4];
static Direction direction_minibossironworm_696_0_8 = {8, 50, 50, 0, 1, images_minibossironworm_696_0_8, 4};
static Image* images_minibossironworm_696_0_16[1];
static Direction direction_minibossironworm_696_0_16 = {16, 50, 50, 0, 1, images_minibossironworm_696_0_16, 1};
static Animation anim_minibossironworm_696_0 = {&direction_minibossironworm_696_0_0, &direction_minibossironworm_696_0_0, &direction_minibossironworm_696_0_0, &direction_minibossironworm_696_0_0, NULL, &direction_minibossironworm_696_0_8, &direction_minibossironworm_696_0_8, &direction_minibossironworm_696_0_8, &direction_minibossironworm_696_0_8, &direction_minibossironworm_696_0_8, &direction_minibossironworm_696_0_8, &direction_minibossironworm_696_0_8, NULL, &direction_minibossironworm_696_0_16, &direction_minibossironworm_696_0_16, &direction_minibossironworm_696_0_16, &direction_minibossironworm_696_0_16, &direction_minibossironworm_696_0_16, &direction_minibossironworm_696_0_16, &direction_minibossironworm_696_0_16, &direction_minibossironworm_696_0_16, &direction_minibossironworm_696_0_16, &direction_minibossironworm_696_0_16, &direction_minibossironworm_696_0_16, NULL, &direction_minibossironworm_696_0_0, &direction_minibossironworm_696_0_0, &direction_minibossironworm_696_0_0, &direction_minibossironworm_696_0_0, &direction_minibossironworm_696_0_0, &direction_minibossironworm_696_0_0, &direction_minibossironworm_696_0_0};
static Image* images_minibossironworm_696_7_0[5];
static Direction direction_minibossironworm_696_7_0 = {0, 50, 50, 4, -1, images_minibossironworm_696_7_0, 5};
static Image* images_minibossironworm_696_7_16[5];
static Direction direction_minibossironworm_696_7_16 = {16, 50, 50, 4, -1, images_minibossironworm_696_7_16, 5};
static Animation anim_minibossironworm_696_7 = {&direction_minibossironworm_696_7_0, &direction_minibossironworm_696_7_0, &direction_minibossironworm_696_7_0, &direction_minibossironworm_696_7_0, &direction_minibossironworm_696_7_0, &direction_minibossironworm_696_7_0, &direction_minibossironworm_696_7_0, &direction_minibossironworm_696_7_0, NULL, &direction_minibossironworm_696_7_16, &direction_minibossironworm_696_7_16, &direction_minibossironworm_696_7_16, &direction_minibossironworm_696_7_16, &direction_minibossironworm_696_7_16, &direction_minibossironworm_696_7_16, &direction_minibossironworm_696_7_16, &direction_minibossironworm_696_7_16, &direction_minibossironworm_696_7_16, &direction_minibossironworm_696_7_16, &direction_minibossironworm_696_7_16, &direction_minibossironworm_696_7_16, &direction_minibossironworm_696_7_16, &direction_minibossironworm_696_7_16, &direction_minibossironworm_696_7_16, NULL, &direction_minibossironworm_696_7_0, &direction_minibossironworm_696_7_0, &direction_minibossironworm_696_7_0, &direction_minibossironworm_696_7_0, &direction_minibossironworm_696_7_0, &direction_minibossironworm_696_7_0, &direction_minibossironworm_696_7_0};
static Image* images_minibossironworm_696_8_0[5];
static Direction direction_minibossironworm_696_8_0 = {0, 50, 50, 4, 1, images_minibossironworm_696_8_0, 5};
static Image* images_minibossironworm_696_8_16[5];
static Direction direction_minibossironworm_696_8_16 = {16, 50, 50, 4, 1, images_minibossironworm_696_8_16, 5};
static Animation anim_minibossironworm_696_8 = {&direction_minibossironworm_696_8_0, &direction_minibossironworm_696_8_0, &direction_minibossironworm_696_8_0, &direction_minibossironworm_696_8_0, &direction_minibossironworm_696_8_0, &direction_minibossironworm_696_8_0, &direction_minibossironworm_696_8_0, &direction_minibossironworm_696_8_0, NULL, &direction_minibossironworm_696_8_16, &direction_minibossironworm_696_8_16, &direction_minibossironworm_696_8_16, &direction_minibossironworm_696_8_16, &direction_minibossironworm_696_8_16, &direction_minibossironworm_696_8_16, &direction_minibossironworm_696_8_16, &direction_minibossironworm_696_8_16, &direction_minibossironworm_696_8_16, &direction_minibossironworm_696_8_16, &direction_minibossironworm_696_8_16, &direction_minibossironworm_696_8_16, &direction_minibossironworm_696_8_16, &direction_minibossironworm_696_8_16, &direction_minibossironworm_696_8_16, NULL, &direction_minibossironworm_696_8_0, &direction_minibossironworm_696_8_0, &direction_minibossironworm_696_8_0, &direction_minibossironworm_696_8_0, &direction_minibossironworm_696_8_0, &direction_minibossironworm_696_8_0, &direction_minibossironworm_696_8_0};
static Image* images_minibossironworm_696_10_0[2];
static Direction direction_minibossironworm_696_10_0 = {0, 50, 50, 0, -1, images_minibossironworm_696_10_0, 2};
static Image* images_minibossironworm_696_10_16[2];
static Direction direction_minibossironworm_696_10_16 = {16, 50, 50, 0, -1, images_minibossironworm_696_10_16, 2};
static Animation anim_minibossironworm_696_10 = {&direction_minibossironworm_696_10_0, &direction_minibossironworm_696_10_0, &direction_minibossironworm_696_10_0, &direction_minibossironworm_696_10_0, &direction_minibossironworm_696_10_0, &direction_minibossironworm_696_10_0, &direction_minibossironworm_696_10_0, &direction_minibossironworm_696_10_0, NULL, &direction_minibossironworm_696_10_16, &direction_minibossironworm_696_10_16, &direction_minibossironworm_696_10_16, &direction_minibossironworm_696_10_16, &direction_minibossironworm_696_10_16, &direction_minibossironworm_696_10_16, &direction_minibossironworm_696_10_16, &direction_minibossironworm_696_10_16, &direction_minibossironworm_696_10_16, &direction_minibossironworm_696_10_16, &direction_minibossironworm_696_10_16, &direction_minibossironworm_696_10_16, &direction_minibossironworm_696_10_16, &direction_minibossironworm_696_10_16, &direction_minibossironworm_696_10_16, NULL, &direction_minibossironworm_696_10_0, &direction_minibossironworm_696_10_0, &direction_minibossironworm_696_10_0, &direction_minibossironworm_696_10_0, &direction_minibossironworm_696_10_0, &direction_minibossironworm_696_10_0, &direction_minibossironworm_696_10_0};
static Animation * anim_array_minibossironworm_696[11] = {&anim_minibossironworm_696_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_minibossironworm_696_7, &anim_minibossironworm_696_8, NULL, &anim_minibossironworm_696_10};
static Animations anim_minibossironworm_696 = {11, &anim_array_minibossironworm_696[0]};
static bool anim_minibossironworm_696_initialized;
class MinibossIronWorm_696 : public Active
{
public:
    MinibossIronWorm_696(int x, int y) : Active(x, y, MinibossIronWorm_696_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Miniboss_IronWorm", 17);
#endif
        this->animations = &anim_minibossironworm_696;
        if (!anim_minibossironworm_696_initialized) {
            anim_minibossironworm_696_initialized = true;
            images_minibossironworm_696_0_0[0] = get_internal_image(8640);
            images_minibossironworm_696_0_8[0] = get_internal_image(8641);
            images_minibossironworm_696_0_8[1] = get_internal_image(8644);
            images_minibossironworm_696_0_8[2] = get_internal_image(8645);
            images_minibossironworm_696_0_8[3] = get_internal_image(8646);
            images_minibossironworm_696_0_16[0] = get_internal_image(8647);
            images_minibossironworm_696_7_0[0] = get_internal_image(8648);
            images_minibossironworm_696_7_0[1] = get_internal_image(8649);
            images_minibossironworm_696_7_0[2] = get_internal_image(8650);
            images_minibossironworm_696_7_0[3] = get_internal_image(8651);
            images_minibossironworm_696_7_0[4] = get_internal_image(8652);
            images_minibossironworm_696_7_16[0] = get_internal_image(8653);
            images_minibossironworm_696_7_16[1] = get_internal_image(8654);
            images_minibossironworm_696_7_16[2] = get_internal_image(8655);
            images_minibossironworm_696_7_16[3] = get_internal_image(8656);
            images_minibossironworm_696_7_16[4] = get_internal_image(8657);
            images_minibossironworm_696_8_0[0] = get_internal_image(8652);
            images_minibossironworm_696_8_0[1] = get_internal_image(8651);
            images_minibossironworm_696_8_0[2] = get_internal_image(8650);
            images_minibossironworm_696_8_0[3] = get_internal_image(8649);
            images_minibossironworm_696_8_0[4] = get_internal_image(8648);
            images_minibossironworm_696_8_16[0] = get_internal_image(8657);
            images_minibossironworm_696_8_16[1] = get_internal_image(8656);
            images_minibossironworm_696_8_16[2] = get_internal_image(8655);
            images_minibossironworm_696_8_16[3] = get_internal_image(8654);
            images_minibossironworm_696_8_16[4] = get_internal_image(8653);
            images_minibossironworm_696_10_0[0] = get_internal_image(8658);
            images_minibossironworm_696_10_0[1] = get_internal_image(8640);
            images_minibossironworm_696_10_16[0] = get_internal_image(8659);
            images_minibossironworm_696_10_16[1] = get_internal_image(8647);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(16);
        create_alterables();
        alterables->values.set(0, 50);
        alterables->values.set(3, 6);
        alterables->values.set(4, -10);
        alterables->values.set(6, 10);
        alterables->values.set(7, -3);
        alterables->values.set(9, -1);
    }
};
FrameObject * create_minibossironworm_696(int x, int y)
{
    return new (Active::pool.create()) MinibossIronWorm_696(x, y);
}
class AquaDirt2_697 : public Backdrop
{
public:
    AquaDirt2_697(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaDirt 2", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUADIRT_2
        manager.frame->back_instances[BACK_ID_AQUADIRT_2].push_back(this);
#endif
        image = get_internal_image(3634);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_aquadirt2_697(int x, int y)
{
    return new (Backdrop::pool.create()) AquaDirt2_697(x, y);
}
class AquaBrick21_698 : public Backdrop
{
public:
    AquaBrick21_698(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaBrick 21", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUABRICK_21
        manager.frame->back_instances[BACK_ID_AQUABRICK_21].push_back(this);
#endif
        image = get_internal_image(4543);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_aquabrick21_698(int x, int y)
{
    return new (Backdrop::pool.create()) AquaBrick21_698(x, y);
}
class AquaBrick4_699 : public Backdrop
{
public:
    AquaBrick4_699(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaBrick 4", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUABRICK_4
        manager.frame->back_instances[BACK_ID_AQUABRICK_4].push_back(this);
#endif
        image = get_internal_image(4585);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_aquabrick4_699(int x, int y)
{
    return new (Backdrop::pool.create()) AquaBrick4_699(x, y);
}
class AquaBrick1_700 : public Backdrop
{
public:
    AquaBrick1_700(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaBrick 1", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUABRICK_1
        manager.frame->back_instances[BACK_ID_AQUABRICK_1].push_back(this);
#endif
        image = get_internal_image(4496);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_aquabrick1_700(int x, int y)
{
    return new (Backdrop::pool.create()) AquaBrick1_700(x, y);
}
class AquaBrick10_701 : public Backdrop
{
public:
    AquaBrick10_701(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaBrick 10", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUABRICK_10
        manager.frame->back_instances[BACK_ID_AQUABRICK_10].push_back(this);
#endif
        image = get_internal_image(4499);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_aquabrick10_701(int x, int y)
{
    return new (Backdrop::pool.create()) AquaBrick10_701(x, y);
}
class AquaDirt6_702 : public Backdrop
{
public:
    AquaDirt6_702(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaDirt 6", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUADIRT_6
        manager.frame->back_instances[BACK_ID_AQUADIRT_6].push_back(this);
#endif
        image = get_internal_image(4686);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_aquadirt6_702(int x, int y)
{
    return new (Backdrop::pool.create()) AquaDirt6_702(x, y);
}
class ATSewerPipe11_703 : public Backdrop
{
public:
    ATSewerPipe11_703(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AT_SewerPipe11", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AT_SEWERPIPE11
        manager.frame->back_instances[BACK_ID_AT_SEWERPIPE11].push_back(this);
#endif
        image = get_internal_image(4734);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_atsewerpipe11_703(int x, int y)
{
    return new (Backdrop::pool.create()) ATSewerPipe11_703(x, y);
}
class ATSewerPipe8_704 : public Backdrop
{
public:
    ATSewerPipe8_704(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AT_SewerPipe8", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AT_SEWERPIPE8
        manager.frame->back_instances[BACK_ID_AT_SEWERPIPE8].push_back(this);
#endif
        image = get_internal_image(4878);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_atsewerpipe8_704(int x, int y)
{
    return new (Backdrop::pool.create()) ATSewerPipe8_704(x, y);
}
class ATWaterFaucet3_705 : public Backdrop
{
public:
    ATWaterFaucet3_705(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AT_WaterFaucet3", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AT_WATERFAUCET3
        manager.frame->back_instances[BACK_ID_AT_WATERFAUCET3].push_back(this);
#endif
        image = get_internal_image(721);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_atwaterfaucet3_705(int x, int y)
{
    return new (Backdrop::pool.create()) ATWaterFaucet3_705(x, y);
}
