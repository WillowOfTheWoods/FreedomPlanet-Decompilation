#include "objects.h"
#include "common.h"
#include "fonts.h"
#include "font.h"
#include "lists.h"

class TBTunnelTop5_2611 : public Backdrop
{
public:
    TBTunnelTop5_2611(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_TunnelTop5", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_TUNNELTOP5
        manager.frame->back_instances[BACK_ID_TB_TUNNELTOP5].push_back(this);
#endif
        image = get_internal_image(6113);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbtunneltop5_2611(int x, int y)
{
    return new (Backdrop::pool.create()) TBTunnelTop5_2611(x, y);
}
class TBTunnelBottom5_2612 : public Backdrop
{
public:
    TBTunnelBottom5_2612(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_TunnelBottom5", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_TUNNELBOTTOM5
        manager.frame->back_instances[BACK_ID_TB_TUNNELBOTTOM5].push_back(this);
#endif
        image = get_internal_image(6857);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbtunnelbottom5_2612(int x, int y)
{
    return new (Backdrop::pool.create()) TBTunnelBottom5_2612(x, y);
}
class TBTunnelBottom6_2613 : public Backdrop
{
public:
    TBTunnelBottom6_2613(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_TunnelBottom6", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_TUNNELBOTTOM6
        manager.frame->back_instances[BACK_ID_TB_TUNNELBOTTOM6].push_back(this);
#endif
        image = get_internal_image(11303);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbtunnelbottom6_2613(int x, int y)
{
    return new (Backdrop::pool.create()) TBTunnelBottom6_2613(x, y);
}
class TBTunnelTop7_2614 : public Backdrop
{
public:
    TBTunnelTop7_2614(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_TunnelTop7", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_TUNNELTOP7
        manager.frame->back_instances[BACK_ID_TB_TUNNELTOP7].push_back(this);
#endif
        image = get_internal_image(8913);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbtunneltop7_2614(int x, int y)
{
    return new (Backdrop::pool.create()) TBTunnelTop7_2614(x, y);
}
class TBTunnelBottom7_2615 : public Backdrop
{
public:
    TBTunnelBottom7_2615(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_TunnelBottom7", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_TUNNELBOTTOM7
        manager.frame->back_instances[BACK_ID_TB_TUNNELBOTTOM7].push_back(this);
#endif
        image = get_internal_image(10734);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbtunnelbottom7_2615(int x, int y)
{
    return new (Backdrop::pool.create()) TBTunnelBottom7_2615(x, y);
}
class TBWallEdge2_2616 : public Backdrop
{
public:
    TBWallEdge2_2616(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_WallEdge 2", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_WALLEDGE_2
        manager.frame->back_instances[BACK_ID_TB_WALLEDGE_2].push_back(this);
#endif
        image = get_internal_image(11047);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbwalledge2_2616(int x, int y)
{
    return new (Backdrop::pool.create()) TBWallEdge2_2616(x, y);
}
class TBWallLight3_2617 : public Backdrop
{
public:
    TBWallLight3_2617(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_WallLight 3", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_WALLLIGHT_3
        manager.frame->back_instances[BACK_ID_TB_WALLLIGHT_3].push_back(this);
#endif
        image = get_internal_image(11059);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbwalllight3_2617(int x, int y)
{
    return new (Backdrop::pool.create()) TBWallLight3_2617(x, y);
}
class TBWall5_2618 : public Backdrop
{
public:
    TBWall5_2618(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Wall 5", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_WALL_5
        manager.frame->back_instances[BACK_ID_TB_WALL_5].push_back(this);
#endif
        image = get_internal_image(6428);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbwall5_2618(int x, int y)
{
    return new (Backdrop::pool.create()) TBWall5_2618(x, y);
}
class TBLiftBack_2619 : public Backdrop
{
public:
    TBLiftBack_2619(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_LiftBack", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_LIFTBACK
        manager.frame->back_instances[BACK_ID_TB_LIFTBACK].push_back(this);
#endif
        image = get_internal_image(11025);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbliftback_2619(int x, int y)
{
    return new (Backdrop::pool.create()) TBLiftBack_2619(x, y);
}
class TBWallShadow_2620 : public Backdrop
{
public:
    TBWallShadow_2620(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_WallShadow", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_WALLSHADOW
        manager.frame->back_instances[BACK_ID_TB_WALLSHADOW].push_back(this);
#endif
        image = get_internal_image(10983);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbwallshadow_2620(int x, int y)
{
    return new (Backdrop::pool.create()) TBWallShadow_2620(x, y);
}
class TBWallEdge4_2621 : public Backdrop
{
public:
    TBWallEdge4_2621(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_WallEdge 4", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_WALLEDGE_4
        manager.frame->back_instances[BACK_ID_TB_WALLEDGE_4].push_back(this);
#endif
        image = get_internal_image(6569);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbwalledge4_2621(int x, int y)
{
    return new (Backdrop::pool.create()) TBWallEdge4_2621(x, y);
}
class TBWallEdge3_2622 : public Backdrop
{
public:
    TBWallEdge3_2622(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_WallEdge 3", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_WALLEDGE_3
        manager.frame->back_instances[BACK_ID_TB_WALLEDGE_3].push_back(this);
#endif
        image = get_internal_image(6410);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbwalledge3_2622(int x, int y)
{
    return new (Backdrop::pool.create()) TBWallEdge3_2622(x, y);
}
class Backdrop36_2623 : public Backdrop
{
public:
    Backdrop36_2623(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 36", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_36
        manager.frame->back_instances[BACK_ID_BACKDROP_36].push_back(this);
#endif
        image = get_internal_image(11024);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop36_2623(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop36_2623(x, y);
}
class TBSyntaxPanel1_2624 : public Backdrop
{
public:
    TBSyntaxPanel1_2624(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_SyntaxPanel 1", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_SYNTAXPANEL_1
        manager.frame->back_instances[BACK_ID_TB_SYNTAXPANEL_1].push_back(this);
#endif
        image = get_internal_image(6930);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbsyntaxpanel1_2624(int x, int y)
{
    return new (Backdrop::pool.create()) TBSyntaxPanel1_2624(x, y);
}
static Image* images_tbwalllightanim_2625_0_0[12];
static Direction direction_tbwalllightanim_2625_0_0 = {0, 0, 0, 0, -1, images_tbwalllightanim_2625_0_0, 12};
static Animation anim_tbwalllightanim_2625_0 = {&direction_tbwalllightanim_2625_0_0, &direction_tbwalllightanim_2625_0_0, &direction_tbwalllightanim_2625_0_0, &direction_tbwalllightanim_2625_0_0, &direction_tbwalllightanim_2625_0_0, &direction_tbwalllightanim_2625_0_0, &direction_tbwalllightanim_2625_0_0, &direction_tbwalllightanim_2625_0_0, &direction_tbwalllightanim_2625_0_0, &direction_tbwalllightanim_2625_0_0, &direction_tbwalllightanim_2625_0_0, &direction_tbwalllightanim_2625_0_0, &direction_tbwalllightanim_2625_0_0, &direction_tbwalllightanim_2625_0_0, &direction_tbwalllightanim_2625_0_0, &direction_tbwalllightanim_2625_0_0, NULL, &direction_tbwalllightanim_2625_0_0, &direction_tbwalllightanim_2625_0_0, &direction_tbwalllightanim_2625_0_0, &direction_tbwalllightanim_2625_0_0, &direction_tbwalllightanim_2625_0_0, &direction_tbwalllightanim_2625_0_0, &direction_tbwalllightanim_2625_0_0, &direction_tbwalllightanim_2625_0_0, &direction_tbwalllightanim_2625_0_0, &direction_tbwalllightanim_2625_0_0, &direction_tbwalllightanim_2625_0_0, &direction_tbwalllightanim_2625_0_0, &direction_tbwalllightanim_2625_0_0, &direction_tbwalllightanim_2625_0_0, &direction_tbwalllightanim_2625_0_0};
static Animation * anim_array_tbwalllightanim_2625[1] = {&anim_tbwalllightanim_2625_0};
static Animations anim_tbwalllightanim_2625 = {1, &anim_array_tbwalllightanim_2625[0]};
static bool anim_tbwalllightanim_2625_initialized;
class TBWallLightAnim_2625 : public Active
{
public:
    TBWallLightAnim_2625(int x, int y) : Active(x, y, TBWallLightAnim_2625_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("TB_WallLightAnim", 16);
#endif
        this->animations = &anim_tbwalllightanim_2625;
        if (!anim_tbwalllightanim_2625_initialized) {
            anim_tbwalllightanim_2625_initialized = true;
            images_tbwalllightanim_2625_0_0[0] = get_internal_image(11074);
            images_tbwalllightanim_2625_0_0[1] = get_internal_image(11075);
            images_tbwalllightanim_2625_0_0[2] = get_internal_image(11076);
            images_tbwalllightanim_2625_0_0[3] = get_internal_image(11077);
            images_tbwalllightanim_2625_0_0[4] = get_internal_image(11078);
            images_tbwalllightanim_2625_0_0[5] = get_internal_image(11079);
            images_tbwalllightanim_2625_0_0[6] = get_internal_image(11080);
            images_tbwalllightanim_2625_0_0[7] = get_internal_image(11081);
            images_tbwalllightanim_2625_0_0[8] = get_internal_image(11082);
            images_tbwalllightanim_2625_0_0[9] = get_internal_image(11083);
            images_tbwalllightanim_2625_0_0[10] = get_internal_image(11084);
            images_tbwalllightanim_2625_0_0[11] = get_internal_image(11085);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_tbwalllightanim_2625(int x, int y)
{
    return new (Active::pool.create()) TBWallLightAnim_2625(x, y);
}
static Image* images_metaldoorback_2626_0_0[10];
static Direction direction_metaldoorback_2626_0_0 = {0, 0, 0, 0, 1, images_metaldoorback_2626_0_0, 10};
static Animation anim_metaldoorback_2626_0 = {&direction_metaldoorback_2626_0_0, &direction_metaldoorback_2626_0_0, &direction_metaldoorback_2626_0_0, &direction_metaldoorback_2626_0_0, &direction_metaldoorback_2626_0_0, &direction_metaldoorback_2626_0_0, &direction_metaldoorback_2626_0_0, &direction_metaldoorback_2626_0_0, &direction_metaldoorback_2626_0_0, &direction_metaldoorback_2626_0_0, &direction_metaldoorback_2626_0_0, &direction_metaldoorback_2626_0_0, &direction_metaldoorback_2626_0_0, &direction_metaldoorback_2626_0_0, &direction_metaldoorback_2626_0_0, &direction_metaldoorback_2626_0_0, NULL, &direction_metaldoorback_2626_0_0, &direction_metaldoorback_2626_0_0, &direction_metaldoorback_2626_0_0, &direction_metaldoorback_2626_0_0, &direction_metaldoorback_2626_0_0, &direction_metaldoorback_2626_0_0, &direction_metaldoorback_2626_0_0, &direction_metaldoorback_2626_0_0, &direction_metaldoorback_2626_0_0, &direction_metaldoorback_2626_0_0, &direction_metaldoorback_2626_0_0, &direction_metaldoorback_2626_0_0, &direction_metaldoorback_2626_0_0, &direction_metaldoorback_2626_0_0, &direction_metaldoorback_2626_0_0};
static Animation * anim_array_metaldoorback_2626[1] = {&anim_metaldoorback_2626_0};
static Animations anim_metaldoorback_2626 = {1, &anim_array_metaldoorback_2626[0]};
static bool anim_metaldoorback_2626_initialized;
class MetalDoorBack_2626 : public Active
{
public:
    MetalDoorBack_2626(int x, int y) : Active(x, y, MetalDoorBack_2626_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("MetalDoor_back", 14);
#endif
        this->animations = &anim_metaldoorback_2626;
        if (!anim_metaldoorback_2626_initialized) {
            anim_metaldoorback_2626_initialized = true;
            images_metaldoorback_2626_0_0[0] = get_internal_image(13255);
            images_metaldoorback_2626_0_0[1] = get_internal_image(13258);
            images_metaldoorback_2626_0_0[2] = get_internal_image(13255);
            images_metaldoorback_2626_0_0[3] = get_internal_image(13262);
            images_metaldoorback_2626_0_0[4] = get_internal_image(13259);
            images_metaldoorback_2626_0_0[5] = get_internal_image(13260);
            images_metaldoorback_2626_0_0[6] = get_internal_image(13261);
            images_metaldoorback_2626_0_0[7] = get_internal_image(13257);
            images_metaldoorback_2626_0_0[8] = get_internal_image(13256);
            images_metaldoorback_2626_0_0[9] = get_internal_image(13257);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_metaldoorback_2626(int x, int y)
{
    return new (Active::pool.create()) MetalDoorBack_2626(x, y);
}
static Image* images_lockeddoorback_2627_0_0[10];
static Direction direction_lockeddoorback_2627_0_0 = {0, 0, 0, 0, 1, images_lockeddoorback_2627_0_0, 10};
static Animation anim_lockeddoorback_2627_0 = {&direction_lockeddoorback_2627_0_0, &direction_lockeddoorback_2627_0_0, &direction_lockeddoorback_2627_0_0, &direction_lockeddoorback_2627_0_0, &direction_lockeddoorback_2627_0_0, &direction_lockeddoorback_2627_0_0, &direction_lockeddoorback_2627_0_0, &direction_lockeddoorback_2627_0_0, &direction_lockeddoorback_2627_0_0, &direction_lockeddoorback_2627_0_0, &direction_lockeddoorback_2627_0_0, &direction_lockeddoorback_2627_0_0, &direction_lockeddoorback_2627_0_0, &direction_lockeddoorback_2627_0_0, &direction_lockeddoorback_2627_0_0, &direction_lockeddoorback_2627_0_0, NULL, &direction_lockeddoorback_2627_0_0, &direction_lockeddoorback_2627_0_0, &direction_lockeddoorback_2627_0_0, &direction_lockeddoorback_2627_0_0, &direction_lockeddoorback_2627_0_0, &direction_lockeddoorback_2627_0_0, &direction_lockeddoorback_2627_0_0, &direction_lockeddoorback_2627_0_0, &direction_lockeddoorback_2627_0_0, &direction_lockeddoorback_2627_0_0, &direction_lockeddoorback_2627_0_0, &direction_lockeddoorback_2627_0_0, &direction_lockeddoorback_2627_0_0, &direction_lockeddoorback_2627_0_0, &direction_lockeddoorback_2627_0_0};
static Animation * anim_array_lockeddoorback_2627[1] = {&anim_lockeddoorback_2627_0};
static Animations anim_lockeddoorback_2627 = {1, &anim_array_lockeddoorback_2627[0]};
static bool anim_lockeddoorback_2627_initialized;
class LockedDoorBack_2627 : public Active
{
public:
    LockedDoorBack_2627(int x, int y) : Active(x, y, LockedDoorBack_2627_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("LockedDoor_back", 15);
#endif
        this->animations = &anim_lockeddoorback_2627;
        if (!anim_lockeddoorback_2627_initialized) {
            anim_lockeddoorback_2627_initialized = true;
            images_lockeddoorback_2627_0_0[0] = get_internal_image(13275);
            images_lockeddoorback_2627_0_0[1] = get_internal_image(13279);
            images_lockeddoorback_2627_0_0[2] = get_internal_image(13275);
            images_lockeddoorback_2627_0_0[3] = get_internal_image(13280);
            images_lockeddoorback_2627_0_0[4] = get_internal_image(13259);
            images_lockeddoorback_2627_0_0[5] = get_internal_image(13260);
            images_lockeddoorback_2627_0_0[6] = get_internal_image(13261);
            images_lockeddoorback_2627_0_0[7] = get_internal_image(13257);
            images_lockeddoorback_2627_0_0[8] = get_internal_image(13256);
            images_lockeddoorback_2627_0_0[9] = get_internal_image(13257);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_lockeddoorback_2627(int x, int y)
{
    return new (Active::pool.create()) LockedDoorBack_2627(x, y);
}
static Image* images_lockeddoorterminal_2628_0_0[2];
static Direction direction_lockeddoorterminal_2628_0_0 = {0, 20, 20, 0, -1, images_lockeddoorterminal_2628_0_0, 2};
static Image* images_lockeddoorterminal_2628_0_1[2];
static Direction direction_lockeddoorterminal_2628_0_1 = {1, 20, 20, 0, -1, images_lockeddoorterminal_2628_0_1, 2};
static Animation anim_lockeddoorterminal_2628_0 = {&direction_lockeddoorterminal_2628_0_0, &direction_lockeddoorterminal_2628_0_1, &direction_lockeddoorterminal_2628_0_1, &direction_lockeddoorterminal_2628_0_1, &direction_lockeddoorterminal_2628_0_1, &direction_lockeddoorterminal_2628_0_1, &direction_lockeddoorterminal_2628_0_1, &direction_lockeddoorterminal_2628_0_1, &direction_lockeddoorterminal_2628_0_1, &direction_lockeddoorterminal_2628_0_1, &direction_lockeddoorterminal_2628_0_1, &direction_lockeddoorterminal_2628_0_1, &direction_lockeddoorterminal_2628_0_1, &direction_lockeddoorterminal_2628_0_1, &direction_lockeddoorterminal_2628_0_1, &direction_lockeddoorterminal_2628_0_1, &direction_lockeddoorterminal_2628_0_1, &direction_lockeddoorterminal_2628_0_0, &direction_lockeddoorterminal_2628_0_0, &direction_lockeddoorterminal_2628_0_0, &direction_lockeddoorterminal_2628_0_0, &direction_lockeddoorterminal_2628_0_0, &direction_lockeddoorterminal_2628_0_0, &direction_lockeddoorterminal_2628_0_0, &direction_lockeddoorterminal_2628_0_0, &direction_lockeddoorterminal_2628_0_0, &direction_lockeddoorterminal_2628_0_0, &direction_lockeddoorterminal_2628_0_0, &direction_lockeddoorterminal_2628_0_0, &direction_lockeddoorterminal_2628_0_0, &direction_lockeddoorterminal_2628_0_0, &direction_lockeddoorterminal_2628_0_0};
static Image* images_lockeddoorterminal_2628_7_0[2];
static Direction direction_lockeddoorterminal_2628_7_0 = {0, 20, 20, 0, -1, images_lockeddoorterminal_2628_7_0, 2};
static Animation anim_lockeddoorterminal_2628_7 = {&direction_lockeddoorterminal_2628_7_0, &direction_lockeddoorterminal_2628_7_0, &direction_lockeddoorterminal_2628_7_0, &direction_lockeddoorterminal_2628_7_0, &direction_lockeddoorterminal_2628_7_0, &direction_lockeddoorterminal_2628_7_0, &direction_lockeddoorterminal_2628_7_0, &direction_lockeddoorterminal_2628_7_0, &direction_lockeddoorterminal_2628_7_0, &direction_lockeddoorterminal_2628_7_0, &direction_lockeddoorterminal_2628_7_0, &direction_lockeddoorterminal_2628_7_0, &direction_lockeddoorterminal_2628_7_0, &direction_lockeddoorterminal_2628_7_0, &direction_lockeddoorterminal_2628_7_0, &direction_lockeddoorterminal_2628_7_0, NULL, &direction_lockeddoorterminal_2628_7_0, &direction_lockeddoorterminal_2628_7_0, &direction_lockeddoorterminal_2628_7_0, &direction_lockeddoorterminal_2628_7_0, &direction_lockeddoorterminal_2628_7_0, &direction_lockeddoorterminal_2628_7_0, &direction_lockeddoorterminal_2628_7_0, &direction_lockeddoorterminal_2628_7_0, &direction_lockeddoorterminal_2628_7_0, &direction_lockeddoorterminal_2628_7_0, &direction_lockeddoorterminal_2628_7_0, &direction_lockeddoorterminal_2628_7_0, &direction_lockeddoorterminal_2628_7_0, &direction_lockeddoorterminal_2628_7_0, &direction_lockeddoorterminal_2628_7_0};
static Animation * anim_array_lockeddoorterminal_2628[8] = {&anim_lockeddoorterminal_2628_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_lockeddoorterminal_2628_7};
static Animations anim_lockeddoorterminal_2628 = {8, &anim_array_lockeddoorterminal_2628[0]};
static bool anim_lockeddoorterminal_2628_initialized;
class LockedDoorTerminal_2628 : public Active
{
public:
    LockedDoorTerminal_2628(int x, int y) : Active(x, y, LockedDoorTerminal_2628_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("LockedDoor_terminal", 19);
#endif
        this->animations = &anim_lockeddoorterminal_2628;
        if (!anim_lockeddoorterminal_2628_initialized) {
            anim_lockeddoorterminal_2628_initialized = true;
            images_lockeddoorterminal_2628_0_0[0] = get_internal_image(8465);
            images_lockeddoorterminal_2628_0_0[1] = get_internal_image(8408);
            images_lockeddoorterminal_2628_0_1[0] = get_internal_image(11262);
            images_lockeddoorterminal_2628_0_1[1] = get_internal_image(11265);
            images_lockeddoorterminal_2628_7_0[0] = get_internal_image(11270);
            images_lockeddoorterminal_2628_7_0[1] = get_internal_image(11272);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_lockeddoorterminal_2628(int x, int y)
{
    return new (Active::pool.create()) LockedDoorTerminal_2628(x, y);
}
static Image* images_levelscrollingplatformmask1_2629_0_0[1];
static Direction direction_levelscrollingplatformmask1_2629_0_0 = {0, 50, 50, 0, 1, images_levelscrollingplatformmask1_2629_0_0, 1};
static Animation anim_levelscrollingplatformmask1_2629_0 = {&direction_levelscrollingplatformmask1_2629_0_0, &direction_levelscrollingplatformmask1_2629_0_0, &direction_levelscrollingplatformmask1_2629_0_0, &direction_levelscrollingplatformmask1_2629_0_0, &direction_levelscrollingplatformmask1_2629_0_0, &direction_levelscrollingplatformmask1_2629_0_0, &direction_levelscrollingplatformmask1_2629_0_0, &direction_levelscrollingplatformmask1_2629_0_0, &direction_levelscrollingplatformmask1_2629_0_0, &direction_levelscrollingplatformmask1_2629_0_0, &direction_levelscrollingplatformmask1_2629_0_0, &direction_levelscrollingplatformmask1_2629_0_0, &direction_levelscrollingplatformmask1_2629_0_0, &direction_levelscrollingplatformmask1_2629_0_0, &direction_levelscrollingplatformmask1_2629_0_0, &direction_levelscrollingplatformmask1_2629_0_0, NULL, &direction_levelscrollingplatformmask1_2629_0_0, &direction_levelscrollingplatformmask1_2629_0_0, &direction_levelscrollingplatformmask1_2629_0_0, &direction_levelscrollingplatformmask1_2629_0_0, &direction_levelscrollingplatformmask1_2629_0_0, &direction_levelscrollingplatformmask1_2629_0_0, &direction_levelscrollingplatformmask1_2629_0_0, &direction_levelscrollingplatformmask1_2629_0_0, &direction_levelscrollingplatformmask1_2629_0_0, &direction_levelscrollingplatformmask1_2629_0_0, &direction_levelscrollingplatformmask1_2629_0_0, &direction_levelscrollingplatformmask1_2629_0_0, &direction_levelscrollingplatformmask1_2629_0_0, &direction_levelscrollingplatformmask1_2629_0_0, &direction_levelscrollingplatformmask1_2629_0_0};
static Animation * anim_array_levelscrollingplatformmask1_2629[1] = {&anim_levelscrollingplatformmask1_2629_0};
static Animations anim_levelscrollingplatformmask1_2629 = {1, &anim_array_levelscrollingplatformmask1_2629[0]};
static bool anim_levelscrollingplatformmask1_2629_initialized;
class LevelScrollingPlatformMask1_2629 : public Active
{
public:
    LevelScrollingPlatformMask1_2629(int x, int y) : Active(x, y, LevelScrollingPlatformMask1_2629_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_ScrollingPlatformMask 1", 29);
#endif
        this->animations = &anim_levelscrollingplatformmask1_2629;
        if (!anim_levelscrollingplatformmask1_2629_initialized) {
            anim_levelscrollingplatformmask1_2629_initialized = true;
            images_levelscrollingplatformmask1_2629_0_0[0] = get_internal_image(11133);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_levelscrollingplatformmask1_2629(int x, int y)
{
    return new (Active::pool.create()) LevelScrollingPlatformMask1_2629(x, y);
}
static Image* images_levelscrollingplatformmask2_2630_0_0[1];
static Direction direction_levelscrollingplatformmask2_2630_0_0 = {0, 50, 50, 0, 1, images_levelscrollingplatformmask2_2630_0_0, 1};
static Animation anim_levelscrollingplatformmask2_2630_0 = {&direction_levelscrollingplatformmask2_2630_0_0, &direction_levelscrollingplatformmask2_2630_0_0, &direction_levelscrollingplatformmask2_2630_0_0, &direction_levelscrollingplatformmask2_2630_0_0, &direction_levelscrollingplatformmask2_2630_0_0, &direction_levelscrollingplatformmask2_2630_0_0, &direction_levelscrollingplatformmask2_2630_0_0, &direction_levelscrollingplatformmask2_2630_0_0, &direction_levelscrollingplatformmask2_2630_0_0, &direction_levelscrollingplatformmask2_2630_0_0, &direction_levelscrollingplatformmask2_2630_0_0, &direction_levelscrollingplatformmask2_2630_0_0, &direction_levelscrollingplatformmask2_2630_0_0, &direction_levelscrollingplatformmask2_2630_0_0, &direction_levelscrollingplatformmask2_2630_0_0, &direction_levelscrollingplatformmask2_2630_0_0, NULL, &direction_levelscrollingplatformmask2_2630_0_0, &direction_levelscrollingplatformmask2_2630_0_0, &direction_levelscrollingplatformmask2_2630_0_0, &direction_levelscrollingplatformmask2_2630_0_0, &direction_levelscrollingplatformmask2_2630_0_0, &direction_levelscrollingplatformmask2_2630_0_0, &direction_levelscrollingplatformmask2_2630_0_0, &direction_levelscrollingplatformmask2_2630_0_0, &direction_levelscrollingplatformmask2_2630_0_0, &direction_levelscrollingplatformmask2_2630_0_0, &direction_levelscrollingplatformmask2_2630_0_0, &direction_levelscrollingplatformmask2_2630_0_0, &direction_levelscrollingplatformmask2_2630_0_0, &direction_levelscrollingplatformmask2_2630_0_0, &direction_levelscrollingplatformmask2_2630_0_0};
static Animation * anim_array_levelscrollingplatformmask2_2630[1] = {&anim_levelscrollingplatformmask2_2630_0};
static Animations anim_levelscrollingplatformmask2_2630 = {1, &anim_array_levelscrollingplatformmask2_2630[0]};
static bool anim_levelscrollingplatformmask2_2630_initialized;
class LevelScrollingPlatformMask2_2630 : public Active
{
public:
    LevelScrollingPlatformMask2_2630(int x, int y) : Active(x, y, LevelScrollingPlatformMask2_2630_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_ScrollingPlatformMask 2", 29);
#endif
        this->animations = &anim_levelscrollingplatformmask2_2630;
        if (!anim_levelscrollingplatformmask2_2630_initialized) {
            anim_levelscrollingplatformmask2_2630_initialized = true;
            images_levelscrollingplatformmask2_2630_0_0[0] = get_internal_image(2515);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_levelscrollingplatformmask2_2630(int x, int y)
{
    return new (Active::pool.create()) LevelScrollingPlatformMask2_2630(x, y);
}
static Image* images_npcsyntaxeye_2631_0_0[2];
static Direction direction_npcsyntaxeye_2631_0_0 = {0, 40, 40, 0, -1, images_npcsyntaxeye_2631_0_0, 2};
static Animation anim_npcsyntaxeye_2631_0 = {&direction_npcsyntaxeye_2631_0_0, &direction_npcsyntaxeye_2631_0_0, &direction_npcsyntaxeye_2631_0_0, &direction_npcsyntaxeye_2631_0_0, &direction_npcsyntaxeye_2631_0_0, &direction_npcsyntaxeye_2631_0_0, &direction_npcsyntaxeye_2631_0_0, &direction_npcsyntaxeye_2631_0_0, &direction_npcsyntaxeye_2631_0_0, &direction_npcsyntaxeye_2631_0_0, &direction_npcsyntaxeye_2631_0_0, &direction_npcsyntaxeye_2631_0_0, &direction_npcsyntaxeye_2631_0_0, &direction_npcsyntaxeye_2631_0_0, &direction_npcsyntaxeye_2631_0_0, &direction_npcsyntaxeye_2631_0_0, NULL, &direction_npcsyntaxeye_2631_0_0, &direction_npcsyntaxeye_2631_0_0, &direction_npcsyntaxeye_2631_0_0, &direction_npcsyntaxeye_2631_0_0, &direction_npcsyntaxeye_2631_0_0, &direction_npcsyntaxeye_2631_0_0, &direction_npcsyntaxeye_2631_0_0, &direction_npcsyntaxeye_2631_0_0, &direction_npcsyntaxeye_2631_0_0, &direction_npcsyntaxeye_2631_0_0, &direction_npcsyntaxeye_2631_0_0, &direction_npcsyntaxeye_2631_0_0, &direction_npcsyntaxeye_2631_0_0, &direction_npcsyntaxeye_2631_0_0, &direction_npcsyntaxeye_2631_0_0};
static Image* images_npcsyntaxeye_2631_7_0[18];
static Direction direction_npcsyntaxeye_2631_7_0 = {0, 70, 70, 0, 1, images_npcsyntaxeye_2631_7_0, 18};
static Animation anim_npcsyntaxeye_2631_7 = {&direction_npcsyntaxeye_2631_7_0, &direction_npcsyntaxeye_2631_7_0, &direction_npcsyntaxeye_2631_7_0, &direction_npcsyntaxeye_2631_7_0, &direction_npcsyntaxeye_2631_7_0, &direction_npcsyntaxeye_2631_7_0, &direction_npcsyntaxeye_2631_7_0, &direction_npcsyntaxeye_2631_7_0, &direction_npcsyntaxeye_2631_7_0, &direction_npcsyntaxeye_2631_7_0, &direction_npcsyntaxeye_2631_7_0, &direction_npcsyntaxeye_2631_7_0, &direction_npcsyntaxeye_2631_7_0, &direction_npcsyntaxeye_2631_7_0, &direction_npcsyntaxeye_2631_7_0, &direction_npcsyntaxeye_2631_7_0, NULL, &direction_npcsyntaxeye_2631_7_0, &direction_npcsyntaxeye_2631_7_0, &direction_npcsyntaxeye_2631_7_0, &direction_npcsyntaxeye_2631_7_0, &direction_npcsyntaxeye_2631_7_0, &direction_npcsyntaxeye_2631_7_0, &direction_npcsyntaxeye_2631_7_0, &direction_npcsyntaxeye_2631_7_0, &direction_npcsyntaxeye_2631_7_0, &direction_npcsyntaxeye_2631_7_0, &direction_npcsyntaxeye_2631_7_0, &direction_npcsyntaxeye_2631_7_0, &direction_npcsyntaxeye_2631_7_0, &direction_npcsyntaxeye_2631_7_0, &direction_npcsyntaxeye_2631_7_0};
static Animation * anim_array_npcsyntaxeye_2631[8] = {&anim_npcsyntaxeye_2631_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_npcsyntaxeye_2631_7};
static Animations anim_npcsyntaxeye_2631 = {8, &anim_array_npcsyntaxeye_2631[0]};
static bool anim_npcsyntaxeye_2631_initialized;
class NPCSyntaxEye_2631 : public Active
{
public:
    NPCSyntaxEye_2631(int x, int y) : Active(x, y, NPCSyntaxEye_2631_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("NPC_SyntaxEye", 13);
#endif
        set_visible(false);
        this->animations = &anim_npcsyntaxeye_2631;
        if (!anim_npcsyntaxeye_2631_initialized) {
            anim_npcsyntaxeye_2631_initialized = true;
            images_npcsyntaxeye_2631_0_0[0] = get_internal_image(6929);
            images_npcsyntaxeye_2631_0_0[1] = get_internal_image(8589);
            images_npcsyntaxeye_2631_7_0[0] = get_internal_image(6939);
            images_npcsyntaxeye_2631_7_0[1] = get_internal_image(7108);
            images_npcsyntaxeye_2631_7_0[2] = get_internal_image(7176);
            images_npcsyntaxeye_2631_7_0[3] = get_internal_image(7309);
            images_npcsyntaxeye_2631_7_0[4] = get_internal_image(8593);
            images_npcsyntaxeye_2631_7_0[5] = get_internal_image(7176);
            images_npcsyntaxeye_2631_7_0[6] = get_internal_image(7397);
            images_npcsyntaxeye_2631_7_0[7] = get_internal_image(6939);
            images_npcsyntaxeye_2631_7_0[8] = get_internal_image(7108);
            images_npcsyntaxeye_2631_7_0[9] = get_internal_image(7176);
            images_npcsyntaxeye_2631_7_0[10] = get_internal_image(7309);
            images_npcsyntaxeye_2631_7_0[11] = get_internal_image(8593);
            images_npcsyntaxeye_2631_7_0[12] = get_internal_image(7176);
            images_npcsyntaxeye_2631_7_0[13] = get_internal_image(7397);
            images_npcsyntaxeye_2631_7_0[14] = get_internal_image(8599);
            images_npcsyntaxeye_2631_7_0[15] = get_internal_image(6938);
            images_npcsyntaxeye_2631_7_0[16] = get_internal_image(8598);
            images_npcsyntaxeye_2631_7_0[17] = get_internal_image(6938);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_shader(Render::ADDITIVE);
        create_alterables();
        alterables->values.set(4, 130);
        alterables->values.set(5, 50);
        alterables->values.set(6, 30);
        alterables->values.set(7, 30);
        alterables->values.set(8, 180);
        alterables->values.set(9, 315);
    }
};
FrameObject * create_npcsyntaxeye_2631(int x, int y)
{
    return new (Active::pool.create()) NPCSyntaxEye_2631(x, y);
}
class TBWall8_2632 : public Backdrop
{
public:
    TBWall8_2632(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Wall 8", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_WALL_8
        manager.frame->back_instances[BACK_ID_TB_WALL_8].push_back(this);
#endif
        image = get_internal_image(11211);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbwall8_2632(int x, int y)
{
    return new (Backdrop::pool.create()) TBWall8_2632(x, y);
}
class TBWall6_2633 : public Backdrop
{
public:
    TBWall6_2633(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Wall 6", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_WALL_6
        manager.frame->back_instances[BACK_ID_TB_WALL_6].push_back(this);
#endif
        image = get_internal_image(8890);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbwall6_2633(int x, int y)
{
    return new (Backdrop::pool.create()) TBWall6_2633(x, y);
}
class TBSyntaxPanel2_2634 : public Backdrop
{
public:
    TBSyntaxPanel2_2634(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_SyntaxPanel 2", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_SYNTAXPANEL_2
        manager.frame->back_instances[BACK_ID_TB_SYNTAXPANEL_2].push_back(this);
#endif
        image = get_internal_image(3330);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbsyntaxpanel2_2634(int x, int y)
{
    return new (Backdrop::pool.create()) TBSyntaxPanel2_2634(x, y);
}
class TBFloor19_2635 : public Backdrop
{
public:
    TBFloor19_2635(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Floor 19", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_FLOOR_19
        manager.frame->back_instances[BACK_ID_TB_FLOOR_19].push_back(this);
#endif
        image = get_internal_image(11280);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbfloor19_2635(int x, int y)
{
    return new (Backdrop::pool.create()) TBFloor19_2635(x, y);
}
class TBFloor1_2636 : public Backdrop
{
public:
    TBFloor1_2636(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Floor 1", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_FLOOR_1
        manager.frame->back_instances[BACK_ID_TB_FLOOR_1].push_back(this);
#endif
        image = get_internal_image(11283);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbfloor1_2636(int x, int y)
{
    return new (Backdrop::pool.create()) TBFloor1_2636(x, y);
}
class TBFloor20_2637 : public Backdrop
{
public:
    TBFloor20_2637(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Floor 20", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_FLOOR_20
        manager.frame->back_instances[BACK_ID_TB_FLOOR_20].push_back(this);
#endif
        image = get_internal_image(8855);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbfloor20_2637(int x, int y)
{
    return new (Backdrop::pool.create()) TBFloor20_2637(x, y);
}
class TBFloor17_2638 : public Backdrop
{
public:
    TBFloor17_2638(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Floor 17", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_FLOOR_17
        manager.frame->back_instances[BACK_ID_TB_FLOOR_17].push_back(this);
#endif
        image = get_internal_image(8859);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbfloor17_2638(int x, int y)
{
    return new (Backdrop::pool.create()) TBFloor17_2638(x, y);
}
class TBFloor16_2639 : public Backdrop
{
public:
    TBFloor16_2639(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Floor 16", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_FLOOR_16
        manager.frame->back_instances[BACK_ID_TB_FLOOR_16].push_back(this);
#endif
        image = get_internal_image(8850);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbfloor16_2639(int x, int y)
{
    return new (Backdrop::pool.create()) TBFloor16_2639(x, y);
}
class TBFloor8_2640 : public Backdrop
{
public:
    TBFloor8_2640(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Floor 8", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_FLOOR_8
        manager.frame->back_instances[BACK_ID_TB_FLOOR_8].push_back(this);
#endif
        image = get_internal_image(8881);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_tbfloor8_2640(int x, int y)
{
    return new (Backdrop::pool.create()) TBFloor8_2640(x, y);
}
class TBFloor11_2641 : public Backdrop
{
public:
    TBFloor11_2641(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Floor 11", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_FLOOR_11
        manager.frame->back_instances[BACK_ID_TB_FLOOR_11].push_back(this);
#endif
        image = get_internal_image(8879);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_tbfloor11_2641(int x, int y)
{
    return new (Backdrop::pool.create()) TBFloor11_2641(x, y);
}
class TBFloor2_2642 : public Backdrop
{
public:
    TBFloor2_2642(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Floor 2", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_FLOOR_2
        manager.frame->back_instances[BACK_ID_TB_FLOOR_2].push_back(this);
#endif
        image = get_internal_image(11298);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbfloor2_2642(int x, int y)
{
    return new (Backdrop::pool.create()) TBFloor2_2642(x, y);
}
class TBFloor4_2643 : public Backdrop
{
public:
    TBFloor4_2643(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Floor 4", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_FLOOR_4
        manager.frame->back_instances[BACK_ID_TB_FLOOR_4].push_back(this);
#endif
        image = get_internal_image(10885);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_tbfloor4_2643(int x, int y)
{
    return new (Backdrop::pool.create()) TBFloor4_2643(x, y);
}
class TBFloor10_2644 : public Backdrop
{
public:
    TBFloor10_2644(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Floor 10", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_FLOOR_10
        manager.frame->back_instances[BACK_ID_TB_FLOOR_10].push_back(this);
#endif
        image = get_internal_image(10703);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_tbfloor10_2644(int x, int y)
{
    return new (Backdrop::pool.create()) TBFloor10_2644(x, y);
}
class TBFloor7_2645 : public Backdrop
{
public:
    TBFloor7_2645(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Floor 7", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_FLOOR_7
        manager.frame->back_instances[BACK_ID_TB_FLOOR_7].push_back(this);
#endif
        image = get_internal_image(10967);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_tbfloor7_2645(int x, int y)
{
    return new (Backdrop::pool.create()) TBFloor7_2645(x, y);
}
class TBFloor15_2646 : public Backdrop
{
public:
    TBFloor15_2646(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Floor 15", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_FLOOR_15
        manager.frame->back_instances[BACK_ID_TB_FLOOR_15].push_back(this);
#endif
        image = get_internal_image(10955);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_tbfloor15_2646(int x, int y)
{
    return new (Backdrop::pool.create()) TBFloor15_2646(x, y);
}
class TBFloor5_2647 : public Backdrop
{
public:
    TBFloor5_2647(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Floor 5", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_FLOOR_5
        manager.frame->back_instances[BACK_ID_TB_FLOOR_5].push_back(this);
#endif
        image = get_internal_image(11302);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_tbfloor5_2647(int x, int y)
{
    return new (Backdrop::pool.create()) TBFloor5_2647(x, y);
}
class TBFloor12_2648 : public Backdrop
{
public:
    TBFloor12_2648(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Floor 12", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_FLOOR_12
        manager.frame->back_instances[BACK_ID_TB_FLOOR_12].push_back(this);
#endif
        image = get_internal_image(10887);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_tbfloor12_2648(int x, int y)
{
    return new (Backdrop::pool.create()) TBFloor12_2648(x, y);
}
class TBFloor6_2649 : public Backdrop
{
public:
    TBFloor6_2649(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Floor 6", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_FLOOR_6
        manager.frame->back_instances[BACK_ID_TB_FLOOR_6].push_back(this);
#endif
        image = get_internal_image(10976);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_tbfloor6_2649(int x, int y)
{
    return new (Backdrop::pool.create()) TBFloor6_2649(x, y);
}
class TBFloor13_2650 : public Backdrop
{
public:
    TBFloor13_2650(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Floor 13", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_FLOOR_13
        manager.frame->back_instances[BACK_ID_TB_FLOOR_13].push_back(this);
#endif
        image = get_internal_image(10972);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_tbfloor13_2650(int x, int y)
{
    return new (Backdrop::pool.create()) TBFloor13_2650(x, y);
}
class TBFloor9_2651 : public Backdrop
{
public:
    TBFloor9_2651(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Floor 9", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_FLOOR_9
        manager.frame->back_instances[BACK_ID_TB_FLOOR_9].push_back(this);
#endif
        image = get_internal_image(10691);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_tbfloor9_2651(int x, int y)
{
    return new (Backdrop::pool.create()) TBFloor9_2651(x, y);
}
class TBFloor14_2652 : public Backdrop
{
public:
    TBFloor14_2652(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Floor 14", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_FLOOR_14
        manager.frame->back_instances[BACK_ID_TB_FLOOR_14].push_back(this);
#endif
        image = get_internal_image(8892);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_tbfloor14_2652(int x, int y)
{
    return new (Backdrop::pool.create()) TBFloor14_2652(x, y);
}
class TBFloor18_2653 : public Backdrop
{
public:
    TBFloor18_2653(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Floor 18", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_FLOOR_18
        manager.frame->back_instances[BACK_ID_TB_FLOOR_18].push_back(this);
#endif
        image = get_internal_image(8857);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbfloor18_2653(int x, int y)
{
    return new (Backdrop::pool.create()) TBFloor18_2653(x, y);
}
class TBFloor21_2654 : public Backdrop
{
public:
    TBFloor21_2654(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Floor 21", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_FLOOR_21
        manager.frame->back_instances[BACK_ID_TB_FLOOR_21].push_back(this);
#endif
        image = get_internal_image(8853);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbfloor21_2654(int x, int y)
{
    return new (Backdrop::pool.create()) TBFloor21_2654(x, y);
}
class Backdrop33_2655 : public Backdrop
{
public:
    Backdrop33_2655(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 33", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_33
        manager.frame->back_instances[BACK_ID_BACKDROP_33].push_back(this);
#endif
        image = get_internal_image(10891);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop33_2655(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop33_2655(x, y);
}
class TBFloor3_2656 : public Backdrop
{
public:
    TBFloor3_2656(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Floor 3", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_FLOOR_3
        manager.frame->back_instances[BACK_ID_TB_FLOOR_3].push_back(this);
#endif
        image = get_internal_image(7146);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbfloor3_2656(int x, int y)
{
    return new (Backdrop::pool.create()) TBFloor3_2656(x, y);
}
class TBFloor22_2657 : public Backdrop
{
public:
    TBFloor22_2657(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Floor 22", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_FLOOR_22
        manager.frame->back_instances[BACK_ID_TB_FLOOR_22].push_back(this);
#endif
        image = get_internal_image(8861);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbfloor22_2657(int x, int y)
{
    return new (Backdrop::pool.create()) TBFloor22_2657(x, y);
}
class TBLadder_2658 : public Backdrop
{
public:
    TBLadder_2658(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Ladder", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_LADDER
        manager.frame->back_instances[BACK_ID_TB_LADDER].push_back(this);
#endif
        image = get_internal_image(11067);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
        collision->flags |= LADDER_OBSTACLE;
    }
};
FrameObject * create_tbladder_2658(int x, int y)
{
    return new (Backdrop::pool.create()) TBLadder_2658(x, y);
}
class TBCornerCurve1_2659 : public Backdrop
{
public:
    TBCornerCurve1_2659(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_CornerCurve 1", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_CORNERCURVE_1
        manager.frame->back_instances[BACK_ID_TB_CORNERCURVE_1].push_back(this);
#endif
        image = get_internal_image(6446);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_tbcornercurve1_2659(int x, int y)
{
    return new (Backdrop::pool.create()) TBCornerCurve1_2659(x, y);
}
class TBWall7_2660 : public Backdrop
{
public:
    TBWall7_2660(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Wall 7", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_WALL_7
        manager.frame->back_instances[BACK_ID_TB_WALL_7].push_back(this);
#endif
        image = get_internal_image(3285);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbwall7_2660(int x, int y)
{
    return new (Backdrop::pool.create()) TBWall7_2660(x, y);
}
class TBWall9_2661 : public Backdrop
{
public:
    TBWall9_2661(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Wall 9", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_WALL_9
        manager.frame->back_instances[BACK_ID_TB_WALL_9].push_back(this);
#endif
        image = get_internal_image(6672);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbwall9_2661(int x, int y)
{
    return new (Backdrop::pool.create()) TBWall9_2661(x, y);
}
class TBEdgeOverlay_2662 : public Backdrop
{
public:
    TBEdgeOverlay_2662(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_EdgeOverlay", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_EDGEOVERLAY
        manager.frame->back_instances[BACK_ID_TB_EDGEOVERLAY].push_back(this);
#endif
        image = get_internal_image(1299);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
        blend_color = Color(255, 255, 255, 0);
    }
};
FrameObject * create_tbedgeoverlay_2662(int x, int y)
{
    return new (Backdrop::pool.create()) TBEdgeOverlay_2662(x, y);
}
class TBHandlebar_2663 : public Backdrop
{
public:
    TBHandlebar_2663(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Handlebar", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_HANDLEBAR
        manager.frame->back_instances[BACK_ID_TB_HANDLEBAR].push_back(this);
#endif
        image = get_internal_image(5671);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbhandlebar_2663(int x, int y)
{
    return new (Backdrop::pool.create()) TBHandlebar_2663(x, y);
}
static Image* images_bossroboshrimpblocker_2664_0_0[1];
static Direction direction_bossroboshrimpblocker_2664_0_0 = {0, 50, 50, 0, 1, images_bossroboshrimpblocker_2664_0_0, 1};
static Animation anim_bossroboshrimpblocker_2664_0 = {&direction_bossroboshrimpblocker_2664_0_0, &direction_bossroboshrimpblocker_2664_0_0, &direction_bossroboshrimpblocker_2664_0_0, &direction_bossroboshrimpblocker_2664_0_0, &direction_bossroboshrimpblocker_2664_0_0, &direction_bossroboshrimpblocker_2664_0_0, &direction_bossroboshrimpblocker_2664_0_0, &direction_bossroboshrimpblocker_2664_0_0, &direction_bossroboshrimpblocker_2664_0_0, &direction_bossroboshrimpblocker_2664_0_0, &direction_bossroboshrimpblocker_2664_0_0, &direction_bossroboshrimpblocker_2664_0_0, &direction_bossroboshrimpblocker_2664_0_0, &direction_bossroboshrimpblocker_2664_0_0, &direction_bossroboshrimpblocker_2664_0_0, &direction_bossroboshrimpblocker_2664_0_0, NULL, &direction_bossroboshrimpblocker_2664_0_0, &direction_bossroboshrimpblocker_2664_0_0, &direction_bossroboshrimpblocker_2664_0_0, &direction_bossroboshrimpblocker_2664_0_0, &direction_bossroboshrimpblocker_2664_0_0, &direction_bossroboshrimpblocker_2664_0_0, &direction_bossroboshrimpblocker_2664_0_0, &direction_bossroboshrimpblocker_2664_0_0, &direction_bossroboshrimpblocker_2664_0_0, &direction_bossroboshrimpblocker_2664_0_0, &direction_bossroboshrimpblocker_2664_0_0, &direction_bossroboshrimpblocker_2664_0_0, &direction_bossroboshrimpblocker_2664_0_0, &direction_bossroboshrimpblocker_2664_0_0, &direction_bossroboshrimpblocker_2664_0_0};
static Animation * anim_array_bossroboshrimpblocker_2664[1] = {&anim_bossroboshrimpblocker_2664_0};
static Animations anim_bossroboshrimpblocker_2664 = {1, &anim_array_bossroboshrimpblocker_2664[0]};
static bool anim_bossroboshrimpblocker_2664_initialized;
class BossRoboShrimpBlocker_2664 : public Active
{
public:
    BossRoboShrimpBlocker_2664(int x, int y) : Active(x, y, BossRoboShrimpBlocker_2664_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_RoboShrimp Blocker", 23);
#endif
        set_visible(false);
        this->animations = &anim_bossroboshrimpblocker_2664;
        if (!anim_bossroboshrimpblocker_2664_initialized) {
            anim_bossroboshrimpblocker_2664_initialized = true;
            images_bossroboshrimpblocker_2664_0_0[0] = get_internal_image(6685);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bossroboshrimpblocker_2664(int x, int y)
{
    return new (Active::pool.create()) BossRoboShrimpBlocker_2664(x, y);
}
static Image* images_objectkeycard_2665_0_0[2];
static Direction direction_objectkeycard_2665_0_0 = {0, 14, 14, 0, -1, images_objectkeycard_2665_0_0, 2};
static Animation anim_objectkeycard_2665_0 = {&direction_objectkeycard_2665_0_0, &direction_objectkeycard_2665_0_0, &direction_objectkeycard_2665_0_0, &direction_objectkeycard_2665_0_0, &direction_objectkeycard_2665_0_0, &direction_objectkeycard_2665_0_0, &direction_objectkeycard_2665_0_0, &direction_objectkeycard_2665_0_0, &direction_objectkeycard_2665_0_0, &direction_objectkeycard_2665_0_0, &direction_objectkeycard_2665_0_0, &direction_objectkeycard_2665_0_0, &direction_objectkeycard_2665_0_0, &direction_objectkeycard_2665_0_0, &direction_objectkeycard_2665_0_0, &direction_objectkeycard_2665_0_0, NULL, &direction_objectkeycard_2665_0_0, &direction_objectkeycard_2665_0_0, &direction_objectkeycard_2665_0_0, &direction_objectkeycard_2665_0_0, &direction_objectkeycard_2665_0_0, &direction_objectkeycard_2665_0_0, &direction_objectkeycard_2665_0_0, &direction_objectkeycard_2665_0_0, &direction_objectkeycard_2665_0_0, &direction_objectkeycard_2665_0_0, &direction_objectkeycard_2665_0_0, &direction_objectkeycard_2665_0_0, &direction_objectkeycard_2665_0_0, &direction_objectkeycard_2665_0_0, &direction_objectkeycard_2665_0_0};
static Animation * anim_array_objectkeycard_2665[1] = {&anim_objectkeycard_2665_0};
static Animations anim_objectkeycard_2665 = {1, &anim_array_objectkeycard_2665[0]};
static bool anim_objectkeycard_2665_initialized;
class ObjectKeycard_2665 : public Active
{
public:
    ObjectKeycard_2665(int x, int y) : Active(x, y, ObjectKeycard_2665_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Object_Keycard", 14);
#endif
        this->animations = &anim_objectkeycard_2665;
        if (!anim_objectkeycard_2665_initialized) {
            anim_objectkeycard_2665_initialized = true;
            images_objectkeycard_2665_0_0[0] = get_internal_image(11127);
            images_objectkeycard_2665_0_0[1] = get_internal_image(10946);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(randrange(32));
        movement = new BallMovement(this);
        movement->index = 0;
        movement->flags |= Movement::MOVE_AT_START;
        ((BallMovement*)movement)->set_max_speed(0);
        ((BallMovement*)movement)->set_deceleration(0);
        ((BallMovement*)movement)->randomizer = 20;
        ((BallMovement*)movement)->init();
        create_alterables();
    }
};
FrameObject * create_objectkeycard_2665(int x, int y)
{
    return new (Active::pool.create()) ObjectKeycard_2665(x, y);
}
static Image* images_levelfireplatformflame1_2666_0_0[5];
static Direction direction_levelfireplatformflame1_2666_0_0 = {0, 50, 50, 0, -1, images_levelfireplatformflame1_2666_0_0, 5};
static Image* images_levelfireplatformflame1_2666_0_1[3];
static Direction direction_levelfireplatformflame1_2666_0_1 = {1, 50, 50, 0, -1, images_levelfireplatformflame1_2666_0_1, 3};
static Image* images_levelfireplatformflame1_2666_0_16[5];
static Direction direction_levelfireplatformflame1_2666_0_16 = {16, 50, 50, 0, -1, images_levelfireplatformflame1_2666_0_16, 5};
static Image* images_levelfireplatformflame1_2666_0_17[3];
static Direction direction_levelfireplatformflame1_2666_0_17 = {17, 50, 50, 0, -1, images_levelfireplatformflame1_2666_0_17, 3};
static Animation anim_levelfireplatformflame1_2666_0 = {&direction_levelfireplatformflame1_2666_0_0, &direction_levelfireplatformflame1_2666_0_1, &direction_levelfireplatformflame1_2666_0_1, &direction_levelfireplatformflame1_2666_0_1, &direction_levelfireplatformflame1_2666_0_1, &direction_levelfireplatformflame1_2666_0_1, &direction_levelfireplatformflame1_2666_0_1, &direction_levelfireplatformflame1_2666_0_1, &direction_levelfireplatformflame1_2666_0_1, &direction_levelfireplatformflame1_2666_0_16, &direction_levelfireplatformflame1_2666_0_16, &direction_levelfireplatformflame1_2666_0_16, &direction_levelfireplatformflame1_2666_0_16, &direction_levelfireplatformflame1_2666_0_16, &direction_levelfireplatformflame1_2666_0_16, &direction_levelfireplatformflame1_2666_0_16, &direction_levelfireplatformflame1_2666_0_16, &direction_levelfireplatformflame1_2666_0_17, &direction_levelfireplatformflame1_2666_0_17, &direction_levelfireplatformflame1_2666_0_17, &direction_levelfireplatformflame1_2666_0_17, &direction_levelfireplatformflame1_2666_0_17, &direction_levelfireplatformflame1_2666_0_17, &direction_levelfireplatformflame1_2666_0_17, &direction_levelfireplatformflame1_2666_0_17, &direction_levelfireplatformflame1_2666_0_0, &direction_levelfireplatformflame1_2666_0_0, &direction_levelfireplatformflame1_2666_0_0, &direction_levelfireplatformflame1_2666_0_0, &direction_levelfireplatformflame1_2666_0_0, &direction_levelfireplatformflame1_2666_0_0, &direction_levelfireplatformflame1_2666_0_0};
static Animation * anim_array_levelfireplatformflame1_2666[1] = {&anim_levelfireplatformflame1_2666_0};
static Animations anim_levelfireplatformflame1_2666 = {1, &anim_array_levelfireplatformflame1_2666[0]};
static bool anim_levelfireplatformflame1_2666_initialized;
class LevelFirePlatformFlame1_2666 : public Active
{
public:
    LevelFirePlatformFlame1_2666(int x, int y) : Active(x, y, LevelFirePlatformFlame1_2666_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_FirePlatformFlame 1", 25);
#endif
        this->animations = &anim_levelfireplatformflame1_2666;
        if (!anim_levelfireplatformflame1_2666_initialized) {
            anim_levelfireplatformflame1_2666_initialized = true;
            images_levelfireplatformflame1_2666_0_0[0] = get_internal_image(8585);
            images_levelfireplatformflame1_2666_0_0[1] = get_internal_image(8587);
            images_levelfireplatformflame1_2666_0_0[2] = get_internal_image(8588);
            images_levelfireplatformflame1_2666_0_0[3] = get_internal_image(8596);
            images_levelfireplatformflame1_2666_0_0[4] = get_internal_image(8597);
            images_levelfireplatformflame1_2666_0_1[0] = get_internal_image(11191);
            images_levelfireplatformflame1_2666_0_1[1] = get_internal_image(11195);
            images_levelfireplatformflame1_2666_0_1[2] = get_internal_image(11196);
            images_levelfireplatformflame1_2666_0_16[0] = get_internal_image(11197);
            images_levelfireplatformflame1_2666_0_16[1] = get_internal_image(11198);
            images_levelfireplatformflame1_2666_0_16[2] = get_internal_image(11200);
            images_levelfireplatformflame1_2666_0_16[3] = get_internal_image(11201);
            images_levelfireplatformflame1_2666_0_16[4] = get_internal_image(11202);
            images_levelfireplatformflame1_2666_0_17[0] = get_internal_image(11203);
            images_levelfireplatformflame1_2666_0_17[1] = get_internal_image(11204);
            images_levelfireplatformflame1_2666_0_17[2] = get_internal_image(11205);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_levelfireplatformflame1_2666(int x, int y)
{
    return new (Active::pool.create()) LevelFirePlatformFlame1_2666(x, y);
}
static Image* images_levelfireplatformflame2_2667_0_0[5];
static Direction direction_levelfireplatformflame2_2667_0_0 = {0, 50, 50, 0, -1, images_levelfireplatformflame2_2667_0_0, 5};
static Image* images_levelfireplatformflame2_2667_0_1[3];
static Direction direction_levelfireplatformflame2_2667_0_1 = {1, 50, 50, 0, -1, images_levelfireplatformflame2_2667_0_1, 3};
static Image* images_levelfireplatformflame2_2667_0_16[5];
static Direction direction_levelfireplatformflame2_2667_0_16 = {16, 50, 50, 0, -1, images_levelfireplatformflame2_2667_0_16, 5};
static Image* images_levelfireplatformflame2_2667_0_17[3];
static Direction direction_levelfireplatformflame2_2667_0_17 = {17, 50, 50, 0, -1, images_levelfireplatformflame2_2667_0_17, 3};
static Animation anim_levelfireplatformflame2_2667_0 = {&direction_levelfireplatformflame2_2667_0_0, &direction_levelfireplatformflame2_2667_0_1, &direction_levelfireplatformflame2_2667_0_1, &direction_levelfireplatformflame2_2667_0_1, &direction_levelfireplatformflame2_2667_0_1, &direction_levelfireplatformflame2_2667_0_1, &direction_levelfireplatformflame2_2667_0_1, &direction_levelfireplatformflame2_2667_0_1, &direction_levelfireplatformflame2_2667_0_1, &direction_levelfireplatformflame2_2667_0_16, &direction_levelfireplatformflame2_2667_0_16, &direction_levelfireplatformflame2_2667_0_16, &direction_levelfireplatformflame2_2667_0_16, &direction_levelfireplatformflame2_2667_0_16, &direction_levelfireplatformflame2_2667_0_16, &direction_levelfireplatformflame2_2667_0_16, &direction_levelfireplatformflame2_2667_0_16, &direction_levelfireplatformflame2_2667_0_17, &direction_levelfireplatformflame2_2667_0_17, &direction_levelfireplatformflame2_2667_0_17, &direction_levelfireplatformflame2_2667_0_17, &direction_levelfireplatformflame2_2667_0_17, &direction_levelfireplatformflame2_2667_0_17, &direction_levelfireplatformflame2_2667_0_17, &direction_levelfireplatformflame2_2667_0_17, &direction_levelfireplatformflame2_2667_0_0, &direction_levelfireplatformflame2_2667_0_0, &direction_levelfireplatformflame2_2667_0_0, &direction_levelfireplatformflame2_2667_0_0, &direction_levelfireplatformflame2_2667_0_0, &direction_levelfireplatformflame2_2667_0_0, &direction_levelfireplatformflame2_2667_0_0};
static Animation * anim_array_levelfireplatformflame2_2667[1] = {&anim_levelfireplatformflame2_2667_0};
static Animations anim_levelfireplatformflame2_2667 = {1, &anim_array_levelfireplatformflame2_2667[0]};
static bool anim_levelfireplatformflame2_2667_initialized;
class LevelFirePlatformFlame2_2667 : public Active
{
public:
    LevelFirePlatformFlame2_2667(int x, int y) : Active(x, y, LevelFirePlatformFlame2_2667_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_FirePlatformFlame 2", 25);
#endif
        this->animations = &anim_levelfireplatformflame2_2667;
        if (!anim_levelfireplatformflame2_2667_initialized) {
            anim_levelfireplatformflame2_2667_initialized = true;
            images_levelfireplatformflame2_2667_0_0[0] = get_internal_image(8585);
            images_levelfireplatformflame2_2667_0_0[1] = get_internal_image(8587);
            images_levelfireplatformflame2_2667_0_0[2] = get_internal_image(8588);
            images_levelfireplatformflame2_2667_0_0[3] = get_internal_image(8596);
            images_levelfireplatformflame2_2667_0_0[4] = get_internal_image(8597);
            images_levelfireplatformflame2_2667_0_1[0] = get_internal_image(11191);
            images_levelfireplatformflame2_2667_0_1[1] = get_internal_image(11195);
            images_levelfireplatformflame2_2667_0_1[2] = get_internal_image(11196);
            images_levelfireplatformflame2_2667_0_16[0] = get_internal_image(11197);
            images_levelfireplatformflame2_2667_0_16[1] = get_internal_image(11198);
            images_levelfireplatformflame2_2667_0_16[2] = get_internal_image(11200);
            images_levelfireplatformflame2_2667_0_16[3] = get_internal_image(11201);
            images_levelfireplatformflame2_2667_0_16[4] = get_internal_image(11202);
            images_levelfireplatformflame2_2667_0_17[0] = get_internal_image(11203);
            images_levelfireplatformflame2_2667_0_17[1] = get_internal_image(11204);
            images_levelfireplatformflame2_2667_0_17[2] = get_internal_image(11205);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_levelfireplatformflame2_2667(int x, int y)
{
    return new (Active::pool.create()) LevelFirePlatformFlame2_2667(x, y);
}
static Image* images_levelfireplatform1_2668_0_0[2];
static Direction direction_levelfireplatform1_2668_0_0 = {0, 0, 0, 0, 1, images_levelfireplatform1_2668_0_0, 2};
static Animation anim_levelfireplatform1_2668_0 = {&direction_levelfireplatform1_2668_0_0, &direction_levelfireplatform1_2668_0_0, &direction_levelfireplatform1_2668_0_0, &direction_levelfireplatform1_2668_0_0, &direction_levelfireplatform1_2668_0_0, &direction_levelfireplatform1_2668_0_0, &direction_levelfireplatform1_2668_0_0, &direction_levelfireplatform1_2668_0_0, &direction_levelfireplatform1_2668_0_0, &direction_levelfireplatform1_2668_0_0, &direction_levelfireplatform1_2668_0_0, &direction_levelfireplatform1_2668_0_0, &direction_levelfireplatform1_2668_0_0, &direction_levelfireplatform1_2668_0_0, &direction_levelfireplatform1_2668_0_0, &direction_levelfireplatform1_2668_0_0, NULL, &direction_levelfireplatform1_2668_0_0, &direction_levelfireplatform1_2668_0_0, &direction_levelfireplatform1_2668_0_0, &direction_levelfireplatform1_2668_0_0, &direction_levelfireplatform1_2668_0_0, &direction_levelfireplatform1_2668_0_0, &direction_levelfireplatform1_2668_0_0, &direction_levelfireplatform1_2668_0_0, &direction_levelfireplatform1_2668_0_0, &direction_levelfireplatform1_2668_0_0, &direction_levelfireplatform1_2668_0_0, &direction_levelfireplatform1_2668_0_0, &direction_levelfireplatform1_2668_0_0, &direction_levelfireplatform1_2668_0_0, &direction_levelfireplatform1_2668_0_0};
static Animation * anim_array_levelfireplatform1_2668[1] = {&anim_levelfireplatform1_2668_0};
static Animations anim_levelfireplatform1_2668 = {1, &anim_array_levelfireplatform1_2668[0]};
static bool anim_levelfireplatform1_2668_initialized;
class LevelFirePlatform1_2668 : public Active
{
public:
    LevelFirePlatform1_2668(int x, int y) : Active(x, y, LevelFirePlatform1_2668_type)
    {
        // qualifiers: 15, 16, 19, 20
#ifndef NDEBUG
        name = std::string("Level_FirePlatform 1", 20);
#endif
        this->animations = &anim_levelfireplatform1_2668;
        if (!anim_levelfireplatform1_2668_initialized) {
            anim_levelfireplatform1_2668_initialized = true;
            images_levelfireplatform1_2668_0_0[0] = get_internal_image(11213);
            images_levelfireplatform1_2668_0_0[1] = get_internal_image(10921);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(5, 2);
        alterables->values.set(6, 80);
    }
};
FrameObject * create_levelfireplatform1_2668(int x, int y)
{
    return new (Active::pool.create()) LevelFirePlatform1_2668(x, y);
}
static Image* images_levellift_2669_0_0[8];
static Direction direction_levellift_2669_0_0 = {0, 50, 50, 0, -1, images_levellift_2669_0_0, 8};
static Animation anim_levellift_2669_0 = {&direction_levellift_2669_0_0, &direction_levellift_2669_0_0, &direction_levellift_2669_0_0, &direction_levellift_2669_0_0, &direction_levellift_2669_0_0, &direction_levellift_2669_0_0, &direction_levellift_2669_0_0, &direction_levellift_2669_0_0, &direction_levellift_2669_0_0, &direction_levellift_2669_0_0, &direction_levellift_2669_0_0, &direction_levellift_2669_0_0, &direction_levellift_2669_0_0, &direction_levellift_2669_0_0, &direction_levellift_2669_0_0, &direction_levellift_2669_0_0, NULL, &direction_levellift_2669_0_0, &direction_levellift_2669_0_0, &direction_levellift_2669_0_0, &direction_levellift_2669_0_0, &direction_levellift_2669_0_0, &direction_levellift_2669_0_0, &direction_levellift_2669_0_0, &direction_levellift_2669_0_0, &direction_levellift_2669_0_0, &direction_levellift_2669_0_0, &direction_levellift_2669_0_0, &direction_levellift_2669_0_0, &direction_levellift_2669_0_0, &direction_levellift_2669_0_0, &direction_levellift_2669_0_0};
static Animation * anim_array_levellift_2669[1] = {&anim_levellift_2669_0};
static Animations anim_levellift_2669 = {1, &anim_array_levellift_2669[0]};
static bool anim_levellift_2669_initialized;
class LevelLift_2669 : public Active
{
public:
    LevelLift_2669(int x, int y) : Active(x, y, LevelLift_2669_type)
    {
        // qualifiers: 14, 20
#ifndef NDEBUG
        name = std::string("Level_Lift", 10);
#endif
        this->animations = &anim_levellift_2669;
        if (!anim_levellift_2669_initialized) {
            anim_levellift_2669_initialized = true;
            images_levellift_2669_0_0[0] = get_internal_image(6639);
            images_levellift_2669_0_0[1] = get_internal_image(6664);
            images_levellift_2669_0_0[2] = get_internal_image(6671);
            images_levellift_2669_0_0[3] = get_internal_image(5298);
            images_levellift_2669_0_0[4] = get_internal_image(5595);
            images_levellift_2669_0_0[5] = get_internal_image(6406);
            images_levellift_2669_0_0[6] = get_internal_image(6578);
            images_levellift_2669_0_0[7] = get_internal_image(6579);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_levellift_2669(int x, int y)
{
    return new (Active::pool.create()) LevelLift_2669(x, y);
}
static Image* images_enemyseeker_2670_0_0[6];
static Direction direction_enemyseeker_2670_0_0 = {0, 16, 16, 0, -1, images_enemyseeker_2670_0_0, 6};
static Image* images_enemyseeker_2670_0_16[6];
static Direction direction_enemyseeker_2670_0_16 = {16, 16, 16, 0, -1, images_enemyseeker_2670_0_16, 6};
static Animation anim_enemyseeker_2670_0 = {&direction_enemyseeker_2670_0_0, &direction_enemyseeker_2670_0_0, &direction_enemyseeker_2670_0_0, &direction_enemyseeker_2670_0_0, &direction_enemyseeker_2670_0_0, &direction_enemyseeker_2670_0_0, &direction_enemyseeker_2670_0_0, &direction_enemyseeker_2670_0_0, NULL, &direction_enemyseeker_2670_0_16, &direction_enemyseeker_2670_0_16, &direction_enemyseeker_2670_0_16, &direction_enemyseeker_2670_0_16, &direction_enemyseeker_2670_0_16, &direction_enemyseeker_2670_0_16, &direction_enemyseeker_2670_0_16, &direction_enemyseeker_2670_0_16, &direction_enemyseeker_2670_0_16, &direction_enemyseeker_2670_0_16, &direction_enemyseeker_2670_0_16, &direction_enemyseeker_2670_0_16, &direction_enemyseeker_2670_0_16, &direction_enemyseeker_2670_0_16, &direction_enemyseeker_2670_0_16, NULL, &direction_enemyseeker_2670_0_0, &direction_enemyseeker_2670_0_0, &direction_enemyseeker_2670_0_0, &direction_enemyseeker_2670_0_0, &direction_enemyseeker_2670_0_0, &direction_enemyseeker_2670_0_0, &direction_enemyseeker_2670_0_0};
static Image* images_enemyseeker_2670_7_0[8];
static Direction direction_enemyseeker_2670_7_0 = {0, 25, 25, 5, -1, images_enemyseeker_2670_7_0, 8};
static Image* images_enemyseeker_2670_7_16[8];
static Direction direction_enemyseeker_2670_7_16 = {16, 25, 25, 5, -1, images_enemyseeker_2670_7_16, 8};
static Animation anim_enemyseeker_2670_7 = {&direction_enemyseeker_2670_7_0, &direction_enemyseeker_2670_7_0, &direction_enemyseeker_2670_7_0, &direction_enemyseeker_2670_7_0, &direction_enemyseeker_2670_7_0, &direction_enemyseeker_2670_7_0, &direction_enemyseeker_2670_7_0, &direction_enemyseeker_2670_7_0, NULL, &direction_enemyseeker_2670_7_16, &direction_enemyseeker_2670_7_16, &direction_enemyseeker_2670_7_16, &direction_enemyseeker_2670_7_16, &direction_enemyseeker_2670_7_16, &direction_enemyseeker_2670_7_16, &direction_enemyseeker_2670_7_16, &direction_enemyseeker_2670_7_16, &direction_enemyseeker_2670_7_16, &direction_enemyseeker_2670_7_16, &direction_enemyseeker_2670_7_16, &direction_enemyseeker_2670_7_16, &direction_enemyseeker_2670_7_16, &direction_enemyseeker_2670_7_16, &direction_enemyseeker_2670_7_16, NULL, &direction_enemyseeker_2670_7_0, &direction_enemyseeker_2670_7_0, &direction_enemyseeker_2670_7_0, &direction_enemyseeker_2670_7_0, &direction_enemyseeker_2670_7_0, &direction_enemyseeker_2670_7_0, &direction_enemyseeker_2670_7_0};
static Image* images_enemyseeker_2670_8_0[6];
static Direction direction_enemyseeker_2670_8_0 = {0, 25, 25, 0, 1, images_enemyseeker_2670_8_0, 6};
static Image* images_enemyseeker_2670_8_16[6];
static Direction direction_enemyseeker_2670_8_16 = {16, 25, 25, 0, 1, images_enemyseeker_2670_8_16, 6};
static Animation anim_enemyseeker_2670_8 = {&direction_enemyseeker_2670_8_0, &direction_enemyseeker_2670_8_0, &direction_enemyseeker_2670_8_0, &direction_enemyseeker_2670_8_0, &direction_enemyseeker_2670_8_0, &direction_enemyseeker_2670_8_0, &direction_enemyseeker_2670_8_0, &direction_enemyseeker_2670_8_0, NULL, &direction_enemyseeker_2670_8_16, &direction_enemyseeker_2670_8_16, &direction_enemyseeker_2670_8_16, &direction_enemyseeker_2670_8_16, &direction_enemyseeker_2670_8_16, &direction_enemyseeker_2670_8_16, &direction_enemyseeker_2670_8_16, &direction_enemyseeker_2670_8_16, &direction_enemyseeker_2670_8_16, &direction_enemyseeker_2670_8_16, &direction_enemyseeker_2670_8_16, &direction_enemyseeker_2670_8_16, &direction_enemyseeker_2670_8_16, &direction_enemyseeker_2670_8_16, &direction_enemyseeker_2670_8_16, NULL, &direction_enemyseeker_2670_8_0, &direction_enemyseeker_2670_8_0, &direction_enemyseeker_2670_8_0, &direction_enemyseeker_2670_8_0, &direction_enemyseeker_2670_8_0, &direction_enemyseeker_2670_8_0, &direction_enemyseeker_2670_8_0};
static Animation * anim_array_enemyseeker_2670[9] = {&anim_enemyseeker_2670_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemyseeker_2670_7, &anim_enemyseeker_2670_8};
static Animations anim_enemyseeker_2670 = {9, &anim_array_enemyseeker_2670[0]};
static bool anim_enemyseeker_2670_initialized;
class EnemySeeker_2670 : public Active
{
public:
    EnemySeeker_2670(int x, int y) : Active(x, y, EnemySeeker_2670_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_Seeker", 12);
#endif
        this->animations = &anim_enemyseeker_2670;
        if (!anim_enemyseeker_2670_initialized) {
            anim_enemyseeker_2670_initialized = true;
            images_enemyseeker_2670_0_0[0] = get_internal_image(6335);
            images_enemyseeker_2670_0_0[1] = get_internal_image(6335);
            images_enemyseeker_2670_0_0[2] = get_internal_image(10985);
            images_enemyseeker_2670_0_0[3] = get_internal_image(10986);
            images_enemyseeker_2670_0_0[4] = get_internal_image(10986);
            images_enemyseeker_2670_0_0[5] = get_internal_image(10985);
            images_enemyseeker_2670_0_16[0] = get_internal_image(4421);
            images_enemyseeker_2670_0_16[1] = get_internal_image(4421);
            images_enemyseeker_2670_0_16[2] = get_internal_image(10984);
            images_enemyseeker_2670_0_16[3] = get_internal_image(11031);
            images_enemyseeker_2670_0_16[4] = get_internal_image(11031);
            images_enemyseeker_2670_0_16[5] = get_internal_image(10984);
            images_enemyseeker_2670_7_0[0] = get_internal_image(6335);
            images_enemyseeker_2670_7_0[1] = get_internal_image(6297);
            images_enemyseeker_2670_7_0[2] = get_internal_image(5597);
            images_enemyseeker_2670_7_0[3] = get_internal_image(2980);
            images_enemyseeker_2670_7_0[4] = get_internal_image(3507);
            images_enemyseeker_2670_7_0[5] = get_internal_image(2980);
            images_enemyseeker_2670_7_0[6] = get_internal_image(10968);
            images_enemyseeker_2670_7_0[7] = get_internal_image(10980);
            images_enemyseeker_2670_7_16[0] = get_internal_image(4421);
            images_enemyseeker_2670_7_16[1] = get_internal_image(3605);
            images_enemyseeker_2670_7_16[2] = get_internal_image(2982);
            images_enemyseeker_2670_7_16[3] = get_internal_image(2979);
            images_enemyseeker_2670_7_16[4] = get_internal_image(2557);
            images_enemyseeker_2670_7_16[5] = get_internal_image(2979);
            images_enemyseeker_2670_7_16[6] = get_internal_image(10979);
            images_enemyseeker_2670_7_16[7] = get_internal_image(10981);
            images_enemyseeker_2670_8_0[0] = get_internal_image(2980);
            images_enemyseeker_2670_8_0[1] = get_internal_image(3507);
            images_enemyseeker_2670_8_0[2] = get_internal_image(2980);
            images_enemyseeker_2670_8_0[3] = get_internal_image(5597);
            images_enemyseeker_2670_8_0[4] = get_internal_image(6297);
            images_enemyseeker_2670_8_0[5] = get_internal_image(6335);
            images_enemyseeker_2670_8_16[0] = get_internal_image(2979);
            images_enemyseeker_2670_8_16[1] = get_internal_image(2557);
            images_enemyseeker_2670_8_16[2] = get_internal_image(2979);
            images_enemyseeker_2670_8_16[3] = get_internal_image(2982);
            images_enemyseeker_2670_8_16[4] = get_internal_image(3605);
            images_enemyseeker_2670_8_16[5] = get_internal_image(4421);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 5);
        alterables->values.set(7, 5);
    }
};
FrameObject * create_enemyseeker_2670(int x, int y)
{
    return new (Active::pool.create()) EnemySeeker_2670(x, y);
}
static Image* images_levellifttop_2672_0_0[1];
static Direction direction_levellifttop_2672_0_0 = {0, 50, 50, 0, 1, images_levellifttop_2672_0_0, 1};
static Animation anim_levellifttop_2672_0 = {&direction_levellifttop_2672_0_0, &direction_levellifttop_2672_0_0, &direction_levellifttop_2672_0_0, &direction_levellifttop_2672_0_0, &direction_levellifttop_2672_0_0, &direction_levellifttop_2672_0_0, &direction_levellifttop_2672_0_0, &direction_levellifttop_2672_0_0, &direction_levellifttop_2672_0_0, &direction_levellifttop_2672_0_0, &direction_levellifttop_2672_0_0, &direction_levellifttop_2672_0_0, &direction_levellifttop_2672_0_0, &direction_levellifttop_2672_0_0, &direction_levellifttop_2672_0_0, &direction_levellifttop_2672_0_0, NULL, &direction_levellifttop_2672_0_0, &direction_levellifttop_2672_0_0, &direction_levellifttop_2672_0_0, &direction_levellifttop_2672_0_0, &direction_levellifttop_2672_0_0, &direction_levellifttop_2672_0_0, &direction_levellifttop_2672_0_0, &direction_levellifttop_2672_0_0, &direction_levellifttop_2672_0_0, &direction_levellifttop_2672_0_0, &direction_levellifttop_2672_0_0, &direction_levellifttop_2672_0_0, &direction_levellifttop_2672_0_0, &direction_levellifttop_2672_0_0, &direction_levellifttop_2672_0_0};
static Animation * anim_array_levellifttop_2672[1] = {&anim_levellifttop_2672_0};
static Animations anim_levellifttop_2672 = {1, &anim_array_levellifttop_2672[0]};
static bool anim_levellifttop_2672_initialized;
class LevelLiftTop_2672 : public Active
{
public:
    LevelLiftTop_2672(int x, int y) : Active(x, y, LevelLiftTop_2672_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_Lift_Top", 14);
#endif
        set_visible(false);
        this->animations = &anim_levellifttop_2672;
        if (!anim_levellifttop_2672_initialized) {
            anim_levellifttop_2672_initialized = true;
            images_levellifttop_2672_0_0[0] = get_internal_image(3865);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_levellifttop_2672(int x, int y)
{
    return new (Active::pool.create()) LevelLiftTop_2672(x, y);
}
static Image* images_levelliftbottom_2673_0_0[1];
static Direction direction_levelliftbottom_2673_0_0 = {0, 50, 50, 0, 1, images_levelliftbottom_2673_0_0, 1};
static Animation anim_levelliftbottom_2673_0 = {&direction_levelliftbottom_2673_0_0, &direction_levelliftbottom_2673_0_0, &direction_levelliftbottom_2673_0_0, &direction_levelliftbottom_2673_0_0, &direction_levelliftbottom_2673_0_0, &direction_levelliftbottom_2673_0_0, &direction_levelliftbottom_2673_0_0, &direction_levelliftbottom_2673_0_0, &direction_levelliftbottom_2673_0_0, &direction_levelliftbottom_2673_0_0, &direction_levelliftbottom_2673_0_0, &direction_levelliftbottom_2673_0_0, &direction_levelliftbottom_2673_0_0, &direction_levelliftbottom_2673_0_0, &direction_levelliftbottom_2673_0_0, &direction_levelliftbottom_2673_0_0, NULL, &direction_levelliftbottom_2673_0_0, &direction_levelliftbottom_2673_0_0, &direction_levelliftbottom_2673_0_0, &direction_levelliftbottom_2673_0_0, &direction_levelliftbottom_2673_0_0, &direction_levelliftbottom_2673_0_0, &direction_levelliftbottom_2673_0_0, &direction_levelliftbottom_2673_0_0, &direction_levelliftbottom_2673_0_0, &direction_levelliftbottom_2673_0_0, &direction_levelliftbottom_2673_0_0, &direction_levelliftbottom_2673_0_0, &direction_levelliftbottom_2673_0_0, &direction_levelliftbottom_2673_0_0, &direction_levelliftbottom_2673_0_0};
static Animation * anim_array_levelliftbottom_2673[1] = {&anim_levelliftbottom_2673_0};
static Animations anim_levelliftbottom_2673 = {1, &anim_array_levelliftbottom_2673[0]};
static bool anim_levelliftbottom_2673_initialized;
class LevelLiftBottom_2673 : public Active
{
public:
    LevelLiftBottom_2673(int x, int y) : Active(x, y, LevelLiftBottom_2673_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_Lift_Bottom", 17);
#endif
        set_visible(false);
        this->animations = &anim_levelliftbottom_2673;
        if (!anim_levelliftbottom_2673_initialized) {
            anim_levelliftbottom_2673_initialized = true;
            images_levelliftbottom_2673_0_0[0] = get_internal_image(3865);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_levelliftbottom_2673(int x, int y)
{
    return new (Active::pool.create()) LevelLiftBottom_2673(x, y);
}
static Image* images_active5_2674_0_0[1];
static Direction direction_active5_2674_0_0 = {0, 50, 50, 0, 1, images_active5_2674_0_0, 1};
static Animation anim_active5_2674_0 = {&direction_active5_2674_0_0, &direction_active5_2674_0_0, &direction_active5_2674_0_0, &direction_active5_2674_0_0, &direction_active5_2674_0_0, &direction_active5_2674_0_0, &direction_active5_2674_0_0, &direction_active5_2674_0_0, &direction_active5_2674_0_0, &direction_active5_2674_0_0, &direction_active5_2674_0_0, &direction_active5_2674_0_0, &direction_active5_2674_0_0, &direction_active5_2674_0_0, &direction_active5_2674_0_0, &direction_active5_2674_0_0, NULL, &direction_active5_2674_0_0, &direction_active5_2674_0_0, &direction_active5_2674_0_0, &direction_active5_2674_0_0, &direction_active5_2674_0_0, &direction_active5_2674_0_0, &direction_active5_2674_0_0, &direction_active5_2674_0_0, &direction_active5_2674_0_0, &direction_active5_2674_0_0, &direction_active5_2674_0_0, &direction_active5_2674_0_0, &direction_active5_2674_0_0, &direction_active5_2674_0_0, &direction_active5_2674_0_0};
static Animation * anim_array_active5_2674[1] = {&anim_active5_2674_0};
static Animations anim_active5_2674 = {1, &anim_array_active5_2674[0]};
static bool anim_active5_2674_initialized;
class Active5_2674 : public Active
{
public:
    Active5_2674(int x, int y) : Active(x, y, Active5_2674_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Active 5", 8);
#endif
        this->animations = &anim_active5_2674;
        if (!anim_active5_2674_initialized) {
            anim_active5_2674_initialized = true;
            images_active5_2674_0_0[0] = get_internal_image(6906);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_active5_2674(int x, int y)
{
    return new (Active::pool.create()) Active5_2674(x, y);
}
static Image* images_enemypushuphitbox_2675_0_0[1];
static Direction direction_enemypushuphitbox_2675_0_0 = {0, 50, 50, 0, 1, images_enemypushuphitbox_2675_0_0, 1};
static Animation anim_enemypushuphitbox_2675_0 = {&direction_enemypushuphitbox_2675_0_0, &direction_enemypushuphitbox_2675_0_0, &direction_enemypushuphitbox_2675_0_0, &direction_enemypushuphitbox_2675_0_0, &direction_enemypushuphitbox_2675_0_0, &direction_enemypushuphitbox_2675_0_0, &direction_enemypushuphitbox_2675_0_0, &direction_enemypushuphitbox_2675_0_0, &direction_enemypushuphitbox_2675_0_0, &direction_enemypushuphitbox_2675_0_0, &direction_enemypushuphitbox_2675_0_0, &direction_enemypushuphitbox_2675_0_0, &direction_enemypushuphitbox_2675_0_0, &direction_enemypushuphitbox_2675_0_0, &direction_enemypushuphitbox_2675_0_0, &direction_enemypushuphitbox_2675_0_0, NULL, &direction_enemypushuphitbox_2675_0_0, &direction_enemypushuphitbox_2675_0_0, &direction_enemypushuphitbox_2675_0_0, &direction_enemypushuphitbox_2675_0_0, &direction_enemypushuphitbox_2675_0_0, &direction_enemypushuphitbox_2675_0_0, &direction_enemypushuphitbox_2675_0_0, &direction_enemypushuphitbox_2675_0_0, &direction_enemypushuphitbox_2675_0_0, &direction_enemypushuphitbox_2675_0_0, &direction_enemypushuphitbox_2675_0_0, &direction_enemypushuphitbox_2675_0_0, &direction_enemypushuphitbox_2675_0_0, &direction_enemypushuphitbox_2675_0_0, &direction_enemypushuphitbox_2675_0_0};
static Image* images_enemypushuphitbox_2675_8_0[1];
static Direction direction_enemypushuphitbox_2675_8_0 = {0, 50, 50, 0, -1, images_enemypushuphitbox_2675_8_0, 1};
static Animation anim_enemypushuphitbox_2675_8 = {&direction_enemypushuphitbox_2675_8_0, &direction_enemypushuphitbox_2675_8_0, &direction_enemypushuphitbox_2675_8_0, &direction_enemypushuphitbox_2675_8_0, &direction_enemypushuphitbox_2675_8_0, &direction_enemypushuphitbox_2675_8_0, &direction_enemypushuphitbox_2675_8_0, &direction_enemypushuphitbox_2675_8_0, &direction_enemypushuphitbox_2675_8_0, &direction_enemypushuphitbox_2675_8_0, &direction_enemypushuphitbox_2675_8_0, &direction_enemypushuphitbox_2675_8_0, &direction_enemypushuphitbox_2675_8_0, &direction_enemypushuphitbox_2675_8_0, &direction_enemypushuphitbox_2675_8_0, &direction_enemypushuphitbox_2675_8_0, NULL, &direction_enemypushuphitbox_2675_8_0, &direction_enemypushuphitbox_2675_8_0, &direction_enemypushuphitbox_2675_8_0, &direction_enemypushuphitbox_2675_8_0, &direction_enemypushuphitbox_2675_8_0, &direction_enemypushuphitbox_2675_8_0, &direction_enemypushuphitbox_2675_8_0, &direction_enemypushuphitbox_2675_8_0, &direction_enemypushuphitbox_2675_8_0, &direction_enemypushuphitbox_2675_8_0, &direction_enemypushuphitbox_2675_8_0, &direction_enemypushuphitbox_2675_8_0, &direction_enemypushuphitbox_2675_8_0, &direction_enemypushuphitbox_2675_8_0, &direction_enemypushuphitbox_2675_8_0};
static Animation * anim_array_enemypushuphitbox_2675[9] = {&anim_enemypushuphitbox_2675_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemypushuphitbox_2675_8};
static Animations anim_enemypushuphitbox_2675 = {9, &anim_array_enemypushuphitbox_2675[0]};
static bool anim_enemypushuphitbox_2675_initialized;
class EnemyPushupHitbox_2675 : public Active
{
public:
    EnemyPushupHitbox_2675(int x, int y) : Active(x, y, EnemyPushupHitbox_2675_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_Pushup_hitbox", 19);
#endif
        set_visible(false);
        this->animations = &anim_enemypushuphitbox_2675;
        if (!anim_enemypushuphitbox_2675_initialized) {
            anim_enemypushuphitbox_2675_initialized = true;
            images_enemypushuphitbox_2675_0_0[0] = get_internal_image(8590);
            images_enemypushuphitbox_2675_8_0[0] = get_internal_image(10982);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 16);
    }
};
FrameObject * create_enemypushuphitbox_2675(int x, int y)
{
    return new (Active::pool.create()) EnemyPushupHitbox_2675(x, y);
}
static Image* images_levelscrollingplatformflame1_2676_0_0[5];
static Direction direction_levelscrollingplatformflame1_2676_0_0 = {0, 50, 50, 0, -1, images_levelscrollingplatformflame1_2676_0_0, 5};
static Image* images_levelscrollingplatformflame1_2676_0_1[3];
static Direction direction_levelscrollingplatformflame1_2676_0_1 = {1, 50, 50, 0, -1, images_levelscrollingplatformflame1_2676_0_1, 3};
static Image* images_levelscrollingplatformflame1_2676_0_16[5];
static Direction direction_levelscrollingplatformflame1_2676_0_16 = {16, 50, 50, 0, -1, images_levelscrollingplatformflame1_2676_0_16, 5};
static Image* images_levelscrollingplatformflame1_2676_0_17[3];
static Direction direction_levelscrollingplatformflame1_2676_0_17 = {17, 50, 50, 0, -1, images_levelscrollingplatformflame1_2676_0_17, 3};
static Animation anim_levelscrollingplatformflame1_2676_0 = {&direction_levelscrollingplatformflame1_2676_0_0, &direction_levelscrollingplatformflame1_2676_0_1, &direction_levelscrollingplatformflame1_2676_0_1, &direction_levelscrollingplatformflame1_2676_0_1, &direction_levelscrollingplatformflame1_2676_0_1, &direction_levelscrollingplatformflame1_2676_0_1, &direction_levelscrollingplatformflame1_2676_0_1, &direction_levelscrollingplatformflame1_2676_0_1, &direction_levelscrollingplatformflame1_2676_0_1, &direction_levelscrollingplatformflame1_2676_0_16, &direction_levelscrollingplatformflame1_2676_0_16, &direction_levelscrollingplatformflame1_2676_0_16, &direction_levelscrollingplatformflame1_2676_0_16, &direction_levelscrollingplatformflame1_2676_0_16, &direction_levelscrollingplatformflame1_2676_0_16, &direction_levelscrollingplatformflame1_2676_0_16, &direction_levelscrollingplatformflame1_2676_0_16, &direction_levelscrollingplatformflame1_2676_0_17, &direction_levelscrollingplatformflame1_2676_0_17, &direction_levelscrollingplatformflame1_2676_0_17, &direction_levelscrollingplatformflame1_2676_0_17, &direction_levelscrollingplatformflame1_2676_0_17, &direction_levelscrollingplatformflame1_2676_0_17, &direction_levelscrollingplatformflame1_2676_0_17, &direction_levelscrollingplatformflame1_2676_0_17, &direction_levelscrollingplatformflame1_2676_0_0, &direction_levelscrollingplatformflame1_2676_0_0, &direction_levelscrollingplatformflame1_2676_0_0, &direction_levelscrollingplatformflame1_2676_0_0, &direction_levelscrollingplatformflame1_2676_0_0, &direction_levelscrollingplatformflame1_2676_0_0, &direction_levelscrollingplatformflame1_2676_0_0};
static Animation * anim_array_levelscrollingplatformflame1_2676[1] = {&anim_levelscrollingplatformflame1_2676_0};
static Animations anim_levelscrollingplatformflame1_2676 = {1, &anim_array_levelscrollingplatformflame1_2676[0]};
static bool anim_levelscrollingplatformflame1_2676_initialized;
class LevelScrollingPlatformFlame1_2676 : public Active
{
public:
    LevelScrollingPlatformFlame1_2676(int x, int y) : Active(x, y, LevelScrollingPlatformFlame1_2676_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_ScrollingPlatformFlame 1", 30);
#endif
        this->animations = &anim_levelscrollingplatformflame1_2676;
        if (!anim_levelscrollingplatformflame1_2676_initialized) {
            anim_levelscrollingplatformflame1_2676_initialized = true;
            images_levelscrollingplatformflame1_2676_0_0[0] = get_internal_image(11218);
            images_levelscrollingplatformflame1_2676_0_0[1] = get_internal_image(11219);
            images_levelscrollingplatformflame1_2676_0_0[2] = get_internal_image(11220);
            images_levelscrollingplatformflame1_2676_0_0[3] = get_internal_image(11221);
            images_levelscrollingplatformflame1_2676_0_0[4] = get_internal_image(11222);
            images_levelscrollingplatformflame1_2676_0_1[0] = get_internal_image(11223);
            images_levelscrollingplatformflame1_2676_0_1[1] = get_internal_image(11224);
            images_levelscrollingplatformflame1_2676_0_1[2] = get_internal_image(11225);
            images_levelscrollingplatformflame1_2676_0_16[0] = get_internal_image(11226);
            images_levelscrollingplatformflame1_2676_0_16[1] = get_internal_image(11227);
            images_levelscrollingplatformflame1_2676_0_16[2] = get_internal_image(11228);
            images_levelscrollingplatformflame1_2676_0_16[3] = get_internal_image(11229);
            images_levelscrollingplatformflame1_2676_0_16[4] = get_internal_image(11230);
            images_levelscrollingplatformflame1_2676_0_17[0] = get_internal_image(11231);
            images_levelscrollingplatformflame1_2676_0_17[1] = get_internal_image(11232);
            images_levelscrollingplatformflame1_2676_0_17[2] = get_internal_image(11233);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_levelscrollingplatformflame1_2676(int x, int y)
{
    return new (Active::pool.create()) LevelScrollingPlatformFlame1_2676(x, y);
}
static Image* images_levelscrollingplatformflame2_2677_0_0[5];
static Direction direction_levelscrollingplatformflame2_2677_0_0 = {0, 50, 50, 0, -1, images_levelscrollingplatformflame2_2677_0_0, 5};
static Image* images_levelscrollingplatformflame2_2677_0_1[3];
static Direction direction_levelscrollingplatformflame2_2677_0_1 = {1, 50, 50, 0, -1, images_levelscrollingplatformflame2_2677_0_1, 3};
static Image* images_levelscrollingplatformflame2_2677_0_16[5];
static Direction direction_levelscrollingplatformflame2_2677_0_16 = {16, 50, 50, 0, -1, images_levelscrollingplatformflame2_2677_0_16, 5};
static Image* images_levelscrollingplatformflame2_2677_0_17[3];
static Direction direction_levelscrollingplatformflame2_2677_0_17 = {17, 50, 50, 0, -1, images_levelscrollingplatformflame2_2677_0_17, 3};
static Animation anim_levelscrollingplatformflame2_2677_0 = {&direction_levelscrollingplatformflame2_2677_0_0, &direction_levelscrollingplatformflame2_2677_0_1, &direction_levelscrollingplatformflame2_2677_0_1, &direction_levelscrollingplatformflame2_2677_0_1, &direction_levelscrollingplatformflame2_2677_0_1, &direction_levelscrollingplatformflame2_2677_0_1, &direction_levelscrollingplatformflame2_2677_0_1, &direction_levelscrollingplatformflame2_2677_0_1, &direction_levelscrollingplatformflame2_2677_0_1, &direction_levelscrollingplatformflame2_2677_0_16, &direction_levelscrollingplatformflame2_2677_0_16, &direction_levelscrollingplatformflame2_2677_0_16, &direction_levelscrollingplatformflame2_2677_0_16, &direction_levelscrollingplatformflame2_2677_0_16, &direction_levelscrollingplatformflame2_2677_0_16, &direction_levelscrollingplatformflame2_2677_0_16, &direction_levelscrollingplatformflame2_2677_0_16, &direction_levelscrollingplatformflame2_2677_0_17, &direction_levelscrollingplatformflame2_2677_0_17, &direction_levelscrollingplatformflame2_2677_0_17, &direction_levelscrollingplatformflame2_2677_0_17, &direction_levelscrollingplatformflame2_2677_0_17, &direction_levelscrollingplatformflame2_2677_0_17, &direction_levelscrollingplatformflame2_2677_0_17, &direction_levelscrollingplatformflame2_2677_0_17, &direction_levelscrollingplatformflame2_2677_0_0, &direction_levelscrollingplatformflame2_2677_0_0, &direction_levelscrollingplatformflame2_2677_0_0, &direction_levelscrollingplatformflame2_2677_0_0, &direction_levelscrollingplatformflame2_2677_0_0, &direction_levelscrollingplatformflame2_2677_0_0, &direction_levelscrollingplatformflame2_2677_0_0};
static Animation * anim_array_levelscrollingplatformflame2_2677[1] = {&anim_levelscrollingplatformflame2_2677_0};
static Animations anim_levelscrollingplatformflame2_2677 = {1, &anim_array_levelscrollingplatformflame2_2677[0]};
static bool anim_levelscrollingplatformflame2_2677_initialized;
class LevelScrollingPlatformFlame2_2677 : public Active
{
public:
    LevelScrollingPlatformFlame2_2677(int x, int y) : Active(x, y, LevelScrollingPlatformFlame2_2677_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_ScrollingPlatformFlame 2", 30);
#endif
        this->animations = &anim_levelscrollingplatformflame2_2677;
        if (!anim_levelscrollingplatformflame2_2677_initialized) {
            anim_levelscrollingplatformflame2_2677_initialized = true;
            images_levelscrollingplatformflame2_2677_0_0[0] = get_internal_image(11218);
            images_levelscrollingplatformflame2_2677_0_0[1] = get_internal_image(11219);
            images_levelscrollingplatformflame2_2677_0_0[2] = get_internal_image(11220);
            images_levelscrollingplatformflame2_2677_0_0[3] = get_internal_image(11221);
            images_levelscrollingplatformflame2_2677_0_0[4] = get_internal_image(11222);
            images_levelscrollingplatformflame2_2677_0_1[0] = get_internal_image(11223);
            images_levelscrollingplatformflame2_2677_0_1[1] = get_internal_image(11224);
            images_levelscrollingplatformflame2_2677_0_1[2] = get_internal_image(11225);
            images_levelscrollingplatformflame2_2677_0_16[0] = get_internal_image(11226);
            images_levelscrollingplatformflame2_2677_0_16[1] = get_internal_image(11227);
            images_levelscrollingplatformflame2_2677_0_16[2] = get_internal_image(11228);
            images_levelscrollingplatformflame2_2677_0_16[3] = get_internal_image(11229);
            images_levelscrollingplatformflame2_2677_0_16[4] = get_internal_image(11230);
            images_levelscrollingplatformflame2_2677_0_17[0] = get_internal_image(11231);
            images_levelscrollingplatformflame2_2677_0_17[1] = get_internal_image(11232);
            images_levelscrollingplatformflame2_2677_0_17[2] = get_internal_image(11233);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_levelscrollingplatformflame2_2677(int x, int y)
{
    return new (Active::pool.create()) LevelScrollingPlatformFlame2_2677(x, y);
}
static Image* images_enemypushup_2678_0_0[8];
static Direction direction_enemypushup_2678_0_0 = {0, 100, 100, 0, 1, images_enemypushup_2678_0_0, 8};
static Image* images_enemypushup_2678_0_1[8];
static Direction direction_enemypushup_2678_0_1 = {1, 100, 100, 0, 1, images_enemypushup_2678_0_1, 8};
static Image* images_enemypushup_2678_0_8[1];
static Direction direction_enemypushup_2678_0_8 = {8, 50, 50, 0, 1, images_enemypushup_2678_0_8, 1};
static Animation anim_enemypushup_2678_0 = {&direction_enemypushup_2678_0_0, &direction_enemypushup_2678_0_1, &direction_enemypushup_2678_0_1, &direction_enemypushup_2678_0_1, &direction_enemypushup_2678_0_1, &direction_enemypushup_2678_0_8, &direction_enemypushup_2678_0_8, &direction_enemypushup_2678_0_8, &direction_enemypushup_2678_0_8, &direction_enemypushup_2678_0_8, &direction_enemypushup_2678_0_8, &direction_enemypushup_2678_0_8, &direction_enemypushup_2678_0_8, &direction_enemypushup_2678_0_8, &direction_enemypushup_2678_0_8, &direction_enemypushup_2678_0_8, &direction_enemypushup_2678_0_8, &direction_enemypushup_2678_0_8, &direction_enemypushup_2678_0_8, &direction_enemypushup_2678_0_8, NULL, &direction_enemypushup_2678_0_0, &direction_enemypushup_2678_0_0, &direction_enemypushup_2678_0_0, &direction_enemypushup_2678_0_0, &direction_enemypushup_2678_0_0, &direction_enemypushup_2678_0_0, &direction_enemypushup_2678_0_0, &direction_enemypushup_2678_0_0, &direction_enemypushup_2678_0_0, &direction_enemypushup_2678_0_0, &direction_enemypushup_2678_0_0};
static Image* images_enemypushup_2678_5_0[4];
static Direction direction_enemypushup_2678_5_0 = {0, 50, 50, 0, 3, images_enemypushup_2678_5_0, 4};
static Image* images_enemypushup_2678_5_1[4];
static Direction direction_enemypushup_2678_5_1 = {1, 50, 50, 0, 3, images_enemypushup_2678_5_1, 4};
static Animation anim_enemypushup_2678_5 = {&direction_enemypushup_2678_5_0, &direction_enemypushup_2678_5_1, &direction_enemypushup_2678_5_1, &direction_enemypushup_2678_5_1, &direction_enemypushup_2678_5_1, &direction_enemypushup_2678_5_1, &direction_enemypushup_2678_5_1, &direction_enemypushup_2678_5_1, &direction_enemypushup_2678_5_1, &direction_enemypushup_2678_5_1, &direction_enemypushup_2678_5_1, &direction_enemypushup_2678_5_1, &direction_enemypushup_2678_5_1, &direction_enemypushup_2678_5_1, &direction_enemypushup_2678_5_1, &direction_enemypushup_2678_5_1, &direction_enemypushup_2678_5_1, &direction_enemypushup_2678_5_0, &direction_enemypushup_2678_5_0, &direction_enemypushup_2678_5_0, &direction_enemypushup_2678_5_0, &direction_enemypushup_2678_5_0, &direction_enemypushup_2678_5_0, &direction_enemypushup_2678_5_0, &direction_enemypushup_2678_5_0, &direction_enemypushup_2678_5_0, &direction_enemypushup_2678_5_0, &direction_enemypushup_2678_5_0, &direction_enemypushup_2678_5_0, &direction_enemypushup_2678_5_0, &direction_enemypushup_2678_5_0, &direction_enemypushup_2678_5_0};
static Animation * anim_array_enemypushup_2678[6] = {&anim_enemypushup_2678_0, NULL, NULL, NULL, NULL, &anim_enemypushup_2678_5};
static Animations anim_enemypushup_2678 = {6, &anim_array_enemypushup_2678[0]};
static bool anim_enemypushup_2678_initialized;
class EnemyPushup_2678 : public Active
{
public:
    EnemyPushup_2678(int x, int y) : Active(x, y, EnemyPushup_2678_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_Pushup", 12);
#endif
        this->animations = &anim_enemypushup_2678;
        if (!anim_enemypushup_2678_initialized) {
            anim_enemypushup_2678_initialized = true;
            images_enemypushup_2678_0_0[0] = get_internal_image(8151);
            images_enemypushup_2678_0_0[1] = get_internal_image(8156);
            images_enemypushup_2678_0_0[2] = get_internal_image(8151);
            images_enemypushup_2678_0_0[3] = get_internal_image(8172);
            images_enemypushup_2678_0_0[4] = get_internal_image(8208);
            images_enemypushup_2678_0_0[5] = get_internal_image(8396);
            images_enemypushup_2678_0_0[6] = get_internal_image(8583);
            images_enemypushup_2678_0_0[7] = get_internal_image(8396);
            images_enemypushup_2678_0_1[0] = get_internal_image(8396);
            images_enemypushup_2678_0_1[1] = get_internal_image(8583);
            images_enemypushup_2678_0_1[2] = get_internal_image(8396);
            images_enemypushup_2678_0_1[3] = get_internal_image(8208);
            images_enemypushup_2678_0_1[4] = get_internal_image(8172);
            images_enemypushup_2678_0_1[5] = get_internal_image(8151);
            images_enemypushup_2678_0_1[6] = get_internal_image(8156);
            images_enemypushup_2678_0_1[7] = get_internal_image(8151);
            images_enemypushup_2678_0_8[0] = get_internal_image(8584);
            images_enemypushup_2678_5_0[0] = get_internal_image(8591);
            images_enemypushup_2678_5_0[1] = get_internal_image(8595);
            images_enemypushup_2678_5_0[2] = get_internal_image(11199);
            images_enemypushup_2678_5_0[3] = get_internal_image(11207);
            images_enemypushup_2678_5_1[0] = get_internal_image(11209);
            images_enemypushup_2678_5_1[1] = get_internal_image(11209);
            images_enemypushup_2678_5_1[2] = get_internal_image(11210);
            images_enemypushup_2678_5_1[3] = get_internal_image(8156);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(1);
        create_alterables();
        alterables->values.set(3, 55);
    }
};
FrameObject * create_enemypushup_2678(int x, int y)
{
    return new (Active::pool.create()) EnemyPushup_2678(x, y);
}
static Image* images_bossroboshrimpsegment_2679_0_0[5];
static Direction direction_bossroboshrimpsegment_2679_0_0 = {0, 0, 0, 0, -1, images_bossroboshrimpsegment_2679_0_0, 5};
static Animation anim_bossroboshrimpsegment_2679_0 = {&direction_bossroboshrimpsegment_2679_0_0, &direction_bossroboshrimpsegment_2679_0_0, &direction_bossroboshrimpsegment_2679_0_0, &direction_bossroboshrimpsegment_2679_0_0, &direction_bossroboshrimpsegment_2679_0_0, &direction_bossroboshrimpsegment_2679_0_0, &direction_bossroboshrimpsegment_2679_0_0, &direction_bossroboshrimpsegment_2679_0_0, &direction_bossroboshrimpsegment_2679_0_0, &direction_bossroboshrimpsegment_2679_0_0, &direction_bossroboshrimpsegment_2679_0_0, &direction_bossroboshrimpsegment_2679_0_0, &direction_bossroboshrimpsegment_2679_0_0, &direction_bossroboshrimpsegment_2679_0_0, &direction_bossroboshrimpsegment_2679_0_0, &direction_bossroboshrimpsegment_2679_0_0, NULL, &direction_bossroboshrimpsegment_2679_0_0, &direction_bossroboshrimpsegment_2679_0_0, &direction_bossroboshrimpsegment_2679_0_0, &direction_bossroboshrimpsegment_2679_0_0, &direction_bossroboshrimpsegment_2679_0_0, &direction_bossroboshrimpsegment_2679_0_0, &direction_bossroboshrimpsegment_2679_0_0, &direction_bossroboshrimpsegment_2679_0_0, &direction_bossroboshrimpsegment_2679_0_0, &direction_bossroboshrimpsegment_2679_0_0, &direction_bossroboshrimpsegment_2679_0_0, &direction_bossroboshrimpsegment_2679_0_0, &direction_bossroboshrimpsegment_2679_0_0, &direction_bossroboshrimpsegment_2679_0_0, &direction_bossroboshrimpsegment_2679_0_0};
static Image* images_bossroboshrimpsegment_2679_8_0[1];
static Direction direction_bossroboshrimpsegment_2679_8_0 = {0, 50, 50, 0, -1, images_bossroboshrimpsegment_2679_8_0, 1};
static Animation anim_bossroboshrimpsegment_2679_8 = {&direction_bossroboshrimpsegment_2679_8_0, &direction_bossroboshrimpsegment_2679_8_0, &direction_bossroboshrimpsegment_2679_8_0, &direction_bossroboshrimpsegment_2679_8_0, &direction_bossroboshrimpsegment_2679_8_0, &direction_bossroboshrimpsegment_2679_8_0, &direction_bossroboshrimpsegment_2679_8_0, &direction_bossroboshrimpsegment_2679_8_0, &direction_bossroboshrimpsegment_2679_8_0, &direction_bossroboshrimpsegment_2679_8_0, &direction_bossroboshrimpsegment_2679_8_0, &direction_bossroboshrimpsegment_2679_8_0, &direction_bossroboshrimpsegment_2679_8_0, &direction_bossroboshrimpsegment_2679_8_0, &direction_bossroboshrimpsegment_2679_8_0, &direction_bossroboshrimpsegment_2679_8_0, NULL, &direction_bossroboshrimpsegment_2679_8_0, &direction_bossroboshrimpsegment_2679_8_0, &direction_bossroboshrimpsegment_2679_8_0, &direction_bossroboshrimpsegment_2679_8_0, &direction_bossroboshrimpsegment_2679_8_0, &direction_bossroboshrimpsegment_2679_8_0, &direction_bossroboshrimpsegment_2679_8_0, &direction_bossroboshrimpsegment_2679_8_0, &direction_bossroboshrimpsegment_2679_8_0, &direction_bossroboshrimpsegment_2679_8_0, &direction_bossroboshrimpsegment_2679_8_0, &direction_bossroboshrimpsegment_2679_8_0, &direction_bossroboshrimpsegment_2679_8_0, &direction_bossroboshrimpsegment_2679_8_0, &direction_bossroboshrimpsegment_2679_8_0};
static Image* images_bossroboshrimpsegment_2679_9_0[2];
static Direction direction_bossroboshrimpsegment_2679_9_0 = {0, 50, 50, 0, -1, images_bossroboshrimpsegment_2679_9_0, 2};
static Animation anim_bossroboshrimpsegment_2679_9 = {&direction_bossroboshrimpsegment_2679_9_0, &direction_bossroboshrimpsegment_2679_9_0, &direction_bossroboshrimpsegment_2679_9_0, &direction_bossroboshrimpsegment_2679_9_0, &direction_bossroboshrimpsegment_2679_9_0, &direction_bossroboshrimpsegment_2679_9_0, &direction_bossroboshrimpsegment_2679_9_0, &direction_bossroboshrimpsegment_2679_9_0, &direction_bossroboshrimpsegment_2679_9_0, &direction_bossroboshrimpsegment_2679_9_0, &direction_bossroboshrimpsegment_2679_9_0, &direction_bossroboshrimpsegment_2679_9_0, &direction_bossroboshrimpsegment_2679_9_0, &direction_bossroboshrimpsegment_2679_9_0, &direction_bossroboshrimpsegment_2679_9_0, &direction_bossroboshrimpsegment_2679_9_0, NULL, &direction_bossroboshrimpsegment_2679_9_0, &direction_bossroboshrimpsegment_2679_9_0, &direction_bossroboshrimpsegment_2679_9_0, &direction_bossroboshrimpsegment_2679_9_0, &direction_bossroboshrimpsegment_2679_9_0, &direction_bossroboshrimpsegment_2679_9_0, &direction_bossroboshrimpsegment_2679_9_0, &direction_bossroboshrimpsegment_2679_9_0, &direction_bossroboshrimpsegment_2679_9_0, &direction_bossroboshrimpsegment_2679_9_0, &direction_bossroboshrimpsegment_2679_9_0, &direction_bossroboshrimpsegment_2679_9_0, &direction_bossroboshrimpsegment_2679_9_0, &direction_bossroboshrimpsegment_2679_9_0, &direction_bossroboshrimpsegment_2679_9_0};
static Animation * anim_array_bossroboshrimpsegment_2679[10] = {&anim_bossroboshrimpsegment_2679_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossroboshrimpsegment_2679_8, &anim_bossroboshrimpsegment_2679_9};
static Animations anim_bossroboshrimpsegment_2679 = {10, &anim_array_bossroboshrimpsegment_2679[0]};
static bool anim_bossroboshrimpsegment_2679_initialized;
class BossRoboShrimpSegment_2679 : public Active
{
public:
    BossRoboShrimpSegment_2679(int x, int y) : Active(x, y, BossRoboShrimpSegment_2679_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Boss_RoboShrimpSegment", 22);
#endif
        this->animations = &anim_bossroboshrimpsegment_2679;
        if (!anim_bossroboshrimpsegment_2679_initialized) {
            anim_bossroboshrimpsegment_2679_initialized = true;
            images_bossroboshrimpsegment_2679_0_0[0] = get_internal_image(356);
            images_bossroboshrimpsegment_2679_0_0[1] = get_internal_image(7023);
            images_bossroboshrimpsegment_2679_0_0[2] = get_internal_image(7021);
            images_bossroboshrimpsegment_2679_0_0[3] = get_internal_image(7020);
            images_bossroboshrimpsegment_2679_0_0[4] = get_internal_image(7022);
            images_bossroboshrimpsegment_2679_8_0[0] = get_internal_image(598);
            images_bossroboshrimpsegment_2679_9_0[0] = get_internal_image(598);
            images_bossroboshrimpsegment_2679_9_0[1] = get_internal_image(11259);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 10);
    }
};
FrameObject * create_bossroboshrimpsegment_2679(int x, int y)
{
    return new (Active::pool.create()) BossRoboShrimpSegment_2679(x, y);
}
static Image* images_bossroboshrimp_2680_0_0[2];
static Direction direction_bossroboshrimp_2680_0_0 = {0, 0, 0, 0, -1, images_bossroboshrimp_2680_0_0, 2};
static Animation anim_bossroboshrimp_2680_0 = {&direction_bossroboshrimp_2680_0_0, &direction_bossroboshrimp_2680_0_0, &direction_bossroboshrimp_2680_0_0, &direction_bossroboshrimp_2680_0_0, &direction_bossroboshrimp_2680_0_0, &direction_bossroboshrimp_2680_0_0, &direction_bossroboshrimp_2680_0_0, &direction_bossroboshrimp_2680_0_0, &direction_bossroboshrimp_2680_0_0, &direction_bossroboshrimp_2680_0_0, &direction_bossroboshrimp_2680_0_0, &direction_bossroboshrimp_2680_0_0, &direction_bossroboshrimp_2680_0_0, &direction_bossroboshrimp_2680_0_0, &direction_bossroboshrimp_2680_0_0, &direction_bossroboshrimp_2680_0_0, NULL, &direction_bossroboshrimp_2680_0_0, &direction_bossroboshrimp_2680_0_0, &direction_bossroboshrimp_2680_0_0, &direction_bossroboshrimp_2680_0_0, &direction_bossroboshrimp_2680_0_0, &direction_bossroboshrimp_2680_0_0, &direction_bossroboshrimp_2680_0_0, &direction_bossroboshrimp_2680_0_0, &direction_bossroboshrimp_2680_0_0, &direction_bossroboshrimp_2680_0_0, &direction_bossroboshrimp_2680_0_0, &direction_bossroboshrimp_2680_0_0, &direction_bossroboshrimp_2680_0_0, &direction_bossroboshrimp_2680_0_0, &direction_bossroboshrimp_2680_0_0};
static Image* images_bossroboshrimp_2680_8_0[2];
static Direction direction_bossroboshrimp_2680_8_0 = {0, 50, 50, 0, -1, images_bossroboshrimp_2680_8_0, 2};
static Animation anim_bossroboshrimp_2680_8 = {&direction_bossroboshrimp_2680_8_0, &direction_bossroboshrimp_2680_8_0, &direction_bossroboshrimp_2680_8_0, &direction_bossroboshrimp_2680_8_0, &direction_bossroboshrimp_2680_8_0, &direction_bossroboshrimp_2680_8_0, &direction_bossroboshrimp_2680_8_0, &direction_bossroboshrimp_2680_8_0, &direction_bossroboshrimp_2680_8_0, &direction_bossroboshrimp_2680_8_0, &direction_bossroboshrimp_2680_8_0, &direction_bossroboshrimp_2680_8_0, &direction_bossroboshrimp_2680_8_0, &direction_bossroboshrimp_2680_8_0, &direction_bossroboshrimp_2680_8_0, &direction_bossroboshrimp_2680_8_0, NULL, &direction_bossroboshrimp_2680_8_0, &direction_bossroboshrimp_2680_8_0, &direction_bossroboshrimp_2680_8_0, &direction_bossroboshrimp_2680_8_0, &direction_bossroboshrimp_2680_8_0, &direction_bossroboshrimp_2680_8_0, &direction_bossroboshrimp_2680_8_0, &direction_bossroboshrimp_2680_8_0, &direction_bossroboshrimp_2680_8_0, &direction_bossroboshrimp_2680_8_0, &direction_bossroboshrimp_2680_8_0, &direction_bossroboshrimp_2680_8_0, &direction_bossroboshrimp_2680_8_0, &direction_bossroboshrimp_2680_8_0, &direction_bossroboshrimp_2680_8_0};
static Animation * anim_array_bossroboshrimp_2680[9] = {&anim_bossroboshrimp_2680_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossroboshrimp_2680_8};
static Animations anim_bossroboshrimp_2680 = {9, &anim_array_bossroboshrimp_2680[0]};
static bool anim_bossroboshrimp_2680_initialized;
class BossRoboShrimp_2680 : public Active
{
public:
    BossRoboShrimp_2680(int x, int y) : Active(x, y, BossRoboShrimp_2680_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Boss_RoboShrimp", 15);
#endif
        this->animations = &anim_bossroboshrimp_2680;
        if (!anim_bossroboshrimp_2680_initialized) {
            anim_bossroboshrimp_2680_initialized = true;
            images_bossroboshrimp_2680_0_0[0] = get_internal_image(11261);
            images_bossroboshrimp_2680_0_0[1] = get_internal_image(7025);
            images_bossroboshrimp_2680_8_0[0] = get_internal_image(11263);
            images_bossroboshrimp_2680_8_0[1] = get_internal_image(11264);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 1);
        alterables->values.set(7, 90);
    }
};
FrameObject * create_bossroboshrimp_2680(int x, int y)
{
    return new (Active::pool.create()) BossRoboShrimp_2680(x, y);
}
static Image* images_bossroboshrimplightning_2681_0_0[1];
static Direction direction_bossroboshrimplightning_2681_0_0 = {0, 100, 100, 0, -1, images_bossroboshrimplightning_2681_0_0, 1};
static Image* images_bossroboshrimplightning_2681_0_1[4];
static Direction direction_bossroboshrimplightning_2681_0_1 = {1, 70, 70, 0, -1, images_bossroboshrimplightning_2681_0_1, 4};
static Animation anim_bossroboshrimplightning_2681_0 = {&direction_bossroboshrimplightning_2681_0_0, &direction_bossroboshrimplightning_2681_0_1, &direction_bossroboshrimplightning_2681_0_1, &direction_bossroboshrimplightning_2681_0_1, &direction_bossroboshrimplightning_2681_0_1, &direction_bossroboshrimplightning_2681_0_1, &direction_bossroboshrimplightning_2681_0_1, &direction_bossroboshrimplightning_2681_0_1, &direction_bossroboshrimplightning_2681_0_1, &direction_bossroboshrimplightning_2681_0_1, &direction_bossroboshrimplightning_2681_0_1, &direction_bossroboshrimplightning_2681_0_1, &direction_bossroboshrimplightning_2681_0_1, &direction_bossroboshrimplightning_2681_0_1, &direction_bossroboshrimplightning_2681_0_1, &direction_bossroboshrimplightning_2681_0_1, &direction_bossroboshrimplightning_2681_0_1, &direction_bossroboshrimplightning_2681_0_0, &direction_bossroboshrimplightning_2681_0_0, &direction_bossroboshrimplightning_2681_0_0, &direction_bossroboshrimplightning_2681_0_0, &direction_bossroboshrimplightning_2681_0_0, &direction_bossroboshrimplightning_2681_0_0, &direction_bossroboshrimplightning_2681_0_0, &direction_bossroboshrimplightning_2681_0_0, &direction_bossroboshrimplightning_2681_0_0, &direction_bossroboshrimplightning_2681_0_0, &direction_bossroboshrimplightning_2681_0_0, &direction_bossroboshrimplightning_2681_0_0, &direction_bossroboshrimplightning_2681_0_0, &direction_bossroboshrimplightning_2681_0_0, &direction_bossroboshrimplightning_2681_0_0};
static Animation * anim_array_bossroboshrimplightning_2681[1] = {&anim_bossroboshrimplightning_2681_0};
static Animations anim_bossroboshrimplightning_2681 = {1, &anim_array_bossroboshrimplightning_2681[0]};
static bool anim_bossroboshrimplightning_2681_initialized;
class BossRoboShrimpLightning_2681 : public Active
{
public:
    BossRoboShrimpLightning_2681(int x, int y) : Active(x, y, BossRoboShrimpLightning_2681_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_RoboShrimpLightning", 24);
#endif
        this->animations = &anim_bossroboshrimplightning_2681;
        if (!anim_bossroboshrimplightning_2681_initialized) {
            anim_bossroboshrimplightning_2681_initialized = true;
            images_bossroboshrimplightning_2681_0_0[0] = get_internal_image(11266);
            images_bossroboshrimplightning_2681_0_1[0] = get_internal_image(11268);
            images_bossroboshrimplightning_2681_0_1[1] = get_internal_image(7028);
            images_bossroboshrimplightning_2681_0_1[2] = get_internal_image(7030);
            images_bossroboshrimplightning_2681_0_1[3] = get_internal_image(11267);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossroboshrimplightning_2681(int x, int y)
{
    return new (Active::pool.create()) BossRoboShrimpLightning_2681(x, y);
}
static Image* images_bossroboshrimptail_2682_0_0[5];
static Direction direction_bossroboshrimptail_2682_0_0 = {0, 50, 50, 0, -1, images_bossroboshrimptail_2682_0_0, 5};
static Animation anim_bossroboshrimptail_2682_0 = {&direction_bossroboshrimptail_2682_0_0, &direction_bossroboshrimptail_2682_0_0, &direction_bossroboshrimptail_2682_0_0, &direction_bossroboshrimptail_2682_0_0, &direction_bossroboshrimptail_2682_0_0, &direction_bossroboshrimptail_2682_0_0, &direction_bossroboshrimptail_2682_0_0, &direction_bossroboshrimptail_2682_0_0, &direction_bossroboshrimptail_2682_0_0, &direction_bossroboshrimptail_2682_0_0, &direction_bossroboshrimptail_2682_0_0, &direction_bossroboshrimptail_2682_0_0, &direction_bossroboshrimptail_2682_0_0, &direction_bossroboshrimptail_2682_0_0, &direction_bossroboshrimptail_2682_0_0, &direction_bossroboshrimptail_2682_0_0, NULL, &direction_bossroboshrimptail_2682_0_0, &direction_bossroboshrimptail_2682_0_0, &direction_bossroboshrimptail_2682_0_0, &direction_bossroboshrimptail_2682_0_0, &direction_bossroboshrimptail_2682_0_0, &direction_bossroboshrimptail_2682_0_0, &direction_bossroboshrimptail_2682_0_0, &direction_bossroboshrimptail_2682_0_0, &direction_bossroboshrimptail_2682_0_0, &direction_bossroboshrimptail_2682_0_0, &direction_bossroboshrimptail_2682_0_0, &direction_bossroboshrimptail_2682_0_0, &direction_bossroboshrimptail_2682_0_0, &direction_bossroboshrimptail_2682_0_0, &direction_bossroboshrimptail_2682_0_0};
static Image* images_bossroboshrimptail_2682_9_0[2];
static Direction direction_bossroboshrimptail_2682_9_0 = {0, 50, 50, 0, -1, images_bossroboshrimptail_2682_9_0, 2};
static Animation anim_bossroboshrimptail_2682_9 = {&direction_bossroboshrimptail_2682_9_0, &direction_bossroboshrimptail_2682_9_0, &direction_bossroboshrimptail_2682_9_0, &direction_bossroboshrimptail_2682_9_0, &direction_bossroboshrimptail_2682_9_0, &direction_bossroboshrimptail_2682_9_0, &direction_bossroboshrimptail_2682_9_0, &direction_bossroboshrimptail_2682_9_0, &direction_bossroboshrimptail_2682_9_0, &direction_bossroboshrimptail_2682_9_0, &direction_bossroboshrimptail_2682_9_0, &direction_bossroboshrimptail_2682_9_0, &direction_bossroboshrimptail_2682_9_0, &direction_bossroboshrimptail_2682_9_0, &direction_bossroboshrimptail_2682_9_0, &direction_bossroboshrimptail_2682_9_0, NULL, &direction_bossroboshrimptail_2682_9_0, &direction_bossroboshrimptail_2682_9_0, &direction_bossroboshrimptail_2682_9_0, &direction_bossroboshrimptail_2682_9_0, &direction_bossroboshrimptail_2682_9_0, &direction_bossroboshrimptail_2682_9_0, &direction_bossroboshrimptail_2682_9_0, &direction_bossroboshrimptail_2682_9_0, &direction_bossroboshrimptail_2682_9_0, &direction_bossroboshrimptail_2682_9_0, &direction_bossroboshrimptail_2682_9_0, &direction_bossroboshrimptail_2682_9_0, &direction_bossroboshrimptail_2682_9_0, &direction_bossroboshrimptail_2682_9_0, &direction_bossroboshrimptail_2682_9_0};
static Animation * anim_array_bossroboshrimptail_2682[10] = {&anim_bossroboshrimptail_2682_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossroboshrimptail_2682_9};
static Animations anim_bossroboshrimptail_2682 = {10, &anim_array_bossroboshrimptail_2682[0]};
static bool anim_bossroboshrimptail_2682_initialized;
class BossRoboShrimpTail_2682 : public Active
{
public:
    BossRoboShrimpTail_2682(int x, int y) : Active(x, y, BossRoboShrimpTail_2682_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_RoboShrimpTail", 19);
#endif
        this->animations = &anim_bossroboshrimptail_2682;
        if (!anim_bossroboshrimptail_2682_initialized) {
            anim_bossroboshrimptail_2682_initialized = true;
            images_bossroboshrimptail_2682_0_0[0] = get_internal_image(7026);
            images_bossroboshrimptail_2682_0_0[1] = get_internal_image(11249);
            images_bossroboshrimptail_2682_0_0[2] = get_internal_image(7819);
            images_bossroboshrimptail_2682_0_0[3] = get_internal_image(11260);
            images_bossroboshrimptail_2682_0_0[4] = get_internal_image(11269);
            images_bossroboshrimptail_2682_9_0[0] = get_internal_image(6674);
            images_bossroboshrimptail_2682_9_0[1] = get_internal_image(11258);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossroboshrimptail_2682(int x, int y)
{
    return new (Active::pool.create()) BossRoboShrimpTail_2682(x, y);
}
static Image* images_magmaflow_2683_0_0[4];
static Direction direction_magmaflow_2683_0_0 = {0, 50, 50, 0, -1, images_magmaflow_2683_0_0, 4};
static Animation anim_magmaflow_2683_0 = {&direction_magmaflow_2683_0_0, &direction_magmaflow_2683_0_0, &direction_magmaflow_2683_0_0, &direction_magmaflow_2683_0_0, &direction_magmaflow_2683_0_0, &direction_magmaflow_2683_0_0, &direction_magmaflow_2683_0_0, &direction_magmaflow_2683_0_0, &direction_magmaflow_2683_0_0, &direction_magmaflow_2683_0_0, &direction_magmaflow_2683_0_0, &direction_magmaflow_2683_0_0, &direction_magmaflow_2683_0_0, &direction_magmaflow_2683_0_0, &direction_magmaflow_2683_0_0, &direction_magmaflow_2683_0_0, NULL, &direction_magmaflow_2683_0_0, &direction_magmaflow_2683_0_0, &direction_magmaflow_2683_0_0, &direction_magmaflow_2683_0_0, &direction_magmaflow_2683_0_0, &direction_magmaflow_2683_0_0, &direction_magmaflow_2683_0_0, &direction_magmaflow_2683_0_0, &direction_magmaflow_2683_0_0, &direction_magmaflow_2683_0_0, &direction_magmaflow_2683_0_0, &direction_magmaflow_2683_0_0, &direction_magmaflow_2683_0_0, &direction_magmaflow_2683_0_0, &direction_magmaflow_2683_0_0};
static Animation * anim_array_magmaflow_2683[1] = {&anim_magmaflow_2683_0};
static Animations anim_magmaflow_2683 = {1, &anim_array_magmaflow_2683[0]};
static bool anim_magmaflow_2683_initialized;
class MagmaFlow_2683 : public Active
{
public:
    MagmaFlow_2683(int x, int y) : Active(x, y, MagmaFlow_2683_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("MagmaFlow", 9);
#endif
        this->animations = &anim_magmaflow_2683;
        if (!anim_magmaflow_2683_initialized) {
            anim_magmaflow_2683_initialized = true;
            images_magmaflow_2683_0_0[0] = get_internal_image(6679);
            images_magmaflow_2683_0_0[1] = get_internal_image(7126);
            images_magmaflow_2683_0_0[2] = get_internal_image(6921);
            images_magmaflow_2683_0_0[3] = get_internal_image(7152);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_magmaflow_2683(int x, int y)
{
    return new (Active::pool.create()) MagmaFlow_2683(x, y);
}
static Image* images_levelscrollingplatform1_2684_0_0[1];
static Direction direction_levelscrollingplatform1_2684_0_0 = {0, 0, 0, 0, 1, images_levelscrollingplatform1_2684_0_0, 1};
static Image* images_levelscrollingplatform1_2684_0_8[2];
static Direction direction_levelscrollingplatform1_2684_0_8 = {8, 50, 50, 0, 1, images_levelscrollingplatform1_2684_0_8, 2};
static Animation anim_levelscrollingplatform1_2684_0 = {&direction_levelscrollingplatform1_2684_0_0, &direction_levelscrollingplatform1_2684_0_0, &direction_levelscrollingplatform1_2684_0_0, &direction_levelscrollingplatform1_2684_0_0, NULL, &direction_levelscrollingplatform1_2684_0_8, &direction_levelscrollingplatform1_2684_0_8, &direction_levelscrollingplatform1_2684_0_8, &direction_levelscrollingplatform1_2684_0_8, &direction_levelscrollingplatform1_2684_0_8, &direction_levelscrollingplatform1_2684_0_8, &direction_levelscrollingplatform1_2684_0_8, &direction_levelscrollingplatform1_2684_0_8, &direction_levelscrollingplatform1_2684_0_8, &direction_levelscrollingplatform1_2684_0_8, &direction_levelscrollingplatform1_2684_0_8, &direction_levelscrollingplatform1_2684_0_8, &direction_levelscrollingplatform1_2684_0_8, &direction_levelscrollingplatform1_2684_0_8, &direction_levelscrollingplatform1_2684_0_8, NULL, &direction_levelscrollingplatform1_2684_0_0, &direction_levelscrollingplatform1_2684_0_0, &direction_levelscrollingplatform1_2684_0_0, &direction_levelscrollingplatform1_2684_0_0, &direction_levelscrollingplatform1_2684_0_0, &direction_levelscrollingplatform1_2684_0_0, &direction_levelscrollingplatform1_2684_0_0, &direction_levelscrollingplatform1_2684_0_0, &direction_levelscrollingplatform1_2684_0_0, &direction_levelscrollingplatform1_2684_0_0, &direction_levelscrollingplatform1_2684_0_0};
static Animation * anim_array_levelscrollingplatform1_2684[1] = {&anim_levelscrollingplatform1_2684_0};
static Animations anim_levelscrollingplatform1_2684 = {1, &anim_array_levelscrollingplatform1_2684[0]};
static bool anim_levelscrollingplatform1_2684_initialized;
class LevelScrollingPlatform1_2684 : public Active
{
public:
    LevelScrollingPlatform1_2684(int x, int y) : Active(x, y, LevelScrollingPlatform1_2684_type)
    {
        // qualifiers: 14, 20
#ifndef NDEBUG
        name = std::string("Level_ScrollingPlatform 1", 25);
#endif
        set_visible(false);
        this->animations = &anim_levelscrollingplatform1_2684;
        if (!anim_levelscrollingplatform1_2684_initialized) {
            anim_levelscrollingplatform1_2684_initialized = true;
            images_levelscrollingplatform1_2684_0_0[0] = get_internal_image(11132);
            images_levelscrollingplatform1_2684_0_8[0] = get_internal_image(6924);
            images_levelscrollingplatform1_2684_0_8[1] = get_internal_image(6901);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_levelscrollingplatform1_2684(int x, int y)
{
    return new (Active::pool.create()) LevelScrollingPlatform1_2684(x, y);
}
static Image* images_levelscrollingplatform2_2685_0_0[1];
static Direction direction_levelscrollingplatform2_2685_0_0 = {0, 0, 0, 0, 1, images_levelscrollingplatform2_2685_0_0, 1};
static Animation anim_levelscrollingplatform2_2685_0 = {&direction_levelscrollingplatform2_2685_0_0, &direction_levelscrollingplatform2_2685_0_0, &direction_levelscrollingplatform2_2685_0_0, &direction_levelscrollingplatform2_2685_0_0, &direction_levelscrollingplatform2_2685_0_0, &direction_levelscrollingplatform2_2685_0_0, &direction_levelscrollingplatform2_2685_0_0, &direction_levelscrollingplatform2_2685_0_0, &direction_levelscrollingplatform2_2685_0_0, &direction_levelscrollingplatform2_2685_0_0, &direction_levelscrollingplatform2_2685_0_0, &direction_levelscrollingplatform2_2685_0_0, &direction_levelscrollingplatform2_2685_0_0, &direction_levelscrollingplatform2_2685_0_0, &direction_levelscrollingplatform2_2685_0_0, &direction_levelscrollingplatform2_2685_0_0, NULL, &direction_levelscrollingplatform2_2685_0_0, &direction_levelscrollingplatform2_2685_0_0, &direction_levelscrollingplatform2_2685_0_0, &direction_levelscrollingplatform2_2685_0_0, &direction_levelscrollingplatform2_2685_0_0, &direction_levelscrollingplatform2_2685_0_0, &direction_levelscrollingplatform2_2685_0_0, &direction_levelscrollingplatform2_2685_0_0, &direction_levelscrollingplatform2_2685_0_0, &direction_levelscrollingplatform2_2685_0_0, &direction_levelscrollingplatform2_2685_0_0, &direction_levelscrollingplatform2_2685_0_0, &direction_levelscrollingplatform2_2685_0_0, &direction_levelscrollingplatform2_2685_0_0, &direction_levelscrollingplatform2_2685_0_0};
static Animation * anim_array_levelscrollingplatform2_2685[1] = {&anim_levelscrollingplatform2_2685_0};
static Animations anim_levelscrollingplatform2_2685 = {1, &anim_array_levelscrollingplatform2_2685[0]};
static bool anim_levelscrollingplatform2_2685_initialized;
class LevelScrollingPlatform2_2685 : public Active
{
public:
    LevelScrollingPlatform2_2685(int x, int y) : Active(x, y, LevelScrollingPlatform2_2685_type)
    {
        // qualifiers: 14, 20
#ifndef NDEBUG
        name = std::string("Level_ScrollingPlatform 2", 25);
#endif
        set_visible(false);
        this->animations = &anim_levelscrollingplatform2_2685;
        if (!anim_levelscrollingplatform2_2685_initialized) {
            anim_levelscrollingplatform2_2685_initialized = true;
            images_levelscrollingplatform2_2685_0_0[0] = get_internal_image(6923);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_levelscrollingplatform2_2685(int x, int y)
{
    return new (Active::pool.create()) LevelScrollingPlatform2_2685(x, y);
}
static Image* images_levelscrollingplatformend_2686_0_0[1];
static Direction direction_levelscrollingplatformend_2686_0_0 = {0, 50, 50, 0, 1, images_levelscrollingplatformend_2686_0_0, 1};
static Animation anim_levelscrollingplatformend_2686_0 = {&direction_levelscrollingplatformend_2686_0_0, &direction_levelscrollingplatformend_2686_0_0, &direction_levelscrollingplatformend_2686_0_0, &direction_levelscrollingplatformend_2686_0_0, &direction_levelscrollingplatformend_2686_0_0, &direction_levelscrollingplatformend_2686_0_0, &direction_levelscrollingplatformend_2686_0_0, &direction_levelscrollingplatformend_2686_0_0, &direction_levelscrollingplatformend_2686_0_0, &direction_levelscrollingplatformend_2686_0_0, &direction_levelscrollingplatformend_2686_0_0, &direction_levelscrollingplatformend_2686_0_0, &direction_levelscrollingplatformend_2686_0_0, &direction_levelscrollingplatformend_2686_0_0, &direction_levelscrollingplatformend_2686_0_0, &direction_levelscrollingplatformend_2686_0_0, NULL, &direction_levelscrollingplatformend_2686_0_0, &direction_levelscrollingplatformend_2686_0_0, &direction_levelscrollingplatformend_2686_0_0, &direction_levelscrollingplatformend_2686_0_0, &direction_levelscrollingplatformend_2686_0_0, &direction_levelscrollingplatformend_2686_0_0, &direction_levelscrollingplatformend_2686_0_0, &direction_levelscrollingplatformend_2686_0_0, &direction_levelscrollingplatformend_2686_0_0, &direction_levelscrollingplatformend_2686_0_0, &direction_levelscrollingplatformend_2686_0_0, &direction_levelscrollingplatformend_2686_0_0, &direction_levelscrollingplatformend_2686_0_0, &direction_levelscrollingplatformend_2686_0_0, &direction_levelscrollingplatformend_2686_0_0};
static Animation * anim_array_levelscrollingplatformend_2686[1] = {&anim_levelscrollingplatformend_2686_0};
static Animations anim_levelscrollingplatformend_2686 = {1, &anim_array_levelscrollingplatformend_2686[0]};
static bool anim_levelscrollingplatformend_2686_initialized;
class LevelScrollingPlatformEnd_2686 : public Active
{
public:
    LevelScrollingPlatformEnd_2686(int x, int y) : Active(x, y, LevelScrollingPlatformEnd_2686_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_ScrollingPlatformEnd", 26);
#endif
        set_visible(false);
        this->animations = &anim_levelscrollingplatformend_2686;
        if (!anim_levelscrollingplatformend_2686_initialized) {
            anim_levelscrollingplatformend_2686_initialized = true;
            images_levelscrollingplatformend_2686_0_0[0] = get_internal_image(6937);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_levelscrollingplatformend_2686(int x, int y)
{
    return new (Active::pool.create()) LevelScrollingPlatformEnd_2686(x, y);
}
static Image* images_levelscrollingplatformstart_2687_0_0[1];
static Direction direction_levelscrollingplatformstart_2687_0_0 = {0, 50, 50, 0, 1, images_levelscrollingplatformstart_2687_0_0, 1};
static Animation anim_levelscrollingplatformstart_2687_0 = {&direction_levelscrollingplatformstart_2687_0_0, &direction_levelscrollingplatformstart_2687_0_0, &direction_levelscrollingplatformstart_2687_0_0, &direction_levelscrollingplatformstart_2687_0_0, &direction_levelscrollingplatformstart_2687_0_0, &direction_levelscrollingplatformstart_2687_0_0, &direction_levelscrollingplatformstart_2687_0_0, &direction_levelscrollingplatformstart_2687_0_0, &direction_levelscrollingplatformstart_2687_0_0, &direction_levelscrollingplatformstart_2687_0_0, &direction_levelscrollingplatformstart_2687_0_0, &direction_levelscrollingplatformstart_2687_0_0, &direction_levelscrollingplatformstart_2687_0_0, &direction_levelscrollingplatformstart_2687_0_0, &direction_levelscrollingplatformstart_2687_0_0, &direction_levelscrollingplatformstart_2687_0_0, NULL, &direction_levelscrollingplatformstart_2687_0_0, &direction_levelscrollingplatformstart_2687_0_0, &direction_levelscrollingplatformstart_2687_0_0, &direction_levelscrollingplatformstart_2687_0_0, &direction_levelscrollingplatformstart_2687_0_0, &direction_levelscrollingplatformstart_2687_0_0, &direction_levelscrollingplatformstart_2687_0_0, &direction_levelscrollingplatformstart_2687_0_0, &direction_levelscrollingplatformstart_2687_0_0, &direction_levelscrollingplatformstart_2687_0_0, &direction_levelscrollingplatformstart_2687_0_0, &direction_levelscrollingplatformstart_2687_0_0, &direction_levelscrollingplatformstart_2687_0_0, &direction_levelscrollingplatformstart_2687_0_0, &direction_levelscrollingplatformstart_2687_0_0};
static Animation * anim_array_levelscrollingplatformstart_2687[1] = {&anim_levelscrollingplatformstart_2687_0};
static Animations anim_levelscrollingplatformstart_2687 = {1, &anim_array_levelscrollingplatformstart_2687[0]};
static bool anim_levelscrollingplatformstart_2687_initialized;
class LevelScrollingPlatformStart_2687 : public Active
{
public:
    LevelScrollingPlatformStart_2687(int x, int y) : Active(x, y, LevelScrollingPlatformStart_2687_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_ScrollingPlatformStart", 28);
#endif
        set_visible(false);
        this->animations = &anim_levelscrollingplatformstart_2687;
        if (!anim_levelscrollingplatformstart_2687_initialized) {
            anim_levelscrollingplatformstart_2687_initialized = true;
            images_levelscrollingplatformstart_2687_0_0[0] = get_internal_image(6922);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_levelscrollingplatformstart_2687(int x, int y)
{
    return new (Active::pool.create()) LevelScrollingPlatformStart_2687(x, y);
}
static Image* images_levelscrollingplatformplayerpush_2688_0_0[1];
static Direction direction_levelscrollingplatformplayerpush_2688_0_0 = {0, 50, 50, 0, 1, images_levelscrollingplatformplayerpush_2688_0_0, 1};
static Animation anim_levelscrollingplatformplayerpush_2688_0 = {&direction_levelscrollingplatformplayerpush_2688_0_0, &direction_levelscrollingplatformplayerpush_2688_0_0, &direction_levelscrollingplatformplayerpush_2688_0_0, &direction_levelscrollingplatformplayerpush_2688_0_0, &direction_levelscrollingplatformplayerpush_2688_0_0, &direction_levelscrollingplatformplayerpush_2688_0_0, &direction_levelscrollingplatformplayerpush_2688_0_0, &direction_levelscrollingplatformplayerpush_2688_0_0, &direction_levelscrollingplatformplayerpush_2688_0_0, &direction_levelscrollingplatformplayerpush_2688_0_0, &direction_levelscrollingplatformplayerpush_2688_0_0, &direction_levelscrollingplatformplayerpush_2688_0_0, &direction_levelscrollingplatformplayerpush_2688_0_0, &direction_levelscrollingplatformplayerpush_2688_0_0, &direction_levelscrollingplatformplayerpush_2688_0_0, &direction_levelscrollingplatformplayerpush_2688_0_0, NULL, &direction_levelscrollingplatformplayerpush_2688_0_0, &direction_levelscrollingplatformplayerpush_2688_0_0, &direction_levelscrollingplatformplayerpush_2688_0_0, &direction_levelscrollingplatformplayerpush_2688_0_0, &direction_levelscrollingplatformplayerpush_2688_0_0, &direction_levelscrollingplatformplayerpush_2688_0_0, &direction_levelscrollingplatformplayerpush_2688_0_0, &direction_levelscrollingplatformplayerpush_2688_0_0, &direction_levelscrollingplatformplayerpush_2688_0_0, &direction_levelscrollingplatformplayerpush_2688_0_0, &direction_levelscrollingplatformplayerpush_2688_0_0, &direction_levelscrollingplatformplayerpush_2688_0_0, &direction_levelscrollingplatformplayerpush_2688_0_0, &direction_levelscrollingplatformplayerpush_2688_0_0, &direction_levelscrollingplatformplayerpush_2688_0_0};
static Animation * anim_array_levelscrollingplatformplayerpush_2688[1] = {&anim_levelscrollingplatformplayerpush_2688_0};
static Animations anim_levelscrollingplatformplayerpush_2688 = {1, &anim_array_levelscrollingplatformplayerpush_2688[0]};
static bool anim_levelscrollingplatformplayerpush_2688_initialized;
class LevelScrollingPlatformPlayerPush_2688 : public Active
{
public:
    LevelScrollingPlatformPlayerPush_2688(int x, int y) : Active(x, y, LevelScrollingPlatformPlayerPush_2688_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_ScrollingPlatformPlayerPush", 33);
#endif
        set_visible(false);
        this->animations = &anim_levelscrollingplatformplayerpush_2688;
        if (!anim_levelscrollingplatformplayerpush_2688_initialized) {
            anim_levelscrollingplatformplayerpush_2688_initialized = true;
            images_levelscrollingplatformplayerpush_2688_0_0[0] = get_internal_image(4942);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_levelscrollingplatformplayerpush_2688(int x, int y)
{
    return new (Active::pool.create()) LevelScrollingPlatformPlayerPush_2688(x, y);
}
static Image* images_lockeddoorbarrier_2689_0_0[1];
static Direction direction_lockeddoorbarrier_2689_0_0 = {0, 50, 50, 0, 1, images_lockeddoorbarrier_2689_0_0, 1};
static Animation anim_lockeddoorbarrier_2689_0 = {&direction_lockeddoorbarrier_2689_0_0, &direction_lockeddoorbarrier_2689_0_0, &direction_lockeddoorbarrier_2689_0_0, &direction_lockeddoorbarrier_2689_0_0, &direction_lockeddoorbarrier_2689_0_0, &direction_lockeddoorbarrier_2689_0_0, &direction_lockeddoorbarrier_2689_0_0, &direction_lockeddoorbarrier_2689_0_0, &direction_lockeddoorbarrier_2689_0_0, &direction_lockeddoorbarrier_2689_0_0, &direction_lockeddoorbarrier_2689_0_0, &direction_lockeddoorbarrier_2689_0_0, &direction_lockeddoorbarrier_2689_0_0, &direction_lockeddoorbarrier_2689_0_0, &direction_lockeddoorbarrier_2689_0_0, &direction_lockeddoorbarrier_2689_0_0, NULL, &direction_lockeddoorbarrier_2689_0_0, &direction_lockeddoorbarrier_2689_0_0, &direction_lockeddoorbarrier_2689_0_0, &direction_lockeddoorbarrier_2689_0_0, &direction_lockeddoorbarrier_2689_0_0, &direction_lockeddoorbarrier_2689_0_0, &direction_lockeddoorbarrier_2689_0_0, &direction_lockeddoorbarrier_2689_0_0, &direction_lockeddoorbarrier_2689_0_0, &direction_lockeddoorbarrier_2689_0_0, &direction_lockeddoorbarrier_2689_0_0, &direction_lockeddoorbarrier_2689_0_0, &direction_lockeddoorbarrier_2689_0_0, &direction_lockeddoorbarrier_2689_0_0, &direction_lockeddoorbarrier_2689_0_0};
static Animation * anim_array_lockeddoorbarrier_2689[1] = {&anim_lockeddoorbarrier_2689_0};
static Animations anim_lockeddoorbarrier_2689 = {1, &anim_array_lockeddoorbarrier_2689[0]};
static bool anim_lockeddoorbarrier_2689_initialized;
class LockedDoorBarrier_2689 : public Active
{
public:
    LockedDoorBarrier_2689(int x, int y) : Active(x, y, LockedDoorBarrier_2689_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("LockedDoor_Barrier", 18);
#endif
        set_visible(false);
        this->animations = &anim_lockeddoorbarrier_2689;
        if (!anim_lockeddoorbarrier_2689_initialized) {
            anim_lockeddoorbarrier_2689_initialized = true;
            images_lockeddoorbarrier_2689_0_0[0] = get_internal_image(11177);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_lockeddoorbarrier_2689(int x, int y)
{
    return new (Active::pool.create()) LockedDoorBarrier_2689(x, y);
}
static Image* images_airventplatform_2690_0_0[1];
static Direction direction_airventplatform_2690_0_0 = {0, 50, 50, 0, 1, images_airventplatform_2690_0_0, 1};
static Animation anim_airventplatform_2690_0 = {&direction_airventplatform_2690_0_0, &direction_airventplatform_2690_0_0, &direction_airventplatform_2690_0_0, &direction_airventplatform_2690_0_0, &direction_airventplatform_2690_0_0, &direction_airventplatform_2690_0_0, &direction_airventplatform_2690_0_0, &direction_airventplatform_2690_0_0, &direction_airventplatform_2690_0_0, &direction_airventplatform_2690_0_0, &direction_airventplatform_2690_0_0, &direction_airventplatform_2690_0_0, &direction_airventplatform_2690_0_0, &direction_airventplatform_2690_0_0, &direction_airventplatform_2690_0_0, &direction_airventplatform_2690_0_0, NULL, &direction_airventplatform_2690_0_0, &direction_airventplatform_2690_0_0, &direction_airventplatform_2690_0_0, &direction_airventplatform_2690_0_0, &direction_airventplatform_2690_0_0, &direction_airventplatform_2690_0_0, &direction_airventplatform_2690_0_0, &direction_airventplatform_2690_0_0, &direction_airventplatform_2690_0_0, &direction_airventplatform_2690_0_0, &direction_airventplatform_2690_0_0, &direction_airventplatform_2690_0_0, &direction_airventplatform_2690_0_0, &direction_airventplatform_2690_0_0, &direction_airventplatform_2690_0_0};
static Animation * anim_array_airventplatform_2690[1] = {&anim_airventplatform_2690_0};
static Animations anim_airventplatform_2690 = {1, &anim_array_airventplatform_2690[0]};
static bool anim_airventplatform_2690_initialized;
class AirVentPlatform_2690 : public Active
{
public:
    AirVentPlatform_2690(int x, int y) : Active(x, y, AirVentPlatform_2690_type)
    {
        // qualifiers: 15, 16
#ifndef NDEBUG
        name = std::string("AirVent_Platform", 16);
#endif
        this->animations = &anim_airventplatform_2690;
        if (!anim_airventplatform_2690_initialized) {
            anim_airventplatform_2690_initialized = true;
            images_airventplatform_2690_0_0[0] = get_internal_image(4852);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_airventplatform_2690(int x, int y)
{
    return new (Active::pool.create()) AirVentPlatform_2690(x, y);
}
static Image* images_hazardspikesup_2691_0_0[1];
static Direction direction_hazardspikesup_2691_0_0 = {0, 50, 50, 0, 1, images_hazardspikesup_2691_0_0, 1};
static Animation anim_hazardspikesup_2691_0 = {&direction_hazardspikesup_2691_0_0, &direction_hazardspikesup_2691_0_0, &direction_hazardspikesup_2691_0_0, &direction_hazardspikesup_2691_0_0, &direction_hazardspikesup_2691_0_0, &direction_hazardspikesup_2691_0_0, &direction_hazardspikesup_2691_0_0, &direction_hazardspikesup_2691_0_0, &direction_hazardspikesup_2691_0_0, &direction_hazardspikesup_2691_0_0, &direction_hazardspikesup_2691_0_0, &direction_hazardspikesup_2691_0_0, &direction_hazardspikesup_2691_0_0, &direction_hazardspikesup_2691_0_0, &direction_hazardspikesup_2691_0_0, &direction_hazardspikesup_2691_0_0, NULL, &direction_hazardspikesup_2691_0_0, &direction_hazardspikesup_2691_0_0, &direction_hazardspikesup_2691_0_0, &direction_hazardspikesup_2691_0_0, &direction_hazardspikesup_2691_0_0, &direction_hazardspikesup_2691_0_0, &direction_hazardspikesup_2691_0_0, &direction_hazardspikesup_2691_0_0, &direction_hazardspikesup_2691_0_0, &direction_hazardspikesup_2691_0_0, &direction_hazardspikesup_2691_0_0, &direction_hazardspikesup_2691_0_0, &direction_hazardspikesup_2691_0_0, &direction_hazardspikesup_2691_0_0, &direction_hazardspikesup_2691_0_0};
static Animation * anim_array_hazardspikesup_2691[1] = {&anim_hazardspikesup_2691_0};
static Animations anim_hazardspikesup_2691 = {1, &anim_array_hazardspikesup_2691[0]};
static bool anim_hazardspikesup_2691_initialized;
class HazardSpikesUp_2691 : public Active
{
public:
    HazardSpikesUp_2691(int x, int y) : Active(x, y, HazardSpikesUp_2691_type)
    {
        // qualifiers: 14, 16
#ifndef NDEBUG
        name = std::string("Hazard_Spikes_Up", 16);
#endif
        this->animations = &anim_hazardspikesup_2691;
        if (!anim_hazardspikesup_2691_initialized) {
            anim_hazardspikesup_2691_initialized = true;
            images_hazardspikesup_2691_0_0[0] = get_internal_image(7131);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_hazardspikesup_2691(int x, int y)
{
    return new (Active::pool.create()) HazardSpikesUp_2691(x, y);
}
static Image* images_metaldoorfront_2692_0_0[10];
static Direction direction_metaldoorfront_2692_0_0 = {0, 0, 0, 0, 1, images_metaldoorfront_2692_0_0, 10};
static Animation anim_metaldoorfront_2692_0 = {&direction_metaldoorfront_2692_0_0, &direction_metaldoorfront_2692_0_0, &direction_metaldoorfront_2692_0_0, &direction_metaldoorfront_2692_0_0, &direction_metaldoorfront_2692_0_0, &direction_metaldoorfront_2692_0_0, &direction_metaldoorfront_2692_0_0, &direction_metaldoorfront_2692_0_0, &direction_metaldoorfront_2692_0_0, &direction_metaldoorfront_2692_0_0, &direction_metaldoorfront_2692_0_0, &direction_metaldoorfront_2692_0_0, &direction_metaldoorfront_2692_0_0, &direction_metaldoorfront_2692_0_0, &direction_metaldoorfront_2692_0_0, &direction_metaldoorfront_2692_0_0, NULL, &direction_metaldoorfront_2692_0_0, &direction_metaldoorfront_2692_0_0, &direction_metaldoorfront_2692_0_0, &direction_metaldoorfront_2692_0_0, &direction_metaldoorfront_2692_0_0, &direction_metaldoorfront_2692_0_0, &direction_metaldoorfront_2692_0_0, &direction_metaldoorfront_2692_0_0, &direction_metaldoorfront_2692_0_0, &direction_metaldoorfront_2692_0_0, &direction_metaldoorfront_2692_0_0, &direction_metaldoorfront_2692_0_0, &direction_metaldoorfront_2692_0_0, &direction_metaldoorfront_2692_0_0, &direction_metaldoorfront_2692_0_0};
static Animation * anim_array_metaldoorfront_2692[1] = {&anim_metaldoorfront_2692_0};
static Animations anim_metaldoorfront_2692 = {1, &anim_array_metaldoorfront_2692[0]};
static bool anim_metaldoorfront_2692_initialized;
class MetalDoorFront_2692 : public Active
{
public:
    MetalDoorFront_2692(int x, int y) : Active(x, y, MetalDoorFront_2692_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("MetalDoor_front", 15);
#endif
        this->animations = &anim_metaldoorfront_2692;
        if (!anim_metaldoorfront_2692_initialized) {
            anim_metaldoorfront_2692_initialized = true;
            images_metaldoorfront_2692_0_0[0] = get_internal_image(13270);
            images_metaldoorfront_2692_0_0[1] = get_internal_image(13274);
            images_metaldoorfront_2692_0_0[2] = get_internal_image(13270);
            images_metaldoorfront_2692_0_0[3] = get_internal_image(13276);
            images_metaldoorfront_2692_0_0[4] = get_internal_image(13272);
            images_metaldoorfront_2692_0_0[5] = get_internal_image(13271);
            images_metaldoorfront_2692_0_0[6] = get_internal_image(13278);
            images_metaldoorfront_2692_0_0[7] = get_internal_image(13271);
            images_metaldoorfront_2692_0_0[8] = get_internal_image(13273);
            images_metaldoorfront_2692_0_0[9] = get_internal_image(13271);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_metaldoorfront_2692(int x, int y)
{
    return new (Active::pool.create()) MetalDoorFront_2692(x, y);
}
static Image* images_lockeddoorfront_2693_0_0[10];
static Direction direction_lockeddoorfront_2693_0_0 = {0, 0, 0, 0, 1, images_lockeddoorfront_2693_0_0, 10};
static Animation anim_lockeddoorfront_2693_0 = {&direction_lockeddoorfront_2693_0_0, &direction_lockeddoorfront_2693_0_0, &direction_lockeddoorfront_2693_0_0, &direction_lockeddoorfront_2693_0_0, &direction_lockeddoorfront_2693_0_0, &direction_lockeddoorfront_2693_0_0, &direction_lockeddoorfront_2693_0_0, &direction_lockeddoorfront_2693_0_0, &direction_lockeddoorfront_2693_0_0, &direction_lockeddoorfront_2693_0_0, &direction_lockeddoorfront_2693_0_0, &direction_lockeddoorfront_2693_0_0, &direction_lockeddoorfront_2693_0_0, &direction_lockeddoorfront_2693_0_0, &direction_lockeddoorfront_2693_0_0, &direction_lockeddoorfront_2693_0_0, NULL, &direction_lockeddoorfront_2693_0_0, &direction_lockeddoorfront_2693_0_0, &direction_lockeddoorfront_2693_0_0, &direction_lockeddoorfront_2693_0_0, &direction_lockeddoorfront_2693_0_0, &direction_lockeddoorfront_2693_0_0, &direction_lockeddoorfront_2693_0_0, &direction_lockeddoorfront_2693_0_0, &direction_lockeddoorfront_2693_0_0, &direction_lockeddoorfront_2693_0_0, &direction_lockeddoorfront_2693_0_0, &direction_lockeddoorfront_2693_0_0, &direction_lockeddoorfront_2693_0_0, &direction_lockeddoorfront_2693_0_0, &direction_lockeddoorfront_2693_0_0};
static Animation * anim_array_lockeddoorfront_2693[1] = {&anim_lockeddoorfront_2693_0};
static Animations anim_lockeddoorfront_2693 = {1, &anim_array_lockeddoorfront_2693[0]};
static bool anim_lockeddoorfront_2693_initialized;
class LockedDoorFront_2693 : public Active
{
public:
    LockedDoorFront_2693(int x, int y) : Active(x, y, LockedDoorFront_2693_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("LockedDoor_front", 16);
#endif
        this->animations = &anim_lockeddoorfront_2693;
        if (!anim_lockeddoorfront_2693_initialized) {
            anim_lockeddoorfront_2693_initialized = true;
            images_lockeddoorfront_2693_0_0[0] = get_internal_image(13277);
            images_lockeddoorfront_2693_0_0[1] = get_internal_image(13282);
            images_lockeddoorfront_2693_0_0[2] = get_internal_image(13277);
            images_lockeddoorfront_2693_0_0[3] = get_internal_image(13283);
            images_lockeddoorfront_2693_0_0[4] = get_internal_image(13272);
            images_lockeddoorfront_2693_0_0[5] = get_internal_image(13271);
            images_lockeddoorfront_2693_0_0[6] = get_internal_image(13278);
            images_lockeddoorfront_2693_0_0[7] = get_internal_image(13271);
            images_lockeddoorfront_2693_0_0[8] = get_internal_image(13273);
            images_lockeddoorfront_2693_0_0[9] = get_internal_image(13271);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_lockeddoorfront_2693(int x, int y)
{
    return new (Active::pool.create()) LockedDoorFront_2693(x, y);
}
static Image* images_lockeddoorseal_2694_0_0[5];
static Direction direction_lockeddoorseal_2694_0_0 = {0, 50, 50, 0, -1, images_lockeddoorseal_2694_0_0, 5};
static Animation anim_lockeddoorseal_2694_0 = {&direction_lockeddoorseal_2694_0_0, &direction_lockeddoorseal_2694_0_0, &direction_lockeddoorseal_2694_0_0, &direction_lockeddoorseal_2694_0_0, &direction_lockeddoorseal_2694_0_0, &direction_lockeddoorseal_2694_0_0, &direction_lockeddoorseal_2694_0_0, &direction_lockeddoorseal_2694_0_0, &direction_lockeddoorseal_2694_0_0, &direction_lockeddoorseal_2694_0_0, &direction_lockeddoorseal_2694_0_0, &direction_lockeddoorseal_2694_0_0, &direction_lockeddoorseal_2694_0_0, &direction_lockeddoorseal_2694_0_0, &direction_lockeddoorseal_2694_0_0, &direction_lockeddoorseal_2694_0_0, NULL, &direction_lockeddoorseal_2694_0_0, &direction_lockeddoorseal_2694_0_0, &direction_lockeddoorseal_2694_0_0, &direction_lockeddoorseal_2694_0_0, &direction_lockeddoorseal_2694_0_0, &direction_lockeddoorseal_2694_0_0, &direction_lockeddoorseal_2694_0_0, &direction_lockeddoorseal_2694_0_0, &direction_lockeddoorseal_2694_0_0, &direction_lockeddoorseal_2694_0_0, &direction_lockeddoorseal_2694_0_0, &direction_lockeddoorseal_2694_0_0, &direction_lockeddoorseal_2694_0_0, &direction_lockeddoorseal_2694_0_0, &direction_lockeddoorseal_2694_0_0};
static Animation * anim_array_lockeddoorseal_2694[1] = {&anim_lockeddoorseal_2694_0};
static Animations anim_lockeddoorseal_2694 = {1, &anim_array_lockeddoorseal_2694[0]};
static bool anim_lockeddoorseal_2694_initialized;
class LockedDoorSeal_2694 : public Active
{
public:
    LockedDoorSeal_2694(int x, int y) : Active(x, y, LockedDoorSeal_2694_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("LockedDoor_Seal", 15);
#endif
        this->animations = &anim_lockeddoorseal_2694;
        if (!anim_lockeddoorseal_2694_initialized) {
            anim_lockeddoorseal_2694_initialized = true;
            images_lockeddoorseal_2694_0_0[0] = get_internal_image(13288);
            images_lockeddoorseal_2694_0_0[1] = get_internal_image(13289);
            images_lockeddoorseal_2694_0_0[2] = get_internal_image(13290);
            images_lockeddoorseal_2694_0_0[3] = get_internal_image(13291);
            images_lockeddoorseal_2694_0_0[4] = get_internal_image(13292);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_lockeddoorseal_2694(int x, int y)
{
    return new (Active::pool.create()) LockedDoorSeal_2694(x, y);
}
class GUIKeycards_2695 : public Counter
{
public:
    GUIKeycards_2695(int x, int y) : Counter(x, y, GUIKeycards_2695_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("GUI_Keycards", 12);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        width = 96;
        height = 32;
        type = IMAGE_COUNTER;
        static Image * counter_images[14];
        static bool initialized = false;
        if (!initialized) {
            initialized = true;
            counter_images[0] = get_internal_image(506);
            counter_images[1] = get_internal_image(391);
            counter_images[2] = get_internal_image(387);
            counter_images[3] = get_internal_image(416);
            counter_images[4] = get_internal_image(503);
            counter_images[5] = get_internal_image(516);
            counter_images[6] = get_internal_image(2045);
            counter_images[7] = get_internal_image(2047);
            counter_images[8] = get_internal_image(2874);
            counter_images[9] = get_internal_image(2878);
            counter_images[10] = get_internal_image(3572);
            counter_images[11] = get_internal_image(1546);
            counter_images[12] = get_internal_image(3945);
            counter_images[13] = get_internal_image(209);
        }
        images = (Image**)&counter_images;
        image_count = 14;
        minimum = 0;
        maximum = 9;
        set(0);
    }
};
FrameObject * create_guikeycards_2695(int x, int y)
{
    return new (Counter::pool.create()) GUIKeycards_2695(x, y);
}
static Image* images_guikeycardicon_2696_0_0[1];
static Direction direction_guikeycardicon_2696_0_0 = {0, 50, 50, 0, 1, images_guikeycardicon_2696_0_0, 1};
static Animation anim_guikeycardicon_2696_0 = {&direction_guikeycardicon_2696_0_0, &direction_guikeycardicon_2696_0_0, &direction_guikeycardicon_2696_0_0, &direction_guikeycardicon_2696_0_0, &direction_guikeycardicon_2696_0_0, &direction_guikeycardicon_2696_0_0, &direction_guikeycardicon_2696_0_0, &direction_guikeycardicon_2696_0_0, &direction_guikeycardicon_2696_0_0, &direction_guikeycardicon_2696_0_0, &direction_guikeycardicon_2696_0_0, &direction_guikeycardicon_2696_0_0, &direction_guikeycardicon_2696_0_0, &direction_guikeycardicon_2696_0_0, &direction_guikeycardicon_2696_0_0, &direction_guikeycardicon_2696_0_0, NULL, &direction_guikeycardicon_2696_0_0, &direction_guikeycardicon_2696_0_0, &direction_guikeycardicon_2696_0_0, &direction_guikeycardicon_2696_0_0, &direction_guikeycardicon_2696_0_0, &direction_guikeycardicon_2696_0_0, &direction_guikeycardicon_2696_0_0, &direction_guikeycardicon_2696_0_0, &direction_guikeycardicon_2696_0_0, &direction_guikeycardicon_2696_0_0, &direction_guikeycardicon_2696_0_0, &direction_guikeycardicon_2696_0_0, &direction_guikeycardicon_2696_0_0, &direction_guikeycardicon_2696_0_0, &direction_guikeycardicon_2696_0_0};
static Image* images_guikeycardicon_2696_7_0[13];
static Direction direction_guikeycardicon_2696_7_0 = {0, 50, 50, 0, 1, images_guikeycardicon_2696_7_0, 13};
static Animation anim_guikeycardicon_2696_7 = {&direction_guikeycardicon_2696_7_0, &direction_guikeycardicon_2696_7_0, &direction_guikeycardicon_2696_7_0, &direction_guikeycardicon_2696_7_0, &direction_guikeycardicon_2696_7_0, &direction_guikeycardicon_2696_7_0, &direction_guikeycardicon_2696_7_0, &direction_guikeycardicon_2696_7_0, &direction_guikeycardicon_2696_7_0, &direction_guikeycardicon_2696_7_0, &direction_guikeycardicon_2696_7_0, &direction_guikeycardicon_2696_7_0, &direction_guikeycardicon_2696_7_0, &direction_guikeycardicon_2696_7_0, &direction_guikeycardicon_2696_7_0, &direction_guikeycardicon_2696_7_0, NULL, &direction_guikeycardicon_2696_7_0, &direction_guikeycardicon_2696_7_0, &direction_guikeycardicon_2696_7_0, &direction_guikeycardicon_2696_7_0, &direction_guikeycardicon_2696_7_0, &direction_guikeycardicon_2696_7_0, &direction_guikeycardicon_2696_7_0, &direction_guikeycardicon_2696_7_0, &direction_guikeycardicon_2696_7_0, &direction_guikeycardicon_2696_7_0, &direction_guikeycardicon_2696_7_0, &direction_guikeycardicon_2696_7_0, &direction_guikeycardicon_2696_7_0, &direction_guikeycardicon_2696_7_0, &direction_guikeycardicon_2696_7_0};
static Animation * anim_array_guikeycardicon_2696[8] = {&anim_guikeycardicon_2696_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_guikeycardicon_2696_7};
static Animations anim_guikeycardicon_2696 = {8, &anim_array_guikeycardicon_2696[0]};
static bool anim_guikeycardicon_2696_initialized;
class GUIKeycardIcon_2696 : public Active
{
public:
    GUIKeycardIcon_2696(int x, int y) : Active(x, y, GUIKeycardIcon_2696_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("GUI_KeycardIcon", 15);
#endif
        set_visible(false);
        this->animations = &anim_guikeycardicon_2696;
        if (!anim_guikeycardicon_2696_initialized) {
            anim_guikeycardicon_2696_initialized = true;
            images_guikeycardicon_2696_0_0[0] = get_internal_image(7139);
            images_guikeycardicon_2696_7_0[0] = get_internal_image(7139);
            images_guikeycardicon_2696_7_0[1] = get_internal_image(7251);
            images_guikeycardicon_2696_7_0[2] = get_internal_image(7139);
            images_guikeycardicon_2696_7_0[3] = get_internal_image(7251);
            images_guikeycardicon_2696_7_0[4] = get_internal_image(7123);
            images_guikeycardicon_2696_7_0[5] = get_internal_image(7141);
            images_guikeycardicon_2696_7_0[6] = get_internal_image(7144);
            images_guikeycardicon_2696_7_0[7] = get_internal_image(7142);
            images_guikeycardicon_2696_7_0[8] = get_internal_image(7145);
            images_guikeycardicon_2696_7_0[9] = get_internal_image(7148);
            images_guikeycardicon_2696_7_0[10] = get_internal_image(7149);
            images_guikeycardicon_2696_7_0[11] = get_internal_image(7250);
            images_guikeycardicon_2696_7_0[12] = get_internal_image(7139);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_guikeycardicon_2696(int x, int y)
{
    return new (Active::pool.create()) GUIKeycardIcon_2696(x, y);
}
class LevelParallaxPiece7_2697 : public SystemBox
{
public:
    LevelParallaxPiece7_2697(int x, int y) : SystemBox(x, y, LevelParallaxPiece7_2697_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 7", 22);
#endif
        flags |= BACKGROUND;
        width = 512;
        height = 640;
        image = get_internal_image(1605);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece7_2697(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece7_2697(x, y);
}
static Image* images_enemylavasquidlaser_2698_0_0[3];
static Direction direction_enemylavasquidlaser_2698_0_0 = {0, 25, 25, 0, -1, images_enemylavasquidlaser_2698_0_0, 3};
static Animation anim_enemylavasquidlaser_2698_0 = {&direction_enemylavasquidlaser_2698_0_0, &direction_enemylavasquidlaser_2698_0_0, &direction_enemylavasquidlaser_2698_0_0, &direction_enemylavasquidlaser_2698_0_0, &direction_enemylavasquidlaser_2698_0_0, &direction_enemylavasquidlaser_2698_0_0, &direction_enemylavasquidlaser_2698_0_0, &direction_enemylavasquidlaser_2698_0_0, &direction_enemylavasquidlaser_2698_0_0, &direction_enemylavasquidlaser_2698_0_0, &direction_enemylavasquidlaser_2698_0_0, &direction_enemylavasquidlaser_2698_0_0, &direction_enemylavasquidlaser_2698_0_0, &direction_enemylavasquidlaser_2698_0_0, &direction_enemylavasquidlaser_2698_0_0, &direction_enemylavasquidlaser_2698_0_0, NULL, &direction_enemylavasquidlaser_2698_0_0, &direction_enemylavasquidlaser_2698_0_0, &direction_enemylavasquidlaser_2698_0_0, &direction_enemylavasquidlaser_2698_0_0, &direction_enemylavasquidlaser_2698_0_0, &direction_enemylavasquidlaser_2698_0_0, &direction_enemylavasquidlaser_2698_0_0, &direction_enemylavasquidlaser_2698_0_0, &direction_enemylavasquidlaser_2698_0_0, &direction_enemylavasquidlaser_2698_0_0, &direction_enemylavasquidlaser_2698_0_0, &direction_enemylavasquidlaser_2698_0_0, &direction_enemylavasquidlaser_2698_0_0, &direction_enemylavasquidlaser_2698_0_0, &direction_enemylavasquidlaser_2698_0_0};
static Animation * anim_array_enemylavasquidlaser_2698[1] = {&anim_enemylavasquidlaser_2698_0};
static Animations anim_enemylavasquidlaser_2698 = {1, &anim_array_enemylavasquidlaser_2698[0]};
static bool anim_enemylavasquidlaser_2698_initialized;
class EnemyLavaSquidLaser_2698 : public Active
{
public:
    EnemyLavaSquidLaser_2698(int x, int y) : Active(x, y, EnemyLavaSquidLaser_2698_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_LavaSquidLaser", 20);
#endif
        this->animations = &anim_enemylavasquidlaser_2698;
        if (!anim_enemylavasquidlaser_2698_initialized) {
            anim_enemylavasquidlaser_2698_initialized = true;
            images_enemylavasquidlaser_2698_0_0[0] = get_internal_image(12197);
            images_enemylavasquidlaser_2698_0_0[1] = get_internal_image(12198);
            images_enemylavasquidlaser_2698_0_0[2] = get_internal_image(12199);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 6);
    }
};
FrameObject * create_enemylavasquidlaser_2698(int x, int y)
{
    return new (Active::pool.create()) EnemyLavaSquidLaser_2698(x, y);
}
static Image* images_enemylavasquiddebris_2699_0_0[2];
static Direction direction_enemylavasquiddebris_2699_0_0 = {0, 0, 0, 0, 1, images_enemylavasquiddebris_2699_0_0, 2};
static Image* images_enemylavasquiddebris_2699_0_16[2];
static Direction direction_enemylavasquiddebris_2699_0_16 = {16, 0, 0, 0, 1, images_enemylavasquiddebris_2699_0_16, 2};
static Animation anim_enemylavasquiddebris_2699_0 = {&direction_enemylavasquiddebris_2699_0_0, &direction_enemylavasquiddebris_2699_0_0, &direction_enemylavasquiddebris_2699_0_0, &direction_enemylavasquiddebris_2699_0_0, &direction_enemylavasquiddebris_2699_0_0, &direction_enemylavasquiddebris_2699_0_0, &direction_enemylavasquiddebris_2699_0_0, &direction_enemylavasquiddebris_2699_0_0, NULL, &direction_enemylavasquiddebris_2699_0_16, &direction_enemylavasquiddebris_2699_0_16, &direction_enemylavasquiddebris_2699_0_16, &direction_enemylavasquiddebris_2699_0_16, &direction_enemylavasquiddebris_2699_0_16, &direction_enemylavasquiddebris_2699_0_16, &direction_enemylavasquiddebris_2699_0_16, &direction_enemylavasquiddebris_2699_0_16, &direction_enemylavasquiddebris_2699_0_16, &direction_enemylavasquiddebris_2699_0_16, &direction_enemylavasquiddebris_2699_0_16, &direction_enemylavasquiddebris_2699_0_16, &direction_enemylavasquiddebris_2699_0_16, &direction_enemylavasquiddebris_2699_0_16, &direction_enemylavasquiddebris_2699_0_16, NULL, &direction_enemylavasquiddebris_2699_0_0, &direction_enemylavasquiddebris_2699_0_0, &direction_enemylavasquiddebris_2699_0_0, &direction_enemylavasquiddebris_2699_0_0, &direction_enemylavasquiddebris_2699_0_0, &direction_enemylavasquiddebris_2699_0_0, &direction_enemylavasquiddebris_2699_0_0};
static Animation * anim_array_enemylavasquiddebris_2699[1] = {&anim_enemylavasquiddebris_2699_0};
static Animations anim_enemylavasquiddebris_2699 = {1, &anim_array_enemylavasquiddebris_2699[0]};
static bool anim_enemylavasquiddebris_2699_initialized;
class EnemyLavaSquidDebris_2699 : public Active
{
public:
    EnemyLavaSquidDebris_2699(int x, int y) : Active(x, y, EnemyLavaSquidDebris_2699_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_LavaSquidDebris", 21);
#endif
        this->animations = &anim_enemylavasquiddebris_2699;
        if (!anim_enemylavasquiddebris_2699_initialized) {
            anim_enemylavasquiddebris_2699_initialized = true;
            images_enemylavasquiddebris_2699_0_0[0] = get_internal_image(12200);
            images_enemylavasquiddebris_2699_0_0[1] = get_internal_image(12201);
            images_enemylavasquiddebris_2699_0_16[0] = get_internal_image(12202);
            images_enemylavasquiddebris_2699_0_16[1] = get_internal_image(12203);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_enemylavasquiddebris_2699(int x, int y)
{
    return new (Active::pool.create()) EnemyLavaSquidDebris_2699(x, y);
}
static Image* images_objectexplosiveblockdestroyer_2700_0_0[1];
static Direction direction_objectexplosiveblockdestroyer_2700_0_0 = {0, 50, 50, 0, 1, images_objectexplosiveblockdestroyer_2700_0_0, 1};
static Animation anim_objectexplosiveblockdestroyer_2700_0 = {&direction_objectexplosiveblockdestroyer_2700_0_0, &direction_objectexplosiveblockdestroyer_2700_0_0, &direction_objectexplosiveblockdestroyer_2700_0_0, &direction_objectexplosiveblockdestroyer_2700_0_0, &direction_objectexplosiveblockdestroyer_2700_0_0, &direction_objectexplosiveblockdestroyer_2700_0_0, &direction_objectexplosiveblockdestroyer_2700_0_0, &direction_objectexplosiveblockdestroyer_2700_0_0, &direction_objectexplosiveblockdestroyer_2700_0_0, &direction_objectexplosiveblockdestroyer_2700_0_0, &direction_objectexplosiveblockdestroyer_2700_0_0, &direction_objectexplosiveblockdestroyer_2700_0_0, &direction_objectexplosiveblockdestroyer_2700_0_0, &direction_objectexplosiveblockdestroyer_2700_0_0, &direction_objectexplosiveblockdestroyer_2700_0_0, &direction_objectexplosiveblockdestroyer_2700_0_0, NULL, &direction_objectexplosiveblockdestroyer_2700_0_0, &direction_objectexplosiveblockdestroyer_2700_0_0, &direction_objectexplosiveblockdestroyer_2700_0_0, &direction_objectexplosiveblockdestroyer_2700_0_0, &direction_objectexplosiveblockdestroyer_2700_0_0, &direction_objectexplosiveblockdestroyer_2700_0_0, &direction_objectexplosiveblockdestroyer_2700_0_0, &direction_objectexplosiveblockdestroyer_2700_0_0, &direction_objectexplosiveblockdestroyer_2700_0_0, &direction_objectexplosiveblockdestroyer_2700_0_0, &direction_objectexplosiveblockdestroyer_2700_0_0, &direction_objectexplosiveblockdestroyer_2700_0_0, &direction_objectexplosiveblockdestroyer_2700_0_0, &direction_objectexplosiveblockdestroyer_2700_0_0, &direction_objectexplosiveblockdestroyer_2700_0_0};
static Animation * anim_array_objectexplosiveblockdestroyer_2700[1] = {&anim_objectexplosiveblockdestroyer_2700_0};
static Animations anim_objectexplosiveblockdestroyer_2700 = {1, &anim_array_objectexplosiveblockdestroyer_2700[0]};
static bool anim_objectexplosiveblockdestroyer_2700_initialized;
class ObjectExplosiveBlockDestroyer_2700 : public Active
{
public:
    ObjectExplosiveBlockDestroyer_2700(int x, int y) : Active(x, y, ObjectExplosiveBlockDestroyer_2700_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Object_ExplosiveBlockDestroyer", 30);
#endif
        set_visible(false);
        this->animations = &anim_objectexplosiveblockdestroyer_2700;
        if (!anim_objectexplosiveblockdestroyer_2700_initialized) {
            anim_objectexplosiveblockdestroyer_2700_initialized = true;
            images_objectexplosiveblockdestroyer_2700_0_0[0] = get_internal_image(12208);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(2, 1);
    }
};
FrameObject * create_objectexplosiveblockdestroyer_2700(int x, int y)
{
    return new (Active::pool.create()) ObjectExplosiveBlockDestroyer_2700(x, y);
}
class TBWall14_2701 : public Backdrop
{
public:
    TBWall14_2701(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Wall 14", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_WALL_14
        manager.frame->back_instances[BACK_ID_TB_WALL_14].push_back(this);
#endif
        image = get_internal_image(7816);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbwall14_2701(int x, int y)
{
    return new (Backdrop::pool.create()) TBWall14_2701(x, y);
}
class TBWall18_2702 : public Backdrop
{
public:
    TBWall18_2702(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Wall 18", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_WALL_18
        manager.frame->back_instances[BACK_ID_TB_WALL_18].push_back(this);
#endif
        image = get_internal_image(11279);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbwall18_2702(int x, int y)
{
    return new (Backdrop::pool.create()) TBWall18_2702(x, y);
}
class TBSpinningPlatformRing1_2703 : public Backdrop
{
public:
    TBSpinningPlatformRing1_2703(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_SpinningPlatformRing 1", 25);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_SPINNINGPLATFORMRING_1
        manager.frame->back_instances[BACK_ID_TB_SPINNINGPLATFORMRING_1].push_back(this);
#endif
        image = get_internal_image(1775);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbspinningplatformring1_2703(int x, int y)
{
    return new (Backdrop::pool.create()) TBSpinningPlatformRing1_2703(x, y);
}
class TBSpinningPlatformRing2_2704 : public Backdrop
{
public:
    TBSpinningPlatformRing2_2704(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_SpinningPlatformRing 2", 25);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_SPINNINGPLATFORMRING_2
        manager.frame->back_instances[BACK_ID_TB_SPINNINGPLATFORMRING_2].push_back(this);
#endif
        image = get_internal_image(6813);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbspinningplatformring2_2704(int x, int y)
{
    return new (Backdrop::pool.create()) TBSpinningPlatformRing2_2704(x, y);
}
class TBCautionLine_2705 : public Backdrop
{
public:
    TBCautionLine_2705(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_CautionLine", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_CAUTIONLINE
        manager.frame->back_instances[BACK_ID_TB_CAUTIONLINE].push_back(this);
#endif
        image = get_internal_image(12207);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbcautionline_2705(int x, int y)
{
    return new (Backdrop::pool.create()) TBCautionLine_2705(x, y);
}
class TBSpinningPlatformRing3_2706 : public Backdrop
{
public:
    TBSpinningPlatformRing3_2706(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_SpinningPlatformRing 3", 25);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_SPINNINGPLATFORMRING_3
        manager.frame->back_instances[BACK_ID_TB_SPINNINGPLATFORMRING_3].push_back(this);
#endif
        image = get_internal_image(12204);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbspinningplatformring3_2706(int x, int y)
{
    return new (Backdrop::pool.create()) TBSpinningPlatformRing3_2706(x, y);
}
static Image* images_levelpistonplatformmask_2707_0_0[1];
static Direction direction_levelpistonplatformmask_2707_0_0 = {0, 50, 50, 0, 1, images_levelpistonplatformmask_2707_0_0, 1};
static Animation anim_levelpistonplatformmask_2707_0 = {&direction_levelpistonplatformmask_2707_0_0, &direction_levelpistonplatformmask_2707_0_0, &direction_levelpistonplatformmask_2707_0_0, &direction_levelpistonplatformmask_2707_0_0, &direction_levelpistonplatformmask_2707_0_0, &direction_levelpistonplatformmask_2707_0_0, &direction_levelpistonplatformmask_2707_0_0, &direction_levelpistonplatformmask_2707_0_0, &direction_levelpistonplatformmask_2707_0_0, &direction_levelpistonplatformmask_2707_0_0, &direction_levelpistonplatformmask_2707_0_0, &direction_levelpistonplatformmask_2707_0_0, &direction_levelpistonplatformmask_2707_0_0, &direction_levelpistonplatformmask_2707_0_0, &direction_levelpistonplatformmask_2707_0_0, &direction_levelpistonplatformmask_2707_0_0, NULL, &direction_levelpistonplatformmask_2707_0_0, &direction_levelpistonplatformmask_2707_0_0, &direction_levelpistonplatformmask_2707_0_0, &direction_levelpistonplatformmask_2707_0_0, &direction_levelpistonplatformmask_2707_0_0, &direction_levelpistonplatformmask_2707_0_0, &direction_levelpistonplatformmask_2707_0_0, &direction_levelpistonplatformmask_2707_0_0, &direction_levelpistonplatformmask_2707_0_0, &direction_levelpistonplatformmask_2707_0_0, &direction_levelpistonplatformmask_2707_0_0, &direction_levelpistonplatformmask_2707_0_0, &direction_levelpistonplatformmask_2707_0_0, &direction_levelpistonplatformmask_2707_0_0, &direction_levelpistonplatformmask_2707_0_0};
static Animation * anim_array_levelpistonplatformmask_2707[1] = {&anim_levelpistonplatformmask_2707_0};
static Animations anim_levelpistonplatformmask_2707 = {1, &anim_array_levelpistonplatformmask_2707[0]};
static bool anim_levelpistonplatformmask_2707_initialized;
class LevelPistonPlatformMask_2707 : public Active
{
public:
    LevelPistonPlatformMask_2707(int x, int y) : Active(x, y, LevelPistonPlatformMask_2707_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_PistonPlatformMask", 24);
#endif
        this->animations = &anim_levelpistonplatformmask_2707;
        if (!anim_levelpistonplatformmask_2707_initialized) {
            anim_levelpistonplatformmask_2707_initialized = true;
            images_levelpistonplatformmask_2707_0_0[0] = get_internal_image(11242);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_levelpistonplatformmask_2707(int x, int y)
{
    return new (Active::pool.create()) LevelPistonPlatformMask_2707(x, y);
}
static Image* images_levelspinplaformsupport_2708_0_0[1];
static Direction direction_levelspinplaformsupport_2708_0_0 = {0, 50, 50, 0, 1, images_levelspinplaformsupport_2708_0_0, 1};
static Animation anim_levelspinplaformsupport_2708_0 = {&direction_levelspinplaformsupport_2708_0_0, &direction_levelspinplaformsupport_2708_0_0, &direction_levelspinplaformsupport_2708_0_0, &direction_levelspinplaformsupport_2708_0_0, &direction_levelspinplaformsupport_2708_0_0, &direction_levelspinplaformsupport_2708_0_0, &direction_levelspinplaformsupport_2708_0_0, &direction_levelspinplaformsupport_2708_0_0, &direction_levelspinplaformsupport_2708_0_0, &direction_levelspinplaformsupport_2708_0_0, &direction_levelspinplaformsupport_2708_0_0, &direction_levelspinplaformsupport_2708_0_0, &direction_levelspinplaformsupport_2708_0_0, &direction_levelspinplaformsupport_2708_0_0, &direction_levelspinplaformsupport_2708_0_0, &direction_levelspinplaformsupport_2708_0_0, NULL, &direction_levelspinplaformsupport_2708_0_0, &direction_levelspinplaformsupport_2708_0_0, &direction_levelspinplaformsupport_2708_0_0, &direction_levelspinplaformsupport_2708_0_0, &direction_levelspinplaformsupport_2708_0_0, &direction_levelspinplaformsupport_2708_0_0, &direction_levelspinplaformsupport_2708_0_0, &direction_levelspinplaformsupport_2708_0_0, &direction_levelspinplaformsupport_2708_0_0, &direction_levelspinplaformsupport_2708_0_0, &direction_levelspinplaformsupport_2708_0_0, &direction_levelspinplaformsupport_2708_0_0, &direction_levelspinplaformsupport_2708_0_0, &direction_levelspinplaformsupport_2708_0_0, &direction_levelspinplaformsupport_2708_0_0};
static Animation * anim_array_levelspinplaformsupport_2708[1] = {&anim_levelspinplaformsupport_2708_0};
static Animations anim_levelspinplaformsupport_2708 = {1, &anim_array_levelspinplaformsupport_2708[0]};
static bool anim_levelspinplaformsupport_2708_initialized;
class LevelSpinPlaformSupport_2708 : public Active
{
public:
    LevelSpinPlaformSupport_2708(int x, int y) : Active(x, y, LevelSpinPlaformSupport_2708_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_SpinPlaformSupport", 24);
#endif
        this->animations = &anim_levelspinplaformsupport_2708;
        if (!anim_levelspinplaformsupport_2708_initialized) {
            anim_levelspinplaformsupport_2708_initialized = true;
            images_levelspinplaformsupport_2708_0_0[0] = get_internal_image(8878);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_levelspinplaformsupport_2708(int x, int y)
{
    return new (Active::pool.create()) LevelSpinPlaformSupport_2708(x, y);
}
static Image* images_levelspinplatformmask_2709_0_0[1];
static Direction direction_levelspinplatformmask_2709_0_0 = {0, 50, 50, 0, 1, images_levelspinplatformmask_2709_0_0, 1};
static Animation anim_levelspinplatformmask_2709_0 = {&direction_levelspinplatformmask_2709_0_0, &direction_levelspinplatformmask_2709_0_0, &direction_levelspinplatformmask_2709_0_0, &direction_levelspinplatformmask_2709_0_0, &direction_levelspinplatformmask_2709_0_0, &direction_levelspinplatformmask_2709_0_0, &direction_levelspinplatformmask_2709_0_0, &direction_levelspinplatformmask_2709_0_0, &direction_levelspinplatformmask_2709_0_0, &direction_levelspinplatformmask_2709_0_0, &direction_levelspinplatformmask_2709_0_0, &direction_levelspinplatformmask_2709_0_0, &direction_levelspinplatformmask_2709_0_0, &direction_levelspinplatformmask_2709_0_0, &direction_levelspinplatformmask_2709_0_0, &direction_levelspinplatformmask_2709_0_0, NULL, &direction_levelspinplatformmask_2709_0_0, &direction_levelspinplatformmask_2709_0_0, &direction_levelspinplatformmask_2709_0_0, &direction_levelspinplatformmask_2709_0_0, &direction_levelspinplatformmask_2709_0_0, &direction_levelspinplatformmask_2709_0_0, &direction_levelspinplatformmask_2709_0_0, &direction_levelspinplatformmask_2709_0_0, &direction_levelspinplatformmask_2709_0_0, &direction_levelspinplatformmask_2709_0_0, &direction_levelspinplatformmask_2709_0_0, &direction_levelspinplatformmask_2709_0_0, &direction_levelspinplatformmask_2709_0_0, &direction_levelspinplatformmask_2709_0_0, &direction_levelspinplatformmask_2709_0_0};
static Animation * anim_array_levelspinplatformmask_2709[1] = {&anim_levelspinplatformmask_2709_0};
static Animations anim_levelspinplatformmask_2709 = {1, &anim_array_levelspinplatformmask_2709[0]};
static bool anim_levelspinplatformmask_2709_initialized;
class LevelSpinPlatformMask_2709 : public Active
{
public:
    LevelSpinPlatformMask_2709(int x, int y) : Active(x, y, LevelSpinPlatformMask_2709_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_SpinPlatformMask", 22);
#endif
        this->animations = &anim_levelspinplatformmask_2709;
        if (!anim_levelspinplatformmask_2709_initialized) {
            anim_levelspinplatformmask_2709_initialized = true;
            images_levelspinplatformmask_2709_0_0[0] = get_internal_image(1592);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_levelspinplatformmask_2709(int x, int y)
{
    return new (Active::pool.create()) LevelSpinPlatformMask_2709(x, y);
}
class TBSolidBlack_2710 : public QuickBackdrop
{
public:
    TBSolidBlack_2710(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_SolidBlack", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 128;
        height = 128;
        color = Color(8, 0, 0, 255);
        gradient_type = NONE_GRADIENT;
        outline = 0;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbsolidblack_2710(int x, int y)
{
    return new (QuickBackdrop::pool.create()) TBSolidBlack_2710(x, y);
}
class TBLongRailing2_2711 : public Backdrop
{
public:
    TBLongRailing2_2711(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_LongRailing 2", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_LONGRAILING_2
        manager.frame->back_instances[BACK_ID_TB_LONGRAILING_2].push_back(this);
#endif
        image = get_internal_image(11277);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tblongrailing2_2711(int x, int y)
{
    return new (Backdrop::pool.create()) TBLongRailing2_2711(x, y);
}
