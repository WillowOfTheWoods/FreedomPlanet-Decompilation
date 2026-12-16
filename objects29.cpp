#include "objects.h"
#include "common.h"
#include "fonts.h"
#include "font.h"
#include "lists.h"

class TBBlueWall10_2812 : public Backdrop
{
public:
    TBBlueWall10_2812(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_BlueWall 10", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_BLUEWALL_10
        manager.frame->back_instances[BACK_ID_TB_BLUEWALL_10].push_back(this);
#endif
        image = get_internal_image(6554);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbbluewall10_2812(int x, int y)
{
    return new (Backdrop::pool.create()) TBBlueWall10_2812(x, y);
}
class TBBlueWall11_2813 : public Backdrop
{
public:
    TBBlueWall11_2813(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_BlueWall 11", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_BLUEWALL_11
        manager.frame->back_instances[BACK_ID_TB_BLUEWALL_11].push_back(this);
#endif
        image = get_internal_image(6555);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbbluewall11_2813(int x, int y)
{
    return new (Backdrop::pool.create()) TBBlueWall11_2813(x, y);
}
class TBBlueWall12_2814 : public Backdrop
{
public:
    TBBlueWall12_2814(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_BlueWall 12", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_BLUEWALL_12
        manager.frame->back_instances[BACK_ID_TB_BLUEWALL_12].push_back(this);
#endif
        image = get_internal_image(6551);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbbluewall12_2814(int x, int y)
{
    return new (Backdrop::pool.create()) TBBlueWall12_2814(x, y);
}
class TBBlueWall13_2815 : public Backdrop
{
public:
    TBBlueWall13_2815(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_BlueWall 13", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_BLUEWALL_13
        manager.frame->back_instances[BACK_ID_TB_BLUEWALL_13].push_back(this);
#endif
        image = get_internal_image(6556);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbbluewall13_2815(int x, int y)
{
    return new (Backdrop::pool.create()) TBBlueWall13_2815(x, y);
}
class TBBlueWall14_2816 : public Backdrop
{
public:
    TBBlueWall14_2816(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_BlueWall 14", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_BLUEWALL_14
        manager.frame->back_instances[BACK_ID_TB_BLUEWALL_14].push_back(this);
#endif
        image = get_internal_image(11658);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbbluewall14_2816(int x, int y)
{
    return new (Backdrop::pool.create()) TBBlueWall14_2816(x, y);
}
class TBInvertedLoop2_2817 : public Backdrop
{
public:
    TBInvertedLoop2_2817(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_InvertedLoop 2", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_INVERTEDLOOP_2
        manager.frame->back_instances[BACK_ID_TB_INVERTEDLOOP_2].push_back(this);
#endif
        image = get_internal_image(3485);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_tbinvertedloop2_2817(int x, int y)
{
    return new (Backdrop::pool.create()) TBInvertedLoop2_2817(x, y);
}
class TBBlueTube1_2818 : public Backdrop
{
public:
    TBBlueTube1_2818(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_BlueTube 1", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_BLUETUBE_1
        manager.frame->back_instances[BACK_ID_TB_BLUETUBE_1].push_back(this);
#endif
        image = get_internal_image(4202);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbbluetube1_2818(int x, int y)
{
    return new (Backdrop::pool.create()) TBBlueTube1_2818(x, y);
}
class TBBlueTube3_2819 : public Backdrop
{
public:
    TBBlueTube3_2819(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_BlueTube 3", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_BLUETUBE_3
        manager.frame->back_instances[BACK_ID_TB_BLUETUBE_3].push_back(this);
#endif
        image = get_internal_image(4203);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbbluetube3_2819(int x, int y)
{
    return new (Backdrop::pool.create()) TBBlueTube3_2819(x, y);
}
class TBBlueTube2_2820 : public Backdrop
{
public:
    TBBlueTube2_2820(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_BlueTube 2", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_BLUETUBE_2
        manager.frame->back_instances[BACK_ID_TB_BLUETUBE_2].push_back(this);
#endif
        image = get_internal_image(4207);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbbluetube2_2820(int x, int y)
{
    return new (Backdrop::pool.create()) TBBlueTube2_2820(x, y);
}
class TBBackEye_2821 : public Backdrop
{
public:
    TBBackEye_2821(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_BackEye", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_BACKEYE
        manager.frame->back_instances[BACK_ID_TB_BACKEYE].push_back(this);
#endif
        image = get_internal_image(2419);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbbackeye_2821(int x, int y)
{
    return new (Backdrop::pool.create()) TBBackEye_2821(x, y);
}
class TBBlueTube4_2822 : public Backdrop
{
public:
    TBBlueTube4_2822(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_BlueTube 4", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_BLUETUBE_4
        manager.frame->back_instances[BACK_ID_TB_BLUETUBE_4].push_back(this);
#endif
        image = get_internal_image(4199);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbbluetube4_2822(int x, int y)
{
    return new (Backdrop::pool.create()) TBBlueTube4_2822(x, y);
}
static Image* images_gimmickcrankplatformtop1_2823_0_0[1];
static Direction direction_gimmickcrankplatformtop1_2823_0_0 = {0, 0, 0, 0, 1, images_gimmickcrankplatformtop1_2823_0_0, 1};
static Animation anim_gimmickcrankplatformtop1_2823_0 = {&direction_gimmickcrankplatformtop1_2823_0_0, &direction_gimmickcrankplatformtop1_2823_0_0, &direction_gimmickcrankplatformtop1_2823_0_0, &direction_gimmickcrankplatformtop1_2823_0_0, &direction_gimmickcrankplatformtop1_2823_0_0, &direction_gimmickcrankplatformtop1_2823_0_0, &direction_gimmickcrankplatformtop1_2823_0_0, &direction_gimmickcrankplatformtop1_2823_0_0, &direction_gimmickcrankplatformtop1_2823_0_0, &direction_gimmickcrankplatformtop1_2823_0_0, &direction_gimmickcrankplatformtop1_2823_0_0, &direction_gimmickcrankplatformtop1_2823_0_0, &direction_gimmickcrankplatformtop1_2823_0_0, &direction_gimmickcrankplatformtop1_2823_0_0, &direction_gimmickcrankplatformtop1_2823_0_0, &direction_gimmickcrankplatformtop1_2823_0_0, NULL, &direction_gimmickcrankplatformtop1_2823_0_0, &direction_gimmickcrankplatformtop1_2823_0_0, &direction_gimmickcrankplatformtop1_2823_0_0, &direction_gimmickcrankplatformtop1_2823_0_0, &direction_gimmickcrankplatformtop1_2823_0_0, &direction_gimmickcrankplatformtop1_2823_0_0, &direction_gimmickcrankplatformtop1_2823_0_0, &direction_gimmickcrankplatformtop1_2823_0_0, &direction_gimmickcrankplatformtop1_2823_0_0, &direction_gimmickcrankplatformtop1_2823_0_0, &direction_gimmickcrankplatformtop1_2823_0_0, &direction_gimmickcrankplatformtop1_2823_0_0, &direction_gimmickcrankplatformtop1_2823_0_0, &direction_gimmickcrankplatformtop1_2823_0_0, &direction_gimmickcrankplatformtop1_2823_0_0};
static Animation * anim_array_gimmickcrankplatformtop1_2823[1] = {&anim_gimmickcrankplatformtop1_2823_0};
static Animations anim_gimmickcrankplatformtop1_2823 = {1, &anim_array_gimmickcrankplatformtop1_2823[0]};
static bool anim_gimmickcrankplatformtop1_2823_initialized;
class GimmickCrankPlatformTop1_2823 : public Active
{
public:
    GimmickCrankPlatformTop1_2823(int x, int y) : Active(x, y, GimmickCrankPlatformTop1_2823_type)
    {
        // qualifiers: 15, 16
#ifndef NDEBUG
        name = std::string("Gimmick_CrankPlatformTop 1", 26);
#endif
        this->animations = &anim_gimmickcrankplatformtop1_2823;
        if (!anim_gimmickcrankplatformtop1_2823_initialized) {
            anim_gimmickcrankplatformtop1_2823_initialized = true;
            images_gimmickcrankplatformtop1_2823_0_0[0] = get_internal_image(6211);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(3, 2);
        alterables->values.set(7, 2);
    }
};
FrameObject * create_gimmickcrankplatformtop1_2823(int x, int y)
{
    return new (Active::pool.create()) GimmickCrankPlatformTop1_2823(x, y);
}
static Image* images_gimmickcrankplatformtop2_2824_0_0[1];
static Direction direction_gimmickcrankplatformtop2_2824_0_0 = {0, 0, 0, 0, 1, images_gimmickcrankplatformtop2_2824_0_0, 1};
static Animation anim_gimmickcrankplatformtop2_2824_0 = {&direction_gimmickcrankplatformtop2_2824_0_0, &direction_gimmickcrankplatformtop2_2824_0_0, &direction_gimmickcrankplatformtop2_2824_0_0, &direction_gimmickcrankplatformtop2_2824_0_0, &direction_gimmickcrankplatformtop2_2824_0_0, &direction_gimmickcrankplatformtop2_2824_0_0, &direction_gimmickcrankplatformtop2_2824_0_0, &direction_gimmickcrankplatformtop2_2824_0_0, &direction_gimmickcrankplatformtop2_2824_0_0, &direction_gimmickcrankplatformtop2_2824_0_0, &direction_gimmickcrankplatformtop2_2824_0_0, &direction_gimmickcrankplatformtop2_2824_0_0, &direction_gimmickcrankplatformtop2_2824_0_0, &direction_gimmickcrankplatformtop2_2824_0_0, &direction_gimmickcrankplatformtop2_2824_0_0, &direction_gimmickcrankplatformtop2_2824_0_0, NULL, &direction_gimmickcrankplatformtop2_2824_0_0, &direction_gimmickcrankplatformtop2_2824_0_0, &direction_gimmickcrankplatformtop2_2824_0_0, &direction_gimmickcrankplatformtop2_2824_0_0, &direction_gimmickcrankplatformtop2_2824_0_0, &direction_gimmickcrankplatformtop2_2824_0_0, &direction_gimmickcrankplatformtop2_2824_0_0, &direction_gimmickcrankplatformtop2_2824_0_0, &direction_gimmickcrankplatformtop2_2824_0_0, &direction_gimmickcrankplatformtop2_2824_0_0, &direction_gimmickcrankplatformtop2_2824_0_0, &direction_gimmickcrankplatformtop2_2824_0_0, &direction_gimmickcrankplatformtop2_2824_0_0, &direction_gimmickcrankplatformtop2_2824_0_0, &direction_gimmickcrankplatformtop2_2824_0_0};
static Animation * anim_array_gimmickcrankplatformtop2_2824[1] = {&anim_gimmickcrankplatformtop2_2824_0};
static Animations anim_gimmickcrankplatformtop2_2824 = {1, &anim_array_gimmickcrankplatformtop2_2824[0]};
static bool anim_gimmickcrankplatformtop2_2824_initialized;
class GimmickCrankPlatformTop2_2824 : public Active
{
public:
    GimmickCrankPlatformTop2_2824(int x, int y) : Active(x, y, GimmickCrankPlatformTop2_2824_type)
    {
        // qualifiers: 15, 16
#ifndef NDEBUG
        name = std::string("Gimmick_CrankPlatformTop 2", 26);
#endif
        this->animations = &anim_gimmickcrankplatformtop2_2824;
        if (!anim_gimmickcrankplatformtop2_2824_initialized) {
            anim_gimmickcrankplatformtop2_2824_initialized = true;
            images_gimmickcrankplatformtop2_2824_0_0[0] = get_internal_image(6211);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(3, 2);
        alterables->values.set(7, 2);
    }
};
FrameObject * create_gimmickcrankplatformtop2_2824(int x, int y)
{
    return new (Active::pool.create()) GimmickCrankPlatformTop2_2824(x, y);
}
static Image* images_tbpipeloop1_2825_0_0[1];
static Direction direction_tbpipeloop1_2825_0_0 = {0, 50, 50, 0, 1, images_tbpipeloop1_2825_0_0, 1};
static Animation anim_tbpipeloop1_2825_0 = {&direction_tbpipeloop1_2825_0_0, &direction_tbpipeloop1_2825_0_0, &direction_tbpipeloop1_2825_0_0, &direction_tbpipeloop1_2825_0_0, &direction_tbpipeloop1_2825_0_0, &direction_tbpipeloop1_2825_0_0, &direction_tbpipeloop1_2825_0_0, &direction_tbpipeloop1_2825_0_0, &direction_tbpipeloop1_2825_0_0, &direction_tbpipeloop1_2825_0_0, &direction_tbpipeloop1_2825_0_0, &direction_tbpipeloop1_2825_0_0, &direction_tbpipeloop1_2825_0_0, &direction_tbpipeloop1_2825_0_0, &direction_tbpipeloop1_2825_0_0, &direction_tbpipeloop1_2825_0_0, NULL, &direction_tbpipeloop1_2825_0_0, &direction_tbpipeloop1_2825_0_0, &direction_tbpipeloop1_2825_0_0, &direction_tbpipeloop1_2825_0_0, &direction_tbpipeloop1_2825_0_0, &direction_tbpipeloop1_2825_0_0, &direction_tbpipeloop1_2825_0_0, &direction_tbpipeloop1_2825_0_0, &direction_tbpipeloop1_2825_0_0, &direction_tbpipeloop1_2825_0_0, &direction_tbpipeloop1_2825_0_0, &direction_tbpipeloop1_2825_0_0, &direction_tbpipeloop1_2825_0_0, &direction_tbpipeloop1_2825_0_0, &direction_tbpipeloop1_2825_0_0};
static Animation * anim_array_tbpipeloop1_2825[1] = {&anim_tbpipeloop1_2825_0};
static Animations anim_tbpipeloop1_2825 = {1, &anim_array_tbpipeloop1_2825[0]};
static bool anim_tbpipeloop1_2825_initialized;
class TBPipeLoop1_2825 : public Active
{
public:
    TBPipeLoop1_2825(int x, int y) : Active(x, y, TBPipeLoop1_2825_type)
    {
        // qualifiers: 14, 18
#ifndef NDEBUG
        name = std::string("TB_PipeLoop 1", 13);
#endif
        this->animations = &anim_tbpipeloop1_2825;
        if (!anim_tbpipeloop1_2825_initialized) {
            anim_tbpipeloop1_2825_initialized = true;
            images_tbpipeloop1_2825_0_0[0] = get_internal_image(3037);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_tbpipeloop1_2825(int x, int y)
{
    return new (Active::pool.create()) TBPipeLoop1_2825(x, y);
}
static Image* images_tbpipeloop2_2826_0_0[1];
static Direction direction_tbpipeloop2_2826_0_0 = {0, 50, 50, 0, 1, images_tbpipeloop2_2826_0_0, 1};
static Animation anim_tbpipeloop2_2826_0 = {&direction_tbpipeloop2_2826_0_0, &direction_tbpipeloop2_2826_0_0, &direction_tbpipeloop2_2826_0_0, &direction_tbpipeloop2_2826_0_0, &direction_tbpipeloop2_2826_0_0, &direction_tbpipeloop2_2826_0_0, &direction_tbpipeloop2_2826_0_0, &direction_tbpipeloop2_2826_0_0, &direction_tbpipeloop2_2826_0_0, &direction_tbpipeloop2_2826_0_0, &direction_tbpipeloop2_2826_0_0, &direction_tbpipeloop2_2826_0_0, &direction_tbpipeloop2_2826_0_0, &direction_tbpipeloop2_2826_0_0, &direction_tbpipeloop2_2826_0_0, &direction_tbpipeloop2_2826_0_0, NULL, &direction_tbpipeloop2_2826_0_0, &direction_tbpipeloop2_2826_0_0, &direction_tbpipeloop2_2826_0_0, &direction_tbpipeloop2_2826_0_0, &direction_tbpipeloop2_2826_0_0, &direction_tbpipeloop2_2826_0_0, &direction_tbpipeloop2_2826_0_0, &direction_tbpipeloop2_2826_0_0, &direction_tbpipeloop2_2826_0_0, &direction_tbpipeloop2_2826_0_0, &direction_tbpipeloop2_2826_0_0, &direction_tbpipeloop2_2826_0_0, &direction_tbpipeloop2_2826_0_0, &direction_tbpipeloop2_2826_0_0, &direction_tbpipeloop2_2826_0_0};
static Animation * anim_array_tbpipeloop2_2826[1] = {&anim_tbpipeloop2_2826_0};
static Animations anim_tbpipeloop2_2826 = {1, &anim_array_tbpipeloop2_2826[0]};
static bool anim_tbpipeloop2_2826_initialized;
class TBPipeLoop2_2826 : public Active
{
public:
    TBPipeLoop2_2826(int x, int y) : Active(x, y, TBPipeLoop2_2826_type)
    {
        // qualifiers: 14, 17
#ifndef NDEBUG
        name = std::string("TB_PipeLoop 2", 13);
#endif
        this->animations = &anim_tbpipeloop2_2826;
        if (!anim_tbpipeloop2_2826_initialized) {
            anim_tbpipeloop2_2826_initialized = true;
            images_tbpipeloop2_2826_0_0[0] = get_internal_image(3809);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_tbpipeloop2_2826(int x, int y)
{
    return new (Active::pool.create()) TBPipeLoop2_2826(x, y);
}
static Image* images_tbpipeloop5_2827_0_0[1];
static Direction direction_tbpipeloop5_2827_0_0 = {0, 50, 50, 0, 1, images_tbpipeloop5_2827_0_0, 1};
static Animation anim_tbpipeloop5_2827_0 = {&direction_tbpipeloop5_2827_0_0, &direction_tbpipeloop5_2827_0_0, &direction_tbpipeloop5_2827_0_0, &direction_tbpipeloop5_2827_0_0, &direction_tbpipeloop5_2827_0_0, &direction_tbpipeloop5_2827_0_0, &direction_tbpipeloop5_2827_0_0, &direction_tbpipeloop5_2827_0_0, &direction_tbpipeloop5_2827_0_0, &direction_tbpipeloop5_2827_0_0, &direction_tbpipeloop5_2827_0_0, &direction_tbpipeloop5_2827_0_0, &direction_tbpipeloop5_2827_0_0, &direction_tbpipeloop5_2827_0_0, &direction_tbpipeloop5_2827_0_0, &direction_tbpipeloop5_2827_0_0, NULL, &direction_tbpipeloop5_2827_0_0, &direction_tbpipeloop5_2827_0_0, &direction_tbpipeloop5_2827_0_0, &direction_tbpipeloop5_2827_0_0, &direction_tbpipeloop5_2827_0_0, &direction_tbpipeloop5_2827_0_0, &direction_tbpipeloop5_2827_0_0, &direction_tbpipeloop5_2827_0_0, &direction_tbpipeloop5_2827_0_0, &direction_tbpipeloop5_2827_0_0, &direction_tbpipeloop5_2827_0_0, &direction_tbpipeloop5_2827_0_0, &direction_tbpipeloop5_2827_0_0, &direction_tbpipeloop5_2827_0_0, &direction_tbpipeloop5_2827_0_0};
static Animation * anim_array_tbpipeloop5_2827[1] = {&anim_tbpipeloop5_2827_0};
static Animations anim_tbpipeloop5_2827 = {1, &anim_array_tbpipeloop5_2827[0]};
static bool anim_tbpipeloop5_2827_initialized;
class TBPipeLoop5_2827 : public Active
{
public:
    TBPipeLoop5_2827(int x, int y) : Active(x, y, TBPipeLoop5_2827_type)
    {
        // qualifiers: 14, 17
#ifndef NDEBUG
        name = std::string("TB_PipeLoop 5", 13);
#endif
        this->animations = &anim_tbpipeloop5_2827;
        if (!anim_tbpipeloop5_2827_initialized) {
            anim_tbpipeloop5_2827_initialized = true;
            images_tbpipeloop5_2827_0_0[0] = get_internal_image(4199);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_tbpipeloop5_2827(int x, int y)
{
    return new (Active::pool.create()) TBPipeLoop5_2827(x, y);
}
static Image* images_tbpipeloop7_2828_0_0[1];
static Direction direction_tbpipeloop7_2828_0_0 = {0, 50, 50, 0, 1, images_tbpipeloop7_2828_0_0, 1};
static Animation anim_tbpipeloop7_2828_0 = {&direction_tbpipeloop7_2828_0_0, &direction_tbpipeloop7_2828_0_0, &direction_tbpipeloop7_2828_0_0, &direction_tbpipeloop7_2828_0_0, &direction_tbpipeloop7_2828_0_0, &direction_tbpipeloop7_2828_0_0, &direction_tbpipeloop7_2828_0_0, &direction_tbpipeloop7_2828_0_0, &direction_tbpipeloop7_2828_0_0, &direction_tbpipeloop7_2828_0_0, &direction_tbpipeloop7_2828_0_0, &direction_tbpipeloop7_2828_0_0, &direction_tbpipeloop7_2828_0_0, &direction_tbpipeloop7_2828_0_0, &direction_tbpipeloop7_2828_0_0, &direction_tbpipeloop7_2828_0_0, NULL, &direction_tbpipeloop7_2828_0_0, &direction_tbpipeloop7_2828_0_0, &direction_tbpipeloop7_2828_0_0, &direction_tbpipeloop7_2828_0_0, &direction_tbpipeloop7_2828_0_0, &direction_tbpipeloop7_2828_0_0, &direction_tbpipeloop7_2828_0_0, &direction_tbpipeloop7_2828_0_0, &direction_tbpipeloop7_2828_0_0, &direction_tbpipeloop7_2828_0_0, &direction_tbpipeloop7_2828_0_0, &direction_tbpipeloop7_2828_0_0, &direction_tbpipeloop7_2828_0_0, &direction_tbpipeloop7_2828_0_0, &direction_tbpipeloop7_2828_0_0};
static Animation * anim_array_tbpipeloop7_2828[1] = {&anim_tbpipeloop7_2828_0};
static Animations anim_tbpipeloop7_2828 = {1, &anim_array_tbpipeloop7_2828[0]};
static bool anim_tbpipeloop7_2828_initialized;
class TBPipeLoop7_2828 : public Active
{
public:
    TBPipeLoop7_2828(int x, int y) : Active(x, y, TBPipeLoop7_2828_type)
    {
        // qualifiers: 14, 17
#ifndef NDEBUG
        name = std::string("TB_PipeLoop 7", 13);
#endif
        this->animations = &anim_tbpipeloop7_2828;
        if (!anim_tbpipeloop7_2828_initialized) {
            anim_tbpipeloop7_2828_initialized = true;
            images_tbpipeloop7_2828_0_0[0] = get_internal_image(3485);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_tbpipeloop7_2828(int x, int y)
{
    return new (Active::pool.create()) TBPipeLoop7_2828(x, y);
}
static Image* images_tbpipeloop3_2829_0_0[1];
static Direction direction_tbpipeloop3_2829_0_0 = {0, 50, 50, 0, 1, images_tbpipeloop3_2829_0_0, 1};
static Animation anim_tbpipeloop3_2829_0 = {&direction_tbpipeloop3_2829_0_0, &direction_tbpipeloop3_2829_0_0, &direction_tbpipeloop3_2829_0_0, &direction_tbpipeloop3_2829_0_0, &direction_tbpipeloop3_2829_0_0, &direction_tbpipeloop3_2829_0_0, &direction_tbpipeloop3_2829_0_0, &direction_tbpipeloop3_2829_0_0, &direction_tbpipeloop3_2829_0_0, &direction_tbpipeloop3_2829_0_0, &direction_tbpipeloop3_2829_0_0, &direction_tbpipeloop3_2829_0_0, &direction_tbpipeloop3_2829_0_0, &direction_tbpipeloop3_2829_0_0, &direction_tbpipeloop3_2829_0_0, &direction_tbpipeloop3_2829_0_0, NULL, &direction_tbpipeloop3_2829_0_0, &direction_tbpipeloop3_2829_0_0, &direction_tbpipeloop3_2829_0_0, &direction_tbpipeloop3_2829_0_0, &direction_tbpipeloop3_2829_0_0, &direction_tbpipeloop3_2829_0_0, &direction_tbpipeloop3_2829_0_0, &direction_tbpipeloop3_2829_0_0, &direction_tbpipeloop3_2829_0_0, &direction_tbpipeloop3_2829_0_0, &direction_tbpipeloop3_2829_0_0, &direction_tbpipeloop3_2829_0_0, &direction_tbpipeloop3_2829_0_0, &direction_tbpipeloop3_2829_0_0, &direction_tbpipeloop3_2829_0_0};
static Animation * anim_array_tbpipeloop3_2829[1] = {&anim_tbpipeloop3_2829_0};
static Animations anim_tbpipeloop3_2829 = {1, &anim_array_tbpipeloop3_2829[0]};
static bool anim_tbpipeloop3_2829_initialized;
class TBPipeLoop3_2829 : public Active
{
public:
    TBPipeLoop3_2829(int x, int y) : Active(x, y, TBPipeLoop3_2829_type)
    {
        // qualifiers: 14, 17
#ifndef NDEBUG
        name = std::string("TB_PipeLoop 3", 13);
#endif
        this->animations = &anim_tbpipeloop3_2829;
        if (!anim_tbpipeloop3_2829_initialized) {
            anim_tbpipeloop3_2829_initialized = true;
            images_tbpipeloop3_2829_0_0[0] = get_internal_image(3508);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_tbpipeloop3_2829(int x, int y)
{
    return new (Active::pool.create()) TBPipeLoop3_2829(x, y);
}
static Image* images_tbpipeloop4_2830_0_0[1];
static Direction direction_tbpipeloop4_2830_0_0 = {0, 50, 50, 0, 1, images_tbpipeloop4_2830_0_0, 1};
static Animation anim_tbpipeloop4_2830_0 = {&direction_tbpipeloop4_2830_0_0, &direction_tbpipeloop4_2830_0_0, &direction_tbpipeloop4_2830_0_0, &direction_tbpipeloop4_2830_0_0, &direction_tbpipeloop4_2830_0_0, &direction_tbpipeloop4_2830_0_0, &direction_tbpipeloop4_2830_0_0, &direction_tbpipeloop4_2830_0_0, &direction_tbpipeloop4_2830_0_0, &direction_tbpipeloop4_2830_0_0, &direction_tbpipeloop4_2830_0_0, &direction_tbpipeloop4_2830_0_0, &direction_tbpipeloop4_2830_0_0, &direction_tbpipeloop4_2830_0_0, &direction_tbpipeloop4_2830_0_0, &direction_tbpipeloop4_2830_0_0, NULL, &direction_tbpipeloop4_2830_0_0, &direction_tbpipeloop4_2830_0_0, &direction_tbpipeloop4_2830_0_0, &direction_tbpipeloop4_2830_0_0, &direction_tbpipeloop4_2830_0_0, &direction_tbpipeloop4_2830_0_0, &direction_tbpipeloop4_2830_0_0, &direction_tbpipeloop4_2830_0_0, &direction_tbpipeloop4_2830_0_0, &direction_tbpipeloop4_2830_0_0, &direction_tbpipeloop4_2830_0_0, &direction_tbpipeloop4_2830_0_0, &direction_tbpipeloop4_2830_0_0, &direction_tbpipeloop4_2830_0_0, &direction_tbpipeloop4_2830_0_0};
static Animation * anim_array_tbpipeloop4_2830[1] = {&anim_tbpipeloop4_2830_0};
static Animations anim_tbpipeloop4_2830 = {1, &anim_array_tbpipeloop4_2830[0]};
static bool anim_tbpipeloop4_2830_initialized;
class TBPipeLoop4_2830 : public Active
{
public:
    TBPipeLoop4_2830(int x, int y) : Active(x, y, TBPipeLoop4_2830_type)
    {
        // qualifiers: 14, 18
#ifndef NDEBUG
        name = std::string("TB_PipeLoop 4", 13);
#endif
        this->animations = &anim_tbpipeloop4_2830;
        if (!anim_tbpipeloop4_2830_initialized) {
            anim_tbpipeloop4_2830_initialized = true;
            images_tbpipeloop4_2830_0_0[0] = get_internal_image(3809);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_tbpipeloop4_2830(int x, int y)
{
    return new (Active::pool.create()) TBPipeLoop4_2830(x, y);
}
static Image* images_tbpipeloop6_2831_0_0[1];
static Direction direction_tbpipeloop6_2831_0_0 = {0, 50, 50, 0, 1, images_tbpipeloop6_2831_0_0, 1};
static Animation anim_tbpipeloop6_2831_0 = {&direction_tbpipeloop6_2831_0_0, &direction_tbpipeloop6_2831_0_0, &direction_tbpipeloop6_2831_0_0, &direction_tbpipeloop6_2831_0_0, &direction_tbpipeloop6_2831_0_0, &direction_tbpipeloop6_2831_0_0, &direction_tbpipeloop6_2831_0_0, &direction_tbpipeloop6_2831_0_0, &direction_tbpipeloop6_2831_0_0, &direction_tbpipeloop6_2831_0_0, &direction_tbpipeloop6_2831_0_0, &direction_tbpipeloop6_2831_0_0, &direction_tbpipeloop6_2831_0_0, &direction_tbpipeloop6_2831_0_0, &direction_tbpipeloop6_2831_0_0, &direction_tbpipeloop6_2831_0_0, NULL, &direction_tbpipeloop6_2831_0_0, &direction_tbpipeloop6_2831_0_0, &direction_tbpipeloop6_2831_0_0, &direction_tbpipeloop6_2831_0_0, &direction_tbpipeloop6_2831_0_0, &direction_tbpipeloop6_2831_0_0, &direction_tbpipeloop6_2831_0_0, &direction_tbpipeloop6_2831_0_0, &direction_tbpipeloop6_2831_0_0, &direction_tbpipeloop6_2831_0_0, &direction_tbpipeloop6_2831_0_0, &direction_tbpipeloop6_2831_0_0, &direction_tbpipeloop6_2831_0_0, &direction_tbpipeloop6_2831_0_0, &direction_tbpipeloop6_2831_0_0};
static Animation * anim_array_tbpipeloop6_2831[1] = {&anim_tbpipeloop6_2831_0};
static Animations anim_tbpipeloop6_2831 = {1, &anim_array_tbpipeloop6_2831[0]};
static bool anim_tbpipeloop6_2831_initialized;
class TBPipeLoop6_2831 : public Active
{
public:
    TBPipeLoop6_2831(int x, int y) : Active(x, y, TBPipeLoop6_2831_type)
    {
        // qualifiers: 14, 17
#ifndef NDEBUG
        name = std::string("TB_PipeLoop 6", 13);
#endif
        this->animations = &anim_tbpipeloop6_2831;
        if (!anim_tbpipeloop6_2831_initialized) {
            anim_tbpipeloop6_2831_initialized = true;
            images_tbpipeloop6_2831_0_0[0] = get_internal_image(3037);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_tbpipeloop6_2831(int x, int y)
{
    return new (Active::pool.create()) TBPipeLoop6_2831(x, y);
}
static Image* images_enemysaucerleg4_2832_0_0[1];
static Direction direction_enemysaucerleg4_2832_0_0 = {0, 50, 50, 0, 1, images_enemysaucerleg4_2832_0_0, 1};
static Animation anim_enemysaucerleg4_2832_0 = {&direction_enemysaucerleg4_2832_0_0, &direction_enemysaucerleg4_2832_0_0, &direction_enemysaucerleg4_2832_0_0, &direction_enemysaucerleg4_2832_0_0, &direction_enemysaucerleg4_2832_0_0, &direction_enemysaucerleg4_2832_0_0, &direction_enemysaucerleg4_2832_0_0, &direction_enemysaucerleg4_2832_0_0, &direction_enemysaucerleg4_2832_0_0, &direction_enemysaucerleg4_2832_0_0, &direction_enemysaucerleg4_2832_0_0, &direction_enemysaucerleg4_2832_0_0, &direction_enemysaucerleg4_2832_0_0, &direction_enemysaucerleg4_2832_0_0, &direction_enemysaucerleg4_2832_0_0, &direction_enemysaucerleg4_2832_0_0, NULL, &direction_enemysaucerleg4_2832_0_0, &direction_enemysaucerleg4_2832_0_0, &direction_enemysaucerleg4_2832_0_0, &direction_enemysaucerleg4_2832_0_0, &direction_enemysaucerleg4_2832_0_0, &direction_enemysaucerleg4_2832_0_0, &direction_enemysaucerleg4_2832_0_0, &direction_enemysaucerleg4_2832_0_0, &direction_enemysaucerleg4_2832_0_0, &direction_enemysaucerleg4_2832_0_0, &direction_enemysaucerleg4_2832_0_0, &direction_enemysaucerleg4_2832_0_0, &direction_enemysaucerleg4_2832_0_0, &direction_enemysaucerleg4_2832_0_0, &direction_enemysaucerleg4_2832_0_0};
static Animation * anim_array_enemysaucerleg4_2832[1] = {&anim_enemysaucerleg4_2832_0};
static Animations anim_enemysaucerleg4_2832 = {1, &anim_array_enemysaucerleg4_2832[0]};
static bool anim_enemysaucerleg4_2832_initialized;
class EnemySaucerLeg4_2832 : public Active
{
public:
    EnemySaucerLeg4_2832(int x, int y) : Active(x, y, EnemySaucerLeg4_2832_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_SaucerLeg 4", 17);
#endif
        this->animations = &anim_enemysaucerleg4_2832;
        if (!anim_enemysaucerleg4_2832_initialized) {
            anim_enemysaucerleg4_2832_initialized = true;
            images_enemysaucerleg4_2832_0_0[0] = get_internal_image(830);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_enemysaucerleg4_2832(int x, int y)
{
    return new (Active::pool.create()) EnemySaucerLeg4_2832(x, y);
}
static Image* images_enemysaucerleg1_2833_0_0[1];
static Direction direction_enemysaucerleg1_2833_0_0 = {0, 50, 50, 0, 1, images_enemysaucerleg1_2833_0_0, 1};
static Animation anim_enemysaucerleg1_2833_0 = {&direction_enemysaucerleg1_2833_0_0, &direction_enemysaucerleg1_2833_0_0, &direction_enemysaucerleg1_2833_0_0, &direction_enemysaucerleg1_2833_0_0, &direction_enemysaucerleg1_2833_0_0, &direction_enemysaucerleg1_2833_0_0, &direction_enemysaucerleg1_2833_0_0, &direction_enemysaucerleg1_2833_0_0, &direction_enemysaucerleg1_2833_0_0, &direction_enemysaucerleg1_2833_0_0, &direction_enemysaucerleg1_2833_0_0, &direction_enemysaucerleg1_2833_0_0, &direction_enemysaucerleg1_2833_0_0, &direction_enemysaucerleg1_2833_0_0, &direction_enemysaucerleg1_2833_0_0, &direction_enemysaucerleg1_2833_0_0, NULL, &direction_enemysaucerleg1_2833_0_0, &direction_enemysaucerleg1_2833_0_0, &direction_enemysaucerleg1_2833_0_0, &direction_enemysaucerleg1_2833_0_0, &direction_enemysaucerleg1_2833_0_0, &direction_enemysaucerleg1_2833_0_0, &direction_enemysaucerleg1_2833_0_0, &direction_enemysaucerleg1_2833_0_0, &direction_enemysaucerleg1_2833_0_0, &direction_enemysaucerleg1_2833_0_0, &direction_enemysaucerleg1_2833_0_0, &direction_enemysaucerleg1_2833_0_0, &direction_enemysaucerleg1_2833_0_0, &direction_enemysaucerleg1_2833_0_0, &direction_enemysaucerleg1_2833_0_0};
static Animation * anim_array_enemysaucerleg1_2833[1] = {&anim_enemysaucerleg1_2833_0};
static Animations anim_enemysaucerleg1_2833 = {1, &anim_array_enemysaucerleg1_2833[0]};
static bool anim_enemysaucerleg1_2833_initialized;
class EnemySaucerLeg1_2833 : public Active
{
public:
    EnemySaucerLeg1_2833(int x, int y) : Active(x, y, EnemySaucerLeg1_2833_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_SaucerLeg 1", 17);
#endif
        this->animations = &anim_enemysaucerleg1_2833;
        if (!anim_enemysaucerleg1_2833_initialized) {
            anim_enemysaucerleg1_2833_initialized = true;
            images_enemysaucerleg1_2833_0_0[0] = get_internal_image(830);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_enemysaucerleg1_2833(int x, int y)
{
    return new (Active::pool.create()) EnemySaucerLeg1_2833(x, y);
}
static Image* images_enemysaucer_2834_0_0[1];
static Direction direction_enemysaucer_2834_0_0 = {0, 50, 50, 0, 1, images_enemysaucer_2834_0_0, 1};
static Image* images_enemysaucer_2834_0_1[2];
static Direction direction_enemysaucer_2834_0_1 = {1, 50, 50, 0, -1, images_enemysaucer_2834_0_1, 2};
static Image* images_enemysaucer_2834_0_8[1];
static Direction direction_enemysaucer_2834_0_8 = {8, 50, 50, 0, 1, images_enemysaucer_2834_0_8, 1};
static Animation anim_enemysaucer_2834_0 = {&direction_enemysaucer_2834_0_0, &direction_enemysaucer_2834_0_1, &direction_enemysaucer_2834_0_1, &direction_enemysaucer_2834_0_1, &direction_enemysaucer_2834_0_1, &direction_enemysaucer_2834_0_8, &direction_enemysaucer_2834_0_8, &direction_enemysaucer_2834_0_8, &direction_enemysaucer_2834_0_8, &direction_enemysaucer_2834_0_8, &direction_enemysaucer_2834_0_8, &direction_enemysaucer_2834_0_8, &direction_enemysaucer_2834_0_8, &direction_enemysaucer_2834_0_8, &direction_enemysaucer_2834_0_8, &direction_enemysaucer_2834_0_8, &direction_enemysaucer_2834_0_8, &direction_enemysaucer_2834_0_8, &direction_enemysaucer_2834_0_8, &direction_enemysaucer_2834_0_8, NULL, &direction_enemysaucer_2834_0_0, &direction_enemysaucer_2834_0_0, &direction_enemysaucer_2834_0_0, &direction_enemysaucer_2834_0_0, &direction_enemysaucer_2834_0_0, &direction_enemysaucer_2834_0_0, &direction_enemysaucer_2834_0_0, &direction_enemysaucer_2834_0_0, &direction_enemysaucer_2834_0_0, &direction_enemysaucer_2834_0_0, &direction_enemysaucer_2834_0_0};
static Animation * anim_array_enemysaucer_2834[1] = {&anim_enemysaucer_2834_0};
static Animations anim_enemysaucer_2834 = {1, &anim_array_enemysaucer_2834[0]};
static bool anim_enemysaucer_2834_initialized;
class EnemySaucer_2834 : public Active
{
public:
    EnemySaucer_2834(int x, int y) : Active(x, y, EnemySaucer_2834_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_Saucer", 12);
#endif
        this->animations = &anim_enemysaucer_2834;
        if (!anim_enemysaucer_2834_initialized) {
            anim_enemysaucer_2834_initialized = true;
            images_enemysaucer_2834_0_0[0] = get_internal_image(832);
            images_enemysaucer_2834_0_1[0] = get_internal_image(1248);
            images_enemysaucer_2834_0_1[1] = get_internal_image(832);
            images_enemysaucer_2834_0_8[0] = get_internal_image(2318);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 22);
        alterables->values.set(7, 32);
        alterables->values.set(8, 1);
        alterables->values.set(9, 180);
    }
};
FrameObject * create_enemysaucer_2834(int x, int y)
{
    return new (Active::pool.create()) EnemySaucer_2834(x, y);
}
static Image* images_enemysaucerleg2_2835_0_0[1];
static Direction direction_enemysaucerleg2_2835_0_0 = {0, 50, 50, 0, 1, images_enemysaucerleg2_2835_0_0, 1};
static Animation anim_enemysaucerleg2_2835_0 = {&direction_enemysaucerleg2_2835_0_0, &direction_enemysaucerleg2_2835_0_0, &direction_enemysaucerleg2_2835_0_0, &direction_enemysaucerleg2_2835_0_0, &direction_enemysaucerleg2_2835_0_0, &direction_enemysaucerleg2_2835_0_0, &direction_enemysaucerleg2_2835_0_0, &direction_enemysaucerleg2_2835_0_0, &direction_enemysaucerleg2_2835_0_0, &direction_enemysaucerleg2_2835_0_0, &direction_enemysaucerleg2_2835_0_0, &direction_enemysaucerleg2_2835_0_0, &direction_enemysaucerleg2_2835_0_0, &direction_enemysaucerleg2_2835_0_0, &direction_enemysaucerleg2_2835_0_0, &direction_enemysaucerleg2_2835_0_0, NULL, &direction_enemysaucerleg2_2835_0_0, &direction_enemysaucerleg2_2835_0_0, &direction_enemysaucerleg2_2835_0_0, &direction_enemysaucerleg2_2835_0_0, &direction_enemysaucerleg2_2835_0_0, &direction_enemysaucerleg2_2835_0_0, &direction_enemysaucerleg2_2835_0_0, &direction_enemysaucerleg2_2835_0_0, &direction_enemysaucerleg2_2835_0_0, &direction_enemysaucerleg2_2835_0_0, &direction_enemysaucerleg2_2835_0_0, &direction_enemysaucerleg2_2835_0_0, &direction_enemysaucerleg2_2835_0_0, &direction_enemysaucerleg2_2835_0_0, &direction_enemysaucerleg2_2835_0_0};
static Animation * anim_array_enemysaucerleg2_2835[1] = {&anim_enemysaucerleg2_2835_0};
static Animations anim_enemysaucerleg2_2835 = {1, &anim_array_enemysaucerleg2_2835[0]};
static bool anim_enemysaucerleg2_2835_initialized;
class EnemySaucerLeg2_2835 : public Active
{
public:
    EnemySaucerLeg2_2835(int x, int y) : Active(x, y, EnemySaucerLeg2_2835_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_SaucerLeg 2", 17);
#endif
        this->animations = &anim_enemysaucerleg2_2835;
        if (!anim_enemysaucerleg2_2835_initialized) {
            anim_enemysaucerleg2_2835_initialized = true;
            images_enemysaucerleg2_2835_0_0[0] = get_internal_image(2505);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_enemysaucerleg2_2835(int x, int y)
{
    return new (Active::pool.create()) EnemySaucerLeg2_2835(x, y);
}
static Image* images_enemysaucerleg3_2836_0_0[1];
static Direction direction_enemysaucerleg3_2836_0_0 = {0, 50, 50, 0, 1, images_enemysaucerleg3_2836_0_0, 1};
static Animation anim_enemysaucerleg3_2836_0 = {&direction_enemysaucerleg3_2836_0_0, &direction_enemysaucerleg3_2836_0_0, &direction_enemysaucerleg3_2836_0_0, &direction_enemysaucerleg3_2836_0_0, &direction_enemysaucerleg3_2836_0_0, &direction_enemysaucerleg3_2836_0_0, &direction_enemysaucerleg3_2836_0_0, &direction_enemysaucerleg3_2836_0_0, &direction_enemysaucerleg3_2836_0_0, &direction_enemysaucerleg3_2836_0_0, &direction_enemysaucerleg3_2836_0_0, &direction_enemysaucerleg3_2836_0_0, &direction_enemysaucerleg3_2836_0_0, &direction_enemysaucerleg3_2836_0_0, &direction_enemysaucerleg3_2836_0_0, &direction_enemysaucerleg3_2836_0_0, NULL, &direction_enemysaucerleg3_2836_0_0, &direction_enemysaucerleg3_2836_0_0, &direction_enemysaucerleg3_2836_0_0, &direction_enemysaucerleg3_2836_0_0, &direction_enemysaucerleg3_2836_0_0, &direction_enemysaucerleg3_2836_0_0, &direction_enemysaucerleg3_2836_0_0, &direction_enemysaucerleg3_2836_0_0, &direction_enemysaucerleg3_2836_0_0, &direction_enemysaucerleg3_2836_0_0, &direction_enemysaucerleg3_2836_0_0, &direction_enemysaucerleg3_2836_0_0, &direction_enemysaucerleg3_2836_0_0, &direction_enemysaucerleg3_2836_0_0, &direction_enemysaucerleg3_2836_0_0};
static Animation * anim_array_enemysaucerleg3_2836[1] = {&anim_enemysaucerleg3_2836_0};
static Animations anim_enemysaucerleg3_2836 = {1, &anim_array_enemysaucerleg3_2836[0]};
static bool anim_enemysaucerleg3_2836_initialized;
class EnemySaucerLeg3_2836 : public Active
{
public:
    EnemySaucerLeg3_2836(int x, int y) : Active(x, y, EnemySaucerLeg3_2836_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_SaucerLeg 3", 17);
#endif
        this->animations = &anim_enemysaucerleg3_2836;
        if (!anim_enemysaucerleg3_2836_initialized) {
            anim_enemysaucerleg3_2836_initialized = true;
            images_enemysaucerleg3_2836_0_0[0] = get_internal_image(2505);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_enemysaucerleg3_2836(int x, int y)
{
    return new (Active::pool.create()) EnemySaucerLeg3_2836(x, y);
}
static Image* images_enemysaucerlimiter_2837_0_0[1];
static Direction direction_enemysaucerlimiter_2837_0_0 = {0, 30, 30, 0, -1, images_enemysaucerlimiter_2837_0_0, 1};
static Animation anim_enemysaucerlimiter_2837_0 = {&direction_enemysaucerlimiter_2837_0_0, &direction_enemysaucerlimiter_2837_0_0, &direction_enemysaucerlimiter_2837_0_0, &direction_enemysaucerlimiter_2837_0_0, &direction_enemysaucerlimiter_2837_0_0, &direction_enemysaucerlimiter_2837_0_0, &direction_enemysaucerlimiter_2837_0_0, &direction_enemysaucerlimiter_2837_0_0, &direction_enemysaucerlimiter_2837_0_0, &direction_enemysaucerlimiter_2837_0_0, &direction_enemysaucerlimiter_2837_0_0, &direction_enemysaucerlimiter_2837_0_0, &direction_enemysaucerlimiter_2837_0_0, &direction_enemysaucerlimiter_2837_0_0, &direction_enemysaucerlimiter_2837_0_0, &direction_enemysaucerlimiter_2837_0_0, NULL, &direction_enemysaucerlimiter_2837_0_0, &direction_enemysaucerlimiter_2837_0_0, &direction_enemysaucerlimiter_2837_0_0, &direction_enemysaucerlimiter_2837_0_0, &direction_enemysaucerlimiter_2837_0_0, &direction_enemysaucerlimiter_2837_0_0, &direction_enemysaucerlimiter_2837_0_0, &direction_enemysaucerlimiter_2837_0_0, &direction_enemysaucerlimiter_2837_0_0, &direction_enemysaucerlimiter_2837_0_0, &direction_enemysaucerlimiter_2837_0_0, &direction_enemysaucerlimiter_2837_0_0, &direction_enemysaucerlimiter_2837_0_0, &direction_enemysaucerlimiter_2837_0_0, &direction_enemysaucerlimiter_2837_0_0};
static Animation * anim_array_enemysaucerlimiter_2837[1] = {&anim_enemysaucerlimiter_2837_0};
static Animations anim_enemysaucerlimiter_2837 = {1, &anim_array_enemysaucerlimiter_2837[0]};
static bool anim_enemysaucerlimiter_2837_initialized;
class EnemySaucerLimiter_2837 : public Active
{
public:
    EnemySaucerLimiter_2837(int x, int y) : Active(x, y, EnemySaucerLimiter_2837_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_SaucerLimiter", 19);
#endif
        set_visible(false);
        this->animations = &anim_enemysaucerlimiter_2837;
        if (!anim_enemysaucerlimiter_2837_initialized) {
            anim_enemysaucerlimiter_2837_initialized = true;
            images_enemysaucerlimiter_2837_0_0[0] = get_internal_image(3009);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_enemysaucerlimiter_2837(int x, int y)
{
    return new (Active::pool.create()) EnemySaucerLimiter_2837(x, y);
}
static Image* images_gimmickbubblewavespawner_2838_0_0[1];
static Direction direction_gimmickbubblewavespawner_2838_0_0 = {0, 50, 50, 0, 1, images_gimmickbubblewavespawner_2838_0_0, 1};
static Animation anim_gimmickbubblewavespawner_2838_0 = {&direction_gimmickbubblewavespawner_2838_0_0, &direction_gimmickbubblewavespawner_2838_0_0, &direction_gimmickbubblewavespawner_2838_0_0, &direction_gimmickbubblewavespawner_2838_0_0, &direction_gimmickbubblewavespawner_2838_0_0, &direction_gimmickbubblewavespawner_2838_0_0, &direction_gimmickbubblewavespawner_2838_0_0, &direction_gimmickbubblewavespawner_2838_0_0, &direction_gimmickbubblewavespawner_2838_0_0, &direction_gimmickbubblewavespawner_2838_0_0, &direction_gimmickbubblewavespawner_2838_0_0, &direction_gimmickbubblewavespawner_2838_0_0, &direction_gimmickbubblewavespawner_2838_0_0, &direction_gimmickbubblewavespawner_2838_0_0, &direction_gimmickbubblewavespawner_2838_0_0, &direction_gimmickbubblewavespawner_2838_0_0, NULL, &direction_gimmickbubblewavespawner_2838_0_0, &direction_gimmickbubblewavespawner_2838_0_0, &direction_gimmickbubblewavespawner_2838_0_0, &direction_gimmickbubblewavespawner_2838_0_0, &direction_gimmickbubblewavespawner_2838_0_0, &direction_gimmickbubblewavespawner_2838_0_0, &direction_gimmickbubblewavespawner_2838_0_0, &direction_gimmickbubblewavespawner_2838_0_0, &direction_gimmickbubblewavespawner_2838_0_0, &direction_gimmickbubblewavespawner_2838_0_0, &direction_gimmickbubblewavespawner_2838_0_0, &direction_gimmickbubblewavespawner_2838_0_0, &direction_gimmickbubblewavespawner_2838_0_0, &direction_gimmickbubblewavespawner_2838_0_0, &direction_gimmickbubblewavespawner_2838_0_0};
static Animation * anim_array_gimmickbubblewavespawner_2838[1] = {&anim_gimmickbubblewavespawner_2838_0};
static Animations anim_gimmickbubblewavespawner_2838 = {1, &anim_array_gimmickbubblewavespawner_2838[0]};
static bool anim_gimmickbubblewavespawner_2838_initialized;
class GimmickBubbleWaveSpawner_2838 : public Active
{
public:
    GimmickBubbleWaveSpawner_2838(int x, int y) : Active(x, y, GimmickBubbleWaveSpawner_2838_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_BubbleWaveSpawner", 25);
#endif
        this->animations = &anim_gimmickbubblewavespawner_2838;
        if (!anim_gimmickbubblewavespawner_2838_initialized) {
            anim_gimmickbubblewavespawner_2838_initialized = true;
            images_gimmickbubblewavespawner_2838_0_0[0] = get_internal_image(3015);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickbubblewavespawner_2838(int x, int y)
{
    return new (Active::pool.create()) GimmickBubbleWaveSpawner_2838(x, y);
}
static Image* images_gimmickbubblewavespawner2_2839_0_0[1];
static Direction direction_gimmickbubblewavespawner2_2839_0_0 = {0, 50, 50, 0, 1, images_gimmickbubblewavespawner2_2839_0_0, 1};
static Animation anim_gimmickbubblewavespawner2_2839_0 = {&direction_gimmickbubblewavespawner2_2839_0_0, &direction_gimmickbubblewavespawner2_2839_0_0, &direction_gimmickbubblewavespawner2_2839_0_0, &direction_gimmickbubblewavespawner2_2839_0_0, &direction_gimmickbubblewavespawner2_2839_0_0, &direction_gimmickbubblewavespawner2_2839_0_0, &direction_gimmickbubblewavespawner2_2839_0_0, &direction_gimmickbubblewavespawner2_2839_0_0, &direction_gimmickbubblewavespawner2_2839_0_0, &direction_gimmickbubblewavespawner2_2839_0_0, &direction_gimmickbubblewavespawner2_2839_0_0, &direction_gimmickbubblewavespawner2_2839_0_0, &direction_gimmickbubblewavespawner2_2839_0_0, &direction_gimmickbubblewavespawner2_2839_0_0, &direction_gimmickbubblewavespawner2_2839_0_0, &direction_gimmickbubblewavespawner2_2839_0_0, NULL, &direction_gimmickbubblewavespawner2_2839_0_0, &direction_gimmickbubblewavespawner2_2839_0_0, &direction_gimmickbubblewavespawner2_2839_0_0, &direction_gimmickbubblewavespawner2_2839_0_0, &direction_gimmickbubblewavespawner2_2839_0_0, &direction_gimmickbubblewavespawner2_2839_0_0, &direction_gimmickbubblewavespawner2_2839_0_0, &direction_gimmickbubblewavespawner2_2839_0_0, &direction_gimmickbubblewavespawner2_2839_0_0, &direction_gimmickbubblewavespawner2_2839_0_0, &direction_gimmickbubblewavespawner2_2839_0_0, &direction_gimmickbubblewavespawner2_2839_0_0, &direction_gimmickbubblewavespawner2_2839_0_0, &direction_gimmickbubblewavespawner2_2839_0_0, &direction_gimmickbubblewavespawner2_2839_0_0};
static Animation * anim_array_gimmickbubblewavespawner2_2839[1] = {&anim_gimmickbubblewavespawner2_2839_0};
static Animations anim_gimmickbubblewavespawner2_2839 = {1, &anim_array_gimmickbubblewavespawner2_2839[0]};
static bool anim_gimmickbubblewavespawner2_2839_initialized;
class GimmickBubbleWaveSpawner2_2839 : public Active
{
public:
    GimmickBubbleWaveSpawner2_2839(int x, int y) : Active(x, y, GimmickBubbleWaveSpawner2_2839_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_BubbleWaveSpawner 2", 27);
#endif
        this->animations = &anim_gimmickbubblewavespawner2_2839;
        if (!anim_gimmickbubblewavespawner2_2839_initialized) {
            anim_gimmickbubblewavespawner2_2839_initialized = true;
            images_gimmickbubblewavespawner2_2839_0_0[0] = get_internal_image(2850);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickbubblewavespawner2_2839(int x, int y)
{
    return new (Active::pool.create()) GimmickBubbleWaveSpawner2_2839(x, y);
}
static Image* images_gimmickconveyorbeltright_2840_0_0[8];
static Direction direction_gimmickconveyorbeltright_2840_0_0 = {0, 20, 20, 0, -1, images_gimmickconveyorbeltright_2840_0_0, 8};
static Animation anim_gimmickconveyorbeltright_2840_0 = {&direction_gimmickconveyorbeltright_2840_0_0, &direction_gimmickconveyorbeltright_2840_0_0, &direction_gimmickconveyorbeltright_2840_0_0, &direction_gimmickconveyorbeltright_2840_0_0, &direction_gimmickconveyorbeltright_2840_0_0, &direction_gimmickconveyorbeltright_2840_0_0, &direction_gimmickconveyorbeltright_2840_0_0, &direction_gimmickconveyorbeltright_2840_0_0, &direction_gimmickconveyorbeltright_2840_0_0, &direction_gimmickconveyorbeltright_2840_0_0, &direction_gimmickconveyorbeltright_2840_0_0, &direction_gimmickconveyorbeltright_2840_0_0, &direction_gimmickconveyorbeltright_2840_0_0, &direction_gimmickconveyorbeltright_2840_0_0, &direction_gimmickconveyorbeltright_2840_0_0, &direction_gimmickconveyorbeltright_2840_0_0, NULL, &direction_gimmickconveyorbeltright_2840_0_0, &direction_gimmickconveyorbeltright_2840_0_0, &direction_gimmickconveyorbeltright_2840_0_0, &direction_gimmickconveyorbeltright_2840_0_0, &direction_gimmickconveyorbeltright_2840_0_0, &direction_gimmickconveyorbeltright_2840_0_0, &direction_gimmickconveyorbeltright_2840_0_0, &direction_gimmickconveyorbeltright_2840_0_0, &direction_gimmickconveyorbeltright_2840_0_0, &direction_gimmickconveyorbeltright_2840_0_0, &direction_gimmickconveyorbeltright_2840_0_0, &direction_gimmickconveyorbeltright_2840_0_0, &direction_gimmickconveyorbeltright_2840_0_0, &direction_gimmickconveyorbeltright_2840_0_0, &direction_gimmickconveyorbeltright_2840_0_0};
static Animation * anim_array_gimmickconveyorbeltright_2840[1] = {&anim_gimmickconveyorbeltright_2840_0};
static Animations anim_gimmickconveyorbeltright_2840 = {1, &anim_array_gimmickconveyorbeltright_2840[0]};
static bool anim_gimmickconveyorbeltright_2840_initialized;
class GimmickConveyorBeltRight_2840 : public Active
{
public:
    GimmickConveyorBeltRight_2840(int x, int y) : Active(x, y, GimmickConveyorBeltRight_2840_type)
    {
        // qualifiers: 14, 47
#ifndef NDEBUG
        name = std::string("Gimmick_ConveyorBelt_Right", 26);
#endif
        this->animations = &anim_gimmickconveyorbeltright_2840;
        if (!anim_gimmickconveyorbeltright_2840_initialized) {
            anim_gimmickconveyorbeltright_2840_initialized = true;
            images_gimmickconveyorbeltright_2840_0_0[0] = get_internal_image(10624);
            images_gimmickconveyorbeltright_2840_0_0[1] = get_internal_image(10650);
            images_gimmickconveyorbeltright_2840_0_0[2] = get_internal_image(10649);
            images_gimmickconveyorbeltright_2840_0_0[3] = get_internal_image(10648);
            images_gimmickconveyorbeltright_2840_0_0[4] = get_internal_image(10647);
            images_gimmickconveyorbeltright_2840_0_0[5] = get_internal_image(10645);
            images_gimmickconveyorbeltright_2840_0_0[6] = get_internal_image(10613);
            images_gimmickconveyorbeltright_2840_0_0[7] = get_internal_image(10652);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 2);
    }
};
FrameObject * create_gimmickconveyorbeltright_2840(int x, int y)
{
    return new (Active::pool.create()) GimmickConveyorBeltRight_2840(x, y);
}
static Image* images_gimmickconveyorbeltright2_2841_0_0[8];
static Direction direction_gimmickconveyorbeltright2_2841_0_0 = {0, 20, 20, 0, -1, images_gimmickconveyorbeltright2_2841_0_0, 8};
static Animation anim_gimmickconveyorbeltright2_2841_0 = {&direction_gimmickconveyorbeltright2_2841_0_0, &direction_gimmickconveyorbeltright2_2841_0_0, &direction_gimmickconveyorbeltright2_2841_0_0, &direction_gimmickconveyorbeltright2_2841_0_0, &direction_gimmickconveyorbeltright2_2841_0_0, &direction_gimmickconveyorbeltright2_2841_0_0, &direction_gimmickconveyorbeltright2_2841_0_0, &direction_gimmickconveyorbeltright2_2841_0_0, &direction_gimmickconveyorbeltright2_2841_0_0, &direction_gimmickconveyorbeltright2_2841_0_0, &direction_gimmickconveyorbeltright2_2841_0_0, &direction_gimmickconveyorbeltright2_2841_0_0, &direction_gimmickconveyorbeltright2_2841_0_0, &direction_gimmickconveyorbeltright2_2841_0_0, &direction_gimmickconveyorbeltright2_2841_0_0, &direction_gimmickconveyorbeltright2_2841_0_0, NULL, &direction_gimmickconveyorbeltright2_2841_0_0, &direction_gimmickconveyorbeltright2_2841_0_0, &direction_gimmickconveyorbeltright2_2841_0_0, &direction_gimmickconveyorbeltright2_2841_0_0, &direction_gimmickconveyorbeltright2_2841_0_0, &direction_gimmickconveyorbeltright2_2841_0_0, &direction_gimmickconveyorbeltright2_2841_0_0, &direction_gimmickconveyorbeltright2_2841_0_0, &direction_gimmickconveyorbeltright2_2841_0_0, &direction_gimmickconveyorbeltright2_2841_0_0, &direction_gimmickconveyorbeltright2_2841_0_0, &direction_gimmickconveyorbeltright2_2841_0_0, &direction_gimmickconveyorbeltright2_2841_0_0, &direction_gimmickconveyorbeltright2_2841_0_0, &direction_gimmickconveyorbeltright2_2841_0_0};
static Animation * anim_array_gimmickconveyorbeltright2_2841[1] = {&anim_gimmickconveyorbeltright2_2841_0};
static Animations anim_gimmickconveyorbeltright2_2841 = {1, &anim_array_gimmickconveyorbeltright2_2841[0]};
static bool anim_gimmickconveyorbeltright2_2841_initialized;
class GimmickConveyorBeltRight2_2841 : public Active
{
public:
    GimmickConveyorBeltRight2_2841(int x, int y) : Active(x, y, GimmickConveyorBeltRight2_2841_type)
    {
        // qualifiers: 14, 47
#ifndef NDEBUG
        name = std::string("Gimmick_ConveyorBelt_Right 2", 28);
#endif
        this->animations = &anim_gimmickconveyorbeltright2_2841;
        if (!anim_gimmickconveyorbeltright2_2841_initialized) {
            anim_gimmickconveyorbeltright2_2841_initialized = true;
            images_gimmickconveyorbeltright2_2841_0_0[0] = get_internal_image(10651);
            images_gimmickconveyorbeltright2_2841_0_0[1] = get_internal_image(10661);
            images_gimmickconveyorbeltright2_2841_0_0[2] = get_internal_image(10664);
            images_gimmickconveyorbeltright2_2841_0_0[3] = get_internal_image(10666);
            images_gimmickconveyorbeltright2_2841_0_0[4] = get_internal_image(10654);
            images_gimmickconveyorbeltright2_2841_0_0[5] = get_internal_image(10660);
            images_gimmickconveyorbeltright2_2841_0_0[6] = get_internal_image(10665);
            images_gimmickconveyorbeltright2_2841_0_0[7] = get_internal_image(10663);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 2);
    }
};
FrameObject * create_gimmickconveyorbeltright2_2841(int x, int y)
{
    return new (Active::pool.create()) GimmickConveyorBeltRight2_2841(x, y);
}
static Image* images_gimmickconveyorbeltright3_2842_0_0[8];
static Direction direction_gimmickconveyorbeltright3_2842_0_0 = {0, 20, 20, 0, -1, images_gimmickconveyorbeltright3_2842_0_0, 8};
static Animation anim_gimmickconveyorbeltright3_2842_0 = {&direction_gimmickconveyorbeltright3_2842_0_0, &direction_gimmickconveyorbeltright3_2842_0_0, &direction_gimmickconveyorbeltright3_2842_0_0, &direction_gimmickconveyorbeltright3_2842_0_0, &direction_gimmickconveyorbeltright3_2842_0_0, &direction_gimmickconveyorbeltright3_2842_0_0, &direction_gimmickconveyorbeltright3_2842_0_0, &direction_gimmickconveyorbeltright3_2842_0_0, &direction_gimmickconveyorbeltright3_2842_0_0, &direction_gimmickconveyorbeltright3_2842_0_0, &direction_gimmickconveyorbeltright3_2842_0_0, &direction_gimmickconveyorbeltright3_2842_0_0, &direction_gimmickconveyorbeltright3_2842_0_0, &direction_gimmickconveyorbeltright3_2842_0_0, &direction_gimmickconveyorbeltright3_2842_0_0, &direction_gimmickconveyorbeltright3_2842_0_0, NULL, &direction_gimmickconveyorbeltright3_2842_0_0, &direction_gimmickconveyorbeltright3_2842_0_0, &direction_gimmickconveyorbeltright3_2842_0_0, &direction_gimmickconveyorbeltright3_2842_0_0, &direction_gimmickconveyorbeltright3_2842_0_0, &direction_gimmickconveyorbeltright3_2842_0_0, &direction_gimmickconveyorbeltright3_2842_0_0, &direction_gimmickconveyorbeltright3_2842_0_0, &direction_gimmickconveyorbeltright3_2842_0_0, &direction_gimmickconveyorbeltright3_2842_0_0, &direction_gimmickconveyorbeltright3_2842_0_0, &direction_gimmickconveyorbeltright3_2842_0_0, &direction_gimmickconveyorbeltright3_2842_0_0, &direction_gimmickconveyorbeltright3_2842_0_0, &direction_gimmickconveyorbeltright3_2842_0_0};
static Animation * anim_array_gimmickconveyorbeltright3_2842[1] = {&anim_gimmickconveyorbeltright3_2842_0};
static Animations anim_gimmickconveyorbeltright3_2842 = {1, &anim_array_gimmickconveyorbeltright3_2842[0]};
static bool anim_gimmickconveyorbeltright3_2842_initialized;
class GimmickConveyorBeltRight3_2842 : public Active
{
public:
    GimmickConveyorBeltRight3_2842(int x, int y) : Active(x, y, GimmickConveyorBeltRight3_2842_type)
    {
        // qualifiers: 14, 47
#ifndef NDEBUG
        name = std::string("Gimmick_ConveyorBelt_Right 3", 28);
#endif
        this->animations = &anim_gimmickconveyorbeltright3_2842;
        if (!anim_gimmickconveyorbeltright3_2842_initialized) {
            anim_gimmickconveyorbeltright3_2842_initialized = true;
            images_gimmickconveyorbeltright3_2842_0_0[0] = get_internal_image(10668);
            images_gimmickconveyorbeltright3_2842_0_0[1] = get_internal_image(10667);
            images_gimmickconveyorbeltright3_2842_0_0[2] = get_internal_image(11551);
            images_gimmickconveyorbeltright3_2842_0_0[3] = get_internal_image(10662);
            images_gimmickconveyorbeltright3_2842_0_0[4] = get_internal_image(10673);
            images_gimmickconveyorbeltright3_2842_0_0[5] = get_internal_image(10672);
            images_gimmickconveyorbeltright3_2842_0_0[6] = get_internal_image(10671);
            images_gimmickconveyorbeltright3_2842_0_0[7] = get_internal_image(10670);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 2);
    }
};
FrameObject * create_gimmickconveyorbeltright3_2842(int x, int y)
{
    return new (Active::pool.create()) GimmickConveyorBeltRight3_2842(x, y);
}
static Image* images_enemytankbot_2843_0_0[1];
static Direction direction_enemytankbot_2843_0_0 = {0, 20, 20, 0, -1, images_enemytankbot_2843_0_0, 1};
static Image* images_enemytankbot_2843_0_16[1];
static Direction direction_enemytankbot_2843_0_16 = {16, 20, 20, 0, -1, images_enemytankbot_2843_0_16, 1};
static Image* images_enemytankbot_2843_0_24[6];
static Direction direction_enemytankbot_2843_0_24 = {24, 50, 50, 0, 1, images_enemytankbot_2843_0_24, 6};
static Animation anim_enemytankbot_2843_0 = {&direction_enemytankbot_2843_0_0, &direction_enemytankbot_2843_0_0, &direction_enemytankbot_2843_0_0, &direction_enemytankbot_2843_0_0, &direction_enemytankbot_2843_0_0, &direction_enemytankbot_2843_0_0, &direction_enemytankbot_2843_0_0, &direction_enemytankbot_2843_0_0, NULL, &direction_enemytankbot_2843_0_16, &direction_enemytankbot_2843_0_16, &direction_enemytankbot_2843_0_16, &direction_enemytankbot_2843_0_16, &direction_enemytankbot_2843_0_16, &direction_enemytankbot_2843_0_16, &direction_enemytankbot_2843_0_16, &direction_enemytankbot_2843_0_16, &direction_enemytankbot_2843_0_16, &direction_enemytankbot_2843_0_16, &direction_enemytankbot_2843_0_16, NULL, &direction_enemytankbot_2843_0_24, &direction_enemytankbot_2843_0_24, &direction_enemytankbot_2843_0_24, &direction_enemytankbot_2843_0_24, &direction_enemytankbot_2843_0_24, &direction_enemytankbot_2843_0_24, &direction_enemytankbot_2843_0_24, NULL, &direction_enemytankbot_2843_0_0, &direction_enemytankbot_2843_0_0, &direction_enemytankbot_2843_0_0};
static Image* images_enemytankbot_2843_1_0[8];
static Direction direction_enemytankbot_2843_1_0 = {0, 100, 100, 0, -1, images_enemytankbot_2843_1_0, 8};
static Image* images_enemytankbot_2843_1_16[8];
static Direction direction_enemytankbot_2843_1_16 = {16, 100, 100, 0, -1, images_enemytankbot_2843_1_16, 8};
static Image* images_enemytankbot_2843_1_24[8];
static Direction direction_enemytankbot_2843_1_24 = {24, 100, 100, 0, -1, images_enemytankbot_2843_1_24, 8};
static Animation anim_enemytankbot_2843_1 = {&direction_enemytankbot_2843_1_0, &direction_enemytankbot_2843_1_0, &direction_enemytankbot_2843_1_0, &direction_enemytankbot_2843_1_0, &direction_enemytankbot_2843_1_0, &direction_enemytankbot_2843_1_0, &direction_enemytankbot_2843_1_0, &direction_enemytankbot_2843_1_0, NULL, &direction_enemytankbot_2843_1_16, &direction_enemytankbot_2843_1_16, &direction_enemytankbot_2843_1_16, &direction_enemytankbot_2843_1_16, &direction_enemytankbot_2843_1_16, &direction_enemytankbot_2843_1_16, &direction_enemytankbot_2843_1_16, &direction_enemytankbot_2843_1_16, &direction_enemytankbot_2843_1_16, &direction_enemytankbot_2843_1_16, &direction_enemytankbot_2843_1_16, NULL, &direction_enemytankbot_2843_1_24, &direction_enemytankbot_2843_1_24, &direction_enemytankbot_2843_1_24, &direction_enemytankbot_2843_1_24, &direction_enemytankbot_2843_1_24, &direction_enemytankbot_2843_1_24, &direction_enemytankbot_2843_1_24, NULL, &direction_enemytankbot_2843_1_0, &direction_enemytankbot_2843_1_0, &direction_enemytankbot_2843_1_0};
static Image* images_enemytankbot_2843_7_0[21];
static Direction direction_enemytankbot_2843_7_0 = {0, 40, 40, 0, 1, images_enemytankbot_2843_7_0, 21};
static Image* images_enemytankbot_2843_7_16[21];
static Direction direction_enemytankbot_2843_7_16 = {16, 40, 40, 0, 1, images_enemytankbot_2843_7_16, 21};
static Image* images_enemytankbot_2843_7_24[6];
static Direction direction_enemytankbot_2843_7_24 = {24, 50, 50, 0, 1, images_enemytankbot_2843_7_24, 6};
static Animation anim_enemytankbot_2843_7 = {&direction_enemytankbot_2843_7_0, &direction_enemytankbot_2843_7_0, &direction_enemytankbot_2843_7_0, &direction_enemytankbot_2843_7_0, &direction_enemytankbot_2843_7_0, &direction_enemytankbot_2843_7_0, &direction_enemytankbot_2843_7_0, &direction_enemytankbot_2843_7_0, NULL, &direction_enemytankbot_2843_7_16, &direction_enemytankbot_2843_7_16, &direction_enemytankbot_2843_7_16, &direction_enemytankbot_2843_7_16, &direction_enemytankbot_2843_7_16, &direction_enemytankbot_2843_7_16, &direction_enemytankbot_2843_7_16, &direction_enemytankbot_2843_7_16, &direction_enemytankbot_2843_7_16, &direction_enemytankbot_2843_7_16, &direction_enemytankbot_2843_7_16, NULL, &direction_enemytankbot_2843_7_24, &direction_enemytankbot_2843_7_24, &direction_enemytankbot_2843_7_24, &direction_enemytankbot_2843_7_24, &direction_enemytankbot_2843_7_24, &direction_enemytankbot_2843_7_24, &direction_enemytankbot_2843_7_24, NULL, &direction_enemytankbot_2843_7_0, &direction_enemytankbot_2843_7_0, &direction_enemytankbot_2843_7_0};
static Image* images_enemytankbot_2843_8_0[3];
static Direction direction_enemytankbot_2843_8_0 = {0, 40, 40, 0, -1, images_enemytankbot_2843_8_0, 3};
static Image* images_enemytankbot_2843_8_16[3];
static Direction direction_enemytankbot_2843_8_16 = {16, 40, 40, 0, -1, images_enemytankbot_2843_8_16, 3};
static Image* images_enemytankbot_2843_8_24[2];
static Direction direction_enemytankbot_2843_8_24 = {24, 50, 50, 0, 1, images_enemytankbot_2843_8_24, 2};
static Animation anim_enemytankbot_2843_8 = {&direction_enemytankbot_2843_8_0, &direction_enemytankbot_2843_8_0, &direction_enemytankbot_2843_8_0, &direction_enemytankbot_2843_8_0, &direction_enemytankbot_2843_8_0, &direction_enemytankbot_2843_8_0, &direction_enemytankbot_2843_8_0, &direction_enemytankbot_2843_8_0, NULL, &direction_enemytankbot_2843_8_16, &direction_enemytankbot_2843_8_16, &direction_enemytankbot_2843_8_16, &direction_enemytankbot_2843_8_16, &direction_enemytankbot_2843_8_16, &direction_enemytankbot_2843_8_16, &direction_enemytankbot_2843_8_16, &direction_enemytankbot_2843_8_16, &direction_enemytankbot_2843_8_16, &direction_enemytankbot_2843_8_16, &direction_enemytankbot_2843_8_16, NULL, &direction_enemytankbot_2843_8_24, &direction_enemytankbot_2843_8_24, &direction_enemytankbot_2843_8_24, &direction_enemytankbot_2843_8_24, &direction_enemytankbot_2843_8_24, &direction_enemytankbot_2843_8_24, &direction_enemytankbot_2843_8_24, NULL, &direction_enemytankbot_2843_8_0, &direction_enemytankbot_2843_8_0, &direction_enemytankbot_2843_8_0};
static Image* images_enemytankbot_2843_10_0[1];
static Direction direction_enemytankbot_2843_10_0 = {0, 50, 50, 0, -1, images_enemytankbot_2843_10_0, 1};
static Image* images_enemytankbot_2843_10_16[1];
static Direction direction_enemytankbot_2843_10_16 = {16, 50, 50, 0, -1, images_enemytankbot_2843_10_16, 1};
static Animation anim_enemytankbot_2843_10 = {&direction_enemytankbot_2843_10_0, &direction_enemytankbot_2843_10_0, &direction_enemytankbot_2843_10_0, &direction_enemytankbot_2843_10_0, &direction_enemytankbot_2843_10_0, &direction_enemytankbot_2843_10_0, &direction_enemytankbot_2843_10_0, &direction_enemytankbot_2843_10_0, NULL, &direction_enemytankbot_2843_10_16, &direction_enemytankbot_2843_10_16, &direction_enemytankbot_2843_10_16, &direction_enemytankbot_2843_10_16, &direction_enemytankbot_2843_10_16, &direction_enemytankbot_2843_10_16, &direction_enemytankbot_2843_10_16, &direction_enemytankbot_2843_10_16, &direction_enemytankbot_2843_10_16, &direction_enemytankbot_2843_10_16, &direction_enemytankbot_2843_10_16, &direction_enemytankbot_2843_10_16, &direction_enemytankbot_2843_10_16, &direction_enemytankbot_2843_10_16, &direction_enemytankbot_2843_10_16, NULL, &direction_enemytankbot_2843_10_0, &direction_enemytankbot_2843_10_0, &direction_enemytankbot_2843_10_0, &direction_enemytankbot_2843_10_0, &direction_enemytankbot_2843_10_0, &direction_enemytankbot_2843_10_0, &direction_enemytankbot_2843_10_0};
static Image* images_enemytankbot_2843_11_16[8];
static Direction direction_enemytankbot_2843_11_16 = {16, 20, 20, 0, 1, images_enemytankbot_2843_11_16, 8};
static Animation anim_enemytankbot_2843_11 = {NULL, &direction_enemytankbot_2843_11_16, &direction_enemytankbot_2843_11_16, &direction_enemytankbot_2843_11_16, &direction_enemytankbot_2843_11_16, &direction_enemytankbot_2843_11_16, &direction_enemytankbot_2843_11_16, &direction_enemytankbot_2843_11_16, &direction_enemytankbot_2843_11_16, &direction_enemytankbot_2843_11_16, &direction_enemytankbot_2843_11_16, &direction_enemytankbot_2843_11_16, &direction_enemytankbot_2843_11_16, &direction_enemytankbot_2843_11_16, &direction_enemytankbot_2843_11_16, &direction_enemytankbot_2843_11_16, &direction_enemytankbot_2843_11_16, &direction_enemytankbot_2843_11_16, &direction_enemytankbot_2843_11_16, &direction_enemytankbot_2843_11_16, &direction_enemytankbot_2843_11_16, &direction_enemytankbot_2843_11_16, &direction_enemytankbot_2843_11_16, &direction_enemytankbot_2843_11_16, &direction_enemytankbot_2843_11_16, &direction_enemytankbot_2843_11_16, &direction_enemytankbot_2843_11_16, &direction_enemytankbot_2843_11_16, &direction_enemytankbot_2843_11_16, &direction_enemytankbot_2843_11_16, &direction_enemytankbot_2843_11_16, &direction_enemytankbot_2843_11_16};
static Animation * anim_array_enemytankbot_2843[12] = {&anim_enemytankbot_2843_0, &anim_enemytankbot_2843_1, NULL, NULL, NULL, NULL, NULL, &anim_enemytankbot_2843_7, &anim_enemytankbot_2843_8, NULL, &anim_enemytankbot_2843_10, &anim_enemytankbot_2843_11};
static Animations anim_enemytankbot_2843 = {12, &anim_array_enemytankbot_2843[0]};
static bool anim_enemytankbot_2843_initialized;
class EnemyTankbot_2843 : public Active
{
public:
    EnemyTankbot_2843(int x, int y) : Active(x, y, EnemyTankbot_2843_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_Tankbot", 13);
#endif
        this->animations = &anim_enemytankbot_2843;
        if (!anim_enemytankbot_2843_initialized) {
            anim_enemytankbot_2843_initialized = true;
            images_enemytankbot_2843_0_0[0] = get_internal_image(12343);
            images_enemytankbot_2843_0_16[0] = get_internal_image(12357);
            images_enemytankbot_2843_0_24[0] = get_internal_image(5115);
            images_enemytankbot_2843_0_24[1] = get_internal_image(7207);
            images_enemytankbot_2843_0_24[2] = get_internal_image(10595);
            images_enemytankbot_2843_0_24[3] = get_internal_image(10592);
            images_enemytankbot_2843_0_24[4] = get_internal_image(10591);
            images_enemytankbot_2843_0_24[5] = get_internal_image(10603);
            images_enemytankbot_2843_1_0[0] = get_internal_image(12343);
            images_enemytankbot_2843_1_0[1] = get_internal_image(12352);
            images_enemytankbot_2843_1_0[2] = get_internal_image(12351);
            images_enemytankbot_2843_1_0[3] = get_internal_image(12344);
            images_enemytankbot_2843_1_0[4] = get_internal_image(12345);
            images_enemytankbot_2843_1_0[5] = get_internal_image(12346);
            images_enemytankbot_2843_1_0[6] = get_internal_image(12347);
            images_enemytankbot_2843_1_0[7] = get_internal_image(12348);
            images_enemytankbot_2843_1_16[0] = get_internal_image(12357);
            images_enemytankbot_2843_1_16[1] = get_internal_image(12358);
            images_enemytankbot_2843_1_16[2] = get_internal_image(12359);
            images_enemytankbot_2843_1_16[3] = get_internal_image(12360);
            images_enemytankbot_2843_1_16[4] = get_internal_image(12361);
            images_enemytankbot_2843_1_16[5] = get_internal_image(12362);
            images_enemytankbot_2843_1_16[6] = get_internal_image(12363);
            images_enemytankbot_2843_1_16[7] = get_internal_image(12364);
            images_enemytankbot_2843_1_24[0] = get_internal_image(9648);
            images_enemytankbot_2843_1_24[1] = get_internal_image(10594);
            images_enemytankbot_2843_1_24[2] = get_internal_image(10587);
            images_enemytankbot_2843_1_24[3] = get_internal_image(8576);
            images_enemytankbot_2843_1_24[4] = get_internal_image(7407);
            images_enemytankbot_2843_1_24[5] = get_internal_image(10607);
            images_enemytankbot_2843_1_24[6] = get_internal_image(10608);
            images_enemytankbot_2843_1_24[7] = get_internal_image(10614);
            images_enemytankbot_2843_7_0[0] = get_internal_image(12356);
            images_enemytankbot_2843_7_0[1] = get_internal_image(12330);
            images_enemytankbot_2843_7_0[2] = get_internal_image(12356);
            images_enemytankbot_2843_7_0[3] = get_internal_image(12330);
            images_enemytankbot_2843_7_0[4] = get_internal_image(12356);
            images_enemytankbot_2843_7_0[5] = get_internal_image(12356);
            images_enemytankbot_2843_7_0[6] = get_internal_image(12356);
            images_enemytankbot_2843_7_0[7] = get_internal_image(12349);
            images_enemytankbot_2843_7_0[8] = get_internal_image(12328);
            images_enemytankbot_2843_7_0[9] = get_internal_image(12328);
            images_enemytankbot_2843_7_0[10] = get_internal_image(12373);
            images_enemytankbot_2843_7_0[11] = get_internal_image(12374);
            images_enemytankbot_2843_7_0[12] = get_internal_image(12349);
            images_enemytankbot_2843_7_0[13] = get_internal_image(12353);
            images_enemytankbot_2843_7_0[14] = get_internal_image(12354);
            images_enemytankbot_2843_7_0[15] = get_internal_image(12331);
            images_enemytankbot_2843_7_0[16] = get_internal_image(12331);
            images_enemytankbot_2843_7_0[17] = get_internal_image(12375);
            images_enemytankbot_2843_7_0[18] = get_internal_image(12376);
            images_enemytankbot_2843_7_0[19] = get_internal_image(12354);
            images_enemytankbot_2843_7_0[20] = get_internal_image(12353);
            images_enemytankbot_2843_7_16[0] = get_internal_image(12365);
            images_enemytankbot_2843_7_16[1] = get_internal_image(12377);
            images_enemytankbot_2843_7_16[2] = get_internal_image(12365);
            images_enemytankbot_2843_7_16[3] = get_internal_image(12377);
            images_enemytankbot_2843_7_16[4] = get_internal_image(12365);
            images_enemytankbot_2843_7_16[5] = get_internal_image(12365);
            images_enemytankbot_2843_7_16[6] = get_internal_image(12365);
            images_enemytankbot_2843_7_16[7] = get_internal_image(12366);
            images_enemytankbot_2843_7_16[8] = get_internal_image(12378);
            images_enemytankbot_2843_7_16[9] = get_internal_image(12378);
            images_enemytankbot_2843_7_16[10] = get_internal_image(12379);
            images_enemytankbot_2843_7_16[11] = get_internal_image(12380);
            images_enemytankbot_2843_7_16[12] = get_internal_image(12366);
            images_enemytankbot_2843_7_16[13] = get_internal_image(12368);
            images_enemytankbot_2843_7_16[14] = get_internal_image(12369);
            images_enemytankbot_2843_7_16[15] = get_internal_image(12381);
            images_enemytankbot_2843_7_16[16] = get_internal_image(12381);
            images_enemytankbot_2843_7_16[17] = get_internal_image(12382);
            images_enemytankbot_2843_7_16[18] = get_internal_image(12383);
            images_enemytankbot_2843_7_16[19] = get_internal_image(12369);
            images_enemytankbot_2843_7_16[20] = get_internal_image(12368);
            images_enemytankbot_2843_7_24[0] = get_internal_image(9648);
            images_enemytankbot_2843_7_24[1] = get_internal_image(10659);
            images_enemytankbot_2843_7_24[2] = get_internal_image(10657);
            images_enemytankbot_2843_7_24[3] = get_internal_image(9648);
            images_enemytankbot_2843_7_24[4] = get_internal_image(11552);
            images_enemytankbot_2843_7_24[5] = get_internal_image(11553);
            images_enemytankbot_2843_8_0[0] = get_internal_image(12340);
            images_enemytankbot_2843_8_0[1] = get_internal_image(12341);
            images_enemytankbot_2843_8_0[2] = get_internal_image(12342);
            images_enemytankbot_2843_8_16[0] = get_internal_image(5149);
            images_enemytankbot_2843_8_16[1] = get_internal_image(5153);
            images_enemytankbot_2843_8_16[2] = get_internal_image(12335);
            images_enemytankbot_2843_8_24[0] = get_internal_image(12332);
            images_enemytankbot_2843_8_24[1] = get_internal_image(12329);
            images_enemytankbot_2843_10_0[0] = get_internal_image(12333);
            images_enemytankbot_2843_10_16[0] = get_internal_image(12334);
            images_enemytankbot_2843_11_16[0] = get_internal_image(5090);
            images_enemytankbot_2843_11_16[1] = get_internal_image(5093);
            images_enemytankbot_2843_11_16[2] = get_internal_image(5140);
            images_enemytankbot_2843_11_16[3] = get_internal_image(5093);
            images_enemytankbot_2843_11_16[4] = get_internal_image(5090);
            images_enemytankbot_2843_11_16[5] = get_internal_image(5141);
            images_enemytankbot_2843_11_16[6] = get_internal_image(5142);
            images_enemytankbot_2843_11_16[7] = get_internal_image(5141);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 15);
        alterables->values.set(5, -1);
    }
};
FrameObject * create_enemytankbot_2843(int x, int y)
{
    return new (Active::pool.create()) EnemyTankbot_2843(x, y);
}
static Image* images_tbpipeloop8_2844_0_0[1];
static Direction direction_tbpipeloop8_2844_0_0 = {0, 50, 50, 0, 1, images_tbpipeloop8_2844_0_0, 1};
static Animation anim_tbpipeloop8_2844_0 = {&direction_tbpipeloop8_2844_0_0, &direction_tbpipeloop8_2844_0_0, &direction_tbpipeloop8_2844_0_0, &direction_tbpipeloop8_2844_0_0, &direction_tbpipeloop8_2844_0_0, &direction_tbpipeloop8_2844_0_0, &direction_tbpipeloop8_2844_0_0, &direction_tbpipeloop8_2844_0_0, &direction_tbpipeloop8_2844_0_0, &direction_tbpipeloop8_2844_0_0, &direction_tbpipeloop8_2844_0_0, &direction_tbpipeloop8_2844_0_0, &direction_tbpipeloop8_2844_0_0, &direction_tbpipeloop8_2844_0_0, &direction_tbpipeloop8_2844_0_0, &direction_tbpipeloop8_2844_0_0, NULL, &direction_tbpipeloop8_2844_0_0, &direction_tbpipeloop8_2844_0_0, &direction_tbpipeloop8_2844_0_0, &direction_tbpipeloop8_2844_0_0, &direction_tbpipeloop8_2844_0_0, &direction_tbpipeloop8_2844_0_0, &direction_tbpipeloop8_2844_0_0, &direction_tbpipeloop8_2844_0_0, &direction_tbpipeloop8_2844_0_0, &direction_tbpipeloop8_2844_0_0, &direction_tbpipeloop8_2844_0_0, &direction_tbpipeloop8_2844_0_0, &direction_tbpipeloop8_2844_0_0, &direction_tbpipeloop8_2844_0_0, &direction_tbpipeloop8_2844_0_0};
static Animation * anim_array_tbpipeloop8_2844[1] = {&anim_tbpipeloop8_2844_0};
static Animations anim_tbpipeloop8_2844 = {1, &anim_array_tbpipeloop8_2844[0]};
static bool anim_tbpipeloop8_2844_initialized;
class TBPipeLoop8_2844 : public Active
{
public:
    TBPipeLoop8_2844(int x, int y) : Active(x, y, TBPipeLoop8_2844_type)
    {
        // qualifiers: 14, 18
#ifndef NDEBUG
        name = std::string("TB_PipeLoop 8", 13);
#endif
        this->animations = &anim_tbpipeloop8_2844;
        if (!anim_tbpipeloop8_2844_initialized) {
            anim_tbpipeloop8_2844_initialized = true;
            images_tbpipeloop8_2844_0_0[0] = get_internal_image(4207);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_tbpipeloop8_2844(int x, int y)
{
    return new (Active::pool.create()) TBPipeLoop8_2844(x, y);
}
static Image* images_tbpipeloop9_2845_0_0[1];
static Direction direction_tbpipeloop9_2845_0_0 = {0, 50, 50, 0, 1, images_tbpipeloop9_2845_0_0, 1};
static Animation anim_tbpipeloop9_2845_0 = {&direction_tbpipeloop9_2845_0_0, &direction_tbpipeloop9_2845_0_0, &direction_tbpipeloop9_2845_0_0, &direction_tbpipeloop9_2845_0_0, &direction_tbpipeloop9_2845_0_0, &direction_tbpipeloop9_2845_0_0, &direction_tbpipeloop9_2845_0_0, &direction_tbpipeloop9_2845_0_0, &direction_tbpipeloop9_2845_0_0, &direction_tbpipeloop9_2845_0_0, &direction_tbpipeloop9_2845_0_0, &direction_tbpipeloop9_2845_0_0, &direction_tbpipeloop9_2845_0_0, &direction_tbpipeloop9_2845_0_0, &direction_tbpipeloop9_2845_0_0, &direction_tbpipeloop9_2845_0_0, NULL, &direction_tbpipeloop9_2845_0_0, &direction_tbpipeloop9_2845_0_0, &direction_tbpipeloop9_2845_0_0, &direction_tbpipeloop9_2845_0_0, &direction_tbpipeloop9_2845_0_0, &direction_tbpipeloop9_2845_0_0, &direction_tbpipeloop9_2845_0_0, &direction_tbpipeloop9_2845_0_0, &direction_tbpipeloop9_2845_0_0, &direction_tbpipeloop9_2845_0_0, &direction_tbpipeloop9_2845_0_0, &direction_tbpipeloop9_2845_0_0, &direction_tbpipeloop9_2845_0_0, &direction_tbpipeloop9_2845_0_0, &direction_tbpipeloop9_2845_0_0};
static Animation * anim_array_tbpipeloop9_2845[1] = {&anim_tbpipeloop9_2845_0};
static Animations anim_tbpipeloop9_2845 = {1, &anim_array_tbpipeloop9_2845[0]};
static bool anim_tbpipeloop9_2845_initialized;
class TBPipeLoop9_2845 : public Active
{
public:
    TBPipeLoop9_2845(int x, int y) : Active(x, y, TBPipeLoop9_2845_type)
    {
        // qualifiers: 14, 17
#ifndef NDEBUG
        name = std::string("TB_PipeLoop 9", 13);
#endif
        this->animations = &anim_tbpipeloop9_2845;
        if (!anim_tbpipeloop9_2845_initialized) {
            anim_tbpipeloop9_2845_initialized = true;
            images_tbpipeloop9_2845_0_0[0] = get_internal_image(4202);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_tbpipeloop9_2845(int x, int y)
{
    return new (Active::pool.create()) TBPipeLoop9_2845(x, y);
}
static Image* images_gimmickconveyorbeltleft_2846_0_0[8];
static Direction direction_gimmickconveyorbeltleft_2846_0_0 = {0, 20, 20, 0, -1, images_gimmickconveyorbeltleft_2846_0_0, 8};
static Animation anim_gimmickconveyorbeltleft_2846_0 = {&direction_gimmickconveyorbeltleft_2846_0_0, &direction_gimmickconveyorbeltleft_2846_0_0, &direction_gimmickconveyorbeltleft_2846_0_0, &direction_gimmickconveyorbeltleft_2846_0_0, &direction_gimmickconveyorbeltleft_2846_0_0, &direction_gimmickconveyorbeltleft_2846_0_0, &direction_gimmickconveyorbeltleft_2846_0_0, &direction_gimmickconveyorbeltleft_2846_0_0, &direction_gimmickconveyorbeltleft_2846_0_0, &direction_gimmickconveyorbeltleft_2846_0_0, &direction_gimmickconveyorbeltleft_2846_0_0, &direction_gimmickconveyorbeltleft_2846_0_0, &direction_gimmickconveyorbeltleft_2846_0_0, &direction_gimmickconveyorbeltleft_2846_0_0, &direction_gimmickconveyorbeltleft_2846_0_0, &direction_gimmickconveyorbeltleft_2846_0_0, NULL, &direction_gimmickconveyorbeltleft_2846_0_0, &direction_gimmickconveyorbeltleft_2846_0_0, &direction_gimmickconveyorbeltleft_2846_0_0, &direction_gimmickconveyorbeltleft_2846_0_0, &direction_gimmickconveyorbeltleft_2846_0_0, &direction_gimmickconveyorbeltleft_2846_0_0, &direction_gimmickconveyorbeltleft_2846_0_0, &direction_gimmickconveyorbeltleft_2846_0_0, &direction_gimmickconveyorbeltleft_2846_0_0, &direction_gimmickconveyorbeltleft_2846_0_0, &direction_gimmickconveyorbeltleft_2846_0_0, &direction_gimmickconveyorbeltleft_2846_0_0, &direction_gimmickconveyorbeltleft_2846_0_0, &direction_gimmickconveyorbeltleft_2846_0_0, &direction_gimmickconveyorbeltleft_2846_0_0};
static Animation * anim_array_gimmickconveyorbeltleft_2846[1] = {&anim_gimmickconveyorbeltleft_2846_0};
static Animations anim_gimmickconveyorbeltleft_2846 = {1, &anim_array_gimmickconveyorbeltleft_2846[0]};
static bool anim_gimmickconveyorbeltleft_2846_initialized;
class GimmickConveyorBeltLeft_2846 : public Active
{
public:
    GimmickConveyorBeltLeft_2846(int x, int y) : Active(x, y, GimmickConveyorBeltLeft_2846_type)
    {
        // qualifiers: 14, 47
#ifndef NDEBUG
        name = std::string("Gimmick_ConveyorBelt_Left", 25);
#endif
        this->animations = &anim_gimmickconveyorbeltleft_2846;
        if (!anim_gimmickconveyorbeltleft_2846_initialized) {
            anim_gimmickconveyorbeltleft_2846_initialized = true;
            images_gimmickconveyorbeltleft_2846_0_0[0] = get_internal_image(10624);
            images_gimmickconveyorbeltleft_2846_0_0[1] = get_internal_image(10652);
            images_gimmickconveyorbeltleft_2846_0_0[2] = get_internal_image(10613);
            images_gimmickconveyorbeltleft_2846_0_0[3] = get_internal_image(10645);
            images_gimmickconveyorbeltleft_2846_0_0[4] = get_internal_image(10647);
            images_gimmickconveyorbeltleft_2846_0_0[5] = get_internal_image(10648);
            images_gimmickconveyorbeltleft_2846_0_0[6] = get_internal_image(10649);
            images_gimmickconveyorbeltleft_2846_0_0[7] = get_internal_image(10650);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, -2);
    }
};
FrameObject * create_gimmickconveyorbeltleft_2846(int x, int y)
{
    return new (Active::pool.create()) GimmickConveyorBeltLeft_2846(x, y);
}
static Image* images_gimmickconveyorbeltleft2_2847_0_0[8];
static Direction direction_gimmickconveyorbeltleft2_2847_0_0 = {0, 20, 20, 0, -1, images_gimmickconveyorbeltleft2_2847_0_0, 8};
static Animation anim_gimmickconveyorbeltleft2_2847_0 = {&direction_gimmickconveyorbeltleft2_2847_0_0, &direction_gimmickconveyorbeltleft2_2847_0_0, &direction_gimmickconveyorbeltleft2_2847_0_0, &direction_gimmickconveyorbeltleft2_2847_0_0, &direction_gimmickconveyorbeltleft2_2847_0_0, &direction_gimmickconveyorbeltleft2_2847_0_0, &direction_gimmickconveyorbeltleft2_2847_0_0, &direction_gimmickconveyorbeltleft2_2847_0_0, &direction_gimmickconveyorbeltleft2_2847_0_0, &direction_gimmickconveyorbeltleft2_2847_0_0, &direction_gimmickconveyorbeltleft2_2847_0_0, &direction_gimmickconveyorbeltleft2_2847_0_0, &direction_gimmickconveyorbeltleft2_2847_0_0, &direction_gimmickconveyorbeltleft2_2847_0_0, &direction_gimmickconveyorbeltleft2_2847_0_0, &direction_gimmickconveyorbeltleft2_2847_0_0, NULL, &direction_gimmickconveyorbeltleft2_2847_0_0, &direction_gimmickconveyorbeltleft2_2847_0_0, &direction_gimmickconveyorbeltleft2_2847_0_0, &direction_gimmickconveyorbeltleft2_2847_0_0, &direction_gimmickconveyorbeltleft2_2847_0_0, &direction_gimmickconveyorbeltleft2_2847_0_0, &direction_gimmickconveyorbeltleft2_2847_0_0, &direction_gimmickconveyorbeltleft2_2847_0_0, &direction_gimmickconveyorbeltleft2_2847_0_0, &direction_gimmickconveyorbeltleft2_2847_0_0, &direction_gimmickconveyorbeltleft2_2847_0_0, &direction_gimmickconveyorbeltleft2_2847_0_0, &direction_gimmickconveyorbeltleft2_2847_0_0, &direction_gimmickconveyorbeltleft2_2847_0_0, &direction_gimmickconveyorbeltleft2_2847_0_0};
static Animation * anim_array_gimmickconveyorbeltleft2_2847[1] = {&anim_gimmickconveyorbeltleft2_2847_0};
static Animations anim_gimmickconveyorbeltleft2_2847 = {1, &anim_array_gimmickconveyorbeltleft2_2847[0]};
static bool anim_gimmickconveyorbeltleft2_2847_initialized;
class GimmickConveyorBeltLeft2_2847 : public Active
{
public:
    GimmickConveyorBeltLeft2_2847(int x, int y) : Active(x, y, GimmickConveyorBeltLeft2_2847_type)
    {
        // qualifiers: 14, 47
#ifndef NDEBUG
        name = std::string("Gimmick_ConveyorBelt_Left 2", 27);
#endif
        this->animations = &anim_gimmickconveyorbeltleft2_2847;
        if (!anim_gimmickconveyorbeltleft2_2847_initialized) {
            anim_gimmickconveyorbeltleft2_2847_initialized = true;
            images_gimmickconveyorbeltleft2_2847_0_0[0] = get_internal_image(10651);
            images_gimmickconveyorbeltleft2_2847_0_0[1] = get_internal_image(10663);
            images_gimmickconveyorbeltleft2_2847_0_0[2] = get_internal_image(10665);
            images_gimmickconveyorbeltleft2_2847_0_0[3] = get_internal_image(10660);
            images_gimmickconveyorbeltleft2_2847_0_0[4] = get_internal_image(10654);
            images_gimmickconveyorbeltleft2_2847_0_0[5] = get_internal_image(10666);
            images_gimmickconveyorbeltleft2_2847_0_0[6] = get_internal_image(10664);
            images_gimmickconveyorbeltleft2_2847_0_0[7] = get_internal_image(10661);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, -2);
    }
};
FrameObject * create_gimmickconveyorbeltleft2_2847(int x, int y)
{
    return new (Active::pool.create()) GimmickConveyorBeltLeft2_2847(x, y);
}
static Image* images_gimmickconveyorbeltleft3_2848_0_0[8];
static Direction direction_gimmickconveyorbeltleft3_2848_0_0 = {0, 20, 20, 0, -1, images_gimmickconveyorbeltleft3_2848_0_0, 8};
static Animation anim_gimmickconveyorbeltleft3_2848_0 = {&direction_gimmickconveyorbeltleft3_2848_0_0, &direction_gimmickconveyorbeltleft3_2848_0_0, &direction_gimmickconveyorbeltleft3_2848_0_0, &direction_gimmickconveyorbeltleft3_2848_0_0, &direction_gimmickconveyorbeltleft3_2848_0_0, &direction_gimmickconveyorbeltleft3_2848_0_0, &direction_gimmickconveyorbeltleft3_2848_0_0, &direction_gimmickconveyorbeltleft3_2848_0_0, &direction_gimmickconveyorbeltleft3_2848_0_0, &direction_gimmickconveyorbeltleft3_2848_0_0, &direction_gimmickconveyorbeltleft3_2848_0_0, &direction_gimmickconveyorbeltleft3_2848_0_0, &direction_gimmickconveyorbeltleft3_2848_0_0, &direction_gimmickconveyorbeltleft3_2848_0_0, &direction_gimmickconveyorbeltleft3_2848_0_0, &direction_gimmickconveyorbeltleft3_2848_0_0, NULL, &direction_gimmickconveyorbeltleft3_2848_0_0, &direction_gimmickconveyorbeltleft3_2848_0_0, &direction_gimmickconveyorbeltleft3_2848_0_0, &direction_gimmickconveyorbeltleft3_2848_0_0, &direction_gimmickconveyorbeltleft3_2848_0_0, &direction_gimmickconveyorbeltleft3_2848_0_0, &direction_gimmickconveyorbeltleft3_2848_0_0, &direction_gimmickconveyorbeltleft3_2848_0_0, &direction_gimmickconveyorbeltleft3_2848_0_0, &direction_gimmickconveyorbeltleft3_2848_0_0, &direction_gimmickconveyorbeltleft3_2848_0_0, &direction_gimmickconveyorbeltleft3_2848_0_0, &direction_gimmickconveyorbeltleft3_2848_0_0, &direction_gimmickconveyorbeltleft3_2848_0_0, &direction_gimmickconveyorbeltleft3_2848_0_0};
static Animation * anim_array_gimmickconveyorbeltleft3_2848[1] = {&anim_gimmickconveyorbeltleft3_2848_0};
static Animations anim_gimmickconveyorbeltleft3_2848 = {1, &anim_array_gimmickconveyorbeltleft3_2848[0]};
static bool anim_gimmickconveyorbeltleft3_2848_initialized;
class GimmickConveyorBeltLeft3_2848 : public Active
{
public:
    GimmickConveyorBeltLeft3_2848(int x, int y) : Active(x, y, GimmickConveyorBeltLeft3_2848_type)
    {
        // qualifiers: 14, 47
#ifndef NDEBUG
        name = std::string("Gimmick_ConveyorBelt_Left 3", 27);
#endif
        this->animations = &anim_gimmickconveyorbeltleft3_2848;
        if (!anim_gimmickconveyorbeltleft3_2848_initialized) {
            anim_gimmickconveyorbeltleft3_2848_initialized = true;
            images_gimmickconveyorbeltleft3_2848_0_0[0] = get_internal_image(10668);
            images_gimmickconveyorbeltleft3_2848_0_0[1] = get_internal_image(10670);
            images_gimmickconveyorbeltleft3_2848_0_0[2] = get_internal_image(10671);
            images_gimmickconveyorbeltleft3_2848_0_0[3] = get_internal_image(10672);
            images_gimmickconveyorbeltleft3_2848_0_0[4] = get_internal_image(10673);
            images_gimmickconveyorbeltleft3_2848_0_0[5] = get_internal_image(10662);
            images_gimmickconveyorbeltleft3_2848_0_0[6] = get_internal_image(11551);
            images_gimmickconveyorbeltleft3_2848_0_0[7] = get_internal_image(10667);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, -2);
    }
};
FrameObject * create_gimmickconveyorbeltleft3_2848(int x, int y)
{
    return new (Active::pool.create()) GimmickConveyorBeltLeft3_2848(x, y);
}
class LevelParallaxPiece2_2849 : public SystemBox
{
public:
    LevelParallaxPiece2_2849(int x, int y) : SystemBox(x, y, LevelParallaxPiece2_2849_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 2", 22);
#endif
        flags |= BACKGROUND;
        width = 160;
        height = 1280;
        image = get_internal_image(3402);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece2_2849(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece2_2849(x, y);
}
class LevelParallaxPiece3_2850 : public SystemBox
{
public:
    LevelParallaxPiece3_2850(int x, int y) : SystemBox(x, y, LevelParallaxPiece3_2850_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 3", 22);
#endif
        flags |= BACKGROUND;
        width = 512;
        height = 1920;
        image = get_internal_image(5920);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece3_2850(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece3_2850(x, y);
}
static Image* images_gimmickwaterturbinebubble_2851_0_0[4];
static Direction direction_gimmickwaterturbinebubble_2851_0_0 = {0, 0, 0, 3, 1, images_gimmickwaterturbinebubble_2851_0_0, 4};
static Animation anim_gimmickwaterturbinebubble_2851_0 = {&direction_gimmickwaterturbinebubble_2851_0_0, &direction_gimmickwaterturbinebubble_2851_0_0, &direction_gimmickwaterturbinebubble_2851_0_0, &direction_gimmickwaterturbinebubble_2851_0_0, &direction_gimmickwaterturbinebubble_2851_0_0, &direction_gimmickwaterturbinebubble_2851_0_0, &direction_gimmickwaterturbinebubble_2851_0_0, &direction_gimmickwaterturbinebubble_2851_0_0, &direction_gimmickwaterturbinebubble_2851_0_0, &direction_gimmickwaterturbinebubble_2851_0_0, &direction_gimmickwaterturbinebubble_2851_0_0, &direction_gimmickwaterturbinebubble_2851_0_0, &direction_gimmickwaterturbinebubble_2851_0_0, &direction_gimmickwaterturbinebubble_2851_0_0, &direction_gimmickwaterturbinebubble_2851_0_0, &direction_gimmickwaterturbinebubble_2851_0_0, NULL, &direction_gimmickwaterturbinebubble_2851_0_0, &direction_gimmickwaterturbinebubble_2851_0_0, &direction_gimmickwaterturbinebubble_2851_0_0, &direction_gimmickwaterturbinebubble_2851_0_0, &direction_gimmickwaterturbinebubble_2851_0_0, &direction_gimmickwaterturbinebubble_2851_0_0, &direction_gimmickwaterturbinebubble_2851_0_0, &direction_gimmickwaterturbinebubble_2851_0_0, &direction_gimmickwaterturbinebubble_2851_0_0, &direction_gimmickwaterturbinebubble_2851_0_0, &direction_gimmickwaterturbinebubble_2851_0_0, &direction_gimmickwaterturbinebubble_2851_0_0, &direction_gimmickwaterturbinebubble_2851_0_0, &direction_gimmickwaterturbinebubble_2851_0_0, &direction_gimmickwaterturbinebubble_2851_0_0};
static Animation * anim_array_gimmickwaterturbinebubble_2851[1] = {&anim_gimmickwaterturbinebubble_2851_0};
static Animations anim_gimmickwaterturbinebubble_2851 = {1, &anim_array_gimmickwaterturbinebubble_2851[0]};
static bool anim_gimmickwaterturbinebubble_2851_initialized;
class GimmickWaterTurbineBubble_2851 : public Active
{
public:
    GimmickWaterTurbineBubble_2851(int x, int y) : Active(x, y, GimmickWaterTurbineBubble_2851_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_WaterTurbineBubble", 26);
#endif
        this->animations = &anim_gimmickwaterturbinebubble_2851;
        if (!anim_gimmickwaterturbinebubble_2851_initialized) {
            anim_gimmickwaterturbinebubble_2851_initialized = true;
            images_gimmickwaterturbinebubble_2851_0_0[0] = get_internal_image(1535);
            images_gimmickwaterturbinebubble_2851_0_0[1] = get_internal_image(3635);
            images_gimmickwaterturbinebubble_2851_0_0[2] = get_internal_image(1788);
            images_gimmickwaterturbinebubble_2851_0_0[3] = get_internal_image(965);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        set_direction(24);
        create_alterables();
        alterables->values.set(0, 1280);
        alterables->values.set(1, 10);
    }
};
FrameObject * create_gimmickwaterturbinebubble_2851(int x, int y)
{
    return new (Active::pool.create()) GimmickWaterTurbineBubble_2851(x, y);
}
class TBWaterSectionTop_2852 : public QuickBackdrop
{
public:
    TBWaterSectionTop_2852(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_WaterSectionTop", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 11840;
        height = 64;
        image = get_internal_image(6015);
        outline = 0;
    }
};
FrameObject * create_tbwatersectiontop_2852(int x, int y)
{
    return new (QuickBackdrop::pool.create()) TBWaterSectionTop_2852(x, y);
}
class TBWaterSection_2853 : public QuickBackdrop
{
public:
    TBWaterSection_2853(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_WaterSection", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 11840;
        height = 1088;
        image = get_internal_image(12481);
        outline = 0;
    }
};
FrameObject * create_tbwatersection_2853(int x, int y)
{
    return new (QuickBackdrop::pool.create()) TBWaterSection_2853(x, y);
}
class TBWaterSection2_2854 : public QuickBackdrop
{
public:
    TBWaterSection2_2854(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_WaterSection 2", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 1280;
        height = 3456;
        image = get_internal_image(12601);
        outline = 0;
    }
};
FrameObject * create_tbwatersection2_2854(int x, int y)
{
    return new (QuickBackdrop::pool.create()) TBWaterSection2_2854(x, y);
}
class TBWaterLightBack4_2855 : public Backdrop
{
public:
    TBWaterLightBack4_2855(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_WaterLightBack 4", 19);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_WATERLIGHTBACK_4
        manager.frame->back_instances[BACK_ID_TB_WATERLIGHTBACK_4].push_back(this);
#endif
        image = get_internal_image(1348);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbwaterlightback4_2855(int x, int y)
{
    return new (Backdrop::pool.create()) TBWaterLightBack4_2855(x, y);
}
class TBPresserTunnel_2856 : public Backdrop
{
public:
    TBPresserTunnel_2856(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_PresserTunnel", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_PRESSERTUNNEL
        manager.frame->back_instances[BACK_ID_TB_PRESSERTUNNEL].push_back(this);
#endif
        image = get_internal_image(7267);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbpressertunnel_2856(int x, int y)
{
    return new (Backdrop::pool.create()) TBPresserTunnel_2856(x, y);
}
static Image* images_gimmickgiantpressertube_2857_0_0[1];
static Direction direction_gimmickgiantpressertube_2857_0_0 = {0, 50, 50, 0, 1, images_gimmickgiantpressertube_2857_0_0, 1};
static Animation anim_gimmickgiantpressertube_2857_0 = {&direction_gimmickgiantpressertube_2857_0_0, &direction_gimmickgiantpressertube_2857_0_0, &direction_gimmickgiantpressertube_2857_0_0, &direction_gimmickgiantpressertube_2857_0_0, &direction_gimmickgiantpressertube_2857_0_0, &direction_gimmickgiantpressertube_2857_0_0, &direction_gimmickgiantpressertube_2857_0_0, &direction_gimmickgiantpressertube_2857_0_0, &direction_gimmickgiantpressertube_2857_0_0, &direction_gimmickgiantpressertube_2857_0_0, &direction_gimmickgiantpressertube_2857_0_0, &direction_gimmickgiantpressertube_2857_0_0, &direction_gimmickgiantpressertube_2857_0_0, &direction_gimmickgiantpressertube_2857_0_0, &direction_gimmickgiantpressertube_2857_0_0, &direction_gimmickgiantpressertube_2857_0_0, NULL, &direction_gimmickgiantpressertube_2857_0_0, &direction_gimmickgiantpressertube_2857_0_0, &direction_gimmickgiantpressertube_2857_0_0, &direction_gimmickgiantpressertube_2857_0_0, &direction_gimmickgiantpressertube_2857_0_0, &direction_gimmickgiantpressertube_2857_0_0, &direction_gimmickgiantpressertube_2857_0_0, &direction_gimmickgiantpressertube_2857_0_0, &direction_gimmickgiantpressertube_2857_0_0, &direction_gimmickgiantpressertube_2857_0_0, &direction_gimmickgiantpressertube_2857_0_0, &direction_gimmickgiantpressertube_2857_0_0, &direction_gimmickgiantpressertube_2857_0_0, &direction_gimmickgiantpressertube_2857_0_0, &direction_gimmickgiantpressertube_2857_0_0};
static Animation * anim_array_gimmickgiantpressertube_2857[1] = {&anim_gimmickgiantpressertube_2857_0};
static Animations anim_gimmickgiantpressertube_2857 = {1, &anim_array_gimmickgiantpressertube_2857[0]};
static bool anim_gimmickgiantpressertube_2857_initialized;
class GimmickGiantPresserTube_2857 : public Active
{
public:
    GimmickGiantPresserTube_2857(int x, int y) : Active(x, y, GimmickGiantPresserTube_2857_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_GiantPresserTube", 24);
#endif
        this->animations = &anim_gimmickgiantpressertube_2857;
        if (!anim_gimmickgiantpressertube_2857_initialized) {
            anim_gimmickgiantpressertube_2857_initialized = true;
            images_gimmickgiantpressertube_2857_0_0[0] = get_internal_image(36);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(2, 640);
    }
};
FrameObject * create_gimmickgiantpressertube_2857(int x, int y)
{
    return new (Active::pool.create()) GimmickGiantPresserTube_2857(x, y);
}
static Image* images_gimmckgiantpresser_2858_0_0[1];
static Direction direction_gimmckgiantpresser_2858_0_0 = {0, 50, 50, 0, 1, images_gimmckgiantpresser_2858_0_0, 1};
static Animation anim_gimmckgiantpresser_2858_0 = {&direction_gimmckgiantpresser_2858_0_0, &direction_gimmckgiantpresser_2858_0_0, &direction_gimmckgiantpresser_2858_0_0, &direction_gimmckgiantpresser_2858_0_0, &direction_gimmckgiantpresser_2858_0_0, &direction_gimmckgiantpresser_2858_0_0, &direction_gimmckgiantpresser_2858_0_0, &direction_gimmckgiantpresser_2858_0_0, &direction_gimmckgiantpresser_2858_0_0, &direction_gimmckgiantpresser_2858_0_0, &direction_gimmckgiantpresser_2858_0_0, &direction_gimmckgiantpresser_2858_0_0, &direction_gimmckgiantpresser_2858_0_0, &direction_gimmckgiantpresser_2858_0_0, &direction_gimmckgiantpresser_2858_0_0, &direction_gimmckgiantpresser_2858_0_0, NULL, &direction_gimmckgiantpresser_2858_0_0, &direction_gimmckgiantpresser_2858_0_0, &direction_gimmckgiantpresser_2858_0_0, &direction_gimmckgiantpresser_2858_0_0, &direction_gimmckgiantpresser_2858_0_0, &direction_gimmckgiantpresser_2858_0_0, &direction_gimmckgiantpresser_2858_0_0, &direction_gimmckgiantpresser_2858_0_0, &direction_gimmckgiantpresser_2858_0_0, &direction_gimmckgiantpresser_2858_0_0, &direction_gimmckgiantpresser_2858_0_0, &direction_gimmckgiantpresser_2858_0_0, &direction_gimmckgiantpresser_2858_0_0, &direction_gimmckgiantpresser_2858_0_0, &direction_gimmckgiantpresser_2858_0_0};
static Animation * anim_array_gimmckgiantpresser_2858[1] = {&anim_gimmckgiantpresser_2858_0};
static Animations anim_gimmckgiantpresser_2858 = {1, &anim_array_gimmckgiantpresser_2858[0]};
static bool anim_gimmckgiantpresser_2858_initialized;
class GimmckGiantPresser_2858 : public Active
{
public:
    GimmckGiantPresser_2858(int x, int y) : Active(x, y, GimmckGiantPresser_2858_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmck_GiantPresser", 19);
#endif
        this->animations = &anim_gimmckgiantpresser_2858;
        if (!anim_gimmckgiantpresser_2858_initialized) {
            anim_gimmckgiantpresser_2858_initialized = true;
            images_gimmckgiantpresser_2858_0_0[0] = get_internal_image(2097);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(2, 640);
    }
};
FrameObject * create_gimmckgiantpresser_2858(int x, int y)
{
    return new (Active::pool.create()) GimmckGiantPresser_2858(x, y);
}
static Image* images_gimmickwaterlever1_2859_0_0[2];
static Direction direction_gimmickwaterlever1_2859_0_0 = {0, 8, 8, 0, -1, images_gimmickwaterlever1_2859_0_0, 2};
static Animation anim_gimmickwaterlever1_2859_0 = {&direction_gimmickwaterlever1_2859_0_0, &direction_gimmickwaterlever1_2859_0_0, &direction_gimmickwaterlever1_2859_0_0, &direction_gimmickwaterlever1_2859_0_0, &direction_gimmickwaterlever1_2859_0_0, &direction_gimmickwaterlever1_2859_0_0, &direction_gimmickwaterlever1_2859_0_0, &direction_gimmickwaterlever1_2859_0_0, &direction_gimmickwaterlever1_2859_0_0, &direction_gimmickwaterlever1_2859_0_0, &direction_gimmickwaterlever1_2859_0_0, &direction_gimmickwaterlever1_2859_0_0, &direction_gimmickwaterlever1_2859_0_0, &direction_gimmickwaterlever1_2859_0_0, &direction_gimmickwaterlever1_2859_0_0, &direction_gimmickwaterlever1_2859_0_0, NULL, &direction_gimmickwaterlever1_2859_0_0, &direction_gimmickwaterlever1_2859_0_0, &direction_gimmickwaterlever1_2859_0_0, &direction_gimmickwaterlever1_2859_0_0, &direction_gimmickwaterlever1_2859_0_0, &direction_gimmickwaterlever1_2859_0_0, &direction_gimmickwaterlever1_2859_0_0, &direction_gimmickwaterlever1_2859_0_0, &direction_gimmickwaterlever1_2859_0_0, &direction_gimmickwaterlever1_2859_0_0, &direction_gimmickwaterlever1_2859_0_0, &direction_gimmickwaterlever1_2859_0_0, &direction_gimmickwaterlever1_2859_0_0, &direction_gimmickwaterlever1_2859_0_0, &direction_gimmickwaterlever1_2859_0_0};
static Animation * anim_array_gimmickwaterlever1_2859[1] = {&anim_gimmickwaterlever1_2859_0};
static Animations anim_gimmickwaterlever1_2859 = {1, &anim_array_gimmickwaterlever1_2859[0]};
static bool anim_gimmickwaterlever1_2859_initialized;
class GimmickWaterLever1_2859 : public Active
{
public:
    GimmickWaterLever1_2859(int x, int y) : Active(x, y, GimmickWaterLever1_2859_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_WaterLever 1", 20);
#endif
        this->animations = &anim_gimmickwaterlever1_2859;
        if (!anim_gimmickwaterlever1_2859_initialized) {
            anim_gimmickwaterlever1_2859_initialized = true;
            images_gimmickwaterlever1_2859_0_0[0] = get_internal_image(1288);
            images_gimmickwaterlever1_2859_0_0[1] = get_internal_image(149);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickwaterlever1_2859(int x, int y)
{
    return new (Active::pool.create()) GimmickWaterLever1_2859(x, y);
}
static Image* images_gimmickwaterlever2_2860_0_0[2];
static Direction direction_gimmickwaterlever2_2860_0_0 = {0, 8, 8, 0, -1, images_gimmickwaterlever2_2860_0_0, 2};
static Animation anim_gimmickwaterlever2_2860_0 = {&direction_gimmickwaterlever2_2860_0_0, &direction_gimmickwaterlever2_2860_0_0, &direction_gimmickwaterlever2_2860_0_0, &direction_gimmickwaterlever2_2860_0_0, &direction_gimmickwaterlever2_2860_0_0, &direction_gimmickwaterlever2_2860_0_0, &direction_gimmickwaterlever2_2860_0_0, &direction_gimmickwaterlever2_2860_0_0, &direction_gimmickwaterlever2_2860_0_0, &direction_gimmickwaterlever2_2860_0_0, &direction_gimmickwaterlever2_2860_0_0, &direction_gimmickwaterlever2_2860_0_0, &direction_gimmickwaterlever2_2860_0_0, &direction_gimmickwaterlever2_2860_0_0, &direction_gimmickwaterlever2_2860_0_0, &direction_gimmickwaterlever2_2860_0_0, NULL, &direction_gimmickwaterlever2_2860_0_0, &direction_gimmickwaterlever2_2860_0_0, &direction_gimmickwaterlever2_2860_0_0, &direction_gimmickwaterlever2_2860_0_0, &direction_gimmickwaterlever2_2860_0_0, &direction_gimmickwaterlever2_2860_0_0, &direction_gimmickwaterlever2_2860_0_0, &direction_gimmickwaterlever2_2860_0_0, &direction_gimmickwaterlever2_2860_0_0, &direction_gimmickwaterlever2_2860_0_0, &direction_gimmickwaterlever2_2860_0_0, &direction_gimmickwaterlever2_2860_0_0, &direction_gimmickwaterlever2_2860_0_0, &direction_gimmickwaterlever2_2860_0_0, &direction_gimmickwaterlever2_2860_0_0};
static Animation * anim_array_gimmickwaterlever2_2860[1] = {&anim_gimmickwaterlever2_2860_0};
static Animations anim_gimmickwaterlever2_2860 = {1, &anim_array_gimmickwaterlever2_2860[0]};
static bool anim_gimmickwaterlever2_2860_initialized;
class GimmickWaterLever2_2860 : public Active
{
public:
    GimmickWaterLever2_2860(int x, int y) : Active(x, y, GimmickWaterLever2_2860_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_WaterLever 2", 20);
#endif
        this->animations = &anim_gimmickwaterlever2_2860;
        if (!anim_gimmickwaterlever2_2860_initialized) {
            anim_gimmickwaterlever2_2860_initialized = true;
            images_gimmickwaterlever2_2860_0_0[0] = get_internal_image(1288);
            images_gimmickwaterlever2_2860_0_0[1] = get_internal_image(149);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickwaterlever2_2860(int x, int y)
{
    return new (Active::pool.create()) GimmickWaterLever2_2860(x, y);
}
static Image* images_underwaterbgturbine_2861_0_0[1];
static Direction direction_underwaterbgturbine_2861_0_0 = {0, 50, 50, 0, 1, images_underwaterbgturbine_2861_0_0, 1};
static Animation anim_underwaterbgturbine_2861_0 = {&direction_underwaterbgturbine_2861_0_0, &direction_underwaterbgturbine_2861_0_0, &direction_underwaterbgturbine_2861_0_0, &direction_underwaterbgturbine_2861_0_0, &direction_underwaterbgturbine_2861_0_0, &direction_underwaterbgturbine_2861_0_0, &direction_underwaterbgturbine_2861_0_0, &direction_underwaterbgturbine_2861_0_0, &direction_underwaterbgturbine_2861_0_0, &direction_underwaterbgturbine_2861_0_0, &direction_underwaterbgturbine_2861_0_0, &direction_underwaterbgturbine_2861_0_0, &direction_underwaterbgturbine_2861_0_0, &direction_underwaterbgturbine_2861_0_0, &direction_underwaterbgturbine_2861_0_0, &direction_underwaterbgturbine_2861_0_0, NULL, &direction_underwaterbgturbine_2861_0_0, &direction_underwaterbgturbine_2861_0_0, &direction_underwaterbgturbine_2861_0_0, &direction_underwaterbgturbine_2861_0_0, &direction_underwaterbgturbine_2861_0_0, &direction_underwaterbgturbine_2861_0_0, &direction_underwaterbgturbine_2861_0_0, &direction_underwaterbgturbine_2861_0_0, &direction_underwaterbgturbine_2861_0_0, &direction_underwaterbgturbine_2861_0_0, &direction_underwaterbgturbine_2861_0_0, &direction_underwaterbgturbine_2861_0_0, &direction_underwaterbgturbine_2861_0_0, &direction_underwaterbgturbine_2861_0_0, &direction_underwaterbgturbine_2861_0_0};
static Animation * anim_array_underwaterbgturbine_2861[1] = {&anim_underwaterbgturbine_2861_0};
static Animations anim_underwaterbgturbine_2861 = {1, &anim_array_underwaterbgturbine_2861[0]};
static bool anim_underwaterbgturbine_2861_initialized;
class UnderwaterBGTurbine_2861 : public Active
{
public:
    UnderwaterBGTurbine_2861(int x, int y) : Active(x, y, UnderwaterBGTurbine_2861_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("UnderwaterBGTurbine", 19);
#endif
        this->animations = &anim_underwaterbgturbine_2861;
        if (!anim_underwaterbgturbine_2861_initialized) {
            anim_underwaterbgturbine_2861_initialized = true;
            images_underwaterbgturbine_2861_0_0[0] = get_internal_image(5985);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_underwaterbgturbine_2861(int x, int y)
{
    return new (Active::pool.create()) UnderwaterBGTurbine_2861(x, y);
}
class TBConcrete_2862 : public Backdrop
{
public:
    TBConcrete_2862(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Concrete", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_CONCRETE
        manager.frame->back_instances[BACK_ID_TB_CONCRETE].push_back(this);
#endif
        image = get_internal_image(1289);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbconcrete_2862(int x, int y)
{
    return new (Backdrop::pool.create()) TBConcrete_2862(x, y);
}
class TBBluePiping3_2863 : public Backdrop
{
public:
    TBBluePiping3_2863(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_BluePiping 3", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_BLUEPIPING_3
        manager.frame->back_instances[BACK_ID_TB_BLUEPIPING_3].push_back(this);
#endif
        image = get_internal_image(12454);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbbluepiping3_2863(int x, int y)
{
    return new (Backdrop::pool.create()) TBBluePiping3_2863(x, y);
}
class TBBluePiping5_2864 : public Backdrop
{
public:
    TBBluePiping5_2864(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_BluePiping 5", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_BLUEPIPING_5
        manager.frame->back_instances[BACK_ID_TB_BLUEPIPING_5].push_back(this);
#endif
        image = get_internal_image(12457);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbbluepiping5_2864(int x, int y)
{
    return new (Backdrop::pool.create()) TBBluePiping5_2864(x, y);
}
class TBWaterLightBack2_2865 : public Backdrop
{
public:
    TBWaterLightBack2_2865(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_WaterLightBack 2", 19);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_WATERLIGHTBACK_2
        manager.frame->back_instances[BACK_ID_TB_WATERLIGHTBACK_2].push_back(this);
#endif
        image = get_internal_image(12468);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbwaterlightback2_2865(int x, int y)
{
    return new (Backdrop::pool.create()) TBWaterLightBack2_2865(x, y);
}
class TBWaterLightBack1_2866 : public Backdrop
{
public:
    TBWaterLightBack1_2866(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_WaterLightBack 1", 19);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_WATERLIGHTBACK_1
        manager.frame->back_instances[BACK_ID_TB_WATERLIGHTBACK_1].push_back(this);
#endif
        image = get_internal_image(12452);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbwaterlightback1_2866(int x, int y)
{
    return new (Backdrop::pool.create()) TBWaterLightBack1_2866(x, y);
}
class TBWaterLightBack3_2867 : public Backdrop
{
public:
    TBWaterLightBack3_2867(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_WaterLightBack 3", 19);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_WATERLIGHTBACK_3
        manager.frame->back_instances[BACK_ID_TB_WATERLIGHTBACK_3].push_back(this);
#endif
        image = get_internal_image(12453);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbwaterlightback3_2867(int x, int y)
{
    return new (Backdrop::pool.create()) TBWaterLightBack3_2867(x, y);
}
class GimmickWaterTurbineEnd_2868 : public Backdrop
{
public:
    GimmickWaterTurbineEnd_2868(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Gimmick_WaterTurbineEnd", 23);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_GIMMICK_WATERTURBINEEND
        manager.frame->back_instances[BACK_ID_GIMMICK_WATERTURBINEEND].push_back(this);
#endif
        image = get_internal_image(753);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_gimmickwaterturbineend_2868(int x, int y)
{
    return new (Backdrop::pool.create()) GimmickWaterTurbineEnd_2868(x, y);
}
class BonusStageWallShadow_2869 : public Backdrop
{
public:
    BonusStageWallShadow_2869(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BonusStage_WallShadow", 21);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BONUSSTAGE_WALLSHADOW
        manager.frame->back_instances[BACK_ID_BONUSSTAGE_WALLSHADOW].push_back(this);
#endif
        image = get_internal_image(12603);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_bonusstagewallshadow_2869(int x, int y)
{
    return new (Backdrop::pool.create()) BonusStageWallShadow_2869(x, y);
}
static Image* images_tbwaterlight_2870_0_0[7];
static Direction direction_tbwaterlight_2870_0_0 = {0, 0, 0, 0, -1, images_tbwaterlight_2870_0_0, 7};
static Animation anim_tbwaterlight_2870_0 = {&direction_tbwaterlight_2870_0_0, &direction_tbwaterlight_2870_0_0, &direction_tbwaterlight_2870_0_0, &direction_tbwaterlight_2870_0_0, &direction_tbwaterlight_2870_0_0, &direction_tbwaterlight_2870_0_0, &direction_tbwaterlight_2870_0_0, &direction_tbwaterlight_2870_0_0, &direction_tbwaterlight_2870_0_0, &direction_tbwaterlight_2870_0_0, &direction_tbwaterlight_2870_0_0, &direction_tbwaterlight_2870_0_0, &direction_tbwaterlight_2870_0_0, &direction_tbwaterlight_2870_0_0, &direction_tbwaterlight_2870_0_0, &direction_tbwaterlight_2870_0_0, NULL, &direction_tbwaterlight_2870_0_0, &direction_tbwaterlight_2870_0_0, &direction_tbwaterlight_2870_0_0, &direction_tbwaterlight_2870_0_0, &direction_tbwaterlight_2870_0_0, &direction_tbwaterlight_2870_0_0, &direction_tbwaterlight_2870_0_0, &direction_tbwaterlight_2870_0_0, &direction_tbwaterlight_2870_0_0, &direction_tbwaterlight_2870_0_0, &direction_tbwaterlight_2870_0_0, &direction_tbwaterlight_2870_0_0, &direction_tbwaterlight_2870_0_0, &direction_tbwaterlight_2870_0_0, &direction_tbwaterlight_2870_0_0};
static Animation * anim_array_tbwaterlight_2870[1] = {&anim_tbwaterlight_2870_0};
static Animations anim_tbwaterlight_2870 = {1, &anim_array_tbwaterlight_2870[0]};
static bool anim_tbwaterlight_2870_initialized;
class TBWaterLight_2870 : public Active
{
public:
    TBWaterLight_2870(int x, int y) : Active(x, y, TBWaterLight_2870_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("TB_WaterLight", 13);
#endif
        this->animations = &anim_tbwaterlight_2870;
        if (!anim_tbwaterlight_2870_initialized) {
            anim_tbwaterlight_2870_initialized = true;
            images_tbwaterlight_2870_0_0[0] = get_internal_image(2370);
            images_tbwaterlight_2870_0_0[1] = get_internal_image(12469);
            images_tbwaterlight_2870_0_0[2] = get_internal_image(12470);
            images_tbwaterlight_2870_0_0[3] = get_internal_image(12471);
            images_tbwaterlight_2870_0_0[4] = get_internal_image(12472);
            images_tbwaterlight_2870_0_0[5] = get_internal_image(12473);
            images_tbwaterlight_2870_0_0[6] = get_internal_image(2370);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_tbwaterlight_2870(int x, int y)
{
    return new (Active::pool.create()) TBWaterLight_2870(x, y);
}
static Image* images_tbpipeloop10_2871_0_0[1];
static Direction direction_tbpipeloop10_2871_0_0 = {0, 50, 50, 0, 1, images_tbpipeloop10_2871_0_0, 1};
static Animation anim_tbpipeloop10_2871_0 = {&direction_tbpipeloop10_2871_0_0, &direction_tbpipeloop10_2871_0_0, &direction_tbpipeloop10_2871_0_0, &direction_tbpipeloop10_2871_0_0, &direction_tbpipeloop10_2871_0_0, &direction_tbpipeloop10_2871_0_0, &direction_tbpipeloop10_2871_0_0, &direction_tbpipeloop10_2871_0_0, &direction_tbpipeloop10_2871_0_0, &direction_tbpipeloop10_2871_0_0, &direction_tbpipeloop10_2871_0_0, &direction_tbpipeloop10_2871_0_0, &direction_tbpipeloop10_2871_0_0, &direction_tbpipeloop10_2871_0_0, &direction_tbpipeloop10_2871_0_0, &direction_tbpipeloop10_2871_0_0, NULL, &direction_tbpipeloop10_2871_0_0, &direction_tbpipeloop10_2871_0_0, &direction_tbpipeloop10_2871_0_0, &direction_tbpipeloop10_2871_0_0, &direction_tbpipeloop10_2871_0_0, &direction_tbpipeloop10_2871_0_0, &direction_tbpipeloop10_2871_0_0, &direction_tbpipeloop10_2871_0_0, &direction_tbpipeloop10_2871_0_0, &direction_tbpipeloop10_2871_0_0, &direction_tbpipeloop10_2871_0_0, &direction_tbpipeloop10_2871_0_0, &direction_tbpipeloop10_2871_0_0, &direction_tbpipeloop10_2871_0_0, &direction_tbpipeloop10_2871_0_0};
static Animation * anim_array_tbpipeloop10_2871[1] = {&anim_tbpipeloop10_2871_0};
static Animations anim_tbpipeloop10_2871 = {1, &anim_array_tbpipeloop10_2871[0]};
static bool anim_tbpipeloop10_2871_initialized;
class TBPipeLoop10_2871 : public Active
{
public:
    TBPipeLoop10_2871(int x, int y) : Active(x, y, TBPipeLoop10_2871_type)
    {
        // qualifiers: 14, 18
#ifndef NDEBUG
        name = std::string("TB_PipeLoop 10", 14);
#endif
        this->animations = &anim_tbpipeloop10_2871;
        if (!anim_tbpipeloop10_2871_initialized) {
            anim_tbpipeloop10_2871_initialized = true;
            images_tbpipeloop10_2871_0_0[0] = get_internal_image(4203);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_tbpipeloop10_2871(int x, int y)
{
    return new (Active::pool.create()) TBPipeLoop10_2871(x, y);
}
static Image* images_tbpipeloop11_2872_0_0[1];
static Direction direction_tbpipeloop11_2872_0_0 = {0, 50, 50, 0, 1, images_tbpipeloop11_2872_0_0, 1};
static Animation anim_tbpipeloop11_2872_0 = {&direction_tbpipeloop11_2872_0_0, &direction_tbpipeloop11_2872_0_0, &direction_tbpipeloop11_2872_0_0, &direction_tbpipeloop11_2872_0_0, &direction_tbpipeloop11_2872_0_0, &direction_tbpipeloop11_2872_0_0, &direction_tbpipeloop11_2872_0_0, &direction_tbpipeloop11_2872_0_0, &direction_tbpipeloop11_2872_0_0, &direction_tbpipeloop11_2872_0_0, &direction_tbpipeloop11_2872_0_0, &direction_tbpipeloop11_2872_0_0, &direction_tbpipeloop11_2872_0_0, &direction_tbpipeloop11_2872_0_0, &direction_tbpipeloop11_2872_0_0, &direction_tbpipeloop11_2872_0_0, NULL, &direction_tbpipeloop11_2872_0_0, &direction_tbpipeloop11_2872_0_0, &direction_tbpipeloop11_2872_0_0, &direction_tbpipeloop11_2872_0_0, &direction_tbpipeloop11_2872_0_0, &direction_tbpipeloop11_2872_0_0, &direction_tbpipeloop11_2872_0_0, &direction_tbpipeloop11_2872_0_0, &direction_tbpipeloop11_2872_0_0, &direction_tbpipeloop11_2872_0_0, &direction_tbpipeloop11_2872_0_0, &direction_tbpipeloop11_2872_0_0, &direction_tbpipeloop11_2872_0_0, &direction_tbpipeloop11_2872_0_0, &direction_tbpipeloop11_2872_0_0};
static Animation * anim_array_tbpipeloop11_2872[1] = {&anim_tbpipeloop11_2872_0};
static Animations anim_tbpipeloop11_2872 = {1, &anim_array_tbpipeloop11_2872[0]};
static bool anim_tbpipeloop11_2872_initialized;
class TBPipeLoop11_2872 : public Active
{
public:
    TBPipeLoop11_2872(int x, int y) : Active(x, y, TBPipeLoop11_2872_type)
    {
        // qualifiers: 14, 17
#ifndef NDEBUG
        name = std::string("TB_PipeLoop 11", 14);
#endif
        this->animations = &anim_tbpipeloop11_2872;
        if (!anim_tbpipeloop11_2872_initialized) {
            anim_tbpipeloop11_2872_initialized = true;
            images_tbpipeloop11_2872_0_0[0] = get_internal_image(4202);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_tbpipeloop11_2872(int x, int y)
{
    return new (Active::pool.create()) TBPipeLoop11_2872(x, y);
}
static Image* images_gimmickwaterturbine_2873_0_0[1];
static Direction direction_gimmickwaterturbine_2873_0_0 = {0, 50, 50, 0, 1, images_gimmickwaterturbine_2873_0_0, 1};
static Animation anim_gimmickwaterturbine_2873_0 = {&direction_gimmickwaterturbine_2873_0_0, &direction_gimmickwaterturbine_2873_0_0, &direction_gimmickwaterturbine_2873_0_0, &direction_gimmickwaterturbine_2873_0_0, &direction_gimmickwaterturbine_2873_0_0, &direction_gimmickwaterturbine_2873_0_0, &direction_gimmickwaterturbine_2873_0_0, &direction_gimmickwaterturbine_2873_0_0, &direction_gimmickwaterturbine_2873_0_0, &direction_gimmickwaterturbine_2873_0_0, &direction_gimmickwaterturbine_2873_0_0, &direction_gimmickwaterturbine_2873_0_0, &direction_gimmickwaterturbine_2873_0_0, &direction_gimmickwaterturbine_2873_0_0, &direction_gimmickwaterturbine_2873_0_0, &direction_gimmickwaterturbine_2873_0_0, NULL, &direction_gimmickwaterturbine_2873_0_0, &direction_gimmickwaterturbine_2873_0_0, &direction_gimmickwaterturbine_2873_0_0, &direction_gimmickwaterturbine_2873_0_0, &direction_gimmickwaterturbine_2873_0_0, &direction_gimmickwaterturbine_2873_0_0, &direction_gimmickwaterturbine_2873_0_0, &direction_gimmickwaterturbine_2873_0_0, &direction_gimmickwaterturbine_2873_0_0, &direction_gimmickwaterturbine_2873_0_0, &direction_gimmickwaterturbine_2873_0_0, &direction_gimmickwaterturbine_2873_0_0, &direction_gimmickwaterturbine_2873_0_0, &direction_gimmickwaterturbine_2873_0_0, &direction_gimmickwaterturbine_2873_0_0};
static Animation * anim_array_gimmickwaterturbine_2873[1] = {&anim_gimmickwaterturbine_2873_0};
static Animations anim_gimmickwaterturbine_2873 = {1, &anim_array_gimmickwaterturbine_2873[0]};
static bool anim_gimmickwaterturbine_2873_initialized;
class GimmickWaterTurbine_2873 : public Active
{
public:
    GimmickWaterTurbine_2873(int x, int y) : Active(x, y, GimmickWaterTurbine_2873_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Gimmick_WaterTurbine", 20);
#endif
        this->animations = &anim_gimmickwaterturbine_2873;
        if (!anim_gimmickwaterturbine_2873_initialized) {
            anim_gimmickwaterturbine_2873_initialized = true;
            images_gimmickwaterturbine_2873_0_0[0] = get_internal_image(566);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 1280);
    }
};
FrameObject * create_gimmickwaterturbine_2873(int x, int y)
{
    return new (Active::pool.create()) GimmickWaterTurbine_2873(x, y);
}
static Image* images_gimmickwaterlevelmask1_2874_0_0[1];
static Direction direction_gimmickwaterlevelmask1_2874_0_0 = {0, 50, 50, 0, 1, images_gimmickwaterlevelmask1_2874_0_0, 1};
static Animation anim_gimmickwaterlevelmask1_2874_0 = {&direction_gimmickwaterlevelmask1_2874_0_0, &direction_gimmickwaterlevelmask1_2874_0_0, &direction_gimmickwaterlevelmask1_2874_0_0, &direction_gimmickwaterlevelmask1_2874_0_0, &direction_gimmickwaterlevelmask1_2874_0_0, &direction_gimmickwaterlevelmask1_2874_0_0, &direction_gimmickwaterlevelmask1_2874_0_0, &direction_gimmickwaterlevelmask1_2874_0_0, &direction_gimmickwaterlevelmask1_2874_0_0, &direction_gimmickwaterlevelmask1_2874_0_0, &direction_gimmickwaterlevelmask1_2874_0_0, &direction_gimmickwaterlevelmask1_2874_0_0, &direction_gimmickwaterlevelmask1_2874_0_0, &direction_gimmickwaterlevelmask1_2874_0_0, &direction_gimmickwaterlevelmask1_2874_0_0, &direction_gimmickwaterlevelmask1_2874_0_0, NULL, &direction_gimmickwaterlevelmask1_2874_0_0, &direction_gimmickwaterlevelmask1_2874_0_0, &direction_gimmickwaterlevelmask1_2874_0_0, &direction_gimmickwaterlevelmask1_2874_0_0, &direction_gimmickwaterlevelmask1_2874_0_0, &direction_gimmickwaterlevelmask1_2874_0_0, &direction_gimmickwaterlevelmask1_2874_0_0, &direction_gimmickwaterlevelmask1_2874_0_0, &direction_gimmickwaterlevelmask1_2874_0_0, &direction_gimmickwaterlevelmask1_2874_0_0, &direction_gimmickwaterlevelmask1_2874_0_0, &direction_gimmickwaterlevelmask1_2874_0_0, &direction_gimmickwaterlevelmask1_2874_0_0, &direction_gimmickwaterlevelmask1_2874_0_0, &direction_gimmickwaterlevelmask1_2874_0_0};
static Animation * anim_array_gimmickwaterlevelmask1_2874[1] = {&anim_gimmickwaterlevelmask1_2874_0};
static Animations anim_gimmickwaterlevelmask1_2874 = {1, &anim_array_gimmickwaterlevelmask1_2874[0]};
static bool anim_gimmickwaterlevelmask1_2874_initialized;
class GimmickWaterLevelMask1_2874 : public Active
{
public:
    GimmickWaterLevelMask1_2874(int x, int y) : Active(x, y, GimmickWaterLevelMask1_2874_type)
    {
        // qualifiers: 46
#ifndef NDEBUG
        name = std::string("Gimmick_WaterLevelMask 1", 24);
#endif
        set_visible(false);
        this->animations = &anim_gimmickwaterlevelmask1_2874;
        if (!anim_gimmickwaterlevelmask1_2874_initialized) {
            anim_gimmickwaterlevelmask1_2874_initialized = true;
            images_gimmickwaterlevelmask1_2874_0_0[0] = get_internal_image(550);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickwaterlevelmask1_2874(int x, int y)
{
    return new (Active::pool.create()) GimmickWaterLevelMask1_2874(x, y);
}
static Image* images_gimmickwaterlevelmask2_2875_0_0[1];
static Direction direction_gimmickwaterlevelmask2_2875_0_0 = {0, 50, 50, 0, 1, images_gimmickwaterlevelmask2_2875_0_0, 1};
static Animation anim_gimmickwaterlevelmask2_2875_0 = {&direction_gimmickwaterlevelmask2_2875_0_0, &direction_gimmickwaterlevelmask2_2875_0_0, &direction_gimmickwaterlevelmask2_2875_0_0, &direction_gimmickwaterlevelmask2_2875_0_0, &direction_gimmickwaterlevelmask2_2875_0_0, &direction_gimmickwaterlevelmask2_2875_0_0, &direction_gimmickwaterlevelmask2_2875_0_0, &direction_gimmickwaterlevelmask2_2875_0_0, &direction_gimmickwaterlevelmask2_2875_0_0, &direction_gimmickwaterlevelmask2_2875_0_0, &direction_gimmickwaterlevelmask2_2875_0_0, &direction_gimmickwaterlevelmask2_2875_0_0, &direction_gimmickwaterlevelmask2_2875_0_0, &direction_gimmickwaterlevelmask2_2875_0_0, &direction_gimmickwaterlevelmask2_2875_0_0, &direction_gimmickwaterlevelmask2_2875_0_0, NULL, &direction_gimmickwaterlevelmask2_2875_0_0, &direction_gimmickwaterlevelmask2_2875_0_0, &direction_gimmickwaterlevelmask2_2875_0_0, &direction_gimmickwaterlevelmask2_2875_0_0, &direction_gimmickwaterlevelmask2_2875_0_0, &direction_gimmickwaterlevelmask2_2875_0_0, &direction_gimmickwaterlevelmask2_2875_0_0, &direction_gimmickwaterlevelmask2_2875_0_0, &direction_gimmickwaterlevelmask2_2875_0_0, &direction_gimmickwaterlevelmask2_2875_0_0, &direction_gimmickwaterlevelmask2_2875_0_0, &direction_gimmickwaterlevelmask2_2875_0_0, &direction_gimmickwaterlevelmask2_2875_0_0, &direction_gimmickwaterlevelmask2_2875_0_0, &direction_gimmickwaterlevelmask2_2875_0_0};
static Animation * anim_array_gimmickwaterlevelmask2_2875[1] = {&anim_gimmickwaterlevelmask2_2875_0};
static Animations anim_gimmickwaterlevelmask2_2875 = {1, &anim_array_gimmickwaterlevelmask2_2875[0]};
static bool anim_gimmickwaterlevelmask2_2875_initialized;
class GimmickWaterLevelMask2_2875 : public Active
{
public:
    GimmickWaterLevelMask2_2875(int x, int y) : Active(x, y, GimmickWaterLevelMask2_2875_type)
    {
        // qualifiers: 46
#ifndef NDEBUG
        name = std::string("Gimmick_WaterLevelMask 2", 24);
#endif
        set_visible(false);
        this->animations = &anim_gimmickwaterlevelmask2_2875;
        if (!anim_gimmickwaterlevelmask2_2875_initialized) {
            anim_gimmickwaterlevelmask2_2875_initialized = true;
            images_gimmickwaterlevelmask2_2875_0_0[0] = get_internal_image(550);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickwaterlevelmask2_2875(int x, int y)
{
    return new (Active::pool.create()) GimmickWaterLevelMask2_2875(x, y);
}
static Image* images_gimmckgiantpresserhitbox_2876_0_0[1];
static Direction direction_gimmckgiantpresserhitbox_2876_0_0 = {0, 50, 50, 0, 1, images_gimmckgiantpresserhitbox_2876_0_0, 1};
static Animation anim_gimmckgiantpresserhitbox_2876_0 = {&direction_gimmckgiantpresserhitbox_2876_0_0, &direction_gimmckgiantpresserhitbox_2876_0_0, &direction_gimmckgiantpresserhitbox_2876_0_0, &direction_gimmckgiantpresserhitbox_2876_0_0, &direction_gimmckgiantpresserhitbox_2876_0_0, &direction_gimmckgiantpresserhitbox_2876_0_0, &direction_gimmckgiantpresserhitbox_2876_0_0, &direction_gimmckgiantpresserhitbox_2876_0_0, &direction_gimmckgiantpresserhitbox_2876_0_0, &direction_gimmckgiantpresserhitbox_2876_0_0, &direction_gimmckgiantpresserhitbox_2876_0_0, &direction_gimmckgiantpresserhitbox_2876_0_0, &direction_gimmckgiantpresserhitbox_2876_0_0, &direction_gimmckgiantpresserhitbox_2876_0_0, &direction_gimmckgiantpresserhitbox_2876_0_0, &direction_gimmckgiantpresserhitbox_2876_0_0, NULL, &direction_gimmckgiantpresserhitbox_2876_0_0, &direction_gimmckgiantpresserhitbox_2876_0_0, &direction_gimmckgiantpresserhitbox_2876_0_0, &direction_gimmckgiantpresserhitbox_2876_0_0, &direction_gimmckgiantpresserhitbox_2876_0_0, &direction_gimmckgiantpresserhitbox_2876_0_0, &direction_gimmckgiantpresserhitbox_2876_0_0, &direction_gimmckgiantpresserhitbox_2876_0_0, &direction_gimmckgiantpresserhitbox_2876_0_0, &direction_gimmckgiantpresserhitbox_2876_0_0, &direction_gimmckgiantpresserhitbox_2876_0_0, &direction_gimmckgiantpresserhitbox_2876_0_0, &direction_gimmckgiantpresserhitbox_2876_0_0, &direction_gimmckgiantpresserhitbox_2876_0_0, &direction_gimmckgiantpresserhitbox_2876_0_0};
static Animation * anim_array_gimmckgiantpresserhitbox_2876[1] = {&anim_gimmckgiantpresserhitbox_2876_0};
static Animations anim_gimmckgiantpresserhitbox_2876 = {1, &anim_array_gimmckgiantpresserhitbox_2876[0]};
static bool anim_gimmckgiantpresserhitbox_2876_initialized;
class GimmckGiantPresserHitbox_2876 : public Active
{
public:
    GimmckGiantPresserHitbox_2876(int x, int y) : Active(x, y, GimmckGiantPresserHitbox_2876_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmck_GiantPresserHitbox", 25);
#endif
        set_visible(false);
        this->animations = &anim_gimmckgiantpresserhitbox_2876;
        if (!anim_gimmckgiantpresserhitbox_2876_initialized) {
            anim_gimmckgiantpresserhitbox_2876_initialized = true;
            images_gimmckgiantpresserhitbox_2876_0_0[0] = get_internal_image(2096);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmckgiantpresserhitbox_2876(int x, int y)
{
    return new (Active::pool.create()) GimmckGiantPresserHitbox_2876(x, y);
}
static Image* images_hazardspikesleft_2877_0_0[1];
static Direction direction_hazardspikesleft_2877_0_0 = {0, 50, 50, 0, 1, images_hazardspikesleft_2877_0_0, 1};
static Animation anim_hazardspikesleft_2877_0 = {&direction_hazardspikesleft_2877_0_0, &direction_hazardspikesleft_2877_0_0, &direction_hazardspikesleft_2877_0_0, &direction_hazardspikesleft_2877_0_0, &direction_hazardspikesleft_2877_0_0, &direction_hazardspikesleft_2877_0_0, &direction_hazardspikesleft_2877_0_0, &direction_hazardspikesleft_2877_0_0, &direction_hazardspikesleft_2877_0_0, &direction_hazardspikesleft_2877_0_0, &direction_hazardspikesleft_2877_0_0, &direction_hazardspikesleft_2877_0_0, &direction_hazardspikesleft_2877_0_0, &direction_hazardspikesleft_2877_0_0, &direction_hazardspikesleft_2877_0_0, &direction_hazardspikesleft_2877_0_0, NULL, &direction_hazardspikesleft_2877_0_0, &direction_hazardspikesleft_2877_0_0, &direction_hazardspikesleft_2877_0_0, &direction_hazardspikesleft_2877_0_0, &direction_hazardspikesleft_2877_0_0, &direction_hazardspikesleft_2877_0_0, &direction_hazardspikesleft_2877_0_0, &direction_hazardspikesleft_2877_0_0, &direction_hazardspikesleft_2877_0_0, &direction_hazardspikesleft_2877_0_0, &direction_hazardspikesleft_2877_0_0, &direction_hazardspikesleft_2877_0_0, &direction_hazardspikesleft_2877_0_0, &direction_hazardspikesleft_2877_0_0, &direction_hazardspikesleft_2877_0_0};
static Animation * anim_array_hazardspikesleft_2877[1] = {&anim_hazardspikesleft_2877_0};
static Animations anim_hazardspikesleft_2877 = {1, &anim_array_hazardspikesleft_2877[0]};
static bool anim_hazardspikesleft_2877_initialized;
class HazardSpikesLeft_2877 : public Active
{
public:
    HazardSpikesLeft_2877(int x, int y) : Active(x, y, HazardSpikesLeft_2877_type)
    {
        // qualifiers: 14, 16
#ifndef NDEBUG
        name = std::string("Hazard_Spikes_Left", 18);
#endif
        this->animations = &anim_hazardspikesleft_2877;
        if (!anim_hazardspikesleft_2877_initialized) {
            anim_hazardspikesleft_2877_initialized = true;
            images_hazardspikesleft_2877_0_0[0] = get_internal_image(159);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_hazardspikesleft_2877(int x, int y)
{
    return new (Active::pool.create()) HazardSpikesLeft_2877(x, y);
}
static Image* images_hazardspikesright_2878_0_0[1];
static Direction direction_hazardspikesright_2878_0_0 = {0, 50, 50, 0, 1, images_hazardspikesright_2878_0_0, 1};
static Animation anim_hazardspikesright_2878_0 = {&direction_hazardspikesright_2878_0_0, &direction_hazardspikesright_2878_0_0, &direction_hazardspikesright_2878_0_0, &direction_hazardspikesright_2878_0_0, &direction_hazardspikesright_2878_0_0, &direction_hazardspikesright_2878_0_0, &direction_hazardspikesright_2878_0_0, &direction_hazardspikesright_2878_0_0, &direction_hazardspikesright_2878_0_0, &direction_hazardspikesright_2878_0_0, &direction_hazardspikesright_2878_0_0, &direction_hazardspikesright_2878_0_0, &direction_hazardspikesright_2878_0_0, &direction_hazardspikesright_2878_0_0, &direction_hazardspikesright_2878_0_0, &direction_hazardspikesright_2878_0_0, NULL, &direction_hazardspikesright_2878_0_0, &direction_hazardspikesright_2878_0_0, &direction_hazardspikesright_2878_0_0, &direction_hazardspikesright_2878_0_0, &direction_hazardspikesright_2878_0_0, &direction_hazardspikesright_2878_0_0, &direction_hazardspikesright_2878_0_0, &direction_hazardspikesright_2878_0_0, &direction_hazardspikesright_2878_0_0, &direction_hazardspikesright_2878_0_0, &direction_hazardspikesright_2878_0_0, &direction_hazardspikesright_2878_0_0, &direction_hazardspikesright_2878_0_0, &direction_hazardspikesright_2878_0_0, &direction_hazardspikesright_2878_0_0};
static Animation * anim_array_hazardspikesright_2878[1] = {&anim_hazardspikesright_2878_0};
static Animations anim_hazardspikesright_2878 = {1, &anim_array_hazardspikesright_2878[0]};
static bool anim_hazardspikesright_2878_initialized;
class HazardSpikesRight_2878 : public Active
{
public:
    HazardSpikesRight_2878(int x, int y) : Active(x, y, HazardSpikesRight_2878_type)
    {
        // qualifiers: 14, 16
#ifndef NDEBUG
        name = std::string("Hazard_Spikes_Right", 19);
#endif
        this->animations = &anim_hazardspikesright_2878;
        if (!anim_hazardspikesright_2878_initialized) {
            anim_hazardspikesright_2878_initialized = true;
            images_hazardspikesright_2878_0_0[0] = get_internal_image(2079);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_hazardspikesright_2878(int x, int y)
{
    return new (Active::pool.create()) HazardSpikesRight_2878(x, y);
}
static Image* images_hazardspikesdown_2879_0_0[1];
static Direction direction_hazardspikesdown_2879_0_0 = {0, 50, 50, 0, 1, images_hazardspikesdown_2879_0_0, 1};
static Animation anim_hazardspikesdown_2879_0 = {&direction_hazardspikesdown_2879_0_0, &direction_hazardspikesdown_2879_0_0, &direction_hazardspikesdown_2879_0_0, &direction_hazardspikesdown_2879_0_0, &direction_hazardspikesdown_2879_0_0, &direction_hazardspikesdown_2879_0_0, &direction_hazardspikesdown_2879_0_0, &direction_hazardspikesdown_2879_0_0, &direction_hazardspikesdown_2879_0_0, &direction_hazardspikesdown_2879_0_0, &direction_hazardspikesdown_2879_0_0, &direction_hazardspikesdown_2879_0_0, &direction_hazardspikesdown_2879_0_0, &direction_hazardspikesdown_2879_0_0, &direction_hazardspikesdown_2879_0_0, &direction_hazardspikesdown_2879_0_0, NULL, &direction_hazardspikesdown_2879_0_0, &direction_hazardspikesdown_2879_0_0, &direction_hazardspikesdown_2879_0_0, &direction_hazardspikesdown_2879_0_0, &direction_hazardspikesdown_2879_0_0, &direction_hazardspikesdown_2879_0_0, &direction_hazardspikesdown_2879_0_0, &direction_hazardspikesdown_2879_0_0, &direction_hazardspikesdown_2879_0_0, &direction_hazardspikesdown_2879_0_0, &direction_hazardspikesdown_2879_0_0, &direction_hazardspikesdown_2879_0_0, &direction_hazardspikesdown_2879_0_0, &direction_hazardspikesdown_2879_0_0, &direction_hazardspikesdown_2879_0_0};
static Animation * anim_array_hazardspikesdown_2879[1] = {&anim_hazardspikesdown_2879_0};
static Animations anim_hazardspikesdown_2879 = {1, &anim_array_hazardspikesdown_2879[0]};
static bool anim_hazardspikesdown_2879_initialized;
class HazardSpikesDown_2879 : public Active
{
public:
    HazardSpikesDown_2879(int x, int y) : Active(x, y, HazardSpikesDown_2879_type)
    {
        // qualifiers: 14, 16
#ifndef NDEBUG
        name = std::string("Hazard_Spikes_Down", 18);
#endif
        this->animations = &anim_hazardspikesdown_2879;
        if (!anim_hazardspikesdown_2879_initialized) {
            anim_hazardspikesdown_2879_initialized = true;
            images_hazardspikesdown_2879_0_0[0] = get_internal_image(15089);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_hazardspikesdown_2879(int x, int y)
{
    return new (Active::pool.create()) HazardSpikesDown_2879(x, y);
}
class TBBluePiping4_2880 : public Backdrop
{
public:
    TBBluePiping4_2880(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_BluePiping 4", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_BLUEPIPING_4
        manager.frame->back_instances[BACK_ID_TB_BLUEPIPING_4].push_back(this);
#endif
        image = get_internal_image(3342);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbbluepiping4_2880(int x, int y)
{
    return new (Backdrop::pool.create()) TBBluePiping4_2880(x, y);
}
class TBBluePiping6_2881 : public Backdrop
{
public:
    TBBluePiping6_2881(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_BluePiping 6", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_BLUEPIPING_6
        manager.frame->back_instances[BACK_ID_TB_BLUEPIPING_6].push_back(this);
#endif
        image = get_internal_image(3337);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_tbbluepiping6_2881(int x, int y)
{
    return new (Backdrop::pool.create()) TBBluePiping6_2881(x, y);
}
class LevelParallaxPiece2_2882 : public SystemBox
{
public:
    LevelParallaxPiece2_2882(int x, int y) : SystemBox(x, y, LevelParallaxPiece2_2882_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 2", 22);
#endif
        flags |= BACKGROUND;
        width = 160;
        height = 1280;
        image = get_internal_image(2314);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece2_2882(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece2_2882(x, y);
}
static Image* images_bosslavasplashmain_2883_4_0[9];
static Direction direction_bosslavasplashmain_2883_4_0 = {0, 25, 25, 0, 1, images_bosslavasplashmain_2883_4_0, 9};
static Image* images_bosslavasplashmain_2883_4_16[9];
static Direction direction_bosslavasplashmain_2883_4_16 = {16, 25, 25, 0, 1, images_bosslavasplashmain_2883_4_16, 9};
static Animation anim_bosslavasplashmain_2883_4 = {&direction_bosslavasplashmain_2883_4_0, &direction_bosslavasplashmain_2883_4_0, &direction_bosslavasplashmain_2883_4_0, &direction_bosslavasplashmain_2883_4_0, &direction_bosslavasplashmain_2883_4_0, &direction_bosslavasplashmain_2883_4_0, &direction_bosslavasplashmain_2883_4_0, &direction_bosslavasplashmain_2883_4_0, NULL, &direction_bosslavasplashmain_2883_4_16, &direction_bosslavasplashmain_2883_4_16, &direction_bosslavasplashmain_2883_4_16, &direction_bosslavasplashmain_2883_4_16, &direction_bosslavasplashmain_2883_4_16, &direction_bosslavasplashmain_2883_4_16, &direction_bosslavasplashmain_2883_4_16, &direction_bosslavasplashmain_2883_4_16, &direction_bosslavasplashmain_2883_4_16, &direction_bosslavasplashmain_2883_4_16, &direction_bosslavasplashmain_2883_4_16, &direction_bosslavasplashmain_2883_4_16, &direction_bosslavasplashmain_2883_4_16, &direction_bosslavasplashmain_2883_4_16, &direction_bosslavasplashmain_2883_4_16, NULL, &direction_bosslavasplashmain_2883_4_0, &direction_bosslavasplashmain_2883_4_0, &direction_bosslavasplashmain_2883_4_0, &direction_bosslavasplashmain_2883_4_0, &direction_bosslavasplashmain_2883_4_0, &direction_bosslavasplashmain_2883_4_0, &direction_bosslavasplashmain_2883_4_0};
static Animation * anim_array_bosslavasplashmain_2883[5] = {NULL, NULL, NULL, NULL, &anim_bosslavasplashmain_2883_4};
static Animations anim_bosslavasplashmain_2883 = {5, &anim_array_bosslavasplashmain_2883[0]};
static bool anim_bosslavasplashmain_2883_initialized;
class BossLavaSplashMain_2883 : public Active
{
public:
    BossLavaSplashMain_2883(int x, int y) : Active(x, y, BossLavaSplashMain_2883_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_LavaSplashMain", 19);
#endif
        this->animations = &anim_bosslavasplashmain_2883;
        if (!anim_bosslavasplashmain_2883_initialized) {
            anim_bosslavasplashmain_2883_initialized = true;
            images_bosslavasplashmain_2883_4_0[0] = get_internal_image(12397);
            images_bosslavasplashmain_2883_4_0[1] = get_internal_image(12398);
            images_bosslavasplashmain_2883_4_0[2] = get_internal_image(12399);
            images_bosslavasplashmain_2883_4_0[3] = get_internal_image(12400);
            images_bosslavasplashmain_2883_4_0[4] = get_internal_image(12403);
            images_bosslavasplashmain_2883_4_0[5] = get_internal_image(12404);
            images_bosslavasplashmain_2883_4_0[6] = get_internal_image(12408);
            images_bosslavasplashmain_2883_4_0[7] = get_internal_image(12409);
            images_bosslavasplashmain_2883_4_0[8] = get_internal_image(12522);
            images_bosslavasplashmain_2883_4_16[0] = get_internal_image(12523);
            images_bosslavasplashmain_2883_4_16[1] = get_internal_image(12527);
            images_bosslavasplashmain_2883_4_16[2] = get_internal_image(12529);
            images_bosslavasplashmain_2883_4_16[3] = get_internal_image(12532);
            images_bosslavasplashmain_2883_4_16[4] = get_internal_image(12533);
            images_bosslavasplashmain_2883_4_16[5] = get_internal_image(12576);
            images_bosslavasplashmain_2883_4_16[6] = get_internal_image(12577);
            images_bosslavasplashmain_2883_4_16[7] = get_internal_image(12578);
            images_bosslavasplashmain_2883_4_16[8] = get_internal_image(12579);
        }
        active_flags |= TRANSPARENT;
        animation = DISAPPEARING;
        current_animation = animation;
        flags |= FADEOUT;
        initialize_active(true);
        set_direction(pick_random(2, 0, 16));
        create_alterables();
    }
};
FrameObject * create_bosslavasplashmain_2883(int x, int y)
{
    return new (Active::pool.create()) BossLavaSplashMain_2883(x, y);
}
static Image* images_bosslavalaser_2884_0_0[1];
static Direction direction_bosslavalaser_2884_0_0 = {0, 50, 50, 0, 1, images_bosslavalaser_2884_0_0, 1};
static Animation anim_bosslavalaser_2884_0 = {&direction_bosslavalaser_2884_0_0, &direction_bosslavalaser_2884_0_0, &direction_bosslavalaser_2884_0_0, &direction_bosslavalaser_2884_0_0, &direction_bosslavalaser_2884_0_0, &direction_bosslavalaser_2884_0_0, &direction_bosslavalaser_2884_0_0, &direction_bosslavalaser_2884_0_0, &direction_bosslavalaser_2884_0_0, &direction_bosslavalaser_2884_0_0, &direction_bosslavalaser_2884_0_0, &direction_bosslavalaser_2884_0_0, &direction_bosslavalaser_2884_0_0, &direction_bosslavalaser_2884_0_0, &direction_bosslavalaser_2884_0_0, &direction_bosslavalaser_2884_0_0, NULL, &direction_bosslavalaser_2884_0_0, &direction_bosslavalaser_2884_0_0, &direction_bosslavalaser_2884_0_0, &direction_bosslavalaser_2884_0_0, &direction_bosslavalaser_2884_0_0, &direction_bosslavalaser_2884_0_0, &direction_bosslavalaser_2884_0_0, &direction_bosslavalaser_2884_0_0, &direction_bosslavalaser_2884_0_0, &direction_bosslavalaser_2884_0_0, &direction_bosslavalaser_2884_0_0, &direction_bosslavalaser_2884_0_0, &direction_bosslavalaser_2884_0_0, &direction_bosslavalaser_2884_0_0, &direction_bosslavalaser_2884_0_0};
static Animation * anim_array_bosslavalaser_2884[1] = {&anim_bosslavalaser_2884_0};
static Animations anim_bosslavalaser_2884 = {1, &anim_array_bosslavalaser_2884[0]};
static bool anim_bosslavalaser_2884_initialized;
class BossLavaLaser_2884 : public Active
{
public:
    BossLavaLaser_2884(int x, int y) : Active(x, y, BossLavaLaser_2884_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_LavaLaser", 14);
#endif
        this->animations = &anim_bosslavalaser_2884;
        if (!anim_bosslavalaser_2884_initialized) {
            anim_bosslavalaser_2884_initialized = true;
            images_bosslavalaser_2884_0_0[0] = get_internal_image(5995);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 12);
    }
};
FrameObject * create_bosslavalaser_2884(int x, int y)
{
    return new (Active::pool.create()) BossLavaLaser_2884(x, y);
}
static Image* images_bosssyntaxsquidback_2885_0_0[1];
static Direction direction_bosssyntaxsquidback_2885_0_0 = {0, 50, 50, 0, 1, images_bosssyntaxsquidback_2885_0_0, 1};
static Animation anim_bosssyntaxsquidback_2885_0 = {&direction_bosssyntaxsquidback_2885_0_0, &direction_bosssyntaxsquidback_2885_0_0, &direction_bosssyntaxsquidback_2885_0_0, &direction_bosssyntaxsquidback_2885_0_0, &direction_bosssyntaxsquidback_2885_0_0, &direction_bosssyntaxsquidback_2885_0_0, &direction_bosssyntaxsquidback_2885_0_0, &direction_bosssyntaxsquidback_2885_0_0, &direction_bosssyntaxsquidback_2885_0_0, &direction_bosssyntaxsquidback_2885_0_0, &direction_bosssyntaxsquidback_2885_0_0, &direction_bosssyntaxsquidback_2885_0_0, &direction_bosssyntaxsquidback_2885_0_0, &direction_bosssyntaxsquidback_2885_0_0, &direction_bosssyntaxsquidback_2885_0_0, &direction_bosssyntaxsquidback_2885_0_0, NULL, &direction_bosssyntaxsquidback_2885_0_0, &direction_bosssyntaxsquidback_2885_0_0, &direction_bosssyntaxsquidback_2885_0_0, &direction_bosssyntaxsquidback_2885_0_0, &direction_bosssyntaxsquidback_2885_0_0, &direction_bosssyntaxsquidback_2885_0_0, &direction_bosssyntaxsquidback_2885_0_0, &direction_bosssyntaxsquidback_2885_0_0, &direction_bosssyntaxsquidback_2885_0_0, &direction_bosssyntaxsquidback_2885_0_0, &direction_bosssyntaxsquidback_2885_0_0, &direction_bosssyntaxsquidback_2885_0_0, &direction_bosssyntaxsquidback_2885_0_0, &direction_bosssyntaxsquidback_2885_0_0, &direction_bosssyntaxsquidback_2885_0_0};
static Image* images_bosssyntaxsquidback_2885_8_0[2];
static Direction direction_bosssyntaxsquidback_2885_8_0 = {0, 50, 50, 0, -1, images_bosssyntaxsquidback_2885_8_0, 2};
static Animation anim_bosssyntaxsquidback_2885_8 = {&direction_bosssyntaxsquidback_2885_8_0, &direction_bosssyntaxsquidback_2885_8_0, &direction_bosssyntaxsquidback_2885_8_0, &direction_bosssyntaxsquidback_2885_8_0, &direction_bosssyntaxsquidback_2885_8_0, &direction_bosssyntaxsquidback_2885_8_0, &direction_bosssyntaxsquidback_2885_8_0, &direction_bosssyntaxsquidback_2885_8_0, &direction_bosssyntaxsquidback_2885_8_0, &direction_bosssyntaxsquidback_2885_8_0, &direction_bosssyntaxsquidback_2885_8_0, &direction_bosssyntaxsquidback_2885_8_0, &direction_bosssyntaxsquidback_2885_8_0, &direction_bosssyntaxsquidback_2885_8_0, &direction_bosssyntaxsquidback_2885_8_0, &direction_bosssyntaxsquidback_2885_8_0, NULL, &direction_bosssyntaxsquidback_2885_8_0, &direction_bosssyntaxsquidback_2885_8_0, &direction_bosssyntaxsquidback_2885_8_0, &direction_bosssyntaxsquidback_2885_8_0, &direction_bosssyntaxsquidback_2885_8_0, &direction_bosssyntaxsquidback_2885_8_0, &direction_bosssyntaxsquidback_2885_8_0, &direction_bosssyntaxsquidback_2885_8_0, &direction_bosssyntaxsquidback_2885_8_0, &direction_bosssyntaxsquidback_2885_8_0, &direction_bosssyntaxsquidback_2885_8_0, &direction_bosssyntaxsquidback_2885_8_0, &direction_bosssyntaxsquidback_2885_8_0, &direction_bosssyntaxsquidback_2885_8_0, &direction_bosssyntaxsquidback_2885_8_0};
static Animation * anim_array_bosssyntaxsquidback_2885[9] = {&anim_bosssyntaxsquidback_2885_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bosssyntaxsquidback_2885_8};
static Animations anim_bosssyntaxsquidback_2885 = {9, &anim_array_bosssyntaxsquidback_2885[0]};
static bool anim_bosssyntaxsquidback_2885_initialized;
class BossSyntaxSquidBack_2885 : public Active
{
public:
    BossSyntaxSquidBack_2885(int x, int y) : Active(x, y, BossSyntaxSquidBack_2885_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_SyntaxSquidBack", 20);
#endif
        this->animations = &anim_bosssyntaxsquidback_2885;
        if (!anim_bosssyntaxsquidback_2885_initialized) {
            anim_bosssyntaxsquidback_2885_initialized = true;
            images_bosssyntaxsquidback_2885_0_0[0] = get_internal_image(188);
            images_bosssyntaxsquidback_2885_8_0[0] = get_internal_image(12592);
            images_bosssyntaxsquidback_2885_8_0[1] = get_internal_image(188);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bosssyntaxsquidback_2885(int x, int y)
{
    return new (Active::pool.create()) BossSyntaxSquidBack_2885(x, y);
}
static Image* images_bosssyntaxsquidshoulderright_2886_0_0[1];
static Direction direction_bosssyntaxsquidshoulderright_2886_0_0 = {0, 50, 50, 0, 1, images_bosssyntaxsquidshoulderright_2886_0_0, 1};
static Image* images_bosssyntaxsquidshoulderright_2886_0_1[4];
static Direction direction_bosssyntaxsquidshoulderright_2886_0_1 = {1, 50, 50, 0, -1, images_bosssyntaxsquidshoulderright_2886_0_1, 4};
static Animation anim_bosssyntaxsquidshoulderright_2886_0 = {&direction_bosssyntaxsquidshoulderright_2886_0_0, &direction_bosssyntaxsquidshoulderright_2886_0_1, &direction_bosssyntaxsquidshoulderright_2886_0_1, &direction_bosssyntaxsquidshoulderright_2886_0_1, &direction_bosssyntaxsquidshoulderright_2886_0_1, &direction_bosssyntaxsquidshoulderright_2886_0_1, &direction_bosssyntaxsquidshoulderright_2886_0_1, &direction_bosssyntaxsquidshoulderright_2886_0_1, &direction_bosssyntaxsquidshoulderright_2886_0_1, &direction_bosssyntaxsquidshoulderright_2886_0_1, &direction_bosssyntaxsquidshoulderright_2886_0_1, &direction_bosssyntaxsquidshoulderright_2886_0_1, &direction_bosssyntaxsquidshoulderright_2886_0_1, &direction_bosssyntaxsquidshoulderright_2886_0_1, &direction_bosssyntaxsquidshoulderright_2886_0_1, &direction_bosssyntaxsquidshoulderright_2886_0_1, &direction_bosssyntaxsquidshoulderright_2886_0_1, &direction_bosssyntaxsquidshoulderright_2886_0_0, &direction_bosssyntaxsquidshoulderright_2886_0_0, &direction_bosssyntaxsquidshoulderright_2886_0_0, &direction_bosssyntaxsquidshoulderright_2886_0_0, &direction_bosssyntaxsquidshoulderright_2886_0_0, &direction_bosssyntaxsquidshoulderright_2886_0_0, &direction_bosssyntaxsquidshoulderright_2886_0_0, &direction_bosssyntaxsquidshoulderright_2886_0_0, &direction_bosssyntaxsquidshoulderright_2886_0_0, &direction_bosssyntaxsquidshoulderright_2886_0_0, &direction_bosssyntaxsquidshoulderright_2886_0_0, &direction_bosssyntaxsquidshoulderright_2886_0_0, &direction_bosssyntaxsquidshoulderright_2886_0_0, &direction_bosssyntaxsquidshoulderright_2886_0_0, &direction_bosssyntaxsquidshoulderright_2886_0_0};
static Image* images_bosssyntaxsquidshoulderright_2886_7_0[4];
static Direction direction_bosssyntaxsquidshoulderright_2886_7_0 = {0, 50, 50, 0, -1, images_bosssyntaxsquidshoulderright_2886_7_0, 4};
static Animation anim_bosssyntaxsquidshoulderright_2886_7 = {&direction_bosssyntaxsquidshoulderright_2886_7_0, &direction_bosssyntaxsquidshoulderright_2886_7_0, &direction_bosssyntaxsquidshoulderright_2886_7_0, &direction_bosssyntaxsquidshoulderright_2886_7_0, &direction_bosssyntaxsquidshoulderright_2886_7_0, &direction_bosssyntaxsquidshoulderright_2886_7_0, &direction_bosssyntaxsquidshoulderright_2886_7_0, &direction_bosssyntaxsquidshoulderright_2886_7_0, &direction_bosssyntaxsquidshoulderright_2886_7_0, &direction_bosssyntaxsquidshoulderright_2886_7_0, &direction_bosssyntaxsquidshoulderright_2886_7_0, &direction_bosssyntaxsquidshoulderright_2886_7_0, &direction_bosssyntaxsquidshoulderright_2886_7_0, &direction_bosssyntaxsquidshoulderright_2886_7_0, &direction_bosssyntaxsquidshoulderright_2886_7_0, &direction_bosssyntaxsquidshoulderright_2886_7_0, NULL, &direction_bosssyntaxsquidshoulderright_2886_7_0, &direction_bosssyntaxsquidshoulderright_2886_7_0, &direction_bosssyntaxsquidshoulderright_2886_7_0, &direction_bosssyntaxsquidshoulderright_2886_7_0, &direction_bosssyntaxsquidshoulderright_2886_7_0, &direction_bosssyntaxsquidshoulderright_2886_7_0, &direction_bosssyntaxsquidshoulderright_2886_7_0, &direction_bosssyntaxsquidshoulderright_2886_7_0, &direction_bosssyntaxsquidshoulderright_2886_7_0, &direction_bosssyntaxsquidshoulderright_2886_7_0, &direction_bosssyntaxsquidshoulderright_2886_7_0, &direction_bosssyntaxsquidshoulderright_2886_7_0, &direction_bosssyntaxsquidshoulderright_2886_7_0, &direction_bosssyntaxsquidshoulderright_2886_7_0, &direction_bosssyntaxsquidshoulderright_2886_7_0};
static Image* images_bosssyntaxsquidshoulderright_2886_8_0[2];
static Direction direction_bosssyntaxsquidshoulderright_2886_8_0 = {0, 50, 50, 0, -1, images_bosssyntaxsquidshoulderright_2886_8_0, 2};
static Animation anim_bosssyntaxsquidshoulderright_2886_8 = {&direction_bosssyntaxsquidshoulderright_2886_8_0, &direction_bosssyntaxsquidshoulderright_2886_8_0, &direction_bosssyntaxsquidshoulderright_2886_8_0, &direction_bosssyntaxsquidshoulderright_2886_8_0, &direction_bosssyntaxsquidshoulderright_2886_8_0, &direction_bosssyntaxsquidshoulderright_2886_8_0, &direction_bosssyntaxsquidshoulderright_2886_8_0, &direction_bosssyntaxsquidshoulderright_2886_8_0, &direction_bosssyntaxsquidshoulderright_2886_8_0, &direction_bosssyntaxsquidshoulderright_2886_8_0, &direction_bosssyntaxsquidshoulderright_2886_8_0, &direction_bosssyntaxsquidshoulderright_2886_8_0, &direction_bosssyntaxsquidshoulderright_2886_8_0, &direction_bosssyntaxsquidshoulderright_2886_8_0, &direction_bosssyntaxsquidshoulderright_2886_8_0, &direction_bosssyntaxsquidshoulderright_2886_8_0, NULL, &direction_bosssyntaxsquidshoulderright_2886_8_0, &direction_bosssyntaxsquidshoulderright_2886_8_0, &direction_bosssyntaxsquidshoulderright_2886_8_0, &direction_bosssyntaxsquidshoulderright_2886_8_0, &direction_bosssyntaxsquidshoulderright_2886_8_0, &direction_bosssyntaxsquidshoulderright_2886_8_0, &direction_bosssyntaxsquidshoulderright_2886_8_0, &direction_bosssyntaxsquidshoulderright_2886_8_0, &direction_bosssyntaxsquidshoulderright_2886_8_0, &direction_bosssyntaxsquidshoulderright_2886_8_0, &direction_bosssyntaxsquidshoulderright_2886_8_0, &direction_bosssyntaxsquidshoulderright_2886_8_0, &direction_bosssyntaxsquidshoulderright_2886_8_0, &direction_bosssyntaxsquidshoulderright_2886_8_0, &direction_bosssyntaxsquidshoulderright_2886_8_0};
static Animation * anim_array_bosssyntaxsquidshoulderright_2886[9] = {&anim_bosssyntaxsquidshoulderright_2886_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bosssyntaxsquidshoulderright_2886_7, &anim_bosssyntaxsquidshoulderright_2886_8};
static Animations anim_bosssyntaxsquidshoulderright_2886 = {9, &anim_array_bosssyntaxsquidshoulderright_2886[0]};
static bool anim_bosssyntaxsquidshoulderright_2886_initialized;
class BossSyntaxSquidShoulderRight_2886 : public Active
{
public:
    BossSyntaxSquidShoulderRight_2886(int x, int y) : Active(x, y, BossSyntaxSquidShoulderRight_2886_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_SyntaxSquidShoulderRight", 29);
#endif
        this->animations = &anim_bosssyntaxsquidshoulderright_2886;
        if (!anim_bosssyntaxsquidshoulderright_2886_initialized) {
            anim_bosssyntaxsquidshoulderright_2886_initialized = true;
            images_bosssyntaxsquidshoulderright_2886_0_0[0] = get_internal_image(596);
            images_bosssyntaxsquidshoulderright_2886_0_1[0] = get_internal_image(962);
            images_bosssyntaxsquidshoulderright_2886_0_1[1] = get_internal_image(596);
            images_bosssyntaxsquidshoulderright_2886_0_1[2] = get_internal_image(2243);
            images_bosssyntaxsquidshoulderright_2886_0_1[3] = get_internal_image(2244);
            images_bosssyntaxsquidshoulderright_2886_7_0[0] = get_internal_image(2403);
            images_bosssyntaxsquidshoulderright_2886_7_0[1] = get_internal_image(2405);
            images_bosssyntaxsquidshoulderright_2886_7_0[2] = get_internal_image(2621);
            images_bosssyntaxsquidshoulderright_2886_7_0[3] = get_internal_image(2736);
            images_bosssyntaxsquidshoulderright_2886_8_0[0] = get_internal_image(12591);
            images_bosssyntaxsquidshoulderright_2886_8_0[1] = get_internal_image(596);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bosssyntaxsquidshoulderright_2886(int x, int y)
{
    return new (Active::pool.create()) BossSyntaxSquidShoulderRight_2886(x, y);
}
static Image* images_bosssyntaxsquidshoulderleft_2887_0_0[1];
static Direction direction_bosssyntaxsquidshoulderleft_2887_0_0 = {0, 50, 50, 0, 1, images_bosssyntaxsquidshoulderleft_2887_0_0, 1};
static Image* images_bosssyntaxsquidshoulderleft_2887_0_1[4];
static Direction direction_bosssyntaxsquidshoulderleft_2887_0_1 = {1, 50, 50, 0, -1, images_bosssyntaxsquidshoulderleft_2887_0_1, 4};
static Image* images_bosssyntaxsquidshoulderleft_2887_0_8[1];
static Direction direction_bosssyntaxsquidshoulderleft_2887_0_8 = {8, 50, 50, 0, 1, images_bosssyntaxsquidshoulderleft_2887_0_8, 1};
static Animation anim_bosssyntaxsquidshoulderleft_2887_0 = {&direction_bosssyntaxsquidshoulderleft_2887_0_0, &direction_bosssyntaxsquidshoulderleft_2887_0_1, &direction_bosssyntaxsquidshoulderleft_2887_0_1, &direction_bosssyntaxsquidshoulderleft_2887_0_1, &direction_bosssyntaxsquidshoulderleft_2887_0_1, &direction_bosssyntaxsquidshoulderleft_2887_0_8, &direction_bosssyntaxsquidshoulderleft_2887_0_8, &direction_bosssyntaxsquidshoulderleft_2887_0_8, &direction_bosssyntaxsquidshoulderleft_2887_0_8, &direction_bosssyntaxsquidshoulderleft_2887_0_8, &direction_bosssyntaxsquidshoulderleft_2887_0_8, &direction_bosssyntaxsquidshoulderleft_2887_0_8, &direction_bosssyntaxsquidshoulderleft_2887_0_8, &direction_bosssyntaxsquidshoulderleft_2887_0_8, &direction_bosssyntaxsquidshoulderleft_2887_0_8, &direction_bosssyntaxsquidshoulderleft_2887_0_8, &direction_bosssyntaxsquidshoulderleft_2887_0_8, &direction_bosssyntaxsquidshoulderleft_2887_0_8, &direction_bosssyntaxsquidshoulderleft_2887_0_8, &direction_bosssyntaxsquidshoulderleft_2887_0_8, NULL, &direction_bosssyntaxsquidshoulderleft_2887_0_0, &direction_bosssyntaxsquidshoulderleft_2887_0_0, &direction_bosssyntaxsquidshoulderleft_2887_0_0, &direction_bosssyntaxsquidshoulderleft_2887_0_0, &direction_bosssyntaxsquidshoulderleft_2887_0_0, &direction_bosssyntaxsquidshoulderleft_2887_0_0, &direction_bosssyntaxsquidshoulderleft_2887_0_0, &direction_bosssyntaxsquidshoulderleft_2887_0_0, &direction_bosssyntaxsquidshoulderleft_2887_0_0, &direction_bosssyntaxsquidshoulderleft_2887_0_0, &direction_bosssyntaxsquidshoulderleft_2887_0_0};
static Image* images_bosssyntaxsquidshoulderleft_2887_7_0[4];
static Direction direction_bosssyntaxsquidshoulderleft_2887_7_0 = {0, 50, 50, 0, -1, images_bosssyntaxsquidshoulderleft_2887_7_0, 4};
static Animation anim_bosssyntaxsquidshoulderleft_2887_7 = {&direction_bosssyntaxsquidshoulderleft_2887_7_0, &direction_bosssyntaxsquidshoulderleft_2887_7_0, &direction_bosssyntaxsquidshoulderleft_2887_7_0, &direction_bosssyntaxsquidshoulderleft_2887_7_0, &direction_bosssyntaxsquidshoulderleft_2887_7_0, &direction_bosssyntaxsquidshoulderleft_2887_7_0, &direction_bosssyntaxsquidshoulderleft_2887_7_0, &direction_bosssyntaxsquidshoulderleft_2887_7_0, &direction_bosssyntaxsquidshoulderleft_2887_7_0, &direction_bosssyntaxsquidshoulderleft_2887_7_0, &direction_bosssyntaxsquidshoulderleft_2887_7_0, &direction_bosssyntaxsquidshoulderleft_2887_7_0, &direction_bosssyntaxsquidshoulderleft_2887_7_0, &direction_bosssyntaxsquidshoulderleft_2887_7_0, &direction_bosssyntaxsquidshoulderleft_2887_7_0, &direction_bosssyntaxsquidshoulderleft_2887_7_0, NULL, &direction_bosssyntaxsquidshoulderleft_2887_7_0, &direction_bosssyntaxsquidshoulderleft_2887_7_0, &direction_bosssyntaxsquidshoulderleft_2887_7_0, &direction_bosssyntaxsquidshoulderleft_2887_7_0, &direction_bosssyntaxsquidshoulderleft_2887_7_0, &direction_bosssyntaxsquidshoulderleft_2887_7_0, &direction_bosssyntaxsquidshoulderleft_2887_7_0, &direction_bosssyntaxsquidshoulderleft_2887_7_0, &direction_bosssyntaxsquidshoulderleft_2887_7_0, &direction_bosssyntaxsquidshoulderleft_2887_7_0, &direction_bosssyntaxsquidshoulderleft_2887_7_0, &direction_bosssyntaxsquidshoulderleft_2887_7_0, &direction_bosssyntaxsquidshoulderleft_2887_7_0, &direction_bosssyntaxsquidshoulderleft_2887_7_0, &direction_bosssyntaxsquidshoulderleft_2887_7_0};
static Image* images_bosssyntaxsquidshoulderleft_2887_8_0[2];
static Direction direction_bosssyntaxsquidshoulderleft_2887_8_0 = {0, 50, 50, 0, -1, images_bosssyntaxsquidshoulderleft_2887_8_0, 2};
static Animation anim_bosssyntaxsquidshoulderleft_2887_8 = {&direction_bosssyntaxsquidshoulderleft_2887_8_0, &direction_bosssyntaxsquidshoulderleft_2887_8_0, &direction_bosssyntaxsquidshoulderleft_2887_8_0, &direction_bosssyntaxsquidshoulderleft_2887_8_0, &direction_bosssyntaxsquidshoulderleft_2887_8_0, &direction_bosssyntaxsquidshoulderleft_2887_8_0, &direction_bosssyntaxsquidshoulderleft_2887_8_0, &direction_bosssyntaxsquidshoulderleft_2887_8_0, &direction_bosssyntaxsquidshoulderleft_2887_8_0, &direction_bosssyntaxsquidshoulderleft_2887_8_0, &direction_bosssyntaxsquidshoulderleft_2887_8_0, &direction_bosssyntaxsquidshoulderleft_2887_8_0, &direction_bosssyntaxsquidshoulderleft_2887_8_0, &direction_bosssyntaxsquidshoulderleft_2887_8_0, &direction_bosssyntaxsquidshoulderleft_2887_8_0, &direction_bosssyntaxsquidshoulderleft_2887_8_0, NULL, &direction_bosssyntaxsquidshoulderleft_2887_8_0, &direction_bosssyntaxsquidshoulderleft_2887_8_0, &direction_bosssyntaxsquidshoulderleft_2887_8_0, &direction_bosssyntaxsquidshoulderleft_2887_8_0, &direction_bosssyntaxsquidshoulderleft_2887_8_0, &direction_bosssyntaxsquidshoulderleft_2887_8_0, &direction_bosssyntaxsquidshoulderleft_2887_8_0, &direction_bosssyntaxsquidshoulderleft_2887_8_0, &direction_bosssyntaxsquidshoulderleft_2887_8_0, &direction_bosssyntaxsquidshoulderleft_2887_8_0, &direction_bosssyntaxsquidshoulderleft_2887_8_0, &direction_bosssyntaxsquidshoulderleft_2887_8_0, &direction_bosssyntaxsquidshoulderleft_2887_8_0, &direction_bosssyntaxsquidshoulderleft_2887_8_0, &direction_bosssyntaxsquidshoulderleft_2887_8_0};
static Animation * anim_array_bosssyntaxsquidshoulderleft_2887[9] = {&anim_bosssyntaxsquidshoulderleft_2887_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bosssyntaxsquidshoulderleft_2887_7, &anim_bosssyntaxsquidshoulderleft_2887_8};
static Animations anim_bosssyntaxsquidshoulderleft_2887 = {9, &anim_array_bosssyntaxsquidshoulderleft_2887[0]};
static bool anim_bosssyntaxsquidshoulderleft_2887_initialized;
class BossSyntaxSquidShoulderLeft_2887 : public Active
{
public:
    BossSyntaxSquidShoulderLeft_2887(int x, int y) : Active(x, y, BossSyntaxSquidShoulderLeft_2887_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_SyntaxSquidShoulderLeft", 28);
#endif
        this->animations = &anim_bosssyntaxsquidshoulderleft_2887;
        if (!anim_bosssyntaxsquidshoulderleft_2887_initialized) {
            anim_bosssyntaxsquidshoulderleft_2887_initialized = true;
            images_bosssyntaxsquidshoulderleft_2887_0_0[0] = get_internal_image(2745);
            images_bosssyntaxsquidshoulderleft_2887_0_1[0] = get_internal_image(2869);
            images_bosssyntaxsquidshoulderleft_2887_0_1[1] = get_internal_image(2745);
            images_bosssyntaxsquidshoulderleft_2887_0_1[2] = get_internal_image(3152);
            images_bosssyntaxsquidshoulderleft_2887_0_1[3] = get_internal_image(3153);
            images_bosssyntaxsquidshoulderleft_2887_0_8[0] = get_internal_image(3171);
            images_bosssyntaxsquidshoulderleft_2887_7_0[0] = get_internal_image(3423);
            images_bosssyntaxsquidshoulderleft_2887_7_0[1] = get_internal_image(3452);
            images_bosssyntaxsquidshoulderleft_2887_7_0[2] = get_internal_image(3479);
            images_bosssyntaxsquidshoulderleft_2887_7_0[3] = get_internal_image(3538);
            images_bosssyntaxsquidshoulderleft_2887_8_0[0] = get_internal_image(12590);
            images_bosssyntaxsquidshoulderleft_2887_8_0[1] = get_internal_image(2745);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bosssyntaxsquidshoulderleft_2887(int x, int y)
{
    return new (Active::pool.create()) BossSyntaxSquidShoulderLeft_2887(x, y);
}
static Image* images_bosssyntaxsquidhead_2888_0_0[2];
static Direction direction_bosssyntaxsquidhead_2888_0_0 = {0, 40, 40, 0, -1, images_bosssyntaxsquidhead_2888_0_0, 2};
static Animation anim_bosssyntaxsquidhead_2888_0 = {&direction_bosssyntaxsquidhead_2888_0_0, &direction_bosssyntaxsquidhead_2888_0_0, &direction_bosssyntaxsquidhead_2888_0_0, &direction_bosssyntaxsquidhead_2888_0_0, &direction_bosssyntaxsquidhead_2888_0_0, &direction_bosssyntaxsquidhead_2888_0_0, &direction_bosssyntaxsquidhead_2888_0_0, &direction_bosssyntaxsquidhead_2888_0_0, &direction_bosssyntaxsquidhead_2888_0_0, &direction_bosssyntaxsquidhead_2888_0_0, &direction_bosssyntaxsquidhead_2888_0_0, &direction_bosssyntaxsquidhead_2888_0_0, &direction_bosssyntaxsquidhead_2888_0_0, &direction_bosssyntaxsquidhead_2888_0_0, &direction_bosssyntaxsquidhead_2888_0_0, &direction_bosssyntaxsquidhead_2888_0_0, NULL, &direction_bosssyntaxsquidhead_2888_0_0, &direction_bosssyntaxsquidhead_2888_0_0, &direction_bosssyntaxsquidhead_2888_0_0, &direction_bosssyntaxsquidhead_2888_0_0, &direction_bosssyntaxsquidhead_2888_0_0, &direction_bosssyntaxsquidhead_2888_0_0, &direction_bosssyntaxsquidhead_2888_0_0, &direction_bosssyntaxsquidhead_2888_0_0, &direction_bosssyntaxsquidhead_2888_0_0, &direction_bosssyntaxsquidhead_2888_0_0, &direction_bosssyntaxsquidhead_2888_0_0, &direction_bosssyntaxsquidhead_2888_0_0, &direction_bosssyntaxsquidhead_2888_0_0, &direction_bosssyntaxsquidhead_2888_0_0, &direction_bosssyntaxsquidhead_2888_0_0};
static Image* images_bosssyntaxsquidhead_2888_8_0[2];
static Direction direction_bosssyntaxsquidhead_2888_8_0 = {0, 50, 50, 0, -1, images_bosssyntaxsquidhead_2888_8_0, 2};
static Animation anim_bosssyntaxsquidhead_2888_8 = {&direction_bosssyntaxsquidhead_2888_8_0, &direction_bosssyntaxsquidhead_2888_8_0, &direction_bosssyntaxsquidhead_2888_8_0, &direction_bosssyntaxsquidhead_2888_8_0, &direction_bosssyntaxsquidhead_2888_8_0, &direction_bosssyntaxsquidhead_2888_8_0, &direction_bosssyntaxsquidhead_2888_8_0, &direction_bosssyntaxsquidhead_2888_8_0, &direction_bosssyntaxsquidhead_2888_8_0, &direction_bosssyntaxsquidhead_2888_8_0, &direction_bosssyntaxsquidhead_2888_8_0, &direction_bosssyntaxsquidhead_2888_8_0, &direction_bosssyntaxsquidhead_2888_8_0, &direction_bosssyntaxsquidhead_2888_8_0, &direction_bosssyntaxsquidhead_2888_8_0, &direction_bosssyntaxsquidhead_2888_8_0, NULL, &direction_bosssyntaxsquidhead_2888_8_0, &direction_bosssyntaxsquidhead_2888_8_0, &direction_bosssyntaxsquidhead_2888_8_0, &direction_bosssyntaxsquidhead_2888_8_0, &direction_bosssyntaxsquidhead_2888_8_0, &direction_bosssyntaxsquidhead_2888_8_0, &direction_bosssyntaxsquidhead_2888_8_0, &direction_bosssyntaxsquidhead_2888_8_0, &direction_bosssyntaxsquidhead_2888_8_0, &direction_bosssyntaxsquidhead_2888_8_0, &direction_bosssyntaxsquidhead_2888_8_0, &direction_bosssyntaxsquidhead_2888_8_0, &direction_bosssyntaxsquidhead_2888_8_0, &direction_bosssyntaxsquidhead_2888_8_0, &direction_bosssyntaxsquidhead_2888_8_0};
static Animation * anim_array_bosssyntaxsquidhead_2888[9] = {&anim_bosssyntaxsquidhead_2888_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bosssyntaxsquidhead_2888_8};
static Animations anim_bosssyntaxsquidhead_2888 = {9, &anim_array_bosssyntaxsquidhead_2888[0]};
static bool anim_bosssyntaxsquidhead_2888_initialized;
class BossSyntaxSquidHead_2888 : public Active
{
public:
    BossSyntaxSquidHead_2888(int x, int y) : Active(x, y, BossSyntaxSquidHead_2888_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_SyntaxSquidHead", 20);
#endif
        this->animations = &anim_bosssyntaxsquidhead_2888;
        if (!anim_bosssyntaxsquidhead_2888_initialized) {
            anim_bosssyntaxsquidhead_2888_initialized = true;
            images_bosssyntaxsquidhead_2888_0_0[0] = get_internal_image(3563);
            images_bosssyntaxsquidhead_2888_0_0[1] = get_internal_image(4081);
            images_bosssyntaxsquidhead_2888_8_0[0] = get_internal_image(12597);
            images_bosssyntaxsquidhead_2888_8_0[1] = get_internal_image(3563);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bosssyntaxsquidhead_2888(int x, int y)
{
    return new (Active::pool.create()) BossSyntaxSquidHead_2888(x, y);
}
static Image* images_bosssyntaxsquidarmleft_2889_0_0[1];
static Direction direction_bosssyntaxsquidarmleft_2889_0_0 = {0, 50, 50, 0, 1, images_bosssyntaxsquidarmleft_2889_0_0, 1};
static Animation anim_bosssyntaxsquidarmleft_2889_0 = {&direction_bosssyntaxsquidarmleft_2889_0_0, &direction_bosssyntaxsquidarmleft_2889_0_0, &direction_bosssyntaxsquidarmleft_2889_0_0, &direction_bosssyntaxsquidarmleft_2889_0_0, &direction_bosssyntaxsquidarmleft_2889_0_0, &direction_bosssyntaxsquidarmleft_2889_0_0, &direction_bosssyntaxsquidarmleft_2889_0_0, &direction_bosssyntaxsquidarmleft_2889_0_0, &direction_bosssyntaxsquidarmleft_2889_0_0, &direction_bosssyntaxsquidarmleft_2889_0_0, &direction_bosssyntaxsquidarmleft_2889_0_0, &direction_bosssyntaxsquidarmleft_2889_0_0, &direction_bosssyntaxsquidarmleft_2889_0_0, &direction_bosssyntaxsquidarmleft_2889_0_0, &direction_bosssyntaxsquidarmleft_2889_0_0, &direction_bosssyntaxsquidarmleft_2889_0_0, NULL, &direction_bosssyntaxsquidarmleft_2889_0_0, &direction_bosssyntaxsquidarmleft_2889_0_0, &direction_bosssyntaxsquidarmleft_2889_0_0, &direction_bosssyntaxsquidarmleft_2889_0_0, &direction_bosssyntaxsquidarmleft_2889_0_0, &direction_bosssyntaxsquidarmleft_2889_0_0, &direction_bosssyntaxsquidarmleft_2889_0_0, &direction_bosssyntaxsquidarmleft_2889_0_0, &direction_bosssyntaxsquidarmleft_2889_0_0, &direction_bosssyntaxsquidarmleft_2889_0_0, &direction_bosssyntaxsquidarmleft_2889_0_0, &direction_bosssyntaxsquidarmleft_2889_0_0, &direction_bosssyntaxsquidarmleft_2889_0_0, &direction_bosssyntaxsquidarmleft_2889_0_0, &direction_bosssyntaxsquidarmleft_2889_0_0};
static Image* images_bosssyntaxsquidarmleft_2889_8_0[2];
static Direction direction_bosssyntaxsquidarmleft_2889_8_0 = {0, 50, 50, 0, -1, images_bosssyntaxsquidarmleft_2889_8_0, 2};
static Animation anim_bosssyntaxsquidarmleft_2889_8 = {&direction_bosssyntaxsquidarmleft_2889_8_0, &direction_bosssyntaxsquidarmleft_2889_8_0, &direction_bosssyntaxsquidarmleft_2889_8_0, &direction_bosssyntaxsquidarmleft_2889_8_0, &direction_bosssyntaxsquidarmleft_2889_8_0, &direction_bosssyntaxsquidarmleft_2889_8_0, &direction_bosssyntaxsquidarmleft_2889_8_0, &direction_bosssyntaxsquidarmleft_2889_8_0, &direction_bosssyntaxsquidarmleft_2889_8_0, &direction_bosssyntaxsquidarmleft_2889_8_0, &direction_bosssyntaxsquidarmleft_2889_8_0, &direction_bosssyntaxsquidarmleft_2889_8_0, &direction_bosssyntaxsquidarmleft_2889_8_0, &direction_bosssyntaxsquidarmleft_2889_8_0, &direction_bosssyntaxsquidarmleft_2889_8_0, &direction_bosssyntaxsquidarmleft_2889_8_0, NULL, &direction_bosssyntaxsquidarmleft_2889_8_0, &direction_bosssyntaxsquidarmleft_2889_8_0, &direction_bosssyntaxsquidarmleft_2889_8_0, &direction_bosssyntaxsquidarmleft_2889_8_0, &direction_bosssyntaxsquidarmleft_2889_8_0, &direction_bosssyntaxsquidarmleft_2889_8_0, &direction_bosssyntaxsquidarmleft_2889_8_0, &direction_bosssyntaxsquidarmleft_2889_8_0, &direction_bosssyntaxsquidarmleft_2889_8_0, &direction_bosssyntaxsquidarmleft_2889_8_0, &direction_bosssyntaxsquidarmleft_2889_8_0, &direction_bosssyntaxsquidarmleft_2889_8_0, &direction_bosssyntaxsquidarmleft_2889_8_0, &direction_bosssyntaxsquidarmleft_2889_8_0, &direction_bosssyntaxsquidarmleft_2889_8_0};
static Animation * anim_array_bosssyntaxsquidarmleft_2889[9] = {&anim_bosssyntaxsquidarmleft_2889_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bosssyntaxsquidarmleft_2889_8};
static Animations anim_bosssyntaxsquidarmleft_2889 = {9, &anim_array_bosssyntaxsquidarmleft_2889[0]};
static bool anim_bosssyntaxsquidarmleft_2889_initialized;
class BossSyntaxSquidArmLeft_2889 : public Active
{
public:
    BossSyntaxSquidArmLeft_2889(int x, int y) : Active(x, y, BossSyntaxSquidArmLeft_2889_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_SyntaxSquidArmLeft", 23);
#endif
        this->animations = &anim_bosssyntaxsquidarmleft_2889;
        if (!anim_bosssyntaxsquidarmleft_2889_initialized) {
            anim_bosssyntaxsquidarmleft_2889_initialized = true;
            images_bosssyntaxsquidarmleft_2889_0_0[0] = get_internal_image(5982);
            images_bosssyntaxsquidarmleft_2889_8_0[0] = get_internal_image(12594);
            images_bosssyntaxsquidarmleft_2889_8_0[1] = get_internal_image(5982);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bosssyntaxsquidarmleft_2889(int x, int y)
{
    return new (Active::pool.create()) BossSyntaxSquidArmLeft_2889(x, y);
}
static Image* images_bosssyntaxsquidarmright_2890_0_0[1];
static Direction direction_bosssyntaxsquidarmright_2890_0_0 = {0, 50, 50, 0, 1, images_bosssyntaxsquidarmright_2890_0_0, 1};
static Animation anim_bosssyntaxsquidarmright_2890_0 = {&direction_bosssyntaxsquidarmright_2890_0_0, &direction_bosssyntaxsquidarmright_2890_0_0, &direction_bosssyntaxsquidarmright_2890_0_0, &direction_bosssyntaxsquidarmright_2890_0_0, &direction_bosssyntaxsquidarmright_2890_0_0, &direction_bosssyntaxsquidarmright_2890_0_0, &direction_bosssyntaxsquidarmright_2890_0_0, &direction_bosssyntaxsquidarmright_2890_0_0, &direction_bosssyntaxsquidarmright_2890_0_0, &direction_bosssyntaxsquidarmright_2890_0_0, &direction_bosssyntaxsquidarmright_2890_0_0, &direction_bosssyntaxsquidarmright_2890_0_0, &direction_bosssyntaxsquidarmright_2890_0_0, &direction_bosssyntaxsquidarmright_2890_0_0, &direction_bosssyntaxsquidarmright_2890_0_0, &direction_bosssyntaxsquidarmright_2890_0_0, NULL, &direction_bosssyntaxsquidarmright_2890_0_0, &direction_bosssyntaxsquidarmright_2890_0_0, &direction_bosssyntaxsquidarmright_2890_0_0, &direction_bosssyntaxsquidarmright_2890_0_0, &direction_bosssyntaxsquidarmright_2890_0_0, &direction_bosssyntaxsquidarmright_2890_0_0, &direction_bosssyntaxsquidarmright_2890_0_0, &direction_bosssyntaxsquidarmright_2890_0_0, &direction_bosssyntaxsquidarmright_2890_0_0, &direction_bosssyntaxsquidarmright_2890_0_0, &direction_bosssyntaxsquidarmright_2890_0_0, &direction_bosssyntaxsquidarmright_2890_0_0, &direction_bosssyntaxsquidarmright_2890_0_0, &direction_bosssyntaxsquidarmright_2890_0_0, &direction_bosssyntaxsquidarmright_2890_0_0};
static Image* images_bosssyntaxsquidarmright_2890_8_0[2];
static Direction direction_bosssyntaxsquidarmright_2890_8_0 = {0, 50, 50, 0, -1, images_bosssyntaxsquidarmright_2890_8_0, 2};
static Animation anim_bosssyntaxsquidarmright_2890_8 = {&direction_bosssyntaxsquidarmright_2890_8_0, &direction_bosssyntaxsquidarmright_2890_8_0, &direction_bosssyntaxsquidarmright_2890_8_0, &direction_bosssyntaxsquidarmright_2890_8_0, &direction_bosssyntaxsquidarmright_2890_8_0, &direction_bosssyntaxsquidarmright_2890_8_0, &direction_bosssyntaxsquidarmright_2890_8_0, &direction_bosssyntaxsquidarmright_2890_8_0, &direction_bosssyntaxsquidarmright_2890_8_0, &direction_bosssyntaxsquidarmright_2890_8_0, &direction_bosssyntaxsquidarmright_2890_8_0, &direction_bosssyntaxsquidarmright_2890_8_0, &direction_bosssyntaxsquidarmright_2890_8_0, &direction_bosssyntaxsquidarmright_2890_8_0, &direction_bosssyntaxsquidarmright_2890_8_0, &direction_bosssyntaxsquidarmright_2890_8_0, NULL, &direction_bosssyntaxsquidarmright_2890_8_0, &direction_bosssyntaxsquidarmright_2890_8_0, &direction_bosssyntaxsquidarmright_2890_8_0, &direction_bosssyntaxsquidarmright_2890_8_0, &direction_bosssyntaxsquidarmright_2890_8_0, &direction_bosssyntaxsquidarmright_2890_8_0, &direction_bosssyntaxsquidarmright_2890_8_0, &direction_bosssyntaxsquidarmright_2890_8_0, &direction_bosssyntaxsquidarmright_2890_8_0, &direction_bosssyntaxsquidarmright_2890_8_0, &direction_bosssyntaxsquidarmright_2890_8_0, &direction_bosssyntaxsquidarmright_2890_8_0, &direction_bosssyntaxsquidarmright_2890_8_0, &direction_bosssyntaxsquidarmright_2890_8_0, &direction_bosssyntaxsquidarmright_2890_8_0};
static Animation * anim_array_bosssyntaxsquidarmright_2890[9] = {&anim_bosssyntaxsquidarmright_2890_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bosssyntaxsquidarmright_2890_8};
static Animations anim_bosssyntaxsquidarmright_2890 = {9, &anim_array_bosssyntaxsquidarmright_2890[0]};
static bool anim_bosssyntaxsquidarmright_2890_initialized;
class BossSyntaxSquidArmRight_2890 : public Active
{
public:
    BossSyntaxSquidArmRight_2890(int x, int y) : Active(x, y, BossSyntaxSquidArmRight_2890_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_SyntaxSquidArmRight", 24);
#endif
        this->animations = &anim_bosssyntaxsquidarmright_2890;
        if (!anim_bosssyntaxsquidarmright_2890_initialized) {
            anim_bosssyntaxsquidarmright_2890_initialized = true;
            images_bosssyntaxsquidarmright_2890_0_0[0] = get_internal_image(5984);
            images_bosssyntaxsquidarmright_2890_8_0[0] = get_internal_image(12594);
            images_bosssyntaxsquidarmright_2890_8_0[1] = get_internal_image(5982);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bosssyntaxsquidarmright_2890(int x, int y)
{
    return new (Active::pool.create()) BossSyntaxSquidArmRight_2890(x, y);
}
static Image* images_bosssyntaxsquidbody_2891_0_0[1];
static Direction direction_bosssyntaxsquidbody_2891_0_0 = {0, 50, 50, 0, 1, images_bosssyntaxsquidbody_2891_0_0, 1};
static Image* images_bosssyntaxsquidbody_2891_0_8[1];
static Direction direction_bosssyntaxsquidbody_2891_0_8 = {8, 50, 50, 0, 1, images_bosssyntaxsquidbody_2891_0_8, 1};
static Animation anim_bosssyntaxsquidbody_2891_0 = {&direction_bosssyntaxsquidbody_2891_0_0, &direction_bosssyntaxsquidbody_2891_0_0, &direction_bosssyntaxsquidbody_2891_0_0, &direction_bosssyntaxsquidbody_2891_0_0, NULL, &direction_bosssyntaxsquidbody_2891_0_8, &direction_bosssyntaxsquidbody_2891_0_8, &direction_bosssyntaxsquidbody_2891_0_8, &direction_bosssyntaxsquidbody_2891_0_8, &direction_bosssyntaxsquidbody_2891_0_8, &direction_bosssyntaxsquidbody_2891_0_8, &direction_bosssyntaxsquidbody_2891_0_8, &direction_bosssyntaxsquidbody_2891_0_8, &direction_bosssyntaxsquidbody_2891_0_8, &direction_bosssyntaxsquidbody_2891_0_8, &direction_bosssyntaxsquidbody_2891_0_8, &direction_bosssyntaxsquidbody_2891_0_8, &direction_bosssyntaxsquidbody_2891_0_8, &direction_bosssyntaxsquidbody_2891_0_8, &direction_bosssyntaxsquidbody_2891_0_8, NULL, &direction_bosssyntaxsquidbody_2891_0_0, &direction_bosssyntaxsquidbody_2891_0_0, &direction_bosssyntaxsquidbody_2891_0_0, &direction_bosssyntaxsquidbody_2891_0_0, &direction_bosssyntaxsquidbody_2891_0_0, &direction_bosssyntaxsquidbody_2891_0_0, &direction_bosssyntaxsquidbody_2891_0_0, &direction_bosssyntaxsquidbody_2891_0_0, &direction_bosssyntaxsquidbody_2891_0_0, &direction_bosssyntaxsquidbody_2891_0_0, &direction_bosssyntaxsquidbody_2891_0_0};
static Image* images_bosssyntaxsquidbody_2891_8_0[2];
static Direction direction_bosssyntaxsquidbody_2891_8_0 = {0, 50, 50, 0, -1, images_bosssyntaxsquidbody_2891_8_0, 2};
static Animation anim_bosssyntaxsquidbody_2891_8 = {&direction_bosssyntaxsquidbody_2891_8_0, &direction_bosssyntaxsquidbody_2891_8_0, &direction_bosssyntaxsquidbody_2891_8_0, &direction_bosssyntaxsquidbody_2891_8_0, &direction_bosssyntaxsquidbody_2891_8_0, &direction_bosssyntaxsquidbody_2891_8_0, &direction_bosssyntaxsquidbody_2891_8_0, &direction_bosssyntaxsquidbody_2891_8_0, &direction_bosssyntaxsquidbody_2891_8_0, &direction_bosssyntaxsquidbody_2891_8_0, &direction_bosssyntaxsquidbody_2891_8_0, &direction_bosssyntaxsquidbody_2891_8_0, &direction_bosssyntaxsquidbody_2891_8_0, &direction_bosssyntaxsquidbody_2891_8_0, &direction_bosssyntaxsquidbody_2891_8_0, &direction_bosssyntaxsquidbody_2891_8_0, NULL, &direction_bosssyntaxsquidbody_2891_8_0, &direction_bosssyntaxsquidbody_2891_8_0, &direction_bosssyntaxsquidbody_2891_8_0, &direction_bosssyntaxsquidbody_2891_8_0, &direction_bosssyntaxsquidbody_2891_8_0, &direction_bosssyntaxsquidbody_2891_8_0, &direction_bosssyntaxsquidbody_2891_8_0, &direction_bosssyntaxsquidbody_2891_8_0, &direction_bosssyntaxsquidbody_2891_8_0, &direction_bosssyntaxsquidbody_2891_8_0, &direction_bosssyntaxsquidbody_2891_8_0, &direction_bosssyntaxsquidbody_2891_8_0, &direction_bosssyntaxsquidbody_2891_8_0, &direction_bosssyntaxsquidbody_2891_8_0, &direction_bosssyntaxsquidbody_2891_8_0};
static Animation * anim_array_bosssyntaxsquidbody_2891[9] = {&anim_bosssyntaxsquidbody_2891_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bosssyntaxsquidbody_2891_8};
static Animations anim_bosssyntaxsquidbody_2891 = {9, &anim_array_bosssyntaxsquidbody_2891[0]};
static bool anim_bosssyntaxsquidbody_2891_initialized;
class BossSyntaxSquidBody_2891 : public Active
{
public:
    BossSyntaxSquidBody_2891(int x, int y) : Active(x, y, BossSyntaxSquidBody_2891_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_SyntaxSquidBody", 20);
#endif
        this->animations = &anim_bosssyntaxsquidbody_2891;
        if (!anim_bosssyntaxsquidbody_2891_initialized) {
            anim_bosssyntaxsquidbody_2891_initialized = true;
            images_bosssyntaxsquidbody_2891_0_0[0] = get_internal_image(5990);
            images_bosssyntaxsquidbody_2891_0_8[0] = get_internal_image(5991);
            images_bosssyntaxsquidbody_2891_8_0[0] = get_internal_image(12593);
            images_bosssyntaxsquidbody_2891_8_0[1] = get_internal_image(5990);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(4, 30);
        alterables->values.set(5, 5);
        alterables->values.set(6, 15);
        alterables->values.set(7, 45);
        alterables->values.set(8, 135);
        alterables->values.set(9, 1);
        alterables->values.set(12, 20);
        alterables->values.set(13, -1);
        alterables->values.set(17, 1);
        alterables->values.set(18, -15);
    }
};
FrameObject * create_bosssyntaxsquidbody_2891(int x, int y)
{
    return new (Active::pool.create()) BossSyntaxSquidBody_2891(x, y);
}
static Image* images_bosssyntaxsquidclawright_2892_0_0[1];
static Direction direction_bosssyntaxsquidclawright_2892_0_0 = {0, 50, 50, 0, 1, images_bosssyntaxsquidclawright_2892_0_0, 1};
static Animation anim_bosssyntaxsquidclawright_2892_0 = {&direction_bosssyntaxsquidclawright_2892_0_0, &direction_bosssyntaxsquidclawright_2892_0_0, &direction_bosssyntaxsquidclawright_2892_0_0, &direction_bosssyntaxsquidclawright_2892_0_0, &direction_bosssyntaxsquidclawright_2892_0_0, &direction_bosssyntaxsquidclawright_2892_0_0, &direction_bosssyntaxsquidclawright_2892_0_0, &direction_bosssyntaxsquidclawright_2892_0_0, &direction_bosssyntaxsquidclawright_2892_0_0, &direction_bosssyntaxsquidclawright_2892_0_0, &direction_bosssyntaxsquidclawright_2892_0_0, &direction_bosssyntaxsquidclawright_2892_0_0, &direction_bosssyntaxsquidclawright_2892_0_0, &direction_bosssyntaxsquidclawright_2892_0_0, &direction_bosssyntaxsquidclawright_2892_0_0, &direction_bosssyntaxsquidclawright_2892_0_0, NULL, &direction_bosssyntaxsquidclawright_2892_0_0, &direction_bosssyntaxsquidclawright_2892_0_0, &direction_bosssyntaxsquidclawright_2892_0_0, &direction_bosssyntaxsquidclawright_2892_0_0, &direction_bosssyntaxsquidclawright_2892_0_0, &direction_bosssyntaxsquidclawright_2892_0_0, &direction_bosssyntaxsquidclawright_2892_0_0, &direction_bosssyntaxsquidclawright_2892_0_0, &direction_bosssyntaxsquidclawright_2892_0_0, &direction_bosssyntaxsquidclawright_2892_0_0, &direction_bosssyntaxsquidclawright_2892_0_0, &direction_bosssyntaxsquidclawright_2892_0_0, &direction_bosssyntaxsquidclawright_2892_0_0, &direction_bosssyntaxsquidclawright_2892_0_0, &direction_bosssyntaxsquidclawright_2892_0_0};
static Image* images_bosssyntaxsquidclawright_2892_8_0[2];
static Direction direction_bosssyntaxsquidclawright_2892_8_0 = {0, 50, 50, 0, -1, images_bosssyntaxsquidclawright_2892_8_0, 2};
static Animation anim_bosssyntaxsquidclawright_2892_8 = {&direction_bosssyntaxsquidclawright_2892_8_0, &direction_bosssyntaxsquidclawright_2892_8_0, &direction_bosssyntaxsquidclawright_2892_8_0, &direction_bosssyntaxsquidclawright_2892_8_0, &direction_bosssyntaxsquidclawright_2892_8_0, &direction_bosssyntaxsquidclawright_2892_8_0, &direction_bosssyntaxsquidclawright_2892_8_0, &direction_bosssyntaxsquidclawright_2892_8_0, &direction_bosssyntaxsquidclawright_2892_8_0, &direction_bosssyntaxsquidclawright_2892_8_0, &direction_bosssyntaxsquidclawright_2892_8_0, &direction_bosssyntaxsquidclawright_2892_8_0, &direction_bosssyntaxsquidclawright_2892_8_0, &direction_bosssyntaxsquidclawright_2892_8_0, &direction_bosssyntaxsquidclawright_2892_8_0, &direction_bosssyntaxsquidclawright_2892_8_0, NULL, &direction_bosssyntaxsquidclawright_2892_8_0, &direction_bosssyntaxsquidclawright_2892_8_0, &direction_bosssyntaxsquidclawright_2892_8_0, &direction_bosssyntaxsquidclawright_2892_8_0, &direction_bosssyntaxsquidclawright_2892_8_0, &direction_bosssyntaxsquidclawright_2892_8_0, &direction_bosssyntaxsquidclawright_2892_8_0, &direction_bosssyntaxsquidclawright_2892_8_0, &direction_bosssyntaxsquidclawright_2892_8_0, &direction_bosssyntaxsquidclawright_2892_8_0, &direction_bosssyntaxsquidclawright_2892_8_0, &direction_bosssyntaxsquidclawright_2892_8_0, &direction_bosssyntaxsquidclawright_2892_8_0, &direction_bosssyntaxsquidclawright_2892_8_0, &direction_bosssyntaxsquidclawright_2892_8_0};
static Animation * anim_array_bosssyntaxsquidclawright_2892[9] = {&anim_bosssyntaxsquidclawright_2892_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bosssyntaxsquidclawright_2892_8};
static Animations anim_bosssyntaxsquidclawright_2892 = {9, &anim_array_bosssyntaxsquidclawright_2892[0]};
static bool anim_bosssyntaxsquidclawright_2892_initialized;
class BossSyntaxSquidClawRight_2892 : public Active
{
public:
    BossSyntaxSquidClawRight_2892(int x, int y) : Active(x, y, BossSyntaxSquidClawRight_2892_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_SyntaxSquidClawRight", 25);
#endif
        this->animations = &anim_bosssyntaxsquidclawright_2892;
        if (!anim_bosssyntaxsquidclawright_2892_initialized) {
            anim_bosssyntaxsquidclawright_2892_initialized = true;
            images_bosssyntaxsquidclawright_2892_0_0[0] = get_internal_image(5992);
            images_bosssyntaxsquidclawright_2892_8_0[0] = get_internal_image(12596);
            images_bosssyntaxsquidclawright_2892_8_0[1] = get_internal_image(5992);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bosssyntaxsquidclawright_2892(int x, int y)
{
    return new (Active::pool.create()) BossSyntaxSquidClawRight_2892(x, y);
}
static Image* images_bosssyntaxsquidclawleft_2893_0_0[1];
static Direction direction_bosssyntaxsquidclawleft_2893_0_0 = {0, 50, 50, 0, 1, images_bosssyntaxsquidclawleft_2893_0_0, 1};
static Animation anim_bosssyntaxsquidclawleft_2893_0 = {&direction_bosssyntaxsquidclawleft_2893_0_0, &direction_bosssyntaxsquidclawleft_2893_0_0, &direction_bosssyntaxsquidclawleft_2893_0_0, &direction_bosssyntaxsquidclawleft_2893_0_0, &direction_bosssyntaxsquidclawleft_2893_0_0, &direction_bosssyntaxsquidclawleft_2893_0_0, &direction_bosssyntaxsquidclawleft_2893_0_0, &direction_bosssyntaxsquidclawleft_2893_0_0, &direction_bosssyntaxsquidclawleft_2893_0_0, &direction_bosssyntaxsquidclawleft_2893_0_0, &direction_bosssyntaxsquidclawleft_2893_0_0, &direction_bosssyntaxsquidclawleft_2893_0_0, &direction_bosssyntaxsquidclawleft_2893_0_0, &direction_bosssyntaxsquidclawleft_2893_0_0, &direction_bosssyntaxsquidclawleft_2893_0_0, &direction_bosssyntaxsquidclawleft_2893_0_0, NULL, &direction_bosssyntaxsquidclawleft_2893_0_0, &direction_bosssyntaxsquidclawleft_2893_0_0, &direction_bosssyntaxsquidclawleft_2893_0_0, &direction_bosssyntaxsquidclawleft_2893_0_0, &direction_bosssyntaxsquidclawleft_2893_0_0, &direction_bosssyntaxsquidclawleft_2893_0_0, &direction_bosssyntaxsquidclawleft_2893_0_0, &direction_bosssyntaxsquidclawleft_2893_0_0, &direction_bosssyntaxsquidclawleft_2893_0_0, &direction_bosssyntaxsquidclawleft_2893_0_0, &direction_bosssyntaxsquidclawleft_2893_0_0, &direction_bosssyntaxsquidclawleft_2893_0_0, &direction_bosssyntaxsquidclawleft_2893_0_0, &direction_bosssyntaxsquidclawleft_2893_0_0, &direction_bosssyntaxsquidclawleft_2893_0_0};
static Image* images_bosssyntaxsquidclawleft_2893_8_0[2];
static Direction direction_bosssyntaxsquidclawleft_2893_8_0 = {0, 50, 50, 0, -1, images_bosssyntaxsquidclawleft_2893_8_0, 2};
static Animation anim_bosssyntaxsquidclawleft_2893_8 = {&direction_bosssyntaxsquidclawleft_2893_8_0, &direction_bosssyntaxsquidclawleft_2893_8_0, &direction_bosssyntaxsquidclawleft_2893_8_0, &direction_bosssyntaxsquidclawleft_2893_8_0, &direction_bosssyntaxsquidclawleft_2893_8_0, &direction_bosssyntaxsquidclawleft_2893_8_0, &direction_bosssyntaxsquidclawleft_2893_8_0, &direction_bosssyntaxsquidclawleft_2893_8_0, &direction_bosssyntaxsquidclawleft_2893_8_0, &direction_bosssyntaxsquidclawleft_2893_8_0, &direction_bosssyntaxsquidclawleft_2893_8_0, &direction_bosssyntaxsquidclawleft_2893_8_0, &direction_bosssyntaxsquidclawleft_2893_8_0, &direction_bosssyntaxsquidclawleft_2893_8_0, &direction_bosssyntaxsquidclawleft_2893_8_0, &direction_bosssyntaxsquidclawleft_2893_8_0, NULL, &direction_bosssyntaxsquidclawleft_2893_8_0, &direction_bosssyntaxsquidclawleft_2893_8_0, &direction_bosssyntaxsquidclawleft_2893_8_0, &direction_bosssyntaxsquidclawleft_2893_8_0, &direction_bosssyntaxsquidclawleft_2893_8_0, &direction_bosssyntaxsquidclawleft_2893_8_0, &direction_bosssyntaxsquidclawleft_2893_8_0, &direction_bosssyntaxsquidclawleft_2893_8_0, &direction_bosssyntaxsquidclawleft_2893_8_0, &direction_bosssyntaxsquidclawleft_2893_8_0, &direction_bosssyntaxsquidclawleft_2893_8_0, &direction_bosssyntaxsquidclawleft_2893_8_0, &direction_bosssyntaxsquidclawleft_2893_8_0, &direction_bosssyntaxsquidclawleft_2893_8_0, &direction_bosssyntaxsquidclawleft_2893_8_0};
static Animation * anim_array_bosssyntaxsquidclawleft_2893[9] = {&anim_bosssyntaxsquidclawleft_2893_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bosssyntaxsquidclawleft_2893_8};
static Animations anim_bosssyntaxsquidclawleft_2893 = {9, &anim_array_bosssyntaxsquidclawleft_2893[0]};
static bool anim_bosssyntaxsquidclawleft_2893_initialized;
class BossSyntaxSquidClawLeft_2893 : public Active
{
public:
    BossSyntaxSquidClawLeft_2893(int x, int y) : Active(x, y, BossSyntaxSquidClawLeft_2893_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_SyntaxSquidClawLeft", 24);
#endif
        this->animations = &anim_bosssyntaxsquidclawleft_2893;
        if (!anim_bosssyntaxsquidclawleft_2893_initialized) {
            anim_bosssyntaxsquidclawleft_2893_initialized = true;
            images_bosssyntaxsquidclawleft_2893_0_0[0] = get_internal_image(5994);
            images_bosssyntaxsquidclawleft_2893_8_0[0] = get_internal_image(12595);
            images_bosssyntaxsquidclawleft_2893_8_0[1] = get_internal_image(5994);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bosssyntaxsquidclawleft_2893(int x, int y)
{
    return new (Active::pool.create()) BossSyntaxSquidClawLeft_2893(x, y);
}
class TBCornerCurve2_2894 : public Backdrop
{
public:
    TBCornerCurve2_2894(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_CornerCurve 2", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_CORNERCURVE_2
        manager.frame->back_instances[BACK_ID_TB_CORNERCURVE_2].push_back(this);
#endif
        image = get_internal_image(12589);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_tbcornercurve2_2894(int x, int y)
{
    return new (Backdrop::pool.create()) TBCornerCurve2_2894(x, y);
}
class EdgeOverlay_2895 : public Backdrop
{
public:
    EdgeOverlay_2895(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Edge_Overlay", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_EDGE_OVERLAY
        manager.frame->back_instances[BACK_ID_EDGE_OVERLAY].push_back(this);
#endif
        image = get_internal_image(1299);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
        blend_color = Color(255, 255, 255, 0);
    }
};
FrameObject * create_edgeoverlay_2895(int x, int y)
{
    return new (Backdrop::pool.create()) EdgeOverlay_2895(x, y);
}
static Image* images_bosstbplatform2_2896_0_0[7];
static Direction direction_bosstbplatform2_2896_0_0 = {0, 0, 0, 0, 1, images_bosstbplatform2_2896_0_0, 7};
static Animation anim_bosstbplatform2_2896_0 = {&direction_bosstbplatform2_2896_0_0, &direction_bosstbplatform2_2896_0_0, &direction_bosstbplatform2_2896_0_0, &direction_bosstbplatform2_2896_0_0, &direction_bosstbplatform2_2896_0_0, &direction_bosstbplatform2_2896_0_0, &direction_bosstbplatform2_2896_0_0, &direction_bosstbplatform2_2896_0_0, &direction_bosstbplatform2_2896_0_0, &direction_bosstbplatform2_2896_0_0, &direction_bosstbplatform2_2896_0_0, &direction_bosstbplatform2_2896_0_0, &direction_bosstbplatform2_2896_0_0, &direction_bosstbplatform2_2896_0_0, &direction_bosstbplatform2_2896_0_0, &direction_bosstbplatform2_2896_0_0, NULL, &direction_bosstbplatform2_2896_0_0, &direction_bosstbplatform2_2896_0_0, &direction_bosstbplatform2_2896_0_0, &direction_bosstbplatform2_2896_0_0, &direction_bosstbplatform2_2896_0_0, &direction_bosstbplatform2_2896_0_0, &direction_bosstbplatform2_2896_0_0, &direction_bosstbplatform2_2896_0_0, &direction_bosstbplatform2_2896_0_0, &direction_bosstbplatform2_2896_0_0, &direction_bosstbplatform2_2896_0_0, &direction_bosstbplatform2_2896_0_0, &direction_bosstbplatform2_2896_0_0, &direction_bosstbplatform2_2896_0_0, &direction_bosstbplatform2_2896_0_0};
static Animation * anim_array_bosstbplatform2_2896[1] = {&anim_bosstbplatform2_2896_0};
static Animations anim_bosstbplatform2_2896 = {1, &anim_array_bosstbplatform2_2896[0]};
static bool anim_bosstbplatform2_2896_initialized;
class BossTBPlatform2_2896 : public Active
{
public:
    BossTBPlatform2_2896(int x, int y) : Active(x, y, BossTBPlatform2_2896_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_TBPlatform 2", 17);
#endif
        this->animations = &anim_bosstbplatform2_2896;
        if (!anim_bosstbplatform2_2896_initialized) {
            anim_bosstbplatform2_2896_initialized = true;
            images_bosstbplatform2_2896_0_0[0] = get_internal_image(206);
            images_bosstbplatform2_2896_0_0[1] = get_internal_image(333);
            images_bosstbplatform2_2896_0_0[2] = get_internal_image(446);
            images_bosstbplatform2_2896_0_0[3] = get_internal_image(1280);
            images_bosstbplatform2_2896_0_0[4] = get_internal_image(1359);
            images_bosstbplatform2_2896_0_0[5] = get_internal_image(1811);
            images_bosstbplatform2_2896_0_0[6] = get_internal_image(1826);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bosstbplatform2_2896(int x, int y)
{
    return new (Active::pool.create()) BossTBPlatform2_2896(x, y);
}
static Image* images_bosswaypoint_2897_0_0[1];
static Direction direction_bosswaypoint_2897_0_0 = {0, 50, 50, 0, 1, images_bosswaypoint_2897_0_0, 1};
static Animation anim_bosswaypoint_2897_0 = {&direction_bosswaypoint_2897_0_0, &direction_bosswaypoint_2897_0_0, &direction_bosswaypoint_2897_0_0, &direction_bosswaypoint_2897_0_0, &direction_bosswaypoint_2897_0_0, &direction_bosswaypoint_2897_0_0, &direction_bosswaypoint_2897_0_0, &direction_bosswaypoint_2897_0_0, &direction_bosswaypoint_2897_0_0, &direction_bosswaypoint_2897_0_0, &direction_bosswaypoint_2897_0_0, &direction_bosswaypoint_2897_0_0, &direction_bosswaypoint_2897_0_0, &direction_bosswaypoint_2897_0_0, &direction_bosswaypoint_2897_0_0, &direction_bosswaypoint_2897_0_0, NULL, &direction_bosswaypoint_2897_0_0, &direction_bosswaypoint_2897_0_0, &direction_bosswaypoint_2897_0_0, &direction_bosswaypoint_2897_0_0, &direction_bosswaypoint_2897_0_0, &direction_bosswaypoint_2897_0_0, &direction_bosswaypoint_2897_0_0, &direction_bosswaypoint_2897_0_0, &direction_bosswaypoint_2897_0_0, &direction_bosswaypoint_2897_0_0, &direction_bosswaypoint_2897_0_0, &direction_bosswaypoint_2897_0_0, &direction_bosswaypoint_2897_0_0, &direction_bosswaypoint_2897_0_0, &direction_bosswaypoint_2897_0_0};
static Animation * anim_array_bosswaypoint_2897[1] = {&anim_bosswaypoint_2897_0};
static Animations anim_bosswaypoint_2897 = {1, &anim_array_bosswaypoint_2897[0]};
static bool anim_bosswaypoint_2897_initialized;
class BossWaypoint_2897 : public Active
{
public:
    BossWaypoint_2897(int x, int y) : Active(x, y, BossWaypoint_2897_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_Waypoint", 13);
#endif
        set_visible(false);
        this->animations = &anim_bosswaypoint_2897;
        if (!anim_bosswaypoint_2897_initialized) {
            anim_bosswaypoint_2897_initialized = true;
            images_bosswaypoint_2897_0_0[0] = get_internal_image(12588);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bosswaypoint_2897(int x, int y)
{
    return new (Active::pool.create()) BossWaypoint_2897(x, y);
}
static Image* images_bossspikesphere_2898_0_0[1];
static Direction direction_bossspikesphere_2898_0_0 = {0, 50, 50, 0, 1, images_bossspikesphere_2898_0_0, 1};
static Animation anim_bossspikesphere_2898_0 = {&direction_bossspikesphere_2898_0_0, &direction_bossspikesphere_2898_0_0, &direction_bossspikesphere_2898_0_0, &direction_bossspikesphere_2898_0_0, &direction_bossspikesphere_2898_0_0, &direction_bossspikesphere_2898_0_0, &direction_bossspikesphere_2898_0_0, &direction_bossspikesphere_2898_0_0, &direction_bossspikesphere_2898_0_0, &direction_bossspikesphere_2898_0_0, &direction_bossspikesphere_2898_0_0, &direction_bossspikesphere_2898_0_0, &direction_bossspikesphere_2898_0_0, &direction_bossspikesphere_2898_0_0, &direction_bossspikesphere_2898_0_0, &direction_bossspikesphere_2898_0_0, NULL, &direction_bossspikesphere_2898_0_0, &direction_bossspikesphere_2898_0_0, &direction_bossspikesphere_2898_0_0, &direction_bossspikesphere_2898_0_0, &direction_bossspikesphere_2898_0_0, &direction_bossspikesphere_2898_0_0, &direction_bossspikesphere_2898_0_0, &direction_bossspikesphere_2898_0_0, &direction_bossspikesphere_2898_0_0, &direction_bossspikesphere_2898_0_0, &direction_bossspikesphere_2898_0_0, &direction_bossspikesphere_2898_0_0, &direction_bossspikesphere_2898_0_0, &direction_bossspikesphere_2898_0_0, &direction_bossspikesphere_2898_0_0};
static Animation * anim_array_bossspikesphere_2898[1] = {&anim_bossspikesphere_2898_0};
static Animations anim_bossspikesphere_2898 = {1, &anim_array_bossspikesphere_2898[0]};
static bool anim_bossspikesphere_2898_initialized;
class BossSpikeSphere_2898 : public Active
{
public:
    BossSpikeSphere_2898(int x, int y) : Active(x, y, BossSpikeSphere_2898_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_SpikeSphere", 16);
#endif
        this->animations = &anim_bossspikesphere_2898;
        if (!anim_bossspikesphere_2898_initialized) {
            anim_bossspikesphere_2898_initialized = true;
            images_bossspikesphere_2898_0_0[0] = get_internal_image(5997);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 50);
    }
};
FrameObject * create_bossspikesphere_2898(int x, int y)
{
    return new (Active::pool.create()) BossSpikeSphere_2898(x, y);
}
static Image* images_bossspikesphere2_2899_0_0[2];
static Direction direction_bossspikesphere2_2899_0_0 = {0, 0, 0, 0, -1, images_bossspikesphere2_2899_0_0, 2};
static Animation anim_bossspikesphere2_2899_0 = {&direction_bossspikesphere2_2899_0_0, &direction_bossspikesphere2_2899_0_0, &direction_bossspikesphere2_2899_0_0, &direction_bossspikesphere2_2899_0_0, &direction_bossspikesphere2_2899_0_0, &direction_bossspikesphere2_2899_0_0, &direction_bossspikesphere2_2899_0_0, &direction_bossspikesphere2_2899_0_0, &direction_bossspikesphere2_2899_0_0, &direction_bossspikesphere2_2899_0_0, &direction_bossspikesphere2_2899_0_0, &direction_bossspikesphere2_2899_0_0, &direction_bossspikesphere2_2899_0_0, &direction_bossspikesphere2_2899_0_0, &direction_bossspikesphere2_2899_0_0, &direction_bossspikesphere2_2899_0_0, NULL, &direction_bossspikesphere2_2899_0_0, &direction_bossspikesphere2_2899_0_0, &direction_bossspikesphere2_2899_0_0, &direction_bossspikesphere2_2899_0_0, &direction_bossspikesphere2_2899_0_0, &direction_bossspikesphere2_2899_0_0, &direction_bossspikesphere2_2899_0_0, &direction_bossspikesphere2_2899_0_0, &direction_bossspikesphere2_2899_0_0, &direction_bossspikesphere2_2899_0_0, &direction_bossspikesphere2_2899_0_0, &direction_bossspikesphere2_2899_0_0, &direction_bossspikesphere2_2899_0_0, &direction_bossspikesphere2_2899_0_0, &direction_bossspikesphere2_2899_0_0};
static Animation * anim_array_bossspikesphere2_2899[1] = {&anim_bossspikesphere2_2899_0};
static Animations anim_bossspikesphere2_2899 = {1, &anim_array_bossspikesphere2_2899[0]};
static bool anim_bossspikesphere2_2899_initialized;
class BossSpikeSphere2_2899 : public Active
{
public:
    BossSpikeSphere2_2899(int x, int y) : Active(x, y, BossSpikeSphere2_2899_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_SpikeSphere 2", 18);
#endif
        this->animations = &anim_bossspikesphere2_2899;
        if (!anim_bossspikesphere2_2899_initialized) {
            anim_bossspikesphere2_2899_initialized = true;
            images_bossspikesphere2_2899_0_0[0] = get_internal_image(5999);
            images_bossspikesphere2_2899_0_0[1] = get_internal_image(12396);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossspikesphere2_2899(int x, int y)
{
    return new (Active::pool.create()) BossSpikeSphere2_2899(x, y);
}
static Image* images_bosstbplatform_2900_0_0[7];
static Direction direction_bosstbplatform_2900_0_0 = {0, 0, 0, 0, 1, images_bosstbplatform_2900_0_0, 7};
static Animation anim_bosstbplatform_2900_0 = {&direction_bosstbplatform_2900_0_0, &direction_bosstbplatform_2900_0_0, &direction_bosstbplatform_2900_0_0, &direction_bosstbplatform_2900_0_0, &direction_bosstbplatform_2900_0_0, &direction_bosstbplatform_2900_0_0, &direction_bosstbplatform_2900_0_0, &direction_bosstbplatform_2900_0_0, &direction_bosstbplatform_2900_0_0, &direction_bosstbplatform_2900_0_0, &direction_bosstbplatform_2900_0_0, &direction_bosstbplatform_2900_0_0, &direction_bosstbplatform_2900_0_0, &direction_bosstbplatform_2900_0_0, &direction_bosstbplatform_2900_0_0, &direction_bosstbplatform_2900_0_0, NULL, &direction_bosstbplatform_2900_0_0, &direction_bosstbplatform_2900_0_0, &direction_bosstbplatform_2900_0_0, &direction_bosstbplatform_2900_0_0, &direction_bosstbplatform_2900_0_0, &direction_bosstbplatform_2900_0_0, &direction_bosstbplatform_2900_0_0, &direction_bosstbplatform_2900_0_0, &direction_bosstbplatform_2900_0_0, &direction_bosstbplatform_2900_0_0, &direction_bosstbplatform_2900_0_0, &direction_bosstbplatform_2900_0_0, &direction_bosstbplatform_2900_0_0, &direction_bosstbplatform_2900_0_0, &direction_bosstbplatform_2900_0_0};
static Animation * anim_array_bosstbplatform_2900[1] = {&anim_bosstbplatform_2900_0};
static Animations anim_bosstbplatform_2900 = {1, &anim_array_bosstbplatform_2900[0]};
static bool anim_bosstbplatform_2900_initialized;
class BossTBPlatform_2900 : public Active
{
public:
    BossTBPlatform_2900(int x, int y) : Active(x, y, BossTBPlatform_2900_type)
    {
        // qualifiers: 15, 16
#ifndef NDEBUG
        name = std::string("Boss_TBPlatform", 15);
#endif
        this->animations = &anim_bosstbplatform_2900;
        if (!anim_bosstbplatform_2900_initialized) {
            anim_bosstbplatform_2900_initialized = true;
            images_bosstbplatform_2900_0_0[0] = get_internal_image(206);
            images_bosstbplatform_2900_0_0[1] = get_internal_image(333);
            images_bosstbplatform_2900_0_0[2] = get_internal_image(446);
            images_bosstbplatform_2900_0_0[3] = get_internal_image(1280);
            images_bosstbplatform_2900_0_0[4] = get_internal_image(1359);
            images_bosstbplatform_2900_0_0[5] = get_internal_image(1811);
            images_bosstbplatform_2900_0_0[6] = get_internal_image(1826);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bosstbplatform_2900(int x, int y)
{
    return new (Active::pool.create()) BossTBPlatform_2900(x, y);
}
static Image* images_bosslavasplashleft1_2901_0_0[6];
static Direction direction_bosslavasplashleft1_2901_0_0 = {0, 75, 75, 0, -1, images_bosslavasplashleft1_2901_0_0, 6};
static Animation anim_bosslavasplashleft1_2901_0 = {&direction_bosslavasplashleft1_2901_0_0, &direction_bosslavasplashleft1_2901_0_0, &direction_bosslavasplashleft1_2901_0_0, &direction_bosslavasplashleft1_2901_0_0, &direction_bosslavasplashleft1_2901_0_0, &direction_bosslavasplashleft1_2901_0_0, &direction_bosslavasplashleft1_2901_0_0, &direction_bosslavasplashleft1_2901_0_0, &direction_bosslavasplashleft1_2901_0_0, &direction_bosslavasplashleft1_2901_0_0, &direction_bosslavasplashleft1_2901_0_0, &direction_bosslavasplashleft1_2901_0_0, &direction_bosslavasplashleft1_2901_0_0, &direction_bosslavasplashleft1_2901_0_0, &direction_bosslavasplashleft1_2901_0_0, &direction_bosslavasplashleft1_2901_0_0, NULL, &direction_bosslavasplashleft1_2901_0_0, &direction_bosslavasplashleft1_2901_0_0, &direction_bosslavasplashleft1_2901_0_0, &direction_bosslavasplashleft1_2901_0_0, &direction_bosslavasplashleft1_2901_0_0, &direction_bosslavasplashleft1_2901_0_0, &direction_bosslavasplashleft1_2901_0_0, &direction_bosslavasplashleft1_2901_0_0, &direction_bosslavasplashleft1_2901_0_0, &direction_bosslavasplashleft1_2901_0_0, &direction_bosslavasplashleft1_2901_0_0, &direction_bosslavasplashleft1_2901_0_0, &direction_bosslavasplashleft1_2901_0_0, &direction_bosslavasplashleft1_2901_0_0, &direction_bosslavasplashleft1_2901_0_0};
static Animation * anim_array_bosslavasplashleft1_2901[1] = {&anim_bosslavasplashleft1_2901_0};
static Animations anim_bosslavasplashleft1_2901 = {1, &anim_array_bosslavasplashleft1_2901[0]};
static bool anim_bosslavasplashleft1_2901_initialized;
class BossLavaSplashLeft1_2901 : public Active
{
public:
    BossLavaSplashLeft1_2901(int x, int y) : Active(x, y, BossLavaSplashLeft1_2901_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_LavaSplashLeft 1", 21);
#endif
        set_visible(false);
        this->animations = &anim_bosslavasplashleft1_2901;
        if (!anim_bosslavasplashleft1_2901_initialized) {
            anim_bosslavasplashleft1_2901_initialized = true;
            images_bosslavasplashleft1_2901_0_0[0] = get_internal_image(12397);
            images_bosslavasplashleft1_2901_0_0[1] = get_internal_image(12398);
            images_bosslavasplashleft1_2901_0_0[2] = get_internal_image(12399);
            images_bosslavasplashleft1_2901_0_0[3] = get_internal_image(12400);
            images_bosslavasplashleft1_2901_0_0[4] = get_internal_image(12403);
            images_bosslavasplashleft1_2901_0_0[5] = get_internal_image(12404);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bosslavasplashleft1_2901(int x, int y)
{
    return new (Active::pool.create()) BossLavaSplashLeft1_2901(x, y);
}
static Image* images_bosslavasplashright1_2902_0_0[6];
static Direction direction_bosslavasplashright1_2902_0_0 = {0, 75, 75, 0, -1, images_bosslavasplashright1_2902_0_0, 6};
static Animation anim_bosslavasplashright1_2902_0 = {&direction_bosslavasplashright1_2902_0_0, &direction_bosslavasplashright1_2902_0_0, &direction_bosslavasplashright1_2902_0_0, &direction_bosslavasplashright1_2902_0_0, &direction_bosslavasplashright1_2902_0_0, &direction_bosslavasplashright1_2902_0_0, &direction_bosslavasplashright1_2902_0_0, &direction_bosslavasplashright1_2902_0_0, &direction_bosslavasplashright1_2902_0_0, &direction_bosslavasplashright1_2902_0_0, &direction_bosslavasplashright1_2902_0_0, &direction_bosslavasplashright1_2902_0_0, &direction_bosslavasplashright1_2902_0_0, &direction_bosslavasplashright1_2902_0_0, &direction_bosslavasplashright1_2902_0_0, &direction_bosslavasplashright1_2902_0_0, NULL, &direction_bosslavasplashright1_2902_0_0, &direction_bosslavasplashright1_2902_0_0, &direction_bosslavasplashright1_2902_0_0, &direction_bosslavasplashright1_2902_0_0, &direction_bosslavasplashright1_2902_0_0, &direction_bosslavasplashright1_2902_0_0, &direction_bosslavasplashright1_2902_0_0, &direction_bosslavasplashright1_2902_0_0, &direction_bosslavasplashright1_2902_0_0, &direction_bosslavasplashright1_2902_0_0, &direction_bosslavasplashright1_2902_0_0, &direction_bosslavasplashright1_2902_0_0, &direction_bosslavasplashright1_2902_0_0, &direction_bosslavasplashright1_2902_0_0, &direction_bosslavasplashright1_2902_0_0};
static Animation * anim_array_bosslavasplashright1_2902[1] = {&anim_bosslavasplashright1_2902_0};
static Animations anim_bosslavasplashright1_2902 = {1, &anim_array_bosslavasplashright1_2902[0]};
static bool anim_bosslavasplashright1_2902_initialized;
class BossLavaSplashRight1_2902 : public Active
{
public:
    BossLavaSplashRight1_2902(int x, int y) : Active(x, y, BossLavaSplashRight1_2902_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_LavaSplashRight 1", 22);
#endif
        set_visible(false);
        this->animations = &anim_bosslavasplashright1_2902;
        if (!anim_bosslavasplashright1_2902_initialized) {
            anim_bosslavasplashright1_2902_initialized = true;
            images_bosslavasplashright1_2902_0_0[0] = get_internal_image(12397);
            images_bosslavasplashright1_2902_0_0[1] = get_internal_image(12398);
            images_bosslavasplashright1_2902_0_0[2] = get_internal_image(12399);
            images_bosslavasplashright1_2902_0_0[3] = get_internal_image(12400);
            images_bosslavasplashright1_2902_0_0[4] = get_internal_image(12403);
            images_bosslavasplashright1_2902_0_0[5] = get_internal_image(12404);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bosslavasplashright1_2902(int x, int y)
{
    return new (Active::pool.create()) BossLavaSplashRight1_2902(x, y);
}
static Image* images_bosssyntaxsquidhitbox_2903_0_0[1];
static Direction direction_bosssyntaxsquidhitbox_2903_0_0 = {0, 50, 50, 0, 1, images_bosssyntaxsquidhitbox_2903_0_0, 1};
static Image* images_bosssyntaxsquidhitbox_2903_0_8[1];
static Direction direction_bosssyntaxsquidhitbox_2903_0_8 = {8, 50, 50, 0, 1, images_bosssyntaxsquidhitbox_2903_0_8, 1};
static Animation anim_bosssyntaxsquidhitbox_2903_0 = {&direction_bosssyntaxsquidhitbox_2903_0_0, &direction_bosssyntaxsquidhitbox_2903_0_0, &direction_bosssyntaxsquidhitbox_2903_0_0, &direction_bosssyntaxsquidhitbox_2903_0_0, NULL, &direction_bosssyntaxsquidhitbox_2903_0_8, &direction_bosssyntaxsquidhitbox_2903_0_8, &direction_bosssyntaxsquidhitbox_2903_0_8, &direction_bosssyntaxsquidhitbox_2903_0_8, &direction_bosssyntaxsquidhitbox_2903_0_8, &direction_bosssyntaxsquidhitbox_2903_0_8, &direction_bosssyntaxsquidhitbox_2903_0_8, &direction_bosssyntaxsquidhitbox_2903_0_8, &direction_bosssyntaxsquidhitbox_2903_0_8, &direction_bosssyntaxsquidhitbox_2903_0_8, &direction_bosssyntaxsquidhitbox_2903_0_8, &direction_bosssyntaxsquidhitbox_2903_0_8, &direction_bosssyntaxsquidhitbox_2903_0_8, &direction_bosssyntaxsquidhitbox_2903_0_8, &direction_bosssyntaxsquidhitbox_2903_0_8, NULL, &direction_bosssyntaxsquidhitbox_2903_0_0, &direction_bosssyntaxsquidhitbox_2903_0_0, &direction_bosssyntaxsquidhitbox_2903_0_0, &direction_bosssyntaxsquidhitbox_2903_0_0, &direction_bosssyntaxsquidhitbox_2903_0_0, &direction_bosssyntaxsquidhitbox_2903_0_0, &direction_bosssyntaxsquidhitbox_2903_0_0, &direction_bosssyntaxsquidhitbox_2903_0_0, &direction_bosssyntaxsquidhitbox_2903_0_0, &direction_bosssyntaxsquidhitbox_2903_0_0, &direction_bosssyntaxsquidhitbox_2903_0_0};
static Animation * anim_array_bosssyntaxsquidhitbox_2903[1] = {&anim_bosssyntaxsquidhitbox_2903_0};
static Animations anim_bosssyntaxsquidhitbox_2903 = {1, &anim_array_bosssyntaxsquidhitbox_2903[0]};
static bool anim_bosssyntaxsquidhitbox_2903_initialized;
class BossSyntaxSquidHitbox_2903 : public Active
{
public:
    BossSyntaxSquidHitbox_2903(int x, int y) : Active(x, y, BossSyntaxSquidHitbox_2903_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Boss_SyntaxSquidHitbox", 22);
#endif
        set_visible(false);
        this->animations = &anim_bosssyntaxsquidhitbox_2903;
        if (!anim_bosssyntaxsquidhitbox_2903_initialized) {
            anim_bosssyntaxsquidhitbox_2903_initialized = true;
            images_bosssyntaxsquidhitbox_2903_0_0[0] = get_internal_image(12580);
            images_bosssyntaxsquidhitbox_2903_0_8[0] = get_internal_image(5991);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 50);
    }
};
FrameObject * create_bosssyntaxsquidhitbox_2903(int x, int y)
{
    return new (Active::pool.create()) BossSyntaxSquidHitbox_2903(x, y);
}
static Image* images_bosslavasplashleft2_2904_0_0[6];
static Direction direction_bosslavasplashleft2_2904_0_0 = {0, 75, 75, 0, -1, images_bosslavasplashleft2_2904_0_0, 6};
static Animation anim_bosslavasplashleft2_2904_0 = {&direction_bosslavasplashleft2_2904_0_0, &direction_bosslavasplashleft2_2904_0_0, &direction_bosslavasplashleft2_2904_0_0, &direction_bosslavasplashleft2_2904_0_0, &direction_bosslavasplashleft2_2904_0_0, &direction_bosslavasplashleft2_2904_0_0, &direction_bosslavasplashleft2_2904_0_0, &direction_bosslavasplashleft2_2904_0_0, &direction_bosslavasplashleft2_2904_0_0, &direction_bosslavasplashleft2_2904_0_0, &direction_bosslavasplashleft2_2904_0_0, &direction_bosslavasplashleft2_2904_0_0, &direction_bosslavasplashleft2_2904_0_0, &direction_bosslavasplashleft2_2904_0_0, &direction_bosslavasplashleft2_2904_0_0, &direction_bosslavasplashleft2_2904_0_0, NULL, &direction_bosslavasplashleft2_2904_0_0, &direction_bosslavasplashleft2_2904_0_0, &direction_bosslavasplashleft2_2904_0_0, &direction_bosslavasplashleft2_2904_0_0, &direction_bosslavasplashleft2_2904_0_0, &direction_bosslavasplashleft2_2904_0_0, &direction_bosslavasplashleft2_2904_0_0, &direction_bosslavasplashleft2_2904_0_0, &direction_bosslavasplashleft2_2904_0_0, &direction_bosslavasplashleft2_2904_0_0, &direction_bosslavasplashleft2_2904_0_0, &direction_bosslavasplashleft2_2904_0_0, &direction_bosslavasplashleft2_2904_0_0, &direction_bosslavasplashleft2_2904_0_0, &direction_bosslavasplashleft2_2904_0_0};
static Animation * anim_array_bosslavasplashleft2_2904[1] = {&anim_bosslavasplashleft2_2904_0};
static Animations anim_bosslavasplashleft2_2904 = {1, &anim_array_bosslavasplashleft2_2904[0]};
static bool anim_bosslavasplashleft2_2904_initialized;
class BossLavaSplashLeft2_2904 : public Active
{
public:
    BossLavaSplashLeft2_2904(int x, int y) : Active(x, y, BossLavaSplashLeft2_2904_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_LavaSplashLeft 2", 21);
#endif
        set_visible(false);
        this->animations = &anim_bosslavasplashleft2_2904;
        if (!anim_bosslavasplashleft2_2904_initialized) {
            anim_bosslavasplashleft2_2904_initialized = true;
            images_bosslavasplashleft2_2904_0_0[0] = get_internal_image(12582);
            images_bosslavasplashleft2_2904_0_0[1] = get_internal_image(12583);
            images_bosslavasplashleft2_2904_0_0[2] = get_internal_image(12584);
            images_bosslavasplashleft2_2904_0_0[3] = get_internal_image(12585);
            images_bosslavasplashleft2_2904_0_0[4] = get_internal_image(12586);
            images_bosslavasplashleft2_2904_0_0[5] = get_internal_image(12587);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bosslavasplashleft2_2904(int x, int y)
{
    return new (Active::pool.create()) BossLavaSplashLeft2_2904(x, y);
}
static Image* images_bosslavasplashright2_2905_0_0[6];
static Direction direction_bosslavasplashright2_2905_0_0 = {0, 75, 75, 0, -1, images_bosslavasplashright2_2905_0_0, 6};
static Animation anim_bosslavasplashright2_2905_0 = {&direction_bosslavasplashright2_2905_0_0, &direction_bosslavasplashright2_2905_0_0, &direction_bosslavasplashright2_2905_0_0, &direction_bosslavasplashright2_2905_0_0, &direction_bosslavasplashright2_2905_0_0, &direction_bosslavasplashright2_2905_0_0, &direction_bosslavasplashright2_2905_0_0, &direction_bosslavasplashright2_2905_0_0, &direction_bosslavasplashright2_2905_0_0, &direction_bosslavasplashright2_2905_0_0, &direction_bosslavasplashright2_2905_0_0, &direction_bosslavasplashright2_2905_0_0, &direction_bosslavasplashright2_2905_0_0, &direction_bosslavasplashright2_2905_0_0, &direction_bosslavasplashright2_2905_0_0, &direction_bosslavasplashright2_2905_0_0, NULL, &direction_bosslavasplashright2_2905_0_0, &direction_bosslavasplashright2_2905_0_0, &direction_bosslavasplashright2_2905_0_0, &direction_bosslavasplashright2_2905_0_0, &direction_bosslavasplashright2_2905_0_0, &direction_bosslavasplashright2_2905_0_0, &direction_bosslavasplashright2_2905_0_0, &direction_bosslavasplashright2_2905_0_0, &direction_bosslavasplashright2_2905_0_0, &direction_bosslavasplashright2_2905_0_0, &direction_bosslavasplashright2_2905_0_0, &direction_bosslavasplashright2_2905_0_0, &direction_bosslavasplashright2_2905_0_0, &direction_bosslavasplashright2_2905_0_0, &direction_bosslavasplashright2_2905_0_0};
static Animation * anim_array_bosslavasplashright2_2905[1] = {&anim_bosslavasplashright2_2905_0};
static Animations anim_bosslavasplashright2_2905 = {1, &anim_array_bosslavasplashright2_2905[0]};
static bool anim_bosslavasplashright2_2905_initialized;
class BossLavaSplashRight2_2905 : public Active
{
public:
    BossLavaSplashRight2_2905(int x, int y) : Active(x, y, BossLavaSplashRight2_2905_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_LavaSplashRight 2", 22);
#endif
        set_visible(false);
        this->animations = &anim_bosslavasplashright2_2905;
        if (!anim_bosslavasplashright2_2905_initialized) {
            anim_bosslavasplashright2_2905_initialized = true;
            images_bosslavasplashright2_2905_0_0[0] = get_internal_image(12582);
            images_bosslavasplashright2_2905_0_0[1] = get_internal_image(12583);
            images_bosslavasplashright2_2905_0_0[2] = get_internal_image(12584);
            images_bosslavasplashright2_2905_0_0[3] = get_internal_image(12585);
            images_bosslavasplashright2_2905_0_0[4] = get_internal_image(12586);
            images_bosslavasplashright2_2905_0_0[5] = get_internal_image(12587);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bosslavasplashright2_2905(int x, int y)
{
    return new (Active::pool.create()) BossLavaSplashRight2_2905(x, y);
}
class LevelParallaxPiece0_2906 : public SystemBox
{
public:
    LevelParallaxPiece0_2906(int x, int y) : SystemBox(x, y, LevelParallaxPiece0_2906_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece0", 21);
#endif
        flags |= BACKGROUND;
        width = 400;
        height = 380;
        image = get_internal_image(460);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece0_2906(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece0_2906(x, y);
}
class LevelParallaxPiece1_2907 : public SystemBox
{
public:
    LevelParallaxPiece1_2907(int x, int y) : SystemBox(x, y, LevelParallaxPiece1_2907_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece1", 21);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 80;
        image = get_internal_image(277);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece1_2907(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece1_2907(x, y);
}
class LevelParallaxPiece2_2908 : public SystemBox
{
public:
    LevelParallaxPiece2_2908(int x, int y) : SystemBox(x, y, LevelParallaxPiece2_2908_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 2", 22);
#endif
        flags |= BACKGROUND;
        width = 480;
        height = 180;
        image = get_internal_image(13670);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece2_2908(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece2_2908(x, y);
}
class LevelParallaxPiece5_2909 : public SystemBox
{
public:
    LevelParallaxPiece5_2909(int x, int y) : SystemBox(x, y, LevelParallaxPiece5_2909_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 5", 22);
#endif
        flags |= BACKGROUND;
        width = 480;
        height = 104;
        image = get_internal_image(5677);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece5_2909(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece5_2909(x, y);
}
class LevelParallaxPiece6_2910 : public SystemBox
{
public:
    LevelParallaxPiece6_2910(int x, int y) : SystemBox(x, y, LevelParallaxPiece6_2910_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 6", 22);
#endif
        flags |= BACKGROUND;
        width = 480;
        height = 128;
        image = get_internal_image(13671);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece6_2910(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece6_2910(x, y);
}
static Image* images_enemysleepgas_2911_0_0[4];
static Direction direction_enemysleepgas_2911_0_0 = {0, 15, 15, 0, -1, images_enemysleepgas_2911_0_0, 4};
static Animation anim_enemysleepgas_2911_0 = {&direction_enemysleepgas_2911_0_0, &direction_enemysleepgas_2911_0_0, &direction_enemysleepgas_2911_0_0, &direction_enemysleepgas_2911_0_0, &direction_enemysleepgas_2911_0_0, &direction_enemysleepgas_2911_0_0, &direction_enemysleepgas_2911_0_0, &direction_enemysleepgas_2911_0_0, &direction_enemysleepgas_2911_0_0, &direction_enemysleepgas_2911_0_0, &direction_enemysleepgas_2911_0_0, &direction_enemysleepgas_2911_0_0, &direction_enemysleepgas_2911_0_0, &direction_enemysleepgas_2911_0_0, &direction_enemysleepgas_2911_0_0, &direction_enemysleepgas_2911_0_0, NULL, &direction_enemysleepgas_2911_0_0, &direction_enemysleepgas_2911_0_0, &direction_enemysleepgas_2911_0_0, &direction_enemysleepgas_2911_0_0, &direction_enemysleepgas_2911_0_0, &direction_enemysleepgas_2911_0_0, &direction_enemysleepgas_2911_0_0, &direction_enemysleepgas_2911_0_0, &direction_enemysleepgas_2911_0_0, &direction_enemysleepgas_2911_0_0, &direction_enemysleepgas_2911_0_0, &direction_enemysleepgas_2911_0_0, &direction_enemysleepgas_2911_0_0, &direction_enemysleepgas_2911_0_0, &direction_enemysleepgas_2911_0_0};
static Animation * anim_array_enemysleepgas_2911[1] = {&anim_enemysleepgas_2911_0};
static Animations anim_enemysleepgas_2911 = {1, &anim_array_enemysleepgas_2911[0]};
static bool anim_enemysleepgas_2911_initialized;
class EnemySleepGas_2911 : public Active
{
public:
    EnemySleepGas_2911(int x, int y) : Active(x, y, EnemySleepGas_2911_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_SleepGas", 14);
#endif
        this->animations = &anim_enemysleepgas_2911;
        if (!anim_enemysleepgas_2911_initialized) {
            anim_enemysleepgas_2911_initialized = true;
            images_enemysleepgas_2911_0_0[0] = get_internal_image(10658);
            images_enemysleepgas_2911_0_0[1] = get_internal_image(6637);
            images_enemysleepgas_2911_0_0[2] = get_internal_image(12617);
            images_enemysleepgas_2911_0_0[3] = get_internal_image(12619);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        blend_color = Color(255, 255, 255, 159);
        create_alterables();
        alterables->values.set(1, 4);
    }
};
FrameObject * create_enemysleepgas_2911(int x, int y)
{
    return new (Active::pool.create()) EnemySleepGas_2911(x, y);
}
