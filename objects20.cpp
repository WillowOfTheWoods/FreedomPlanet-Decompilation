#include "objects.h"
#include "common.h"
#include "fonts.h"
#include "font.h"
#include "lists.h"

static Image* images_platformstilt4_1910_0_0[1];
static Direction direction_platformstilt4_1910_0_0 = {0, 50, 50, 0, 1, images_platformstilt4_1910_0_0, 1};
static Animation anim_platformstilt4_1910_0 = {&direction_platformstilt4_1910_0_0, &direction_platformstilt4_1910_0_0, &direction_platformstilt4_1910_0_0, &direction_platformstilt4_1910_0_0, &direction_platformstilt4_1910_0_0, &direction_platformstilt4_1910_0_0, &direction_platformstilt4_1910_0_0, &direction_platformstilt4_1910_0_0, &direction_platformstilt4_1910_0_0, &direction_platformstilt4_1910_0_0, &direction_platformstilt4_1910_0_0, &direction_platformstilt4_1910_0_0, &direction_platformstilt4_1910_0_0, &direction_platformstilt4_1910_0_0, &direction_platformstilt4_1910_0_0, &direction_platformstilt4_1910_0_0, NULL, &direction_platformstilt4_1910_0_0, &direction_platformstilt4_1910_0_0, &direction_platformstilt4_1910_0_0, &direction_platformstilt4_1910_0_0, &direction_platformstilt4_1910_0_0, &direction_platformstilt4_1910_0_0, &direction_platformstilt4_1910_0_0, &direction_platformstilt4_1910_0_0, &direction_platformstilt4_1910_0_0, &direction_platformstilt4_1910_0_0, &direction_platformstilt4_1910_0_0, &direction_platformstilt4_1910_0_0, &direction_platformstilt4_1910_0_0, &direction_platformstilt4_1910_0_0, &direction_platformstilt4_1910_0_0};
static Animation * anim_array_platformstilt4_1910[1] = {&anim_platformstilt4_1910_0};
static Animations anim_platformstilt4_1910 = {1, &anim_array_platformstilt4_1910[0]};
static bool anim_platformstilt4_1910_initialized;
class PlatformStilt4_1910 : public Active
{
public:
    PlatformStilt4_1910(int x, int y) : Active(x, y, PlatformStilt4_1910_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Platform_Stilt 4", 16);
#endif
        this->animations = &anim_platformstilt4_1910;
        if (!anim_platformstilt4_1910_initialized) {
            anim_platformstilt4_1910_initialized = true;
            images_platformstilt4_1910_0_0[0] = get_internal_image(3135);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 8);
    }
};
FrameObject * create_platformstilt4_1910(int x, int y)
{
    return new (Active::pool.create()) PlatformStilt4_1910(x, y);
}
static Image* images_arrowlight_1911_0_0[12];
static Direction direction_arrowlight_1911_0_0 = {0, 25, 25, 0, -1, images_arrowlight_1911_0_0, 12};
static Animation anim_arrowlight_1911_0 = {&direction_arrowlight_1911_0_0, &direction_arrowlight_1911_0_0, &direction_arrowlight_1911_0_0, &direction_arrowlight_1911_0_0, &direction_arrowlight_1911_0_0, &direction_arrowlight_1911_0_0, &direction_arrowlight_1911_0_0, &direction_arrowlight_1911_0_0, &direction_arrowlight_1911_0_0, &direction_arrowlight_1911_0_0, &direction_arrowlight_1911_0_0, &direction_arrowlight_1911_0_0, &direction_arrowlight_1911_0_0, &direction_arrowlight_1911_0_0, &direction_arrowlight_1911_0_0, &direction_arrowlight_1911_0_0, NULL, &direction_arrowlight_1911_0_0, &direction_arrowlight_1911_0_0, &direction_arrowlight_1911_0_0, &direction_arrowlight_1911_0_0, &direction_arrowlight_1911_0_0, &direction_arrowlight_1911_0_0, &direction_arrowlight_1911_0_0, &direction_arrowlight_1911_0_0, &direction_arrowlight_1911_0_0, &direction_arrowlight_1911_0_0, &direction_arrowlight_1911_0_0, &direction_arrowlight_1911_0_0, &direction_arrowlight_1911_0_0, &direction_arrowlight_1911_0_0, &direction_arrowlight_1911_0_0};
static Animation * anim_array_arrowlight_1911[1] = {&anim_arrowlight_1911_0};
static Animations anim_arrowlight_1911 = {1, &anim_array_arrowlight_1911[0]};
static bool anim_arrowlight_1911_initialized;
class ArrowLight_1911 : public Active
{
public:
    ArrowLight_1911(int x, int y) : Active(x, y, ArrowLight_1911_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("ArrowLight", 10);
#endif
        this->animations = &anim_arrowlight_1911;
        if (!anim_arrowlight_1911_initialized) {
            anim_arrowlight_1911_initialized = true;
            images_arrowlight_1911_0_0[0] = get_internal_image(1551);
            images_arrowlight_1911_0_0[1] = get_internal_image(1574);
            images_arrowlight_1911_0_0[2] = get_internal_image(1573);
            images_arrowlight_1911_0_0[3] = get_internal_image(1565);
            images_arrowlight_1911_0_0[4] = get_internal_image(1575);
            images_arrowlight_1911_0_0[5] = get_internal_image(1576);
            images_arrowlight_1911_0_0[6] = get_internal_image(1567);
            images_arrowlight_1911_0_0[7] = get_internal_image(1554);
            images_arrowlight_1911_0_0[8] = get_internal_image(1594);
            images_arrowlight_1911_0_0[9] = get_internal_image(1570);
            images_arrowlight_1911_0_0[10] = get_internal_image(1597);
            images_arrowlight_1911_0_0[11] = get_internal_image(1595);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_arrowlight_1911(int x, int y)
{
    return new (Active::pool.create()) ArrowLight_1911(x, y);
}
class MallFloor4_1912 : public Backdrop
{
public:
    MallFloor4_1912(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("MallFloor 4", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_MALLFLOOR_4
        manager.frame->back_instances[BACK_ID_MALLFLOOR_4].push_back(this);
#endif
        image = get_internal_image(4557);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_mallfloor4_1912(int x, int y)
{
    return new (Backdrop::pool.create()) MallFloor4_1912(x, y);
}
class FNStoneTreeBase_1913 : public Backdrop
{
public:
    FNStoneTreeBase_1913(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_StoneTreeBase", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_STONETREEBASE
        manager.frame->back_instances[BACK_ID_FN_STONETREEBASE].push_back(this);
#endif
        image = get_internal_image(23);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fnstonetreebase_1913(int x, int y)
{
    return new (Backdrop::pool.create()) FNStoneTreeBase_1913(x, y);
}
class FNGiantTV_1914 : public Backdrop
{
public:
    FNGiantTV_1914(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_GiantTV", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_GIANTTV
        manager.frame->back_instances[BACK_ID_FN_GIANTTV].push_back(this);
#endif
        image = get_internal_image(13216);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fngianttv_1914(int x, int y)
{
    return new (Backdrop::pool.create()) FNGiantTV_1914(x, y);
}
class FNLullaby_1915 : public QuickBackdrop
{
public:
    FNLullaby_1915(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_Lullaby", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 320;
        height = 64;
        image = get_internal_image(7710);
        outline = 0;
    }
};
FrameObject * create_fnlullaby_1915(int x, int y)
{
    return new (QuickBackdrop::pool.create()) FNLullaby_1915(x, y);
}
class LabstarPoster_1916 : public Backdrop
{
public:
    LabstarPoster_1916(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("LabstarPoster", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_LABSTARPOSTER
        manager.frame->back_instances[BACK_ID_LABSTARPOSTER].push_back(this);
#endif
        image = get_internal_image(7532);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_labstarposter_1916(int x, int y)
{
    return new (Backdrop::pool.create()) LabstarPoster_1916(x, y);
}
class HamsterTunnel9_1917 : public Backdrop
{
public:
    HamsterTunnel9_1917(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("HamsterTunnel 9", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_HAMSTERTUNNEL_9
        manager.frame->back_instances[BACK_ID_HAMSTERTUNNEL_9].push_back(this);
#endif
        image = get_internal_image(3264);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_hamstertunnel9_1917(int x, int y)
{
    return new (Backdrop::pool.create()) HamsterTunnel9_1917(x, y);
}
class HamsterTunnel10_1918 : public Backdrop
{
public:
    HamsterTunnel10_1918(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("HamsterTunnel 10", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_HAMSTERTUNNEL_10
        manager.frame->back_instances[BACK_ID_HAMSTERTUNNEL_10].push_back(this);
#endif
        image = get_internal_image(4040);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_hamstertunnel10_1918(int x, int y)
{
    return new (Backdrop::pool.create()) HamsterTunnel10_1918(x, y);
}
class MallFloor7_1919 : public Backdrop
{
public:
    MallFloor7_1919(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("MallFloor 7", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_MALLFLOOR_7
        manager.frame->back_instances[BACK_ID_MALLFLOOR_7].push_back(this);
#endif
        image = get_internal_image(11392);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_mallfloor7_1919(int x, int y)
{
    return new (Backdrop::pool.create()) MallFloor7_1919(x, y);
}
class HamsterTunnel8_1920 : public Backdrop
{
public:
    HamsterTunnel8_1920(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("HamsterTunnel 8", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_HAMSTERTUNNEL_8
        manager.frame->back_instances[BACK_ID_HAMSTERTUNNEL_8].push_back(this);
#endif
        image = get_internal_image(3263);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_hamstertunnel8_1920(int x, int y)
{
    return new (Backdrop::pool.create()) HamsterTunnel8_1920(x, y);
}
class ParasolBase_1921 : public Backdrop
{
public:
    ParasolBase_1921(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ParasolBase", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PARASOLBASE
        manager.frame->back_instances[BACK_ID_PARASOLBASE].push_back(this);
#endif
        image = get_internal_image(11390);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_parasolbase_1921(int x, int y)
{
    return new (Backdrop::pool.create()) ParasolBase_1921(x, y);
}
class ParasolBase2_1922 : public Backdrop
{
public:
    ParasolBase2_1922(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("ParasolBase 2", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PARASOLBASE_2
        manager.frame->back_instances[BACK_ID_PARASOLBASE_2].push_back(this);
#endif
        image = get_internal_image(11391);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_parasolbase2_1922(int x, int y)
{
    return new (Backdrop::pool.create()) ParasolBase2_1922(x, y);
}
class DiscoBallBase_1923 : public Backdrop
{
public:
    DiscoBallBase_1923(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DiscoBall_Base", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DISCOBALL_BASE
        manager.frame->back_instances[BACK_ID_DISCOBALL_BASE].push_back(this);
#endif
        image = get_internal_image(1157);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_discoballbase_1923(int x, int y)
{
    return new (Backdrop::pool.create()) DiscoBallBase_1923(x, y);
}
class FNTreeShadow_1924 : public Backdrop
{
public:
    FNTreeShadow_1924(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_TreeShadow", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_TREESHADOW
        manager.frame->back_instances[BACK_ID_FN_TREESHADOW].push_back(this);
#endif
        image = get_internal_image(7310);
        width = image->width;
        height = image->height;
        blend_color = Color(255, 255, 255, 63);
    }
};
FrameObject * create_fntreeshadow_1924(int x, int y)
{
    return new (Backdrop::pool.create()) FNTreeShadow_1924(x, y);
}
class MallFountain1_1925 : public Backdrop
{
public:
    MallFountain1_1925(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("MallFountain 1", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_MALLFOUNTAIN_1
        manager.frame->back_instances[BACK_ID_MALLFOUNTAIN_1].push_back(this);
#endif
        image = get_internal_image(435);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_mallfountain1_1925(int x, int y)
{
    return new (Backdrop::pool.create()) MallFountain1_1925(x, y);
}
class EscalatorBack1_1926 : public Backdrop
{
public:
    EscalatorBack1_1926(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("EscalatorBack 1", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_ESCALATORBACK_1
        manager.frame->back_instances[BACK_ID_ESCALATORBACK_1].push_back(this);
#endif
        image = get_internal_image(7685);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_escalatorback1_1926(int x, int y)
{
    return new (Backdrop::pool.create()) EscalatorBack1_1926(x, y);
}
class EscalatorBack2_1927 : public Backdrop
{
public:
    EscalatorBack2_1927(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("EscalatorBack 2", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_ESCALATORBACK_2
        manager.frame->back_instances[BACK_ID_ESCALATORBACK_2].push_back(this);
#endif
        image = get_internal_image(7861);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_escalatorback2_1927(int x, int y)
{
    return new (Backdrop::pool.create()) EscalatorBack2_1927(x, y);
}
class MallFloor5_1928 : public Backdrop
{
public:
    MallFloor5_1928(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("MallFloor 5", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_MALLFLOOR_5
        manager.frame->back_instances[BACK_ID_MALLFLOOR_5].push_back(this);
#endif
        image = get_internal_image(5101);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_mallfloor5_1928(int x, int y)
{
    return new (Backdrop::pool.create()) MallFloor5_1928(x, y);
}
class EscalatorBack3_1929 : public Backdrop
{
public:
    EscalatorBack3_1929(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("EscalatorBack 3", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_ESCALATORBACK_3
        manager.frame->back_instances[BACK_ID_ESCALATORBACK_3].push_back(this);
#endif
        image = get_internal_image(7862);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_escalatorback3_1929(int x, int y)
{
    return new (Backdrop::pool.create()) EscalatorBack3_1929(x, y);
}
class EscalatorBack4_1930 : public Backdrop
{
public:
    EscalatorBack4_1930(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("EscalatorBack 4", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_ESCALATORBACK_4
        manager.frame->back_instances[BACK_ID_ESCALATORBACK_4].push_back(this);
#endif
        image = get_internal_image(7858);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_escalatorback4_1930(int x, int y)
{
    return new (Backdrop::pool.create()) EscalatorBack4_1930(x, y);
}
class EscalatorBack5_1931 : public Backdrop
{
public:
    EscalatorBack5_1931(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("EscalatorBack 5", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_ESCALATORBACK_5
        manager.frame->back_instances[BACK_ID_ESCALATORBACK_5].push_back(this);
#endif
        image = get_internal_image(7860);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_escalatorback5_1931(int x, int y)
{
    return new (Backdrop::pool.create()) EscalatorBack5_1931(x, y);
}
class EscalatorBack6_1932 : public Backdrop
{
public:
    EscalatorBack6_1932(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("EscalatorBack 6", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_ESCALATORBACK_6
        manager.frame->back_instances[BACK_ID_ESCALATORBACK_6].push_back(this);
#endif
        image = get_internal_image(7869);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_escalatorback6_1932(int x, int y)
{
    return new (Backdrop::pool.create()) EscalatorBack6_1932(x, y);
}
class MallLogo_1933 : public Backdrop
{
public:
    MallLogo_1933(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("MallLogo", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_MALLLOGO
        manager.frame->back_instances[BACK_ID_MALLLOGO].push_back(this);
#endif
        image = get_internal_image(11598);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_malllogo_1933(int x, int y)
{
    return new (Backdrop::pool.create()) MallLogo_1933(x, y);
}
class RedCarpet_1934 : public Backdrop
{
public:
    RedCarpet_1934(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RedCarpet", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_REDCARPET
        manager.frame->back_instances[BACK_ID_REDCARPET].push_back(this);
#endif
        image = get_internal_image(4900);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_redcarpet_1934(int x, int y)
{
    return new (Backdrop::pool.create()) RedCarpet_1934(x, y);
}
class MallFloor6_1935 : public Backdrop
{
public:
    MallFloor6_1935(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("MallFloor 6", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_MALLFLOOR_6
        manager.frame->back_instances[BACK_ID_MALLFLOOR_6].push_back(this);
#endif
        image = get_internal_image(5089);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_mallfloor6_1935(int x, int y)
{
    return new (Backdrop::pool.create()) MallFloor6_1935(x, y);
}
class SwitchWallBase_1936 : public Backdrop
{
public:
    SwitchWallBase_1936(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Switch_WallBase", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SWITCH_WALLBASE
        manager.frame->back_instances[BACK_ID_SWITCH_WALLBASE].push_back(this);
#endif
        image = get_internal_image(7314);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_switchwallbase_1936(int x, int y)
{
    return new (Backdrop::pool.create()) SwitchWallBase_1936(x, y);
}
class FNCable_1937 : public Backdrop
{
public:
    FNCable_1937(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_Cable", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_CABLE
        manager.frame->back_instances[BACK_ID_FN_CABLE].push_back(this);
#endif
        image = get_internal_image(2871);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fncable_1937(int x, int y)
{
    return new (Backdrop::pool.create()) FNCable_1937(x, y);
}
class HamsterTunnel1_1938 : public Backdrop
{
public:
    HamsterTunnel1_1938(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("HamsterTunnel 1", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_HAMSTERTUNNEL_1
        manager.frame->back_instances[BACK_ID_HAMSTERTUNNEL_1].push_back(this);
#endif
        image = get_internal_image(3097);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_hamstertunnel1_1938(int x, int y)
{
    return new (Backdrop::pool.create()) HamsterTunnel1_1938(x, y);
}
class HamsterTunnel3_1939 : public Backdrop
{
public:
    HamsterTunnel3_1939(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("HamsterTunnel 3", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_HAMSTERTUNNEL_3
        manager.frame->back_instances[BACK_ID_HAMSTERTUNNEL_3].push_back(this);
#endif
        image = get_internal_image(4063);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_hamstertunnel3_1939(int x, int y)
{
    return new (Backdrop::pool.create()) HamsterTunnel3_1939(x, y);
}
class EdgeOverlay2_1940 : public Backdrop
{
public:
    EdgeOverlay2_1940(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Edge_Overlay 2", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_EDGE_OVERLAY_2
        manager.frame->back_instances[BACK_ID_EDGE_OVERLAY_2].push_back(this);
#endif
        image = get_internal_image(1692);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
        blend_color = Color(255, 255, 255, 0);
    }
};
FrameObject * create_edgeoverlay2_1940(int x, int y)
{
    return new (Backdrop::pool.create()) EdgeOverlay2_1940(x, y);
}
class EdgeOverlay3_1941 : public Backdrop
{
public:
    EdgeOverlay3_1941(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Edge_Overlay 3", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_EDGE_OVERLAY_3
        manager.frame->back_instances[BACK_ID_EDGE_OVERLAY_3].push_back(this);
#endif
        image = get_internal_image(1298);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
        blend_color = Color(255, 255, 255, 0);
    }
};
FrameObject * create_edgeoverlay3_1941(int x, int y)
{
    return new (Backdrop::pool.create()) EdgeOverlay3_1941(x, y);
}
class StopperBack_1942 : public Backdrop
{
public:
    StopperBack_1942(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("StopperBack", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_STOPPERBACK
        manager.frame->back_instances[BACK_ID_STOPPERBACK].push_back(this);
#endif
        image = get_internal_image(3282);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_stopperback_1942(int x, int y)
{
    return new (Backdrop::pool.create()) StopperBack_1942(x, y);
}
class MallFloor8_1943 : public Backdrop
{
public:
    MallFloor8_1943(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("MallFloor 8", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_MALLFLOOR_8
        manager.frame->back_instances[BACK_ID_MALLFLOOR_8].push_back(this);
#endif
        image = get_internal_image(8693);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_mallfloor8_1943(int x, int y)
{
    return new (Backdrop::pool.create()) MallFloor8_1943(x, y);
}
class MallFloor9_1944 : public Backdrop
{
public:
    MallFloor9_1944(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("MallFloor 9", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_MALLFLOOR_9
        manager.frame->back_instances[BACK_ID_MALLFLOOR_9].push_back(this);
#endif
        image = get_internal_image(5109);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_mallfloor9_1944(int x, int y)
{
    return new (Backdrop::pool.create()) MallFloor9_1944(x, y);
}
class RestroomBack_1945 : public Backdrop
{
public:
    RestroomBack_1945(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Restroom_back", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RESTROOM_BACK
        manager.frame->back_instances[BACK_ID_RESTROOM_BACK].push_back(this);
#endif
        image = get_internal_image(11599);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_restroomback_1945(int x, int y)
{
    return new (Backdrop::pool.create()) RestroomBack_1945(x, y);
}
class VelvetRope_1946 : public Backdrop
{
public:
    VelvetRope_1946(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("VelvetRope", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_VELVETROPE
        manager.frame->back_instances[BACK_ID_VELVETROPE].push_back(this);
#endif
        image = get_internal_image(1055);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_velvetrope_1946(int x, int y)
{
    return new (Backdrop::pool.create()) VelvetRope_1946(x, y);
}
class MallStoreBase_1947 : public Backdrop
{
public:
    MallStoreBase_1947(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Mall_StoreBase", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_MALL_STOREBASE
        manager.frame->back_instances[BACK_ID_MALL_STOREBASE].push_back(this);
#endif
        image = get_internal_image(11566);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_mallstorebase_1947(int x, int y)
{
    return new (Backdrop::pool.create()) MallStoreBase_1947(x, y);
}
class MallStoreBase2_1948 : public Backdrop
{
public:
    MallStoreBase2_1948(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Mall_StoreBase 2", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_MALL_STOREBASE_2
        manager.frame->back_instances[BACK_ID_MALL_STOREBASE_2].push_back(this);
#endif
        image = get_internal_image(3096);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_mallstorebase2_1948(int x, int y)
{
    return new (Backdrop::pool.create()) MallStoreBase2_1948(x, y);
}
class MallStoreBase3_1949 : public Backdrop
{
public:
    MallStoreBase3_1949(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Mall_StoreBase 3", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_MALL_STOREBASE_3
        manager.frame->back_instances[BACK_ID_MALL_STOREBASE_3].push_back(this);
#endif
        image = get_internal_image(1581);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_mallstorebase3_1949(int x, int y)
{
    return new (Backdrop::pool.create()) MallStoreBase3_1949(x, y);
}
class MallStoreBase4_1950 : public Backdrop
{
public:
    MallStoreBase4_1950(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Mall_StoreBase 4", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_MALL_STOREBASE_4
        manager.frame->back_instances[BACK_ID_MALL_STOREBASE_4].push_back(this);
#endif
        image = get_internal_image(8038);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_mallstorebase4_1950(int x, int y)
{
    return new (Backdrop::pool.create()) MallStoreBase4_1950(x, y);
}
class KeyboardBack_1951 : public Backdrop
{
public:
    KeyboardBack_1951(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Keyboard_back", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_KEYBOARD_BACK
        manager.frame->back_instances[BACK_ID_KEYBOARD_BACK].push_back(this);
#endif
        image = get_internal_image(1809);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_keyboardback_1951(int x, int y)
{
    return new (Backdrop::pool.create()) KeyboardBack_1951(x, y);
}
class KeyboardSharpnote_1952 : public Backdrop
{
public:
    KeyboardSharpnote_1952(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Keyboard_sharpnote", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_KEYBOARD_SHARPNOTE
        manager.frame->back_instances[BACK_ID_KEYBOARD_SHARPNOTE].push_back(this);
#endif
        image = get_internal_image(11382);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_keyboardsharpnote_1952(int x, int y)
{
    return new (Backdrop::pool.create()) KeyboardSharpnote_1952(x, y);
}
static Image* images_enemydusterarm2_1953_0_0[1];
static Direction direction_enemydusterarm2_1953_0_0 = {0, 50, 50, 0, 1, images_enemydusterarm2_1953_0_0, 1};
static Image* images_enemydusterarm2_1953_0_16[1];
static Direction direction_enemydusterarm2_1953_0_16 = {16, 50, 50, 0, 1, images_enemydusterarm2_1953_0_16, 1};
static Animation anim_enemydusterarm2_1953_0 = {&direction_enemydusterarm2_1953_0_0, &direction_enemydusterarm2_1953_0_0, &direction_enemydusterarm2_1953_0_0, &direction_enemydusterarm2_1953_0_0, &direction_enemydusterarm2_1953_0_0, &direction_enemydusterarm2_1953_0_0, &direction_enemydusterarm2_1953_0_0, &direction_enemydusterarm2_1953_0_0, NULL, &direction_enemydusterarm2_1953_0_16, &direction_enemydusterarm2_1953_0_16, &direction_enemydusterarm2_1953_0_16, &direction_enemydusterarm2_1953_0_16, &direction_enemydusterarm2_1953_0_16, &direction_enemydusterarm2_1953_0_16, &direction_enemydusterarm2_1953_0_16, &direction_enemydusterarm2_1953_0_16, &direction_enemydusterarm2_1953_0_16, &direction_enemydusterarm2_1953_0_16, &direction_enemydusterarm2_1953_0_16, &direction_enemydusterarm2_1953_0_16, &direction_enemydusterarm2_1953_0_16, &direction_enemydusterarm2_1953_0_16, &direction_enemydusterarm2_1953_0_16, NULL, &direction_enemydusterarm2_1953_0_0, &direction_enemydusterarm2_1953_0_0, &direction_enemydusterarm2_1953_0_0, &direction_enemydusterarm2_1953_0_0, &direction_enemydusterarm2_1953_0_0, &direction_enemydusterarm2_1953_0_0, &direction_enemydusterarm2_1953_0_0};
static Animation * anim_array_enemydusterarm2_1953[1] = {&anim_enemydusterarm2_1953_0};
static Animations anim_enemydusterarm2_1953 = {1, &anim_array_enemydusterarm2_1953[0]};
static bool anim_enemydusterarm2_1953_initialized;
class EnemyDusterArm2_1953 : public Active
{
public:
    EnemyDusterArm2_1953(int x, int y) : Active(x, y, EnemyDusterArm2_1953_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_DusterArm 2", 17);
#endif
        this->animations = &anim_enemydusterarm2_1953;
        if (!anim_enemydusterarm2_1953_initialized) {
            anim_enemydusterarm2_1953_initialized = true;
            images_enemydusterarm2_1953_0_0[0] = get_internal_image(13219);
            images_enemydusterarm2_1953_0_16[0] = get_internal_image(6567);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_enemydusterarm2_1953(int x, int y)
{
    return new (Active::pool.create()) EnemyDusterArm2_1953(x, y);
}
static Image* images_enemydusterarm1_1954_0_0[1];
static Direction direction_enemydusterarm1_1954_0_0 = {0, 50, 50, 0, 1, images_enemydusterarm1_1954_0_0, 1};
static Image* images_enemydusterarm1_1954_0_16[1];
static Direction direction_enemydusterarm1_1954_0_16 = {16, 50, 50, 0, 1, images_enemydusterarm1_1954_0_16, 1};
static Animation anim_enemydusterarm1_1954_0 = {&direction_enemydusterarm1_1954_0_0, &direction_enemydusterarm1_1954_0_0, &direction_enemydusterarm1_1954_0_0, &direction_enemydusterarm1_1954_0_0, &direction_enemydusterarm1_1954_0_0, &direction_enemydusterarm1_1954_0_0, &direction_enemydusterarm1_1954_0_0, &direction_enemydusterarm1_1954_0_0, NULL, &direction_enemydusterarm1_1954_0_16, &direction_enemydusterarm1_1954_0_16, &direction_enemydusterarm1_1954_0_16, &direction_enemydusterarm1_1954_0_16, &direction_enemydusterarm1_1954_0_16, &direction_enemydusterarm1_1954_0_16, &direction_enemydusterarm1_1954_0_16, &direction_enemydusterarm1_1954_0_16, &direction_enemydusterarm1_1954_0_16, &direction_enemydusterarm1_1954_0_16, &direction_enemydusterarm1_1954_0_16, &direction_enemydusterarm1_1954_0_16, &direction_enemydusterarm1_1954_0_16, &direction_enemydusterarm1_1954_0_16, &direction_enemydusterarm1_1954_0_16, NULL, &direction_enemydusterarm1_1954_0_0, &direction_enemydusterarm1_1954_0_0, &direction_enemydusterarm1_1954_0_0, &direction_enemydusterarm1_1954_0_0, &direction_enemydusterarm1_1954_0_0, &direction_enemydusterarm1_1954_0_0, &direction_enemydusterarm1_1954_0_0};
static Animation * anim_array_enemydusterarm1_1954[1] = {&anim_enemydusterarm1_1954_0};
static Animations anim_enemydusterarm1_1954 = {1, &anim_array_enemydusterarm1_1954[0]};
static bool anim_enemydusterarm1_1954_initialized;
class EnemyDusterArm1_1954 : public Active
{
public:
    EnemyDusterArm1_1954(int x, int y) : Active(x, y, EnemyDusterArm1_1954_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_DusterArm 1", 17);
#endif
        this->animations = &anim_enemydusterarm1_1954;
        if (!anim_enemydusterarm1_1954_initialized) {
            anim_enemydusterarm1_1954_initialized = true;
            images_enemydusterarm1_1954_0_0[0] = get_internal_image(13218);
            images_enemydusterarm1_1954_0_16[0] = get_internal_image(7595);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_enemydusterarm1_1954(int x, int y)
{
    return new (Active::pool.create()) EnemyDusterArm1_1954(x, y);
}
static Image* images_keyboard_1955_0_0[1];
static Direction direction_keyboard_1955_0_0 = {0, 50, 50, 0, 1, images_keyboard_1955_0_0, 1};
static Animation anim_keyboard_1955_0 = {&direction_keyboard_1955_0_0, &direction_keyboard_1955_0_0, &direction_keyboard_1955_0_0, &direction_keyboard_1955_0_0, &direction_keyboard_1955_0_0, &direction_keyboard_1955_0_0, &direction_keyboard_1955_0_0, &direction_keyboard_1955_0_0, &direction_keyboard_1955_0_0, &direction_keyboard_1955_0_0, &direction_keyboard_1955_0_0, &direction_keyboard_1955_0_0, &direction_keyboard_1955_0_0, &direction_keyboard_1955_0_0, &direction_keyboard_1955_0_0, &direction_keyboard_1955_0_0, NULL, &direction_keyboard_1955_0_0, &direction_keyboard_1955_0_0, &direction_keyboard_1955_0_0, &direction_keyboard_1955_0_0, &direction_keyboard_1955_0_0, &direction_keyboard_1955_0_0, &direction_keyboard_1955_0_0, &direction_keyboard_1955_0_0, &direction_keyboard_1955_0_0, &direction_keyboard_1955_0_0, &direction_keyboard_1955_0_0, &direction_keyboard_1955_0_0, &direction_keyboard_1955_0_0, &direction_keyboard_1955_0_0, &direction_keyboard_1955_0_0};
static Image* images_keyboard_1955_7_0[5];
static Direction direction_keyboard_1955_7_0 = {0, 50, 50, 4, -1, images_keyboard_1955_7_0, 5};
static Animation anim_keyboard_1955_7 = {&direction_keyboard_1955_7_0, &direction_keyboard_1955_7_0, &direction_keyboard_1955_7_0, &direction_keyboard_1955_7_0, &direction_keyboard_1955_7_0, &direction_keyboard_1955_7_0, &direction_keyboard_1955_7_0, &direction_keyboard_1955_7_0, &direction_keyboard_1955_7_0, &direction_keyboard_1955_7_0, &direction_keyboard_1955_7_0, &direction_keyboard_1955_7_0, &direction_keyboard_1955_7_0, &direction_keyboard_1955_7_0, &direction_keyboard_1955_7_0, &direction_keyboard_1955_7_0, NULL, &direction_keyboard_1955_7_0, &direction_keyboard_1955_7_0, &direction_keyboard_1955_7_0, &direction_keyboard_1955_7_0, &direction_keyboard_1955_7_0, &direction_keyboard_1955_7_0, &direction_keyboard_1955_7_0, &direction_keyboard_1955_7_0, &direction_keyboard_1955_7_0, &direction_keyboard_1955_7_0, &direction_keyboard_1955_7_0, &direction_keyboard_1955_7_0, &direction_keyboard_1955_7_0, &direction_keyboard_1955_7_0, &direction_keyboard_1955_7_0};
static Animation * anim_array_keyboard_1955[8] = {&anim_keyboard_1955_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_keyboard_1955_7};
static Animations anim_keyboard_1955 = {8, &anim_array_keyboard_1955[0]};
static bool anim_keyboard_1955_initialized;
class Keyboard_1955 : public Active
{
public:
    Keyboard_1955(int x, int y) : Active(x, y, Keyboard_1955_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Keyboard", 8);
#endif
        this->animations = &anim_keyboard_1955;
        if (!anim_keyboard_1955_initialized) {
            anim_keyboard_1955_initialized = true;
            images_keyboard_1955_0_0[0] = get_internal_image(11383);
            images_keyboard_1955_7_0[0] = get_internal_image(11389);
            images_keyboard_1955_7_0[1] = get_internal_image(11385);
            images_keyboard_1955_7_0[2] = get_internal_image(11386);
            images_keyboard_1955_7_0[3] = get_internal_image(11387);
            images_keyboard_1955_7_0[4] = get_internal_image(11384);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_keyboard_1955(int x, int y)
{
    return new (Active::pool.create()) Keyboard_1955(x, y);
}
static Image* images_restroommen_1956_0_0[10];
static Direction direction_restroommen_1956_0_0 = {0, 0, 0, 0, 1, images_restroommen_1956_0_0, 10};
static Animation anim_restroommen_1956_0 = {&direction_restroommen_1956_0_0, &direction_restroommen_1956_0_0, &direction_restroommen_1956_0_0, &direction_restroommen_1956_0_0, &direction_restroommen_1956_0_0, &direction_restroommen_1956_0_0, &direction_restroommen_1956_0_0, &direction_restroommen_1956_0_0, &direction_restroommen_1956_0_0, &direction_restroommen_1956_0_0, &direction_restroommen_1956_0_0, &direction_restroommen_1956_0_0, &direction_restroommen_1956_0_0, &direction_restroommen_1956_0_0, &direction_restroommen_1956_0_0, &direction_restroommen_1956_0_0, NULL, &direction_restroommen_1956_0_0, &direction_restroommen_1956_0_0, &direction_restroommen_1956_0_0, &direction_restroommen_1956_0_0, &direction_restroommen_1956_0_0, &direction_restroommen_1956_0_0, &direction_restroommen_1956_0_0, &direction_restroommen_1956_0_0, &direction_restroommen_1956_0_0, &direction_restroommen_1956_0_0, &direction_restroommen_1956_0_0, &direction_restroommen_1956_0_0, &direction_restroommen_1956_0_0, &direction_restroommen_1956_0_0, &direction_restroommen_1956_0_0};
static Animation * anim_array_restroommen_1956[1] = {&anim_restroommen_1956_0};
static Animations anim_restroommen_1956 = {1, &anim_array_restroommen_1956[0]};
static bool anim_restroommen_1956_initialized;
class RestroomMen_1956 : public Active
{
public:
    RestroomMen_1956(int x, int y) : Active(x, y, RestroomMen_1956_type)
    {
        // qualifiers: 88
#ifndef NDEBUG
        name = std::string("Restroom_men", 12);
#endif
        this->animations = &anim_restroommen_1956;
        if (!anim_restroommen_1956_initialized) {
            anim_restroommen_1956_initialized = true;
            images_restroommen_1956_0_0[0] = get_internal_image(11471);
            images_restroommen_1956_0_0[1] = get_internal_image(579);
            images_restroommen_1956_0_0[2] = get_internal_image(1665);
            images_restroommen_1956_0_0[3] = get_internal_image(3299);
            images_restroommen_1956_0_0[4] = get_internal_image(3828);
            images_restroommen_1956_0_0[5] = get_internal_image(4139);
            images_restroommen_1956_0_0[6] = get_internal_image(4653);
            images_restroommen_1956_0_0[7] = get_internal_image(4655);
            images_restroommen_1956_0_0[8] = get_internal_image(4782);
            images_restroommen_1956_0_0[9] = get_internal_image(5110);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_restroommen_1956(int x, int y)
{
    return new (Active::pool.create()) RestroomMen_1956(x, y);
}
static Image* images_restroomwomen_1957_0_0[10];
static Direction direction_restroomwomen_1957_0_0 = {0, 0, 0, 0, 1, images_restroomwomen_1957_0_0, 10};
static Animation anim_restroomwomen_1957_0 = {&direction_restroomwomen_1957_0_0, &direction_restroomwomen_1957_0_0, &direction_restroomwomen_1957_0_0, &direction_restroomwomen_1957_0_0, &direction_restroomwomen_1957_0_0, &direction_restroomwomen_1957_0_0, &direction_restroomwomen_1957_0_0, &direction_restroomwomen_1957_0_0, &direction_restroomwomen_1957_0_0, &direction_restroomwomen_1957_0_0, &direction_restroomwomen_1957_0_0, &direction_restroomwomen_1957_0_0, &direction_restroomwomen_1957_0_0, &direction_restroomwomen_1957_0_0, &direction_restroomwomen_1957_0_0, &direction_restroomwomen_1957_0_0, NULL, &direction_restroomwomen_1957_0_0, &direction_restroomwomen_1957_0_0, &direction_restroomwomen_1957_0_0, &direction_restroomwomen_1957_0_0, &direction_restroomwomen_1957_0_0, &direction_restroomwomen_1957_0_0, &direction_restroomwomen_1957_0_0, &direction_restroomwomen_1957_0_0, &direction_restroomwomen_1957_0_0, &direction_restroomwomen_1957_0_0, &direction_restroomwomen_1957_0_0, &direction_restroomwomen_1957_0_0, &direction_restroomwomen_1957_0_0, &direction_restroomwomen_1957_0_0, &direction_restroomwomen_1957_0_0};
static Animation * anim_array_restroomwomen_1957[1] = {&anim_restroomwomen_1957_0};
static Animations anim_restroomwomen_1957 = {1, &anim_array_restroomwomen_1957[0]};
static bool anim_restroomwomen_1957_initialized;
class RestroomWomen_1957 : public Active
{
public:
    RestroomWomen_1957(int x, int y) : Active(x, y, RestroomWomen_1957_type)
    {
        // qualifiers: 88
#ifndef NDEBUG
        name = std::string("Restroom_women", 14);
#endif
        this->animations = &anim_restroomwomen_1957;
        if (!anim_restroomwomen_1957_initialized) {
            anim_restroomwomen_1957_initialized = true;
            images_restroomwomen_1957_0_0[0] = get_internal_image(11408);
            images_restroomwomen_1957_0_0[1] = get_internal_image(5143);
            images_restroomwomen_1957_0_0[2] = get_internal_image(5145);
            images_restroomwomen_1957_0_0[3] = get_internal_image(5148);
            images_restroomwomen_1957_0_0[4] = get_internal_image(5160);
            images_restroomwomen_1957_0_0[5] = get_internal_image(5157);
            images_restroomwomen_1957_0_0[6] = get_internal_image(4653);
            images_restroomwomen_1957_0_0[7] = get_internal_image(5409);
            images_restroomwomen_1957_0_0[8] = get_internal_image(4782);
            images_restroomwomen_1957_0_0[9] = get_internal_image(7745);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_restroomwomen_1957(int x, int y)
{
    return new (Active::pool.create()) RestroomWomen_1957(x, y);
}
static Image* images_enemyroller_1958_0_0[1];
static Direction direction_enemyroller_1958_0_0 = {0, 50, 50, 0, 1, images_enemyroller_1958_0_0, 1};
static Image* images_enemyroller_1958_0_8[1];
static Direction direction_enemyroller_1958_0_8 = {8, 50, 50, 0, 1, images_enemyroller_1958_0_8, 1};
static Image* images_enemyroller_1958_0_16[1];
static Direction direction_enemyroller_1958_0_16 = {16, 50, 50, 0, 1, images_enemyroller_1958_0_16, 1};
static Animation anim_enemyroller_1958_0 = {&direction_enemyroller_1958_0_0, &direction_enemyroller_1958_0_0, &direction_enemyroller_1958_0_0, &direction_enemyroller_1958_0_0, NULL, &direction_enemyroller_1958_0_8, &direction_enemyroller_1958_0_8, &direction_enemyroller_1958_0_8, &direction_enemyroller_1958_0_8, &direction_enemyroller_1958_0_8, &direction_enemyroller_1958_0_8, &direction_enemyroller_1958_0_8, NULL, &direction_enemyroller_1958_0_16, &direction_enemyroller_1958_0_16, &direction_enemyroller_1958_0_16, &direction_enemyroller_1958_0_16, &direction_enemyroller_1958_0_16, &direction_enemyroller_1958_0_16, &direction_enemyroller_1958_0_16, &direction_enemyroller_1958_0_16, &direction_enemyroller_1958_0_16, &direction_enemyroller_1958_0_16, &direction_enemyroller_1958_0_16, NULL, &direction_enemyroller_1958_0_0, &direction_enemyroller_1958_0_0, &direction_enemyroller_1958_0_0, &direction_enemyroller_1958_0_0, &direction_enemyroller_1958_0_0, &direction_enemyroller_1958_0_0, &direction_enemyroller_1958_0_0};
static Image* images_enemyroller_1958_1_0[12];
static Direction direction_enemyroller_1958_1_0 = {0, 50, 50, 0, -1, images_enemyroller_1958_1_0, 12};
static Image* images_enemyroller_1958_1_4[12];
static Direction direction_enemyroller_1958_1_4 = {4, 50, 50, 0, 1, images_enemyroller_1958_1_4, 12};
static Image* images_enemyroller_1958_1_8[12];
static Direction direction_enemyroller_1958_1_8 = {8, 50, 50, 0, 1, images_enemyroller_1958_1_8, 12};
static Image* images_enemyroller_1958_1_12[12];
static Direction direction_enemyroller_1958_1_12 = {12, 50, 50, 0, 1, images_enemyroller_1958_1_12, 12};
static Image* images_enemyroller_1958_1_16[12];
static Direction direction_enemyroller_1958_1_16 = {16, 50, 50, 0, -1, images_enemyroller_1958_1_16, 12};
static Animation anim_enemyroller_1958_1 = {&direction_enemyroller_1958_1_0, &direction_enemyroller_1958_1_0, NULL, &direction_enemyroller_1958_1_4, &direction_enemyroller_1958_1_4, &direction_enemyroller_1958_1_4, NULL, &direction_enemyroller_1958_1_8, &direction_enemyroller_1958_1_8, &direction_enemyroller_1958_1_8, NULL, &direction_enemyroller_1958_1_12, &direction_enemyroller_1958_1_12, &direction_enemyroller_1958_1_12, NULL, &direction_enemyroller_1958_1_16, &direction_enemyroller_1958_1_16, &direction_enemyroller_1958_1_16, &direction_enemyroller_1958_1_16, &direction_enemyroller_1958_1_16, &direction_enemyroller_1958_1_16, &direction_enemyroller_1958_1_16, &direction_enemyroller_1958_1_16, &direction_enemyroller_1958_1_16, NULL, &direction_enemyroller_1958_1_0, &direction_enemyroller_1958_1_0, &direction_enemyroller_1958_1_0, &direction_enemyroller_1958_1_0, &direction_enemyroller_1958_1_0, &direction_enemyroller_1958_1_0, &direction_enemyroller_1958_1_0};
static Image* images_enemyroller_1958_7_0[9];
static Direction direction_enemyroller_1958_7_0 = {0, 50, 50, 5, -1, images_enemyroller_1958_7_0, 9};
static Image* images_enemyroller_1958_7_4[9];
static Direction direction_enemyroller_1958_7_4 = {4, 50, 50, 0, 1, images_enemyroller_1958_7_4, 9};
static Image* images_enemyroller_1958_7_8[9];
static Direction direction_enemyroller_1958_7_8 = {8, 50, 50, 0, 1, images_enemyroller_1958_7_8, 9};
static Image* images_enemyroller_1958_7_16[9];
static Direction direction_enemyroller_1958_7_16 = {16, 50, 50, 5, -1, images_enemyroller_1958_7_16, 9};
static Animation anim_enemyroller_1958_7 = {&direction_enemyroller_1958_7_0, &direction_enemyroller_1958_7_0, NULL, &direction_enemyroller_1958_7_4, &direction_enemyroller_1958_7_4, &direction_enemyroller_1958_7_4, NULL, &direction_enemyroller_1958_7_8, &direction_enemyroller_1958_7_8, &direction_enemyroller_1958_7_8, &direction_enemyroller_1958_7_8, &direction_enemyroller_1958_7_8, NULL, &direction_enemyroller_1958_7_16, &direction_enemyroller_1958_7_16, &direction_enemyroller_1958_7_16, &direction_enemyroller_1958_7_16, &direction_enemyroller_1958_7_16, &direction_enemyroller_1958_7_16, &direction_enemyroller_1958_7_16, &direction_enemyroller_1958_7_16, &direction_enemyroller_1958_7_16, &direction_enemyroller_1958_7_16, &direction_enemyroller_1958_7_16, NULL, &direction_enemyroller_1958_7_0, &direction_enemyroller_1958_7_0, &direction_enemyroller_1958_7_0, &direction_enemyroller_1958_7_0, &direction_enemyroller_1958_7_0, &direction_enemyroller_1958_7_0, &direction_enemyroller_1958_7_0};
static Image* images_enemyroller_1958_8_0[1];
static Direction direction_enemyroller_1958_8_0 = {0, 50, 50, 0, -1, images_enemyroller_1958_8_0, 1};
static Image* images_enemyroller_1958_8_16[1];
static Direction direction_enemyroller_1958_8_16 = {16, 50, 50, 0, -1, images_enemyroller_1958_8_16, 1};
static Animation anim_enemyroller_1958_8 = {&direction_enemyroller_1958_8_0, &direction_enemyroller_1958_8_0, &direction_enemyroller_1958_8_0, &direction_enemyroller_1958_8_0, &direction_enemyroller_1958_8_0, &direction_enemyroller_1958_8_0, &direction_enemyroller_1958_8_0, &direction_enemyroller_1958_8_0, NULL, &direction_enemyroller_1958_8_16, &direction_enemyroller_1958_8_16, &direction_enemyroller_1958_8_16, &direction_enemyroller_1958_8_16, &direction_enemyroller_1958_8_16, &direction_enemyroller_1958_8_16, &direction_enemyroller_1958_8_16, &direction_enemyroller_1958_8_16, &direction_enemyroller_1958_8_16, &direction_enemyroller_1958_8_16, &direction_enemyroller_1958_8_16, &direction_enemyroller_1958_8_16, &direction_enemyroller_1958_8_16, &direction_enemyroller_1958_8_16, &direction_enemyroller_1958_8_16, NULL, &direction_enemyroller_1958_8_0, &direction_enemyroller_1958_8_0, &direction_enemyroller_1958_8_0, &direction_enemyroller_1958_8_0, &direction_enemyroller_1958_8_0, &direction_enemyroller_1958_8_0, &direction_enemyroller_1958_8_0};
static Image* images_enemyroller_1958_10_0[9];
static Direction direction_enemyroller_1958_10_0 = {0, 100, 100, 0, 1, images_enemyroller_1958_10_0, 9};
static Image* images_enemyroller_1958_10_4[9];
static Direction direction_enemyroller_1958_10_4 = {4, 50, 50, 0, 1, images_enemyroller_1958_10_4, 9};
static Image* images_enemyroller_1958_10_8[9];
static Direction direction_enemyroller_1958_10_8 = {8, 50, 50, 0, 1, images_enemyroller_1958_10_8, 9};
static Image* images_enemyroller_1958_10_12[9];
static Direction direction_enemyroller_1958_10_12 = {12, 50, 50, 0, 1, images_enemyroller_1958_10_12, 9};
static Image* images_enemyroller_1958_10_16[9];
static Direction direction_enemyroller_1958_10_16 = {16, 100, 100, 0, 1, images_enemyroller_1958_10_16, 9};
static Animation anim_enemyroller_1958_10 = {&direction_enemyroller_1958_10_0, &direction_enemyroller_1958_10_0, NULL, &direction_enemyroller_1958_10_4, &direction_enemyroller_1958_10_4, &direction_enemyroller_1958_10_4, NULL, &direction_enemyroller_1958_10_8, &direction_enemyroller_1958_10_8, &direction_enemyroller_1958_10_8, NULL, &direction_enemyroller_1958_10_12, &direction_enemyroller_1958_10_12, &direction_enemyroller_1958_10_12, NULL, &direction_enemyroller_1958_10_16, &direction_enemyroller_1958_10_16, &direction_enemyroller_1958_10_16, &direction_enemyroller_1958_10_16, &direction_enemyroller_1958_10_16, &direction_enemyroller_1958_10_16, &direction_enemyroller_1958_10_16, &direction_enemyroller_1958_10_16, &direction_enemyroller_1958_10_16, NULL, &direction_enemyroller_1958_10_0, &direction_enemyroller_1958_10_0, &direction_enemyroller_1958_10_0, &direction_enemyroller_1958_10_0, &direction_enemyroller_1958_10_0, &direction_enemyroller_1958_10_0, &direction_enemyroller_1958_10_0};
static Animation * anim_array_enemyroller_1958[11] = {&anim_enemyroller_1958_0, &anim_enemyroller_1958_1, NULL, NULL, NULL, NULL, NULL, &anim_enemyroller_1958_7, &anim_enemyroller_1958_8, NULL, &anim_enemyroller_1958_10};
static Animations anim_enemyroller_1958 = {11, &anim_array_enemyroller_1958[0]};
static bool anim_enemyroller_1958_initialized;
class EnemyRoller_1958 : public Active
{
public:
    EnemyRoller_1958(int x, int y) : Active(x, y, EnemyRoller_1958_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_Roller", 12);
#endif
        this->animations = &anim_enemyroller_1958;
        if (!anim_enemyroller_1958_initialized) {
            anim_enemyroller_1958_initialized = true;
            images_enemyroller_1958_0_0[0] = get_internal_image(2626);
            images_enemyroller_1958_0_8[0] = get_internal_image(84);
            images_enemyroller_1958_0_16[0] = get_internal_image(2627);
            images_enemyroller_1958_1_0[0] = get_internal_image(15857);
            images_enemyroller_1958_1_0[1] = get_internal_image(15847);
            images_enemyroller_1958_1_0[2] = get_internal_image(15856);
            images_enemyroller_1958_1_0[3] = get_internal_image(15848);
            images_enemyroller_1958_1_0[4] = get_internal_image(15857);
            images_enemyroller_1958_1_0[5] = get_internal_image(15851);
            images_enemyroller_1958_1_0[6] = get_internal_image(2626);
            images_enemyroller_1958_1_0[7] = get_internal_image(15849);
            images_enemyroller_1958_1_0[8] = get_internal_image(15850);
            images_enemyroller_1958_1_0[9] = get_internal_image(15852);
            images_enemyroller_1958_1_0[10] = get_internal_image(2626);
            images_enemyroller_1958_1_0[11] = get_internal_image(15853);
            images_enemyroller_1958_1_4[0] = get_internal_image(163);
            images_enemyroller_1958_1_4[1] = get_internal_image(163);
            images_enemyroller_1958_1_4[2] = get_internal_image(163);
            images_enemyroller_1958_1_4[3] = get_internal_image(163);
            images_enemyroller_1958_1_4[4] = get_internal_image(163);
            images_enemyroller_1958_1_4[5] = get_internal_image(163);
            images_enemyroller_1958_1_4[6] = get_internal_image(163);
            images_enemyroller_1958_1_4[7] = get_internal_image(163);
            images_enemyroller_1958_1_4[8] = get_internal_image(163);
            images_enemyroller_1958_1_4[9] = get_internal_image(163);
            images_enemyroller_1958_1_4[10] = get_internal_image(163);
            images_enemyroller_1958_1_4[11] = get_internal_image(163);
            images_enemyroller_1958_1_8[0] = get_internal_image(84);
            images_enemyroller_1958_1_8[1] = get_internal_image(84);
            images_enemyroller_1958_1_8[2] = get_internal_image(84);
            images_enemyroller_1958_1_8[3] = get_internal_image(84);
            images_enemyroller_1958_1_8[4] = get_internal_image(84);
            images_enemyroller_1958_1_8[5] = get_internal_image(84);
            images_enemyroller_1958_1_8[6] = get_internal_image(84);
            images_enemyroller_1958_1_8[7] = get_internal_image(84);
            images_enemyroller_1958_1_8[8] = get_internal_image(84);
            images_enemyroller_1958_1_8[9] = get_internal_image(84);
            images_enemyroller_1958_1_8[10] = get_internal_image(84);
            images_enemyroller_1958_1_8[11] = get_internal_image(84);
            images_enemyroller_1958_1_12[0] = get_internal_image(85);
            images_enemyroller_1958_1_12[1] = get_internal_image(85);
            images_enemyroller_1958_1_12[2] = get_internal_image(85);
            images_enemyroller_1958_1_12[3] = get_internal_image(85);
            images_enemyroller_1958_1_12[4] = get_internal_image(85);
            images_enemyroller_1958_1_12[5] = get_internal_image(85);
            images_enemyroller_1958_1_12[6] = get_internal_image(85);
            images_enemyroller_1958_1_12[7] = get_internal_image(85);
            images_enemyroller_1958_1_12[8] = get_internal_image(85);
            images_enemyroller_1958_1_12[9] = get_internal_image(85);
            images_enemyroller_1958_1_12[10] = get_internal_image(85);
            images_enemyroller_1958_1_12[11] = get_internal_image(85);
            images_enemyroller_1958_1_16[0] = get_internal_image(15854);
            images_enemyroller_1958_1_16[1] = get_internal_image(15855);
            images_enemyroller_1958_1_16[2] = get_internal_image(15858);
            images_enemyroller_1958_1_16[3] = get_internal_image(15859);
            images_enemyroller_1958_1_16[4] = get_internal_image(15854);
            images_enemyroller_1958_1_16[5] = get_internal_image(15860);
            images_enemyroller_1958_1_16[6] = get_internal_image(2627);
            images_enemyroller_1958_1_16[7] = get_internal_image(15861);
            images_enemyroller_1958_1_16[8] = get_internal_image(15862);
            images_enemyroller_1958_1_16[9] = get_internal_image(15863);
            images_enemyroller_1958_1_16[10] = get_internal_image(2627);
            images_enemyroller_1958_1_16[11] = get_internal_image(15864);
            images_enemyroller_1958_7_0[0] = get_internal_image(15866);
            images_enemyroller_1958_7_0[1] = get_internal_image(15867);
            images_enemyroller_1958_7_0[2] = get_internal_image(15846);
            images_enemyroller_1958_7_0[3] = get_internal_image(2626);
            images_enemyroller_1958_7_0[4] = get_internal_image(15842);
            images_enemyroller_1958_7_0[5] = get_internal_image(15843);
            images_enemyroller_1958_7_0[6] = get_internal_image(15844);
            images_enemyroller_1958_7_0[7] = get_internal_image(15845);
            images_enemyroller_1958_7_0[8] = get_internal_image(15869);
            images_enemyroller_1958_7_4[0] = get_internal_image(163);
            images_enemyroller_1958_7_4[1] = get_internal_image(163);
            images_enemyroller_1958_7_4[2] = get_internal_image(163);
            images_enemyroller_1958_7_4[3] = get_internal_image(163);
            images_enemyroller_1958_7_4[4] = get_internal_image(163);
            images_enemyroller_1958_7_4[5] = get_internal_image(163);
            images_enemyroller_1958_7_4[6] = get_internal_image(163);
            images_enemyroller_1958_7_4[7] = get_internal_image(163);
            images_enemyroller_1958_7_4[8] = get_internal_image(163);
            images_enemyroller_1958_7_8[0] = get_internal_image(84);
            images_enemyroller_1958_7_8[1] = get_internal_image(84);
            images_enemyroller_1958_7_8[2] = get_internal_image(84);
            images_enemyroller_1958_7_8[3] = get_internal_image(84);
            images_enemyroller_1958_7_8[4] = get_internal_image(84);
            images_enemyroller_1958_7_8[5] = get_internal_image(84);
            images_enemyroller_1958_7_8[6] = get_internal_image(84);
            images_enemyroller_1958_7_8[7] = get_internal_image(84);
            images_enemyroller_1958_7_8[8] = get_internal_image(84);
            images_enemyroller_1958_7_16[0] = get_internal_image(15865);
            images_enemyroller_1958_7_16[1] = get_internal_image(15868);
            images_enemyroller_1958_7_16[2] = get_internal_image(15870);
            images_enemyroller_1958_7_16[3] = get_internal_image(2627);
            images_enemyroller_1958_7_16[4] = get_internal_image(15871);
            images_enemyroller_1958_7_16[5] = get_internal_image(15872);
            images_enemyroller_1958_7_16[6] = get_internal_image(15873);
            images_enemyroller_1958_7_16[7] = get_internal_image(15874);
            images_enemyroller_1958_7_16[8] = get_internal_image(15875);
            images_enemyroller_1958_8_0[0] = get_internal_image(2340);
            images_enemyroller_1958_8_16[0] = get_internal_image(2513);
            images_enemyroller_1958_10_0[0] = get_internal_image(15866);
            images_enemyroller_1958_10_0[1] = get_internal_image(15867);
            images_enemyroller_1958_10_0[2] = get_internal_image(15846);
            images_enemyroller_1958_10_0[3] = get_internal_image(15829);
            images_enemyroller_1958_10_0[4] = get_internal_image(15866);
            images_enemyroller_1958_10_0[5] = get_internal_image(15867);
            images_enemyroller_1958_10_0[6] = get_internal_image(15846);
            images_enemyroller_1958_10_0[7] = get_internal_image(15829);
            images_enemyroller_1958_10_0[8] = get_internal_image(2626);
            images_enemyroller_1958_10_4[0] = get_internal_image(163);
            images_enemyroller_1958_10_4[1] = get_internal_image(163);
            images_enemyroller_1958_10_4[2] = get_internal_image(163);
            images_enemyroller_1958_10_4[3] = get_internal_image(163);
            images_enemyroller_1958_10_4[4] = get_internal_image(163);
            images_enemyroller_1958_10_4[5] = get_internal_image(163);
            images_enemyroller_1958_10_4[6] = get_internal_image(163);
            images_enemyroller_1958_10_4[7] = get_internal_image(163);
            images_enemyroller_1958_10_4[8] = get_internal_image(163);
            images_enemyroller_1958_10_8[0] = get_internal_image(84);
            images_enemyroller_1958_10_8[1] = get_internal_image(84);
            images_enemyroller_1958_10_8[2] = get_internal_image(84);
            images_enemyroller_1958_10_8[3] = get_internal_image(84);
            images_enemyroller_1958_10_8[4] = get_internal_image(84);
            images_enemyroller_1958_10_8[5] = get_internal_image(84);
            images_enemyroller_1958_10_8[6] = get_internal_image(84);
            images_enemyroller_1958_10_8[7] = get_internal_image(84);
            images_enemyroller_1958_10_8[8] = get_internal_image(84);
            images_enemyroller_1958_10_12[0] = get_internal_image(85);
            images_enemyroller_1958_10_12[1] = get_internal_image(85);
            images_enemyroller_1958_10_12[2] = get_internal_image(85);
            images_enemyroller_1958_10_12[3] = get_internal_image(85);
            images_enemyroller_1958_10_12[4] = get_internal_image(85);
            images_enemyroller_1958_10_12[5] = get_internal_image(85);
            images_enemyroller_1958_10_12[6] = get_internal_image(85);
            images_enemyroller_1958_10_12[7] = get_internal_image(85);
            images_enemyroller_1958_10_12[8] = get_internal_image(85);
            images_enemyroller_1958_10_16[0] = get_internal_image(15865);
            images_enemyroller_1958_10_16[1] = get_internal_image(15868);
            images_enemyroller_1958_10_16[2] = get_internal_image(15870);
            images_enemyroller_1958_10_16[3] = get_internal_image(14415);
            images_enemyroller_1958_10_16[4] = get_internal_image(15865);
            images_enemyroller_1958_10_16[5] = get_internal_image(15868);
            images_enemyroller_1958_10_16[6] = get_internal_image(15870);
            images_enemyroller_1958_10_16[7] = get_internal_image(14415);
            images_enemyroller_1958_10_16[8] = get_internal_image(2627);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(16);
        create_alterables();
        alterables->values.set(0, 5);
        alterables->values.set(11, -1);
    }
};
FrameObject * create_enemyroller_1958(int x, int y)
{
    return new (Active::pool.create()) EnemyRoller_1958(x, y);
}
static Image* images_discolight_1959_0_0[1];
static Direction direction_discolight_1959_0_0 = {0, 50, 50, 0, 1, images_discolight_1959_0_0, 1};
static Animation anim_discolight_1959_0 = {&direction_discolight_1959_0_0, &direction_discolight_1959_0_0, &direction_discolight_1959_0_0, &direction_discolight_1959_0_0, &direction_discolight_1959_0_0, &direction_discolight_1959_0_0, &direction_discolight_1959_0_0, &direction_discolight_1959_0_0, &direction_discolight_1959_0_0, &direction_discolight_1959_0_0, &direction_discolight_1959_0_0, &direction_discolight_1959_0_0, &direction_discolight_1959_0_0, &direction_discolight_1959_0_0, &direction_discolight_1959_0_0, &direction_discolight_1959_0_0, NULL, &direction_discolight_1959_0_0, &direction_discolight_1959_0_0, &direction_discolight_1959_0_0, &direction_discolight_1959_0_0, &direction_discolight_1959_0_0, &direction_discolight_1959_0_0, &direction_discolight_1959_0_0, &direction_discolight_1959_0_0, &direction_discolight_1959_0_0, &direction_discolight_1959_0_0, &direction_discolight_1959_0_0, &direction_discolight_1959_0_0, &direction_discolight_1959_0_0, &direction_discolight_1959_0_0, &direction_discolight_1959_0_0};
static Animation * anim_array_discolight_1959[1] = {&anim_discolight_1959_0};
static Animations anim_discolight_1959 = {1, &anim_array_discolight_1959[0]};
static bool anim_discolight_1959_initialized;
class DiscoLight_1959 : public Active
{
public:
    DiscoLight_1959(int x, int y) : Active(x, y, DiscoLight_1959_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("DiscoLight", 10);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        this->animations = &anim_discolight_1959;
        if (!anim_discolight_1959_initialized) {
            anim_discolight_1959_initialized = true;
            images_discolight_1959_0_0[0] = get_internal_image(7334);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        set_shader(Render::SUBTRACT);
        create_alterables();
    }
};
FrameObject * create_discolight_1959(int x, int y)
{
    return new (Active::pool.create()) DiscoLight_1959(x, y);
}
static Image* images_layer0loop4_1960_0_0[1];
static Direction direction_layer0loop4_1960_0_0 = {0, 50, 50, 0, 1, images_layer0loop4_1960_0_0, 1};
static Animation anim_layer0loop4_1960_0 = {&direction_layer0loop4_1960_0_0, &direction_layer0loop4_1960_0_0, &direction_layer0loop4_1960_0_0, &direction_layer0loop4_1960_0_0, &direction_layer0loop4_1960_0_0, &direction_layer0loop4_1960_0_0, &direction_layer0loop4_1960_0_0, &direction_layer0loop4_1960_0_0, &direction_layer0loop4_1960_0_0, &direction_layer0loop4_1960_0_0, &direction_layer0loop4_1960_0_0, &direction_layer0loop4_1960_0_0, &direction_layer0loop4_1960_0_0, &direction_layer0loop4_1960_0_0, &direction_layer0loop4_1960_0_0, &direction_layer0loop4_1960_0_0, NULL, &direction_layer0loop4_1960_0_0, &direction_layer0loop4_1960_0_0, &direction_layer0loop4_1960_0_0, &direction_layer0loop4_1960_0_0, &direction_layer0loop4_1960_0_0, &direction_layer0loop4_1960_0_0, &direction_layer0loop4_1960_0_0, &direction_layer0loop4_1960_0_0, &direction_layer0loop4_1960_0_0, &direction_layer0loop4_1960_0_0, &direction_layer0loop4_1960_0_0, &direction_layer0loop4_1960_0_0, &direction_layer0loop4_1960_0_0, &direction_layer0loop4_1960_0_0, &direction_layer0loop4_1960_0_0};
static Animation * anim_array_layer0loop4_1960[1] = {&anim_layer0loop4_1960_0};
static Animations anim_layer0loop4_1960 = {1, &anim_array_layer0loop4_1960[0]};
static bool anim_layer0loop4_1960_initialized;
class Layer0Loop4_1960 : public Active
{
public:
    Layer0Loop4_1960(int x, int y) : Active(x, y, Layer0Loop4_1960_type)
    {
        // qualifiers: 14, 17
#ifndef NDEBUG
        name = std::string("Layer0_Loop 4", 13);
#endif
        this->animations = &anim_layer0loop4_1960;
        if (!anim_layer0loop4_1960_initialized) {
            anim_layer0loop4_1960_initialized = true;
            images_layer0loop4_1960_0_0[0] = get_internal_image(7170);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_layer0loop4_1960(int x, int y)
{
    return new (Active::pool.create()) Layer0Loop4_1960(x, y);
}
static Image* images_layer0loop5_1961_0_0[1];
static Direction direction_layer0loop5_1961_0_0 = {0, 50, 50, 0, 1, images_layer0loop5_1961_0_0, 1};
static Animation anim_layer0loop5_1961_0 = {&direction_layer0loop5_1961_0_0, &direction_layer0loop5_1961_0_0, &direction_layer0loop5_1961_0_0, &direction_layer0loop5_1961_0_0, &direction_layer0loop5_1961_0_0, &direction_layer0loop5_1961_0_0, &direction_layer0loop5_1961_0_0, &direction_layer0loop5_1961_0_0, &direction_layer0loop5_1961_0_0, &direction_layer0loop5_1961_0_0, &direction_layer0loop5_1961_0_0, &direction_layer0loop5_1961_0_0, &direction_layer0loop5_1961_0_0, &direction_layer0loop5_1961_0_0, &direction_layer0loop5_1961_0_0, &direction_layer0loop5_1961_0_0, NULL, &direction_layer0loop5_1961_0_0, &direction_layer0loop5_1961_0_0, &direction_layer0loop5_1961_0_0, &direction_layer0loop5_1961_0_0, &direction_layer0loop5_1961_0_0, &direction_layer0loop5_1961_0_0, &direction_layer0loop5_1961_0_0, &direction_layer0loop5_1961_0_0, &direction_layer0loop5_1961_0_0, &direction_layer0loop5_1961_0_0, &direction_layer0loop5_1961_0_0, &direction_layer0loop5_1961_0_0, &direction_layer0loop5_1961_0_0, &direction_layer0loop5_1961_0_0, &direction_layer0loop5_1961_0_0};
static Animation * anim_array_layer0loop5_1961[1] = {&anim_layer0loop5_1961_0};
static Animations anim_layer0loop5_1961 = {1, &anim_array_layer0loop5_1961[0]};
static bool anim_layer0loop5_1961_initialized;
class Layer0Loop5_1961 : public Active
{
public:
    Layer0Loop5_1961(int x, int y) : Active(x, y, Layer0Loop5_1961_type)
    {
        // qualifiers: 14, 17
#ifndef NDEBUG
        name = std::string("Layer0_Loop 5", 13);
#endif
        this->animations = &anim_layer0loop5_1961;
        if (!anim_layer0loop5_1961_initialized) {
            anim_layer0loop5_1961_initialized = true;
            images_layer0loop5_1961_0_0[0] = get_internal_image(7101);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_layer0loop5_1961(int x, int y)
{
    return new (Active::pool.create()) Layer0Loop5_1961(x, y);
}
static Image* images_enemyballoon_1962_0_0[3];
static Direction direction_enemyballoon_1962_0_0 = {0, 50, 50, 0, -1, images_enemyballoon_1962_0_0, 3};
static Animation anim_enemyballoon_1962_0 = {&direction_enemyballoon_1962_0_0, &direction_enemyballoon_1962_0_0, &direction_enemyballoon_1962_0_0, &direction_enemyballoon_1962_0_0, &direction_enemyballoon_1962_0_0, &direction_enemyballoon_1962_0_0, &direction_enemyballoon_1962_0_0, &direction_enemyballoon_1962_0_0, &direction_enemyballoon_1962_0_0, &direction_enemyballoon_1962_0_0, &direction_enemyballoon_1962_0_0, &direction_enemyballoon_1962_0_0, &direction_enemyballoon_1962_0_0, &direction_enemyballoon_1962_0_0, &direction_enemyballoon_1962_0_0, &direction_enemyballoon_1962_0_0, NULL, &direction_enemyballoon_1962_0_0, &direction_enemyballoon_1962_0_0, &direction_enemyballoon_1962_0_0, &direction_enemyballoon_1962_0_0, &direction_enemyballoon_1962_0_0, &direction_enemyballoon_1962_0_0, &direction_enemyballoon_1962_0_0, &direction_enemyballoon_1962_0_0, &direction_enemyballoon_1962_0_0, &direction_enemyballoon_1962_0_0, &direction_enemyballoon_1962_0_0, &direction_enemyballoon_1962_0_0, &direction_enemyballoon_1962_0_0, &direction_enemyballoon_1962_0_0, &direction_enemyballoon_1962_0_0};
static Image* images_enemyballoon_1962_8_0[3];
static Direction direction_enemyballoon_1962_8_0 = {0, 50, 50, 0, -1, images_enemyballoon_1962_8_0, 3};
static Animation anim_enemyballoon_1962_8 = {&direction_enemyballoon_1962_8_0, &direction_enemyballoon_1962_8_0, &direction_enemyballoon_1962_8_0, &direction_enemyballoon_1962_8_0, &direction_enemyballoon_1962_8_0, &direction_enemyballoon_1962_8_0, &direction_enemyballoon_1962_8_0, &direction_enemyballoon_1962_8_0, &direction_enemyballoon_1962_8_0, &direction_enemyballoon_1962_8_0, &direction_enemyballoon_1962_8_0, &direction_enemyballoon_1962_8_0, &direction_enemyballoon_1962_8_0, &direction_enemyballoon_1962_8_0, &direction_enemyballoon_1962_8_0, &direction_enemyballoon_1962_8_0, NULL, &direction_enemyballoon_1962_8_0, &direction_enemyballoon_1962_8_0, &direction_enemyballoon_1962_8_0, &direction_enemyballoon_1962_8_0, &direction_enemyballoon_1962_8_0, &direction_enemyballoon_1962_8_0, &direction_enemyballoon_1962_8_0, &direction_enemyballoon_1962_8_0, &direction_enemyballoon_1962_8_0, &direction_enemyballoon_1962_8_0, &direction_enemyballoon_1962_8_0, &direction_enemyballoon_1962_8_0, &direction_enemyballoon_1962_8_0, &direction_enemyballoon_1962_8_0, &direction_enemyballoon_1962_8_0};
static Animation * anim_array_enemyballoon_1962[9] = {&anim_enemyballoon_1962_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemyballoon_1962_8};
static Animations anim_enemyballoon_1962 = {9, &anim_array_enemyballoon_1962[0]};
static bool anim_enemyballoon_1962_initialized;
class EnemyBalloon_1962 : public Active
{
public:
    EnemyBalloon_1962(int x, int y) : Active(x, y, EnemyBalloon_1962_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_Balloon", 13);
#endif
        this->animations = &anim_enemyballoon_1962;
        if (!anim_enemyballoon_1962_initialized) {
            anim_enemyballoon_1962_initialized = true;
            images_enemyballoon_1962_0_0[0] = get_internal_image(1462);
            images_enemyballoon_1962_0_0[1] = get_internal_image(1137);
            images_enemyballoon_1962_0_0[2] = get_internal_image(1249);
            images_enemyballoon_1962_8_0[0] = get_internal_image(2986);
            images_enemyballoon_1962_8_0[1] = get_internal_image(3230);
            images_enemyballoon_1962_8_0[2] = get_internal_image(2320);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 1);
    }
};
FrameObject * create_enemyballoon_1962(int x, int y)
{
    return new (Active::pool.create()) EnemyBalloon_1962(x, y);
}
static Image* images_objectwastebin_1963_0_0[1];
static Direction direction_objectwastebin_1963_0_0 = {0, 50, 50, 0, 1, images_objectwastebin_1963_0_0, 1};
static Image* images_objectwastebin_1963_0_8[1];
static Direction direction_objectwastebin_1963_0_8 = {8, 50, 50, 0, 1, images_objectwastebin_1963_0_8, 1};
static Animation anim_objectwastebin_1963_0 = {&direction_objectwastebin_1963_0_0, &direction_objectwastebin_1963_0_0, &direction_objectwastebin_1963_0_0, &direction_objectwastebin_1963_0_0, NULL, &direction_objectwastebin_1963_0_8, &direction_objectwastebin_1963_0_8, &direction_objectwastebin_1963_0_8, &direction_objectwastebin_1963_0_8, &direction_objectwastebin_1963_0_8, &direction_objectwastebin_1963_0_8, &direction_objectwastebin_1963_0_8, &direction_objectwastebin_1963_0_8, &direction_objectwastebin_1963_0_8, &direction_objectwastebin_1963_0_8, &direction_objectwastebin_1963_0_8, &direction_objectwastebin_1963_0_8, &direction_objectwastebin_1963_0_8, &direction_objectwastebin_1963_0_8, &direction_objectwastebin_1963_0_8, NULL, &direction_objectwastebin_1963_0_0, &direction_objectwastebin_1963_0_0, &direction_objectwastebin_1963_0_0, &direction_objectwastebin_1963_0_0, &direction_objectwastebin_1963_0_0, &direction_objectwastebin_1963_0_0, &direction_objectwastebin_1963_0_0, &direction_objectwastebin_1963_0_0, &direction_objectwastebin_1963_0_0, &direction_objectwastebin_1963_0_0, &direction_objectwastebin_1963_0_0};
static Animation * anim_array_objectwastebin_1963[1] = {&anim_objectwastebin_1963_0};
static Animations anim_objectwastebin_1963 = {1, &anim_array_objectwastebin_1963[0]};
static bool anim_objectwastebin_1963_initialized;
class ObjectWasteBin_1963 : public Active
{
public:
    ObjectWasteBin_1963(int x, int y) : Active(x, y, ObjectWasteBin_1963_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Object_WasteBin", 15);
#endif
        this->animations = &anim_objectwastebin_1963;
        if (!anim_objectwastebin_1963_initialized) {
            anim_objectwastebin_1963_initialized = true;
            images_objectwastebin_1963_0_0[0] = get_internal_image(5177);
            images_objectwastebin_1963_0_8[0] = get_internal_image(11393);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 1);
    }
};
FrameObject * create_objectwastebin_1963(int x, int y)
{
    return new (Active::pool.create()) ObjectWasteBin_1963(x, y);
}
static Image* images_escalatorfront1_1964_0_0[8];
static Direction direction_escalatorfront1_1964_0_0 = {0, 100, 100, 0, -1, images_escalatorfront1_1964_0_0, 8};
static Image* images_escalatorfront1_1964_0_16[8];
static Direction direction_escalatorfront1_1964_0_16 = {16, 100, 100, 0, -1, images_escalatorfront1_1964_0_16, 8};
static Animation anim_escalatorfront1_1964_0 = {&direction_escalatorfront1_1964_0_0, &direction_escalatorfront1_1964_0_0, &direction_escalatorfront1_1964_0_0, &direction_escalatorfront1_1964_0_0, &direction_escalatorfront1_1964_0_0, &direction_escalatorfront1_1964_0_0, &direction_escalatorfront1_1964_0_0, &direction_escalatorfront1_1964_0_0, NULL, &direction_escalatorfront1_1964_0_16, &direction_escalatorfront1_1964_0_16, &direction_escalatorfront1_1964_0_16, &direction_escalatorfront1_1964_0_16, &direction_escalatorfront1_1964_0_16, &direction_escalatorfront1_1964_0_16, &direction_escalatorfront1_1964_0_16, &direction_escalatorfront1_1964_0_16, &direction_escalatorfront1_1964_0_16, &direction_escalatorfront1_1964_0_16, &direction_escalatorfront1_1964_0_16, &direction_escalatorfront1_1964_0_16, &direction_escalatorfront1_1964_0_16, &direction_escalatorfront1_1964_0_16, &direction_escalatorfront1_1964_0_16, NULL, &direction_escalatorfront1_1964_0_0, &direction_escalatorfront1_1964_0_0, &direction_escalatorfront1_1964_0_0, &direction_escalatorfront1_1964_0_0, &direction_escalatorfront1_1964_0_0, &direction_escalatorfront1_1964_0_0, &direction_escalatorfront1_1964_0_0};
static Animation * anim_array_escalatorfront1_1964[1] = {&anim_escalatorfront1_1964_0};
static Animations anim_escalatorfront1_1964 = {1, &anim_array_escalatorfront1_1964[0]};
static bool anim_escalatorfront1_1964_initialized;
class EscalatorFront1_1964 : public Active
{
public:
    EscalatorFront1_1964(int x, int y) : Active(x, y, EscalatorFront1_1964_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("EscalatorFront 1", 16);
#endif
        this->animations = &anim_escalatorfront1_1964;
        if (!anim_escalatorfront1_1964_initialized) {
            anim_escalatorfront1_1964_initialized = true;
            images_escalatorfront1_1964_0_0[0] = get_internal_image(7870);
            images_escalatorfront1_1964_0_0[1] = get_internal_image(7872);
            images_escalatorfront1_1964_0_0[2] = get_internal_image(8355);
            images_escalatorfront1_1964_0_0[3] = get_internal_image(8356);
            images_escalatorfront1_1964_0_0[4] = get_internal_image(8357);
            images_escalatorfront1_1964_0_0[5] = get_internal_image(8358);
            images_escalatorfront1_1964_0_0[6] = get_internal_image(8359);
            images_escalatorfront1_1964_0_0[7] = get_internal_image(8354);
            images_escalatorfront1_1964_0_16[0] = get_internal_image(8354);
            images_escalatorfront1_1964_0_16[1] = get_internal_image(8359);
            images_escalatorfront1_1964_0_16[2] = get_internal_image(8358);
            images_escalatorfront1_1964_0_16[3] = get_internal_image(8357);
            images_escalatorfront1_1964_0_16[4] = get_internal_image(8356);
            images_escalatorfront1_1964_0_16[5] = get_internal_image(8355);
            images_escalatorfront1_1964_0_16[6] = get_internal_image(7872);
            images_escalatorfront1_1964_0_16[7] = get_internal_image(7870);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_escalatorfront1_1964(int x, int y)
{
    return new (Active::pool.create()) EscalatorFront1_1964(x, y);
}
static Image* images_escalatorfront2_1965_0_0[8];
static Direction direction_escalatorfront2_1965_0_0 = {0, 100, 100, 0, -1, images_escalatorfront2_1965_0_0, 8};
static Image* images_escalatorfront2_1965_0_16[8];
static Direction direction_escalatorfront2_1965_0_16 = {16, 100, 100, 0, -1, images_escalatorfront2_1965_0_16, 8};
static Animation anim_escalatorfront2_1965_0 = {&direction_escalatorfront2_1965_0_0, &direction_escalatorfront2_1965_0_0, &direction_escalatorfront2_1965_0_0, &direction_escalatorfront2_1965_0_0, &direction_escalatorfront2_1965_0_0, &direction_escalatorfront2_1965_0_0, &direction_escalatorfront2_1965_0_0, &direction_escalatorfront2_1965_0_0, NULL, &direction_escalatorfront2_1965_0_16, &direction_escalatorfront2_1965_0_16, &direction_escalatorfront2_1965_0_16, &direction_escalatorfront2_1965_0_16, &direction_escalatorfront2_1965_0_16, &direction_escalatorfront2_1965_0_16, &direction_escalatorfront2_1965_0_16, &direction_escalatorfront2_1965_0_16, &direction_escalatorfront2_1965_0_16, &direction_escalatorfront2_1965_0_16, &direction_escalatorfront2_1965_0_16, &direction_escalatorfront2_1965_0_16, &direction_escalatorfront2_1965_0_16, &direction_escalatorfront2_1965_0_16, &direction_escalatorfront2_1965_0_16, NULL, &direction_escalatorfront2_1965_0_0, &direction_escalatorfront2_1965_0_0, &direction_escalatorfront2_1965_0_0, &direction_escalatorfront2_1965_0_0, &direction_escalatorfront2_1965_0_0, &direction_escalatorfront2_1965_0_0, &direction_escalatorfront2_1965_0_0};
static Animation * anim_array_escalatorfront2_1965[1] = {&anim_escalatorfront2_1965_0};
static Animations anim_escalatorfront2_1965 = {1, &anim_array_escalatorfront2_1965[0]};
static bool anim_escalatorfront2_1965_initialized;
class EscalatorFront2_1965 : public Active
{
public:
    EscalatorFront2_1965(int x, int y) : Active(x, y, EscalatorFront2_1965_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("EscalatorFront 2", 16);
#endif
        this->animations = &anim_escalatorfront2_1965;
        if (!anim_escalatorfront2_1965_initialized) {
            anim_escalatorfront2_1965_initialized = true;
            images_escalatorfront2_1965_0_0[0] = get_internal_image(7871);
            images_escalatorfront2_1965_0_0[1] = get_internal_image(8361);
            images_escalatorfront2_1965_0_0[2] = get_internal_image(8935);
            images_escalatorfront2_1965_0_0[3] = get_internal_image(8936);
            images_escalatorfront2_1965_0_0[4] = get_internal_image(8937);
            images_escalatorfront2_1965_0_0[5] = get_internal_image(10222);
            images_escalatorfront2_1965_0_0[6] = get_internal_image(10223);
            images_escalatorfront2_1965_0_0[7] = get_internal_image(11562);
            images_escalatorfront2_1965_0_16[0] = get_internal_image(11562);
            images_escalatorfront2_1965_0_16[1] = get_internal_image(10223);
            images_escalatorfront2_1965_0_16[2] = get_internal_image(10222);
            images_escalatorfront2_1965_0_16[3] = get_internal_image(8937);
            images_escalatorfront2_1965_0_16[4] = get_internal_image(8936);
            images_escalatorfront2_1965_0_16[5] = get_internal_image(8935);
            images_escalatorfront2_1965_0_16[6] = get_internal_image(8361);
            images_escalatorfront2_1965_0_16[7] = get_internal_image(7871);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        set_direction(16);
        create_alterables();
    }
};
FrameObject * create_escalatorfront2_1965(int x, int y)
{
    return new (Active::pool.create()) EscalatorFront2_1965(x, y);
}
static Image* images_escalatorleft_1966_0_0[1];
static Direction direction_escalatorleft_1966_0_0 = {0, 50, 50, 0, 1, images_escalatorleft_1966_0_0, 1};
static Animation anim_escalatorleft_1966_0 = {&direction_escalatorleft_1966_0_0, &direction_escalatorleft_1966_0_0, &direction_escalatorleft_1966_0_0, &direction_escalatorleft_1966_0_0, &direction_escalatorleft_1966_0_0, &direction_escalatorleft_1966_0_0, &direction_escalatorleft_1966_0_0, &direction_escalatorleft_1966_0_0, &direction_escalatorleft_1966_0_0, &direction_escalatorleft_1966_0_0, &direction_escalatorleft_1966_0_0, &direction_escalatorleft_1966_0_0, &direction_escalatorleft_1966_0_0, &direction_escalatorleft_1966_0_0, &direction_escalatorleft_1966_0_0, &direction_escalatorleft_1966_0_0, NULL, &direction_escalatorleft_1966_0_0, &direction_escalatorleft_1966_0_0, &direction_escalatorleft_1966_0_0, &direction_escalatorleft_1966_0_0, &direction_escalatorleft_1966_0_0, &direction_escalatorleft_1966_0_0, &direction_escalatorleft_1966_0_0, &direction_escalatorleft_1966_0_0, &direction_escalatorleft_1966_0_0, &direction_escalatorleft_1966_0_0, &direction_escalatorleft_1966_0_0, &direction_escalatorleft_1966_0_0, &direction_escalatorleft_1966_0_0, &direction_escalatorleft_1966_0_0, &direction_escalatorleft_1966_0_0};
static Animation * anim_array_escalatorleft_1966[1] = {&anim_escalatorleft_1966_0};
static Animations anim_escalatorleft_1966 = {1, &anim_array_escalatorleft_1966[0]};
static bool anim_escalatorleft_1966_initialized;
class EscalatorLeft_1966 : public Active
{
public:
    EscalatorLeft_1966(int x, int y) : Active(x, y, EscalatorLeft_1966_type)
    {
        // qualifiers: 15, 16
#ifndef NDEBUG
        name = std::string("Escalator_Left", 14);
#endif
        set_visible(false);
        this->animations = &anim_escalatorleft_1966;
        if (!anim_escalatorleft_1966_initialized) {
            anim_escalatorleft_1966_initialized = true;
            images_escalatorleft_1966_0_0[0] = get_internal_image(1485);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(3, 1);
    }
};
FrameObject * create_escalatorleft_1966(int x, int y)
{
    return new (Active::pool.create()) EscalatorLeft_1966(x, y);
}
static Image* images_fountainfront_1967_0_0[16];
static Direction direction_fountainfront_1967_0_0 = {0, 14, 14, 0, -1, images_fountainfront_1967_0_0, 16};
static Animation anim_fountainfront_1967_0 = {&direction_fountainfront_1967_0_0, &direction_fountainfront_1967_0_0, &direction_fountainfront_1967_0_0, &direction_fountainfront_1967_0_0, &direction_fountainfront_1967_0_0, &direction_fountainfront_1967_0_0, &direction_fountainfront_1967_0_0, &direction_fountainfront_1967_0_0, &direction_fountainfront_1967_0_0, &direction_fountainfront_1967_0_0, &direction_fountainfront_1967_0_0, &direction_fountainfront_1967_0_0, &direction_fountainfront_1967_0_0, &direction_fountainfront_1967_0_0, &direction_fountainfront_1967_0_0, &direction_fountainfront_1967_0_0, NULL, &direction_fountainfront_1967_0_0, &direction_fountainfront_1967_0_0, &direction_fountainfront_1967_0_0, &direction_fountainfront_1967_0_0, &direction_fountainfront_1967_0_0, &direction_fountainfront_1967_0_0, &direction_fountainfront_1967_0_0, &direction_fountainfront_1967_0_0, &direction_fountainfront_1967_0_0, &direction_fountainfront_1967_0_0, &direction_fountainfront_1967_0_0, &direction_fountainfront_1967_0_0, &direction_fountainfront_1967_0_0, &direction_fountainfront_1967_0_0, &direction_fountainfront_1967_0_0};
static Animation * anim_array_fountainfront_1967[1] = {&anim_fountainfront_1967_0};
static Animations anim_fountainfront_1967 = {1, &anim_array_fountainfront_1967[0]};
static bool anim_fountainfront_1967_initialized;
class FountainFront_1967 : public Active
{
public:
    FountainFront_1967(int x, int y) : Active(x, y, FountainFront_1967_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Fountain_front", 14);
#endif
        this->animations = &anim_fountainfront_1967;
        if (!anim_fountainfront_1967_initialized) {
            anim_fountainfront_1967_initialized = true;
            images_fountainfront_1967_0_0[0] = get_internal_image(7264);
            images_fountainfront_1967_0_0[1] = get_internal_image(7293);
            images_fountainfront_1967_0_0[2] = get_internal_image(7311);
            images_fountainfront_1967_0_0[3] = get_internal_image(7294);
            images_fountainfront_1967_0_0[4] = get_internal_image(7316);
            images_fountainfront_1967_0_0[5] = get_internal_image(7298);
            images_fountainfront_1967_0_0[6] = get_internal_image(7315);
            images_fountainfront_1967_0_0[7] = get_internal_image(7300);
            images_fountainfront_1967_0_0[8] = get_internal_image(7318);
            images_fountainfront_1967_0_0[9] = get_internal_image(7301);
            images_fountainfront_1967_0_0[10] = get_internal_image(7302);
            images_fountainfront_1967_0_0[11] = get_internal_image(7272);
            images_fountainfront_1967_0_0[12] = get_internal_image(7319);
            images_fountainfront_1967_0_0[13] = get_internal_image(7304);
            images_fountainfront_1967_0_0[14] = get_internal_image(7333);
            images_fountainfront_1967_0_0[15] = get_internal_image(7305);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_fountainfront_1967(int x, int y)
{
    return new (Active::pool.create()) FountainFront_1967(x, y);
}
static Image* images_fountainfront2_1968_0_0[16];
static Direction direction_fountainfront2_1968_0_0 = {0, 14, 14, 0, -1, images_fountainfront2_1968_0_0, 16};
static Animation anim_fountainfront2_1968_0 = {&direction_fountainfront2_1968_0_0, &direction_fountainfront2_1968_0_0, &direction_fountainfront2_1968_0_0, &direction_fountainfront2_1968_0_0, &direction_fountainfront2_1968_0_0, &direction_fountainfront2_1968_0_0, &direction_fountainfront2_1968_0_0, &direction_fountainfront2_1968_0_0, &direction_fountainfront2_1968_0_0, &direction_fountainfront2_1968_0_0, &direction_fountainfront2_1968_0_0, &direction_fountainfront2_1968_0_0, &direction_fountainfront2_1968_0_0, &direction_fountainfront2_1968_0_0, &direction_fountainfront2_1968_0_0, &direction_fountainfront2_1968_0_0, NULL, &direction_fountainfront2_1968_0_0, &direction_fountainfront2_1968_0_0, &direction_fountainfront2_1968_0_0, &direction_fountainfront2_1968_0_0, &direction_fountainfront2_1968_0_0, &direction_fountainfront2_1968_0_0, &direction_fountainfront2_1968_0_0, &direction_fountainfront2_1968_0_0, &direction_fountainfront2_1968_0_0, &direction_fountainfront2_1968_0_0, &direction_fountainfront2_1968_0_0, &direction_fountainfront2_1968_0_0, &direction_fountainfront2_1968_0_0, &direction_fountainfront2_1968_0_0, &direction_fountainfront2_1968_0_0};
static Animation * anim_array_fountainfront2_1968[1] = {&anim_fountainfront2_1968_0};
static Animations anim_fountainfront2_1968 = {1, &anim_array_fountainfront2_1968[0]};
static bool anim_fountainfront2_1968_initialized;
class FountainFront2_1968 : public Active
{
public:
    FountainFront2_1968(int x, int y) : Active(x, y, FountainFront2_1968_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Fountain_front 2", 16);
#endif
        this->animations = &anim_fountainfront2_1968;
        if (!anim_fountainfront2_1968_initialized) {
            anim_fountainfront2_1968_initialized = true;
            images_fountainfront2_1968_0_0[0] = get_internal_image(7352);
            images_fountainfront2_1968_0_0[1] = get_internal_image(7353);
            images_fountainfront2_1968_0_0[2] = get_internal_image(7354);
            images_fountainfront2_1968_0_0[3] = get_internal_image(7355);
            images_fountainfront2_1968_0_0[4] = get_internal_image(7356);
            images_fountainfront2_1968_0_0[5] = get_internal_image(7357);
            images_fountainfront2_1968_0_0[6] = get_internal_image(7358);
            images_fountainfront2_1968_0_0[7] = get_internal_image(7359);
            images_fountainfront2_1968_0_0[8] = get_internal_image(7360);
            images_fountainfront2_1968_0_0[9] = get_internal_image(7361);
            images_fountainfront2_1968_0_0[10] = get_internal_image(7362);
            images_fountainfront2_1968_0_0[11] = get_internal_image(7363);
            images_fountainfront2_1968_0_0[12] = get_internal_image(7364);
            images_fountainfront2_1968_0_0[13] = get_internal_image(7365);
            images_fountainfront2_1968_0_0[14] = get_internal_image(7366);
            images_fountainfront2_1968_0_0[15] = get_internal_image(7367);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        blend_color = Color(255, 255, 255, 191);
        create_alterables();
    }
};
FrameObject * create_fountainfront2_1968(int x, int y)
{
    return new (Active::pool.create()) FountainFront2_1968(x, y);
}
static Image* images_levelwaterplatform_1969_0_0[1];
static Direction direction_levelwaterplatform_1969_0_0 = {0, 50, 50, 0, 1, images_levelwaterplatform_1969_0_0, 1};
static Animation anim_levelwaterplatform_1969_0 = {&direction_levelwaterplatform_1969_0_0, &direction_levelwaterplatform_1969_0_0, &direction_levelwaterplatform_1969_0_0, &direction_levelwaterplatform_1969_0_0, &direction_levelwaterplatform_1969_0_0, &direction_levelwaterplatform_1969_0_0, &direction_levelwaterplatform_1969_0_0, &direction_levelwaterplatform_1969_0_0, &direction_levelwaterplatform_1969_0_0, &direction_levelwaterplatform_1969_0_0, &direction_levelwaterplatform_1969_0_0, &direction_levelwaterplatform_1969_0_0, &direction_levelwaterplatform_1969_0_0, &direction_levelwaterplatform_1969_0_0, &direction_levelwaterplatform_1969_0_0, &direction_levelwaterplatform_1969_0_0, NULL, &direction_levelwaterplatform_1969_0_0, &direction_levelwaterplatform_1969_0_0, &direction_levelwaterplatform_1969_0_0, &direction_levelwaterplatform_1969_0_0, &direction_levelwaterplatform_1969_0_0, &direction_levelwaterplatform_1969_0_0, &direction_levelwaterplatform_1969_0_0, &direction_levelwaterplatform_1969_0_0, &direction_levelwaterplatform_1969_0_0, &direction_levelwaterplatform_1969_0_0, &direction_levelwaterplatform_1969_0_0, &direction_levelwaterplatform_1969_0_0, &direction_levelwaterplatform_1969_0_0, &direction_levelwaterplatform_1969_0_0, &direction_levelwaterplatform_1969_0_0};
static Animation * anim_array_levelwaterplatform_1969[1] = {&anim_levelwaterplatform_1969_0};
static Animations anim_levelwaterplatform_1969 = {1, &anim_array_levelwaterplatform_1969[0]};
static bool anim_levelwaterplatform_1969_initialized;
class LevelWaterPlatform_1969 : public Active
{
public:
    LevelWaterPlatform_1969(int x, int y) : Active(x, y, LevelWaterPlatform_1969_type)
    {
        // qualifiers: 15, 16
#ifndef NDEBUG
        name = std::string("Level_WaterPlatform", 19);
#endif
        set_visible(false);
        this->animations = &anim_levelwaterplatform_1969;
        if (!anim_levelwaterplatform_1969_initialized) {
            anim_levelwaterplatform_1969_initialized = true;
            images_levelwaterplatform_1969_0_0[0] = get_internal_image(7308);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_levelwaterplatform_1969(int x, int y)
{
    return new (Active::pool.create()) LevelWaterPlatform_1969(x, y);
}
static Image* images_objectdiscoball_1970_0_0[8];
static Direction direction_objectdiscoball_1970_0_0 = {0, 25, 25, 0, -1, images_objectdiscoball_1970_0_0, 8};
static Image* images_objectdiscoball_1970_0_16[8];
static Direction direction_objectdiscoball_1970_0_16 = {16, 25, 25, 0, -1, images_objectdiscoball_1970_0_16, 8};
static Animation anim_objectdiscoball_1970_0 = {&direction_objectdiscoball_1970_0_0, &direction_objectdiscoball_1970_0_0, &direction_objectdiscoball_1970_0_0, &direction_objectdiscoball_1970_0_0, &direction_objectdiscoball_1970_0_0, &direction_objectdiscoball_1970_0_0, &direction_objectdiscoball_1970_0_0, &direction_objectdiscoball_1970_0_0, NULL, &direction_objectdiscoball_1970_0_16, &direction_objectdiscoball_1970_0_16, &direction_objectdiscoball_1970_0_16, &direction_objectdiscoball_1970_0_16, &direction_objectdiscoball_1970_0_16, &direction_objectdiscoball_1970_0_16, &direction_objectdiscoball_1970_0_16, &direction_objectdiscoball_1970_0_16, &direction_objectdiscoball_1970_0_16, &direction_objectdiscoball_1970_0_16, &direction_objectdiscoball_1970_0_16, &direction_objectdiscoball_1970_0_16, &direction_objectdiscoball_1970_0_16, &direction_objectdiscoball_1970_0_16, &direction_objectdiscoball_1970_0_16, NULL, &direction_objectdiscoball_1970_0_0, &direction_objectdiscoball_1970_0_0, &direction_objectdiscoball_1970_0_0, &direction_objectdiscoball_1970_0_0, &direction_objectdiscoball_1970_0_0, &direction_objectdiscoball_1970_0_0, &direction_objectdiscoball_1970_0_0};
static Animation * anim_array_objectdiscoball_1970[1] = {&anim_objectdiscoball_1970_0};
static Animations anim_objectdiscoball_1970 = {1, &anim_array_objectdiscoball_1970[0]};
static bool anim_objectdiscoball_1970_initialized;
class ObjectDiscoBall_1970 : public Active
{
public:
    ObjectDiscoBall_1970(int x, int y) : Active(x, y, ObjectDiscoBall_1970_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Object_DiscoBall", 16);
#endif
        this->animations = &anim_objectdiscoball_1970;
        if (!anim_objectdiscoball_1970_initialized) {
            anim_objectdiscoball_1970_initialized = true;
            images_objectdiscoball_1970_0_0[0] = get_internal_image(7423);
            images_objectdiscoball_1970_0_0[1] = get_internal_image(7424);
            images_objectdiscoball_1970_0_0[2] = get_internal_image(7425);
            images_objectdiscoball_1970_0_0[3] = get_internal_image(7426);
            images_objectdiscoball_1970_0_0[4] = get_internal_image(7427);
            images_objectdiscoball_1970_0_0[5] = get_internal_image(7428);
            images_objectdiscoball_1970_0_0[6] = get_internal_image(7429);
            images_objectdiscoball_1970_0_0[7] = get_internal_image(7430);
            images_objectdiscoball_1970_0_16[0] = get_internal_image(7443);
            images_objectdiscoball_1970_0_16[1] = get_internal_image(7261);
            images_objectdiscoball_1970_0_16[2] = get_internal_image(7452);
            images_objectdiscoball_1970_0_16[3] = get_internal_image(7451);
            images_objectdiscoball_1970_0_16[4] = get_internal_image(7448);
            images_objectdiscoball_1970_0_16[5] = get_internal_image(7453);
            images_objectdiscoball_1970_0_16[6] = get_internal_image(7454);
            images_objectdiscoball_1970_0_16[7] = get_internal_image(7455);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_objectdiscoball_1970(int x, int y)
{
    return new (Active::pool.create()) ObjectDiscoBall_1970(x, y);
}
static Image* images_objectdiscoball2_1971_0_0[12];
static Direction direction_objectdiscoball2_1971_0_0 = {0, 25, 25, 0, -1, images_objectdiscoball2_1971_0_0, 12};
static Animation anim_objectdiscoball2_1971_0 = {&direction_objectdiscoball2_1971_0_0, &direction_objectdiscoball2_1971_0_0, &direction_objectdiscoball2_1971_0_0, &direction_objectdiscoball2_1971_0_0, &direction_objectdiscoball2_1971_0_0, &direction_objectdiscoball2_1971_0_0, &direction_objectdiscoball2_1971_0_0, &direction_objectdiscoball2_1971_0_0, &direction_objectdiscoball2_1971_0_0, &direction_objectdiscoball2_1971_0_0, &direction_objectdiscoball2_1971_0_0, &direction_objectdiscoball2_1971_0_0, &direction_objectdiscoball2_1971_0_0, &direction_objectdiscoball2_1971_0_0, &direction_objectdiscoball2_1971_0_0, &direction_objectdiscoball2_1971_0_0, NULL, &direction_objectdiscoball2_1971_0_0, &direction_objectdiscoball2_1971_0_0, &direction_objectdiscoball2_1971_0_0, &direction_objectdiscoball2_1971_0_0, &direction_objectdiscoball2_1971_0_0, &direction_objectdiscoball2_1971_0_0, &direction_objectdiscoball2_1971_0_0, &direction_objectdiscoball2_1971_0_0, &direction_objectdiscoball2_1971_0_0, &direction_objectdiscoball2_1971_0_0, &direction_objectdiscoball2_1971_0_0, &direction_objectdiscoball2_1971_0_0, &direction_objectdiscoball2_1971_0_0, &direction_objectdiscoball2_1971_0_0, &direction_objectdiscoball2_1971_0_0};
static Animation * anim_array_objectdiscoball2_1971[1] = {&anim_objectdiscoball2_1971_0};
static Animations anim_objectdiscoball2_1971 = {1, &anim_array_objectdiscoball2_1971[0]};
static bool anim_objectdiscoball2_1971_initialized;
class ObjectDiscoBall2_1971 : public Active
{
public:
    ObjectDiscoBall2_1971(int x, int y) : Active(x, y, ObjectDiscoBall2_1971_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Object_DiscoBall 2", 18);
#endif
        this->animations = &anim_objectdiscoball2_1971;
        if (!anim_objectdiscoball2_1971_initialized) {
            anim_objectdiscoball2_1971_initialized = true;
            images_objectdiscoball2_1971_0_0[0] = get_internal_image(1910);
            images_objectdiscoball2_1971_0_0[1] = get_internal_image(1951);
            images_objectdiscoball2_1971_0_0[2] = get_internal_image(1170);
            images_objectdiscoball2_1971_0_0[3] = get_internal_image(3578);
            images_objectdiscoball2_1971_0_0[4] = get_internal_image(3231);
            images_objectdiscoball2_1971_0_0[5] = get_internal_image(3611);
            images_objectdiscoball2_1971_0_0[6] = get_internal_image(1172);
            images_objectdiscoball2_1971_0_0[7] = get_internal_image(3975);
            images_objectdiscoball2_1971_0_0[8] = get_internal_image(1914);
            images_objectdiscoball2_1971_0_0[9] = get_internal_image(8692);
            images_objectdiscoball2_1971_0_0[10] = get_internal_image(1918);
            images_objectdiscoball2_1971_0_0[11] = get_internal_image(11379);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_objectdiscoball2_1971(int x, int y)
{
    return new (Active::pool.create()) ObjectDiscoBall2_1971(x, y);
}
static Image* images_enemydustermouth_1972_0_0[1];
static Direction direction_enemydustermouth_1972_0_0 = {0, 50, 50, 0, 1, images_enemydustermouth_1972_0_0, 1};
static Animation anim_enemydustermouth_1972_0 = {&direction_enemydustermouth_1972_0_0, &direction_enemydustermouth_1972_0_0, &direction_enemydustermouth_1972_0_0, &direction_enemydustermouth_1972_0_0, &direction_enemydustermouth_1972_0_0, &direction_enemydustermouth_1972_0_0, &direction_enemydustermouth_1972_0_0, &direction_enemydustermouth_1972_0_0, &direction_enemydustermouth_1972_0_0, &direction_enemydustermouth_1972_0_0, &direction_enemydustermouth_1972_0_0, &direction_enemydustermouth_1972_0_0, &direction_enemydustermouth_1972_0_0, &direction_enemydustermouth_1972_0_0, &direction_enemydustermouth_1972_0_0, &direction_enemydustermouth_1972_0_0, NULL, &direction_enemydustermouth_1972_0_0, &direction_enemydustermouth_1972_0_0, &direction_enemydustermouth_1972_0_0, &direction_enemydustermouth_1972_0_0, &direction_enemydustermouth_1972_0_0, &direction_enemydustermouth_1972_0_0, &direction_enemydustermouth_1972_0_0, &direction_enemydustermouth_1972_0_0, &direction_enemydustermouth_1972_0_0, &direction_enemydustermouth_1972_0_0, &direction_enemydustermouth_1972_0_0, &direction_enemydustermouth_1972_0_0, &direction_enemydustermouth_1972_0_0, &direction_enemydustermouth_1972_0_0, &direction_enemydustermouth_1972_0_0};
static Animation * anim_array_enemydustermouth_1972[1] = {&anim_enemydustermouth_1972_0};
static Animations anim_enemydustermouth_1972 = {1, &anim_array_enemydustermouth_1972[0]};
static bool anim_enemydustermouth_1972_initialized;
class EnemyDusterMouth_1972 : public Active
{
public:
    EnemyDusterMouth_1972(int x, int y) : Active(x, y, EnemyDusterMouth_1972_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_DusterMouth", 17);
#endif
        this->animations = &anim_enemydustermouth_1972;
        if (!anim_enemydustermouth_1972_initialized) {
            anim_enemydustermouth_1972_initialized = true;
            images_enemydustermouth_1972_0_0[0] = get_internal_image(13217);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_enemydustermouth_1972(int x, int y)
{
    return new (Active::pool.create()) EnemyDusterMouth_1972(x, y);
}
static Image* images_enemyduster_1973_0_0[6];
static Direction direction_enemyduster_1973_0_0 = {0, 100, 100, 0, -1, images_enemyduster_1973_0_0, 6};
static Image* images_enemyduster_1973_0_1[1];
static Direction direction_enemyduster_1973_0_1 = {1, 50, 50, 0, -1, images_enemyduster_1973_0_1, 1};
static Image* images_enemyduster_1973_0_16[6];
static Direction direction_enemyduster_1973_0_16 = {16, 100, 100, 0, -1, images_enemyduster_1973_0_16, 6};
static Animation anim_enemyduster_1973_0 = {&direction_enemyduster_1973_0_0, &direction_enemyduster_1973_0_1, &direction_enemyduster_1973_0_1, &direction_enemyduster_1973_0_1, &direction_enemyduster_1973_0_1, &direction_enemyduster_1973_0_1, &direction_enemyduster_1973_0_1, &direction_enemyduster_1973_0_1, &direction_enemyduster_1973_0_1, &direction_enemyduster_1973_0_16, &direction_enemyduster_1973_0_16, &direction_enemyduster_1973_0_16, &direction_enemyduster_1973_0_16, &direction_enemyduster_1973_0_16, &direction_enemyduster_1973_0_16, &direction_enemyduster_1973_0_16, &direction_enemyduster_1973_0_16, &direction_enemyduster_1973_0_16, &direction_enemyduster_1973_0_16, &direction_enemyduster_1973_0_16, &direction_enemyduster_1973_0_16, &direction_enemyduster_1973_0_16, &direction_enemyduster_1973_0_16, &direction_enemyduster_1973_0_16, NULL, &direction_enemyduster_1973_0_0, &direction_enemyduster_1973_0_0, &direction_enemyduster_1973_0_0, &direction_enemyduster_1973_0_0, &direction_enemyduster_1973_0_0, &direction_enemyduster_1973_0_0, &direction_enemyduster_1973_0_0};
static Animation * anim_array_enemyduster_1973[1] = {&anim_enemyduster_1973_0};
static Animations anim_enemyduster_1973 = {1, &anim_array_enemyduster_1973[0]};
static bool anim_enemyduster_1973_initialized;
class EnemyDuster_1973 : public Active
{
public:
    EnemyDuster_1973(int x, int y) : Active(x, y, EnemyDuster_1973_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_Duster", 12);
#endif
        this->animations = &anim_enemyduster_1973;
        if (!anim_enemyduster_1973_initialized) {
            anim_enemyduster_1973_initialized = true;
            images_enemyduster_1973_0_0[0] = get_internal_image(13227);
            images_enemyduster_1973_0_0[1] = get_internal_image(13228);
            images_enemyduster_1973_0_0[2] = get_internal_image(13229);
            images_enemyduster_1973_0_0[3] = get_internal_image(13230);
            images_enemyduster_1973_0_0[4] = get_internal_image(13231);
            images_enemyduster_1973_0_0[5] = get_internal_image(13232);
            images_enemyduster_1973_0_1[0] = get_internal_image(13221);
            images_enemyduster_1973_0_16[0] = get_internal_image(13222);
            images_enemyduster_1973_0_16[1] = get_internal_image(13223);
            images_enemyduster_1973_0_16[2] = get_internal_image(13224);
            images_enemyduster_1973_0_16[3] = get_internal_image(13225);
            images_enemyduster_1973_0_16[4] = get_internal_image(13226);
            images_enemyduster_1973_0_16[5] = get_internal_image(13233);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 30);
        alterables->values.set(5, 1);
    }
};
FrameObject * create_enemyduster_1973(int x, int y)
{
    return new (Active::pool.create()) EnemyDuster_1973(x, y);
}
static Image* images_objectparasol_1974_0_0[1];
static Direction direction_objectparasol_1974_0_0 = {0, 50, 50, 0, 1, images_objectparasol_1974_0_0, 1};
static Animation anim_objectparasol_1974_0 = {&direction_objectparasol_1974_0_0, &direction_objectparasol_1974_0_0, &direction_objectparasol_1974_0_0, &direction_objectparasol_1974_0_0, &direction_objectparasol_1974_0_0, &direction_objectparasol_1974_0_0, &direction_objectparasol_1974_0_0, &direction_objectparasol_1974_0_0, &direction_objectparasol_1974_0_0, &direction_objectparasol_1974_0_0, &direction_objectparasol_1974_0_0, &direction_objectparasol_1974_0_0, &direction_objectparasol_1974_0_0, &direction_objectparasol_1974_0_0, &direction_objectparasol_1974_0_0, &direction_objectparasol_1974_0_0, NULL, &direction_objectparasol_1974_0_0, &direction_objectparasol_1974_0_0, &direction_objectparasol_1974_0_0, &direction_objectparasol_1974_0_0, &direction_objectparasol_1974_0_0, &direction_objectparasol_1974_0_0, &direction_objectparasol_1974_0_0, &direction_objectparasol_1974_0_0, &direction_objectparasol_1974_0_0, &direction_objectparasol_1974_0_0, &direction_objectparasol_1974_0_0, &direction_objectparasol_1974_0_0, &direction_objectparasol_1974_0_0, &direction_objectparasol_1974_0_0, &direction_objectparasol_1974_0_0};
static Image* images_objectparasol_1974_7_0[7];
static Direction direction_objectparasol_1974_7_0 = {0, 50, 50, 0, 1, images_objectparasol_1974_7_0, 7};
static Animation anim_objectparasol_1974_7 = {&direction_objectparasol_1974_7_0, &direction_objectparasol_1974_7_0, &direction_objectparasol_1974_7_0, &direction_objectparasol_1974_7_0, &direction_objectparasol_1974_7_0, &direction_objectparasol_1974_7_0, &direction_objectparasol_1974_7_0, &direction_objectparasol_1974_7_0, &direction_objectparasol_1974_7_0, &direction_objectparasol_1974_7_0, &direction_objectparasol_1974_7_0, &direction_objectparasol_1974_7_0, &direction_objectparasol_1974_7_0, &direction_objectparasol_1974_7_0, &direction_objectparasol_1974_7_0, &direction_objectparasol_1974_7_0, NULL, &direction_objectparasol_1974_7_0, &direction_objectparasol_1974_7_0, &direction_objectparasol_1974_7_0, &direction_objectparasol_1974_7_0, &direction_objectparasol_1974_7_0, &direction_objectparasol_1974_7_0, &direction_objectparasol_1974_7_0, &direction_objectparasol_1974_7_0, &direction_objectparasol_1974_7_0, &direction_objectparasol_1974_7_0, &direction_objectparasol_1974_7_0, &direction_objectparasol_1974_7_0, &direction_objectparasol_1974_7_0, &direction_objectparasol_1974_7_0, &direction_objectparasol_1974_7_0};
static Animation * anim_array_objectparasol_1974[8] = {&anim_objectparasol_1974_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_objectparasol_1974_7};
static Animations anim_objectparasol_1974 = {8, &anim_array_objectparasol_1974[0]};
static bool anim_objectparasol_1974_initialized;
class ObjectParasol_1974 : public Active
{
public:
    ObjectParasol_1974(int x, int y) : Active(x, y, ObjectParasol_1974_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Object_Parasol", 14);
#endif
        this->animations = &anim_objectparasol_1974;
        if (!anim_objectparasol_1974_initialized) {
            anim_objectparasol_1974_initialized = true;
            images_objectparasol_1974_0_0[0] = get_internal_image(11388);
            images_objectparasol_1974_7_0[0] = get_internal_image(11396);
            images_objectparasol_1974_7_0[1] = get_internal_image(11397);
            images_objectparasol_1974_7_0[2] = get_internal_image(11396);
            images_objectparasol_1974_7_0[3] = get_internal_image(11397);
            images_objectparasol_1974_7_0[4] = get_internal_image(11388);
            images_objectparasol_1974_7_0[5] = get_internal_image(11395);
            images_objectparasol_1974_7_0[6] = get_internal_image(11388);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_objectparasol_1974(int x, int y)
{
    return new (Active::pool.create()) ObjectParasol_1974(x, y);
}
static Image* images_turningspring_1975_0_0[1];
static Direction direction_turningspring_1975_0_0 = {0, 50, 50, 0, -1, images_turningspring_1975_0_0, 1};
static Animation anim_turningspring_1975_0 = {&direction_turningspring_1975_0_0, &direction_turningspring_1975_0_0, &direction_turningspring_1975_0_0, &direction_turningspring_1975_0_0, &direction_turningspring_1975_0_0, &direction_turningspring_1975_0_0, &direction_turningspring_1975_0_0, &direction_turningspring_1975_0_0, &direction_turningspring_1975_0_0, &direction_turningspring_1975_0_0, &direction_turningspring_1975_0_0, &direction_turningspring_1975_0_0, &direction_turningspring_1975_0_0, &direction_turningspring_1975_0_0, &direction_turningspring_1975_0_0, &direction_turningspring_1975_0_0, NULL, &direction_turningspring_1975_0_0, &direction_turningspring_1975_0_0, &direction_turningspring_1975_0_0, &direction_turningspring_1975_0_0, &direction_turningspring_1975_0_0, &direction_turningspring_1975_0_0, &direction_turningspring_1975_0_0, &direction_turningspring_1975_0_0, &direction_turningspring_1975_0_0, &direction_turningspring_1975_0_0, &direction_turningspring_1975_0_0, &direction_turningspring_1975_0_0, &direction_turningspring_1975_0_0, &direction_turningspring_1975_0_0, &direction_turningspring_1975_0_0};
static Image* images_turningspring_1975_5_0[2];
static Direction direction_turningspring_1975_5_0 = {0, 40, 40, 0, 1, images_turningspring_1975_5_0, 2};
static Animation anim_turningspring_1975_5 = {&direction_turningspring_1975_5_0, &direction_turningspring_1975_5_0, &direction_turningspring_1975_5_0, &direction_turningspring_1975_5_0, &direction_turningspring_1975_5_0, &direction_turningspring_1975_5_0, &direction_turningspring_1975_5_0, &direction_turningspring_1975_5_0, &direction_turningspring_1975_5_0, &direction_turningspring_1975_5_0, &direction_turningspring_1975_5_0, &direction_turningspring_1975_5_0, &direction_turningspring_1975_5_0, &direction_turningspring_1975_5_0, &direction_turningspring_1975_5_0, &direction_turningspring_1975_5_0, NULL, &direction_turningspring_1975_5_0, &direction_turningspring_1975_5_0, &direction_turningspring_1975_5_0, &direction_turningspring_1975_5_0, &direction_turningspring_1975_5_0, &direction_turningspring_1975_5_0, &direction_turningspring_1975_5_0, &direction_turningspring_1975_5_0, &direction_turningspring_1975_5_0, &direction_turningspring_1975_5_0, &direction_turningspring_1975_5_0, &direction_turningspring_1975_5_0, &direction_turningspring_1975_5_0, &direction_turningspring_1975_5_0, &direction_turningspring_1975_5_0};
static Image* images_turningspring_1975_8_0[2];
static Direction direction_turningspring_1975_8_0 = {0, 25, 25, 0, -1, images_turningspring_1975_8_0, 2};
static Animation anim_turningspring_1975_8 = {&direction_turningspring_1975_8_0, &direction_turningspring_1975_8_0, &direction_turningspring_1975_8_0, &direction_turningspring_1975_8_0, &direction_turningspring_1975_8_0, &direction_turningspring_1975_8_0, &direction_turningspring_1975_8_0, &direction_turningspring_1975_8_0, &direction_turningspring_1975_8_0, &direction_turningspring_1975_8_0, &direction_turningspring_1975_8_0, &direction_turningspring_1975_8_0, &direction_turningspring_1975_8_0, &direction_turningspring_1975_8_0, &direction_turningspring_1975_8_0, &direction_turningspring_1975_8_0, NULL, &direction_turningspring_1975_8_0, &direction_turningspring_1975_8_0, &direction_turningspring_1975_8_0, &direction_turningspring_1975_8_0, &direction_turningspring_1975_8_0, &direction_turningspring_1975_8_0, &direction_turningspring_1975_8_0, &direction_turningspring_1975_8_0, &direction_turningspring_1975_8_0, &direction_turningspring_1975_8_0, &direction_turningspring_1975_8_0, &direction_turningspring_1975_8_0, &direction_turningspring_1975_8_0, &direction_turningspring_1975_8_0, &direction_turningspring_1975_8_0};
static Image* images_turningspring_1975_10_0[3];
static Direction direction_turningspring_1975_10_0 = {0, 50, 50, 2, -1, images_turningspring_1975_10_0, 3};
static Animation anim_turningspring_1975_10 = {&direction_turningspring_1975_10_0, &direction_turningspring_1975_10_0, &direction_turningspring_1975_10_0, &direction_turningspring_1975_10_0, &direction_turningspring_1975_10_0, &direction_turningspring_1975_10_0, &direction_turningspring_1975_10_0, &direction_turningspring_1975_10_0, &direction_turningspring_1975_10_0, &direction_turningspring_1975_10_0, &direction_turningspring_1975_10_0, &direction_turningspring_1975_10_0, &direction_turningspring_1975_10_0, &direction_turningspring_1975_10_0, &direction_turningspring_1975_10_0, &direction_turningspring_1975_10_0, NULL, &direction_turningspring_1975_10_0, &direction_turningspring_1975_10_0, &direction_turningspring_1975_10_0, &direction_turningspring_1975_10_0, &direction_turningspring_1975_10_0, &direction_turningspring_1975_10_0, &direction_turningspring_1975_10_0, &direction_turningspring_1975_10_0, &direction_turningspring_1975_10_0, &direction_turningspring_1975_10_0, &direction_turningspring_1975_10_0, &direction_turningspring_1975_10_0, &direction_turningspring_1975_10_0, &direction_turningspring_1975_10_0, &direction_turningspring_1975_10_0};
static Image* images_turningspring_1975_11_0[5];
static Direction direction_turningspring_1975_11_0 = {0, 50, 50, 0, 1, images_turningspring_1975_11_0, 5};
static Animation anim_turningspring_1975_11 = {&direction_turningspring_1975_11_0, &direction_turningspring_1975_11_0, &direction_turningspring_1975_11_0, &direction_turningspring_1975_11_0, &direction_turningspring_1975_11_0, &direction_turningspring_1975_11_0, &direction_turningspring_1975_11_0, &direction_turningspring_1975_11_0, &direction_turningspring_1975_11_0, &direction_turningspring_1975_11_0, &direction_turningspring_1975_11_0, &direction_turningspring_1975_11_0, &direction_turningspring_1975_11_0, &direction_turningspring_1975_11_0, &direction_turningspring_1975_11_0, &direction_turningspring_1975_11_0, NULL, &direction_turningspring_1975_11_0, &direction_turningspring_1975_11_0, &direction_turningspring_1975_11_0, &direction_turningspring_1975_11_0, &direction_turningspring_1975_11_0, &direction_turningspring_1975_11_0, &direction_turningspring_1975_11_0, &direction_turningspring_1975_11_0, &direction_turningspring_1975_11_0, &direction_turningspring_1975_11_0, &direction_turningspring_1975_11_0, &direction_turningspring_1975_11_0, &direction_turningspring_1975_11_0, &direction_turningspring_1975_11_0, &direction_turningspring_1975_11_0};
static Animation * anim_array_turningspring_1975[12] = {&anim_turningspring_1975_0, NULL, NULL, NULL, NULL, &anim_turningspring_1975_5, NULL, NULL, &anim_turningspring_1975_8, NULL, &anim_turningspring_1975_10, &anim_turningspring_1975_11};
static Animations anim_turningspring_1975 = {12, &anim_array_turningspring_1975[0]};
static bool anim_turningspring_1975_initialized;
class TurningSpring_1975 : public Active
{
public:
    TurningSpring_1975(int x, int y) : Active(x, y, TurningSpring_1975_type)
    {
        // qualifiers: 14, 16
#ifndef NDEBUG
        name = std::string("TurningSpring", 13);
#endif
        this->animations = &anim_turningspring_1975;
        if (!anim_turningspring_1975_initialized) {
            anim_turningspring_1975_initialized = true;
            images_turningspring_1975_0_0[0] = get_internal_image(7351);
            images_turningspring_1975_5_0[0] = get_internal_image(7603);
            images_turningspring_1975_5_0[1] = get_internal_image(7602);
            images_turningspring_1975_8_0[0] = get_internal_image(7604);
            images_turningspring_1975_8_0[1] = get_internal_image(7351);
            images_turningspring_1975_10_0[0] = get_internal_image(238);
            images_turningspring_1975_10_0[1] = get_internal_image(5061);
            images_turningspring_1975_10_0[2] = get_internal_image(7372);
            images_turningspring_1975_11_0[0] = get_internal_image(7598);
            images_turningspring_1975_11_0[1] = get_internal_image(7351);
            images_turningspring_1975_11_0[2] = get_internal_image(7599);
            images_turningspring_1975_11_0[3] = get_internal_image(7351);
            images_turningspring_1975_11_0[4] = get_internal_image(7601);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        set_direction(24);
        create_alterables();
    }
};
FrameObject * create_turningspring_1975(int x, int y)
{
    return new (Active::pool.create()) TurningSpring_1975(x, y);
}
static Image* images_gimmickhangingmovingstopper_1976_0_0[1];
static Direction direction_gimmickhangingmovingstopper_1976_0_0 = {0, 100, 100, 0, -1, images_gimmickhangingmovingstopper_1976_0_0, 1};
static Animation anim_gimmickhangingmovingstopper_1976_0 = {&direction_gimmickhangingmovingstopper_1976_0_0, &direction_gimmickhangingmovingstopper_1976_0_0, &direction_gimmickhangingmovingstopper_1976_0_0, &direction_gimmickhangingmovingstopper_1976_0_0, &direction_gimmickhangingmovingstopper_1976_0_0, &direction_gimmickhangingmovingstopper_1976_0_0, &direction_gimmickhangingmovingstopper_1976_0_0, &direction_gimmickhangingmovingstopper_1976_0_0, &direction_gimmickhangingmovingstopper_1976_0_0, &direction_gimmickhangingmovingstopper_1976_0_0, &direction_gimmickhangingmovingstopper_1976_0_0, &direction_gimmickhangingmovingstopper_1976_0_0, &direction_gimmickhangingmovingstopper_1976_0_0, &direction_gimmickhangingmovingstopper_1976_0_0, &direction_gimmickhangingmovingstopper_1976_0_0, &direction_gimmickhangingmovingstopper_1976_0_0, NULL, &direction_gimmickhangingmovingstopper_1976_0_0, &direction_gimmickhangingmovingstopper_1976_0_0, &direction_gimmickhangingmovingstopper_1976_0_0, &direction_gimmickhangingmovingstopper_1976_0_0, &direction_gimmickhangingmovingstopper_1976_0_0, &direction_gimmickhangingmovingstopper_1976_0_0, &direction_gimmickhangingmovingstopper_1976_0_0, &direction_gimmickhangingmovingstopper_1976_0_0, &direction_gimmickhangingmovingstopper_1976_0_0, &direction_gimmickhangingmovingstopper_1976_0_0, &direction_gimmickhangingmovingstopper_1976_0_0, &direction_gimmickhangingmovingstopper_1976_0_0, &direction_gimmickhangingmovingstopper_1976_0_0, &direction_gimmickhangingmovingstopper_1976_0_0, &direction_gimmickhangingmovingstopper_1976_0_0};
static Animation * anim_array_gimmickhangingmovingstopper_1976[1] = {&anim_gimmickhangingmovingstopper_1976_0};
static Animations anim_gimmickhangingmovingstopper_1976 = {1, &anim_array_gimmickhangingmovingstopper_1976[0]};
static bool anim_gimmickhangingmovingstopper_1976_initialized;
class GimmickHangingMovingStopper_1976 : public Active
{
public:
    GimmickHangingMovingStopper_1976(int x, int y) : Active(x, y, GimmickHangingMovingStopper_1976_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_HangingMoving_Stopper", 29);
#endif
        this->animations = &anim_gimmickhangingmovingstopper_1976;
        if (!anim_gimmickhangingmovingstopper_1976_initialized) {
            anim_gimmickhangingmovingstopper_1976_initialized = true;
            images_gimmickhangingmovingstopper_1976_0_0[0] = get_internal_image(3282);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickhangingmovingstopper_1976(int x, int y)
{
    return new (Active::pool.create()) GimmickHangingMovingStopper_1976(x, y);
}
static Image* images_gimmickhangingmovingsensor_1977_0_0[1];
static Direction direction_gimmickhangingmovingsensor_1977_0_0 = {0, 50, 50, 0, 1, images_gimmickhangingmovingsensor_1977_0_0, 1};
static Animation anim_gimmickhangingmovingsensor_1977_0 = {&direction_gimmickhangingmovingsensor_1977_0_0, &direction_gimmickhangingmovingsensor_1977_0_0, &direction_gimmickhangingmovingsensor_1977_0_0, &direction_gimmickhangingmovingsensor_1977_0_0, &direction_gimmickhangingmovingsensor_1977_0_0, &direction_gimmickhangingmovingsensor_1977_0_0, &direction_gimmickhangingmovingsensor_1977_0_0, &direction_gimmickhangingmovingsensor_1977_0_0, &direction_gimmickhangingmovingsensor_1977_0_0, &direction_gimmickhangingmovingsensor_1977_0_0, &direction_gimmickhangingmovingsensor_1977_0_0, &direction_gimmickhangingmovingsensor_1977_0_0, &direction_gimmickhangingmovingsensor_1977_0_0, &direction_gimmickhangingmovingsensor_1977_0_0, &direction_gimmickhangingmovingsensor_1977_0_0, &direction_gimmickhangingmovingsensor_1977_0_0, NULL, &direction_gimmickhangingmovingsensor_1977_0_0, &direction_gimmickhangingmovingsensor_1977_0_0, &direction_gimmickhangingmovingsensor_1977_0_0, &direction_gimmickhangingmovingsensor_1977_0_0, &direction_gimmickhangingmovingsensor_1977_0_0, &direction_gimmickhangingmovingsensor_1977_0_0, &direction_gimmickhangingmovingsensor_1977_0_0, &direction_gimmickhangingmovingsensor_1977_0_0, &direction_gimmickhangingmovingsensor_1977_0_0, &direction_gimmickhangingmovingsensor_1977_0_0, &direction_gimmickhangingmovingsensor_1977_0_0, &direction_gimmickhangingmovingsensor_1977_0_0, &direction_gimmickhangingmovingsensor_1977_0_0, &direction_gimmickhangingmovingsensor_1977_0_0, &direction_gimmickhangingmovingsensor_1977_0_0};
static Animation * anim_array_gimmickhangingmovingsensor_1977[1] = {&anim_gimmickhangingmovingsensor_1977_0};
static Animations anim_gimmickhangingmovingsensor_1977 = {1, &anim_array_gimmickhangingmovingsensor_1977[0]};
static bool anim_gimmickhangingmovingsensor_1977_initialized;
class GimmickHangingMovingSensor_1977 : public Active
{
public:
    GimmickHangingMovingSensor_1977(int x, int y) : Active(x, y, GimmickHangingMovingSensor_1977_type)
    {
        // qualifiers: 46
#ifndef NDEBUG
        name = std::string("Gimmick_HangingMoving_Sensor", 28);
#endif
        set_visible(false);
        this->animations = &anim_gimmickhangingmovingsensor_1977;
        if (!anim_gimmickhangingmovingsensor_1977_initialized) {
            anim_gimmickhangingmovingsensor_1977_initialized = true;
            images_gimmickhangingmovingsensor_1977_0_0[0] = get_internal_image(844);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickhangingmovingsensor_1977(int x, int y)
{
    return new (Active::pool.create()) GimmickHangingMovingSensor_1977(x, y);
}
static Image* images_gimmickhangingmovingbar_1978_0_0[2];
static Direction direction_gimmickhangingmovingbar_1978_0_0 = {0, 8, 8, 0, -1, images_gimmickhangingmovingbar_1978_0_0, 2};
static Image* images_gimmickhangingmovingbar_1978_0_8[1];
static Direction direction_gimmickhangingmovingbar_1978_0_8 = {8, 50, 50, 0, 1, images_gimmickhangingmovingbar_1978_0_8, 1};
static Animation anim_gimmickhangingmovingbar_1978_0 = {&direction_gimmickhangingmovingbar_1978_0_0, &direction_gimmickhangingmovingbar_1978_0_0, &direction_gimmickhangingmovingbar_1978_0_0, &direction_gimmickhangingmovingbar_1978_0_0, NULL, &direction_gimmickhangingmovingbar_1978_0_8, &direction_gimmickhangingmovingbar_1978_0_8, &direction_gimmickhangingmovingbar_1978_0_8, &direction_gimmickhangingmovingbar_1978_0_8, &direction_gimmickhangingmovingbar_1978_0_8, &direction_gimmickhangingmovingbar_1978_0_8, &direction_gimmickhangingmovingbar_1978_0_8, &direction_gimmickhangingmovingbar_1978_0_8, &direction_gimmickhangingmovingbar_1978_0_8, &direction_gimmickhangingmovingbar_1978_0_8, &direction_gimmickhangingmovingbar_1978_0_8, &direction_gimmickhangingmovingbar_1978_0_8, &direction_gimmickhangingmovingbar_1978_0_8, &direction_gimmickhangingmovingbar_1978_0_8, &direction_gimmickhangingmovingbar_1978_0_8, NULL, &direction_gimmickhangingmovingbar_1978_0_0, &direction_gimmickhangingmovingbar_1978_0_0, &direction_gimmickhangingmovingbar_1978_0_0, &direction_gimmickhangingmovingbar_1978_0_0, &direction_gimmickhangingmovingbar_1978_0_0, &direction_gimmickhangingmovingbar_1978_0_0, &direction_gimmickhangingmovingbar_1978_0_0, &direction_gimmickhangingmovingbar_1978_0_0, &direction_gimmickhangingmovingbar_1978_0_0, &direction_gimmickhangingmovingbar_1978_0_0, &direction_gimmickhangingmovingbar_1978_0_0};
static Animation * anim_array_gimmickhangingmovingbar_1978[1] = {&anim_gimmickhangingmovingbar_1978_0};
static Animations anim_gimmickhangingmovingbar_1978 = {1, &anim_array_gimmickhangingmovingbar_1978[0]};
static bool anim_gimmickhangingmovingbar_1978_initialized;
class GimmickHangingMovingBar_1978 : public Active
{
public:
    GimmickHangingMovingBar_1978(int x, int y) : Active(x, y, GimmickHangingMovingBar_1978_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_HangingMoving_Bar", 25);
#endif
        this->animations = &anim_gimmickhangingmovingbar_1978;
        if (!anim_gimmickhangingmovingbar_1978_initialized) {
            anim_gimmickhangingmovingbar_1978_initialized = true;
            images_gimmickhangingmovingbar_1978_0_0[0] = get_internal_image(7173);
            images_gimmickhangingmovingbar_1978_0_0[1] = get_internal_image(3168);
            images_gimmickhangingmovingbar_1978_0_8[0] = get_internal_image(7177);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickhangingmovingbar_1978(int x, int y)
{
    return new (Active::pool.create()) GimmickHangingMovingBar_1978(x, y);
}
static Image* images_gimmickhangingmovingwheel_1979_0_0[1];
static Direction direction_gimmickhangingmovingwheel_1979_0_0 = {0, 100, 100, 0, -1, images_gimmickhangingmovingwheel_1979_0_0, 1};
static Animation anim_gimmickhangingmovingwheel_1979_0 = {&direction_gimmickhangingmovingwheel_1979_0_0, &direction_gimmickhangingmovingwheel_1979_0_0, &direction_gimmickhangingmovingwheel_1979_0_0, &direction_gimmickhangingmovingwheel_1979_0_0, &direction_gimmickhangingmovingwheel_1979_0_0, &direction_gimmickhangingmovingwheel_1979_0_0, &direction_gimmickhangingmovingwheel_1979_0_0, &direction_gimmickhangingmovingwheel_1979_0_0, &direction_gimmickhangingmovingwheel_1979_0_0, &direction_gimmickhangingmovingwheel_1979_0_0, &direction_gimmickhangingmovingwheel_1979_0_0, &direction_gimmickhangingmovingwheel_1979_0_0, &direction_gimmickhangingmovingwheel_1979_0_0, &direction_gimmickhangingmovingwheel_1979_0_0, &direction_gimmickhangingmovingwheel_1979_0_0, &direction_gimmickhangingmovingwheel_1979_0_0, NULL, &direction_gimmickhangingmovingwheel_1979_0_0, &direction_gimmickhangingmovingwheel_1979_0_0, &direction_gimmickhangingmovingwheel_1979_0_0, &direction_gimmickhangingmovingwheel_1979_0_0, &direction_gimmickhangingmovingwheel_1979_0_0, &direction_gimmickhangingmovingwheel_1979_0_0, &direction_gimmickhangingmovingwheel_1979_0_0, &direction_gimmickhangingmovingwheel_1979_0_0, &direction_gimmickhangingmovingwheel_1979_0_0, &direction_gimmickhangingmovingwheel_1979_0_0, &direction_gimmickhangingmovingwheel_1979_0_0, &direction_gimmickhangingmovingwheel_1979_0_0, &direction_gimmickhangingmovingwheel_1979_0_0, &direction_gimmickhangingmovingwheel_1979_0_0, &direction_gimmickhangingmovingwheel_1979_0_0};
static Animation * anim_array_gimmickhangingmovingwheel_1979[1] = {&anim_gimmickhangingmovingwheel_1979_0};
static Animations anim_gimmickhangingmovingwheel_1979 = {1, &anim_array_gimmickhangingmovingwheel_1979[0]};
static bool anim_gimmickhangingmovingwheel_1979_initialized;
class GimmickHangingMovingWheel_1979 : public Active
{
public:
    GimmickHangingMovingWheel_1979(int x, int y) : Active(x, y, GimmickHangingMovingWheel_1979_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_HangingMoving_Wheel", 27);
#endif
        this->animations = &anim_gimmickhangingmovingwheel_1979;
        if (!anim_gimmickhangingmovingwheel_1979_initialized) {
            anim_gimmickhangingmovingwheel_1979_initialized = true;
            images_gimmickhangingmovingwheel_1979_0_0[0] = get_internal_image(3278);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickhangingmovingwheel_1979(int x, int y)
{
    return new (Active::pool.create()) GimmickHangingMovingWheel_1979(x, y);
}
static Image* images_levelmovingplatform1_1980_0_0[1];
static Direction direction_levelmovingplatform1_1980_0_0 = {0, 50, 50, 0, 1, images_levelmovingplatform1_1980_0_0, 1};
static Animation anim_levelmovingplatform1_1980_0 = {&direction_levelmovingplatform1_1980_0_0, &direction_levelmovingplatform1_1980_0_0, &direction_levelmovingplatform1_1980_0_0, &direction_levelmovingplatform1_1980_0_0, &direction_levelmovingplatform1_1980_0_0, &direction_levelmovingplatform1_1980_0_0, &direction_levelmovingplatform1_1980_0_0, &direction_levelmovingplatform1_1980_0_0, &direction_levelmovingplatform1_1980_0_0, &direction_levelmovingplatform1_1980_0_0, &direction_levelmovingplatform1_1980_0_0, &direction_levelmovingplatform1_1980_0_0, &direction_levelmovingplatform1_1980_0_0, &direction_levelmovingplatform1_1980_0_0, &direction_levelmovingplatform1_1980_0_0, &direction_levelmovingplatform1_1980_0_0, NULL, &direction_levelmovingplatform1_1980_0_0, &direction_levelmovingplatform1_1980_0_0, &direction_levelmovingplatform1_1980_0_0, &direction_levelmovingplatform1_1980_0_0, &direction_levelmovingplatform1_1980_0_0, &direction_levelmovingplatform1_1980_0_0, &direction_levelmovingplatform1_1980_0_0, &direction_levelmovingplatform1_1980_0_0, &direction_levelmovingplatform1_1980_0_0, &direction_levelmovingplatform1_1980_0_0, &direction_levelmovingplatform1_1980_0_0, &direction_levelmovingplatform1_1980_0_0, &direction_levelmovingplatform1_1980_0_0, &direction_levelmovingplatform1_1980_0_0, &direction_levelmovingplatform1_1980_0_0};
static Animation * anim_array_levelmovingplatform1_1980[1] = {&anim_levelmovingplatform1_1980_0};
static Animations anim_levelmovingplatform1_1980 = {1, &anim_array_levelmovingplatform1_1980[0]};
static bool anim_levelmovingplatform1_1980_initialized;
class LevelMovingPlatform1_1980 : public Active
{
public:
    LevelMovingPlatform1_1980(int x, int y) : Active(x, y, LevelMovingPlatform1_1980_type)
    {
        // qualifiers: 15, 16, 20
#ifndef NDEBUG
        name = std::string("Level_MovingPlatform 1", 22);
#endif
        this->animations = &anim_levelmovingplatform1_1980;
        if (!anim_levelmovingplatform1_1980_initialized) {
            anim_levelmovingplatform1_1980_initialized = true;
            images_levelmovingplatform1_1980_0_0[0] = get_internal_image(8694);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(6, -224);
        alterables->values.set(7, 1);
    }
};
FrameObject * create_levelmovingplatform1_1980(int x, int y)
{
    return new (Active::pool.create()) LevelMovingPlatform1_1980(x, y);
}
static Image* images_escalatorright_1981_0_0[1];
static Direction direction_escalatorright_1981_0_0 = {0, 50, 50, 0, 1, images_escalatorright_1981_0_0, 1};
static Animation anim_escalatorright_1981_0 = {&direction_escalatorright_1981_0_0, &direction_escalatorright_1981_0_0, &direction_escalatorright_1981_0_0, &direction_escalatorright_1981_0_0, &direction_escalatorright_1981_0_0, &direction_escalatorright_1981_0_0, &direction_escalatorright_1981_0_0, &direction_escalatorright_1981_0_0, &direction_escalatorright_1981_0_0, &direction_escalatorright_1981_0_0, &direction_escalatorright_1981_0_0, &direction_escalatorright_1981_0_0, &direction_escalatorright_1981_0_0, &direction_escalatorright_1981_0_0, &direction_escalatorright_1981_0_0, &direction_escalatorright_1981_0_0, NULL, &direction_escalatorright_1981_0_0, &direction_escalatorright_1981_0_0, &direction_escalatorright_1981_0_0, &direction_escalatorright_1981_0_0, &direction_escalatorright_1981_0_0, &direction_escalatorright_1981_0_0, &direction_escalatorright_1981_0_0, &direction_escalatorright_1981_0_0, &direction_escalatorright_1981_0_0, &direction_escalatorright_1981_0_0, &direction_escalatorright_1981_0_0, &direction_escalatorright_1981_0_0, &direction_escalatorright_1981_0_0, &direction_escalatorright_1981_0_0, &direction_escalatorright_1981_0_0};
static Animation * anim_array_escalatorright_1981[1] = {&anim_escalatorright_1981_0};
static Animations anim_escalatorright_1981 = {1, &anim_array_escalatorright_1981[0]};
static bool anim_escalatorright_1981_initialized;
class EscalatorRight_1981 : public Active
{
public:
    EscalatorRight_1981(int x, int y) : Active(x, y, EscalatorRight_1981_type)
    {
        // qualifiers: 15, 16
#ifndef NDEBUG
        name = std::string("Escalator_Right", 15);
#endif
        set_visible(false);
        this->animations = &anim_escalatorright_1981;
        if (!anim_escalatorright_1981_initialized) {
            anim_escalatorright_1981_initialized = true;
            images_escalatorright_1981_0_0[0] = get_internal_image(1747);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(3, -1);
    }
};
FrameObject * create_escalatorright_1981(int x, int y)
{
    return new (Active::pool.create()) EscalatorRight_1981(x, y);
}
static Image* images_levelmovingplatform2_1982_0_0[1];
static Direction direction_levelmovingplatform2_1982_0_0 = {0, 50, 50, 0, 1, images_levelmovingplatform2_1982_0_0, 1};
static Animation anim_levelmovingplatform2_1982_0 = {&direction_levelmovingplatform2_1982_0_0, &direction_levelmovingplatform2_1982_0_0, &direction_levelmovingplatform2_1982_0_0, &direction_levelmovingplatform2_1982_0_0, &direction_levelmovingplatform2_1982_0_0, &direction_levelmovingplatform2_1982_0_0, &direction_levelmovingplatform2_1982_0_0, &direction_levelmovingplatform2_1982_0_0, &direction_levelmovingplatform2_1982_0_0, &direction_levelmovingplatform2_1982_0_0, &direction_levelmovingplatform2_1982_0_0, &direction_levelmovingplatform2_1982_0_0, &direction_levelmovingplatform2_1982_0_0, &direction_levelmovingplatform2_1982_0_0, &direction_levelmovingplatform2_1982_0_0, &direction_levelmovingplatform2_1982_0_0, NULL, &direction_levelmovingplatform2_1982_0_0, &direction_levelmovingplatform2_1982_0_0, &direction_levelmovingplatform2_1982_0_0, &direction_levelmovingplatform2_1982_0_0, &direction_levelmovingplatform2_1982_0_0, &direction_levelmovingplatform2_1982_0_0, &direction_levelmovingplatform2_1982_0_0, &direction_levelmovingplatform2_1982_0_0, &direction_levelmovingplatform2_1982_0_0, &direction_levelmovingplatform2_1982_0_0, &direction_levelmovingplatform2_1982_0_0, &direction_levelmovingplatform2_1982_0_0, &direction_levelmovingplatform2_1982_0_0, &direction_levelmovingplatform2_1982_0_0, &direction_levelmovingplatform2_1982_0_0};
static Animation * anim_array_levelmovingplatform2_1982[1] = {&anim_levelmovingplatform2_1982_0};
static Animations anim_levelmovingplatform2_1982 = {1, &anim_array_levelmovingplatform2_1982[0]};
static bool anim_levelmovingplatform2_1982_initialized;
class LevelMovingPlatform2_1982 : public Active
{
public:
    LevelMovingPlatform2_1982(int x, int y) : Active(x, y, LevelMovingPlatform2_1982_type)
    {
        // qualifiers: 15, 16, 19, 20
#ifndef NDEBUG
        name = std::string("Level_MovingPlatform 2", 22);
#endif
        this->animations = &anim_levelmovingplatform2_1982;
        if (!anim_levelmovingplatform2_1982_initialized) {
            anim_levelmovingplatform2_1982_initialized = true;
            images_levelmovingplatform2_1982_0_0[0] = get_internal_image(4488);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(5, 1);
        alterables->values.set(6, 8);
    }
};
FrameObject * create_levelmovingplatform2_1982(int x, int y)
{
    return new (Active::pool.create()) LevelMovingPlatform2_1982(x, y);
}
static Image* images_effectdust_1983_4_0[3];
static Direction direction_effectdust_1983_4_0 = {0, 15, 15, 0, 1, images_effectdust_1983_4_0, 3};
static Animation anim_effectdust_1983_4 = {&direction_effectdust_1983_4_0, &direction_effectdust_1983_4_0, &direction_effectdust_1983_4_0, &direction_effectdust_1983_4_0, &direction_effectdust_1983_4_0, &direction_effectdust_1983_4_0, &direction_effectdust_1983_4_0, &direction_effectdust_1983_4_0, &direction_effectdust_1983_4_0, &direction_effectdust_1983_4_0, &direction_effectdust_1983_4_0, &direction_effectdust_1983_4_0, &direction_effectdust_1983_4_0, &direction_effectdust_1983_4_0, &direction_effectdust_1983_4_0, &direction_effectdust_1983_4_0, NULL, &direction_effectdust_1983_4_0, &direction_effectdust_1983_4_0, &direction_effectdust_1983_4_0, &direction_effectdust_1983_4_0, &direction_effectdust_1983_4_0, &direction_effectdust_1983_4_0, &direction_effectdust_1983_4_0, &direction_effectdust_1983_4_0, &direction_effectdust_1983_4_0, &direction_effectdust_1983_4_0, &direction_effectdust_1983_4_0, &direction_effectdust_1983_4_0, &direction_effectdust_1983_4_0, &direction_effectdust_1983_4_0, &direction_effectdust_1983_4_0};
static Animation * anim_array_effectdust_1983[5] = {NULL, NULL, NULL, NULL, &anim_effectdust_1983_4};
static Animations anim_effectdust_1983 = {5, &anim_array_effectdust_1983[0]};
static bool anim_effectdust_1983_initialized;
class EffectDust_1983 : public Active
{
public:
    EffectDust_1983(int x, int y) : Active(x, y, EffectDust_1983_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Effect_Dust", 11);
#endif
        this->animations = &anim_effectdust_1983;
        if (!anim_effectdust_1983_initialized) {
            anim_effectdust_1983_initialized = true;
            images_effectdust_1983_4_0[0] = get_internal_image(2563);
            images_effectdust_1983_4_0[1] = get_internal_image(7597);
            images_effectdust_1983_4_0[2] = get_internal_image(7596);
        }
        active_flags |= TRANSPARENT;
        animation = DISAPPEARING;
        current_animation = animation;
        flags |= FADEOUT;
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
    }
};
FrameObject * create_effectdust_1983(int x, int y)
{
    return new (Active::pool.create()) EffectDust_1983(x, y);
}
static Image* images_layer0loop6_1984_0_0[1];
static Direction direction_layer0loop6_1984_0_0 = {0, 50, 50, 0, 1, images_layer0loop6_1984_0_0, 1};
static Animation anim_layer0loop6_1984_0 = {&direction_layer0loop6_1984_0_0, &direction_layer0loop6_1984_0_0, &direction_layer0loop6_1984_0_0, &direction_layer0loop6_1984_0_0, &direction_layer0loop6_1984_0_0, &direction_layer0loop6_1984_0_0, &direction_layer0loop6_1984_0_0, &direction_layer0loop6_1984_0_0, &direction_layer0loop6_1984_0_0, &direction_layer0loop6_1984_0_0, &direction_layer0loop6_1984_0_0, &direction_layer0loop6_1984_0_0, &direction_layer0loop6_1984_0_0, &direction_layer0loop6_1984_0_0, &direction_layer0loop6_1984_0_0, &direction_layer0loop6_1984_0_0, NULL, &direction_layer0loop6_1984_0_0, &direction_layer0loop6_1984_0_0, &direction_layer0loop6_1984_0_0, &direction_layer0loop6_1984_0_0, &direction_layer0loop6_1984_0_0, &direction_layer0loop6_1984_0_0, &direction_layer0loop6_1984_0_0, &direction_layer0loop6_1984_0_0, &direction_layer0loop6_1984_0_0, &direction_layer0loop6_1984_0_0, &direction_layer0loop6_1984_0_0, &direction_layer0loop6_1984_0_0, &direction_layer0loop6_1984_0_0, &direction_layer0loop6_1984_0_0, &direction_layer0loop6_1984_0_0};
static Animation * anim_array_layer0loop6_1984[1] = {&anim_layer0loop6_1984_0};
static Animations anim_layer0loop6_1984 = {1, &anim_array_layer0loop6_1984[0]};
static bool anim_layer0loop6_1984_initialized;
class Layer0Loop6_1984 : public Active
{
public:
    Layer0Loop6_1984(int x, int y) : Active(x, y, Layer0Loop6_1984_type)
    {
        // qualifiers: 14, 17
#ifndef NDEBUG
        name = std::string("Layer0_Loop 6", 13);
#endif
        this->animations = &anim_layer0loop6_1984;
        if (!anim_layer0loop6_1984_initialized) {
            anim_layer0loop6_1984_initialized = true;
            images_layer0loop6_1984_0_0[0] = get_internal_image(7336);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_layer0loop6_1984(int x, int y)
{
    return new (Active::pool.create()) Layer0Loop6_1984(x, y);
}
static Image* images_gimmickclothesline_1985_0_0[1];
static Direction direction_gimmickclothesline_1985_0_0 = {0, 50, 50, 0, 1, images_gimmickclothesline_1985_0_0, 1};
static Animation anim_gimmickclothesline_1985_0 = {&direction_gimmickclothesline_1985_0_0, &direction_gimmickclothesline_1985_0_0, &direction_gimmickclothesline_1985_0_0, &direction_gimmickclothesline_1985_0_0, &direction_gimmickclothesline_1985_0_0, &direction_gimmickclothesline_1985_0_0, &direction_gimmickclothesline_1985_0_0, &direction_gimmickclothesline_1985_0_0, &direction_gimmickclothesline_1985_0_0, &direction_gimmickclothesline_1985_0_0, &direction_gimmickclothesline_1985_0_0, &direction_gimmickclothesline_1985_0_0, &direction_gimmickclothesline_1985_0_0, &direction_gimmickclothesline_1985_0_0, &direction_gimmickclothesline_1985_0_0, &direction_gimmickclothesline_1985_0_0, NULL, &direction_gimmickclothesline_1985_0_0, &direction_gimmickclothesline_1985_0_0, &direction_gimmickclothesline_1985_0_0, &direction_gimmickclothesline_1985_0_0, &direction_gimmickclothesline_1985_0_0, &direction_gimmickclothesline_1985_0_0, &direction_gimmickclothesline_1985_0_0, &direction_gimmickclothesline_1985_0_0, &direction_gimmickclothesline_1985_0_0, &direction_gimmickclothesline_1985_0_0, &direction_gimmickclothesline_1985_0_0, &direction_gimmickclothesline_1985_0_0, &direction_gimmickclothesline_1985_0_0, &direction_gimmickclothesline_1985_0_0, &direction_gimmickclothesline_1985_0_0};
static Animation * anim_array_gimmickclothesline_1985[1] = {&anim_gimmickclothesline_1985_0};
static Animations anim_gimmickclothesline_1985 = {1, &anim_array_gimmickclothesline_1985[0]};
static bool anim_gimmickclothesline_1985_initialized;
class GimmickClothesline_1985 : public Active
{
public:
    GimmickClothesline_1985(int x, int y) : Active(x, y, GimmickClothesline_1985_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_Clothesline", 19);
#endif
        set_visible(false);
        this->animations = &anim_gimmickclothesline_1985;
        if (!anim_gimmickclothesline_1985_initialized) {
            anim_gimmickclothesline_1985_initialized = true;
            images_gimmickclothesline_1985_0_0[0] = get_internal_image(6362);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickclothesline_1985(int x, int y)
{
    return new (Active::pool.create()) GimmickClothesline_1985(x, y);
}
static Image* images_enemyghettoshell_1986_0_0[8];
static Direction direction_enemyghettoshell_1986_0_0 = {0, 25, 25, 0, -1, images_enemyghettoshell_1986_0_0, 8};
static Image* images_enemyghettoshell_1986_0_16[8];
static Direction direction_enemyghettoshell_1986_0_16 = {16, 25, 25, 0, -1, images_enemyghettoshell_1986_0_16, 8};
static Animation anim_enemyghettoshell_1986_0 = {&direction_enemyghettoshell_1986_0_0, &direction_enemyghettoshell_1986_0_0, &direction_enemyghettoshell_1986_0_0, &direction_enemyghettoshell_1986_0_0, &direction_enemyghettoshell_1986_0_0, &direction_enemyghettoshell_1986_0_0, &direction_enemyghettoshell_1986_0_0, &direction_enemyghettoshell_1986_0_0, NULL, &direction_enemyghettoshell_1986_0_16, &direction_enemyghettoshell_1986_0_16, &direction_enemyghettoshell_1986_0_16, &direction_enemyghettoshell_1986_0_16, &direction_enemyghettoshell_1986_0_16, &direction_enemyghettoshell_1986_0_16, &direction_enemyghettoshell_1986_0_16, &direction_enemyghettoshell_1986_0_16, &direction_enemyghettoshell_1986_0_16, &direction_enemyghettoshell_1986_0_16, &direction_enemyghettoshell_1986_0_16, &direction_enemyghettoshell_1986_0_16, &direction_enemyghettoshell_1986_0_16, &direction_enemyghettoshell_1986_0_16, &direction_enemyghettoshell_1986_0_16, NULL, &direction_enemyghettoshell_1986_0_0, &direction_enemyghettoshell_1986_0_0, &direction_enemyghettoshell_1986_0_0, &direction_enemyghettoshell_1986_0_0, &direction_enemyghettoshell_1986_0_0, &direction_enemyghettoshell_1986_0_0, &direction_enemyghettoshell_1986_0_0};
static Image* images_enemyghettoshell_1986_8_0[2];
static Direction direction_enemyghettoshell_1986_8_0 = {0, 50, 50, 0, -1, images_enemyghettoshell_1986_8_0, 2};
static Image* images_enemyghettoshell_1986_8_16[2];
static Direction direction_enemyghettoshell_1986_8_16 = {16, 50, 50, 0, -1, images_enemyghettoshell_1986_8_16, 2};
static Animation anim_enemyghettoshell_1986_8 = {&direction_enemyghettoshell_1986_8_0, &direction_enemyghettoshell_1986_8_0, &direction_enemyghettoshell_1986_8_0, &direction_enemyghettoshell_1986_8_0, &direction_enemyghettoshell_1986_8_0, &direction_enemyghettoshell_1986_8_0, &direction_enemyghettoshell_1986_8_0, &direction_enemyghettoshell_1986_8_0, NULL, &direction_enemyghettoshell_1986_8_16, &direction_enemyghettoshell_1986_8_16, &direction_enemyghettoshell_1986_8_16, &direction_enemyghettoshell_1986_8_16, &direction_enemyghettoshell_1986_8_16, &direction_enemyghettoshell_1986_8_16, &direction_enemyghettoshell_1986_8_16, &direction_enemyghettoshell_1986_8_16, &direction_enemyghettoshell_1986_8_16, &direction_enemyghettoshell_1986_8_16, &direction_enemyghettoshell_1986_8_16, &direction_enemyghettoshell_1986_8_16, &direction_enemyghettoshell_1986_8_16, &direction_enemyghettoshell_1986_8_16, &direction_enemyghettoshell_1986_8_16, NULL, &direction_enemyghettoshell_1986_8_0, &direction_enemyghettoshell_1986_8_0, &direction_enemyghettoshell_1986_8_0, &direction_enemyghettoshell_1986_8_0, &direction_enemyghettoshell_1986_8_0, &direction_enemyghettoshell_1986_8_0, &direction_enemyghettoshell_1986_8_0};
static Image* images_enemyghettoshell_1986_10_0[13];
static Direction direction_enemyghettoshell_1986_10_0 = {0, 30, 30, 0, 1, images_enemyghettoshell_1986_10_0, 13};
static Image* images_enemyghettoshell_1986_10_8[6];
static Direction direction_enemyghettoshell_1986_10_8 = {8, 50, 50, 0, 1, images_enemyghettoshell_1986_10_8, 6};
static Image* images_enemyghettoshell_1986_10_16[13];
static Direction direction_enemyghettoshell_1986_10_16 = {16, 30, 30, 0, 1, images_enemyghettoshell_1986_10_16, 13};
static Animation anim_enemyghettoshell_1986_10 = {&direction_enemyghettoshell_1986_10_0, &direction_enemyghettoshell_1986_10_0, &direction_enemyghettoshell_1986_10_0, &direction_enemyghettoshell_1986_10_0, NULL, &direction_enemyghettoshell_1986_10_8, &direction_enemyghettoshell_1986_10_8, &direction_enemyghettoshell_1986_10_8, &direction_enemyghettoshell_1986_10_8, &direction_enemyghettoshell_1986_10_8, &direction_enemyghettoshell_1986_10_8, &direction_enemyghettoshell_1986_10_8, NULL, &direction_enemyghettoshell_1986_10_16, &direction_enemyghettoshell_1986_10_16, &direction_enemyghettoshell_1986_10_16, &direction_enemyghettoshell_1986_10_16, &direction_enemyghettoshell_1986_10_16, &direction_enemyghettoshell_1986_10_16, &direction_enemyghettoshell_1986_10_16, &direction_enemyghettoshell_1986_10_16, &direction_enemyghettoshell_1986_10_16, &direction_enemyghettoshell_1986_10_16, &direction_enemyghettoshell_1986_10_16, NULL, &direction_enemyghettoshell_1986_10_0, &direction_enemyghettoshell_1986_10_0, &direction_enemyghettoshell_1986_10_0, &direction_enemyghettoshell_1986_10_0, &direction_enemyghettoshell_1986_10_0, &direction_enemyghettoshell_1986_10_0, &direction_enemyghettoshell_1986_10_0};
static Animation * anim_array_enemyghettoshell_1986[11] = {&anim_enemyghettoshell_1986_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemyghettoshell_1986_8, NULL, &anim_enemyghettoshell_1986_10};
static Animations anim_enemyghettoshell_1986 = {11, &anim_array_enemyghettoshell_1986[0]};
static bool anim_enemyghettoshell_1986_initialized;
class EnemyGhettoShell_1986 : public Active
{
public:
    EnemyGhettoShell_1986(int x, int y) : Active(x, y, EnemyGhettoShell_1986_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_GhettoShell", 17);
#endif
        this->animations = &anim_enemyghettoshell_1986;
        if (!anim_enemyghettoshell_1986_initialized) {
            anim_enemyghettoshell_1986_initialized = true;
            images_enemyghettoshell_1986_0_0[0] = get_internal_image(12537);
            images_enemyghettoshell_1986_0_0[1] = get_internal_image(12535);
            images_enemyghettoshell_1986_0_0[2] = get_internal_image(12538);
            images_enemyghettoshell_1986_0_0[3] = get_internal_image(12539);
            images_enemyghettoshell_1986_0_0[4] = get_internal_image(12540);
            images_enemyghettoshell_1986_0_0[5] = get_internal_image(12541);
            images_enemyghettoshell_1986_0_0[6] = get_internal_image(12542);
            images_enemyghettoshell_1986_0_0[7] = get_internal_image(12543);
            images_enemyghettoshell_1986_0_16[0] = get_internal_image(12554);
            images_enemyghettoshell_1986_0_16[1] = get_internal_image(12567);
            images_enemyghettoshell_1986_0_16[2] = get_internal_image(12568);
            images_enemyghettoshell_1986_0_16[3] = get_internal_image(12569);
            images_enemyghettoshell_1986_0_16[4] = get_internal_image(12570);
            images_enemyghettoshell_1986_0_16[5] = get_internal_image(12571);
            images_enemyghettoshell_1986_0_16[6] = get_internal_image(12572);
            images_enemyghettoshell_1986_0_16[7] = get_internal_image(12573);
            images_enemyghettoshell_1986_8_0[0] = get_internal_image(12565);
            images_enemyghettoshell_1986_8_0[1] = get_internal_image(12544);
            images_enemyghettoshell_1986_8_16[0] = get_internal_image(12564);
            images_enemyghettoshell_1986_8_16[1] = get_internal_image(12566);
            images_enemyghettoshell_1986_10_0[0] = get_internal_image(12537);
            images_enemyghettoshell_1986_10_0[1] = get_internal_image(12545);
            images_enemyghettoshell_1986_10_0[2] = get_internal_image(12546);
            images_enemyghettoshell_1986_10_0[3] = get_internal_image(12547);
            images_enemyghettoshell_1986_10_0[4] = get_internal_image(12548);
            images_enemyghettoshell_1986_10_0[5] = get_internal_image(12549);
            images_enemyghettoshell_1986_10_0[6] = get_internal_image(12549);
            images_enemyghettoshell_1986_10_0[7] = get_internal_image(12549);
            images_enemyghettoshell_1986_10_0[8] = get_internal_image(12550);
            images_enemyghettoshell_1986_10_0[9] = get_internal_image(12551);
            images_enemyghettoshell_1986_10_0[10] = get_internal_image(12552);
            images_enemyghettoshell_1986_10_0[11] = get_internal_image(12553);
            images_enemyghettoshell_1986_10_0[12] = get_internal_image(12537);
            images_enemyghettoshell_1986_10_8[0] = get_internal_image(5317);
            images_enemyghettoshell_1986_10_8[1] = get_internal_image(5330);
            images_enemyghettoshell_1986_10_8[2] = get_internal_image(5336);
            images_enemyghettoshell_1986_10_8[3] = get_internal_image(5334);
            images_enemyghettoshell_1986_10_8[4] = get_internal_image(5331);
            images_enemyghettoshell_1986_10_8[5] = get_internal_image(1817);
            images_enemyghettoshell_1986_10_16[0] = get_internal_image(12554);
            images_enemyghettoshell_1986_10_16[1] = get_internal_image(12555);
            images_enemyghettoshell_1986_10_16[2] = get_internal_image(12556);
            images_enemyghettoshell_1986_10_16[3] = get_internal_image(12557);
            images_enemyghettoshell_1986_10_16[4] = get_internal_image(12558);
            images_enemyghettoshell_1986_10_16[5] = get_internal_image(12559);
            images_enemyghettoshell_1986_10_16[6] = get_internal_image(12559);
            images_enemyghettoshell_1986_10_16[7] = get_internal_image(12559);
            images_enemyghettoshell_1986_10_16[8] = get_internal_image(12560);
            images_enemyghettoshell_1986_10_16[9] = get_internal_image(12561);
            images_enemyghettoshell_1986_10_16[10] = get_internal_image(12562);
            images_enemyghettoshell_1986_10_16[11] = get_internal_image(12563);
            images_enemyghettoshell_1986_10_16[12] = get_internal_image(12554);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(16);
        create_alterables();
        alterables->values.set(0, 25);
        alterables->values.set(8, -1);
    }
};
FrameObject * create_enemyghettoshell_1986(int x, int y)
{
    return new (Active::pool.create()) EnemyGhettoShell_1986(x, y);
}
static Image* images_gimmickairballoon_1987_0_0[3];
static Direction direction_gimmickairballoon_1987_0_0 = {0, 50, 50, 0, -1, images_gimmickairballoon_1987_0_0, 3};
static Animation anim_gimmickairballoon_1987_0 = {&direction_gimmickairballoon_1987_0_0, &direction_gimmickairballoon_1987_0_0, &direction_gimmickairballoon_1987_0_0, &direction_gimmickairballoon_1987_0_0, &direction_gimmickairballoon_1987_0_0, &direction_gimmickairballoon_1987_0_0, &direction_gimmickairballoon_1987_0_0, &direction_gimmickairballoon_1987_0_0, &direction_gimmickairballoon_1987_0_0, &direction_gimmickairballoon_1987_0_0, &direction_gimmickairballoon_1987_0_0, &direction_gimmickairballoon_1987_0_0, &direction_gimmickairballoon_1987_0_0, &direction_gimmickairballoon_1987_0_0, &direction_gimmickairballoon_1987_0_0, &direction_gimmickairballoon_1987_0_0, NULL, &direction_gimmickairballoon_1987_0_0, &direction_gimmickairballoon_1987_0_0, &direction_gimmickairballoon_1987_0_0, &direction_gimmickairballoon_1987_0_0, &direction_gimmickairballoon_1987_0_0, &direction_gimmickairballoon_1987_0_0, &direction_gimmickairballoon_1987_0_0, &direction_gimmickairballoon_1987_0_0, &direction_gimmickairballoon_1987_0_0, &direction_gimmickairballoon_1987_0_0, &direction_gimmickairballoon_1987_0_0, &direction_gimmickairballoon_1987_0_0, &direction_gimmickairballoon_1987_0_0, &direction_gimmickairballoon_1987_0_0, &direction_gimmickairballoon_1987_0_0};
static Animation * anim_array_gimmickairballoon_1987[1] = {&anim_gimmickairballoon_1987_0};
static Animations anim_gimmickairballoon_1987 = {1, &anim_array_gimmickairballoon_1987[0]};
static bool anim_gimmickairballoon_1987_initialized;
class GimmickAirBalloon_1987 : public Active
{
public:
    GimmickAirBalloon_1987(int x, int y) : Active(x, y, GimmickAirBalloon_1987_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_AirBalloon", 18);
#endif
        this->animations = &anim_gimmickairballoon_1987;
        if (!anim_gimmickairballoon_1987_initialized) {
            anim_gimmickairballoon_1987_initialized = true;
            images_gimmickairballoon_1987_0_0[0] = get_internal_image(13213);
            images_gimmickairballoon_1987_0_0[1] = get_internal_image(13215);
            images_gimmickairballoon_1987_0_0[2] = get_internal_image(13214);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickairballoon_1987(int x, int y)
{
    return new (Active::pool.create()) GimmickAirBalloon_1987(x, y);
}
static Image* images_gimmickhangingidleballoon_1988_0_0[1];
static Direction direction_gimmickhangingidleballoon_1988_0_0 = {0, 50, 50, 0, 1, images_gimmickhangingidleballoon_1988_0_0, 1};
static Animation anim_gimmickhangingidleballoon_1988_0 = {&direction_gimmickhangingidleballoon_1988_0_0, &direction_gimmickhangingidleballoon_1988_0_0, &direction_gimmickhangingidleballoon_1988_0_0, &direction_gimmickhangingidleballoon_1988_0_0, &direction_gimmickhangingidleballoon_1988_0_0, &direction_gimmickhangingidleballoon_1988_0_0, &direction_gimmickhangingidleballoon_1988_0_0, &direction_gimmickhangingidleballoon_1988_0_0, &direction_gimmickhangingidleballoon_1988_0_0, &direction_gimmickhangingidleballoon_1988_0_0, &direction_gimmickhangingidleballoon_1988_0_0, &direction_gimmickhangingidleballoon_1988_0_0, &direction_gimmickhangingidleballoon_1988_0_0, &direction_gimmickhangingidleballoon_1988_0_0, &direction_gimmickhangingidleballoon_1988_0_0, &direction_gimmickhangingidleballoon_1988_0_0, NULL, &direction_gimmickhangingidleballoon_1988_0_0, &direction_gimmickhangingidleballoon_1988_0_0, &direction_gimmickhangingidleballoon_1988_0_0, &direction_gimmickhangingidleballoon_1988_0_0, &direction_gimmickhangingidleballoon_1988_0_0, &direction_gimmickhangingidleballoon_1988_0_0, &direction_gimmickhangingidleballoon_1988_0_0, &direction_gimmickhangingidleballoon_1988_0_0, &direction_gimmickhangingidleballoon_1988_0_0, &direction_gimmickhangingidleballoon_1988_0_0, &direction_gimmickhangingidleballoon_1988_0_0, &direction_gimmickhangingidleballoon_1988_0_0, &direction_gimmickhangingidleballoon_1988_0_0, &direction_gimmickhangingidleballoon_1988_0_0, &direction_gimmickhangingidleballoon_1988_0_0};
static Animation * anim_array_gimmickhangingidleballoon_1988[1] = {&anim_gimmickhangingidleballoon_1988_0};
static Animations anim_gimmickhangingidleballoon_1988 = {1, &anim_array_gimmickhangingidleballoon_1988[0]};
static bool anim_gimmickhangingidleballoon_1988_initialized;
class GimmickHangingIdleBalloon_1988 : public Active
{
public:
    GimmickHangingIdleBalloon_1988(int x, int y) : Active(x, y, GimmickHangingIdleBalloon_1988_type)
    {
        // qualifiers: 46
#ifndef NDEBUG
        name = std::string("Gimmick_HangingIdle_Balloon", 27);
#endif
        set_visible(false);
        this->animations = &anim_gimmickhangingidleballoon_1988;
        if (!anim_gimmickhangingidleballoon_1988_initialized) {
            anim_gimmickhangingidleballoon_1988_initialized = true;
            images_gimmickhangingidleballoon_1988_0_0[0] = get_internal_image(1168);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickhangingidleballoon_1988(int x, int y)
{
    return new (Active::pool.create()) GimmickHangingIdleBalloon_1988(x, y);
}
class HamsterTunnel2_1989 : public Backdrop
{
public:
    HamsterTunnel2_1989(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("HamsterTunnel 2", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_HAMSTERTUNNEL_2
        manager.frame->back_instances[BACK_ID_HAMSTERTUNNEL_2].push_back(this);
#endif
        image = get_internal_image(1250);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_hamstertunnel2_1989(int x, int y)
{
    return new (Backdrop::pool.create()) HamsterTunnel2_1989(x, y);
}
class HamsterTunnel6_1990 : public Backdrop
{
public:
    HamsterTunnel6_1990(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("HamsterTunnel 6", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_HAMSTERTUNNEL_6
        manager.frame->back_instances[BACK_ID_HAMSTERTUNNEL_6].push_back(this);
#endif
        image = get_internal_image(6677);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_hamstertunnel6_1990(int x, int y)
{
    return new (Backdrop::pool.create()) HamsterTunnel6_1990(x, y);
}
class HamsterTunnel5_1991 : public Backdrop
{
public:
    HamsterTunnel5_1991(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("HamsterTunnel 5", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_HAMSTERTUNNEL_5
        manager.frame->back_instances[BACK_ID_HAMSTERTUNNEL_5].push_back(this);
#endif
        image = get_internal_image(5241);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_hamstertunnel5_1991(int x, int y)
{
    return new (Backdrop::pool.create()) HamsterTunnel5_1991(x, y);
}
class HamsterTunnel7_1992 : public Backdrop
{
public:
    HamsterTunnel7_1992(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("HamsterTunnel 7", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_HAMSTERTUNNEL_7
        manager.frame->back_instances[BACK_ID_HAMSTERTUNNEL_7].push_back(this);
#endif
        image = get_internal_image(6729);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_hamstertunnel7_1992(int x, int y)
{
    return new (Backdrop::pool.create()) HamsterTunnel7_1992(x, y);
}
class KnightStatue_1993 : public Backdrop
{
public:
    KnightStatue_1993(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("KnightStatue", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_KNIGHTSTATUE
        manager.frame->back_instances[BACK_ID_KNIGHTSTATUE].push_back(this);
#endif
        image = get_internal_image(1290);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_knightstatue_1993(int x, int y)
{
    return new (Backdrop::pool.create()) KnightStatue_1993(x, y);
}
static Image* images_shipcable2_1994_0_0[6];
static Direction direction_shipcable2_1994_0_0 = {0, 25, 25, 0, -1, images_shipcable2_1994_0_0, 6};
static Animation anim_shipcable2_1994_0 = {&direction_shipcable2_1994_0_0, &direction_shipcable2_1994_0_0, &direction_shipcable2_1994_0_0, &direction_shipcable2_1994_0_0, &direction_shipcable2_1994_0_0, &direction_shipcable2_1994_0_0, &direction_shipcable2_1994_0_0, &direction_shipcable2_1994_0_0, &direction_shipcable2_1994_0_0, &direction_shipcable2_1994_0_0, &direction_shipcable2_1994_0_0, &direction_shipcable2_1994_0_0, &direction_shipcable2_1994_0_0, &direction_shipcable2_1994_0_0, &direction_shipcable2_1994_0_0, &direction_shipcable2_1994_0_0, NULL, &direction_shipcable2_1994_0_0, &direction_shipcable2_1994_0_0, &direction_shipcable2_1994_0_0, &direction_shipcable2_1994_0_0, &direction_shipcable2_1994_0_0, &direction_shipcable2_1994_0_0, &direction_shipcable2_1994_0_0, &direction_shipcable2_1994_0_0, &direction_shipcable2_1994_0_0, &direction_shipcable2_1994_0_0, &direction_shipcable2_1994_0_0, &direction_shipcable2_1994_0_0, &direction_shipcable2_1994_0_0, &direction_shipcable2_1994_0_0, &direction_shipcable2_1994_0_0};
static Animation * anim_array_shipcable2_1994[1] = {&anim_shipcable2_1994_0};
static Animations anim_shipcable2_1994 = {1, &anim_array_shipcable2_1994[0]};
static bool anim_shipcable2_1994_initialized;
class ShipCable2_1994 : public Active
{
public:
    ShipCable2_1994(int x, int y) : Active(x, y, ShipCable2_1994_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("ship_cable 2", 12);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        this->animations = &anim_shipcable2_1994;
        if (!anim_shipcable2_1994_initialized) {
            anim_shipcable2_1994_initialized = true;
            images_shipcable2_1994_0_0[0] = get_internal_image(6340);
            images_shipcable2_1994_0_0[1] = get_internal_image(137);
            images_shipcable2_1994_0_0[2] = get_internal_image(3205);
            images_shipcable2_1994_0_0[3] = get_internal_image(3814);
            images_shipcable2_1994_0_0[4] = get_internal_image(3205);
            images_shipcable2_1994_0_0[5] = get_internal_image(137);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_shader(Render::ADDITIVE);
        create_alterables();
    }
};
FrameObject * create_shipcable2_1994(int x, int y)
{
    return new (Active::pool.create()) ShipCable2_1994(x, y);
}
static Image* images_breakablefloorpiece_1995_0_0[1];
static Direction direction_breakablefloorpiece_1995_0_0 = {0, 50, 50, 0, 1, images_breakablefloorpiece_1995_0_0, 1};
static Animation anim_breakablefloorpiece_1995_0 = {&direction_breakablefloorpiece_1995_0_0, &direction_breakablefloorpiece_1995_0_0, &direction_breakablefloorpiece_1995_0_0, &direction_breakablefloorpiece_1995_0_0, &direction_breakablefloorpiece_1995_0_0, &direction_breakablefloorpiece_1995_0_0, &direction_breakablefloorpiece_1995_0_0, &direction_breakablefloorpiece_1995_0_0, &direction_breakablefloorpiece_1995_0_0, &direction_breakablefloorpiece_1995_0_0, &direction_breakablefloorpiece_1995_0_0, &direction_breakablefloorpiece_1995_0_0, &direction_breakablefloorpiece_1995_0_0, &direction_breakablefloorpiece_1995_0_0, &direction_breakablefloorpiece_1995_0_0, &direction_breakablefloorpiece_1995_0_0, NULL, &direction_breakablefloorpiece_1995_0_0, &direction_breakablefloorpiece_1995_0_0, &direction_breakablefloorpiece_1995_0_0, &direction_breakablefloorpiece_1995_0_0, &direction_breakablefloorpiece_1995_0_0, &direction_breakablefloorpiece_1995_0_0, &direction_breakablefloorpiece_1995_0_0, &direction_breakablefloorpiece_1995_0_0, &direction_breakablefloorpiece_1995_0_0, &direction_breakablefloorpiece_1995_0_0, &direction_breakablefloorpiece_1995_0_0, &direction_breakablefloorpiece_1995_0_0, &direction_breakablefloorpiece_1995_0_0, &direction_breakablefloorpiece_1995_0_0, &direction_breakablefloorpiece_1995_0_0};
static Animation * anim_array_breakablefloorpiece_1995[1] = {&anim_breakablefloorpiece_1995_0};
static Animations anim_breakablefloorpiece_1995 = {1, &anim_array_breakablefloorpiece_1995[0]};
static bool anim_breakablefloorpiece_1995_initialized;
class BreakableFloorPiece_1995 : public Active
{
public:
    BreakableFloorPiece_1995(int x, int y) : Active(x, y, BreakableFloorPiece_1995_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("BreakableFloor_piece", 20);
#endif
        this->animations = &anim_breakablefloorpiece_1995;
        if (!anim_breakablefloorpiece_1995_initialized) {
            anim_breakablefloorpiece_1995_initialized = true;
            images_breakablefloorpiece_1995_0_0[0] = get_internal_image(8701);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(2, 1);
    }
};
FrameObject * create_breakablefloorpiece_1995(int x, int y)
{
    return new (Active::pool.create()) BreakableFloorPiece_1995(x, y);
}
static Image* images_ship1_1997_0_0[2];
static Direction direction_ship1_1997_0_0 = {0, 60, 60, 0, -1, images_ship1_1997_0_0, 2};
static Animation anim_ship1_1997_0 = {&direction_ship1_1997_0_0, &direction_ship1_1997_0_0, &direction_ship1_1997_0_0, &direction_ship1_1997_0_0, &direction_ship1_1997_0_0, &direction_ship1_1997_0_0, &direction_ship1_1997_0_0, &direction_ship1_1997_0_0, &direction_ship1_1997_0_0, &direction_ship1_1997_0_0, &direction_ship1_1997_0_0, &direction_ship1_1997_0_0, &direction_ship1_1997_0_0, &direction_ship1_1997_0_0, &direction_ship1_1997_0_0, &direction_ship1_1997_0_0, NULL, &direction_ship1_1997_0_0, &direction_ship1_1997_0_0, &direction_ship1_1997_0_0, &direction_ship1_1997_0_0, &direction_ship1_1997_0_0, &direction_ship1_1997_0_0, &direction_ship1_1997_0_0, &direction_ship1_1997_0_0, &direction_ship1_1997_0_0, &direction_ship1_1997_0_0, &direction_ship1_1997_0_0, &direction_ship1_1997_0_0, &direction_ship1_1997_0_0, &direction_ship1_1997_0_0, &direction_ship1_1997_0_0};
static Animation * anim_array_ship1_1997[1] = {&anim_ship1_1997_0};
static Animations anim_ship1_1997 = {1, &anim_array_ship1_1997[0]};
static bool anim_ship1_1997_initialized;
class Ship1_1997 : public Active
{
public:
    Ship1_1997(int x, int y) : Active(x, y, Ship1_1997_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Ship 1", 6);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        this->animations = &anim_ship1_1997;
        if (!anim_ship1_1997_initialized) {
            anim_ship1_1997_initialized = true;
            images_ship1_1997_0_0[0] = get_internal_image(5482);
            images_ship1_1997_0_0[1] = get_internal_image(9378);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_ship1_1997(int x, int y)
{
    return new (Active::pool.create()) Ship1_1997(x, y);
}
static Image* images_shipcable_1998_0_0[4];
static Direction direction_shipcable_1998_0_0 = {0, 20, 20, 0, -1, images_shipcable_1998_0_0, 4};
static Animation anim_shipcable_1998_0 = {&direction_shipcable_1998_0_0, &direction_shipcable_1998_0_0, &direction_shipcable_1998_0_0, &direction_shipcable_1998_0_0, &direction_shipcable_1998_0_0, &direction_shipcable_1998_0_0, &direction_shipcable_1998_0_0, &direction_shipcable_1998_0_0, &direction_shipcable_1998_0_0, &direction_shipcable_1998_0_0, &direction_shipcable_1998_0_0, &direction_shipcable_1998_0_0, &direction_shipcable_1998_0_0, &direction_shipcable_1998_0_0, &direction_shipcable_1998_0_0, &direction_shipcable_1998_0_0, NULL, &direction_shipcable_1998_0_0, &direction_shipcable_1998_0_0, &direction_shipcable_1998_0_0, &direction_shipcable_1998_0_0, &direction_shipcable_1998_0_0, &direction_shipcable_1998_0_0, &direction_shipcable_1998_0_0, &direction_shipcable_1998_0_0, &direction_shipcable_1998_0_0, &direction_shipcable_1998_0_0, &direction_shipcable_1998_0_0, &direction_shipcable_1998_0_0, &direction_shipcable_1998_0_0, &direction_shipcable_1998_0_0, &direction_shipcable_1998_0_0};
static Animation * anim_array_shipcable_1998[1] = {&anim_shipcable_1998_0};
static Animations anim_shipcable_1998 = {1, &anim_array_shipcable_1998[0]};
static bool anim_shipcable_1998_initialized;
class ShipCable_1998 : public Active
{
public:
    ShipCable_1998(int x, int y) : Active(x, y, ShipCable_1998_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("ship_cable", 10);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        this->animations = &anim_shipcable_1998;
        if (!anim_shipcable_1998_initialized) {
            anim_shipcable_1998_initialized = true;
            images_shipcable_1998_0_0[0] = get_internal_image(6347);
            images_shipcable_1998_0_0[1] = get_internal_image(5235);
            images_shipcable_1998_0_0[2] = get_internal_image(1019);
            images_shipcable_1998_0_0[3] = get_internal_image(2070);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_shipcable_1998(int x, int y)
{
    return new (Active::pool.create()) ShipCable_1998(x, y);
}
static Image* images_shipbullet_1999_0_0[2];
static Direction direction_shipbullet_1999_0_0 = {0, 50, 50, 1, -1, images_shipbullet_1999_0_0, 2};
static Image* images_shipbullet_1999_0_1[2];
static Direction direction_shipbullet_1999_0_1 = {1, 50, 50, 1, -1, images_shipbullet_1999_0_1, 2};
static Animation anim_shipbullet_1999_0 = {&direction_shipbullet_1999_0_0, &direction_shipbullet_1999_0_1, &direction_shipbullet_1999_0_1, &direction_shipbullet_1999_0_1, &direction_shipbullet_1999_0_1, &direction_shipbullet_1999_0_1, &direction_shipbullet_1999_0_1, &direction_shipbullet_1999_0_1, &direction_shipbullet_1999_0_1, &direction_shipbullet_1999_0_1, &direction_shipbullet_1999_0_1, &direction_shipbullet_1999_0_1, &direction_shipbullet_1999_0_1, &direction_shipbullet_1999_0_1, &direction_shipbullet_1999_0_1, &direction_shipbullet_1999_0_1, &direction_shipbullet_1999_0_1, &direction_shipbullet_1999_0_0, &direction_shipbullet_1999_0_0, &direction_shipbullet_1999_0_0, &direction_shipbullet_1999_0_0, &direction_shipbullet_1999_0_0, &direction_shipbullet_1999_0_0, &direction_shipbullet_1999_0_0, &direction_shipbullet_1999_0_0, &direction_shipbullet_1999_0_0, &direction_shipbullet_1999_0_0, &direction_shipbullet_1999_0_0, &direction_shipbullet_1999_0_0, &direction_shipbullet_1999_0_0, &direction_shipbullet_1999_0_0, &direction_shipbullet_1999_0_0};
static Animation * anim_array_shipbullet_1999[1] = {&anim_shipbullet_1999_0};
static Animations anim_shipbullet_1999 = {1, &anim_array_shipbullet_1999[0]};
static bool anim_shipbullet_1999_initialized;
class ShipBullet_1999 : public Active
{
public:
    ShipBullet_1999(int x, int y) : Active(x, y, ShipBullet_1999_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("ship_bullet", 11);
#endif
        flags &= ~SCROLL;
        this->animations = &anim_shipbullet_1999;
        if (!anim_shipbullet_1999_initialized) {
            anim_shipbullet_1999_initialized = true;
            images_shipbullet_1999_0_0[0] = get_internal_image(9373);
            images_shipbullet_1999_0_0[1] = get_internal_image(9376);
            images_shipbullet_1999_0_1[0] = get_internal_image(6346);
            images_shipbullet_1999_0_1[1] = get_internal_image(5237);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_shipbullet_1999(int x, int y)
{
    return new (Active::pool.create()) ShipBullet_1999(x, y);
}
static Image* images_ship2_2000_0_0[2];
static Direction direction_ship2_2000_0_0 = {0, 60, 60, 0, -1, images_ship2_2000_0_0, 2};
static Animation anim_ship2_2000_0 = {&direction_ship2_2000_0_0, &direction_ship2_2000_0_0, &direction_ship2_2000_0_0, &direction_ship2_2000_0_0, &direction_ship2_2000_0_0, &direction_ship2_2000_0_0, &direction_ship2_2000_0_0, &direction_ship2_2000_0_0, &direction_ship2_2000_0_0, &direction_ship2_2000_0_0, &direction_ship2_2000_0_0, &direction_ship2_2000_0_0, &direction_ship2_2000_0_0, &direction_ship2_2000_0_0, &direction_ship2_2000_0_0, &direction_ship2_2000_0_0, NULL, &direction_ship2_2000_0_0, &direction_ship2_2000_0_0, &direction_ship2_2000_0_0, &direction_ship2_2000_0_0, &direction_ship2_2000_0_0, &direction_ship2_2000_0_0, &direction_ship2_2000_0_0, &direction_ship2_2000_0_0, &direction_ship2_2000_0_0, &direction_ship2_2000_0_0, &direction_ship2_2000_0_0, &direction_ship2_2000_0_0, &direction_ship2_2000_0_0, &direction_ship2_2000_0_0, &direction_ship2_2000_0_0};
static Animation * anim_array_ship2_2000[1] = {&anim_ship2_2000_0};
static Animations anim_ship2_2000 = {1, &anim_array_ship2_2000[0]};
static bool anim_ship2_2000_initialized;
class Ship2_2000 : public Active
{
public:
    Ship2_2000(int x, int y) : Active(x, y, Ship2_2000_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Ship 2", 6);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        this->animations = &anim_ship2_2000;
        if (!anim_ship2_2000_initialized) {
            anim_ship2_2000_initialized = true;
            images_ship2_2000_0_0[0] = get_internal_image(534);
            images_ship2_2000_0_0[1] = get_internal_image(5239);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 68);
    }
};
FrameObject * create_ship2_2000(int x, int y)
{
    return new (Active::pool.create()) Ship2_2000(x, y);
}
class CarouselBase_2001 : public Backdrop
{
public:
    CarouselBase_2001(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Carousel_Base", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CAROUSEL_BASE
        manager.frame->back_instances[BACK_ID_CAROUSEL_BASE].push_back(this);
#endif
        image = get_internal_image(11603);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_carouselbase_2001(int x, int y)
{
    return new (Backdrop::pool.create()) CarouselBase_2001(x, y);
}
class FNMallGlass_2002 : public Backdrop
{
public:
    FNMallGlass_2002(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FN_MallGlass", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FN_MALLGLASS
        manager.frame->back_instances[BACK_ID_FN_MALLGLASS].push_back(this);
#endif
        image = get_internal_image(11576);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fnmallglass_2002(int x, int y)
{
    return new (Backdrop::pool.create()) FNMallGlass_2002(x, y);
}
static Image* images_carousel_2003_0_0[15];
static Direction direction_carousel_2003_0_0 = {0, 0, 0, 0, 1, images_carousel_2003_0_0, 15};
static Animation anim_carousel_2003_0 = {&direction_carousel_2003_0_0, &direction_carousel_2003_0_0, &direction_carousel_2003_0_0, &direction_carousel_2003_0_0, &direction_carousel_2003_0_0, &direction_carousel_2003_0_0, &direction_carousel_2003_0_0, &direction_carousel_2003_0_0, &direction_carousel_2003_0_0, &direction_carousel_2003_0_0, &direction_carousel_2003_0_0, &direction_carousel_2003_0_0, &direction_carousel_2003_0_0, &direction_carousel_2003_0_0, &direction_carousel_2003_0_0, &direction_carousel_2003_0_0, NULL, &direction_carousel_2003_0_0, &direction_carousel_2003_0_0, &direction_carousel_2003_0_0, &direction_carousel_2003_0_0, &direction_carousel_2003_0_0, &direction_carousel_2003_0_0, &direction_carousel_2003_0_0, &direction_carousel_2003_0_0, &direction_carousel_2003_0_0, &direction_carousel_2003_0_0, &direction_carousel_2003_0_0, &direction_carousel_2003_0_0, &direction_carousel_2003_0_0, &direction_carousel_2003_0_0, &direction_carousel_2003_0_0};
static Animation * anim_array_carousel_2003[1] = {&anim_carousel_2003_0};
static Animations anim_carousel_2003 = {1, &anim_array_carousel_2003[0]};
static bool anim_carousel_2003_initialized;
class Carousel_2003 : public Active
{
public:
    Carousel_2003(int x, int y) : Active(x, y, Carousel_2003_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Carousel", 8);
#endif
        this->animations = &anim_carousel_2003;
        if (!anim_carousel_2003_initialized) {
            anim_carousel_2003_initialized = true;
            images_carousel_2003_0_0[0] = get_internal_image(11583);
            images_carousel_2003_0_0[1] = get_internal_image(11590);
            images_carousel_2003_0_0[2] = get_internal_image(11589);
            images_carousel_2003_0_0[3] = get_internal_image(11588);
            images_carousel_2003_0_0[4] = get_internal_image(11587);
            images_carousel_2003_0_0[5] = get_internal_image(11586);
            images_carousel_2003_0_0[6] = get_internal_image(11584);
            images_carousel_2003_0_0[7] = get_internal_image(11584);
            images_carousel_2003_0_0[8] = get_internal_image(11584);
            images_carousel_2003_0_0[9] = get_internal_image(11585);
            images_carousel_2003_0_0[10] = get_internal_image(11592);
            images_carousel_2003_0_0[11] = get_internal_image(11593);
            images_carousel_2003_0_0[12] = get_internal_image(11594);
            images_carousel_2003_0_0[13] = get_internal_image(11595);
            images_carousel_2003_0_0[14] = get_internal_image(11596);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_carousel_2003(int x, int y)
{
    return new (Active::pool.create()) Carousel_2003(x, y);
}
static Image* images_bosspantherrider_2004_0_0[1];
static Direction direction_bosspantherrider_2004_0_0 = {0, 50, 50, 0, 1, images_bosspantherrider_2004_0_0, 1};
static Image* images_bosspantherrider_2004_0_1[1];
static Direction direction_bosspantherrider_2004_0_1 = {1, 50, 50, 0, 1, images_bosspantherrider_2004_0_1, 1};
static Image* images_bosspantherrider_2004_0_2[2];
static Direction direction_bosspantherrider_2004_0_2 = {2, 30, 30, 0, -1, images_bosspantherrider_2004_0_2, 2};
static Animation anim_bosspantherrider_2004_0 = {&direction_bosspantherrider_2004_0_0, &direction_bosspantherrider_2004_0_1, &direction_bosspantherrider_2004_0_2, &direction_bosspantherrider_2004_0_2, &direction_bosspantherrider_2004_0_2, &direction_bosspantherrider_2004_0_2, &direction_bosspantherrider_2004_0_2, &direction_bosspantherrider_2004_0_2, &direction_bosspantherrider_2004_0_2, &direction_bosspantherrider_2004_0_2, &direction_bosspantherrider_2004_0_2, &direction_bosspantherrider_2004_0_2, &direction_bosspantherrider_2004_0_2, &direction_bosspantherrider_2004_0_2, &direction_bosspantherrider_2004_0_2, &direction_bosspantherrider_2004_0_2, &direction_bosspantherrider_2004_0_2, NULL, &direction_bosspantherrider_2004_0_0, &direction_bosspantherrider_2004_0_0, &direction_bosspantherrider_2004_0_0, &direction_bosspantherrider_2004_0_0, &direction_bosspantherrider_2004_0_0, &direction_bosspantherrider_2004_0_0, &direction_bosspantherrider_2004_0_0, &direction_bosspantherrider_2004_0_0, &direction_bosspantherrider_2004_0_0, &direction_bosspantherrider_2004_0_0, &direction_bosspantherrider_2004_0_0, &direction_bosspantherrider_2004_0_0, &direction_bosspantherrider_2004_0_0, &direction_bosspantherrider_2004_0_0};
static Image* images_bosspantherrider_2004_7_0[5];
static Direction direction_bosspantherrider_2004_7_0 = {0, 9, 9, 4, -1, images_bosspantherrider_2004_7_0, 5};
static Animation anim_bosspantherrider_2004_7 = {&direction_bosspantherrider_2004_7_0, &direction_bosspantherrider_2004_7_0, &direction_bosspantherrider_2004_7_0, &direction_bosspantherrider_2004_7_0, &direction_bosspantherrider_2004_7_0, &direction_bosspantherrider_2004_7_0, &direction_bosspantherrider_2004_7_0, &direction_bosspantherrider_2004_7_0, &direction_bosspantherrider_2004_7_0, &direction_bosspantherrider_2004_7_0, &direction_bosspantherrider_2004_7_0, &direction_bosspantherrider_2004_7_0, &direction_bosspantherrider_2004_7_0, &direction_bosspantherrider_2004_7_0, &direction_bosspantherrider_2004_7_0, &direction_bosspantherrider_2004_7_0, NULL, &direction_bosspantherrider_2004_7_0, &direction_bosspantherrider_2004_7_0, &direction_bosspantherrider_2004_7_0, &direction_bosspantherrider_2004_7_0, &direction_bosspantherrider_2004_7_0, &direction_bosspantherrider_2004_7_0, &direction_bosspantherrider_2004_7_0, &direction_bosspantherrider_2004_7_0, &direction_bosspantherrider_2004_7_0, &direction_bosspantherrider_2004_7_0, &direction_bosspantherrider_2004_7_0, &direction_bosspantherrider_2004_7_0, &direction_bosspantherrider_2004_7_0, &direction_bosspantherrider_2004_7_0, &direction_bosspantherrider_2004_7_0};
static Image* images_bosspantherrider_2004_9_0[8];
static Direction direction_bosspantherrider_2004_9_0 = {0, 50, 50, 4, -1, images_bosspantherrider_2004_9_0, 8};
static Animation anim_bosspantherrider_2004_9 = {&direction_bosspantherrider_2004_9_0, &direction_bosspantherrider_2004_9_0, &direction_bosspantherrider_2004_9_0, &direction_bosspantherrider_2004_9_0, &direction_bosspantherrider_2004_9_0, &direction_bosspantherrider_2004_9_0, &direction_bosspantherrider_2004_9_0, &direction_bosspantherrider_2004_9_0, &direction_bosspantherrider_2004_9_0, &direction_bosspantherrider_2004_9_0, &direction_bosspantherrider_2004_9_0, &direction_bosspantherrider_2004_9_0, &direction_bosspantherrider_2004_9_0, &direction_bosspantherrider_2004_9_0, &direction_bosspantherrider_2004_9_0, &direction_bosspantherrider_2004_9_0, NULL, &direction_bosspantherrider_2004_9_0, &direction_bosspantherrider_2004_9_0, &direction_bosspantherrider_2004_9_0, &direction_bosspantherrider_2004_9_0, &direction_bosspantherrider_2004_9_0, &direction_bosspantherrider_2004_9_0, &direction_bosspantherrider_2004_9_0, &direction_bosspantherrider_2004_9_0, &direction_bosspantherrider_2004_9_0, &direction_bosspantherrider_2004_9_0, &direction_bosspantherrider_2004_9_0, &direction_bosspantherrider_2004_9_0, &direction_bosspantherrider_2004_9_0, &direction_bosspantherrider_2004_9_0, &direction_bosspantherrider_2004_9_0};
static Image* images_bosspantherrider_2004_12_0[1];
static Direction direction_bosspantherrider_2004_12_0 = {0, 100, 100, 0, 8, images_bosspantherrider_2004_12_0, 1};
static Animation anim_bosspantherrider_2004_12 = {&direction_bosspantherrider_2004_12_0, &direction_bosspantherrider_2004_12_0, &direction_bosspantherrider_2004_12_0, &direction_bosspantherrider_2004_12_0, &direction_bosspantherrider_2004_12_0, &direction_bosspantherrider_2004_12_0, &direction_bosspantherrider_2004_12_0, &direction_bosspantherrider_2004_12_0, &direction_bosspantherrider_2004_12_0, &direction_bosspantherrider_2004_12_0, &direction_bosspantherrider_2004_12_0, &direction_bosspantherrider_2004_12_0, &direction_bosspantherrider_2004_12_0, &direction_bosspantherrider_2004_12_0, &direction_bosspantherrider_2004_12_0, &direction_bosspantherrider_2004_12_0, NULL, &direction_bosspantherrider_2004_12_0, &direction_bosspantherrider_2004_12_0, &direction_bosspantherrider_2004_12_0, &direction_bosspantherrider_2004_12_0, &direction_bosspantherrider_2004_12_0, &direction_bosspantherrider_2004_12_0, &direction_bosspantherrider_2004_12_0, &direction_bosspantherrider_2004_12_0, &direction_bosspantherrider_2004_12_0, &direction_bosspantherrider_2004_12_0, &direction_bosspantherrider_2004_12_0, &direction_bosspantherrider_2004_12_0, &direction_bosspantherrider_2004_12_0, &direction_bosspantherrider_2004_12_0, &direction_bosspantherrider_2004_12_0};
static Image* images_bosspantherrider_2004_13_0[11];
static Direction direction_bosspantherrider_2004_13_0 = {0, 100, 100, 5, 15, images_bosspantherrider_2004_13_0, 11};
static Animation anim_bosspantherrider_2004_13 = {&direction_bosspantherrider_2004_13_0, &direction_bosspantherrider_2004_13_0, &direction_bosspantherrider_2004_13_0, &direction_bosspantherrider_2004_13_0, &direction_bosspantherrider_2004_13_0, &direction_bosspantherrider_2004_13_0, &direction_bosspantherrider_2004_13_0, &direction_bosspantherrider_2004_13_0, &direction_bosspantherrider_2004_13_0, &direction_bosspantherrider_2004_13_0, &direction_bosspantherrider_2004_13_0, &direction_bosspantherrider_2004_13_0, &direction_bosspantherrider_2004_13_0, &direction_bosspantherrider_2004_13_0, &direction_bosspantherrider_2004_13_0, &direction_bosspantherrider_2004_13_0, NULL, &direction_bosspantherrider_2004_13_0, &direction_bosspantherrider_2004_13_0, &direction_bosspantherrider_2004_13_0, &direction_bosspantherrider_2004_13_0, &direction_bosspantherrider_2004_13_0, &direction_bosspantherrider_2004_13_0, &direction_bosspantherrider_2004_13_0, &direction_bosspantherrider_2004_13_0, &direction_bosspantherrider_2004_13_0, &direction_bosspantherrider_2004_13_0, &direction_bosspantherrider_2004_13_0, &direction_bosspantherrider_2004_13_0, &direction_bosspantherrider_2004_13_0, &direction_bosspantherrider_2004_13_0, &direction_bosspantherrider_2004_13_0};
static Animation * anim_array_bosspantherrider_2004[14] = {&anim_bosspantherrider_2004_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bosspantherrider_2004_7, NULL, &anim_bosspantherrider_2004_9, NULL, NULL, &anim_bosspantherrider_2004_12, &anim_bosspantherrider_2004_13};
static Animations anim_bosspantherrider_2004 = {14, &anim_array_bosspantherrider_2004[0]};
static bool anim_bosspantherrider_2004_initialized;
class BossPantherRider_2004 : public Active
{
public:
    BossPantherRider_2004(int x, int y) : Active(x, y, BossPantherRider_2004_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_PantherRider", 17);
#endif
        this->animations = &anim_bosspantherrider_2004;
        if (!anim_bosspantherrider_2004_initialized) {
            anim_bosspantherrider_2004_initialized = true;
            images_bosspantherrider_2004_0_0[0] = get_internal_image(15564);
            images_bosspantherrider_2004_0_1[0] = get_internal_image(15565);
            images_bosspantherrider_2004_0_2[0] = get_internal_image(15566);
            images_bosspantherrider_2004_0_2[1] = get_internal_image(15567);
            images_bosspantherrider_2004_7_0[0] = get_internal_image(7668);
            images_bosspantherrider_2004_7_0[1] = get_internal_image(7668);
            images_bosspantherrider_2004_7_0[2] = get_internal_image(7670);
            images_bosspantherrider_2004_7_0[3] = get_internal_image(7670);
            images_bosspantherrider_2004_7_0[4] = get_internal_image(7669);
            images_bosspantherrider_2004_9_0[0] = get_internal_image(7668);
            images_bosspantherrider_2004_9_0[1] = get_internal_image(7668);
            images_bosspantherrider_2004_9_0[2] = get_internal_image(7668);
            images_bosspantherrider_2004_9_0[3] = get_internal_image(7668);
            images_bosspantherrider_2004_9_0[4] = get_internal_image(7698);
            images_bosspantherrider_2004_9_0[5] = get_internal_image(7699);
            images_bosspantherrider_2004_9_0[6] = get_internal_image(7700);
            images_bosspantherrider_2004_9_0[7] = get_internal_image(7701);
            images_bosspantherrider_2004_12_0[0] = get_internal_image(7210);
            images_bosspantherrider_2004_13_0[0] = get_internal_image(7211);
            images_bosspantherrider_2004_13_0[1] = get_internal_image(7211);
            images_bosspantherrider_2004_13_0[2] = get_internal_image(7211);
            images_bosspantherrider_2004_13_0[3] = get_internal_image(7211);
            images_bosspantherrider_2004_13_0[4] = get_internal_image(7212);
            images_bosspantherrider_2004_13_0[5] = get_internal_image(7213);
            images_bosspantherrider_2004_13_0[6] = get_internal_image(7214);
            images_bosspantherrider_2004_13_0[7] = get_internal_image(7215);
            images_bosspantherrider_2004_13_0[8] = get_internal_image(7216);
            images_bosspantherrider_2004_13_0[9] = get_internal_image(7217);
            images_bosspantherrider_2004_13_0[10] = get_internal_image(7218);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bosspantherrider_2004(int x, int y)
{
    return new (Active::pool.create()) BossPantherRider_2004(x, y);
}
static Image* images_bosspantherribs_2005_0_0[1];
static Direction direction_bosspantherribs_2005_0_0 = {0, 50, 50, 0, 1, images_bosspantherribs_2005_0_0, 1};
static Image* images_bosspantherribs_2005_0_1[1];
static Direction direction_bosspantherribs_2005_0_1 = {1, 50, 50, 0, 1, images_bosspantherribs_2005_0_1, 1};
static Image* images_bosspantherribs_2005_0_8[1];
static Direction direction_bosspantherribs_2005_0_8 = {8, 50, 50, 0, 1, images_bosspantherribs_2005_0_8, 1};
static Animation anim_bosspantherribs_2005_0 = {&direction_bosspantherribs_2005_0_0, &direction_bosspantherribs_2005_0_1, &direction_bosspantherribs_2005_0_1, &direction_bosspantherribs_2005_0_1, &direction_bosspantherribs_2005_0_1, &direction_bosspantherribs_2005_0_8, &direction_bosspantherribs_2005_0_8, &direction_bosspantherribs_2005_0_8, &direction_bosspantherribs_2005_0_8, &direction_bosspantherribs_2005_0_8, &direction_bosspantherribs_2005_0_8, &direction_bosspantherribs_2005_0_8, &direction_bosspantherribs_2005_0_8, &direction_bosspantherribs_2005_0_8, &direction_bosspantherribs_2005_0_8, &direction_bosspantherribs_2005_0_8, &direction_bosspantherribs_2005_0_8, &direction_bosspantherribs_2005_0_8, &direction_bosspantherribs_2005_0_8, &direction_bosspantherribs_2005_0_8, NULL, &direction_bosspantherribs_2005_0_0, &direction_bosspantherribs_2005_0_0, &direction_bosspantherribs_2005_0_0, &direction_bosspantherribs_2005_0_0, &direction_bosspantherribs_2005_0_0, &direction_bosspantherribs_2005_0_0, &direction_bosspantherribs_2005_0_0, &direction_bosspantherribs_2005_0_0, &direction_bosspantherribs_2005_0_0, &direction_bosspantherribs_2005_0_0, &direction_bosspantherribs_2005_0_0};
static Animation * anim_array_bosspantherribs_2005[1] = {&anim_bosspantherribs_2005_0};
static Animations anim_bosspantherribs_2005 = {1, &anim_array_bosspantherribs_2005[0]};
static bool anim_bosspantherribs_2005_initialized;
class BossPantherRibs_2005 : public Active
{
public:
    BossPantherRibs_2005(int x, int y) : Active(x, y, BossPantherRibs_2005_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_PantherRibs", 16);
#endif
        this->animations = &anim_bosspantherribs_2005;
        if (!anim_bosspantherribs_2005_initialized) {
            anim_bosspantherribs_2005_initialized = true;
            images_bosspantherribs_2005_0_0[0] = get_internal_image(11307);
            images_bosspantherribs_2005_0_1[0] = get_internal_image(11310);
            images_bosspantherribs_2005_0_8[0] = get_internal_image(7169);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bosspantherribs_2005(int x, int y)
{
    return new (Active::pool.create()) BossPantherRibs_2005(x, y);
}
static Image* images_bosspantherfootfl_2006_0_0[1];
static Direction direction_bosspantherfootfl_2006_0_0 = {0, 50, 50, 0, 1, images_bosspantherfootfl_2006_0_0, 1};
static Image* images_bosspantherfootfl_2006_0_1[1];
static Direction direction_bosspantherfootfl_2006_0_1 = {1, 50, 50, 0, 1, images_bosspantherfootfl_2006_0_1, 1};
static Animation anim_bosspantherfootfl_2006_0 = {&direction_bosspantherfootfl_2006_0_0, &direction_bosspantherfootfl_2006_0_1, &direction_bosspantherfootfl_2006_0_1, &direction_bosspantherfootfl_2006_0_1, &direction_bosspantherfootfl_2006_0_1, &direction_bosspantherfootfl_2006_0_1, &direction_bosspantherfootfl_2006_0_1, &direction_bosspantherfootfl_2006_0_1, &direction_bosspantherfootfl_2006_0_1, &direction_bosspantherfootfl_2006_0_1, &direction_bosspantherfootfl_2006_0_1, &direction_bosspantherfootfl_2006_0_1, &direction_bosspantherfootfl_2006_0_1, &direction_bosspantherfootfl_2006_0_1, &direction_bosspantherfootfl_2006_0_1, &direction_bosspantherfootfl_2006_0_1, &direction_bosspantherfootfl_2006_0_1, &direction_bosspantherfootfl_2006_0_0, &direction_bosspantherfootfl_2006_0_0, &direction_bosspantherfootfl_2006_0_0, &direction_bosspantherfootfl_2006_0_0, &direction_bosspantherfootfl_2006_0_0, &direction_bosspantherfootfl_2006_0_0, &direction_bosspantherfootfl_2006_0_0, &direction_bosspantherfootfl_2006_0_0, &direction_bosspantherfootfl_2006_0_0, &direction_bosspantherfootfl_2006_0_0, &direction_bosspantherfootfl_2006_0_0, &direction_bosspantherfootfl_2006_0_0, &direction_bosspantherfootfl_2006_0_0, &direction_bosspantherfootfl_2006_0_0, &direction_bosspantherfootfl_2006_0_0};
static Animation * anim_array_bosspantherfootfl_2006[1] = {&anim_bosspantherfootfl_2006_0};
static Animations anim_bosspantherfootfl_2006 = {1, &anim_array_bosspantherfootfl_2006[0]};
static bool anim_bosspantherfootfl_2006_initialized;
class BossPantherFootFL_2006 : public Active
{
public:
    BossPantherFootFL_2006(int x, int y) : Active(x, y, BossPantherFootFL_2006_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_PantherFootFL", 18);
#endif
        this->animations = &anim_bosspantherfootfl_2006;
        if (!anim_bosspantherfootfl_2006_initialized) {
            anim_bosspantherfootfl_2006_initialized = true;
            images_bosspantherfootfl_2006_0_0[0] = get_internal_image(11317);
            images_bosspantherfootfl_2006_0_1[0] = get_internal_image(11320);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bosspantherfootfl_2006(int x, int y)
{
    return new (Active::pool.create()) BossPantherFootFL_2006(x, y);
}
static Image* images_bosspantherhead_2007_0_0[2];
static Direction direction_bosspantherhead_2007_0_0 = {0, 15, 15, 0, -1, images_bosspantherhead_2007_0_0, 2};
static Image* images_bosspantherhead_2007_0_1[2];
static Direction direction_bosspantherhead_2007_0_1 = {1, 15, 15, 0, -1, images_bosspantherhead_2007_0_1, 2};
static Animation anim_bosspantherhead_2007_0 = {&direction_bosspantherhead_2007_0_0, &direction_bosspantherhead_2007_0_1, &direction_bosspantherhead_2007_0_1, &direction_bosspantherhead_2007_0_1, &direction_bosspantherhead_2007_0_1, &direction_bosspantherhead_2007_0_1, &direction_bosspantherhead_2007_0_1, &direction_bosspantherhead_2007_0_1, &direction_bosspantherhead_2007_0_1, &direction_bosspantherhead_2007_0_1, &direction_bosspantherhead_2007_0_1, &direction_bosspantherhead_2007_0_1, &direction_bosspantherhead_2007_0_1, &direction_bosspantherhead_2007_0_1, &direction_bosspantherhead_2007_0_1, &direction_bosspantherhead_2007_0_1, &direction_bosspantherhead_2007_0_1, &direction_bosspantherhead_2007_0_0, &direction_bosspantherhead_2007_0_0, &direction_bosspantherhead_2007_0_0, &direction_bosspantherhead_2007_0_0, &direction_bosspantherhead_2007_0_0, &direction_bosspantherhead_2007_0_0, &direction_bosspantherhead_2007_0_0, &direction_bosspantherhead_2007_0_0, &direction_bosspantherhead_2007_0_0, &direction_bosspantherhead_2007_0_0, &direction_bosspantherhead_2007_0_0, &direction_bosspantherhead_2007_0_0, &direction_bosspantherhead_2007_0_0, &direction_bosspantherhead_2007_0_0, &direction_bosspantherhead_2007_0_0};
static Animation * anim_array_bosspantherhead_2007[1] = {&anim_bosspantherhead_2007_0};
static Animations anim_bosspantherhead_2007 = {1, &anim_array_bosspantherhead_2007[0]};
static bool anim_bosspantherhead_2007_initialized;
class BossPantherHead_2007 : public Active
{
public:
    BossPantherHead_2007(int x, int y) : Active(x, y, BossPantherHead_2007_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_PantherHead", 16);
#endif
        this->animations = &anim_bosspantherhead_2007;
        if (!anim_bosspantherhead_2007_initialized) {
            anim_bosspantherhead_2007_initialized = true;
            images_bosspantherhead_2007_0_0[0] = get_internal_image(11326);
            images_bosspantherhead_2007_0_0[1] = get_internal_image(11328);
            images_bosspantherhead_2007_0_1[0] = get_internal_image(11329);
            images_bosspantherhead_2007_0_1[1] = get_internal_image(11330);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bosspantherhead_2007(int x, int y)
{
    return new (Active::pool.create()) BossPantherHead_2007(x, y);
}
static Image* images_bosspantherjaw_2008_0_0[1];
static Direction direction_bosspantherjaw_2008_0_0 = {0, 50, 50, 0, 1, images_bosspantherjaw_2008_0_0, 1};
static Animation anim_bosspantherjaw_2008_0 = {&direction_bosspantherjaw_2008_0_0, &direction_bosspantherjaw_2008_0_0, &direction_bosspantherjaw_2008_0_0, &direction_bosspantherjaw_2008_0_0, &direction_bosspantherjaw_2008_0_0, &direction_bosspantherjaw_2008_0_0, &direction_bosspantherjaw_2008_0_0, &direction_bosspantherjaw_2008_0_0, &direction_bosspantherjaw_2008_0_0, &direction_bosspantherjaw_2008_0_0, &direction_bosspantherjaw_2008_0_0, &direction_bosspantherjaw_2008_0_0, &direction_bosspantherjaw_2008_0_0, &direction_bosspantherjaw_2008_0_0, &direction_bosspantherjaw_2008_0_0, &direction_bosspantherjaw_2008_0_0, NULL, &direction_bosspantherjaw_2008_0_0, &direction_bosspantherjaw_2008_0_0, &direction_bosspantherjaw_2008_0_0, &direction_bosspantherjaw_2008_0_0, &direction_bosspantherjaw_2008_0_0, &direction_bosspantherjaw_2008_0_0, &direction_bosspantherjaw_2008_0_0, &direction_bosspantherjaw_2008_0_0, &direction_bosspantherjaw_2008_0_0, &direction_bosspantherjaw_2008_0_0, &direction_bosspantherjaw_2008_0_0, &direction_bosspantherjaw_2008_0_0, &direction_bosspantherjaw_2008_0_0, &direction_bosspantherjaw_2008_0_0, &direction_bosspantherjaw_2008_0_0};
static Image* images_bosspantherjaw_2008_7_0[1];
static Direction direction_bosspantherjaw_2008_7_0 = {0, 0, 0, 0, -1, images_bosspantherjaw_2008_7_0, 1};
static Animation anim_bosspantherjaw_2008_7 = {&direction_bosspantherjaw_2008_7_0, &direction_bosspantherjaw_2008_7_0, &direction_bosspantherjaw_2008_7_0, &direction_bosspantherjaw_2008_7_0, &direction_bosspantherjaw_2008_7_0, &direction_bosspantherjaw_2008_7_0, &direction_bosspantherjaw_2008_7_0, &direction_bosspantherjaw_2008_7_0, &direction_bosspantherjaw_2008_7_0, &direction_bosspantherjaw_2008_7_0, &direction_bosspantherjaw_2008_7_0, &direction_bosspantherjaw_2008_7_0, &direction_bosspantherjaw_2008_7_0, &direction_bosspantherjaw_2008_7_0, &direction_bosspantherjaw_2008_7_0, &direction_bosspantherjaw_2008_7_0, NULL, &direction_bosspantherjaw_2008_7_0, &direction_bosspantherjaw_2008_7_0, &direction_bosspantherjaw_2008_7_0, &direction_bosspantherjaw_2008_7_0, &direction_bosspantherjaw_2008_7_0, &direction_bosspantherjaw_2008_7_0, &direction_bosspantherjaw_2008_7_0, &direction_bosspantherjaw_2008_7_0, &direction_bosspantherjaw_2008_7_0, &direction_bosspantherjaw_2008_7_0, &direction_bosspantherjaw_2008_7_0, &direction_bosspantherjaw_2008_7_0, &direction_bosspantherjaw_2008_7_0, &direction_bosspantherjaw_2008_7_0, &direction_bosspantherjaw_2008_7_0};
static Animation * anim_array_bosspantherjaw_2008[8] = {&anim_bosspantherjaw_2008_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bosspantherjaw_2008_7};
static Animations anim_bosspantherjaw_2008 = {8, &anim_array_bosspantherjaw_2008[0]};
static bool anim_bosspantherjaw_2008_initialized;
class BossPantherJaw_2008 : public Active
{
public:
    BossPantherJaw_2008(int x, int y) : Active(x, y, BossPantherJaw_2008_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_PantherJaw", 15);
#endif
        this->animations = &anim_bosspantherjaw_2008;
        if (!anim_bosspantherjaw_2008_initialized) {
            anim_bosspantherjaw_2008_initialized = true;
            images_bosspantherjaw_2008_0_0[0] = get_internal_image(11325);
            images_bosspantherjaw_2008_7_0[0] = get_internal_image(11324);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(1, 71);
        alterables->values.set(2, 21);
    }
};
FrameObject * create_bosspantherjaw_2008(int x, int y)
{
    return new (Active::pool.create()) BossPantherJaw_2008(x, y);
}
static Image* images_bosspantherfrontcannon_2009_0_0[1];
static Direction direction_bosspantherfrontcannon_2009_0_0 = {0, 50, 50, 0, 1, images_bosspantherfrontcannon_2009_0_0, 1};
static Image* images_bosspantherfrontcannon_2009_0_1[1];
static Direction direction_bosspantherfrontcannon_2009_0_1 = {1, 50, 50, 0, 1, images_bosspantherfrontcannon_2009_0_1, 1};
static Animation anim_bosspantherfrontcannon_2009_0 = {&direction_bosspantherfrontcannon_2009_0_0, &direction_bosspantherfrontcannon_2009_0_1, &direction_bosspantherfrontcannon_2009_0_1, &direction_bosspantherfrontcannon_2009_0_1, &direction_bosspantherfrontcannon_2009_0_1, &direction_bosspantherfrontcannon_2009_0_1, &direction_bosspantherfrontcannon_2009_0_1, &direction_bosspantherfrontcannon_2009_0_1, &direction_bosspantherfrontcannon_2009_0_1, &direction_bosspantherfrontcannon_2009_0_1, &direction_bosspantherfrontcannon_2009_0_1, &direction_bosspantherfrontcannon_2009_0_1, &direction_bosspantherfrontcannon_2009_0_1, &direction_bosspantherfrontcannon_2009_0_1, &direction_bosspantherfrontcannon_2009_0_1, &direction_bosspantherfrontcannon_2009_0_1, &direction_bosspantherfrontcannon_2009_0_1, &direction_bosspantherfrontcannon_2009_0_0, &direction_bosspantherfrontcannon_2009_0_0, &direction_bosspantherfrontcannon_2009_0_0, &direction_bosspantherfrontcannon_2009_0_0, &direction_bosspantherfrontcannon_2009_0_0, &direction_bosspantherfrontcannon_2009_0_0, &direction_bosspantherfrontcannon_2009_0_0, &direction_bosspantherfrontcannon_2009_0_0, &direction_bosspantherfrontcannon_2009_0_0, &direction_bosspantherfrontcannon_2009_0_0, &direction_bosspantherfrontcannon_2009_0_0, &direction_bosspantherfrontcannon_2009_0_0, &direction_bosspantherfrontcannon_2009_0_0, &direction_bosspantherfrontcannon_2009_0_0, &direction_bosspantherfrontcannon_2009_0_0};
static Animation * anim_array_bosspantherfrontcannon_2009[1] = {&anim_bosspantherfrontcannon_2009_0};
static Animations anim_bosspantherfrontcannon_2009 = {1, &anim_array_bosspantherfrontcannon_2009[0]};
static bool anim_bosspantherfrontcannon_2009_initialized;
class BossPantherFrontCannon_2009 : public Active
{
public:
    BossPantherFrontCannon_2009(int x, int y) : Active(x, y, BossPantherFrontCannon_2009_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_PantherFrontCannon", 23);
#endif
        this->animations = &anim_bosspantherfrontcannon_2009;
        if (!anim_bosspantherfrontcannon_2009_initialized) {
            anim_bosspantherfrontcannon_2009_initialized = true;
            images_bosspantherfrontcannon_2009_0_0[0] = get_internal_image(11314);
            images_bosspantherfrontcannon_2009_0_1[0] = get_internal_image(11318);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(1, 56);
        alterables->values.set(2, 48);
        alterables->values.set(3, -1);
        alterables->values.set(4, 30);
    }
};
FrameObject * create_bosspantherfrontcannon_2009(int x, int y)
{
    return new (Active::pool.create()) BossPantherFrontCannon_2009(x, y);
}
static Image* images_bosspantherhipf_2010_0_0[1];
static Direction direction_bosspantherhipf_2010_0_0 = {0, 50, 50, 0, 1, images_bosspantherhipf_2010_0_0, 1};
static Image* images_bosspantherhipf_2010_0_1[1];
static Direction direction_bosspantherhipf_2010_0_1 = {1, 50, 50, 0, 1, images_bosspantherhipf_2010_0_1, 1};
static Image* images_bosspantherhipf_2010_0_8[1];
static Direction direction_bosspantherhipf_2010_0_8 = {8, 50, 50, 0, 1, images_bosspantherhipf_2010_0_8, 1};
static Animation anim_bosspantherhipf_2010_0 = {&direction_bosspantherhipf_2010_0_0, &direction_bosspantherhipf_2010_0_1, &direction_bosspantherhipf_2010_0_1, &direction_bosspantherhipf_2010_0_1, &direction_bosspantherhipf_2010_0_1, &direction_bosspantherhipf_2010_0_8, &direction_bosspantherhipf_2010_0_8, &direction_bosspantherhipf_2010_0_8, &direction_bosspantherhipf_2010_0_8, &direction_bosspantherhipf_2010_0_8, &direction_bosspantherhipf_2010_0_8, &direction_bosspantherhipf_2010_0_8, &direction_bosspantherhipf_2010_0_8, &direction_bosspantherhipf_2010_0_8, &direction_bosspantherhipf_2010_0_8, &direction_bosspantherhipf_2010_0_8, &direction_bosspantherhipf_2010_0_8, &direction_bosspantherhipf_2010_0_8, &direction_bosspantherhipf_2010_0_8, &direction_bosspantherhipf_2010_0_8, NULL, &direction_bosspantherhipf_2010_0_0, &direction_bosspantherhipf_2010_0_0, &direction_bosspantherhipf_2010_0_0, &direction_bosspantherhipf_2010_0_0, &direction_bosspantherhipf_2010_0_0, &direction_bosspantherhipf_2010_0_0, &direction_bosspantherhipf_2010_0_0, &direction_bosspantherhipf_2010_0_0, &direction_bosspantherhipf_2010_0_0, &direction_bosspantherhipf_2010_0_0, &direction_bosspantherhipf_2010_0_0};
static Animation * anim_array_bosspantherhipf_2010[1] = {&anim_bosspantherhipf_2010_0};
static Animations anim_bosspantherhipf_2010 = {1, &anim_array_bosspantherhipf_2010[0]};
static bool anim_bosspantherhipf_2010_initialized;
class BossPantherHipF_2010 : public Active
{
public:
    BossPantherHipF_2010(int x, int y) : Active(x, y, BossPantherHipF_2010_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_PantherHipF", 16);
#endif
        this->animations = &anim_bosspantherhipf_2010;
        if (!anim_bosspantherhipf_2010_initialized) {
            anim_bosspantherhipf_2010_initialized = true;
            images_bosspantherhipf_2010_0_0[0] = get_internal_image(11296);
            images_bosspantherhipf_2010_0_1[0] = get_internal_image(11295);
            images_bosspantherhipf_2010_0_8[0] = get_internal_image(8854);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bosspantherhipf_2010(int x, int y)
{
    return new (Active::pool.create()) BossPantherHipF_2010(x, y);
}
