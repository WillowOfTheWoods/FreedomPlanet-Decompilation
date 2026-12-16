#include "objects.h"
#include "common.h"
#include "fonts.h"
#include "font.h"
#include "lists.h"

class AquaBrick29_806 : public Backdrop
{
public:
    AquaBrick29_806(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaBrick 29", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUABRICK_29
        manager.frame->back_instances[BACK_ID_AQUABRICK_29].push_back(this);
#endif
        image = get_internal_image(3528);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_aquabrick29_806(int x, int y)
{
    return new (Backdrop::pool.create()) AquaBrick29_806(x, y);
}
class AquaBrick31_807 : public Backdrop
{
public:
    AquaBrick31_807(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaBrick 31", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUABRICK_31
        manager.frame->back_instances[BACK_ID_AQUABRICK_31].push_back(this);
#endif
        image = get_internal_image(1828);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_aquabrick31_807(int x, int y)
{
    return new (Backdrop::pool.create()) AquaBrick31_807(x, y);
}
class AquaBrick34_808 : public Backdrop
{
public:
    AquaBrick34_808(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaBrick 34", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUABRICK_34
        manager.frame->back_instances[BACK_ID_AQUABRICK_34].push_back(this);
#endif
        image = get_internal_image(3898);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_aquabrick34_808(int x, int y)
{
    return new (Backdrop::pool.create()) AquaBrick34_808(x, y);
}
class AquaBrick12_809 : public Backdrop
{
public:
    AquaBrick12_809(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaBrick 12", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUABRICK_12
        manager.frame->back_instances[BACK_ID_AQUABRICK_12].push_back(this);
#endif
        image = get_internal_image(3626);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_aquabrick12_809(int x, int y)
{
    return new (Backdrop::pool.create()) AquaBrick12_809(x, y);
}
class AquaBrick33_810 : public Backdrop
{
public:
    AquaBrick33_810(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaBrick 33", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUABRICK_33
        manager.frame->back_instances[BACK_ID_AQUABRICK_33].push_back(this);
#endif
        image = get_internal_image(3849);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_aquabrick33_810(int x, int y)
{
    return new (Backdrop::pool.create()) AquaBrick33_810(x, y);
}
class SwitchBase_811 : public Backdrop
{
public:
    SwitchBase_811(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Switch_Base", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SWITCH_BASE
        manager.frame->back_instances[BACK_ID_SWITCH_BASE].push_back(this);
#endif
        image = get_internal_image(2404);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_switchbase_811(int x, int y)
{
    return new (Backdrop::pool.create()) SwitchBase_811(x, y);
}
class SignMillaBlock_812 : public Backdrop
{
public:
    SignMillaBlock_812(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Sign_MillaBlock", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SIGN_MILLABLOCK
        manager.frame->back_instances[BACK_ID_SIGN_MILLABLOCK].push_back(this);
#endif
        image = get_internal_image(4855);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_signmillablock_812(int x, int y)
{
    return new (Backdrop::pool.create()) SignMillaBlock_812(x, y);
}
class SewerPipe12_813 : public Backdrop
{
public:
    SewerPipe12_813(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SewerPipe 12", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SEWERPIPE_12
        manager.frame->back_instances[BACK_ID_SEWERPIPE_12].push_back(this);
#endif
        image = get_internal_image(8270);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_sewerpipe12_813(int x, int y)
{
    return new (Backdrop::pool.create()) SewerPipe12_813(x, y);
}
class SewerPipe13_814 : public Backdrop
{
public:
    SewerPipe13_814(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SewerPipe 13", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SEWERPIPE_13
        manager.frame->back_instances[BACK_ID_SEWERPIPE_13].push_back(this);
#endif
        image = get_internal_image(8383);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_sewerpipe13_814(int x, int y)
{
    return new (Backdrop::pool.create()) SewerPipe13_814(x, y);
}
class AquaLargePipe17_815 : public Backdrop
{
public:
    AquaLargePipe17_815(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaLargePipe 17", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUALARGEPIPE_17
        manager.frame->back_instances[BACK_ID_AQUALARGEPIPE_17].push_back(this);
#endif
        image = get_internal_image(3821);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_aqualargepipe17_815(int x, int y)
{
    return new (Backdrop::pool.create()) AquaLargePipe17_815(x, y);
}
class AquaLargePipe13_816 : public Backdrop
{
public:
    AquaLargePipe13_816(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaLargePipe 13", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUALARGEPIPE_13
        manager.frame->back_instances[BACK_ID_AQUALARGEPIPE_13].push_back(this);
#endif
        image = get_internal_image(4828);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_aqualargepipe13_816(int x, int y)
{
    return new (Backdrop::pool.create()) AquaLargePipe13_816(x, y);
}
class AquaLargePipe16_817 : public Backdrop
{
public:
    AquaLargePipe16_817(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaLargePipe 16", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUALARGEPIPE_16
        manager.frame->back_instances[BACK_ID_AQUALARGEPIPE_16].push_back(this);
#endif
        image = get_internal_image(3619);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_aqualargepipe16_817(int x, int y)
{
    return new (Backdrop::pool.create()) AquaLargePipe16_817(x, y);
}
class EdgeOverlay_818 : public Backdrop
{
public:
    EdgeOverlay_818(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Edge_Overlay", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_EDGE_OVERLAY
        manager.frame->back_instances[BACK_ID_EDGE_OVERLAY].push_back(this);
#endif
        image = get_internal_image(971);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
        blend_color = Color(255, 255, 255, 0);
    }
};
FrameObject * create_edgeoverlay_818(int x, int y)
{
    return new (Backdrop::pool.create()) EdgeOverlay_818(x, y);
}
static Image* images_gimmickrotatingpipe_819_0_0[1];
static Direction direction_gimmickrotatingpipe_819_0_0 = {0, 100, 100, 0, 1, images_gimmickrotatingpipe_819_0_0, 1};
static Animation anim_gimmickrotatingpipe_819_0 = {&direction_gimmickrotatingpipe_819_0_0, &direction_gimmickrotatingpipe_819_0_0, &direction_gimmickrotatingpipe_819_0_0, &direction_gimmickrotatingpipe_819_0_0, &direction_gimmickrotatingpipe_819_0_0, &direction_gimmickrotatingpipe_819_0_0, &direction_gimmickrotatingpipe_819_0_0, &direction_gimmickrotatingpipe_819_0_0, &direction_gimmickrotatingpipe_819_0_0, &direction_gimmickrotatingpipe_819_0_0, &direction_gimmickrotatingpipe_819_0_0, &direction_gimmickrotatingpipe_819_0_0, &direction_gimmickrotatingpipe_819_0_0, &direction_gimmickrotatingpipe_819_0_0, &direction_gimmickrotatingpipe_819_0_0, &direction_gimmickrotatingpipe_819_0_0, NULL, &direction_gimmickrotatingpipe_819_0_0, &direction_gimmickrotatingpipe_819_0_0, &direction_gimmickrotatingpipe_819_0_0, &direction_gimmickrotatingpipe_819_0_0, &direction_gimmickrotatingpipe_819_0_0, &direction_gimmickrotatingpipe_819_0_0, &direction_gimmickrotatingpipe_819_0_0, &direction_gimmickrotatingpipe_819_0_0, &direction_gimmickrotatingpipe_819_0_0, &direction_gimmickrotatingpipe_819_0_0, &direction_gimmickrotatingpipe_819_0_0, &direction_gimmickrotatingpipe_819_0_0, &direction_gimmickrotatingpipe_819_0_0, &direction_gimmickrotatingpipe_819_0_0, &direction_gimmickrotatingpipe_819_0_0};
static Animation * anim_array_gimmickrotatingpipe_819[1] = {&anim_gimmickrotatingpipe_819_0};
static Animations anim_gimmickrotatingpipe_819 = {1, &anim_array_gimmickrotatingpipe_819[0]};
static bool anim_gimmickrotatingpipe_819_initialized;
class GimmickRotatingPipe_819 : public Active
{
public:
    GimmickRotatingPipe_819(int x, int y) : Active(x, y, GimmickRotatingPipe_819_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Gimmick_RotatingPipe", 20);
#endif
        this->animations = &anim_gimmickrotatingpipe_819;
        if (!anim_gimmickrotatingpipe_819_initialized) {
            anim_gimmickrotatingpipe_819_initialized = true;
            images_gimmickrotatingpipe_819_0_0[0] = get_internal_image(1679);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(3, 1);
    }
};
FrameObject * create_gimmickrotatingpipe_819(int x, int y)
{
    return new (Active::pool.create()) GimmickRotatingPipe_819(x, y);
}
static Image* images_minibosschomper_820_0_0[1];
static Direction direction_minibosschomper_820_0_0 = {0, 50, 50, 0, 1, images_minibosschomper_820_0_0, 1};
static Animation anim_minibosschomper_820_0 = {&direction_minibosschomper_820_0_0, &direction_minibosschomper_820_0_0, &direction_minibosschomper_820_0_0, &direction_minibosschomper_820_0_0, &direction_minibosschomper_820_0_0, &direction_minibosschomper_820_0_0, &direction_minibosschomper_820_0_0, &direction_minibosschomper_820_0_0, &direction_minibosschomper_820_0_0, &direction_minibosschomper_820_0_0, &direction_minibosschomper_820_0_0, &direction_minibosschomper_820_0_0, &direction_minibosschomper_820_0_0, &direction_minibosschomper_820_0_0, &direction_minibosschomper_820_0_0, &direction_minibosschomper_820_0_0, NULL, &direction_minibosschomper_820_0_0, &direction_minibosschomper_820_0_0, &direction_minibosschomper_820_0_0, &direction_minibosschomper_820_0_0, &direction_minibosschomper_820_0_0, &direction_minibosschomper_820_0_0, &direction_minibosschomper_820_0_0, &direction_minibosschomper_820_0_0, &direction_minibosschomper_820_0_0, &direction_minibosschomper_820_0_0, &direction_minibosschomper_820_0_0, &direction_minibosschomper_820_0_0, &direction_minibosschomper_820_0_0, &direction_minibosschomper_820_0_0, &direction_minibosschomper_820_0_0};
static Image* images_minibosschomper_820_7_0[1];
static Direction direction_minibosschomper_820_7_0 = {0, 50, 50, 0, -1, images_minibosschomper_820_7_0, 1};
static Image* images_minibosschomper_820_7_1[1];
static Direction direction_minibosschomper_820_7_1 = {1, 50, 50, 0, -1, images_minibosschomper_820_7_1, 1};
static Animation anim_minibosschomper_820_7 = {&direction_minibosschomper_820_7_0, &direction_minibosschomper_820_7_1, &direction_minibosschomper_820_7_1, &direction_minibosschomper_820_7_1, &direction_minibosschomper_820_7_1, &direction_minibosschomper_820_7_1, &direction_minibosschomper_820_7_1, &direction_minibosschomper_820_7_1, &direction_minibosschomper_820_7_1, &direction_minibosschomper_820_7_1, &direction_minibosschomper_820_7_1, &direction_minibosschomper_820_7_1, &direction_minibosschomper_820_7_1, &direction_minibosschomper_820_7_1, &direction_minibosschomper_820_7_1, &direction_minibosschomper_820_7_1, &direction_minibosschomper_820_7_1, &direction_minibosschomper_820_7_0, &direction_minibosschomper_820_7_0, &direction_minibosschomper_820_7_0, &direction_minibosschomper_820_7_0, &direction_minibosschomper_820_7_0, &direction_minibosschomper_820_7_0, &direction_minibosschomper_820_7_0, &direction_minibosschomper_820_7_0, &direction_minibosschomper_820_7_0, &direction_minibosschomper_820_7_0, &direction_minibosschomper_820_7_0, &direction_minibosschomper_820_7_0, &direction_minibosschomper_820_7_0, &direction_minibosschomper_820_7_0, &direction_minibosschomper_820_7_0};
static Animation * anim_array_minibosschomper_820[8] = {&anim_minibosschomper_820_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_minibosschomper_820_7};
static Animations anim_minibosschomper_820 = {8, &anim_array_minibosschomper_820[0]};
static bool anim_minibosschomper_820_initialized;
class MinibossChomper_820 : public Active
{
public:
    MinibossChomper_820(int x, int y) : Active(x, y, MinibossChomper_820_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Miniboss_Chomper", 16);
#endif
        this->animations = &anim_minibosschomper_820;
        if (!anim_minibosschomper_820_initialized) {
            anim_minibosschomper_820_initialized = true;
            images_minibosschomper_820_0_0[0] = get_internal_image(2302);
            images_minibosschomper_820_7_0[0] = get_internal_image(2365);
            images_minibosschomper_820_7_1[0] = get_internal_image(2345);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 30);
        alterables->values.set(8, -60);
        alterables->values.set(11, -1);
        alterables->values.set(12, 120);
    }
};
FrameObject * create_minibosschomper_820(int x, int y)
{
    return new (Active::pool.create()) MinibossChomper_820(x, y);
}
static Image* images_switchmillablock_821_0_0[1];
static Direction direction_switchmillablock_821_0_0 = {0, 50, 50, 0, 1, images_switchmillablock_821_0_0, 1};
static Animation anim_switchmillablock_821_0 = {&direction_switchmillablock_821_0_0, &direction_switchmillablock_821_0_0, &direction_switchmillablock_821_0_0, &direction_switchmillablock_821_0_0, &direction_switchmillablock_821_0_0, &direction_switchmillablock_821_0_0, &direction_switchmillablock_821_0_0, &direction_switchmillablock_821_0_0, &direction_switchmillablock_821_0_0, &direction_switchmillablock_821_0_0, &direction_switchmillablock_821_0_0, &direction_switchmillablock_821_0_0, &direction_switchmillablock_821_0_0, &direction_switchmillablock_821_0_0, &direction_switchmillablock_821_0_0, &direction_switchmillablock_821_0_0, NULL, &direction_switchmillablock_821_0_0, &direction_switchmillablock_821_0_0, &direction_switchmillablock_821_0_0, &direction_switchmillablock_821_0_0, &direction_switchmillablock_821_0_0, &direction_switchmillablock_821_0_0, &direction_switchmillablock_821_0_0, &direction_switchmillablock_821_0_0, &direction_switchmillablock_821_0_0, &direction_switchmillablock_821_0_0, &direction_switchmillablock_821_0_0, &direction_switchmillablock_821_0_0, &direction_switchmillablock_821_0_0, &direction_switchmillablock_821_0_0, &direction_switchmillablock_821_0_0};
static Animation * anim_array_switchmillablock_821[1] = {&anim_switchmillablock_821_0};
static Animations anim_switchmillablock_821 = {1, &anim_array_switchmillablock_821[0]};
static bool anim_switchmillablock_821_initialized;
class SwitchMillaBlock_821 : public Active
{
public:
    SwitchMillaBlock_821(int x, int y) : Active(x, y, SwitchMillaBlock_821_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Switch_MillaBlock", 17);
#endif
        this->animations = &anim_switchmillablock_821;
        if (!anim_switchmillablock_821_initialized) {
            anim_switchmillablock_821_initialized = true;
            images_switchmillablock_821_0_0[0] = get_internal_image(529);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_switchmillablock_821(int x, int y)
{
    return new (Active::pool.create()) SwitchMillaBlock_821(x, y);
}
static Image* images_gimmickrotatingpipebase_822_0_0[1];
static Direction direction_gimmickrotatingpipebase_822_0_0 = {0, 50, 50, 0, 1, images_gimmickrotatingpipebase_822_0_0, 1};
static Animation anim_gimmickrotatingpipebase_822_0 = {&direction_gimmickrotatingpipebase_822_0_0, &direction_gimmickrotatingpipebase_822_0_0, &direction_gimmickrotatingpipebase_822_0_0, &direction_gimmickrotatingpipebase_822_0_0, &direction_gimmickrotatingpipebase_822_0_0, &direction_gimmickrotatingpipebase_822_0_0, &direction_gimmickrotatingpipebase_822_0_0, &direction_gimmickrotatingpipebase_822_0_0, &direction_gimmickrotatingpipebase_822_0_0, &direction_gimmickrotatingpipebase_822_0_0, &direction_gimmickrotatingpipebase_822_0_0, &direction_gimmickrotatingpipebase_822_0_0, &direction_gimmickrotatingpipebase_822_0_0, &direction_gimmickrotatingpipebase_822_0_0, &direction_gimmickrotatingpipebase_822_0_0, &direction_gimmickrotatingpipebase_822_0_0, NULL, &direction_gimmickrotatingpipebase_822_0_0, &direction_gimmickrotatingpipebase_822_0_0, &direction_gimmickrotatingpipebase_822_0_0, &direction_gimmickrotatingpipebase_822_0_0, &direction_gimmickrotatingpipebase_822_0_0, &direction_gimmickrotatingpipebase_822_0_0, &direction_gimmickrotatingpipebase_822_0_0, &direction_gimmickrotatingpipebase_822_0_0, &direction_gimmickrotatingpipebase_822_0_0, &direction_gimmickrotatingpipebase_822_0_0, &direction_gimmickrotatingpipebase_822_0_0, &direction_gimmickrotatingpipebase_822_0_0, &direction_gimmickrotatingpipebase_822_0_0, &direction_gimmickrotatingpipebase_822_0_0, &direction_gimmickrotatingpipebase_822_0_0};
static Animation * anim_array_gimmickrotatingpipebase_822[1] = {&anim_gimmickrotatingpipebase_822_0};
static Animations anim_gimmickrotatingpipebase_822 = {1, &anim_array_gimmickrotatingpipebase_822[0]};
static bool anim_gimmickrotatingpipebase_822_initialized;
class GimmickRotatingPipeBase_822 : public Active
{
public:
    GimmickRotatingPipeBase_822(int x, int y) : Active(x, y, GimmickRotatingPipeBase_822_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Gimmick_RotatingPipeBase", 24);
#endif
        this->animations = &anim_gimmickrotatingpipebase_822;
        if (!anim_gimmickrotatingpipebase_822_initialized) {
            anim_gimmickrotatingpipebase_822_initialized = true;
            images_gimmickrotatingpipebase_822_0_0[0] = get_internal_image(177);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickrotatingpipebase_822(int x, int y)
{
    return new (Active::pool.create()) GimmickRotatingPipeBase_822(x, y);
}
static Image* images_aquabrickplatform_823_0_0[1];
static Direction direction_aquabrickplatform_823_0_0 = {0, 50, 50, 0, 1, images_aquabrickplatform_823_0_0, 1};
static Animation anim_aquabrickplatform_823_0 = {&direction_aquabrickplatform_823_0_0, &direction_aquabrickplatform_823_0_0, &direction_aquabrickplatform_823_0_0, &direction_aquabrickplatform_823_0_0, &direction_aquabrickplatform_823_0_0, &direction_aquabrickplatform_823_0_0, &direction_aquabrickplatform_823_0_0, &direction_aquabrickplatform_823_0_0, &direction_aquabrickplatform_823_0_0, &direction_aquabrickplatform_823_0_0, &direction_aquabrickplatform_823_0_0, &direction_aquabrickplatform_823_0_0, &direction_aquabrickplatform_823_0_0, &direction_aquabrickplatform_823_0_0, &direction_aquabrickplatform_823_0_0, &direction_aquabrickplatform_823_0_0, NULL, &direction_aquabrickplatform_823_0_0, &direction_aquabrickplatform_823_0_0, &direction_aquabrickplatform_823_0_0, &direction_aquabrickplatform_823_0_0, &direction_aquabrickplatform_823_0_0, &direction_aquabrickplatform_823_0_0, &direction_aquabrickplatform_823_0_0, &direction_aquabrickplatform_823_0_0, &direction_aquabrickplatform_823_0_0, &direction_aquabrickplatform_823_0_0, &direction_aquabrickplatform_823_0_0, &direction_aquabrickplatform_823_0_0, &direction_aquabrickplatform_823_0_0, &direction_aquabrickplatform_823_0_0, &direction_aquabrickplatform_823_0_0};
static Animation * anim_array_aquabrickplatform_823[1] = {&anim_aquabrickplatform_823_0};
static Animations anim_aquabrickplatform_823 = {1, &anim_array_aquabrickplatform_823[0]};
static bool anim_aquabrickplatform_823_initialized;
class AquaBrickPlatform_823 : public Active
{
public:
    AquaBrickPlatform_823(int x, int y) : Active(x, y, AquaBrickPlatform_823_type)
    {
        // qualifiers: 15, 16
#ifndef NDEBUG
        name = std::string("AquaBrick Platform", 18);
#endif
        this->animations = &anim_aquabrickplatform_823;
        if (!anim_aquabrickplatform_823_initialized) {
            anim_aquabrickplatform_823_initialized = true;
            images_aquabrickplatform_823_0_0[0] = get_internal_image(4538);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_aquabrickplatform_823(int x, int y)
{
    return new (Active::pool.create()) AquaBrickPlatform_823(x, y);
}
static Image* images_bubblepatch_824_0_0[2];
static Direction direction_bubblepatch_824_0_0 = {0, 10, 10, 0, -1, images_bubblepatch_824_0_0, 2};
static Animation anim_bubblepatch_824_0 = {&direction_bubblepatch_824_0_0, &direction_bubblepatch_824_0_0, &direction_bubblepatch_824_0_0, &direction_bubblepatch_824_0_0, &direction_bubblepatch_824_0_0, &direction_bubblepatch_824_0_0, &direction_bubblepatch_824_0_0, &direction_bubblepatch_824_0_0, &direction_bubblepatch_824_0_0, &direction_bubblepatch_824_0_0, &direction_bubblepatch_824_0_0, &direction_bubblepatch_824_0_0, &direction_bubblepatch_824_0_0, &direction_bubblepatch_824_0_0, &direction_bubblepatch_824_0_0, &direction_bubblepatch_824_0_0, NULL, &direction_bubblepatch_824_0_0, &direction_bubblepatch_824_0_0, &direction_bubblepatch_824_0_0, &direction_bubblepatch_824_0_0, &direction_bubblepatch_824_0_0, &direction_bubblepatch_824_0_0, &direction_bubblepatch_824_0_0, &direction_bubblepatch_824_0_0, &direction_bubblepatch_824_0_0, &direction_bubblepatch_824_0_0, &direction_bubblepatch_824_0_0, &direction_bubblepatch_824_0_0, &direction_bubblepatch_824_0_0, &direction_bubblepatch_824_0_0, &direction_bubblepatch_824_0_0};
static Image* images_bubblepatch_824_7_0[6];
static Direction direction_bubblepatch_824_7_0 = {0, 50, 50, 4, -1, images_bubblepatch_824_7_0, 6};
static Animation anim_bubblepatch_824_7 = {&direction_bubblepatch_824_7_0, &direction_bubblepatch_824_7_0, &direction_bubblepatch_824_7_0, &direction_bubblepatch_824_7_0, &direction_bubblepatch_824_7_0, &direction_bubblepatch_824_7_0, &direction_bubblepatch_824_7_0, &direction_bubblepatch_824_7_0, &direction_bubblepatch_824_7_0, &direction_bubblepatch_824_7_0, &direction_bubblepatch_824_7_0, &direction_bubblepatch_824_7_0, &direction_bubblepatch_824_7_0, &direction_bubblepatch_824_7_0, &direction_bubblepatch_824_7_0, &direction_bubblepatch_824_7_0, NULL, &direction_bubblepatch_824_7_0, &direction_bubblepatch_824_7_0, &direction_bubblepatch_824_7_0, &direction_bubblepatch_824_7_0, &direction_bubblepatch_824_7_0, &direction_bubblepatch_824_7_0, &direction_bubblepatch_824_7_0, &direction_bubblepatch_824_7_0, &direction_bubblepatch_824_7_0, &direction_bubblepatch_824_7_0, &direction_bubblepatch_824_7_0, &direction_bubblepatch_824_7_0, &direction_bubblepatch_824_7_0, &direction_bubblepatch_824_7_0, &direction_bubblepatch_824_7_0};
static Image* images_bubblepatch_824_8_0[6];
static Direction direction_bubblepatch_824_8_0 = {0, 50, 50, 4, 1, images_bubblepatch_824_8_0, 6};
static Animation anim_bubblepatch_824_8 = {&direction_bubblepatch_824_8_0, &direction_bubblepatch_824_8_0, &direction_bubblepatch_824_8_0, &direction_bubblepatch_824_8_0, &direction_bubblepatch_824_8_0, &direction_bubblepatch_824_8_0, &direction_bubblepatch_824_8_0, &direction_bubblepatch_824_8_0, &direction_bubblepatch_824_8_0, &direction_bubblepatch_824_8_0, &direction_bubblepatch_824_8_0, &direction_bubblepatch_824_8_0, &direction_bubblepatch_824_8_0, &direction_bubblepatch_824_8_0, &direction_bubblepatch_824_8_0, &direction_bubblepatch_824_8_0, NULL, &direction_bubblepatch_824_8_0, &direction_bubblepatch_824_8_0, &direction_bubblepatch_824_8_0, &direction_bubblepatch_824_8_0, &direction_bubblepatch_824_8_0, &direction_bubblepatch_824_8_0, &direction_bubblepatch_824_8_0, &direction_bubblepatch_824_8_0, &direction_bubblepatch_824_8_0, &direction_bubblepatch_824_8_0, &direction_bubblepatch_824_8_0, &direction_bubblepatch_824_8_0, &direction_bubblepatch_824_8_0, &direction_bubblepatch_824_8_0, &direction_bubblepatch_824_8_0};
static Animation * anim_array_bubblepatch_824[9] = {&anim_bubblepatch_824_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bubblepatch_824_7, &anim_bubblepatch_824_8};
static Animations anim_bubblepatch_824 = {9, &anim_array_bubblepatch_824[0]};
static bool anim_bubblepatch_824_initialized;
class BubblePatch_824 : public Active
{
public:
    BubblePatch_824(int x, int y) : Active(x, y, BubblePatch_824_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Bubble Patch", 12);
#endif
        this->animations = &anim_bubblepatch_824;
        if (!anim_bubblepatch_824_initialized) {
            anim_bubblepatch_824_initialized = true;
            images_bubblepatch_824_0_0[0] = get_internal_image(4967);
            images_bubblepatch_824_0_0[1] = get_internal_image(4968);
            images_bubblepatch_824_7_0[0] = get_internal_image(1035);
            images_bubblepatch_824_7_0[1] = get_internal_image(4957);
            images_bubblepatch_824_7_0[2] = get_internal_image(299);
            images_bubblepatch_824_7_0[3] = get_internal_image(91);
            images_bubblepatch_824_7_0[4] = get_internal_image(235);
            images_bubblepatch_824_7_0[5] = get_internal_image(200);
            images_bubblepatch_824_8_0[0] = get_internal_image(200);
            images_bubblepatch_824_8_0[1] = get_internal_image(235);
            images_bubblepatch_824_8_0[2] = get_internal_image(91);
            images_bubblepatch_824_8_0[3] = get_internal_image(299);
            images_bubblepatch_824_8_0[4] = get_internal_image(4957);
            images_bubblepatch_824_8_0[5] = get_internal_image(1035);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        set_direction(24);
        create_alterables();
    }
};
FrameObject * create_bubblepatch_824(int x, int y)
{
    return new (Active::pool.create()) BubblePatch_824(x, y);
}
static Image* images_objectspinningbeam_825_0_0[1];
static Direction direction_objectspinningbeam_825_0_0 = {0, 50, 50, 0, 1, images_objectspinningbeam_825_0_0, 1};
static Animation anim_objectspinningbeam_825_0 = {&direction_objectspinningbeam_825_0_0, &direction_objectspinningbeam_825_0_0, &direction_objectspinningbeam_825_0_0, &direction_objectspinningbeam_825_0_0, &direction_objectspinningbeam_825_0_0, &direction_objectspinningbeam_825_0_0, &direction_objectspinningbeam_825_0_0, &direction_objectspinningbeam_825_0_0, &direction_objectspinningbeam_825_0_0, &direction_objectspinningbeam_825_0_0, &direction_objectspinningbeam_825_0_0, &direction_objectspinningbeam_825_0_0, &direction_objectspinningbeam_825_0_0, &direction_objectspinningbeam_825_0_0, &direction_objectspinningbeam_825_0_0, &direction_objectspinningbeam_825_0_0, NULL, &direction_objectspinningbeam_825_0_0, &direction_objectspinningbeam_825_0_0, &direction_objectspinningbeam_825_0_0, &direction_objectspinningbeam_825_0_0, &direction_objectspinningbeam_825_0_0, &direction_objectspinningbeam_825_0_0, &direction_objectspinningbeam_825_0_0, &direction_objectspinningbeam_825_0_0, &direction_objectspinningbeam_825_0_0, &direction_objectspinningbeam_825_0_0, &direction_objectspinningbeam_825_0_0, &direction_objectspinningbeam_825_0_0, &direction_objectspinningbeam_825_0_0, &direction_objectspinningbeam_825_0_0, &direction_objectspinningbeam_825_0_0};
static Animation * anim_array_objectspinningbeam_825[1] = {&anim_objectspinningbeam_825_0};
static Animations anim_objectspinningbeam_825 = {1, &anim_array_objectspinningbeam_825[0]};
static bool anim_objectspinningbeam_825_initialized;
class ObjectSpinningBeam_825 : public Active
{
public:
    ObjectSpinningBeam_825(int x, int y) : Active(x, y, ObjectSpinningBeam_825_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Object_SpinningBeam", 19);
#endif
        this->animations = &anim_objectspinningbeam_825;
        if (!anim_objectspinningbeam_825_initialized) {
            anim_objectspinningbeam_825_initialized = true;
            images_objectspinningbeam_825_0_0[0] = get_internal_image(4862);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_objectspinningbeam_825(int x, int y)
{
    return new (Active::pool.create()) ObjectSpinningBeam_825(x, y);
}
static Image* images_levellayer1loop03_826_0_0[1];
static Direction direction_levellayer1loop03_826_0_0 = {0, 50, 50, 0, 1, images_levellayer1loop03_826_0_0, 1};
static Animation anim_levellayer1loop03_826_0 = {&direction_levellayer1loop03_826_0_0, &direction_levellayer1loop03_826_0_0, &direction_levellayer1loop03_826_0_0, &direction_levellayer1loop03_826_0_0, &direction_levellayer1loop03_826_0_0, &direction_levellayer1loop03_826_0_0, &direction_levellayer1loop03_826_0_0, &direction_levellayer1loop03_826_0_0, &direction_levellayer1loop03_826_0_0, &direction_levellayer1loop03_826_0_0, &direction_levellayer1loop03_826_0_0, &direction_levellayer1loop03_826_0_0, &direction_levellayer1loop03_826_0_0, &direction_levellayer1loop03_826_0_0, &direction_levellayer1loop03_826_0_0, &direction_levellayer1loop03_826_0_0, NULL, &direction_levellayer1loop03_826_0_0, &direction_levellayer1loop03_826_0_0, &direction_levellayer1loop03_826_0_0, &direction_levellayer1loop03_826_0_0, &direction_levellayer1loop03_826_0_0, &direction_levellayer1loop03_826_0_0, &direction_levellayer1loop03_826_0_0, &direction_levellayer1loop03_826_0_0, &direction_levellayer1loop03_826_0_0, &direction_levellayer1loop03_826_0_0, &direction_levellayer1loop03_826_0_0, &direction_levellayer1loop03_826_0_0, &direction_levellayer1loop03_826_0_0, &direction_levellayer1loop03_826_0_0, &direction_levellayer1loop03_826_0_0};
static Animation * anim_array_levellayer1loop03_826[1] = {&anim_levellayer1loop03_826_0};
static Animations anim_levellayer1loop03_826 = {1, &anim_array_levellayer1loop03_826[0]};
static bool anim_levellayer1loop03_826_initialized;
class LevelLayer1Loop03_826 : public Active
{
public:
    LevelLayer1Loop03_826(int x, int y) : Active(x, y, LevelLayer1Loop03_826_type)
    {
        // qualifiers: 14, 18
#ifndef NDEBUG
        name = std::string("Level_Layer1_Loop03", 19);
#endif
        this->animations = &anim_levellayer1loop03_826;
        if (!anim_levellayer1loop03_826_initialized) {
            anim_levellayer1loop03_826_initialized = true;
            images_levellayer1loop03_826_0_0[0] = get_internal_image(4528);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_levellayer1loop03_826(int x, int y)
{
    return new (Active::pool.create()) LevelLayer1Loop03_826(x, y);
}
static Image* images_fishstatuefront_827_0_0[1];
static Direction direction_fishstatuefront_827_0_0 = {0, 50, 50, 0, 1, images_fishstatuefront_827_0_0, 1};
static Animation anim_fishstatuefront_827_0 = {&direction_fishstatuefront_827_0_0, &direction_fishstatuefront_827_0_0, &direction_fishstatuefront_827_0_0, &direction_fishstatuefront_827_0_0, &direction_fishstatuefront_827_0_0, &direction_fishstatuefront_827_0_0, &direction_fishstatuefront_827_0_0, &direction_fishstatuefront_827_0_0, &direction_fishstatuefront_827_0_0, &direction_fishstatuefront_827_0_0, &direction_fishstatuefront_827_0_0, &direction_fishstatuefront_827_0_0, &direction_fishstatuefront_827_0_0, &direction_fishstatuefront_827_0_0, &direction_fishstatuefront_827_0_0, &direction_fishstatuefront_827_0_0, NULL, &direction_fishstatuefront_827_0_0, &direction_fishstatuefront_827_0_0, &direction_fishstatuefront_827_0_0, &direction_fishstatuefront_827_0_0, &direction_fishstatuefront_827_0_0, &direction_fishstatuefront_827_0_0, &direction_fishstatuefront_827_0_0, &direction_fishstatuefront_827_0_0, &direction_fishstatuefront_827_0_0, &direction_fishstatuefront_827_0_0, &direction_fishstatuefront_827_0_0, &direction_fishstatuefront_827_0_0, &direction_fishstatuefront_827_0_0, &direction_fishstatuefront_827_0_0, &direction_fishstatuefront_827_0_0};
static Animation * anim_array_fishstatuefront_827[1] = {&anim_fishstatuefront_827_0};
static Animations anim_fishstatuefront_827 = {1, &anim_array_fishstatuefront_827[0]};
static bool anim_fishstatuefront_827_initialized;
class FishStatueFront_827 : public Active
{
public:
    FishStatueFront_827(int x, int y) : Active(x, y, FishStatueFront_827_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("FishStatue_Front", 16);
#endif
        this->animations = &anim_fishstatuefront_827;
        if (!anim_fishstatuefront_827_initialized) {
            anim_fishstatuefront_827_initialized = true;
            images_fishstatuefront_827_0_0[0] = get_internal_image(53);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_fishstatuefront_827(int x, int y)
{
    return new (Active::pool.create()) FishStatueFront_827(x, y);
}
static Image* images_minibosschompertail_828_0_0[1];
static Direction direction_minibosschompertail_828_0_0 = {0, 50, 50, 0, 1, images_minibosschompertail_828_0_0, 1};
static Animation anim_minibosschompertail_828_0 = {&direction_minibosschompertail_828_0_0, &direction_minibosschompertail_828_0_0, &direction_minibosschompertail_828_0_0, &direction_minibosschompertail_828_0_0, &direction_minibosschompertail_828_0_0, &direction_minibosschompertail_828_0_0, &direction_minibosschompertail_828_0_0, &direction_minibosschompertail_828_0_0, &direction_minibosschompertail_828_0_0, &direction_minibosschompertail_828_0_0, &direction_minibosschompertail_828_0_0, &direction_minibosschompertail_828_0_0, &direction_minibosschompertail_828_0_0, &direction_minibosschompertail_828_0_0, &direction_minibosschompertail_828_0_0, &direction_minibosschompertail_828_0_0, NULL, &direction_minibosschompertail_828_0_0, &direction_minibosschompertail_828_0_0, &direction_minibosschompertail_828_0_0, &direction_minibosschompertail_828_0_0, &direction_minibosschompertail_828_0_0, &direction_minibosschompertail_828_0_0, &direction_minibosschompertail_828_0_0, &direction_minibosschompertail_828_0_0, &direction_minibosschompertail_828_0_0, &direction_minibosschompertail_828_0_0, &direction_minibosschompertail_828_0_0, &direction_minibosschompertail_828_0_0, &direction_minibosschompertail_828_0_0, &direction_minibosschompertail_828_0_0, &direction_minibosschompertail_828_0_0};
static Animation * anim_array_minibosschompertail_828[1] = {&anim_minibosschompertail_828_0};
static Animations anim_minibosschompertail_828 = {1, &anim_array_minibosschompertail_828[0]};
static bool anim_minibosschompertail_828_initialized;
class MinibossChomperTail_828 : public Active
{
public:
    MinibossChomperTail_828(int x, int y) : Active(x, y, MinibossChomperTail_828_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Miniboss_ChomperTail", 20);
#endif
        this->animations = &anim_minibosschompertail_828;
        if (!anim_minibosschompertail_828_initialized) {
            anim_minibosschompertail_828_initialized = true;
            images_minibosschompertail_828_0_0[0] = get_internal_image(2442);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_minibosschompertail_828(int x, int y)
{
    return new (Active::pool.create()) MinibossChomperTail_828(x, y);
}
static Image* images_minibosschomperball_829_0_0[1];
static Direction direction_minibosschomperball_829_0_0 = {0, 50, 50, 0, 1, images_minibosschomperball_829_0_0, 1};
static Animation anim_minibosschomperball_829_0 = {&direction_minibosschomperball_829_0_0, &direction_minibosschomperball_829_0_0, &direction_minibosschomperball_829_0_0, &direction_minibosschomperball_829_0_0, &direction_minibosschomperball_829_0_0, &direction_minibosschomperball_829_0_0, &direction_minibosschomperball_829_0_0, &direction_minibosschomperball_829_0_0, &direction_minibosschomperball_829_0_0, &direction_minibosschomperball_829_0_0, &direction_minibosschomperball_829_0_0, &direction_minibosschomperball_829_0_0, &direction_minibosschomperball_829_0_0, &direction_minibosschomperball_829_0_0, &direction_minibosschomperball_829_0_0, &direction_minibosschomperball_829_0_0, NULL, &direction_minibosschomperball_829_0_0, &direction_minibosschomperball_829_0_0, &direction_minibosschomperball_829_0_0, &direction_minibosschomperball_829_0_0, &direction_minibosschomperball_829_0_0, &direction_minibosschomperball_829_0_0, &direction_minibosschomperball_829_0_0, &direction_minibosschomperball_829_0_0, &direction_minibosschomperball_829_0_0, &direction_minibosschomperball_829_0_0, &direction_minibosschomperball_829_0_0, &direction_minibosschomperball_829_0_0, &direction_minibosschomperball_829_0_0, &direction_minibosschomperball_829_0_0, &direction_minibosschomperball_829_0_0};
static Animation * anim_array_minibosschomperball_829[1] = {&anim_minibosschomperball_829_0};
static Animations anim_minibosschomperball_829 = {1, &anim_array_minibosschomperball_829[0]};
static bool anim_minibosschomperball_829_initialized;
class MinibossChomperBall_829 : public Active
{
public:
    MinibossChomperBall_829(int x, int y) : Active(x, y, MinibossChomperBall_829_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Miniboss_ChomperBall", 20);
#endif
        this->animations = &anim_minibosschomperball_829;
        if (!anim_minibosschomperball_829_initialized) {
            anim_minibosschomperball_829_initialized = true;
            images_minibosschomperball_829_0_0[0] = get_internal_image(2377);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 99);
        alterables->values.set(8, 8);
    }
};
FrameObject * create_minibosschomperball_829(int x, int y)
{
    return new (Active::pool.create()) MinibossChomperBall_829(x, y);
}
static Image* images_minibosschompermouth_830_0_0[4];
static Direction direction_minibosschompermouth_830_0_0 = {0, 25, 25, 3, -1, images_minibosschompermouth_830_0_0, 4};
static Image* images_minibosschompermouth_830_0_1[4];
static Direction direction_minibosschompermouth_830_0_1 = {1, 25, 25, 3, -1, images_minibosschompermouth_830_0_1, 4};
static Animation anim_minibosschompermouth_830_0 = {&direction_minibosschompermouth_830_0_0, &direction_minibosschompermouth_830_0_1, &direction_minibosschompermouth_830_0_1, &direction_minibosschompermouth_830_0_1, &direction_minibosschompermouth_830_0_1, &direction_minibosschompermouth_830_0_1, &direction_minibosschompermouth_830_0_1, &direction_minibosschompermouth_830_0_1, &direction_minibosschompermouth_830_0_1, &direction_minibosschompermouth_830_0_1, &direction_minibosschompermouth_830_0_1, &direction_minibosschompermouth_830_0_1, &direction_minibosschompermouth_830_0_1, &direction_minibosschompermouth_830_0_1, &direction_minibosschompermouth_830_0_1, &direction_minibosschompermouth_830_0_1, &direction_minibosschompermouth_830_0_1, &direction_minibosschompermouth_830_0_0, &direction_minibosschompermouth_830_0_0, &direction_minibosschompermouth_830_0_0, &direction_minibosschompermouth_830_0_0, &direction_minibosschompermouth_830_0_0, &direction_minibosschompermouth_830_0_0, &direction_minibosschompermouth_830_0_0, &direction_minibosschompermouth_830_0_0, &direction_minibosschompermouth_830_0_0, &direction_minibosschompermouth_830_0_0, &direction_minibosschompermouth_830_0_0, &direction_minibosschompermouth_830_0_0, &direction_minibosschompermouth_830_0_0, &direction_minibosschompermouth_830_0_0, &direction_minibosschompermouth_830_0_0};
static Image* images_minibosschompermouth_830_10_0[4];
static Direction direction_minibosschompermouth_830_10_0 = {0, 25, 25, 3, -1, images_minibosschompermouth_830_10_0, 4};
static Image* images_minibosschompermouth_830_10_1[4];
static Direction direction_minibosschompermouth_830_10_1 = {1, 25, 25, 3, -1, images_minibosschompermouth_830_10_1, 4};
static Animation anim_minibosschompermouth_830_10 = {&direction_minibosschompermouth_830_10_0, &direction_minibosschompermouth_830_10_1, &direction_minibosschompermouth_830_10_1, &direction_minibosschompermouth_830_10_1, &direction_minibosschompermouth_830_10_1, &direction_minibosschompermouth_830_10_1, &direction_minibosschompermouth_830_10_1, &direction_minibosschompermouth_830_10_1, &direction_minibosschompermouth_830_10_1, &direction_minibosschompermouth_830_10_1, &direction_minibosschompermouth_830_10_1, &direction_minibosschompermouth_830_10_1, &direction_minibosschompermouth_830_10_1, &direction_minibosschompermouth_830_10_1, &direction_minibosschompermouth_830_10_1, &direction_minibosschompermouth_830_10_1, &direction_minibosschompermouth_830_10_1, &direction_minibosschompermouth_830_10_0, &direction_minibosschompermouth_830_10_0, &direction_minibosschompermouth_830_10_0, &direction_minibosschompermouth_830_10_0, &direction_minibosschompermouth_830_10_0, &direction_minibosschompermouth_830_10_0, &direction_minibosschompermouth_830_10_0, &direction_minibosschompermouth_830_10_0, &direction_minibosschompermouth_830_10_0, &direction_minibosschompermouth_830_10_0, &direction_minibosschompermouth_830_10_0, &direction_minibosschompermouth_830_10_0, &direction_minibosschompermouth_830_10_0, &direction_minibosschompermouth_830_10_0, &direction_minibosschompermouth_830_10_0};
static Animation * anim_array_minibosschompermouth_830[11] = {&anim_minibosschompermouth_830_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_minibosschompermouth_830_10};
static Animations anim_minibosschompermouth_830 = {11, &anim_array_minibosschompermouth_830[0]};
static bool anim_minibosschompermouth_830_initialized;
class MinibossChomperMouth_830 : public Active
{
public:
    MinibossChomperMouth_830(int x, int y) : Active(x, y, MinibossChomperMouth_830_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Miniboss_ChomperMouth", 21);
#endif
        this->animations = &anim_minibosschompermouth_830;
        if (!anim_minibosschompermouth_830_initialized) {
            anim_minibosschompermouth_830_initialized = true;
            images_minibosschompermouth_830_0_0[0] = get_internal_image(2390);
            images_minibosschompermouth_830_0_0[1] = get_internal_image(2400);
            images_minibosschompermouth_830_0_0[2] = get_internal_image(2396);
            images_minibosschompermouth_830_0_0[3] = get_internal_image(2401);
            images_minibosschompermouth_830_0_1[0] = get_internal_image(2382);
            images_minibosschompermouth_830_0_1[1] = get_internal_image(2430);
            images_minibosschompermouth_830_0_1[2] = get_internal_image(2436);
            images_minibosschompermouth_830_0_1[3] = get_internal_image(2445);
            images_minibosschompermouth_830_10_0[0] = get_internal_image(2401);
            images_minibosschompermouth_830_10_0[1] = get_internal_image(2396);
            images_minibosschompermouth_830_10_0[2] = get_internal_image(2400);
            images_minibosschompermouth_830_10_0[3] = get_internal_image(2390);
            images_minibosschompermouth_830_10_1[0] = get_internal_image(2445);
            images_minibosschompermouth_830_10_1[1] = get_internal_image(2436);
            images_minibosschompermouth_830_10_1[2] = get_internal_image(2430);
            images_minibosschompermouth_830_10_1[3] = get_internal_image(2382);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_minibosschompermouth_830(int x, int y)
{
    return new (Active::pool.create()) MinibossChomperMouth_830(x, y);
}
static Image* images_breakableaquabrick2_831_0_0[1];
static Direction direction_breakableaquabrick2_831_0_0 = {0, 50, 50, 0, 1, images_breakableaquabrick2_831_0_0, 1};
static Animation anim_breakableaquabrick2_831_0 = {&direction_breakableaquabrick2_831_0_0, &direction_breakableaquabrick2_831_0_0, &direction_breakableaquabrick2_831_0_0, &direction_breakableaquabrick2_831_0_0, &direction_breakableaquabrick2_831_0_0, &direction_breakableaquabrick2_831_0_0, &direction_breakableaquabrick2_831_0_0, &direction_breakableaquabrick2_831_0_0, &direction_breakableaquabrick2_831_0_0, &direction_breakableaquabrick2_831_0_0, &direction_breakableaquabrick2_831_0_0, &direction_breakableaquabrick2_831_0_0, &direction_breakableaquabrick2_831_0_0, &direction_breakableaquabrick2_831_0_0, &direction_breakableaquabrick2_831_0_0, &direction_breakableaquabrick2_831_0_0, NULL, &direction_breakableaquabrick2_831_0_0, &direction_breakableaquabrick2_831_0_0, &direction_breakableaquabrick2_831_0_0, &direction_breakableaquabrick2_831_0_0, &direction_breakableaquabrick2_831_0_0, &direction_breakableaquabrick2_831_0_0, &direction_breakableaquabrick2_831_0_0, &direction_breakableaquabrick2_831_0_0, &direction_breakableaquabrick2_831_0_0, &direction_breakableaquabrick2_831_0_0, &direction_breakableaquabrick2_831_0_0, &direction_breakableaquabrick2_831_0_0, &direction_breakableaquabrick2_831_0_0, &direction_breakableaquabrick2_831_0_0, &direction_breakableaquabrick2_831_0_0};
static Animation * anim_array_breakableaquabrick2_831[1] = {&anim_breakableaquabrick2_831_0};
static Animations anim_breakableaquabrick2_831 = {1, &anim_array_breakableaquabrick2_831[0]};
static bool anim_breakableaquabrick2_831_initialized;
class BreakableAquaBrick2_831 : public Active
{
public:
    BreakableAquaBrick2_831(int x, int y) : Active(x, y, BreakableAquaBrick2_831_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("BreakableAquaBrick 2", 20);
#endif
        this->animations = &anim_breakableaquabrick2_831;
        if (!anim_breakableaquabrick2_831_initialized) {
            anim_breakableaquabrick2_831_initialized = true;
            images_breakableaquabrick2_831_0_0[0] = get_internal_image(8511);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_breakableaquabrick2_831(int x, int y)
{
    return new (Active::pool.create()) BreakableAquaBrick2_831(x, y);
}
static Image* images_switchwallplate_832_0_0[1];
static Direction direction_switchwallplate_832_0_0 = {0, 50, 50, 0, 1, images_switchwallplate_832_0_0, 1};
static Animation anim_switchwallplate_832_0 = {&direction_switchwallplate_832_0_0, &direction_switchwallplate_832_0_0, &direction_switchwallplate_832_0_0, &direction_switchwallplate_832_0_0, &direction_switchwallplate_832_0_0, &direction_switchwallplate_832_0_0, &direction_switchwallplate_832_0_0, &direction_switchwallplate_832_0_0, &direction_switchwallplate_832_0_0, &direction_switchwallplate_832_0_0, &direction_switchwallplate_832_0_0, &direction_switchwallplate_832_0_0, &direction_switchwallplate_832_0_0, &direction_switchwallplate_832_0_0, &direction_switchwallplate_832_0_0, &direction_switchwallplate_832_0_0, NULL, &direction_switchwallplate_832_0_0, &direction_switchwallplate_832_0_0, &direction_switchwallplate_832_0_0, &direction_switchwallplate_832_0_0, &direction_switchwallplate_832_0_0, &direction_switchwallplate_832_0_0, &direction_switchwallplate_832_0_0, &direction_switchwallplate_832_0_0, &direction_switchwallplate_832_0_0, &direction_switchwallplate_832_0_0, &direction_switchwallplate_832_0_0, &direction_switchwallplate_832_0_0, &direction_switchwallplate_832_0_0, &direction_switchwallplate_832_0_0, &direction_switchwallplate_832_0_0};
static Animation * anim_array_switchwallplate_832[1] = {&anim_switchwallplate_832_0};
static Animations anim_switchwallplate_832 = {1, &anim_array_switchwallplate_832[0]};
static bool anim_switchwallplate_832_initialized;
class SwitchWallPlate_832 : public Active
{
public:
    SwitchWallPlate_832(int x, int y) : Active(x, y, SwitchWallPlate_832_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Switch_WallPlate", 16);
#endif
        this->animations = &anim_switchwallplate_832;
        if (!anim_switchwallplate_832_initialized) {
            anim_switchwallplate_832_initialized = true;
            images_switchwallplate_832_0_0[0] = get_internal_image(529);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_switchwallplate_832(int x, int y)
{
    return new (Active::pool.create()) SwitchWallPlate_832(x, y);
}
static Image* images_gimmickrotatingpipebase2_833_0_0[1];
static Direction direction_gimmickrotatingpipebase2_833_0_0 = {0, 50, 50, 0, 1, images_gimmickrotatingpipebase2_833_0_0, 1};
static Animation anim_gimmickrotatingpipebase2_833_0 = {&direction_gimmickrotatingpipebase2_833_0_0, &direction_gimmickrotatingpipebase2_833_0_0, &direction_gimmickrotatingpipebase2_833_0_0, &direction_gimmickrotatingpipebase2_833_0_0, &direction_gimmickrotatingpipebase2_833_0_0, &direction_gimmickrotatingpipebase2_833_0_0, &direction_gimmickrotatingpipebase2_833_0_0, &direction_gimmickrotatingpipebase2_833_0_0, &direction_gimmickrotatingpipebase2_833_0_0, &direction_gimmickrotatingpipebase2_833_0_0, &direction_gimmickrotatingpipebase2_833_0_0, &direction_gimmickrotatingpipebase2_833_0_0, &direction_gimmickrotatingpipebase2_833_0_0, &direction_gimmickrotatingpipebase2_833_0_0, &direction_gimmickrotatingpipebase2_833_0_0, &direction_gimmickrotatingpipebase2_833_0_0, NULL, &direction_gimmickrotatingpipebase2_833_0_0, &direction_gimmickrotatingpipebase2_833_0_0, &direction_gimmickrotatingpipebase2_833_0_0, &direction_gimmickrotatingpipebase2_833_0_0, &direction_gimmickrotatingpipebase2_833_0_0, &direction_gimmickrotatingpipebase2_833_0_0, &direction_gimmickrotatingpipebase2_833_0_0, &direction_gimmickrotatingpipebase2_833_0_0, &direction_gimmickrotatingpipebase2_833_0_0, &direction_gimmickrotatingpipebase2_833_0_0, &direction_gimmickrotatingpipebase2_833_0_0, &direction_gimmickrotatingpipebase2_833_0_0, &direction_gimmickrotatingpipebase2_833_0_0, &direction_gimmickrotatingpipebase2_833_0_0, &direction_gimmickrotatingpipebase2_833_0_0};
static Animation * anim_array_gimmickrotatingpipebase2_833[1] = {&anim_gimmickrotatingpipebase2_833_0};
static Animations anim_gimmickrotatingpipebase2_833 = {1, &anim_array_gimmickrotatingpipebase2_833[0]};
static bool anim_gimmickrotatingpipebase2_833_initialized;
class GimmickRotatingPipeBase2_833 : public Active
{
public:
    GimmickRotatingPipeBase2_833(int x, int y) : Active(x, y, GimmickRotatingPipeBase2_833_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_RotatingPipeBase 2", 26);
#endif
        this->animations = &anim_gimmickrotatingpipebase2_833;
        if (!anim_gimmickrotatingpipebase2_833_initialized) {
            anim_gimmickrotatingpipebase2_833_initialized = true;
            images_gimmickrotatingpipebase2_833_0_0[0] = get_internal_image(1096);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 270);
    }
};
FrameObject * create_gimmickrotatingpipebase2_833(int x, int y)
{
    return new (Active::pool.create()) GimmickRotatingPipeBase2_833(x, y);
}
static Image* images_enemygansekijr_834_0_0[1];
static Direction direction_enemygansekijr_834_0_0 = {0, 50, 50, 0, 1, images_enemygansekijr_834_0_0, 1};
static Image* images_enemygansekijr_834_0_16[1];
static Direction direction_enemygansekijr_834_0_16 = {16, 50, 50, 0, 1, images_enemygansekijr_834_0_16, 1};
static Animation anim_enemygansekijr_834_0 = {&direction_enemygansekijr_834_0_0, &direction_enemygansekijr_834_0_0, &direction_enemygansekijr_834_0_0, &direction_enemygansekijr_834_0_0, &direction_enemygansekijr_834_0_0, &direction_enemygansekijr_834_0_0, &direction_enemygansekijr_834_0_0, &direction_enemygansekijr_834_0_0, NULL, &direction_enemygansekijr_834_0_16, &direction_enemygansekijr_834_0_16, &direction_enemygansekijr_834_0_16, &direction_enemygansekijr_834_0_16, &direction_enemygansekijr_834_0_16, &direction_enemygansekijr_834_0_16, &direction_enemygansekijr_834_0_16, &direction_enemygansekijr_834_0_16, &direction_enemygansekijr_834_0_16, &direction_enemygansekijr_834_0_16, &direction_enemygansekijr_834_0_16, &direction_enemygansekijr_834_0_16, &direction_enemygansekijr_834_0_16, &direction_enemygansekijr_834_0_16, &direction_enemygansekijr_834_0_16, NULL, &direction_enemygansekijr_834_0_0, &direction_enemygansekijr_834_0_0, &direction_enemygansekijr_834_0_0, &direction_enemygansekijr_834_0_0, &direction_enemygansekijr_834_0_0, &direction_enemygansekijr_834_0_0, &direction_enemygansekijr_834_0_0};
static Image* images_enemygansekijr_834_1_0[4];
static Direction direction_enemygansekijr_834_1_0 = {0, 25, 25, 0, -1, images_enemygansekijr_834_1_0, 4};
static Image* images_enemygansekijr_834_1_16[4];
static Direction direction_enemygansekijr_834_1_16 = {16, 25, 25, 0, -1, images_enemygansekijr_834_1_16, 4};
static Animation anim_enemygansekijr_834_1 = {&direction_enemygansekijr_834_1_0, &direction_enemygansekijr_834_1_0, &direction_enemygansekijr_834_1_0, &direction_enemygansekijr_834_1_0, &direction_enemygansekijr_834_1_0, &direction_enemygansekijr_834_1_0, &direction_enemygansekijr_834_1_0, &direction_enemygansekijr_834_1_0, NULL, &direction_enemygansekijr_834_1_16, &direction_enemygansekijr_834_1_16, &direction_enemygansekijr_834_1_16, &direction_enemygansekijr_834_1_16, &direction_enemygansekijr_834_1_16, &direction_enemygansekijr_834_1_16, &direction_enemygansekijr_834_1_16, &direction_enemygansekijr_834_1_16, &direction_enemygansekijr_834_1_16, &direction_enemygansekijr_834_1_16, &direction_enemygansekijr_834_1_16, &direction_enemygansekijr_834_1_16, &direction_enemygansekijr_834_1_16, &direction_enemygansekijr_834_1_16, &direction_enemygansekijr_834_1_16, NULL, &direction_enemygansekijr_834_1_0, &direction_enemygansekijr_834_1_0, &direction_enemygansekijr_834_1_0, &direction_enemygansekijr_834_1_0, &direction_enemygansekijr_834_1_0, &direction_enemygansekijr_834_1_0, &direction_enemygansekijr_834_1_0};
static Image* images_enemygansekijr_834_8_0[1];
static Direction direction_enemygansekijr_834_8_0 = {0, 50, 50, 0, -1, images_enemygansekijr_834_8_0, 1};
static Image* images_enemygansekijr_834_8_16[1];
static Direction direction_enemygansekijr_834_8_16 = {16, 50, 50, 0, -1, images_enemygansekijr_834_8_16, 1};
static Animation anim_enemygansekijr_834_8 = {&direction_enemygansekijr_834_8_0, &direction_enemygansekijr_834_8_0, &direction_enemygansekijr_834_8_0, &direction_enemygansekijr_834_8_0, &direction_enemygansekijr_834_8_0, &direction_enemygansekijr_834_8_0, &direction_enemygansekijr_834_8_0, &direction_enemygansekijr_834_8_0, NULL, &direction_enemygansekijr_834_8_16, &direction_enemygansekijr_834_8_16, &direction_enemygansekijr_834_8_16, &direction_enemygansekijr_834_8_16, &direction_enemygansekijr_834_8_16, &direction_enemygansekijr_834_8_16, &direction_enemygansekijr_834_8_16, &direction_enemygansekijr_834_8_16, &direction_enemygansekijr_834_8_16, &direction_enemygansekijr_834_8_16, &direction_enemygansekijr_834_8_16, &direction_enemygansekijr_834_8_16, &direction_enemygansekijr_834_8_16, &direction_enemygansekijr_834_8_16, &direction_enemygansekijr_834_8_16, NULL, &direction_enemygansekijr_834_8_0, &direction_enemygansekijr_834_8_0, &direction_enemygansekijr_834_8_0, &direction_enemygansekijr_834_8_0, &direction_enemygansekijr_834_8_0, &direction_enemygansekijr_834_8_0, &direction_enemygansekijr_834_8_0};
static Image* images_enemygansekijr_834_10_0[6];
static Direction direction_enemygansekijr_834_10_0 = {0, 25, 25, 5, 1, images_enemygansekijr_834_10_0, 6};
static Image* images_enemygansekijr_834_10_16[6];
static Direction direction_enemygansekijr_834_10_16 = {16, 25, 25, 5, 1, images_enemygansekijr_834_10_16, 6};
static Animation anim_enemygansekijr_834_10 = {&direction_enemygansekijr_834_10_0, &direction_enemygansekijr_834_10_0, &direction_enemygansekijr_834_10_0, &direction_enemygansekijr_834_10_0, &direction_enemygansekijr_834_10_0, &direction_enemygansekijr_834_10_0, &direction_enemygansekijr_834_10_0, &direction_enemygansekijr_834_10_0, NULL, &direction_enemygansekijr_834_10_16, &direction_enemygansekijr_834_10_16, &direction_enemygansekijr_834_10_16, &direction_enemygansekijr_834_10_16, &direction_enemygansekijr_834_10_16, &direction_enemygansekijr_834_10_16, &direction_enemygansekijr_834_10_16, &direction_enemygansekijr_834_10_16, &direction_enemygansekijr_834_10_16, &direction_enemygansekijr_834_10_16, &direction_enemygansekijr_834_10_16, &direction_enemygansekijr_834_10_16, &direction_enemygansekijr_834_10_16, &direction_enemygansekijr_834_10_16, &direction_enemygansekijr_834_10_16, NULL, &direction_enemygansekijr_834_10_0, &direction_enemygansekijr_834_10_0, &direction_enemygansekijr_834_10_0, &direction_enemygansekijr_834_10_0, &direction_enemygansekijr_834_10_0, &direction_enemygansekijr_834_10_0, &direction_enemygansekijr_834_10_0};
static Image* images_enemygansekijr_834_11_0[7];
static Direction direction_enemygansekijr_834_11_0 = {0, 25, 25, 6, 6, images_enemygansekijr_834_11_0, 7};
static Image* images_enemygansekijr_834_11_16[7];
static Direction direction_enemygansekijr_834_11_16 = {16, 25, 25, 6, 6, images_enemygansekijr_834_11_16, 7};
static Animation anim_enemygansekijr_834_11 = {&direction_enemygansekijr_834_11_0, &direction_enemygansekijr_834_11_0, &direction_enemygansekijr_834_11_0, &direction_enemygansekijr_834_11_0, &direction_enemygansekijr_834_11_0, &direction_enemygansekijr_834_11_0, &direction_enemygansekijr_834_11_0, &direction_enemygansekijr_834_11_0, NULL, &direction_enemygansekijr_834_11_16, &direction_enemygansekijr_834_11_16, &direction_enemygansekijr_834_11_16, &direction_enemygansekijr_834_11_16, &direction_enemygansekijr_834_11_16, &direction_enemygansekijr_834_11_16, &direction_enemygansekijr_834_11_16, &direction_enemygansekijr_834_11_16, &direction_enemygansekijr_834_11_16, &direction_enemygansekijr_834_11_16, &direction_enemygansekijr_834_11_16, &direction_enemygansekijr_834_11_16, &direction_enemygansekijr_834_11_16, &direction_enemygansekijr_834_11_16, &direction_enemygansekijr_834_11_16, NULL, &direction_enemygansekijr_834_11_0, &direction_enemygansekijr_834_11_0, &direction_enemygansekijr_834_11_0, &direction_enemygansekijr_834_11_0, &direction_enemygansekijr_834_11_0, &direction_enemygansekijr_834_11_0, &direction_enemygansekijr_834_11_0};
static Animation * anim_array_enemygansekijr_834[12] = {&anim_enemygansekijr_834_0, &anim_enemygansekijr_834_1, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemygansekijr_834_8, NULL, &anim_enemygansekijr_834_10, &anim_enemygansekijr_834_11};
static Animations anim_enemygansekijr_834 = {12, &anim_array_enemygansekijr_834[0]};
static bool anim_enemygansekijr_834_initialized;
class EnemyGansekiJr_834 : public Active
{
public:
    EnemyGansekiJr_834(int x, int y) : Active(x, y, EnemyGansekiJr_834_type)
    {
        // qualifiers: 29, 97
#ifndef NDEBUG
        name = std::string("Enemy_GansekiJr", 15);
#endif
        this->animations = &anim_enemygansekijr_834;
        if (!anim_enemygansekijr_834_initialized) {
            anim_enemygansekijr_834_initialized = true;
            images_enemygansekijr_834_0_0[0] = get_internal_image(4998);
            images_enemygansekijr_834_0_16[0] = get_internal_image(5001);
            images_enemygansekijr_834_1_0[0] = get_internal_image(5003);
            images_enemygansekijr_834_1_0[1] = get_internal_image(4506);
            images_enemygansekijr_834_1_0[2] = get_internal_image(4507);
            images_enemygansekijr_834_1_0[3] = get_internal_image(4508);
            images_enemygansekijr_834_1_16[0] = get_internal_image(5012);
            images_enemygansekijr_834_1_16[1] = get_internal_image(4510);
            images_enemygansekijr_834_1_16[2] = get_internal_image(4511);
            images_enemygansekijr_834_1_16[3] = get_internal_image(4517);
            images_enemygansekijr_834_8_0[0] = get_internal_image(5003);
            images_enemygansekijr_834_8_16[0] = get_internal_image(5012);
            images_enemygansekijr_834_10_0[0] = get_internal_image(5009);
            images_enemygansekijr_834_10_0[1] = get_internal_image(5005);
            images_enemygansekijr_834_10_0[2] = get_internal_image(5007);
            images_enemygansekijr_834_10_0[3] = get_internal_image(4998);
            images_enemygansekijr_834_10_0[4] = get_internal_image(5007);
            images_enemygansekijr_834_10_0[5] = get_internal_image(4998);
            images_enemygansekijr_834_10_16[0] = get_internal_image(5011);
            images_enemygansekijr_834_10_16[1] = get_internal_image(5010);
            images_enemygansekijr_834_10_16[2] = get_internal_image(5000);
            images_enemygansekijr_834_10_16[3] = get_internal_image(5001);
            images_enemygansekijr_834_10_16[4] = get_internal_image(5000);
            images_enemygansekijr_834_10_16[5] = get_internal_image(5001);
            images_enemygansekijr_834_11_0[0] = get_internal_image(4998);
            images_enemygansekijr_834_11_0[1] = get_internal_image(5007);
            images_enemygansekijr_834_11_0[2] = get_internal_image(4998);
            images_enemygansekijr_834_11_0[3] = get_internal_image(5007);
            images_enemygansekijr_834_11_0[4] = get_internal_image(5005);
            images_enemygansekijr_834_11_0[5] = get_internal_image(5009);
            images_enemygansekijr_834_11_0[6] = get_internal_image(5003);
            images_enemygansekijr_834_11_16[0] = get_internal_image(5001);
            images_enemygansekijr_834_11_16[1] = get_internal_image(5000);
            images_enemygansekijr_834_11_16[2] = get_internal_image(5001);
            images_enemygansekijr_834_11_16[3] = get_internal_image(5000);
            images_enemygansekijr_834_11_16[4] = get_internal_image(5010);
            images_enemygansekijr_834_11_16[5] = get_internal_image(5011);
            images_enemygansekijr_834_11_16[6] = get_internal_image(5012);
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
FrameObject * create_enemygansekijr_834(int x, int y)
{
    return new (Active::pool.create()) EnemyGansekiJr_834(x, y);
}
static Image* images_gimmickswingspawner1_835_0_0[1];
static Direction direction_gimmickswingspawner1_835_0_0 = {0, 50, 50, 0, 1, images_gimmickswingspawner1_835_0_0, 1};
static Animation anim_gimmickswingspawner1_835_0 = {&direction_gimmickswingspawner1_835_0_0, &direction_gimmickswingspawner1_835_0_0, &direction_gimmickswingspawner1_835_0_0, &direction_gimmickswingspawner1_835_0_0, &direction_gimmickswingspawner1_835_0_0, &direction_gimmickswingspawner1_835_0_0, &direction_gimmickswingspawner1_835_0_0, &direction_gimmickswingspawner1_835_0_0, &direction_gimmickswingspawner1_835_0_0, &direction_gimmickswingspawner1_835_0_0, &direction_gimmickswingspawner1_835_0_0, &direction_gimmickswingspawner1_835_0_0, &direction_gimmickswingspawner1_835_0_0, &direction_gimmickswingspawner1_835_0_0, &direction_gimmickswingspawner1_835_0_0, &direction_gimmickswingspawner1_835_0_0, NULL, &direction_gimmickswingspawner1_835_0_0, &direction_gimmickswingspawner1_835_0_0, &direction_gimmickswingspawner1_835_0_0, &direction_gimmickswingspawner1_835_0_0, &direction_gimmickswingspawner1_835_0_0, &direction_gimmickswingspawner1_835_0_0, &direction_gimmickswingspawner1_835_0_0, &direction_gimmickswingspawner1_835_0_0, &direction_gimmickswingspawner1_835_0_0, &direction_gimmickswingspawner1_835_0_0, &direction_gimmickswingspawner1_835_0_0, &direction_gimmickswingspawner1_835_0_0, &direction_gimmickswingspawner1_835_0_0, &direction_gimmickswingspawner1_835_0_0, &direction_gimmickswingspawner1_835_0_0};
static Animation * anim_array_gimmickswingspawner1_835[1] = {&anim_gimmickswingspawner1_835_0};
static Animations anim_gimmickswingspawner1_835 = {1, &anim_array_gimmickswingspawner1_835[0]};
static bool anim_gimmickswingspawner1_835_initialized;
class GimmickSwingSpawner1_835 : public Active
{
public:
    GimmickSwingSpawner1_835(int x, int y) : Active(x, y, GimmickSwingSpawner1_835_type)
    {
        // qualifiers: 40
#ifndef NDEBUG
        name = std::string("Gimmick_Swing_Spawner 1", 23);
#endif
        set_visible(false);
        this->animations = &anim_gimmickswingspawner1_835;
        if (!anim_gimmickswingspawner1_835_initialized) {
            anim_gimmickswingspawner1_835_initialized = true;
            images_gimmickswingspawner1_835_0_0[0] = get_internal_image(7956);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 8);
        alterables->values.set(1, 180);
    }
};
FrameObject * create_gimmickswingspawner1_835(int x, int y)
{
    return new (Active::pool.create()) GimmickSwingSpawner1_835(x, y);
}
static Image* images_minibosschomperhitbox_836_0_0[1];
static Direction direction_minibosschomperhitbox_836_0_0 = {0, 50, 50, 0, 1, images_minibosschomperhitbox_836_0_0, 1};
static Animation anim_minibosschomperhitbox_836_0 = {&direction_minibosschomperhitbox_836_0_0, &direction_minibosschomperhitbox_836_0_0, &direction_minibosschomperhitbox_836_0_0, &direction_minibosschomperhitbox_836_0_0, &direction_minibosschomperhitbox_836_0_0, &direction_minibosschomperhitbox_836_0_0, &direction_minibosschomperhitbox_836_0_0, &direction_minibosschomperhitbox_836_0_0, &direction_minibosschomperhitbox_836_0_0, &direction_minibosschomperhitbox_836_0_0, &direction_minibosschomperhitbox_836_0_0, &direction_minibosschomperhitbox_836_0_0, &direction_minibosschomperhitbox_836_0_0, &direction_minibosschomperhitbox_836_0_0, &direction_minibosschomperhitbox_836_0_0, &direction_minibosschomperhitbox_836_0_0, NULL, &direction_minibosschomperhitbox_836_0_0, &direction_minibosschomperhitbox_836_0_0, &direction_minibosschomperhitbox_836_0_0, &direction_minibosschomperhitbox_836_0_0, &direction_minibosschomperhitbox_836_0_0, &direction_minibosschomperhitbox_836_0_0, &direction_minibosschomperhitbox_836_0_0, &direction_minibosschomperhitbox_836_0_0, &direction_minibosschomperhitbox_836_0_0, &direction_minibosschomperhitbox_836_0_0, &direction_minibosschomperhitbox_836_0_0, &direction_minibosschomperhitbox_836_0_0, &direction_minibosschomperhitbox_836_0_0, &direction_minibosschomperhitbox_836_0_0, &direction_minibosschomperhitbox_836_0_0};
static Animation * anim_array_minibosschomperhitbox_836[1] = {&anim_minibosschomperhitbox_836_0};
static Animations anim_minibosschomperhitbox_836 = {1, &anim_array_minibosschomperhitbox_836[0]};
static bool anim_minibosschomperhitbox_836_initialized;
class MinibossChomperHitbox_836 : public Active
{
public:
    MinibossChomperHitbox_836(int x, int y) : Active(x, y, MinibossChomperHitbox_836_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Miniboss_ChomperHitbox", 22);
#endif
        set_visible(false);
        this->animations = &anim_minibosschomperhitbox_836;
        if (!anim_minibosschomperhitbox_836_initialized) {
            anim_minibosschomperhitbox_836_initialized = true;
            images_minibosschomperhitbox_836_0_0[0] = get_internal_image(7404);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 30);
    }
};
FrameObject * create_minibosschomperhitbox_836(int x, int y)
{
    return new (Active::pool.create()) MinibossChomperHitbox_836(x, y);
}
class AquaLargePipe1_837 : public Backdrop
{
public:
    AquaLargePipe1_837(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaLargePipe 1", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUALARGEPIPE_1
        manager.frame->back_instances[BACK_ID_AQUALARGEPIPE_1].push_back(this);
#endif
        image = get_internal_image(3631);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_aqualargepipe1_837(int x, int y)
{
    return new (Backdrop::pool.create()) AquaLargePipe1_837(x, y);
}
class AquaLargePipe6_838 : public Backdrop
{
public:
    AquaLargePipe6_838(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaLargePipe 6", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUALARGEPIPE_6
        manager.frame->back_instances[BACK_ID_AQUALARGEPIPE_6].push_back(this);
#endif
        image = get_internal_image(3801);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_aqualargepipe6_838(int x, int y)
{
    return new (Backdrop::pool.create()) AquaLargePipe6_838(x, y);
}
class AquaLargePipe3_839 : public Backdrop
{
public:
    AquaLargePipe3_839(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaLargePipe 3", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUALARGEPIPE_3
        manager.frame->back_instances[BACK_ID_AQUALARGEPIPE_3].push_back(this);
#endif
        image = get_internal_image(2876);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_aqualargepipe3_839(int x, int y)
{
    return new (Backdrop::pool.create()) AquaLargePipe3_839(x, y);
}
class AquaLargePipe5_840 : public Backdrop
{
public:
    AquaLargePipe5_840(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaLargePipe 5", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUALARGEPIPE_5
        manager.frame->back_instances[BACK_ID_AQUALARGEPIPE_5].push_back(this);
#endif
        image = get_internal_image(3792);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_aqualargepipe5_840(int x, int y)
{
    return new (Backdrop::pool.create()) AquaLargePipe5_840(x, y);
}
class AquaLargePipe8_841 : public Backdrop
{
public:
    AquaLargePipe8_841(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("AquaLargePipe 8", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_AQUALARGEPIPE_8
        manager.frame->back_instances[BACK_ID_AQUALARGEPIPE_8].push_back(this);
#endif
        image = get_internal_image(1960);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_aqualargepipe8_841(int x, int y)
{
    return new (Backdrop::pool.create()) AquaLargePipe8_841(x, y);
}
class TeeterTotterAxle_842 : public Backdrop
{
public:
    TeeterTotterAxle_842(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TeeterTotter_Axle", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TEETERTOTTER_AXLE
        manager.frame->back_instances[BACK_ID_TEETERTOTTER_AXLE].push_back(this);
#endif
        image = get_internal_image(4739);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_teetertotteraxle_842(int x, int y)
{
    return new (Backdrop::pool.create()) TeeterTotterAxle_842(x, y);
}
class LevelParallaxPiece6_843 : public SystemBox
{
public:
    LevelParallaxPiece6_843(int x, int y) : SystemBox(x, y, LevelParallaxPiece6_843_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 6", 22);
#endif
        flags |= BACKGROUND;
        width = 128;
        height = 128;
        image = get_internal_image(2526);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece6_843(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece6_843(x, y);
}
class LevelParallaxPiece8_844 : public SystemBox
{
public:
    LevelParallaxPiece8_844(int x, int y) : SystemBox(x, y, LevelParallaxPiece8_844_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 8", 22);
#endif
        flags |= BACKGROUND;
        width = 128;
        height = 128;
        image = get_internal_image(8272);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece8_844(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece8_844(x, y);
}
class LevelParallaxPiece7_845 : public SystemBox
{
public:
    LevelParallaxPiece7_845(int x, int y) : SystemBox(x, y, LevelParallaxPiece7_845_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 7", 22);
#endif
        flags |= BACKGROUND;
        width = 256;
        height = 256;
        image = get_internal_image(4860);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece7_845(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece7_845(x, y);
}
static Image* images_levelaxelplatform1_846_0_0[7];
static Direction direction_levelaxelplatform1_846_0_0 = {0, 25, 25, 0, -1, images_levelaxelplatform1_846_0_0, 7};
static Animation anim_levelaxelplatform1_846_0 = {&direction_levelaxelplatform1_846_0_0, &direction_levelaxelplatform1_846_0_0, &direction_levelaxelplatform1_846_0_0, &direction_levelaxelplatform1_846_0_0, &direction_levelaxelplatform1_846_0_0, &direction_levelaxelplatform1_846_0_0, &direction_levelaxelplatform1_846_0_0, &direction_levelaxelplatform1_846_0_0, &direction_levelaxelplatform1_846_0_0, &direction_levelaxelplatform1_846_0_0, &direction_levelaxelplatform1_846_0_0, &direction_levelaxelplatform1_846_0_0, &direction_levelaxelplatform1_846_0_0, &direction_levelaxelplatform1_846_0_0, &direction_levelaxelplatform1_846_0_0, &direction_levelaxelplatform1_846_0_0, NULL, &direction_levelaxelplatform1_846_0_0, &direction_levelaxelplatform1_846_0_0, &direction_levelaxelplatform1_846_0_0, &direction_levelaxelplatform1_846_0_0, &direction_levelaxelplatform1_846_0_0, &direction_levelaxelplatform1_846_0_0, &direction_levelaxelplatform1_846_0_0, &direction_levelaxelplatform1_846_0_0, &direction_levelaxelplatform1_846_0_0, &direction_levelaxelplatform1_846_0_0, &direction_levelaxelplatform1_846_0_0, &direction_levelaxelplatform1_846_0_0, &direction_levelaxelplatform1_846_0_0, &direction_levelaxelplatform1_846_0_0, &direction_levelaxelplatform1_846_0_0};
static Animation * anim_array_levelaxelplatform1_846[1] = {&anim_levelaxelplatform1_846_0};
static Animations anim_levelaxelplatform1_846 = {1, &anim_array_levelaxelplatform1_846[0]};
static bool anim_levelaxelplatform1_846_initialized;
class LevelAxelPlatform1_846 : public Active
{
public:
    LevelAxelPlatform1_846(int x, int y) : Active(x, y, LevelAxelPlatform1_846_type)
    {
        // qualifiers: 15, 16, 19, 20
#ifndef NDEBUG
        name = std::string("Level_AxelPlatform 1", 20);
#endif
        this->animations = &anim_levelaxelplatform1_846;
        if (!anim_levelaxelplatform1_846_initialized) {
            anim_levelaxelplatform1_846_initialized = true;
            images_levelaxelplatform1_846_0_0[0] = get_internal_image(4844);
            images_levelaxelplatform1_846_0_0[1] = get_internal_image(4839);
            images_levelaxelplatform1_846_0_0[2] = get_internal_image(4835);
            images_levelaxelplatform1_846_0_0[3] = get_internal_image(4836);
            images_levelaxelplatform1_846_0_0[4] = get_internal_image(4837);
            images_levelaxelplatform1_846_0_0[5] = get_internal_image(4838);
            images_levelaxelplatform1_846_0_0[6] = get_internal_image(4834);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(5, 2);
        alterables->values.set(6, 80);
    }
};
FrameObject * create_levelaxelplatform1_846(int x, int y)
{
    return new (Active::pool.create()) LevelAxelPlatform1_846(x, y);
}
static Image* images_levelaxelplatform2_847_0_0[7];
static Direction direction_levelaxelplatform2_847_0_0 = {0, 25, 25, 0, -1, images_levelaxelplatform2_847_0_0, 7};
static Animation anim_levelaxelplatform2_847_0 = {&direction_levelaxelplatform2_847_0_0, &direction_levelaxelplatform2_847_0_0, &direction_levelaxelplatform2_847_0_0, &direction_levelaxelplatform2_847_0_0, &direction_levelaxelplatform2_847_0_0, &direction_levelaxelplatform2_847_0_0, &direction_levelaxelplatform2_847_0_0, &direction_levelaxelplatform2_847_0_0, &direction_levelaxelplatform2_847_0_0, &direction_levelaxelplatform2_847_0_0, &direction_levelaxelplatform2_847_0_0, &direction_levelaxelplatform2_847_0_0, &direction_levelaxelplatform2_847_0_0, &direction_levelaxelplatform2_847_0_0, &direction_levelaxelplatform2_847_0_0, &direction_levelaxelplatform2_847_0_0, NULL, &direction_levelaxelplatform2_847_0_0, &direction_levelaxelplatform2_847_0_0, &direction_levelaxelplatform2_847_0_0, &direction_levelaxelplatform2_847_0_0, &direction_levelaxelplatform2_847_0_0, &direction_levelaxelplatform2_847_0_0, &direction_levelaxelplatform2_847_0_0, &direction_levelaxelplatform2_847_0_0, &direction_levelaxelplatform2_847_0_0, &direction_levelaxelplatform2_847_0_0, &direction_levelaxelplatform2_847_0_0, &direction_levelaxelplatform2_847_0_0, &direction_levelaxelplatform2_847_0_0, &direction_levelaxelplatform2_847_0_0, &direction_levelaxelplatform2_847_0_0};
static Animation * anim_array_levelaxelplatform2_847[1] = {&anim_levelaxelplatform2_847_0};
static Animations anim_levelaxelplatform2_847 = {1, &anim_array_levelaxelplatform2_847[0]};
static bool anim_levelaxelplatform2_847_initialized;
class LevelAxelPlatform2_847 : public Active
{
public:
    LevelAxelPlatform2_847(int x, int y) : Active(x, y, LevelAxelPlatform2_847_type)
    {
        // qualifiers: 15, 16, 19, 20
#ifndef NDEBUG
        name = std::string("Level_AxelPlatform 2", 20);
#endif
        this->animations = &anim_levelaxelplatform2_847;
        if (!anim_levelaxelplatform2_847_initialized) {
            anim_levelaxelplatform2_847_initialized = true;
            images_levelaxelplatform2_847_0_0[0] = get_internal_image(4771);
            images_levelaxelplatform2_847_0_0[1] = get_internal_image(4772);
            images_levelaxelplatform2_847_0_0[2] = get_internal_image(4833);
            images_levelaxelplatform2_847_0_0[3] = get_internal_image(4590);
            images_levelaxelplatform2_847_0_0[4] = get_internal_image(4774);
            images_levelaxelplatform2_847_0_0[5] = get_internal_image(4773);
            images_levelaxelplatform2_847_0_0[6] = get_internal_image(4827);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(4, 180);
        alterables->values.set(5, 2);
        alterables->values.set(6, 80);
    }
};
FrameObject * create_levelaxelplatform2_847(int x, int y)
{
    return new (Active::pool.create()) LevelAxelPlatform2_847(x, y);
}
static Image* images_gimmickswingspawner1_848_0_0[1];
static Direction direction_gimmickswingspawner1_848_0_0 = {0, 50, 50, 0, 1, images_gimmickswingspawner1_848_0_0, 1};
static Animation anim_gimmickswingspawner1_848_0 = {&direction_gimmickswingspawner1_848_0_0, &direction_gimmickswingspawner1_848_0_0, &direction_gimmickswingspawner1_848_0_0, &direction_gimmickswingspawner1_848_0_0, &direction_gimmickswingspawner1_848_0_0, &direction_gimmickswingspawner1_848_0_0, &direction_gimmickswingspawner1_848_0_0, &direction_gimmickswingspawner1_848_0_0, &direction_gimmickswingspawner1_848_0_0, &direction_gimmickswingspawner1_848_0_0, &direction_gimmickswingspawner1_848_0_0, &direction_gimmickswingspawner1_848_0_0, &direction_gimmickswingspawner1_848_0_0, &direction_gimmickswingspawner1_848_0_0, &direction_gimmickswingspawner1_848_0_0, &direction_gimmickswingspawner1_848_0_0, NULL, &direction_gimmickswingspawner1_848_0_0, &direction_gimmickswingspawner1_848_0_0, &direction_gimmickswingspawner1_848_0_0, &direction_gimmickswingspawner1_848_0_0, &direction_gimmickswingspawner1_848_0_0, &direction_gimmickswingspawner1_848_0_0, &direction_gimmickswingspawner1_848_0_0, &direction_gimmickswingspawner1_848_0_0, &direction_gimmickswingspawner1_848_0_0, &direction_gimmickswingspawner1_848_0_0, &direction_gimmickswingspawner1_848_0_0, &direction_gimmickswingspawner1_848_0_0, &direction_gimmickswingspawner1_848_0_0, &direction_gimmickswingspawner1_848_0_0, &direction_gimmickswingspawner1_848_0_0};
static Animation * anim_array_gimmickswingspawner1_848[1] = {&anim_gimmickswingspawner1_848_0};
static Animations anim_gimmickswingspawner1_848 = {1, &anim_array_gimmickswingspawner1_848[0]};
static bool anim_gimmickswingspawner1_848_initialized;
class GimmickSwingSpawner1_848 : public Active
{
public:
    GimmickSwingSpawner1_848(int x, int y) : Active(x, y, GimmickSwingSpawner1_848_type)
    {
        // qualifiers: 40
#ifndef NDEBUG
        name = std::string("Gimmick_Swing_Spawner 1", 23);
#endif
        set_visible(false);
        this->animations = &anim_gimmickswingspawner1_848;
        if (!anim_gimmickswingspawner1_848_initialized) {
            anim_gimmickswingspawner1_848_initialized = true;
            images_gimmickswingspawner1_848_0_0[0] = get_internal_image(7956);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 6);
        alterables->values.set(1, 180);
    }
};
FrameObject * create_gimmickswingspawner1_848(int x, int y)
{
    return new (Active::pool.create()) GimmickSwingSpawner1_848(x, y);
}
static Image* images_gimmickswingspawner2_849_0_0[1];
static Direction direction_gimmickswingspawner2_849_0_0 = {0, 50, 50, 0, 1, images_gimmickswingspawner2_849_0_0, 1};
static Animation anim_gimmickswingspawner2_849_0 = {&direction_gimmickswingspawner2_849_0_0, &direction_gimmickswingspawner2_849_0_0, &direction_gimmickswingspawner2_849_0_0, &direction_gimmickswingspawner2_849_0_0, &direction_gimmickswingspawner2_849_0_0, &direction_gimmickswingspawner2_849_0_0, &direction_gimmickswingspawner2_849_0_0, &direction_gimmickswingspawner2_849_0_0, &direction_gimmickswingspawner2_849_0_0, &direction_gimmickswingspawner2_849_0_0, &direction_gimmickswingspawner2_849_0_0, &direction_gimmickswingspawner2_849_0_0, &direction_gimmickswingspawner2_849_0_0, &direction_gimmickswingspawner2_849_0_0, &direction_gimmickswingspawner2_849_0_0, &direction_gimmickswingspawner2_849_0_0, NULL, &direction_gimmickswingspawner2_849_0_0, &direction_gimmickswingspawner2_849_0_0, &direction_gimmickswingspawner2_849_0_0, &direction_gimmickswingspawner2_849_0_0, &direction_gimmickswingspawner2_849_0_0, &direction_gimmickswingspawner2_849_0_0, &direction_gimmickswingspawner2_849_0_0, &direction_gimmickswingspawner2_849_0_0, &direction_gimmickswingspawner2_849_0_0, &direction_gimmickswingspawner2_849_0_0, &direction_gimmickswingspawner2_849_0_0, &direction_gimmickswingspawner2_849_0_0, &direction_gimmickswingspawner2_849_0_0, &direction_gimmickswingspawner2_849_0_0, &direction_gimmickswingspawner2_849_0_0};
static Animation * anim_array_gimmickswingspawner2_849[1] = {&anim_gimmickswingspawner2_849_0};
static Animations anim_gimmickswingspawner2_849 = {1, &anim_array_gimmickswingspawner2_849[0]};
static bool anim_gimmickswingspawner2_849_initialized;
class GimmickSwingSpawner2_849 : public Active
{
public:
    GimmickSwingSpawner2_849(int x, int y) : Active(x, y, GimmickSwingSpawner2_849_type)
    {
        // qualifiers: 40
#ifndef NDEBUG
        name = std::string("Gimmick_Swing_Spawner 2", 23);
#endif
        set_visible(false);
        this->animations = &anim_gimmickswingspawner2_849;
        if (!anim_gimmickswingspawner2_849_initialized) {
            anim_gimmickswingspawner2_849_initialized = true;
            images_gimmickswingspawner2_849_0_0[0] = get_internal_image(7956);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 6);
        alterables->values.set(1, 220);
    }
};
FrameObject * create_gimmickswingspawner2_849(int x, int y)
{
    return new (Active::pool.create()) GimmickSwingSpawner2_849(x, y);
}
static Image* images_levelcrusher1_850_0_0[1];
static Direction direction_levelcrusher1_850_0_0 = {0, 0, 0, 0, 1, images_levelcrusher1_850_0_0, 1};
static Animation anim_levelcrusher1_850_0 = {&direction_levelcrusher1_850_0_0, &direction_levelcrusher1_850_0_0, &direction_levelcrusher1_850_0_0, &direction_levelcrusher1_850_0_0, &direction_levelcrusher1_850_0_0, &direction_levelcrusher1_850_0_0, &direction_levelcrusher1_850_0_0, &direction_levelcrusher1_850_0_0, &direction_levelcrusher1_850_0_0, &direction_levelcrusher1_850_0_0, &direction_levelcrusher1_850_0_0, &direction_levelcrusher1_850_0_0, &direction_levelcrusher1_850_0_0, &direction_levelcrusher1_850_0_0, &direction_levelcrusher1_850_0_0, &direction_levelcrusher1_850_0_0, NULL, &direction_levelcrusher1_850_0_0, &direction_levelcrusher1_850_0_0, &direction_levelcrusher1_850_0_0, &direction_levelcrusher1_850_0_0, &direction_levelcrusher1_850_0_0, &direction_levelcrusher1_850_0_0, &direction_levelcrusher1_850_0_0, &direction_levelcrusher1_850_0_0, &direction_levelcrusher1_850_0_0, &direction_levelcrusher1_850_0_0, &direction_levelcrusher1_850_0_0, &direction_levelcrusher1_850_0_0, &direction_levelcrusher1_850_0_0, &direction_levelcrusher1_850_0_0, &direction_levelcrusher1_850_0_0};
static Animation * anim_array_levelcrusher1_850[1] = {&anim_levelcrusher1_850_0};
static Animations anim_levelcrusher1_850 = {1, &anim_array_levelcrusher1_850[0]};
static bool anim_levelcrusher1_850_initialized;
class LevelCrusher1_850 : public Active
{
public:
    LevelCrusher1_850(int x, int y) : Active(x, y, LevelCrusher1_850_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Level_Crusher 1", 15);
#endif
        this->animations = &anim_levelcrusher1_850;
        if (!anim_levelcrusher1_850_initialized) {
            anim_levelcrusher1_850_initialized = true;
            images_levelcrusher1_850_0_0[0] = get_internal_image(8259);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(1, -128);
        alterables->values.set(2, 128);
        alterables->values.set(3, 40);
        alterables->values.set(4, 1);
    }
};
FrameObject * create_levelcrusher1_850(int x, int y)
{
    return new (Active::pool.create()) LevelCrusher1_850(x, y);
}
static Image* images_levelcrusher2_851_0_0[1];
static Direction direction_levelcrusher2_851_0_0 = {0, 0, 0, 0, 1, images_levelcrusher2_851_0_0, 1};
static Animation anim_levelcrusher2_851_0 = {&direction_levelcrusher2_851_0_0, &direction_levelcrusher2_851_0_0, &direction_levelcrusher2_851_0_0, &direction_levelcrusher2_851_0_0, &direction_levelcrusher2_851_0_0, &direction_levelcrusher2_851_0_0, &direction_levelcrusher2_851_0_0, &direction_levelcrusher2_851_0_0, &direction_levelcrusher2_851_0_0, &direction_levelcrusher2_851_0_0, &direction_levelcrusher2_851_0_0, &direction_levelcrusher2_851_0_0, &direction_levelcrusher2_851_0_0, &direction_levelcrusher2_851_0_0, &direction_levelcrusher2_851_0_0, &direction_levelcrusher2_851_0_0, NULL, &direction_levelcrusher2_851_0_0, &direction_levelcrusher2_851_0_0, &direction_levelcrusher2_851_0_0, &direction_levelcrusher2_851_0_0, &direction_levelcrusher2_851_0_0, &direction_levelcrusher2_851_0_0, &direction_levelcrusher2_851_0_0, &direction_levelcrusher2_851_0_0, &direction_levelcrusher2_851_0_0, &direction_levelcrusher2_851_0_0, &direction_levelcrusher2_851_0_0, &direction_levelcrusher2_851_0_0, &direction_levelcrusher2_851_0_0, &direction_levelcrusher2_851_0_0, &direction_levelcrusher2_851_0_0};
static Animation * anim_array_levelcrusher2_851[1] = {&anim_levelcrusher2_851_0};
static Animations anim_levelcrusher2_851 = {1, &anim_array_levelcrusher2_851[0]};
static bool anim_levelcrusher2_851_initialized;
class LevelCrusher2_851 : public Active
{
public:
    LevelCrusher2_851(int x, int y) : Active(x, y, LevelCrusher2_851_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Level_Crusher 2", 15);
#endif
        this->animations = &anim_levelcrusher2_851;
        if (!anim_levelcrusher2_851_initialized) {
            anim_levelcrusher2_851_initialized = true;
            images_levelcrusher2_851_0_0[0] = get_internal_image(8259);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(1, -32);
        alterables->values.set(2, 128);
        alterables->values.set(3, 40);
        alterables->values.set(4, 1);
    }
};
FrameObject * create_levelcrusher2_851(int x, int y)
{
    return new (Active::pool.create()) LevelCrusher2_851(x, y);
}
class LevelParallaxPiece6_852 : public SystemBox
{
public:
    LevelParallaxPiece6_852(int x, int y) : SystemBox(x, y, LevelParallaxPiece6_852_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 6", 22);
#endif
        flags |= BACKGROUND;
        width = 400;
        height = 240;
        image = get_internal_image(4858);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece6_852(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece6_852(x, y);
}
class LevelParallaxPiece9_853 : public SystemBox
{
public:
    LevelParallaxPiece9_853(int x, int y) : SystemBox(x, y, LevelParallaxPiece9_853_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 9", 22);
#endif
        flags |= BACKGROUND;
        width = 384;
        height = 240;
        image = get_internal_image(684);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece9_853(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece9_853(x, y);
}
class LevelParallaxPiece10_854 : public SystemBox
{
public:
    LevelParallaxPiece10_854(int x, int y) : SystemBox(x, y, LevelParallaxPiece10_854_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 10", 23);
#endif
        flags |= BACKGROUND;
        width = 256;
        height = 512;
        image = get_internal_image(3019);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece10_854(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece10_854(x, y);
}
static Image* images_bossbubblebomb_856_0_0[2];
static Direction direction_bossbubblebomb_856_0_0 = {0, 0, 0, 0, 1, images_bossbubblebomb_856_0_0, 2};
static Animation anim_bossbubblebomb_856_0 = {&direction_bossbubblebomb_856_0_0, &direction_bossbubblebomb_856_0_0, &direction_bossbubblebomb_856_0_0, &direction_bossbubblebomb_856_0_0, &direction_bossbubblebomb_856_0_0, &direction_bossbubblebomb_856_0_0, &direction_bossbubblebomb_856_0_0, &direction_bossbubblebomb_856_0_0, &direction_bossbubblebomb_856_0_0, &direction_bossbubblebomb_856_0_0, &direction_bossbubblebomb_856_0_0, &direction_bossbubblebomb_856_0_0, &direction_bossbubblebomb_856_0_0, &direction_bossbubblebomb_856_0_0, &direction_bossbubblebomb_856_0_0, &direction_bossbubblebomb_856_0_0, NULL, &direction_bossbubblebomb_856_0_0, &direction_bossbubblebomb_856_0_0, &direction_bossbubblebomb_856_0_0, &direction_bossbubblebomb_856_0_0, &direction_bossbubblebomb_856_0_0, &direction_bossbubblebomb_856_0_0, &direction_bossbubblebomb_856_0_0, &direction_bossbubblebomb_856_0_0, &direction_bossbubblebomb_856_0_0, &direction_bossbubblebomb_856_0_0, &direction_bossbubblebomb_856_0_0, &direction_bossbubblebomb_856_0_0, &direction_bossbubblebomb_856_0_0, &direction_bossbubblebomb_856_0_0, &direction_bossbubblebomb_856_0_0};
static Animation * anim_array_bossbubblebomb_856[1] = {&anim_bossbubblebomb_856_0};
static Animations anim_bossbubblebomb_856 = {1, &anim_array_bossbubblebomb_856[0]};
static bool anim_bossbubblebomb_856_initialized;
class BossBubbleBomb_856 : public Active
{
public:
    BossBubbleBomb_856(int x, int y) : Active(x, y, BossBubbleBomb_856_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_BubbleBomb", 15);
#endif
        this->animations = &anim_bossbubblebomb_856;
        if (!anim_bossbubblebomb_856_initialized) {
            anim_bossbubblebomb_856_initialized = true;
            images_bossbubblebomb_856_0_0[0] = get_internal_image(8809);
            images_bossbubblebomb_856_0_0[1] = get_internal_image(8810);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossbubblebomb_856(int x, int y)
{
    return new (Active::pool.create()) BossBubbleBomb_856(x, y);
}
static Image* images_slimefloor_857_0_0[1];
static Direction direction_slimefloor_857_0_0 = {0, 50, 50, 0, 1, images_slimefloor_857_0_0, 1};
static Animation anim_slimefloor_857_0 = {&direction_slimefloor_857_0_0, &direction_slimefloor_857_0_0, &direction_slimefloor_857_0_0, &direction_slimefloor_857_0_0, &direction_slimefloor_857_0_0, &direction_slimefloor_857_0_0, &direction_slimefloor_857_0_0, &direction_slimefloor_857_0_0, &direction_slimefloor_857_0_0, &direction_slimefloor_857_0_0, &direction_slimefloor_857_0_0, &direction_slimefloor_857_0_0, &direction_slimefloor_857_0_0, &direction_slimefloor_857_0_0, &direction_slimefloor_857_0_0, &direction_slimefloor_857_0_0, NULL, &direction_slimefloor_857_0_0, &direction_slimefloor_857_0_0, &direction_slimefloor_857_0_0, &direction_slimefloor_857_0_0, &direction_slimefloor_857_0_0, &direction_slimefloor_857_0_0, &direction_slimefloor_857_0_0, &direction_slimefloor_857_0_0, &direction_slimefloor_857_0_0, &direction_slimefloor_857_0_0, &direction_slimefloor_857_0_0, &direction_slimefloor_857_0_0, &direction_slimefloor_857_0_0, &direction_slimefloor_857_0_0, &direction_slimefloor_857_0_0};
static Animation * anim_array_slimefloor_857[1] = {&anim_slimefloor_857_0};
static Animations anim_slimefloor_857 = {1, &anim_array_slimefloor_857[0]};
static bool anim_slimefloor_857_initialized;
class SlimeFloor_857 : public Active
{
public:
    SlimeFloor_857(int x, int y) : Active(x, y, SlimeFloor_857_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("SlimeFloor", 10);
#endif
        this->animations = &anim_slimefloor_857;
        if (!anim_slimefloor_857_initialized) {
            anim_slimefloor_857_initialized = true;
            images_slimefloor_857_0_0[0] = get_internal_image(7386);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_slimefloor_857(int x, int y)
{
    return new (Active::pool.create()) SlimeFloor_857(x, y);
}
static Image* images_bosschompersnakesegment_858_0_0[1];
static Direction direction_bosschompersnakesegment_858_0_0 = {0, 50, 50, 0, 1, images_bosschompersnakesegment_858_0_0, 1};
static Image* images_bosschompersnakesegment_858_0_1[1];
static Direction direction_bosschompersnakesegment_858_0_1 = {1, 50, 50, 0, 1, images_bosschompersnakesegment_858_0_1, 1};
static Animation anim_bosschompersnakesegment_858_0 = {&direction_bosschompersnakesegment_858_0_0, &direction_bosschompersnakesegment_858_0_1, &direction_bosschompersnakesegment_858_0_1, &direction_bosschompersnakesegment_858_0_1, &direction_bosschompersnakesegment_858_0_1, &direction_bosschompersnakesegment_858_0_1, &direction_bosschompersnakesegment_858_0_1, &direction_bosschompersnakesegment_858_0_1, &direction_bosschompersnakesegment_858_0_1, &direction_bosschompersnakesegment_858_0_1, &direction_bosschompersnakesegment_858_0_1, &direction_bosschompersnakesegment_858_0_1, &direction_bosschompersnakesegment_858_0_1, &direction_bosschompersnakesegment_858_0_1, &direction_bosschompersnakesegment_858_0_1, &direction_bosschompersnakesegment_858_0_1, &direction_bosschompersnakesegment_858_0_1, &direction_bosschompersnakesegment_858_0_0, &direction_bosschompersnakesegment_858_0_0, &direction_bosschompersnakesegment_858_0_0, &direction_bosschompersnakesegment_858_0_0, &direction_bosschompersnakesegment_858_0_0, &direction_bosschompersnakesegment_858_0_0, &direction_bosschompersnakesegment_858_0_0, &direction_bosschompersnakesegment_858_0_0, &direction_bosschompersnakesegment_858_0_0, &direction_bosschompersnakesegment_858_0_0, &direction_bosschompersnakesegment_858_0_0, &direction_bosschompersnakesegment_858_0_0, &direction_bosschompersnakesegment_858_0_0, &direction_bosschompersnakesegment_858_0_0, &direction_bosschompersnakesegment_858_0_0};
static Animation * anim_array_bosschompersnakesegment_858[1] = {&anim_bosschompersnakesegment_858_0};
static Animations anim_bosschompersnakesegment_858 = {1, &anim_array_bosschompersnakesegment_858[0]};
static bool anim_bosschompersnakesegment_858_initialized;
class BossChomperSnakeSegment_858 : public Active
{
public:
    BossChomperSnakeSegment_858(int x, int y) : Active(x, y, BossChomperSnakeSegment_858_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_ChomperSnakeSegment", 24);
#endif
        set_visible(false);
        this->animations = &anim_bosschompersnakesegment_858;
        if (!anim_bosschompersnakesegment_858_initialized) {
            anim_bosschompersnakesegment_858_initialized = true;
            images_bosschompersnakesegment_858_0_0[0] = get_internal_image(17179);
            images_bosschompersnakesegment_858_0_1[0] = get_internal_image(17178);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(1, 20);
    }
};
FrameObject * create_bosschompersnakesegment_858(int x, int y)
{
    return new (Active::pool.create()) BossChomperSnakeSegment_858(x, y);
}
static Image* images_bosschompersnake_859_0_0[1];
static Direction direction_bosschompersnake_859_0_0 = {0, 50, 50, 0, 1, images_bosschompersnake_859_0_0, 1};
static Animation anim_bosschompersnake_859_0 = {&direction_bosschompersnake_859_0_0, &direction_bosschompersnake_859_0_0, &direction_bosschompersnake_859_0_0, &direction_bosschompersnake_859_0_0, &direction_bosschompersnake_859_0_0, &direction_bosschompersnake_859_0_0, &direction_bosschompersnake_859_0_0, &direction_bosschompersnake_859_0_0, &direction_bosschompersnake_859_0_0, &direction_bosschompersnake_859_0_0, &direction_bosschompersnake_859_0_0, &direction_bosschompersnake_859_0_0, &direction_bosschompersnake_859_0_0, &direction_bosschompersnake_859_0_0, &direction_bosschompersnake_859_0_0, &direction_bosschompersnake_859_0_0, NULL, &direction_bosschompersnake_859_0_0, &direction_bosschompersnake_859_0_0, &direction_bosschompersnake_859_0_0, &direction_bosschompersnake_859_0_0, &direction_bosschompersnake_859_0_0, &direction_bosschompersnake_859_0_0, &direction_bosschompersnake_859_0_0, &direction_bosschompersnake_859_0_0, &direction_bosschompersnake_859_0_0, &direction_bosschompersnake_859_0_0, &direction_bosschompersnake_859_0_0, &direction_bosschompersnake_859_0_0, &direction_bosschompersnake_859_0_0, &direction_bosschompersnake_859_0_0, &direction_bosschompersnake_859_0_0};
static Image* images_bosschompersnake_859_7_0[1];
static Direction direction_bosschompersnake_859_7_0 = {0, 50, 50, 0, -1, images_bosschompersnake_859_7_0, 1};
static Image* images_bosschompersnake_859_7_1[1];
static Direction direction_bosschompersnake_859_7_1 = {1, 50, 50, 0, -1, images_bosschompersnake_859_7_1, 1};
static Animation anim_bosschompersnake_859_7 = {&direction_bosschompersnake_859_7_0, &direction_bosschompersnake_859_7_1, &direction_bosschompersnake_859_7_1, &direction_bosschompersnake_859_7_1, &direction_bosschompersnake_859_7_1, &direction_bosschompersnake_859_7_1, &direction_bosschompersnake_859_7_1, &direction_bosschompersnake_859_7_1, &direction_bosschompersnake_859_7_1, &direction_bosschompersnake_859_7_1, &direction_bosschompersnake_859_7_1, &direction_bosschompersnake_859_7_1, &direction_bosschompersnake_859_7_1, &direction_bosschompersnake_859_7_1, &direction_bosschompersnake_859_7_1, &direction_bosschompersnake_859_7_1, &direction_bosschompersnake_859_7_1, &direction_bosschompersnake_859_7_0, &direction_bosschompersnake_859_7_0, &direction_bosschompersnake_859_7_0, &direction_bosschompersnake_859_7_0, &direction_bosschompersnake_859_7_0, &direction_bosschompersnake_859_7_0, &direction_bosschompersnake_859_7_0, &direction_bosschompersnake_859_7_0, &direction_bosschompersnake_859_7_0, &direction_bosschompersnake_859_7_0, &direction_bosschompersnake_859_7_0, &direction_bosschompersnake_859_7_0, &direction_bosschompersnake_859_7_0, &direction_bosschompersnake_859_7_0, &direction_bosschompersnake_859_7_0};
static Animation * anim_array_bosschompersnake_859[8] = {&anim_bosschompersnake_859_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bosschompersnake_859_7};
static Animations anim_bosschompersnake_859 = {8, &anim_array_bosschompersnake_859[0]};
static bool anim_bosschompersnake_859_initialized;
class BossChomperSnake_859 : public Active
{
public:
    BossChomperSnake_859(int x, int y) : Active(x, y, BossChomperSnake_859_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_ChomperSnake", 17);
#endif
        set_visible(false);
        this->animations = &anim_bosschompersnake_859;
        if (!anim_bosschompersnake_859_initialized) {
            anim_bosschompersnake_859_initialized = true;
            images_bosschompersnake_859_0_0[0] = get_internal_image(17184);
            images_bosschompersnake_859_7_0[0] = get_internal_image(17184);
            images_bosschompersnake_859_7_1[0] = get_internal_image(17183);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 40);
        alterables->values.set(8, -60);
        alterables->values.set(11, -1);
        alterables->values.set(12, 20);
    }
};
FrameObject * create_bosschompersnake_859(int x, int y)
{
    return new (Active::pool.create()) BossChomperSnake_859(x, y);
}
static Image* images_bosschompersnakemouth_860_0_0[4];
static Direction direction_bosschompersnakemouth_860_0_0 = {0, 25, 25, 3, -1, images_bosschompersnakemouth_860_0_0, 4};
static Image* images_bosschompersnakemouth_860_0_1[4];
static Direction direction_bosschompersnakemouth_860_0_1 = {1, 25, 25, 3, -1, images_bosschompersnakemouth_860_0_1, 4};
static Image* images_bosschompersnakemouth_860_0_16[4];
static Direction direction_bosschompersnakemouth_860_0_16 = {16, 25, 25, 3, -1, images_bosschompersnakemouth_860_0_16, 4};
static Image* images_bosschompersnakemouth_860_0_17[4];
static Direction direction_bosschompersnakemouth_860_0_17 = {17, 25, 25, 3, -1, images_bosschompersnakemouth_860_0_17, 4};
static Animation anim_bosschompersnakemouth_860_0 = {&direction_bosschompersnakemouth_860_0_0, &direction_bosschompersnakemouth_860_0_1, &direction_bosschompersnakemouth_860_0_1, &direction_bosschompersnakemouth_860_0_1, &direction_bosschompersnakemouth_860_0_1, &direction_bosschompersnakemouth_860_0_1, &direction_bosschompersnakemouth_860_0_1, &direction_bosschompersnakemouth_860_0_1, &direction_bosschompersnakemouth_860_0_1, &direction_bosschompersnakemouth_860_0_16, &direction_bosschompersnakemouth_860_0_16, &direction_bosschompersnakemouth_860_0_16, &direction_bosschompersnakemouth_860_0_16, &direction_bosschompersnakemouth_860_0_16, &direction_bosschompersnakemouth_860_0_16, &direction_bosschompersnakemouth_860_0_16, &direction_bosschompersnakemouth_860_0_16, &direction_bosschompersnakemouth_860_0_17, &direction_bosschompersnakemouth_860_0_17, &direction_bosschompersnakemouth_860_0_17, &direction_bosschompersnakemouth_860_0_17, &direction_bosschompersnakemouth_860_0_17, &direction_bosschompersnakemouth_860_0_17, &direction_bosschompersnakemouth_860_0_17, &direction_bosschompersnakemouth_860_0_17, &direction_bosschompersnakemouth_860_0_0, &direction_bosschompersnakemouth_860_0_0, &direction_bosschompersnakemouth_860_0_0, &direction_bosschompersnakemouth_860_0_0, &direction_bosschompersnakemouth_860_0_0, &direction_bosschompersnakemouth_860_0_0, &direction_bosschompersnakemouth_860_0_0};
static Image* images_bosschompersnakemouth_860_10_0[4];
static Direction direction_bosschompersnakemouth_860_10_0 = {0, 25, 25, 3, -1, images_bosschompersnakemouth_860_10_0, 4};
static Image* images_bosschompersnakemouth_860_10_1[4];
static Direction direction_bosschompersnakemouth_860_10_1 = {1, 25, 25, 3, -1, images_bosschompersnakemouth_860_10_1, 4};
static Image* images_bosschompersnakemouth_860_10_16[4];
static Direction direction_bosschompersnakemouth_860_10_16 = {16, 25, 25, 3, -1, images_bosschompersnakemouth_860_10_16, 4};
static Image* images_bosschompersnakemouth_860_10_17[4];
static Direction direction_bosschompersnakemouth_860_10_17 = {17, 25, 25, 3, -1, images_bosschompersnakemouth_860_10_17, 4};
static Animation anim_bosschompersnakemouth_860_10 = {&direction_bosschompersnakemouth_860_10_0, &direction_bosschompersnakemouth_860_10_1, &direction_bosschompersnakemouth_860_10_1, &direction_bosschompersnakemouth_860_10_1, &direction_bosschompersnakemouth_860_10_1, &direction_bosschompersnakemouth_860_10_1, &direction_bosschompersnakemouth_860_10_1, &direction_bosschompersnakemouth_860_10_1, &direction_bosschompersnakemouth_860_10_1, &direction_bosschompersnakemouth_860_10_16, &direction_bosschompersnakemouth_860_10_16, &direction_bosschompersnakemouth_860_10_16, &direction_bosschompersnakemouth_860_10_16, &direction_bosschompersnakemouth_860_10_16, &direction_bosschompersnakemouth_860_10_16, &direction_bosschompersnakemouth_860_10_16, &direction_bosschompersnakemouth_860_10_16, &direction_bosschompersnakemouth_860_10_17, &direction_bosschompersnakemouth_860_10_17, &direction_bosschompersnakemouth_860_10_17, &direction_bosschompersnakemouth_860_10_17, &direction_bosschompersnakemouth_860_10_17, &direction_bosschompersnakemouth_860_10_17, &direction_bosschompersnakemouth_860_10_17, &direction_bosschompersnakemouth_860_10_17, &direction_bosschompersnakemouth_860_10_0, &direction_bosschompersnakemouth_860_10_0, &direction_bosschompersnakemouth_860_10_0, &direction_bosschompersnakemouth_860_10_0, &direction_bosschompersnakemouth_860_10_0, &direction_bosschompersnakemouth_860_10_0, &direction_bosschompersnakemouth_860_10_0};
static Animation * anim_array_bosschompersnakemouth_860[11] = {&anim_bosschompersnakemouth_860_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bosschompersnakemouth_860_10};
static Animations anim_bosschompersnakemouth_860 = {11, &anim_array_bosschompersnakemouth_860[0]};
static bool anim_bosschompersnakemouth_860_initialized;
class BossChomperSnakeMouth_860 : public Active
{
public:
    BossChomperSnakeMouth_860(int x, int y) : Active(x, y, BossChomperSnakeMouth_860_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_ChomperSnakeMouth", 22);
#endif
        this->animations = &anim_bosschompersnakemouth_860;
        if (!anim_bosschompersnakemouth_860_initialized) {
            anim_bosschompersnakemouth_860_initialized = true;
            images_bosschompersnakemouth_860_0_0[0] = get_internal_image(2463);
            images_bosschompersnakemouth_860_0_0[1] = get_internal_image(17160);
            images_bosschompersnakemouth_860_0_0[2] = get_internal_image(17162);
            images_bosschompersnakemouth_860_0_0[3] = get_internal_image(17163);
            images_bosschompersnakemouth_860_0_1[0] = get_internal_image(2447);
            images_bosschompersnakemouth_860_0_1[1] = get_internal_image(2448);
            images_bosschompersnakemouth_860_0_1[2] = get_internal_image(2449);
            images_bosschompersnakemouth_860_0_1[3] = get_internal_image(2450);
            images_bosschompersnakemouth_860_0_16[0] = get_internal_image(2390);
            images_bosschompersnakemouth_860_0_16[1] = get_internal_image(2400);
            images_bosschompersnakemouth_860_0_16[2] = get_internal_image(2396);
            images_bosschompersnakemouth_860_0_16[3] = get_internal_image(2401);
            images_bosschompersnakemouth_860_0_17[0] = get_internal_image(2382);
            images_bosschompersnakemouth_860_0_17[1] = get_internal_image(2430);
            images_bosschompersnakemouth_860_0_17[2] = get_internal_image(2436);
            images_bosschompersnakemouth_860_0_17[3] = get_internal_image(2445);
            images_bosschompersnakemouth_860_10_0[0] = get_internal_image(17163);
            images_bosschompersnakemouth_860_10_0[1] = get_internal_image(17162);
            images_bosschompersnakemouth_860_10_0[2] = get_internal_image(17160);
            images_bosschompersnakemouth_860_10_0[3] = get_internal_image(2463);
            images_bosschompersnakemouth_860_10_1[0] = get_internal_image(2450);
            images_bosschompersnakemouth_860_10_1[1] = get_internal_image(2449);
            images_bosschompersnakemouth_860_10_1[2] = get_internal_image(2448);
            images_bosschompersnakemouth_860_10_1[3] = get_internal_image(2447);
            images_bosschompersnakemouth_860_10_16[0] = get_internal_image(2401);
            images_bosschompersnakemouth_860_10_16[1] = get_internal_image(2396);
            images_bosschompersnakemouth_860_10_16[2] = get_internal_image(2400);
            images_bosschompersnakemouth_860_10_16[3] = get_internal_image(2390);
            images_bosschompersnakemouth_860_10_17[0] = get_internal_image(2445);
            images_bosschompersnakemouth_860_10_17[1] = get_internal_image(2436);
            images_bosschompersnakemouth_860_10_17[2] = get_internal_image(2430);
            images_bosschompersnakemouth_860_10_17[3] = get_internal_image(2382);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bosschompersnakemouth_860(int x, int y)
{
    return new (Active::pool.create()) BossChomperSnakeMouth_860(x, y);
}
static Image* images_slimeraft_861_0_0[6];
static Direction direction_slimeraft_861_0_0 = {0, 20, 20, 0, -1, images_slimeraft_861_0_0, 6};
static Animation anim_slimeraft_861_0 = {&direction_slimeraft_861_0_0, &direction_slimeraft_861_0_0, &direction_slimeraft_861_0_0, &direction_slimeraft_861_0_0, &direction_slimeraft_861_0_0, &direction_slimeraft_861_0_0, &direction_slimeraft_861_0_0, &direction_slimeraft_861_0_0, &direction_slimeraft_861_0_0, &direction_slimeraft_861_0_0, &direction_slimeraft_861_0_0, &direction_slimeraft_861_0_0, &direction_slimeraft_861_0_0, &direction_slimeraft_861_0_0, &direction_slimeraft_861_0_0, &direction_slimeraft_861_0_0, NULL, &direction_slimeraft_861_0_0, &direction_slimeraft_861_0_0, &direction_slimeraft_861_0_0, &direction_slimeraft_861_0_0, &direction_slimeraft_861_0_0, &direction_slimeraft_861_0_0, &direction_slimeraft_861_0_0, &direction_slimeraft_861_0_0, &direction_slimeraft_861_0_0, &direction_slimeraft_861_0_0, &direction_slimeraft_861_0_0, &direction_slimeraft_861_0_0, &direction_slimeraft_861_0_0, &direction_slimeraft_861_0_0, &direction_slimeraft_861_0_0};
static Animation * anim_array_slimeraft_861[1] = {&anim_slimeraft_861_0};
static Animations anim_slimeraft_861 = {1, &anim_array_slimeraft_861[0]};
static bool anim_slimeraft_861_initialized;
class SlimeRaft_861 : public Active
{
public:
    SlimeRaft_861(int x, int y) : Active(x, y, SlimeRaft_861_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("SlimeRaft", 9);
#endif
        this->animations = &anim_slimeraft_861;
        if (!anim_slimeraft_861_initialized) {
            anim_slimeraft_861_initialized = true;
            images_slimeraft_861_0_0[0] = get_internal_image(8817);
            images_slimeraft_861_0_0[1] = get_internal_image(8818);
            images_slimeraft_861_0_0[2] = get_internal_image(8817);
            images_slimeraft_861_0_0[3] = get_internal_image(8819);
            images_slimeraft_861_0_0[4] = get_internal_image(8820);
            images_slimeraft_861_0_0[5] = get_internal_image(8819);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(1, 264);
    }
};
FrameObject * create_slimeraft_861(int x, int y)
{
    return new (Active::pool.create()) SlimeRaft_861(x, y);
}
static Image* images_levelaxelplatform3_862_0_0[7];
static Direction direction_levelaxelplatform3_862_0_0 = {0, 25, 25, 0, -1, images_levelaxelplatform3_862_0_0, 7};
static Animation anim_levelaxelplatform3_862_0 = {&direction_levelaxelplatform3_862_0_0, &direction_levelaxelplatform3_862_0_0, &direction_levelaxelplatform3_862_0_0, &direction_levelaxelplatform3_862_0_0, &direction_levelaxelplatform3_862_0_0, &direction_levelaxelplatform3_862_0_0, &direction_levelaxelplatform3_862_0_0, &direction_levelaxelplatform3_862_0_0, &direction_levelaxelplatform3_862_0_0, &direction_levelaxelplatform3_862_0_0, &direction_levelaxelplatform3_862_0_0, &direction_levelaxelplatform3_862_0_0, &direction_levelaxelplatform3_862_0_0, &direction_levelaxelplatform3_862_0_0, &direction_levelaxelplatform3_862_0_0, &direction_levelaxelplatform3_862_0_0, NULL, &direction_levelaxelplatform3_862_0_0, &direction_levelaxelplatform3_862_0_0, &direction_levelaxelplatform3_862_0_0, &direction_levelaxelplatform3_862_0_0, &direction_levelaxelplatform3_862_0_0, &direction_levelaxelplatform3_862_0_0, &direction_levelaxelplatform3_862_0_0, &direction_levelaxelplatform3_862_0_0, &direction_levelaxelplatform3_862_0_0, &direction_levelaxelplatform3_862_0_0, &direction_levelaxelplatform3_862_0_0, &direction_levelaxelplatform3_862_0_0, &direction_levelaxelplatform3_862_0_0, &direction_levelaxelplatform3_862_0_0, &direction_levelaxelplatform3_862_0_0};
static Animation * anim_array_levelaxelplatform3_862[1] = {&anim_levelaxelplatform3_862_0};
static Animations anim_levelaxelplatform3_862 = {1, &anim_array_levelaxelplatform3_862[0]};
static bool anim_levelaxelplatform3_862_initialized;
class LevelAxelPlatform3_862 : public Active
{
public:
    LevelAxelPlatform3_862(int x, int y) : Active(x, y, LevelAxelPlatform3_862_type)
    {
        // qualifiers: 15, 16, 19, 20
#ifndef NDEBUG
        name = std::string("Level_AxelPlatform 3", 20);
#endif
        this->animations = &anim_levelaxelplatform3_862;
        if (!anim_levelaxelplatform3_862_initialized) {
            anim_levelaxelplatform3_862_initialized = true;
            images_levelaxelplatform3_862_0_0[0] = get_internal_image(4771);
            images_levelaxelplatform3_862_0_0[1] = get_internal_image(4772);
            images_levelaxelplatform3_862_0_0[2] = get_internal_image(4833);
            images_levelaxelplatform3_862_0_0[3] = get_internal_image(4590);
            images_levelaxelplatform3_862_0_0[4] = get_internal_image(4774);
            images_levelaxelplatform3_862_0_0[5] = get_internal_image(4773);
            images_levelaxelplatform3_862_0_0[6] = get_internal_image(4827);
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
FrameObject * create_levelaxelplatform3_862(int x, int y)
{
    return new (Active::pool.create()) LevelAxelPlatform3_862(x, y);
}
static Image* images_scrollingbrick_863_0_0[1];
static Direction direction_scrollingbrick_863_0_0 = {0, 50, 50, 0, 1, images_scrollingbrick_863_0_0, 1};
static Animation anim_scrollingbrick_863_0 = {&direction_scrollingbrick_863_0_0, &direction_scrollingbrick_863_0_0, &direction_scrollingbrick_863_0_0, &direction_scrollingbrick_863_0_0, &direction_scrollingbrick_863_0_0, &direction_scrollingbrick_863_0_0, &direction_scrollingbrick_863_0_0, &direction_scrollingbrick_863_0_0, &direction_scrollingbrick_863_0_0, &direction_scrollingbrick_863_0_0, &direction_scrollingbrick_863_0_0, &direction_scrollingbrick_863_0_0, &direction_scrollingbrick_863_0_0, &direction_scrollingbrick_863_0_0, &direction_scrollingbrick_863_0_0, &direction_scrollingbrick_863_0_0, NULL, &direction_scrollingbrick_863_0_0, &direction_scrollingbrick_863_0_0, &direction_scrollingbrick_863_0_0, &direction_scrollingbrick_863_0_0, &direction_scrollingbrick_863_0_0, &direction_scrollingbrick_863_0_0, &direction_scrollingbrick_863_0_0, &direction_scrollingbrick_863_0_0, &direction_scrollingbrick_863_0_0, &direction_scrollingbrick_863_0_0, &direction_scrollingbrick_863_0_0, &direction_scrollingbrick_863_0_0, &direction_scrollingbrick_863_0_0, &direction_scrollingbrick_863_0_0, &direction_scrollingbrick_863_0_0};
static Animation * anim_array_scrollingbrick_863[1] = {&anim_scrollingbrick_863_0};
static Animations anim_scrollingbrick_863 = {1, &anim_array_scrollingbrick_863[0]};
static bool anim_scrollingbrick_863_initialized;
class ScrollingBrick_863 : public Active
{
public:
    ScrollingBrick_863(int x, int y) : Active(x, y, ScrollingBrick_863_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("ScrollingBrick", 14);
#endif
        this->animations = &anim_scrollingbrick_863;
        if (!anim_scrollingbrick_863_initialized) {
            anim_scrollingbrick_863_initialized = true;
            images_scrollingbrick_863_0_0[0] = get_internal_image(132);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_scrollingbrick_863(int x, int y)
{
    return new (Active::pool.create()) ScrollingBrick_863(x, y);
}
static Image* images_levelcardactclear4_864_0_0[1];
static Direction direction_levelcardactclear4_864_0_0 = {0, 50, 50, 0, 1, images_levelcardactclear4_864_0_0, 1};
static Animation anim_levelcardactclear4_864_0 = {&direction_levelcardactclear4_864_0_0, &direction_levelcardactclear4_864_0_0, &direction_levelcardactclear4_864_0_0, &direction_levelcardactclear4_864_0_0, &direction_levelcardactclear4_864_0_0, &direction_levelcardactclear4_864_0_0, &direction_levelcardactclear4_864_0_0, &direction_levelcardactclear4_864_0_0, &direction_levelcardactclear4_864_0_0, &direction_levelcardactclear4_864_0_0, &direction_levelcardactclear4_864_0_0, &direction_levelcardactclear4_864_0_0, &direction_levelcardactclear4_864_0_0, &direction_levelcardactclear4_864_0_0, &direction_levelcardactclear4_864_0_0, &direction_levelcardactclear4_864_0_0, NULL, &direction_levelcardactclear4_864_0_0, &direction_levelcardactclear4_864_0_0, &direction_levelcardactclear4_864_0_0, &direction_levelcardactclear4_864_0_0, &direction_levelcardactclear4_864_0_0, &direction_levelcardactclear4_864_0_0, &direction_levelcardactclear4_864_0_0, &direction_levelcardactclear4_864_0_0, &direction_levelcardactclear4_864_0_0, &direction_levelcardactclear4_864_0_0, &direction_levelcardactclear4_864_0_0, &direction_levelcardactclear4_864_0_0, &direction_levelcardactclear4_864_0_0, &direction_levelcardactclear4_864_0_0, &direction_levelcardactclear4_864_0_0};
static Image* images_levelcardactclear4_864_7_0[2];
static Direction direction_levelcardactclear4_864_7_0 = {0, 50, 50, 0, 8, images_levelcardactclear4_864_7_0, 2};
static Animation anim_levelcardactclear4_864_7 = {&direction_levelcardactclear4_864_7_0, &direction_levelcardactclear4_864_7_0, &direction_levelcardactclear4_864_7_0, &direction_levelcardactclear4_864_7_0, &direction_levelcardactclear4_864_7_0, &direction_levelcardactclear4_864_7_0, &direction_levelcardactclear4_864_7_0, &direction_levelcardactclear4_864_7_0, &direction_levelcardactclear4_864_7_0, &direction_levelcardactclear4_864_7_0, &direction_levelcardactclear4_864_7_0, &direction_levelcardactclear4_864_7_0, &direction_levelcardactclear4_864_7_0, &direction_levelcardactclear4_864_7_0, &direction_levelcardactclear4_864_7_0, &direction_levelcardactclear4_864_7_0, NULL, &direction_levelcardactclear4_864_7_0, &direction_levelcardactclear4_864_7_0, &direction_levelcardactclear4_864_7_0, &direction_levelcardactclear4_864_7_0, &direction_levelcardactclear4_864_7_0, &direction_levelcardactclear4_864_7_0, &direction_levelcardactclear4_864_7_0, &direction_levelcardactclear4_864_7_0, &direction_levelcardactclear4_864_7_0, &direction_levelcardactclear4_864_7_0, &direction_levelcardactclear4_864_7_0, &direction_levelcardactclear4_864_7_0, &direction_levelcardactclear4_864_7_0, &direction_levelcardactclear4_864_7_0, &direction_levelcardactclear4_864_7_0};
static Animation * anim_array_levelcardactclear4_864[8] = {&anim_levelcardactclear4_864_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_levelcardactclear4_864_7};
static Animations anim_levelcardactclear4_864 = {8, &anim_array_levelcardactclear4_864[0]};
static bool anim_levelcardactclear4_864_initialized;
class LevelCardActClear4_864 : public Active
{
public:
    LevelCardActClear4_864(int x, int y) : Active(x, y, LevelCardActClear4_864_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("LevelCard_ActClear 4", 20);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        this->animations = &anim_levelcardactclear4_864;
        if (!anim_levelcardactclear4_864_initialized) {
            anim_levelcardactclear4_864_initialized = true;
            images_levelcardactclear4_864_0_0[0] = get_internal_image(10913);
            images_levelcardactclear4_864_7_0[0] = get_internal_image(10729);
            images_levelcardactclear4_864_7_0[1] = get_internal_image(10913);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        set_direction(16);
        movement = new BallMovement(this);
        movement->index = 0;
        ((BallMovement*)movement)->set_max_speed(56);
        ((BallMovement*)movement)->set_deceleration(22);
        ((BallMovement*)movement)->randomizer = 20;
        ((BallMovement*)movement)->init();
        create_alterables();
    }
};
FrameObject * create_levelcardactclear4_864(int x, int y)
{
    return new (Active::pool.create()) LevelCardActClear4_864(x, y);
}
static Image* images_levelcardactclear1_865_0_0[1];
static Direction direction_levelcardactclear1_865_0_0 = {0, 50, 50, 0, 1, images_levelcardactclear1_865_0_0, 1};
static Animation anim_levelcardactclear1_865_0 = {&direction_levelcardactclear1_865_0_0, &direction_levelcardactclear1_865_0_0, &direction_levelcardactclear1_865_0_0, &direction_levelcardactclear1_865_0_0, &direction_levelcardactclear1_865_0_0, &direction_levelcardactclear1_865_0_0, &direction_levelcardactclear1_865_0_0, &direction_levelcardactclear1_865_0_0, &direction_levelcardactclear1_865_0_0, &direction_levelcardactclear1_865_0_0, &direction_levelcardactclear1_865_0_0, &direction_levelcardactclear1_865_0_0, &direction_levelcardactclear1_865_0_0, &direction_levelcardactclear1_865_0_0, &direction_levelcardactclear1_865_0_0, &direction_levelcardactclear1_865_0_0, NULL, &direction_levelcardactclear1_865_0_0, &direction_levelcardactclear1_865_0_0, &direction_levelcardactclear1_865_0_0, &direction_levelcardactclear1_865_0_0, &direction_levelcardactclear1_865_0_0, &direction_levelcardactclear1_865_0_0, &direction_levelcardactclear1_865_0_0, &direction_levelcardactclear1_865_0_0, &direction_levelcardactclear1_865_0_0, &direction_levelcardactclear1_865_0_0, &direction_levelcardactclear1_865_0_0, &direction_levelcardactclear1_865_0_0, &direction_levelcardactclear1_865_0_0, &direction_levelcardactclear1_865_0_0, &direction_levelcardactclear1_865_0_0};
static Image* images_levelcardactclear1_865_7_0[22];
static Direction direction_levelcardactclear1_865_7_0 = {0, 100, 100, 21, 20, images_levelcardactclear1_865_7_0, 22};
static Animation anim_levelcardactclear1_865_7 = {&direction_levelcardactclear1_865_7_0, &direction_levelcardactclear1_865_7_0, &direction_levelcardactclear1_865_7_0, &direction_levelcardactclear1_865_7_0, &direction_levelcardactclear1_865_7_0, &direction_levelcardactclear1_865_7_0, &direction_levelcardactclear1_865_7_0, &direction_levelcardactclear1_865_7_0, &direction_levelcardactclear1_865_7_0, &direction_levelcardactclear1_865_7_0, &direction_levelcardactclear1_865_7_0, &direction_levelcardactclear1_865_7_0, &direction_levelcardactclear1_865_7_0, &direction_levelcardactclear1_865_7_0, &direction_levelcardactclear1_865_7_0, &direction_levelcardactclear1_865_7_0, NULL, &direction_levelcardactclear1_865_7_0, &direction_levelcardactclear1_865_7_0, &direction_levelcardactclear1_865_7_0, &direction_levelcardactclear1_865_7_0, &direction_levelcardactclear1_865_7_0, &direction_levelcardactclear1_865_7_0, &direction_levelcardactclear1_865_7_0, &direction_levelcardactclear1_865_7_0, &direction_levelcardactclear1_865_7_0, &direction_levelcardactclear1_865_7_0, &direction_levelcardactclear1_865_7_0, &direction_levelcardactclear1_865_7_0, &direction_levelcardactclear1_865_7_0, &direction_levelcardactclear1_865_7_0, &direction_levelcardactclear1_865_7_0};
static Image* images_levelcardactclear1_865_8_0[1];
static Direction direction_levelcardactclear1_865_8_0 = {0, 25, 25, 0, 20, images_levelcardactclear1_865_8_0, 1};
static Animation anim_levelcardactclear1_865_8 = {&direction_levelcardactclear1_865_8_0, &direction_levelcardactclear1_865_8_0, &direction_levelcardactclear1_865_8_0, &direction_levelcardactclear1_865_8_0, &direction_levelcardactclear1_865_8_0, &direction_levelcardactclear1_865_8_0, &direction_levelcardactclear1_865_8_0, &direction_levelcardactclear1_865_8_0, &direction_levelcardactclear1_865_8_0, &direction_levelcardactclear1_865_8_0, &direction_levelcardactclear1_865_8_0, &direction_levelcardactclear1_865_8_0, &direction_levelcardactclear1_865_8_0, &direction_levelcardactclear1_865_8_0, &direction_levelcardactclear1_865_8_0, &direction_levelcardactclear1_865_8_0, NULL, &direction_levelcardactclear1_865_8_0, &direction_levelcardactclear1_865_8_0, &direction_levelcardactclear1_865_8_0, &direction_levelcardactclear1_865_8_0, &direction_levelcardactclear1_865_8_0, &direction_levelcardactclear1_865_8_0, &direction_levelcardactclear1_865_8_0, &direction_levelcardactclear1_865_8_0, &direction_levelcardactclear1_865_8_0, &direction_levelcardactclear1_865_8_0, &direction_levelcardactclear1_865_8_0, &direction_levelcardactclear1_865_8_0, &direction_levelcardactclear1_865_8_0, &direction_levelcardactclear1_865_8_0, &direction_levelcardactclear1_865_8_0};
static Animation * anim_array_levelcardactclear1_865[9] = {&anim_levelcardactclear1_865_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_levelcardactclear1_865_7, &anim_levelcardactclear1_865_8};
static Animations anim_levelcardactclear1_865 = {9, &anim_array_levelcardactclear1_865[0]};
static bool anim_levelcardactclear1_865_initialized;
class LevelCardActClear1_865 : public Active
{
public:
    LevelCardActClear1_865(int x, int y) : Active(x, y, LevelCardActClear1_865_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("LevelCard_ActClear1", 19);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        this->animations = &anim_levelcardactclear1_865;
        if (!anim_levelcardactclear1_865_initialized) {
            anim_levelcardactclear1_865_initialized = true;
            images_levelcardactclear1_865_0_0[0] = get_internal_image(7949);
            images_levelcardactclear1_865_7_0[0] = get_internal_image(2413);
            images_levelcardactclear1_865_7_0[1] = get_internal_image(2409);
            images_levelcardactclear1_865_7_0[2] = get_internal_image(2412);
            images_levelcardactclear1_865_7_0[3] = get_internal_image(1478);
            images_levelcardactclear1_865_7_0[4] = get_internal_image(2282);
            images_levelcardactclear1_865_7_0[5] = get_internal_image(2052);
            images_levelcardactclear1_865_7_0[6] = get_internal_image(1372);
            images_levelcardactclear1_865_7_0[7] = get_internal_image(1655);
            images_levelcardactclear1_865_7_0[8] = get_internal_image(365);
            images_levelcardactclear1_865_7_0[9] = get_internal_image(329);
            images_levelcardactclear1_865_7_0[10] = get_internal_image(100);
            images_levelcardactclear1_865_7_0[11] = get_internal_image(4224);
            images_levelcardactclear1_865_7_0[12] = get_internal_image(74);
            images_levelcardactclear1_865_7_0[13] = get_internal_image(3618);
            images_levelcardactclear1_865_7_0[14] = get_internal_image(3620);
            images_levelcardactclear1_865_7_0[15] = get_internal_image(3766);
            images_levelcardactclear1_865_7_0[16] = get_internal_image(4218);
            images_levelcardactclear1_865_7_0[17] = get_internal_image(4219);
            images_levelcardactclear1_865_7_0[18] = get_internal_image(4221);
            images_levelcardactclear1_865_7_0[19] = get_internal_image(4222);
            images_levelcardactclear1_865_7_0[20] = get_internal_image(342);
            images_levelcardactclear1_865_7_0[21] = get_internal_image(7949);
            images_levelcardactclear1_865_8_0[0] = get_internal_image(7949);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        set_direction(8);
        movement = new BallMovement(this);
        movement->index = 0;
        ((BallMovement*)movement)->set_max_speed(26);
        ((BallMovement*)movement)->set_deceleration(20);
        ((BallMovement*)movement)->randomizer = 20;
        ((BallMovement*)movement)->init();
        create_alterables();
    }
};
FrameObject * create_levelcardactclear1_865(int x, int y)
{
    return new (Active::pool.create()) LevelCardActClear1_865(x, y);
}
static Image* images_levelcardactclear2_866_0_0[1];
static Direction direction_levelcardactclear2_866_0_0 = {0, 50, 50, 0, 1, images_levelcardactclear2_866_0_0, 1};
static Animation anim_levelcardactclear2_866_0 = {&direction_levelcardactclear2_866_0_0, &direction_levelcardactclear2_866_0_0, &direction_levelcardactclear2_866_0_0, &direction_levelcardactclear2_866_0_0, &direction_levelcardactclear2_866_0_0, &direction_levelcardactclear2_866_0_0, &direction_levelcardactclear2_866_0_0, &direction_levelcardactclear2_866_0_0, &direction_levelcardactclear2_866_0_0, &direction_levelcardactclear2_866_0_0, &direction_levelcardactclear2_866_0_0, &direction_levelcardactclear2_866_0_0, &direction_levelcardactclear2_866_0_0, &direction_levelcardactclear2_866_0_0, &direction_levelcardactclear2_866_0_0, &direction_levelcardactclear2_866_0_0, NULL, &direction_levelcardactclear2_866_0_0, &direction_levelcardactclear2_866_0_0, &direction_levelcardactclear2_866_0_0, &direction_levelcardactclear2_866_0_0, &direction_levelcardactclear2_866_0_0, &direction_levelcardactclear2_866_0_0, &direction_levelcardactclear2_866_0_0, &direction_levelcardactclear2_866_0_0, &direction_levelcardactclear2_866_0_0, &direction_levelcardactclear2_866_0_0, &direction_levelcardactclear2_866_0_0, &direction_levelcardactclear2_866_0_0, &direction_levelcardactclear2_866_0_0, &direction_levelcardactclear2_866_0_0, &direction_levelcardactclear2_866_0_0};
static Animation * anim_array_levelcardactclear2_866[1] = {&anim_levelcardactclear2_866_0};
static Animations anim_levelcardactclear2_866 = {1, &anim_array_levelcardactclear2_866[0]};
static bool anim_levelcardactclear2_866_initialized;
class LevelCardActClear2_866 : public Active
{
public:
    LevelCardActClear2_866(int x, int y) : Active(x, y, LevelCardActClear2_866_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("LevelCard_ActClear2", 19);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        this->animations = &anim_levelcardactclear2_866;
        if (!anim_levelcardactclear2_866_initialized) {
            anim_levelcardactclear2_866_initialized = true;
            images_levelcardactclear2_866_0_0[0] = get_internal_image(10929);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        set_direction(0);
        create_alterables();
    }
};
FrameObject * create_levelcardactclear2_866(int x, int y)
{
    return new (Active::pool.create()) LevelCardActClear2_866(x, y);
}
static Image* images_levelcardactclear3_867_0_0[1];
static Direction direction_levelcardactclear3_867_0_0 = {0, 50, 50, 0, 1, images_levelcardactclear3_867_0_0, 1};
static Animation anim_levelcardactclear3_867_0 = {&direction_levelcardactclear3_867_0_0, &direction_levelcardactclear3_867_0_0, &direction_levelcardactclear3_867_0_0, &direction_levelcardactclear3_867_0_0, &direction_levelcardactclear3_867_0_0, &direction_levelcardactclear3_867_0_0, &direction_levelcardactclear3_867_0_0, &direction_levelcardactclear3_867_0_0, &direction_levelcardactclear3_867_0_0, &direction_levelcardactclear3_867_0_0, &direction_levelcardactclear3_867_0_0, &direction_levelcardactclear3_867_0_0, &direction_levelcardactclear3_867_0_0, &direction_levelcardactclear3_867_0_0, &direction_levelcardactclear3_867_0_0, &direction_levelcardactclear3_867_0_0, NULL, &direction_levelcardactclear3_867_0_0, &direction_levelcardactclear3_867_0_0, &direction_levelcardactclear3_867_0_0, &direction_levelcardactclear3_867_0_0, &direction_levelcardactclear3_867_0_0, &direction_levelcardactclear3_867_0_0, &direction_levelcardactclear3_867_0_0, &direction_levelcardactclear3_867_0_0, &direction_levelcardactclear3_867_0_0, &direction_levelcardactclear3_867_0_0, &direction_levelcardactclear3_867_0_0, &direction_levelcardactclear3_867_0_0, &direction_levelcardactclear3_867_0_0, &direction_levelcardactclear3_867_0_0, &direction_levelcardactclear3_867_0_0};
static Image* images_levelcardactclear3_867_7_0[6];
static Direction direction_levelcardactclear3_867_7_0 = {0, 4, 4, 0, 1, images_levelcardactclear3_867_7_0, 6};
static Animation anim_levelcardactclear3_867_7 = {&direction_levelcardactclear3_867_7_0, &direction_levelcardactclear3_867_7_0, &direction_levelcardactclear3_867_7_0, &direction_levelcardactclear3_867_7_0, &direction_levelcardactclear3_867_7_0, &direction_levelcardactclear3_867_7_0, &direction_levelcardactclear3_867_7_0, &direction_levelcardactclear3_867_7_0, &direction_levelcardactclear3_867_7_0, &direction_levelcardactclear3_867_7_0, &direction_levelcardactclear3_867_7_0, &direction_levelcardactclear3_867_7_0, &direction_levelcardactclear3_867_7_0, &direction_levelcardactclear3_867_7_0, &direction_levelcardactclear3_867_7_0, &direction_levelcardactclear3_867_7_0, NULL, &direction_levelcardactclear3_867_7_0, &direction_levelcardactclear3_867_7_0, &direction_levelcardactclear3_867_7_0, &direction_levelcardactclear3_867_7_0, &direction_levelcardactclear3_867_7_0, &direction_levelcardactclear3_867_7_0, &direction_levelcardactclear3_867_7_0, &direction_levelcardactclear3_867_7_0, &direction_levelcardactclear3_867_7_0, &direction_levelcardactclear3_867_7_0, &direction_levelcardactclear3_867_7_0, &direction_levelcardactclear3_867_7_0, &direction_levelcardactclear3_867_7_0, &direction_levelcardactclear3_867_7_0, &direction_levelcardactclear3_867_7_0};
static Animation * anim_array_levelcardactclear3_867[8] = {&anim_levelcardactclear3_867_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_levelcardactclear3_867_7};
static Animations anim_levelcardactclear3_867 = {8, &anim_array_levelcardactclear3_867[0]};
static bool anim_levelcardactclear3_867_initialized;
class LevelCardActClear3_867 : public Active
{
public:
    LevelCardActClear3_867(int x, int y) : Active(x, y, LevelCardActClear3_867_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("LevelCard_ActClear 3", 20);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        this->animations = &anim_levelcardactclear3_867;
        if (!anim_levelcardactclear3_867_initialized) {
            anim_levelcardactclear3_867_initialized = true;
            images_levelcardactclear3_867_0_0[0] = get_internal_image(10906);
            images_levelcardactclear3_867_7_0[0] = get_internal_image(10918);
            images_levelcardactclear3_867_7_0[1] = get_internal_image(10918);
            images_levelcardactclear3_867_7_0[2] = get_internal_image(10917);
            images_levelcardactclear3_867_7_0[3] = get_internal_image(10916);
            images_levelcardactclear3_867_7_0[4] = get_internal_image(10906);
            images_levelcardactclear3_867_7_0[5] = get_internal_image(10906);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_levelcardactclear3_867(int x, int y)
{
    return new (Active::pool.create()) LevelCardActClear3_867(x, y);
}
class LevelCardBonus1_868 : public Counter
{
public:
    LevelCardBonus1_868(int x, int y) : Counter(x, y, LevelCardBonus1_868_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("LevelCard_Bonus 1", 17);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        width = 96;
        height = 32;
        zero_pad = 4;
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
            counter_images[10] = get_internal_image(1928);
            counter_images[11] = get_internal_image(1930);
            counter_images[12] = get_internal_image(1696);
            counter_images[13] = get_internal_image(1855);
        }
        images = (Image**)&counter_images;
        image_count = 14;
        minimum = 0;
        maximum = 9999;
        set(0);
    }
};
FrameObject * create_levelcardbonus1_868(int x, int y)
{
    return new (Counter::pool.create()) LevelCardBonus1_868(x, y);
}
class LevelCardBonus2_869 : public Counter
{
public:
    LevelCardBonus2_869(int x, int y) : Counter(x, y, LevelCardBonus2_869_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("LevelCard_Bonus 2", 17);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        width = 96;
        height = 32;
        zero_pad = 3;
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
            counter_images[10] = get_internal_image(1928);
            counter_images[11] = get_internal_image(1930);
            counter_images[12] = get_internal_image(1696);
            counter_images[13] = get_internal_image(1855);
        }
        images = (Image**)&counter_images;
        image_count = 14;
        minimum = 0;
        maximum = 999;
        set(0);
    }
};
FrameObject * create_levelcardbonus2_869(int x, int y)
{
    return new (Counter::pool.create()) LevelCardBonus2_869(x, y);
}
class LevelCardBonus3_870 : public Counter
{
public:
    LevelCardBonus3_870(int x, int y) : Counter(x, y, LevelCardBonus3_870_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("LevelCard_Bonus 3", 17);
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
            counter_images[0] = get_internal_image(1919);
            counter_images[1] = get_internal_image(1856);
            counter_images[2] = get_internal_image(1920);
            counter_images[3] = get_internal_image(1921);
            counter_images[4] = get_internal_image(1922);
            counter_images[5] = get_internal_image(1923);
            counter_images[6] = get_internal_image(1924);
            counter_images[7] = get_internal_image(1925);
            counter_images[8] = get_internal_image(1926);
            counter_images[9] = get_internal_image(1927);
            counter_images[10] = get_internal_image(1928);
            counter_images[11] = get_internal_image(1930);
            counter_images[12] = get_internal_image(1696);
            counter_images[13] = get_internal_image(1855);
        }
        images = (Image**)&counter_images;
        image_count = 14;
        minimum = 0;
        maximum = 999999999;
        set(0);
        set_direction(16);
        movement = new BallMovement(this);
        movement->index = 0;
        ((BallMovement*)movement)->set_max_speed(56);
        ((BallMovement*)movement)->set_deceleration(22);
        ((BallMovement*)movement)->randomizer = 20;
        ((BallMovement*)movement)->init();
    }
};
FrameObject * create_levelcardbonus3_870(int x, int y)
{
    return new (Counter::pool.create()) LevelCardBonus3_870(x, y);
}
class TotalBonus_871 : public Counter
{
public:
    TotalBonus_871(int x, int y) : Counter(x, y, TotalBonus_871_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("TotalBonus", 10);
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
            counter_images[0] = get_internal_image(2788);
            counter_images[1] = get_internal_image(2790);
            counter_images[2] = get_internal_image(2791);
            counter_images[3] = get_internal_image(1194);
            counter_images[4] = get_internal_image(1195);
            counter_images[5] = get_internal_image(2801);
            counter_images[6] = get_internal_image(2805);
            counter_images[7] = get_internal_image(2806);
            counter_images[8] = get_internal_image(2807);
            counter_images[9] = get_internal_image(2808);
            counter_images[10] = get_internal_image(2811);
            counter_images[11] = get_internal_image(2810);
            counter_images[12] = get_internal_image(2812);
            counter_images[13] = get_internal_image(2811);
        }
        images = (Image**)&counter_images;
        image_count = 14;
        minimum = 0;
        maximum = 999999999;
        set(0);
        set_direction(16);
        movement = new BallMovement(this);
        movement->index = 0;
        ((BallMovement*)movement)->set_max_speed(56);
        ((BallMovement*)movement)->set_deceleration(22);
        ((BallMovement*)movement)->randomizer = 20;
        ((BallMovement*)movement)->init();
    }
};
FrameObject * create_totalbonus_871(int x, int y)
{
    return new (Counter::pool.create()) TotalBonus_871(x, y);
}
class TotalCrystals_872 : public Counter
{
public:
    TotalCrystals_872(int x, int y) : Counter(x, y, TotalCrystals_872_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("TotalCrystals", 13);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        width = 96;
        height = 32;
        zero_pad = 7;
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
            counter_images[10] = get_internal_image(398);
            counter_images[11] = get_internal_image(404);
            counter_images[12] = get_internal_image(399);
            counter_images[13] = get_internal_image(2811);
        }
        images = (Image**)&counter_images;
        image_count = 14;
        minimum = 0;
        maximum = 9999999;
        set(0);
    }
};
FrameObject * create_totalcrystals_872(int x, int y)
{
    return new (Counter::pool.create()) TotalCrystals_872(x, y);
}
class LevelParallaxPiece1_873 : public SystemBox
{
public:
    LevelParallaxPiece1_873(int x, int y) : SystemBox(x, y, LevelParallaxPiece1_873_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece1", 21);
#endif
        flags |= BACKGROUND;
        width = 480;
        height = 72;
        image = get_internal_image(3021);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece1_873(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece1_873(x, y);
}
class LevelParallaxPiece3_874 : public SystemBox
{
public:
    LevelParallaxPiece3_874(int x, int y) : SystemBox(x, y, LevelParallaxPiece3_874_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 3", 22);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 73;
        image = get_internal_image(934);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece3_874(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece3_874(x, y);
}
class LevelParallaxPiece2_875 : public SystemBox
{
public:
    LevelParallaxPiece2_875(int x, int y) : SystemBox(x, y, LevelParallaxPiece2_875_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 2", 22);
#endif
        flags |= BACKGROUND;
        width = 480;
        height = 180;
        image = get_internal_image(3022);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece2_875(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece2_875(x, y);
}
class LevelParallaxPiece4_876 : public SystemBox
{
public:
    LevelParallaxPiece4_876(int x, int y) : SystemBox(x, y, LevelParallaxPiece4_876_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 4", 22);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 140;
        image = get_internal_image(324);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece4_876(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece4_876(x, y);
}
class LevelParallaxPiece5_877 : public SystemBox
{
public:
    LevelParallaxPiece5_877(int x, int y) : SystemBox(x, y, LevelParallaxPiece5_877_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 5", 22);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 320;
        image = get_internal_image(3023);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece5_877(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece5_877(x, y);
}
class LevelParallaxPiece6_878 : public SystemBox
{
public:
    LevelParallaxPiece6_878(int x, int y) : SystemBox(x, y, LevelParallaxPiece6_878_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 6", 22);
#endif
        flags |= BACKGROUND;
        width = 384;
        height = 160;
        image = get_internal_image(3024);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece6_878(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece6_878(x, y);
}
class LevelParallaxPiece2_879 : public SystemBox
{
public:
    LevelParallaxPiece2_879(int x, int y) : SystemBox(x, y, LevelParallaxPiece2_879_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece2", 21);
#endif
        flags |= BACKGROUND;
        width = 640;
        height = 400;
        image = get_internal_image(4204);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece2_879(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece2_879(x, y);
}
class LevelParallaxPiece7_880 : public SystemBox
{
public:
    LevelParallaxPiece7_880(int x, int y) : SystemBox(x, y, LevelParallaxPiece7_880_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 7", 22);
#endif
        flags |= BACKGROUND;
        width = 400;
        height = 400;
        image = get_internal_image(3228);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece7_880(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece7_880(x, y);
}
static Image* images_enemypellet_881_0_0[3];
static Direction direction_enemypellet_881_0_0 = {0, 50, 50, 0, -1, images_enemypellet_881_0_0, 3};
static Animation anim_enemypellet_881_0 = {&direction_enemypellet_881_0_0, &direction_enemypellet_881_0_0, &direction_enemypellet_881_0_0, &direction_enemypellet_881_0_0, &direction_enemypellet_881_0_0, &direction_enemypellet_881_0_0, &direction_enemypellet_881_0_0, &direction_enemypellet_881_0_0, &direction_enemypellet_881_0_0, &direction_enemypellet_881_0_0, &direction_enemypellet_881_0_0, &direction_enemypellet_881_0_0, &direction_enemypellet_881_0_0, &direction_enemypellet_881_0_0, &direction_enemypellet_881_0_0, &direction_enemypellet_881_0_0, NULL, &direction_enemypellet_881_0_0, &direction_enemypellet_881_0_0, &direction_enemypellet_881_0_0, &direction_enemypellet_881_0_0, &direction_enemypellet_881_0_0, &direction_enemypellet_881_0_0, &direction_enemypellet_881_0_0, &direction_enemypellet_881_0_0, &direction_enemypellet_881_0_0, &direction_enemypellet_881_0_0, &direction_enemypellet_881_0_0, &direction_enemypellet_881_0_0, &direction_enemypellet_881_0_0, &direction_enemypellet_881_0_0, &direction_enemypellet_881_0_0};
static Animation * anim_array_enemypellet_881[1] = {&anim_enemypellet_881_0};
static Animations anim_enemypellet_881 = {1, &anim_array_enemypellet_881[0]};
static bool anim_enemypellet_881_initialized;
class EnemyPellet_881 : public Active
{
public:
    EnemyPellet_881(int x, int y) : Active(x, y, EnemyPellet_881_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_Pellet", 12);
#endif
        this->animations = &anim_enemypellet_881;
        if (!anim_enemypellet_881_initialized) {
            anim_enemypellet_881_initialized = true;
            images_enemypellet_881_0_0[0] = get_internal_image(1628);
            images_enemypellet_881_0_0[1] = get_internal_image(1704);
            images_enemypellet_881_0_0[2] = get_internal_image(4724);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(14);
        set_direction(14);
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
FrameObject * create_enemypellet_881(int x, int y)
{
    return new (Active::pool.create()) EnemyPellet_881(x, y);
}
static Image* images_levelbackgroundplane_882_0_0[4];
static Direction direction_levelbackgroundplane_882_0_0 = {0, 100, 100, 0, -1, images_levelbackgroundplane_882_0_0, 4};
static Image* images_levelbackgroundplane_882_0_4[4];
static Direction direction_levelbackgroundplane_882_0_4 = {4, 100, 100, 0, -1, images_levelbackgroundplane_882_0_4, 4};
static Animation anim_levelbackgroundplane_882_0 = {&direction_levelbackgroundplane_882_0_0, &direction_levelbackgroundplane_882_0_0, NULL, &direction_levelbackgroundplane_882_0_4, &direction_levelbackgroundplane_882_0_4, &direction_levelbackgroundplane_882_0_4, &direction_levelbackgroundplane_882_0_4, &direction_levelbackgroundplane_882_0_4, &direction_levelbackgroundplane_882_0_4, &direction_levelbackgroundplane_882_0_4, &direction_levelbackgroundplane_882_0_4, &direction_levelbackgroundplane_882_0_4, &direction_levelbackgroundplane_882_0_4, &direction_levelbackgroundplane_882_0_4, &direction_levelbackgroundplane_882_0_4, &direction_levelbackgroundplane_882_0_4, &direction_levelbackgroundplane_882_0_4, &direction_levelbackgroundplane_882_0_4, NULL, &direction_levelbackgroundplane_882_0_0, &direction_levelbackgroundplane_882_0_0, &direction_levelbackgroundplane_882_0_0, &direction_levelbackgroundplane_882_0_0, &direction_levelbackgroundplane_882_0_0, &direction_levelbackgroundplane_882_0_0, &direction_levelbackgroundplane_882_0_0, &direction_levelbackgroundplane_882_0_0, &direction_levelbackgroundplane_882_0_0, &direction_levelbackgroundplane_882_0_0, &direction_levelbackgroundplane_882_0_0, &direction_levelbackgroundplane_882_0_0, &direction_levelbackgroundplane_882_0_0};
static Animation * anim_array_levelbackgroundplane_882[1] = {&anim_levelbackgroundplane_882_0};
static Animations anim_levelbackgroundplane_882 = {1, &anim_array_levelbackgroundplane_882[0]};
static bool anim_levelbackgroundplane_882_initialized;
class LevelBackgroundPlane_882 : public Active
{
public:
    LevelBackgroundPlane_882(int x, int y) : Active(x, y, LevelBackgroundPlane_882_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_BackgroundPlane", 21);
#endif
        this->animations = &anim_levelbackgroundplane_882;
        if (!anim_levelbackgroundplane_882_initialized) {
            anim_levelbackgroundplane_882_initialized = true;
            images_levelbackgroundplane_882_0_0[0] = get_internal_image(0);
            images_levelbackgroundplane_882_0_0[1] = get_internal_image(0);
            images_levelbackgroundplane_882_0_0[2] = get_internal_image(0);
            images_levelbackgroundplane_882_0_0[3] = get_internal_image(0);
            images_levelbackgroundplane_882_0_4[0] = get_internal_image(0);
            images_levelbackgroundplane_882_0_4[1] = get_internal_image(0);
            images_levelbackgroundplane_882_0_4[2] = get_internal_image(0);
            images_levelbackgroundplane_882_0_4[3] = get_internal_image(0);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(0);
        create_alterables();
    }
};
FrameObject * create_levelbackgroundplane_882(int x, int y)
{
    return new (Active::pool.create()) LevelBackgroundPlane_882(x, y);
}
static Image* images_levelbackgroundplane2_883_0_0[4];
static Direction direction_levelbackgroundplane2_883_0_0 = {0, 100, 100, 0, -1, images_levelbackgroundplane2_883_0_0, 4};
static Image* images_levelbackgroundplane2_883_0_4[4];
static Direction direction_levelbackgroundplane2_883_0_4 = {4, 100, 100, 0, -1, images_levelbackgroundplane2_883_0_4, 4};
static Animation anim_levelbackgroundplane2_883_0 = {&direction_levelbackgroundplane2_883_0_0, &direction_levelbackgroundplane2_883_0_0, NULL, &direction_levelbackgroundplane2_883_0_4, &direction_levelbackgroundplane2_883_0_4, &direction_levelbackgroundplane2_883_0_4, &direction_levelbackgroundplane2_883_0_4, &direction_levelbackgroundplane2_883_0_4, &direction_levelbackgroundplane2_883_0_4, &direction_levelbackgroundplane2_883_0_4, &direction_levelbackgroundplane2_883_0_4, &direction_levelbackgroundplane2_883_0_4, &direction_levelbackgroundplane2_883_0_4, &direction_levelbackgroundplane2_883_0_4, &direction_levelbackgroundplane2_883_0_4, &direction_levelbackgroundplane2_883_0_4, &direction_levelbackgroundplane2_883_0_4, &direction_levelbackgroundplane2_883_0_4, NULL, &direction_levelbackgroundplane2_883_0_0, &direction_levelbackgroundplane2_883_0_0, &direction_levelbackgroundplane2_883_0_0, &direction_levelbackgroundplane2_883_0_0, &direction_levelbackgroundplane2_883_0_0, &direction_levelbackgroundplane2_883_0_0, &direction_levelbackgroundplane2_883_0_0, &direction_levelbackgroundplane2_883_0_0, &direction_levelbackgroundplane2_883_0_0, &direction_levelbackgroundplane2_883_0_0, &direction_levelbackgroundplane2_883_0_0, &direction_levelbackgroundplane2_883_0_0, &direction_levelbackgroundplane2_883_0_0};
static Animation * anim_array_levelbackgroundplane2_883[1] = {&anim_levelbackgroundplane2_883_0};
static Animations anim_levelbackgroundplane2_883 = {1, &anim_array_levelbackgroundplane2_883[0]};
static bool anim_levelbackgroundplane2_883_initialized;
class LevelBackgroundPlane2_883 : public Active
{
public:
    LevelBackgroundPlane2_883(int x, int y) : Active(x, y, LevelBackgroundPlane2_883_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_BackgroundPlane 2", 23);
#endif
        this->animations = &anim_levelbackgroundplane2_883;
        if (!anim_levelbackgroundplane2_883_initialized) {
            anim_levelbackgroundplane2_883_initialized = true;
            images_levelbackgroundplane2_883_0_0[0] = get_internal_image(6665);
            images_levelbackgroundplane2_883_0_0[1] = get_internal_image(6565);
            images_levelbackgroundplane2_883_0_0[2] = get_internal_image(6618);
            images_levelbackgroundplane2_883_0_0[3] = get_internal_image(6661);
            images_levelbackgroundplane2_883_0_4[0] = get_internal_image(512);
            images_levelbackgroundplane2_883_0_4[1] = get_internal_image(586);
            images_levelbackgroundplane2_883_0_4[2] = get_internal_image(718);
            images_levelbackgroundplane2_883_0_4[3] = get_internal_image(1183);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(0);
        create_alterables();
    }
};
FrameObject * create_levelbackgroundplane2_883(int x, int y)
{
    return new (Active::pool.create()) LevelBackgroundPlane2_883(x, y);
}
class DVBackWall_884 : public Backdrop
{
public:
    DVBackWall_884(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_BackWall", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_BACKWALL
        manager.frame->back_instances[BACK_ID_DV_BACKWALL].push_back(this);
#endif
        image = get_internal_image(155);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_dvbackwall_884(int x, int y)
{
    return new (Backdrop::pool.create()) DVBackWall_884(x, y);
}
class DVHalfpipe1_885 : public Backdrop
{
public:
    DVHalfpipe1_885(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_Halfpipe1", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_HALFPIPE1
        manager.frame->back_instances[BACK_ID_DV_HALFPIPE1].push_back(this);
#endif
        image = get_internal_image(9211);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_dvhalfpipe1_885(int x, int y)
{
    return new (Backdrop::pool.create()) DVHalfpipe1_885(x, y);
}
class DVHalfpipe2_886 : public Backdrop
{
public:
    DVHalfpipe2_886(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_Halfpipe2", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_HALFPIPE2
        manager.frame->back_instances[BACK_ID_DV_HALFPIPE2].push_back(this);
#endif
        image = get_internal_image(6669);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_dvhalfpipe2_886(int x, int y)
{
    return new (Backdrop::pool.create()) DVHalfpipe2_886(x, y);
}
class DVHalfpipe3_887 : public Backdrop
{
public:
    DVHalfpipe3_887(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_Halfpipe3", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_HALFPIPE3
        manager.frame->back_instances[BACK_ID_DV_HALFPIPE3].push_back(this);
#endif
        image = get_internal_image(255);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_dvhalfpipe3_887(int x, int y)
{
    return new (Backdrop::pool.create()) DVHalfpipe3_887(x, y);
}
class SpiralTunnel2_888 : public Backdrop
{
public:
    SpiralTunnel2_888(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SpiralTunnel 2", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SPIRALTUNNEL_2
        manager.frame->back_instances[BACK_ID_SPIRALTUNNEL_2].push_back(this);
#endif
        image = get_internal_image(6660);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_spiraltunnel2_888(int x, int y)
{
    return new (Backdrop::pool.create()) SpiralTunnel2_888(x, y);
}
class DVTree6_889 : public Backdrop
{
public:
    DVTree6_889(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_Tree6", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_TREE6
        manager.frame->back_instances[BACK_ID_DV_TREE6].push_back(this);
#endif
        image = get_internal_image(9383);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_dvtree6_889(int x, int y)
{
    return new (Backdrop::pool.create()) DVTree6_889(x, y);
}
class DVHandlebar_890 : public Backdrop
{
public:
    DVHandlebar_890(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_Handlebar", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_HANDLEBAR
        manager.frame->back_instances[BACK_ID_DV_HANDLEBAR].push_back(this);
#endif
        image = get_internal_image(2410);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_dvhandlebar_890(int x, int y)
{
    return new (Backdrop::pool.create()) DVHandlebar_890(x, y);
}
class DVWall3_891 : public Backdrop
{
public:
    DVWall3_891(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_Wall3", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_WALL3
        manager.frame->back_instances[BACK_ID_DV_WALL3].push_back(this);
#endif
        image = get_internal_image(590);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_dvwall3_891(int x, int y)
{
    return new (Backdrop::pool.create()) DVWall3_891(x, y);
}
class DVTree4_892 : public Backdrop
{
public:
    DVTree4_892(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_Tree4", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_TREE4
        manager.frame->back_instances[BACK_ID_DV_TREE4].push_back(this);
#endif
        image = get_internal_image(9380);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_dvtree4_892(int x, int y)
{
    return new (Backdrop::pool.create()) DVTree4_892(x, y);
}
class LevelBackdrop02_893 : public Backdrop
{
public:
    LevelBackdrop02_893(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Level_Backdrop_02", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_LEVEL_BACKDROP_02
        manager.frame->back_instances[BACK_ID_LEVEL_BACKDROP_02].push_back(this);
#endif
        image = get_internal_image(657);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_levelbackdrop02_893(int x, int y)
{
    return new (Backdrop::pool.create()) LevelBackdrop02_893(x, y);
}
class LevelBackdrop3_894 : public Backdrop
{
public:
    LevelBackdrop3_894(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Level_Backdrop_ 3", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_LEVEL_BACKDROP_3
        manager.frame->back_instances[BACK_ID_LEVEL_BACKDROP_3].push_back(this);
#endif
        image = get_internal_image(1484);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_levelbackdrop3_894(int x, int y)
{
    return new (Backdrop::pool.create()) LevelBackdrop3_894(x, y);
}
class DVWall8_895 : public Backdrop
{
public:
    DVWall8_895(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_Wall8", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_WALL8
        manager.frame->back_instances[BACK_ID_DV_WALL8].push_back(this);
#endif
        image = get_internal_image(486);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_dvwall8_895(int x, int y)
{
    return new (Backdrop::pool.create()) DVWall8_895(x, y);
}
class LevelBackdrop9_896 : public Backdrop
{
public:
    LevelBackdrop9_896(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Level_Backdrop_ 9", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_LEVEL_BACKDROP_9
        manager.frame->back_instances[BACK_ID_LEVEL_BACKDROP_9].push_back(this);
#endif
        image = get_internal_image(318);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_levelbackdrop9_896(int x, int y)
{
    return new (Backdrop::pool.create()) LevelBackdrop9_896(x, y);
}
class DVTree5_897 : public Backdrop
{
public:
    DVTree5_897(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_Tree5", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_TREE5
        manager.frame->back_instances[BACK_ID_DV_TREE5].push_back(this);
#endif
        image = get_internal_image(9382);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_dvtree5_897(int x, int y)
{
    return new (Backdrop::pool.create()) DVTree5_897(x, y);
}
class LevelBackdrop12_898 : public Backdrop
{
public:
    LevelBackdrop12_898(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Level_Backdrop_12", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_LEVEL_BACKDROP_12
        manager.frame->back_instances[BACK_ID_LEVEL_BACKDROP_12].push_back(this);
#endif
        image = get_internal_image(1804);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_levelbackdrop12_898(int x, int y)
{
    return new (Backdrop::pool.create()) LevelBackdrop12_898(x, y);
}
class DVBackRock3_899 : public Backdrop
{
public:
    DVBackRock3_899(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_BackRock3", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_BACKROCK3
        manager.frame->back_instances[BACK_ID_DV_BACKROCK3].push_back(this);
#endif
        image = get_internal_image(2343);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_dvbackrock3_899(int x, int y)
{
    return new (Backdrop::pool.create()) DVBackRock3_899(x, y);
}
class DVBackRock1_900 : public Backdrop
{
public:
    DVBackRock1_900(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_BackRock1", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_BACKROCK1
        manager.frame->back_instances[BACK_ID_DV_BACKROCK1].push_back(this);
#endif
        image = get_internal_image(2333);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_dvbackrock1_900(int x, int y)
{
    return new (Backdrop::pool.create()) DVBackRock1_900(x, y);
}
class DVTree2_901 : public Backdrop
{
public:
    DVTree2_901(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_Tree2", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_TREE2
        manager.frame->back_instances[BACK_ID_DV_TREE2].push_back(this);
#endif
        image = get_internal_image(9381);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_dvtree2_901(int x, int y)
{
    return new (Backdrop::pool.create()) DVTree2_901(x, y);
}
class LevelBackdrop13_902 : public Backdrop
{
public:
    LevelBackdrop13_902(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Level_Backdrop_13", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_LEVEL_BACKDROP_13
        manager.frame->back_instances[BACK_ID_LEVEL_BACKDROP_13].push_back(this);
#endif
        image = get_internal_image(1805);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_levelbackdrop13_902(int x, int y)
{
    return new (Backdrop::pool.create()) LevelBackdrop13_902(x, y);
}
class DVWall6_903 : public Backdrop
{
public:
    DVWall6_903(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_Wall6", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_WALL6
        manager.frame->back_instances[BACK_ID_DV_WALL6].push_back(this);
#endif
        image = get_internal_image(1750);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_dvwall6_903(int x, int y)
{
    return new (Backdrop::pool.create()) DVWall6_903(x, y);
}
class DVWall2_904 : public Backdrop
{
public:
    DVWall2_904(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_Wall2", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_WALL2
        manager.frame->back_instances[BACK_ID_DV_WALL2].push_back(this);
#endif
        image = get_internal_image(257);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_dvwall2_904(int x, int y)
{
    return new (Backdrop::pool.create()) DVWall2_904(x, y);
}
class DVWallEdge1_905 : public Backdrop
{
public:
    DVWallEdge1_905(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_WallEdge1", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_WALLEDGE1
        manager.frame->back_instances[BACK_ID_DV_WALLEDGE1].push_back(this);
#endif
        image = get_internal_image(330);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_dvwalledge1_905(int x, int y)
{
    return new (Backdrop::pool.create()) DVWallEdge1_905(x, y);
}
class DVFloorCurveSmallRight_906 : public Backdrop
{
public:
    DVFloorCurveSmallRight_906(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_FloorCurveSmallRight", 23);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_FLOORCURVESMALLRIGHT
        manager.frame->back_instances[BACK_ID_DV_FLOORCURVESMALLRIGHT].push_back(this);
#endif
        image = get_internal_image(640);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_dvfloorcurvesmallright_906(int x, int y)
{
    return new (Backdrop::pool.create()) DVFloorCurveSmallRight_906(x, y);
}
