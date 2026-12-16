#include "objects.h"
#include "common.h"
#include "fonts.h"
#include "font.h"
#include "lists.h"

class HSFloor3_3914 : public Backdrop
{
public:
    HSFloor3_3914(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("HS_Floor 3", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_HS_FLOOR_3
        manager.frame->back_instances[BACK_ID_HS_FLOOR_3].push_back(this);
#endif
        image = get_internal_image(17031);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_hsfloor3_3914(int x, int y)
{
    return new (Backdrop::pool.create()) HSFloor3_3914(x, y);
}
class HSFloor1_3915 : public Backdrop
{
public:
    HSFloor1_3915(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("HS_Floor 1", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_HS_FLOOR_1
        manager.frame->back_instances[BACK_ID_HS_FLOOR_1].push_back(this);
#endif
        image = get_internal_image(17028);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_hsfloor1_3915(int x, int y)
{
    return new (Backdrop::pool.create()) HSFloor1_3915(x, y);
}
class HSFloor5_3916 : public Backdrop
{
public:
    HSFloor5_3916(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("HS_Floor 5", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_HS_FLOOR_5
        manager.frame->back_instances[BACK_ID_HS_FLOOR_5].push_back(this);
#endif
        image = get_internal_image(17032);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_hsfloor5_3916(int x, int y)
{
    return new (Backdrop::pool.create()) HSFloor5_3916(x, y);
}
class HSFloor7_3917 : public Backdrop
{
public:
    HSFloor7_3917(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("HS_Floor 7", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_HS_FLOOR_7
        manager.frame->back_instances[BACK_ID_HS_FLOOR_7].push_back(this);
#endif
        image = get_internal_image(17033);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_hsfloor7_3917(int x, int y)
{
    return new (Backdrop::pool.create()) HSFloor7_3917(x, y);
}
class HSFloor2_3918 : public Backdrop
{
public:
    HSFloor2_3918(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("HS_Floor 2", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_HS_FLOOR_2
        manager.frame->back_instances[BACK_ID_HS_FLOOR_2].push_back(this);
#endif
        image = get_internal_image(17030);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_hsfloor2_3918(int x, int y)
{
    return new (Backdrop::pool.create()) HSFloor2_3918(x, y);
}
class HSFloor4_3919 : public Backdrop
{
public:
    HSFloor4_3919(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("HS_Floor 4", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_HS_FLOOR_4
        manager.frame->back_instances[BACK_ID_HS_FLOOR_4].push_back(this);
#endif
        image = get_internal_image(17035);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_hsfloor4_3919(int x, int y)
{
    return new (Backdrop::pool.create()) HSFloor4_3919(x, y);
}
class HSFloor6_3920 : public Backdrop
{
public:
    HSFloor6_3920(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("HS_Floor 6", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_HS_FLOOR_6
        manager.frame->back_instances[BACK_ID_HS_FLOOR_6].push_back(this);
#endif
        image = get_internal_image(17034);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_hsfloor6_3920(int x, int y)
{
    return new (Backdrop::pool.create()) HSFloor6_3920(x, y);
}
class HSFloor8_3921 : public Backdrop
{
public:
    HSFloor8_3921(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("HS_Floor 8", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_HS_FLOOR_8
        manager.frame->back_instances[BACK_ID_HS_FLOOR_8].push_back(this);
#endif
        image = get_internal_image(17029);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_hsfloor8_3921(int x, int y)
{
    return new (Backdrop::pool.create()) HSFloor8_3921(x, y);
}
class HSFloor12_3922 : public Backdrop
{
public:
    HSFloor12_3922(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("HS_Floor 12", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_HS_FLOOR_12
        manager.frame->back_instances[BACK_ID_HS_FLOOR_12].push_back(this);
#endif
        image = get_internal_image(17024);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_hsfloor12_3922(int x, int y)
{
    return new (Backdrop::pool.create()) HSFloor12_3922(x, y);
}
class HSFloor16_3923 : public Backdrop
{
public:
    HSFloor16_3923(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("HS_Floor 16", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_HS_FLOOR_16
        manager.frame->back_instances[BACK_ID_HS_FLOOR_16].push_back(this);
#endif
        image = get_internal_image(16783);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_hsfloor16_3923(int x, int y)
{
    return new (Backdrop::pool.create()) HSFloor16_3923(x, y);
}
class HSFloor15_3924 : public Backdrop
{
public:
    HSFloor15_3924(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("HS_Floor 15", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_HS_FLOOR_15
        manager.frame->back_instances[BACK_ID_HS_FLOOR_15].push_back(this);
#endif
        image = get_internal_image(16782);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_hsfloor15_3924(int x, int y)
{
    return new (Backdrop::pool.create()) HSFloor15_3924(x, y);
}
class HSFloor10_3925 : public Backdrop
{
public:
    HSFloor10_3925(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("HS_Floor 10", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_HS_FLOOR_10
        manager.frame->back_instances[BACK_ID_HS_FLOOR_10].push_back(this);
#endif
        image = get_internal_image(17039);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_hsfloor10_3925(int x, int y)
{
    return new (Backdrop::pool.create()) HSFloor10_3925(x, y);
}
class HSFloor11_3926 : public Backdrop
{
public:
    HSFloor11_3926(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("HS_Floor 11", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_HS_FLOOR_11
        manager.frame->back_instances[BACK_ID_HS_FLOOR_11].push_back(this);
#endif
        image = get_internal_image(8780);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_hsfloor11_3926(int x, int y)
{
    return new (Backdrop::pool.create()) HSFloor11_3926(x, y);
}
class HSFloor17_3927 : public Backdrop
{
public:
    HSFloor17_3927(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("HS_Floor 17", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_HS_FLOOR_17
        manager.frame->back_instances[BACK_ID_HS_FLOOR_17].push_back(this);
#endif
        image = get_internal_image(17042);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_hsfloor17_3927(int x, int y)
{
    return new (Backdrop::pool.create()) HSFloor17_3927(x, y);
}
class HSFloor18_3928 : public Backdrop
{
public:
    HSFloor18_3928(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("HS_Floor 18", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_HS_FLOOR_18
        manager.frame->back_instances[BACK_ID_HS_FLOOR_18].push_back(this);
#endif
        image = get_internal_image(17041);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_hsfloor18_3928(int x, int y)
{
    return new (Backdrop::pool.create()) HSFloor18_3928(x, y);
}
class HSFloor20_3929 : public Backdrop
{
public:
    HSFloor20_3929(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("HS_Floor 20", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_HS_FLOOR_20
        manager.frame->back_instances[BACK_ID_HS_FLOOR_20].push_back(this);
#endif
        image = get_internal_image(17038);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_hsfloor20_3929(int x, int y)
{
    return new (Backdrop::pool.create()) HSFloor20_3929(x, y);
}
class HSFloor19_3930 : public Backdrop
{
public:
    HSFloor19_3930(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("HS_Floor 19", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_HS_FLOOR_19
        manager.frame->back_instances[BACK_ID_HS_FLOOR_19].push_back(this);
#endif
        image = get_internal_image(17040);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_hsfloor19_3930(int x, int y)
{
    return new (Backdrop::pool.create()) HSFloor19_3930(x, y);
}
class HSPipe3_3931 : public Backdrop
{
public:
    HSPipe3_3931(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("HS_Pipe 3", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_HS_PIPE_3
        manager.frame->back_instances[BACK_ID_HS_PIPE_3].push_back(this);
#endif
        image = get_internal_image(16835);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_hspipe3_3931(int x, int y)
{
    return new (Backdrop::pool.create()) HSPipe3_3931(x, y);
}
class HSPipe6_3932 : public Backdrop
{
public:
    HSPipe6_3932(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("HS_Pipe 6", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_HS_PIPE_6
        manager.frame->back_instances[BACK_ID_HS_PIPE_6].push_back(this);
#endif
        image = get_internal_image(16823);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_hspipe6_3932(int x, int y)
{
    return new (Backdrop::pool.create()) HSPipe6_3932(x, y);
}
class HSPipe2_3933 : public Backdrop
{
public:
    HSPipe2_3933(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("HS_Pipe 2", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_HS_PIPE_2
        manager.frame->back_instances[BACK_ID_HS_PIPE_2].push_back(this);
#endif
        image = get_internal_image(16822);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_hspipe2_3933(int x, int y)
{
    return new (Backdrop::pool.create()) HSPipe2_3933(x, y);
}
class HSPipe5_3934 : public Backdrop
{
public:
    HSPipe5_3934(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("HS_Pipe 5", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_HS_PIPE_5
        manager.frame->back_instances[BACK_ID_HS_PIPE_5].push_back(this);
#endif
        image = get_internal_image(16820);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_hspipe5_3934(int x, int y)
{
    return new (Backdrop::pool.create()) HSPipe5_3934(x, y);
}
class HSPipe4_3935 : public Backdrop
{
public:
    HSPipe4_3935(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("HS_Pipe 4", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_HS_PIPE_4
        manager.frame->back_instances[BACK_ID_HS_PIPE_4].push_back(this);
#endif
        image = get_internal_image(16837);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_hspipe4_3935(int x, int y)
{
    return new (Backdrop::pool.create()) HSPipe4_3935(x, y);
}
class HSPipe7_3936 : public Backdrop
{
public:
    HSPipe7_3936(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("HS_Pipe 7", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_HS_PIPE_7
        manager.frame->back_instances[BACK_ID_HS_PIPE_7].push_back(this);
#endif
        image = get_internal_image(16832);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_hspipe7_3936(int x, int y)
{
    return new (Backdrop::pool.create()) HSPipe7_3936(x, y);
}
class HSLadder_3937 : public Backdrop
{
public:
    HSLadder_3937(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("HS_Ladder", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_HS_LADDER
        manager.frame->back_instances[BACK_ID_HS_LADDER].push_back(this);
#endif
        image = get_internal_image(16747);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
        collision->flags |= LADDER_OBSTACLE;
    }
};
FrameObject * create_hsladder_3937(int x, int y)
{
    return new (Backdrop::pool.create()) HSLadder_3937(x, y);
}
class HSRamp1_3938 : public Backdrop
{
public:
    HSRamp1_3938(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("HS_Ramp1", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_HS_RAMP1
        manager.frame->back_instances[BACK_ID_HS_RAMP1].push_back(this);
#endif
        image = get_internal_image(16748);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_hsramp1_3938(int x, int y)
{
    return new (Backdrop::pool.create()) HSRamp1_3938(x, y);
}
class HSRamp2_3939 : public Backdrop
{
public:
    HSRamp2_3939(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("HS_Ramp 2", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_HS_RAMP_2
        manager.frame->back_instances[BACK_ID_HS_RAMP_2].push_back(this);
#endif
        image = get_internal_image(16775);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_hsramp2_3939(int x, int y)
{
    return new (Backdrop::pool.create()) HSRamp2_3939(x, y);
}
class HSFloor22_3940 : public Backdrop
{
public:
    HSFloor22_3940(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("HS_Floor 22", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_HS_FLOOR_22
        manager.frame->back_instances[BACK_ID_HS_FLOOR_22].push_back(this);
#endif
        image = get_internal_image(1766);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_hsfloor22_3940(int x, int y)
{
    return new (Backdrop::pool.create()) HSFloor22_3940(x, y);
}
static Image* images_hslayer1pipe3_3941_0_0[1];
static Direction direction_hslayer1pipe3_3941_0_0 = {0, 50, 50, 0, 1, images_hslayer1pipe3_3941_0_0, 1};
static Animation anim_hslayer1pipe3_3941_0 = {&direction_hslayer1pipe3_3941_0_0, &direction_hslayer1pipe3_3941_0_0, &direction_hslayer1pipe3_3941_0_0, &direction_hslayer1pipe3_3941_0_0, &direction_hslayer1pipe3_3941_0_0, &direction_hslayer1pipe3_3941_0_0, &direction_hslayer1pipe3_3941_0_0, &direction_hslayer1pipe3_3941_0_0, &direction_hslayer1pipe3_3941_0_0, &direction_hslayer1pipe3_3941_0_0, &direction_hslayer1pipe3_3941_0_0, &direction_hslayer1pipe3_3941_0_0, &direction_hslayer1pipe3_3941_0_0, &direction_hslayer1pipe3_3941_0_0, &direction_hslayer1pipe3_3941_0_0, &direction_hslayer1pipe3_3941_0_0, NULL, &direction_hslayer1pipe3_3941_0_0, &direction_hslayer1pipe3_3941_0_0, &direction_hslayer1pipe3_3941_0_0, &direction_hslayer1pipe3_3941_0_0, &direction_hslayer1pipe3_3941_0_0, &direction_hslayer1pipe3_3941_0_0, &direction_hslayer1pipe3_3941_0_0, &direction_hslayer1pipe3_3941_0_0, &direction_hslayer1pipe3_3941_0_0, &direction_hslayer1pipe3_3941_0_0, &direction_hslayer1pipe3_3941_0_0, &direction_hslayer1pipe3_3941_0_0, &direction_hslayer1pipe3_3941_0_0, &direction_hslayer1pipe3_3941_0_0, &direction_hslayer1pipe3_3941_0_0};
static Animation * anim_array_hslayer1pipe3_3941[1] = {&anim_hslayer1pipe3_3941_0};
static Animations anim_hslayer1pipe3_3941 = {1, &anim_array_hslayer1pipe3_3941[0]};
static bool anim_hslayer1pipe3_3941_initialized;
class HSLayer1Pipe3_3941 : public Active
{
public:
    HSLayer1Pipe3_3941(int x, int y) : Active(x, y, HSLayer1Pipe3_3941_type)
    {
        // qualifiers: 14, 18
#ifndef NDEBUG
        name = std::string("HS_Layer1Pipe 3", 15);
#endif
        this->animations = &anim_hslayer1pipe3_3941;
        if (!anim_hslayer1pipe3_3941_initialized) {
            anim_hslayer1pipe3_3941_initialized = true;
            images_hslayer1pipe3_3941_0_0[0] = get_internal_image(16835);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_hslayer1pipe3_3941(int x, int y)
{
    return new (Active::pool.create()) HSLayer1Pipe3_3941(x, y);
}
static Image* images_levelstarportplatform_3942_0_0[7];
static Direction direction_levelstarportplatform_3942_0_0 = {0, 100, 100, 0, -1, images_levelstarportplatform_3942_0_0, 7};
static Animation anim_levelstarportplatform_3942_0 = {&direction_levelstarportplatform_3942_0_0, &direction_levelstarportplatform_3942_0_0, &direction_levelstarportplatform_3942_0_0, &direction_levelstarportplatform_3942_0_0, &direction_levelstarportplatform_3942_0_0, &direction_levelstarportplatform_3942_0_0, &direction_levelstarportplatform_3942_0_0, &direction_levelstarportplatform_3942_0_0, &direction_levelstarportplatform_3942_0_0, &direction_levelstarportplatform_3942_0_0, &direction_levelstarportplatform_3942_0_0, &direction_levelstarportplatform_3942_0_0, &direction_levelstarportplatform_3942_0_0, &direction_levelstarportplatform_3942_0_0, &direction_levelstarportplatform_3942_0_0, &direction_levelstarportplatform_3942_0_0, NULL, &direction_levelstarportplatform_3942_0_0, &direction_levelstarportplatform_3942_0_0, &direction_levelstarportplatform_3942_0_0, &direction_levelstarportplatform_3942_0_0, &direction_levelstarportplatform_3942_0_0, &direction_levelstarportplatform_3942_0_0, &direction_levelstarportplatform_3942_0_0, &direction_levelstarportplatform_3942_0_0, &direction_levelstarportplatform_3942_0_0, &direction_levelstarportplatform_3942_0_0, &direction_levelstarportplatform_3942_0_0, &direction_levelstarportplatform_3942_0_0, &direction_levelstarportplatform_3942_0_0, &direction_levelstarportplatform_3942_0_0, &direction_levelstarportplatform_3942_0_0};
static Animation * anim_array_levelstarportplatform_3942[1] = {&anim_levelstarportplatform_3942_0};
static Animations anim_levelstarportplatform_3942 = {1, &anim_array_levelstarportplatform_3942[0]};
static bool anim_levelstarportplatform_3942_initialized;
class LevelStarportPlatform_3942 : public Active
{
public:
    LevelStarportPlatform_3942(int x, int y) : Active(x, y, LevelStarportPlatform_3942_type)
    {
        // qualifiers: 15, 16, 19, 20
#ifndef NDEBUG
        name = std::string("Level_StarportPlatform", 22);
#endif
        this->animations = &anim_levelstarportplatform_3942;
        if (!anim_levelstarportplatform_3942_initialized) {
            anim_levelstarportplatform_3942_initialized = true;
            images_levelstarportplatform_3942_0_0[0] = get_internal_image(16751);
            images_levelstarportplatform_3942_0_0[1] = get_internal_image(16752);
            images_levelstarportplatform_3942_0_0[2] = get_internal_image(16755);
            images_levelstarportplatform_3942_0_0[3] = get_internal_image(16756);
            images_levelstarportplatform_3942_0_0[4] = get_internal_image(16758);
            images_levelstarportplatform_3942_0_0[5] = get_internal_image(16763);
            images_levelstarportplatform_3942_0_0[6] = get_internal_image(16767);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(5, 1);
        alterables->values.set(6, 32);
        alterables->values.set(7, 1);
    }
};
FrameObject * create_levelstarportplatform_3942(int x, int y)
{
    return new (Active::pool.create()) LevelStarportPlatform_3942(x, y);
}
static Image* images_enemyfleetmissile_3943_0_0[6];
static Direction direction_enemyfleetmissile_3943_0_0 = {0, 50, 50, 0, -1, images_enemyfleetmissile_3943_0_0, 6};
static Image* images_enemyfleetmissile_3943_0_8[6];
static Direction direction_enemyfleetmissile_3943_0_8 = {8, 80, 80, 0, -1, images_enemyfleetmissile_3943_0_8, 6};
static Image* images_enemyfleetmissile_3943_0_16[6];
static Direction direction_enemyfleetmissile_3943_0_16 = {16, 50, 50, 0, -1, images_enemyfleetmissile_3943_0_16, 6};
static Animation anim_enemyfleetmissile_3943_0 = {&direction_enemyfleetmissile_3943_0_0, &direction_enemyfleetmissile_3943_0_0, &direction_enemyfleetmissile_3943_0_0, &direction_enemyfleetmissile_3943_0_0, NULL, &direction_enemyfleetmissile_3943_0_8, &direction_enemyfleetmissile_3943_0_8, &direction_enemyfleetmissile_3943_0_8, &direction_enemyfleetmissile_3943_0_8, &direction_enemyfleetmissile_3943_0_8, &direction_enemyfleetmissile_3943_0_8, &direction_enemyfleetmissile_3943_0_8, NULL, &direction_enemyfleetmissile_3943_0_16, &direction_enemyfleetmissile_3943_0_16, &direction_enemyfleetmissile_3943_0_16, &direction_enemyfleetmissile_3943_0_16, &direction_enemyfleetmissile_3943_0_16, &direction_enemyfleetmissile_3943_0_16, &direction_enemyfleetmissile_3943_0_16, &direction_enemyfleetmissile_3943_0_16, &direction_enemyfleetmissile_3943_0_16, &direction_enemyfleetmissile_3943_0_16, &direction_enemyfleetmissile_3943_0_16, NULL, &direction_enemyfleetmissile_3943_0_0, &direction_enemyfleetmissile_3943_0_0, &direction_enemyfleetmissile_3943_0_0, &direction_enemyfleetmissile_3943_0_0, &direction_enemyfleetmissile_3943_0_0, &direction_enemyfleetmissile_3943_0_0, &direction_enemyfleetmissile_3943_0_0};
static Image* images_enemyfleetmissile_3943_7_0[2];
static Direction direction_enemyfleetmissile_3943_7_0 = {0, 25, 25, 0, -1, images_enemyfleetmissile_3943_7_0, 2};
static Image* images_enemyfleetmissile_3943_7_16[2];
static Direction direction_enemyfleetmissile_3943_7_16 = {16, 25, 25, 0, -1, images_enemyfleetmissile_3943_7_16, 2};
static Animation anim_enemyfleetmissile_3943_7 = {&direction_enemyfleetmissile_3943_7_0, &direction_enemyfleetmissile_3943_7_0, &direction_enemyfleetmissile_3943_7_0, &direction_enemyfleetmissile_3943_7_0, &direction_enemyfleetmissile_3943_7_0, &direction_enemyfleetmissile_3943_7_0, &direction_enemyfleetmissile_3943_7_0, &direction_enemyfleetmissile_3943_7_0, NULL, &direction_enemyfleetmissile_3943_7_16, &direction_enemyfleetmissile_3943_7_16, &direction_enemyfleetmissile_3943_7_16, &direction_enemyfleetmissile_3943_7_16, &direction_enemyfleetmissile_3943_7_16, &direction_enemyfleetmissile_3943_7_16, &direction_enemyfleetmissile_3943_7_16, &direction_enemyfleetmissile_3943_7_16, &direction_enemyfleetmissile_3943_7_16, &direction_enemyfleetmissile_3943_7_16, &direction_enemyfleetmissile_3943_7_16, &direction_enemyfleetmissile_3943_7_16, &direction_enemyfleetmissile_3943_7_16, &direction_enemyfleetmissile_3943_7_16, &direction_enemyfleetmissile_3943_7_16, NULL, &direction_enemyfleetmissile_3943_7_0, &direction_enemyfleetmissile_3943_7_0, &direction_enemyfleetmissile_3943_7_0, &direction_enemyfleetmissile_3943_7_0, &direction_enemyfleetmissile_3943_7_0, &direction_enemyfleetmissile_3943_7_0, &direction_enemyfleetmissile_3943_7_0};
static Animation * anim_array_enemyfleetmissile_3943[8] = {&anim_enemyfleetmissile_3943_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemyfleetmissile_3943_7};
static Animations anim_enemyfleetmissile_3943 = {8, &anim_array_enemyfleetmissile_3943[0]};
static bool anim_enemyfleetmissile_3943_initialized;
class EnemyFleetMissile_3943 : public Active
{
public:
    EnemyFleetMissile_3943(int x, int y) : Active(x, y, EnemyFleetMissile_3943_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_FleetMissile", 18);
#endif
        this->animations = &anim_enemyfleetmissile_3943;
        if (!anim_enemyfleetmissile_3943_initialized) {
            anim_enemyfleetmissile_3943_initialized = true;
            images_enemyfleetmissile_3943_0_0[0] = get_internal_image(16854);
            images_enemyfleetmissile_3943_0_0[1] = get_internal_image(16859);
            images_enemyfleetmissile_3943_0_0[2] = get_internal_image(16863);
            images_enemyfleetmissile_3943_0_0[3] = get_internal_image(16862);
            images_enemyfleetmissile_3943_0_0[4] = get_internal_image(16861);
            images_enemyfleetmissile_3943_0_0[5] = get_internal_image(16864);
            images_enemyfleetmissile_3943_0_8[0] = get_internal_image(8767);
            images_enemyfleetmissile_3943_0_8[1] = get_internal_image(8774);
            images_enemyfleetmissile_3943_0_8[2] = get_internal_image(8775);
            images_enemyfleetmissile_3943_0_8[3] = get_internal_image(8776);
            images_enemyfleetmissile_3943_0_8[4] = get_internal_image(8777);
            images_enemyfleetmissile_3943_0_8[5] = get_internal_image(8778);
            images_enemyfleetmissile_3943_0_16[0] = get_internal_image(16867);
            images_enemyfleetmissile_3943_0_16[1] = get_internal_image(16868);
            images_enemyfleetmissile_3943_0_16[2] = get_internal_image(16869);
            images_enemyfleetmissile_3943_0_16[3] = get_internal_image(16865);
            images_enemyfleetmissile_3943_0_16[4] = get_internal_image(16870);
            images_enemyfleetmissile_3943_0_16[5] = get_internal_image(16871);
            images_enemyfleetmissile_3943_7_0[0] = get_internal_image(16862);
            images_enemyfleetmissile_3943_7_0[1] = get_internal_image(16749);
            images_enemyfleetmissile_3943_7_16[0] = get_internal_image(16865);
            images_enemyfleetmissile_3943_7_16[1] = get_internal_image(16866);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(0);
        create_alterables();
        alterables->values.set(0, 1);
    }
};
FrameObject * create_enemyfleetmissile_3943(int x, int y)
{
    return new (Active::pool.create()) EnemyFleetMissile_3943(x, y);
}
static Image* images_enemychainlightninglink_3944_0_0[1];
static Direction direction_enemychainlightninglink_3944_0_0 = {0, 50, 50, 0, 1, images_enemychainlightninglink_3944_0_0, 1};
static Image* images_enemychainlightninglink_3944_0_16[1];
static Direction direction_enemychainlightninglink_3944_0_16 = {16, 50, 50, 0, 1, images_enemychainlightninglink_3944_0_16, 1};
static Animation anim_enemychainlightninglink_3944_0 = {&direction_enemychainlightninglink_3944_0_0, &direction_enemychainlightninglink_3944_0_0, &direction_enemychainlightninglink_3944_0_0, &direction_enemychainlightninglink_3944_0_0, &direction_enemychainlightninglink_3944_0_0, &direction_enemychainlightninglink_3944_0_0, &direction_enemychainlightninglink_3944_0_0, &direction_enemychainlightninglink_3944_0_0, NULL, &direction_enemychainlightninglink_3944_0_16, &direction_enemychainlightninglink_3944_0_16, &direction_enemychainlightninglink_3944_0_16, &direction_enemychainlightninglink_3944_0_16, &direction_enemychainlightninglink_3944_0_16, &direction_enemychainlightninglink_3944_0_16, &direction_enemychainlightninglink_3944_0_16, &direction_enemychainlightninglink_3944_0_16, &direction_enemychainlightninglink_3944_0_16, &direction_enemychainlightninglink_3944_0_16, &direction_enemychainlightninglink_3944_0_16, &direction_enemychainlightninglink_3944_0_16, &direction_enemychainlightninglink_3944_0_16, &direction_enemychainlightninglink_3944_0_16, &direction_enemychainlightninglink_3944_0_16, NULL, &direction_enemychainlightninglink_3944_0_0, &direction_enemychainlightninglink_3944_0_0, &direction_enemychainlightninglink_3944_0_0, &direction_enemychainlightninglink_3944_0_0, &direction_enemychainlightninglink_3944_0_0, &direction_enemychainlightninglink_3944_0_0, &direction_enemychainlightninglink_3944_0_0};
static Image* images_enemychainlightninglink_3944_7_0[5];
static Direction direction_enemychainlightninglink_3944_7_0 = {0, 90, 90, 0, -1, images_enemychainlightninglink_3944_7_0, 5};
static Image* images_enemychainlightninglink_3944_7_16[5];
static Direction direction_enemychainlightninglink_3944_7_16 = {16, 90, 90, 0, -1, images_enemychainlightninglink_3944_7_16, 5};
static Animation anim_enemychainlightninglink_3944_7 = {&direction_enemychainlightninglink_3944_7_0, &direction_enemychainlightninglink_3944_7_0, &direction_enemychainlightninglink_3944_7_0, &direction_enemychainlightninglink_3944_7_0, &direction_enemychainlightninglink_3944_7_0, &direction_enemychainlightninglink_3944_7_0, &direction_enemychainlightninglink_3944_7_0, &direction_enemychainlightninglink_3944_7_0, NULL, &direction_enemychainlightninglink_3944_7_16, &direction_enemychainlightninglink_3944_7_16, &direction_enemychainlightninglink_3944_7_16, &direction_enemychainlightninglink_3944_7_16, &direction_enemychainlightninglink_3944_7_16, &direction_enemychainlightninglink_3944_7_16, &direction_enemychainlightninglink_3944_7_16, &direction_enemychainlightninglink_3944_7_16, &direction_enemychainlightninglink_3944_7_16, &direction_enemychainlightninglink_3944_7_16, &direction_enemychainlightninglink_3944_7_16, &direction_enemychainlightninglink_3944_7_16, &direction_enemychainlightninglink_3944_7_16, &direction_enemychainlightninglink_3944_7_16, &direction_enemychainlightninglink_3944_7_16, NULL, &direction_enemychainlightninglink_3944_7_0, &direction_enemychainlightninglink_3944_7_0, &direction_enemychainlightninglink_3944_7_0, &direction_enemychainlightninglink_3944_7_0, &direction_enemychainlightninglink_3944_7_0, &direction_enemychainlightninglink_3944_7_0, &direction_enemychainlightninglink_3944_7_0};
static Image* images_enemychainlightninglink_3944_10_0[2];
static Direction direction_enemychainlightninglink_3944_10_0 = {0, 50, 50, 0, -1, images_enemychainlightninglink_3944_10_0, 2};
static Image* images_enemychainlightninglink_3944_10_16[2];
static Direction direction_enemychainlightninglink_3944_10_16 = {16, 50, 50, 0, -1, images_enemychainlightninglink_3944_10_16, 2};
static Animation anim_enemychainlightninglink_3944_10 = {&direction_enemychainlightninglink_3944_10_0, &direction_enemychainlightninglink_3944_10_0, &direction_enemychainlightninglink_3944_10_0, &direction_enemychainlightninglink_3944_10_0, &direction_enemychainlightninglink_3944_10_0, &direction_enemychainlightninglink_3944_10_0, &direction_enemychainlightninglink_3944_10_0, &direction_enemychainlightninglink_3944_10_0, NULL, &direction_enemychainlightninglink_3944_10_16, &direction_enemychainlightninglink_3944_10_16, &direction_enemychainlightninglink_3944_10_16, &direction_enemychainlightninglink_3944_10_16, &direction_enemychainlightninglink_3944_10_16, &direction_enemychainlightninglink_3944_10_16, &direction_enemychainlightninglink_3944_10_16, &direction_enemychainlightninglink_3944_10_16, &direction_enemychainlightninglink_3944_10_16, &direction_enemychainlightninglink_3944_10_16, &direction_enemychainlightninglink_3944_10_16, &direction_enemychainlightninglink_3944_10_16, &direction_enemychainlightninglink_3944_10_16, &direction_enemychainlightninglink_3944_10_16, &direction_enemychainlightninglink_3944_10_16, NULL, &direction_enemychainlightninglink_3944_10_0, &direction_enemychainlightninglink_3944_10_0, &direction_enemychainlightninglink_3944_10_0, &direction_enemychainlightninglink_3944_10_0, &direction_enemychainlightninglink_3944_10_0, &direction_enemychainlightninglink_3944_10_0, &direction_enemychainlightninglink_3944_10_0};
static Animation * anim_array_enemychainlightninglink_3944[11] = {&anim_enemychainlightninglink_3944_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemychainlightninglink_3944_7, NULL, NULL, &anim_enemychainlightninglink_3944_10};
static Animations anim_enemychainlightninglink_3944 = {11, &anim_array_enemychainlightninglink_3944[0]};
static bool anim_enemychainlightninglink_3944_initialized;
class EnemyChainLightningLink_3944 : public Active
{
public:
    EnemyChainLightningLink_3944(int x, int y) : Active(x, y, EnemyChainLightningLink_3944_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_ChainLightningLink", 24);
#endif
        this->animations = &anim_enemychainlightninglink_3944;
        if (!anim_enemychainlightninglink_3944_initialized) {
            anim_enemychainlightninglink_3944_initialized = true;
            images_enemychainlightninglink_3944_0_0[0] = get_internal_image(16678);
            images_enemychainlightninglink_3944_0_16[0] = get_internal_image(16721);
            images_enemychainlightninglink_3944_7_0[0] = get_internal_image(16726);
            images_enemychainlightninglink_3944_7_0[1] = get_internal_image(16727);
            images_enemychainlightninglink_3944_7_0[2] = get_internal_image(16728);
            images_enemychainlightninglink_3944_7_0[3] = get_internal_image(16729);
            images_enemychainlightninglink_3944_7_0[4] = get_internal_image(16730);
            images_enemychainlightninglink_3944_7_16[0] = get_internal_image(16731);
            images_enemychainlightninglink_3944_7_16[1] = get_internal_image(16732);
            images_enemychainlightninglink_3944_7_16[2] = get_internal_image(16733);
            images_enemychainlightninglink_3944_7_16[3] = get_internal_image(16734);
            images_enemychainlightninglink_3944_7_16[4] = get_internal_image(16735);
            images_enemychainlightninglink_3944_10_0[0] = get_internal_image(16678);
            images_enemychainlightninglink_3944_10_0[1] = get_internal_image(16736);
            images_enemychainlightninglink_3944_10_16[0] = get_internal_image(16721);
            images_enemychainlightninglink_3944_10_16[1] = get_internal_image(16737);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_enemychainlightninglink_3944(int x, int y)
{
    return new (Active::pool.create()) EnemyChainLightningLink_3944(x, y);
}
static Image* images_enemychainlightning_3945_0_0[1];
static Direction direction_enemychainlightning_3945_0_0 = {0, 50, 50, 0, 1, images_enemychainlightning_3945_0_0, 1};
static Image* images_enemychainlightning_3945_0_16[1];
static Direction direction_enemychainlightning_3945_0_16 = {16, 50, 50, 0, 1, images_enemychainlightning_3945_0_16, 1};
static Animation anim_enemychainlightning_3945_0 = {&direction_enemychainlightning_3945_0_0, &direction_enemychainlightning_3945_0_0, &direction_enemychainlightning_3945_0_0, &direction_enemychainlightning_3945_0_0, &direction_enemychainlightning_3945_0_0, &direction_enemychainlightning_3945_0_0, &direction_enemychainlightning_3945_0_0, &direction_enemychainlightning_3945_0_0, NULL, &direction_enemychainlightning_3945_0_16, &direction_enemychainlightning_3945_0_16, &direction_enemychainlightning_3945_0_16, &direction_enemychainlightning_3945_0_16, &direction_enemychainlightning_3945_0_16, &direction_enemychainlightning_3945_0_16, &direction_enemychainlightning_3945_0_16, &direction_enemychainlightning_3945_0_16, &direction_enemychainlightning_3945_0_16, &direction_enemychainlightning_3945_0_16, &direction_enemychainlightning_3945_0_16, &direction_enemychainlightning_3945_0_16, &direction_enemychainlightning_3945_0_16, &direction_enemychainlightning_3945_0_16, &direction_enemychainlightning_3945_0_16, NULL, &direction_enemychainlightning_3945_0_0, &direction_enemychainlightning_3945_0_0, &direction_enemychainlightning_3945_0_0, &direction_enemychainlightning_3945_0_0, &direction_enemychainlightning_3945_0_0, &direction_enemychainlightning_3945_0_0, &direction_enemychainlightning_3945_0_0};
static Animation * anim_array_enemychainlightning_3945[1] = {&anim_enemychainlightning_3945_0};
static Animations anim_enemychainlightning_3945 = {1, &anim_array_enemychainlightning_3945[0]};
static bool anim_enemychainlightning_3945_initialized;
class EnemyChainLightning_3945 : public Active
{
public:
    EnemyChainLightning_3945(int x, int y) : Active(x, y, EnemyChainLightning_3945_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_ChainLightning", 20);
#endif
        this->animations = &anim_enemychainlightning_3945;
        if (!anim_enemychainlightning_3945_initialized) {
            anim_enemychainlightning_3945_initialized = true;
            images_enemychainlightning_3945_0_0[0] = get_internal_image(16740);
            images_enemychainlightning_3945_0_16[0] = get_internal_image(16743);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 15);
    }
};
FrameObject * create_enemychainlightning_3945(int x, int y)
{
    return new (Active::pool.create()) EnemyChainLightning_3945(x, y);
}
static Image* images_gimmickrebounderentrylight1_3946_0_0[15];
static Direction direction_gimmickrebounderentrylight1_3946_0_0 = {0, 50, 50, 0, -1, images_gimmickrebounderentrylight1_3946_0_0, 15};
static Animation anim_gimmickrebounderentrylight1_3946_0 = {&direction_gimmickrebounderentrylight1_3946_0_0, &direction_gimmickrebounderentrylight1_3946_0_0, &direction_gimmickrebounderentrylight1_3946_0_0, &direction_gimmickrebounderentrylight1_3946_0_0, &direction_gimmickrebounderentrylight1_3946_0_0, &direction_gimmickrebounderentrylight1_3946_0_0, &direction_gimmickrebounderentrylight1_3946_0_0, &direction_gimmickrebounderentrylight1_3946_0_0, &direction_gimmickrebounderentrylight1_3946_0_0, &direction_gimmickrebounderentrylight1_3946_0_0, &direction_gimmickrebounderentrylight1_3946_0_0, &direction_gimmickrebounderentrylight1_3946_0_0, &direction_gimmickrebounderentrylight1_3946_0_0, &direction_gimmickrebounderentrylight1_3946_0_0, &direction_gimmickrebounderentrylight1_3946_0_0, &direction_gimmickrebounderentrylight1_3946_0_0, NULL, &direction_gimmickrebounderentrylight1_3946_0_0, &direction_gimmickrebounderentrylight1_3946_0_0, &direction_gimmickrebounderentrylight1_3946_0_0, &direction_gimmickrebounderentrylight1_3946_0_0, &direction_gimmickrebounderentrylight1_3946_0_0, &direction_gimmickrebounderentrylight1_3946_0_0, &direction_gimmickrebounderentrylight1_3946_0_0, &direction_gimmickrebounderentrylight1_3946_0_0, &direction_gimmickrebounderentrylight1_3946_0_0, &direction_gimmickrebounderentrylight1_3946_0_0, &direction_gimmickrebounderentrylight1_3946_0_0, &direction_gimmickrebounderentrylight1_3946_0_0, &direction_gimmickrebounderentrylight1_3946_0_0, &direction_gimmickrebounderentrylight1_3946_0_0, &direction_gimmickrebounderentrylight1_3946_0_0};
static Animation * anim_array_gimmickrebounderentrylight1_3946[1] = {&anim_gimmickrebounderentrylight1_3946_0};
static Animations anim_gimmickrebounderentrylight1_3946 = {1, &anim_array_gimmickrebounderentrylight1_3946[0]};
static bool anim_gimmickrebounderentrylight1_3946_initialized;
class GimmickRebounderEntryLight1_3946 : public Active
{
public:
    GimmickRebounderEntryLight1_3946(int x, int y) : Active(x, y, GimmickRebounderEntryLight1_3946_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_RebounderEntryLight 1", 29);
#endif
        this->animations = &anim_gimmickrebounderentrylight1_3946;
        if (!anim_gimmickrebounderentrylight1_3946_initialized) {
            anim_gimmickrebounderentrylight1_3946_initialized = true;
            images_gimmickrebounderentrylight1_3946_0_0[0] = get_internal_image(16790);
            images_gimmickrebounderentrylight1_3946_0_0[1] = get_internal_image(16803);
            images_gimmickrebounderentrylight1_3946_0_0[2] = get_internal_image(16787);
            images_gimmickrebounderentrylight1_3946_0_0[3] = get_internal_image(16788);
            images_gimmickrebounderentrylight1_3946_0_0[4] = get_internal_image(16791);
            images_gimmickrebounderentrylight1_3946_0_0[5] = get_internal_image(16792);
            images_gimmickrebounderentrylight1_3946_0_0[6] = get_internal_image(16794);
            images_gimmickrebounderentrylight1_3946_0_0[7] = get_internal_image(16795);
            images_gimmickrebounderentrylight1_3946_0_0[8] = get_internal_image(16797);
            images_gimmickrebounderentrylight1_3946_0_0[9] = get_internal_image(16798);
            images_gimmickrebounderentrylight1_3946_0_0[10] = get_internal_image(16799);
            images_gimmickrebounderentrylight1_3946_0_0[11] = get_internal_image(16800);
            images_gimmickrebounderentrylight1_3946_0_0[12] = get_internal_image(16801);
            images_gimmickrebounderentrylight1_3946_0_0[13] = get_internal_image(16796);
            images_gimmickrebounderentrylight1_3946_0_0[14] = get_internal_image(16802);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickrebounderentrylight1_3946(int x, int y)
{
    return new (Active::pool.create()) GimmickRebounderEntryLight1_3946(x, y);
}
static Image* images_gimmickrebounderentrylight2_3947_0_0[15];
static Direction direction_gimmickrebounderentrylight2_3947_0_0 = {0, 50, 50, 0, -1, images_gimmickrebounderentrylight2_3947_0_0, 15};
static Animation anim_gimmickrebounderentrylight2_3947_0 = {&direction_gimmickrebounderentrylight2_3947_0_0, &direction_gimmickrebounderentrylight2_3947_0_0, &direction_gimmickrebounderentrylight2_3947_0_0, &direction_gimmickrebounderentrylight2_3947_0_0, &direction_gimmickrebounderentrylight2_3947_0_0, &direction_gimmickrebounderentrylight2_3947_0_0, &direction_gimmickrebounderentrylight2_3947_0_0, &direction_gimmickrebounderentrylight2_3947_0_0, &direction_gimmickrebounderentrylight2_3947_0_0, &direction_gimmickrebounderentrylight2_3947_0_0, &direction_gimmickrebounderentrylight2_3947_0_0, &direction_gimmickrebounderentrylight2_3947_0_0, &direction_gimmickrebounderentrylight2_3947_0_0, &direction_gimmickrebounderentrylight2_3947_0_0, &direction_gimmickrebounderentrylight2_3947_0_0, &direction_gimmickrebounderentrylight2_3947_0_0, NULL, &direction_gimmickrebounderentrylight2_3947_0_0, &direction_gimmickrebounderentrylight2_3947_0_0, &direction_gimmickrebounderentrylight2_3947_0_0, &direction_gimmickrebounderentrylight2_3947_0_0, &direction_gimmickrebounderentrylight2_3947_0_0, &direction_gimmickrebounderentrylight2_3947_0_0, &direction_gimmickrebounderentrylight2_3947_0_0, &direction_gimmickrebounderentrylight2_3947_0_0, &direction_gimmickrebounderentrylight2_3947_0_0, &direction_gimmickrebounderentrylight2_3947_0_0, &direction_gimmickrebounderentrylight2_3947_0_0, &direction_gimmickrebounderentrylight2_3947_0_0, &direction_gimmickrebounderentrylight2_3947_0_0, &direction_gimmickrebounderentrylight2_3947_0_0, &direction_gimmickrebounderentrylight2_3947_0_0};
static Animation * anim_array_gimmickrebounderentrylight2_3947[1] = {&anim_gimmickrebounderentrylight2_3947_0};
static Animations anim_gimmickrebounderentrylight2_3947 = {1, &anim_array_gimmickrebounderentrylight2_3947[0]};
static bool anim_gimmickrebounderentrylight2_3947_initialized;
class GimmickRebounderEntryLight2_3947 : public Active
{
public:
    GimmickRebounderEntryLight2_3947(int x, int y) : Active(x, y, GimmickRebounderEntryLight2_3947_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_RebounderEntryLight 2", 29);
#endif
        this->animations = &anim_gimmickrebounderentrylight2_3947;
        if (!anim_gimmickrebounderentrylight2_3947_initialized) {
            anim_gimmickrebounderentrylight2_3947_initialized = true;
            images_gimmickrebounderentrylight2_3947_0_0[0] = get_internal_image(16804);
            images_gimmickrebounderentrylight2_3947_0_0[1] = get_internal_image(16805);
            images_gimmickrebounderentrylight2_3947_0_0[2] = get_internal_image(16806);
            images_gimmickrebounderentrylight2_3947_0_0[3] = get_internal_image(16807);
            images_gimmickrebounderentrylight2_3947_0_0[4] = get_internal_image(16808);
            images_gimmickrebounderentrylight2_3947_0_0[5] = get_internal_image(16809);
            images_gimmickrebounderentrylight2_3947_0_0[6] = get_internal_image(16810);
            images_gimmickrebounderentrylight2_3947_0_0[7] = get_internal_image(16811);
            images_gimmickrebounderentrylight2_3947_0_0[8] = get_internal_image(16812);
            images_gimmickrebounderentrylight2_3947_0_0[9] = get_internal_image(16813);
            images_gimmickrebounderentrylight2_3947_0_0[10] = get_internal_image(16814);
            images_gimmickrebounderentrylight2_3947_0_0[11] = get_internal_image(16815);
            images_gimmickrebounderentrylight2_3947_0_0[12] = get_internal_image(16816);
            images_gimmickrebounderentrylight2_3947_0_0[13] = get_internal_image(16817);
            images_gimmickrebounderentrylight2_3947_0_0[14] = get_internal_image(16818);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickrebounderentrylight2_3947(int x, int y)
{
    return new (Active::pool.create()) GimmickRebounderEntryLight2_3947(x, y);
}
static Image* images_hslayer1pipe_3948_0_0[1];
static Direction direction_hslayer1pipe_3948_0_0 = {0, 50, 50, 0, 1, images_hslayer1pipe_3948_0_0, 1};
static Animation anim_hslayer1pipe_3948_0 = {&direction_hslayer1pipe_3948_0_0, &direction_hslayer1pipe_3948_0_0, &direction_hslayer1pipe_3948_0_0, &direction_hslayer1pipe_3948_0_0, &direction_hslayer1pipe_3948_0_0, &direction_hslayer1pipe_3948_0_0, &direction_hslayer1pipe_3948_0_0, &direction_hslayer1pipe_3948_0_0, &direction_hslayer1pipe_3948_0_0, &direction_hslayer1pipe_3948_0_0, &direction_hslayer1pipe_3948_0_0, &direction_hslayer1pipe_3948_0_0, &direction_hslayer1pipe_3948_0_0, &direction_hslayer1pipe_3948_0_0, &direction_hslayer1pipe_3948_0_0, &direction_hslayer1pipe_3948_0_0, NULL, &direction_hslayer1pipe_3948_0_0, &direction_hslayer1pipe_3948_0_0, &direction_hslayer1pipe_3948_0_0, &direction_hslayer1pipe_3948_0_0, &direction_hslayer1pipe_3948_0_0, &direction_hslayer1pipe_3948_0_0, &direction_hslayer1pipe_3948_0_0, &direction_hslayer1pipe_3948_0_0, &direction_hslayer1pipe_3948_0_0, &direction_hslayer1pipe_3948_0_0, &direction_hslayer1pipe_3948_0_0, &direction_hslayer1pipe_3948_0_0, &direction_hslayer1pipe_3948_0_0, &direction_hslayer1pipe_3948_0_0, &direction_hslayer1pipe_3948_0_0};
static Animation * anim_array_hslayer1pipe_3948[1] = {&anim_hslayer1pipe_3948_0};
static Animations anim_hslayer1pipe_3948 = {1, &anim_array_hslayer1pipe_3948[0]};
static bool anim_hslayer1pipe_3948_initialized;
class HSLayer1Pipe_3948 : public Active
{
public:
    HSLayer1Pipe_3948(int x, int y) : Active(x, y, HSLayer1Pipe_3948_type)
    {
        // qualifiers: 14, 18
#ifndef NDEBUG
        name = std::string("HS_Layer1Pipe", 13);
#endif
        this->animations = &anim_hslayer1pipe_3948;
        if (!anim_hslayer1pipe_3948_initialized) {
            anim_hslayer1pipe_3948_initialized = true;
            images_hslayer1pipe_3948_0_0[0] = get_internal_image(16821);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_hslayer1pipe_3948(int x, int y)
{
    return new (Active::pool.create()) HSLayer1Pipe_3948(x, y);
}
static Image* images_hslayer1pipe2_3949_0_0[1];
static Direction direction_hslayer1pipe2_3949_0_0 = {0, 50, 50, 0, 1, images_hslayer1pipe2_3949_0_0, 1};
static Animation anim_hslayer1pipe2_3949_0 = {&direction_hslayer1pipe2_3949_0_0, &direction_hslayer1pipe2_3949_0_0, &direction_hslayer1pipe2_3949_0_0, &direction_hslayer1pipe2_3949_0_0, &direction_hslayer1pipe2_3949_0_0, &direction_hslayer1pipe2_3949_0_0, &direction_hslayer1pipe2_3949_0_0, &direction_hslayer1pipe2_3949_0_0, &direction_hslayer1pipe2_3949_0_0, &direction_hslayer1pipe2_3949_0_0, &direction_hslayer1pipe2_3949_0_0, &direction_hslayer1pipe2_3949_0_0, &direction_hslayer1pipe2_3949_0_0, &direction_hslayer1pipe2_3949_0_0, &direction_hslayer1pipe2_3949_0_0, &direction_hslayer1pipe2_3949_0_0, NULL, &direction_hslayer1pipe2_3949_0_0, &direction_hslayer1pipe2_3949_0_0, &direction_hslayer1pipe2_3949_0_0, &direction_hslayer1pipe2_3949_0_0, &direction_hslayer1pipe2_3949_0_0, &direction_hslayer1pipe2_3949_0_0, &direction_hslayer1pipe2_3949_0_0, &direction_hslayer1pipe2_3949_0_0, &direction_hslayer1pipe2_3949_0_0, &direction_hslayer1pipe2_3949_0_0, &direction_hslayer1pipe2_3949_0_0, &direction_hslayer1pipe2_3949_0_0, &direction_hslayer1pipe2_3949_0_0, &direction_hslayer1pipe2_3949_0_0, &direction_hslayer1pipe2_3949_0_0};
static Animation * anim_array_hslayer1pipe2_3949[1] = {&anim_hslayer1pipe2_3949_0};
static Animations anim_hslayer1pipe2_3949 = {1, &anim_array_hslayer1pipe2_3949[0]};
static bool anim_hslayer1pipe2_3949_initialized;
class HSLayer1Pipe2_3949 : public Active
{
public:
    HSLayer1Pipe2_3949(int x, int y) : Active(x, y, HSLayer1Pipe2_3949_type)
    {
        // qualifiers: 14, 18
#ifndef NDEBUG
        name = std::string("HS_Layer1Pipe 2", 15);
#endif
        this->animations = &anim_hslayer1pipe2_3949;
        if (!anim_hslayer1pipe2_3949_initialized) {
            anim_hslayer1pipe2_3949_initialized = true;
            images_hslayer1pipe2_3949_0_0[0] = get_internal_image(16822);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_hslayer1pipe2_3949(int x, int y)
{
    return new (Active::pool.create()) HSLayer1Pipe2_3949(x, y);
}
static Image* images_hslayer1pipe4_3950_0_0[1];
static Direction direction_hslayer1pipe4_3950_0_0 = {0, 50, 50, 0, 1, images_hslayer1pipe4_3950_0_0, 1};
static Animation anim_hslayer1pipe4_3950_0 = {&direction_hslayer1pipe4_3950_0_0, &direction_hslayer1pipe4_3950_0_0, &direction_hslayer1pipe4_3950_0_0, &direction_hslayer1pipe4_3950_0_0, &direction_hslayer1pipe4_3950_0_0, &direction_hslayer1pipe4_3950_0_0, &direction_hslayer1pipe4_3950_0_0, &direction_hslayer1pipe4_3950_0_0, &direction_hslayer1pipe4_3950_0_0, &direction_hslayer1pipe4_3950_0_0, &direction_hslayer1pipe4_3950_0_0, &direction_hslayer1pipe4_3950_0_0, &direction_hslayer1pipe4_3950_0_0, &direction_hslayer1pipe4_3950_0_0, &direction_hslayer1pipe4_3950_0_0, &direction_hslayer1pipe4_3950_0_0, NULL, &direction_hslayer1pipe4_3950_0_0, &direction_hslayer1pipe4_3950_0_0, &direction_hslayer1pipe4_3950_0_0, &direction_hslayer1pipe4_3950_0_0, &direction_hslayer1pipe4_3950_0_0, &direction_hslayer1pipe4_3950_0_0, &direction_hslayer1pipe4_3950_0_0, &direction_hslayer1pipe4_3950_0_0, &direction_hslayer1pipe4_3950_0_0, &direction_hslayer1pipe4_3950_0_0, &direction_hslayer1pipe4_3950_0_0, &direction_hslayer1pipe4_3950_0_0, &direction_hslayer1pipe4_3950_0_0, &direction_hslayer1pipe4_3950_0_0, &direction_hslayer1pipe4_3950_0_0};
static Animation * anim_array_hslayer1pipe4_3950[1] = {&anim_hslayer1pipe4_3950_0};
static Animations anim_hslayer1pipe4_3950 = {1, &anim_array_hslayer1pipe4_3950[0]};
static bool anim_hslayer1pipe4_3950_initialized;
class HSLayer1Pipe4_3950 : public Active
{
public:
    HSLayer1Pipe4_3950(int x, int y) : Active(x, y, HSLayer1Pipe4_3950_type)
    {
        // qualifiers: 14, 18
#ifndef NDEBUG
        name = std::string("HS_Layer1Pipe 4", 15);
#endif
        this->animations = &anim_hslayer1pipe4_3950;
        if (!anim_hslayer1pipe4_3950_initialized) {
            anim_hslayer1pipe4_3950_initialized = true;
            images_hslayer1pipe4_3950_0_0[0] = get_internal_image(16837);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_hslayer1pipe4_3950(int x, int y)
{
    return new (Active::pool.create()) HSLayer1Pipe4_3950(x, y);
}
static Image* images_hslayer1pipe5_3951_0_0[1];
static Direction direction_hslayer1pipe5_3951_0_0 = {0, 50, 50, 0, 1, images_hslayer1pipe5_3951_0_0, 1};
static Animation anim_hslayer1pipe5_3951_0 = {&direction_hslayer1pipe5_3951_0_0, &direction_hslayer1pipe5_3951_0_0, &direction_hslayer1pipe5_3951_0_0, &direction_hslayer1pipe5_3951_0_0, &direction_hslayer1pipe5_3951_0_0, &direction_hslayer1pipe5_3951_0_0, &direction_hslayer1pipe5_3951_0_0, &direction_hslayer1pipe5_3951_0_0, &direction_hslayer1pipe5_3951_0_0, &direction_hslayer1pipe5_3951_0_0, &direction_hslayer1pipe5_3951_0_0, &direction_hslayer1pipe5_3951_0_0, &direction_hslayer1pipe5_3951_0_0, &direction_hslayer1pipe5_3951_0_0, &direction_hslayer1pipe5_3951_0_0, &direction_hslayer1pipe5_3951_0_0, NULL, &direction_hslayer1pipe5_3951_0_0, &direction_hslayer1pipe5_3951_0_0, &direction_hslayer1pipe5_3951_0_0, &direction_hslayer1pipe5_3951_0_0, &direction_hslayer1pipe5_3951_0_0, &direction_hslayer1pipe5_3951_0_0, &direction_hslayer1pipe5_3951_0_0, &direction_hslayer1pipe5_3951_0_0, &direction_hslayer1pipe5_3951_0_0, &direction_hslayer1pipe5_3951_0_0, &direction_hslayer1pipe5_3951_0_0, &direction_hslayer1pipe5_3951_0_0, &direction_hslayer1pipe5_3951_0_0, &direction_hslayer1pipe5_3951_0_0, &direction_hslayer1pipe5_3951_0_0};
static Animation * anim_array_hslayer1pipe5_3951[1] = {&anim_hslayer1pipe5_3951_0};
static Animations anim_hslayer1pipe5_3951 = {1, &anim_array_hslayer1pipe5_3951[0]};
static bool anim_hslayer1pipe5_3951_initialized;
class HSLayer1Pipe5_3951 : public Active
{
public:
    HSLayer1Pipe5_3951(int x, int y) : Active(x, y, HSLayer1Pipe5_3951_type)
    {
        // qualifiers: 14, 18
#ifndef NDEBUG
        name = std::string("HS_Layer1Pipe 5", 15);
#endif
        this->animations = &anim_hslayer1pipe5_3951;
        if (!anim_hslayer1pipe5_3951_initialized) {
            anim_hslayer1pipe5_3951_initialized = true;
            images_hslayer1pipe5_3951_0_0[0] = get_internal_image(16820);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_hslayer1pipe5_3951(int x, int y)
{
    return new (Active::pool.create()) HSLayer1Pipe5_3951(x, y);
}
static Image* images_hslayer1pipe6_3952_0_0[1];
static Direction direction_hslayer1pipe6_3952_0_0 = {0, 50, 50, 0, 1, images_hslayer1pipe6_3952_0_0, 1};
static Animation anim_hslayer1pipe6_3952_0 = {&direction_hslayer1pipe6_3952_0_0, &direction_hslayer1pipe6_3952_0_0, &direction_hslayer1pipe6_3952_0_0, &direction_hslayer1pipe6_3952_0_0, &direction_hslayer1pipe6_3952_0_0, &direction_hslayer1pipe6_3952_0_0, &direction_hslayer1pipe6_3952_0_0, &direction_hslayer1pipe6_3952_0_0, &direction_hslayer1pipe6_3952_0_0, &direction_hslayer1pipe6_3952_0_0, &direction_hslayer1pipe6_3952_0_0, &direction_hslayer1pipe6_3952_0_0, &direction_hslayer1pipe6_3952_0_0, &direction_hslayer1pipe6_3952_0_0, &direction_hslayer1pipe6_3952_0_0, &direction_hslayer1pipe6_3952_0_0, NULL, &direction_hslayer1pipe6_3952_0_0, &direction_hslayer1pipe6_3952_0_0, &direction_hslayer1pipe6_3952_0_0, &direction_hslayer1pipe6_3952_0_0, &direction_hslayer1pipe6_3952_0_0, &direction_hslayer1pipe6_3952_0_0, &direction_hslayer1pipe6_3952_0_0, &direction_hslayer1pipe6_3952_0_0, &direction_hslayer1pipe6_3952_0_0, &direction_hslayer1pipe6_3952_0_0, &direction_hslayer1pipe6_3952_0_0, &direction_hslayer1pipe6_3952_0_0, &direction_hslayer1pipe6_3952_0_0, &direction_hslayer1pipe6_3952_0_0, &direction_hslayer1pipe6_3952_0_0};
static Animation * anim_array_hslayer1pipe6_3952[1] = {&anim_hslayer1pipe6_3952_0};
static Animations anim_hslayer1pipe6_3952 = {1, &anim_array_hslayer1pipe6_3952[0]};
static bool anim_hslayer1pipe6_3952_initialized;
class HSLayer1Pipe6_3952 : public Active
{
public:
    HSLayer1Pipe6_3952(int x, int y) : Active(x, y, HSLayer1Pipe6_3952_type)
    {
        // qualifiers: 14, 18
#ifndef NDEBUG
        name = std::string("HS_Layer1Pipe 6", 15);
#endif
        this->animations = &anim_hslayer1pipe6_3952;
        if (!anim_hslayer1pipe6_3952_initialized) {
            anim_hslayer1pipe6_3952_initialized = true;
            images_hslayer1pipe6_3952_0_0[0] = get_internal_image(16823);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_hslayer1pipe6_3952(int x, int y)
{
    return new (Active::pool.create()) HSLayer1Pipe6_3952(x, y);
}
static Image* images_hslayer1pipe7_3953_0_0[1];
static Direction direction_hslayer1pipe7_3953_0_0 = {0, 50, 50, 0, 1, images_hslayer1pipe7_3953_0_0, 1};
static Animation anim_hslayer1pipe7_3953_0 = {&direction_hslayer1pipe7_3953_0_0, &direction_hslayer1pipe7_3953_0_0, &direction_hslayer1pipe7_3953_0_0, &direction_hslayer1pipe7_3953_0_0, &direction_hslayer1pipe7_3953_0_0, &direction_hslayer1pipe7_3953_0_0, &direction_hslayer1pipe7_3953_0_0, &direction_hslayer1pipe7_3953_0_0, &direction_hslayer1pipe7_3953_0_0, &direction_hslayer1pipe7_3953_0_0, &direction_hslayer1pipe7_3953_0_0, &direction_hslayer1pipe7_3953_0_0, &direction_hslayer1pipe7_3953_0_0, &direction_hslayer1pipe7_3953_0_0, &direction_hslayer1pipe7_3953_0_0, &direction_hslayer1pipe7_3953_0_0, NULL, &direction_hslayer1pipe7_3953_0_0, &direction_hslayer1pipe7_3953_0_0, &direction_hslayer1pipe7_3953_0_0, &direction_hslayer1pipe7_3953_0_0, &direction_hslayer1pipe7_3953_0_0, &direction_hslayer1pipe7_3953_0_0, &direction_hslayer1pipe7_3953_0_0, &direction_hslayer1pipe7_3953_0_0, &direction_hslayer1pipe7_3953_0_0, &direction_hslayer1pipe7_3953_0_0, &direction_hslayer1pipe7_3953_0_0, &direction_hslayer1pipe7_3953_0_0, &direction_hslayer1pipe7_3953_0_0, &direction_hslayer1pipe7_3953_0_0, &direction_hslayer1pipe7_3953_0_0};
static Animation * anim_array_hslayer1pipe7_3953[1] = {&anim_hslayer1pipe7_3953_0};
static Animations anim_hslayer1pipe7_3953 = {1, &anim_array_hslayer1pipe7_3953[0]};
static bool anim_hslayer1pipe7_3953_initialized;
class HSLayer1Pipe7_3953 : public Active
{
public:
    HSLayer1Pipe7_3953(int x, int y) : Active(x, y, HSLayer1Pipe7_3953_type)
    {
        // qualifiers: 14, 18
#ifndef NDEBUG
        name = std::string("HS_Layer1Pipe 7", 15);
#endif
        this->animations = &anim_hslayer1pipe7_3953;
        if (!anim_hslayer1pipe7_3953_initialized) {
            anim_hslayer1pipe7_3953_initialized = true;
            images_hslayer1pipe7_3953_0_0[0] = get_internal_image(16832);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_hslayer1pipe7_3953(int x, int y)
{
    return new (Active::pool.create()) HSLayer1Pipe7_3953(x, y);
}
static Image* images_hslayer0pipe_3954_0_0[1];
static Direction direction_hslayer0pipe_3954_0_0 = {0, 50, 50, 0, 1, images_hslayer0pipe_3954_0_0, 1};
static Animation anim_hslayer0pipe_3954_0 = {&direction_hslayer0pipe_3954_0_0, &direction_hslayer0pipe_3954_0_0, &direction_hslayer0pipe_3954_0_0, &direction_hslayer0pipe_3954_0_0, &direction_hslayer0pipe_3954_0_0, &direction_hslayer0pipe_3954_0_0, &direction_hslayer0pipe_3954_0_0, &direction_hslayer0pipe_3954_0_0, &direction_hslayer0pipe_3954_0_0, &direction_hslayer0pipe_3954_0_0, &direction_hslayer0pipe_3954_0_0, &direction_hslayer0pipe_3954_0_0, &direction_hslayer0pipe_3954_0_0, &direction_hslayer0pipe_3954_0_0, &direction_hslayer0pipe_3954_0_0, &direction_hslayer0pipe_3954_0_0, NULL, &direction_hslayer0pipe_3954_0_0, &direction_hslayer0pipe_3954_0_0, &direction_hslayer0pipe_3954_0_0, &direction_hslayer0pipe_3954_0_0, &direction_hslayer0pipe_3954_0_0, &direction_hslayer0pipe_3954_0_0, &direction_hslayer0pipe_3954_0_0, &direction_hslayer0pipe_3954_0_0, &direction_hslayer0pipe_3954_0_0, &direction_hslayer0pipe_3954_0_0, &direction_hslayer0pipe_3954_0_0, &direction_hslayer0pipe_3954_0_0, &direction_hslayer0pipe_3954_0_0, &direction_hslayer0pipe_3954_0_0, &direction_hslayer0pipe_3954_0_0};
static Animation * anim_array_hslayer0pipe_3954[1] = {&anim_hslayer0pipe_3954_0};
static Animations anim_hslayer0pipe_3954 = {1, &anim_array_hslayer0pipe_3954[0]};
static bool anim_hslayer0pipe_3954_initialized;
class HSLayer0Pipe_3954 : public Active
{
public:
    HSLayer0Pipe_3954(int x, int y) : Active(x, y, HSLayer0Pipe_3954_type)
    {
        // qualifiers: 14, 17
#ifndef NDEBUG
        name = std::string("HS_Layer0Pipe", 13);
#endif
        this->animations = &anim_hslayer0pipe_3954;
        if (!anim_hslayer0pipe_3954_initialized) {
            anim_hslayer0pipe_3954_initialized = true;
            images_hslayer0pipe_3954_0_0[0] = get_internal_image(16821);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_hslayer0pipe_3954(int x, int y)
{
    return new (Active::pool.create()) HSLayer0Pipe_3954(x, y);
}
static Image* images_hslayer0pipe2_3955_0_0[1];
static Direction direction_hslayer0pipe2_3955_0_0 = {0, 50, 50, 0, 1, images_hslayer0pipe2_3955_0_0, 1};
static Animation anim_hslayer0pipe2_3955_0 = {&direction_hslayer0pipe2_3955_0_0, &direction_hslayer0pipe2_3955_0_0, &direction_hslayer0pipe2_3955_0_0, &direction_hslayer0pipe2_3955_0_0, &direction_hslayer0pipe2_3955_0_0, &direction_hslayer0pipe2_3955_0_0, &direction_hslayer0pipe2_3955_0_0, &direction_hslayer0pipe2_3955_0_0, &direction_hslayer0pipe2_3955_0_0, &direction_hslayer0pipe2_3955_0_0, &direction_hslayer0pipe2_3955_0_0, &direction_hslayer0pipe2_3955_0_0, &direction_hslayer0pipe2_3955_0_0, &direction_hslayer0pipe2_3955_0_0, &direction_hslayer0pipe2_3955_0_0, &direction_hslayer0pipe2_3955_0_0, NULL, &direction_hslayer0pipe2_3955_0_0, &direction_hslayer0pipe2_3955_0_0, &direction_hslayer0pipe2_3955_0_0, &direction_hslayer0pipe2_3955_0_0, &direction_hslayer0pipe2_3955_0_0, &direction_hslayer0pipe2_3955_0_0, &direction_hslayer0pipe2_3955_0_0, &direction_hslayer0pipe2_3955_0_0, &direction_hslayer0pipe2_3955_0_0, &direction_hslayer0pipe2_3955_0_0, &direction_hslayer0pipe2_3955_0_0, &direction_hslayer0pipe2_3955_0_0, &direction_hslayer0pipe2_3955_0_0, &direction_hslayer0pipe2_3955_0_0, &direction_hslayer0pipe2_3955_0_0};
static Animation * anim_array_hslayer0pipe2_3955[1] = {&anim_hslayer0pipe2_3955_0};
static Animations anim_hslayer0pipe2_3955 = {1, &anim_array_hslayer0pipe2_3955[0]};
static bool anim_hslayer0pipe2_3955_initialized;
class HSLayer0Pipe2_3955 : public Active
{
public:
    HSLayer0Pipe2_3955(int x, int y) : Active(x, y, HSLayer0Pipe2_3955_type)
    {
        // qualifiers: 14, 17
#ifndef NDEBUG
        name = std::string("HS_Layer0Pipe 2", 15);
#endif
        this->animations = &anim_hslayer0pipe2_3955;
        if (!anim_hslayer0pipe2_3955_initialized) {
            anim_hslayer0pipe2_3955_initialized = true;
            images_hslayer0pipe2_3955_0_0[0] = get_internal_image(16822);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_hslayer0pipe2_3955(int x, int y)
{
    return new (Active::pool.create()) HSLayer0Pipe2_3955(x, y);
}
static Image* images_hslayer0pipe3_3956_0_0[1];
static Direction direction_hslayer0pipe3_3956_0_0 = {0, 50, 50, 0, 1, images_hslayer0pipe3_3956_0_0, 1};
static Animation anim_hslayer0pipe3_3956_0 = {&direction_hslayer0pipe3_3956_0_0, &direction_hslayer0pipe3_3956_0_0, &direction_hslayer0pipe3_3956_0_0, &direction_hslayer0pipe3_3956_0_0, &direction_hslayer0pipe3_3956_0_0, &direction_hslayer0pipe3_3956_0_0, &direction_hslayer0pipe3_3956_0_0, &direction_hslayer0pipe3_3956_0_0, &direction_hslayer0pipe3_3956_0_0, &direction_hslayer0pipe3_3956_0_0, &direction_hslayer0pipe3_3956_0_0, &direction_hslayer0pipe3_3956_0_0, &direction_hslayer0pipe3_3956_0_0, &direction_hslayer0pipe3_3956_0_0, &direction_hslayer0pipe3_3956_0_0, &direction_hslayer0pipe3_3956_0_0, NULL, &direction_hslayer0pipe3_3956_0_0, &direction_hslayer0pipe3_3956_0_0, &direction_hslayer0pipe3_3956_0_0, &direction_hslayer0pipe3_3956_0_0, &direction_hslayer0pipe3_3956_0_0, &direction_hslayer0pipe3_3956_0_0, &direction_hslayer0pipe3_3956_0_0, &direction_hslayer0pipe3_3956_0_0, &direction_hslayer0pipe3_3956_0_0, &direction_hslayer0pipe3_3956_0_0, &direction_hslayer0pipe3_3956_0_0, &direction_hslayer0pipe3_3956_0_0, &direction_hslayer0pipe3_3956_0_0, &direction_hslayer0pipe3_3956_0_0, &direction_hslayer0pipe3_3956_0_0};
static Animation * anim_array_hslayer0pipe3_3956[1] = {&anim_hslayer0pipe3_3956_0};
static Animations anim_hslayer0pipe3_3956 = {1, &anim_array_hslayer0pipe3_3956[0]};
static bool anim_hslayer0pipe3_3956_initialized;
class HSLayer0Pipe3_3956 : public Active
{
public:
    HSLayer0Pipe3_3956(int x, int y) : Active(x, y, HSLayer0Pipe3_3956_type)
    {
        // qualifiers: 14, 17
#ifndef NDEBUG
        name = std::string("HS_Layer0Pipe 3", 15);
#endif
        this->animations = &anim_hslayer0pipe3_3956;
        if (!anim_hslayer0pipe3_3956_initialized) {
            anim_hslayer0pipe3_3956_initialized = true;
            images_hslayer0pipe3_3956_0_0[0] = get_internal_image(16835);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_hslayer0pipe3_3956(int x, int y)
{
    return new (Active::pool.create()) HSLayer0Pipe3_3956(x, y);
}
static Image* images_hslayer0pipe4_3957_0_0[1];
static Direction direction_hslayer0pipe4_3957_0_0 = {0, 50, 50, 0, 1, images_hslayer0pipe4_3957_0_0, 1};
static Animation anim_hslayer0pipe4_3957_0 = {&direction_hslayer0pipe4_3957_0_0, &direction_hslayer0pipe4_3957_0_0, &direction_hslayer0pipe4_3957_0_0, &direction_hslayer0pipe4_3957_0_0, &direction_hslayer0pipe4_3957_0_0, &direction_hslayer0pipe4_3957_0_0, &direction_hslayer0pipe4_3957_0_0, &direction_hslayer0pipe4_3957_0_0, &direction_hslayer0pipe4_3957_0_0, &direction_hslayer0pipe4_3957_0_0, &direction_hslayer0pipe4_3957_0_0, &direction_hslayer0pipe4_3957_0_0, &direction_hslayer0pipe4_3957_0_0, &direction_hslayer0pipe4_3957_0_0, &direction_hslayer0pipe4_3957_0_0, &direction_hslayer0pipe4_3957_0_0, NULL, &direction_hslayer0pipe4_3957_0_0, &direction_hslayer0pipe4_3957_0_0, &direction_hslayer0pipe4_3957_0_0, &direction_hslayer0pipe4_3957_0_0, &direction_hslayer0pipe4_3957_0_0, &direction_hslayer0pipe4_3957_0_0, &direction_hslayer0pipe4_3957_0_0, &direction_hslayer0pipe4_3957_0_0, &direction_hslayer0pipe4_3957_0_0, &direction_hslayer0pipe4_3957_0_0, &direction_hslayer0pipe4_3957_0_0, &direction_hslayer0pipe4_3957_0_0, &direction_hslayer0pipe4_3957_0_0, &direction_hslayer0pipe4_3957_0_0, &direction_hslayer0pipe4_3957_0_0};
static Animation * anim_array_hslayer0pipe4_3957[1] = {&anim_hslayer0pipe4_3957_0};
static Animations anim_hslayer0pipe4_3957 = {1, &anim_array_hslayer0pipe4_3957[0]};
static bool anim_hslayer0pipe4_3957_initialized;
class HSLayer0Pipe4_3957 : public Active
{
public:
    HSLayer0Pipe4_3957(int x, int y) : Active(x, y, HSLayer0Pipe4_3957_type)
    {
        // qualifiers: 14, 17
#ifndef NDEBUG
        name = std::string("HS_Layer0Pipe 4", 15);
#endif
        this->animations = &anim_hslayer0pipe4_3957;
        if (!anim_hslayer0pipe4_3957_initialized) {
            anim_hslayer0pipe4_3957_initialized = true;
            images_hslayer0pipe4_3957_0_0[0] = get_internal_image(16837);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_hslayer0pipe4_3957(int x, int y)
{
    return new (Active::pool.create()) HSLayer0Pipe4_3957(x, y);
}
static Image* images_hslayer0pipe5_3958_0_0[1];
static Direction direction_hslayer0pipe5_3958_0_0 = {0, 50, 50, 0, 1, images_hslayer0pipe5_3958_0_0, 1};
static Animation anim_hslayer0pipe5_3958_0 = {&direction_hslayer0pipe5_3958_0_0, &direction_hslayer0pipe5_3958_0_0, &direction_hslayer0pipe5_3958_0_0, &direction_hslayer0pipe5_3958_0_0, &direction_hslayer0pipe5_3958_0_0, &direction_hslayer0pipe5_3958_0_0, &direction_hslayer0pipe5_3958_0_0, &direction_hslayer0pipe5_3958_0_0, &direction_hslayer0pipe5_3958_0_0, &direction_hslayer0pipe5_3958_0_0, &direction_hslayer0pipe5_3958_0_0, &direction_hslayer0pipe5_3958_0_0, &direction_hslayer0pipe5_3958_0_0, &direction_hslayer0pipe5_3958_0_0, &direction_hslayer0pipe5_3958_0_0, &direction_hslayer0pipe5_3958_0_0, NULL, &direction_hslayer0pipe5_3958_0_0, &direction_hslayer0pipe5_3958_0_0, &direction_hslayer0pipe5_3958_0_0, &direction_hslayer0pipe5_3958_0_0, &direction_hslayer0pipe5_3958_0_0, &direction_hslayer0pipe5_3958_0_0, &direction_hslayer0pipe5_3958_0_0, &direction_hslayer0pipe5_3958_0_0, &direction_hslayer0pipe5_3958_0_0, &direction_hslayer0pipe5_3958_0_0, &direction_hslayer0pipe5_3958_0_0, &direction_hslayer0pipe5_3958_0_0, &direction_hslayer0pipe5_3958_0_0, &direction_hslayer0pipe5_3958_0_0, &direction_hslayer0pipe5_3958_0_0};
static Animation * anim_array_hslayer0pipe5_3958[1] = {&anim_hslayer0pipe5_3958_0};
static Animations anim_hslayer0pipe5_3958 = {1, &anim_array_hslayer0pipe5_3958[0]};
static bool anim_hslayer0pipe5_3958_initialized;
class HSLayer0Pipe5_3958 : public Active
{
public:
    HSLayer0Pipe5_3958(int x, int y) : Active(x, y, HSLayer0Pipe5_3958_type)
    {
        // qualifiers: 14, 17
#ifndef NDEBUG
        name = std::string("HS_Layer0Pipe 5", 15);
#endif
        this->animations = &anim_hslayer0pipe5_3958;
        if (!anim_hslayer0pipe5_3958_initialized) {
            anim_hslayer0pipe5_3958_initialized = true;
            images_hslayer0pipe5_3958_0_0[0] = get_internal_image(16820);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_hslayer0pipe5_3958(int x, int y)
{
    return new (Active::pool.create()) HSLayer0Pipe5_3958(x, y);
}
static Image* images_hslayer0pipe6_3959_0_0[1];
static Direction direction_hslayer0pipe6_3959_0_0 = {0, 50, 50, 0, 1, images_hslayer0pipe6_3959_0_0, 1};
static Animation anim_hslayer0pipe6_3959_0 = {&direction_hslayer0pipe6_3959_0_0, &direction_hslayer0pipe6_3959_0_0, &direction_hslayer0pipe6_3959_0_0, &direction_hslayer0pipe6_3959_0_0, &direction_hslayer0pipe6_3959_0_0, &direction_hslayer0pipe6_3959_0_0, &direction_hslayer0pipe6_3959_0_0, &direction_hslayer0pipe6_3959_0_0, &direction_hslayer0pipe6_3959_0_0, &direction_hslayer0pipe6_3959_0_0, &direction_hslayer0pipe6_3959_0_0, &direction_hslayer0pipe6_3959_0_0, &direction_hslayer0pipe6_3959_0_0, &direction_hslayer0pipe6_3959_0_0, &direction_hslayer0pipe6_3959_0_0, &direction_hslayer0pipe6_3959_0_0, NULL, &direction_hslayer0pipe6_3959_0_0, &direction_hslayer0pipe6_3959_0_0, &direction_hslayer0pipe6_3959_0_0, &direction_hslayer0pipe6_3959_0_0, &direction_hslayer0pipe6_3959_0_0, &direction_hslayer0pipe6_3959_0_0, &direction_hslayer0pipe6_3959_0_0, &direction_hslayer0pipe6_3959_0_0, &direction_hslayer0pipe6_3959_0_0, &direction_hslayer0pipe6_3959_0_0, &direction_hslayer0pipe6_3959_0_0, &direction_hslayer0pipe6_3959_0_0, &direction_hslayer0pipe6_3959_0_0, &direction_hslayer0pipe6_3959_0_0, &direction_hslayer0pipe6_3959_0_0};
static Animation * anim_array_hslayer0pipe6_3959[1] = {&anim_hslayer0pipe6_3959_0};
static Animations anim_hslayer0pipe6_3959 = {1, &anim_array_hslayer0pipe6_3959[0]};
static bool anim_hslayer0pipe6_3959_initialized;
class HSLayer0Pipe6_3959 : public Active
{
public:
    HSLayer0Pipe6_3959(int x, int y) : Active(x, y, HSLayer0Pipe6_3959_type)
    {
        // qualifiers: 14, 17
#ifndef NDEBUG
        name = std::string("HS_Layer0Pipe 6", 15);
#endif
        this->animations = &anim_hslayer0pipe6_3959;
        if (!anim_hslayer0pipe6_3959_initialized) {
            anim_hslayer0pipe6_3959_initialized = true;
            images_hslayer0pipe6_3959_0_0[0] = get_internal_image(16823);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_hslayer0pipe6_3959(int x, int y)
{
    return new (Active::pool.create()) HSLayer0Pipe6_3959(x, y);
}
static Image* images_hslayer0pipe7_3960_0_0[1];
static Direction direction_hslayer0pipe7_3960_0_0 = {0, 50, 50, 0, 1, images_hslayer0pipe7_3960_0_0, 1};
static Animation anim_hslayer0pipe7_3960_0 = {&direction_hslayer0pipe7_3960_0_0, &direction_hslayer0pipe7_3960_0_0, &direction_hslayer0pipe7_3960_0_0, &direction_hslayer0pipe7_3960_0_0, &direction_hslayer0pipe7_3960_0_0, &direction_hslayer0pipe7_3960_0_0, &direction_hslayer0pipe7_3960_0_0, &direction_hslayer0pipe7_3960_0_0, &direction_hslayer0pipe7_3960_0_0, &direction_hslayer0pipe7_3960_0_0, &direction_hslayer0pipe7_3960_0_0, &direction_hslayer0pipe7_3960_0_0, &direction_hslayer0pipe7_3960_0_0, &direction_hslayer0pipe7_3960_0_0, &direction_hslayer0pipe7_3960_0_0, &direction_hslayer0pipe7_3960_0_0, NULL, &direction_hslayer0pipe7_3960_0_0, &direction_hslayer0pipe7_3960_0_0, &direction_hslayer0pipe7_3960_0_0, &direction_hslayer0pipe7_3960_0_0, &direction_hslayer0pipe7_3960_0_0, &direction_hslayer0pipe7_3960_0_0, &direction_hslayer0pipe7_3960_0_0, &direction_hslayer0pipe7_3960_0_0, &direction_hslayer0pipe7_3960_0_0, &direction_hslayer0pipe7_3960_0_0, &direction_hslayer0pipe7_3960_0_0, &direction_hslayer0pipe7_3960_0_0, &direction_hslayer0pipe7_3960_0_0, &direction_hslayer0pipe7_3960_0_0, &direction_hslayer0pipe7_3960_0_0};
static Animation * anim_array_hslayer0pipe7_3960[1] = {&anim_hslayer0pipe7_3960_0};
static Animations anim_hslayer0pipe7_3960 = {1, &anim_array_hslayer0pipe7_3960[0]};
static bool anim_hslayer0pipe7_3960_initialized;
class HSLayer0Pipe7_3960 : public Active
{
public:
    HSLayer0Pipe7_3960(int x, int y) : Active(x, y, HSLayer0Pipe7_3960_type)
    {
        // qualifiers: 14, 17
#ifndef NDEBUG
        name = std::string("HS_Layer0Pipe 7", 15);
#endif
        this->animations = &anim_hslayer0pipe7_3960;
        if (!anim_hslayer0pipe7_3960_initialized) {
            anim_hslayer0pipe7_3960_initialized = true;
            images_hslayer0pipe7_3960_0_0[0] = get_internal_image(16832);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_hslayer0pipe7_3960(int x, int y)
{
    return new (Active::pool.create()) HSLayer0Pipe7_3960(x, y);
}
static Image* images_gimmickrebounderrightwall_3961_0_0[1];
static Direction direction_gimmickrebounderrightwall_3961_0_0 = {0, 50, 50, 0, 1, images_gimmickrebounderrightwall_3961_0_0, 1};
static Animation anim_gimmickrebounderrightwall_3961_0 = {&direction_gimmickrebounderrightwall_3961_0_0, &direction_gimmickrebounderrightwall_3961_0_0, &direction_gimmickrebounderrightwall_3961_0_0, &direction_gimmickrebounderrightwall_3961_0_0, &direction_gimmickrebounderrightwall_3961_0_0, &direction_gimmickrebounderrightwall_3961_0_0, &direction_gimmickrebounderrightwall_3961_0_0, &direction_gimmickrebounderrightwall_3961_0_0, &direction_gimmickrebounderrightwall_3961_0_0, &direction_gimmickrebounderrightwall_3961_0_0, &direction_gimmickrebounderrightwall_3961_0_0, &direction_gimmickrebounderrightwall_3961_0_0, &direction_gimmickrebounderrightwall_3961_0_0, &direction_gimmickrebounderrightwall_3961_0_0, &direction_gimmickrebounderrightwall_3961_0_0, &direction_gimmickrebounderrightwall_3961_0_0, NULL, &direction_gimmickrebounderrightwall_3961_0_0, &direction_gimmickrebounderrightwall_3961_0_0, &direction_gimmickrebounderrightwall_3961_0_0, &direction_gimmickrebounderrightwall_3961_0_0, &direction_gimmickrebounderrightwall_3961_0_0, &direction_gimmickrebounderrightwall_3961_0_0, &direction_gimmickrebounderrightwall_3961_0_0, &direction_gimmickrebounderrightwall_3961_0_0, &direction_gimmickrebounderrightwall_3961_0_0, &direction_gimmickrebounderrightwall_3961_0_0, &direction_gimmickrebounderrightwall_3961_0_0, &direction_gimmickrebounderrightwall_3961_0_0, &direction_gimmickrebounderrightwall_3961_0_0, &direction_gimmickrebounderrightwall_3961_0_0, &direction_gimmickrebounderrightwall_3961_0_0};
static Animation * anim_array_gimmickrebounderrightwall_3961[1] = {&anim_gimmickrebounderrightwall_3961_0};
static Animations anim_gimmickrebounderrightwall_3961 = {1, &anim_array_gimmickrebounderrightwall_3961[0]};
static bool anim_gimmickrebounderrightwall_3961_initialized;
class GimmickRebounderRightWall_3961 : public Active
{
public:
    GimmickRebounderRightWall_3961(int x, int y) : Active(x, y, GimmickRebounderRightWall_3961_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_RebounderRightWall", 26);
#endif
        set_visible(false);
        this->animations = &anim_gimmickrebounderrightwall_3961;
        if (!anim_gimmickrebounderrightwall_3961_initialized) {
            anim_gimmickrebounderrightwall_3961_initialized = true;
            images_gimmickrebounderrightwall_3961_0_0[0] = get_internal_image(16844);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickrebounderrightwall_3961(int x, int y)
{
    return new (Active::pool.create()) GimmickRebounderRightWall_3961(x, y);
}
static Image* images_gimmickrebounderleftwall_3962_0_0[1];
static Direction direction_gimmickrebounderleftwall_3962_0_0 = {0, 50, 50, 0, 1, images_gimmickrebounderleftwall_3962_0_0, 1};
static Animation anim_gimmickrebounderleftwall_3962_0 = {&direction_gimmickrebounderleftwall_3962_0_0, &direction_gimmickrebounderleftwall_3962_0_0, &direction_gimmickrebounderleftwall_3962_0_0, &direction_gimmickrebounderleftwall_3962_0_0, &direction_gimmickrebounderleftwall_3962_0_0, &direction_gimmickrebounderleftwall_3962_0_0, &direction_gimmickrebounderleftwall_3962_0_0, &direction_gimmickrebounderleftwall_3962_0_0, &direction_gimmickrebounderleftwall_3962_0_0, &direction_gimmickrebounderleftwall_3962_0_0, &direction_gimmickrebounderleftwall_3962_0_0, &direction_gimmickrebounderleftwall_3962_0_0, &direction_gimmickrebounderleftwall_3962_0_0, &direction_gimmickrebounderleftwall_3962_0_0, &direction_gimmickrebounderleftwall_3962_0_0, &direction_gimmickrebounderleftwall_3962_0_0, NULL, &direction_gimmickrebounderleftwall_3962_0_0, &direction_gimmickrebounderleftwall_3962_0_0, &direction_gimmickrebounderleftwall_3962_0_0, &direction_gimmickrebounderleftwall_3962_0_0, &direction_gimmickrebounderleftwall_3962_0_0, &direction_gimmickrebounderleftwall_3962_0_0, &direction_gimmickrebounderleftwall_3962_0_0, &direction_gimmickrebounderleftwall_3962_0_0, &direction_gimmickrebounderleftwall_3962_0_0, &direction_gimmickrebounderleftwall_3962_0_0, &direction_gimmickrebounderleftwall_3962_0_0, &direction_gimmickrebounderleftwall_3962_0_0, &direction_gimmickrebounderleftwall_3962_0_0, &direction_gimmickrebounderleftwall_3962_0_0, &direction_gimmickrebounderleftwall_3962_0_0};
static Animation * anim_array_gimmickrebounderleftwall_3962[1] = {&anim_gimmickrebounderleftwall_3962_0};
static Animations anim_gimmickrebounderleftwall_3962 = {1, &anim_array_gimmickrebounderleftwall_3962[0]};
static bool anim_gimmickrebounderleftwall_3962_initialized;
class GimmickRebounderLeftWall_3962 : public Active
{
public:
    GimmickRebounderLeftWall_3962(int x, int y) : Active(x, y, GimmickRebounderLeftWall_3962_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_RebounderLeftWall", 25);
#endif
        set_visible(false);
        this->animations = &anim_gimmickrebounderleftwall_3962;
        if (!anim_gimmickrebounderleftwall_3962_initialized) {
            anim_gimmickrebounderleftwall_3962_initialized = true;
            images_gimmickrebounderleftwall_3962_0_0[0] = get_internal_image(16845);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickrebounderleftwall_3962(int x, int y)
{
    return new (Active::pool.create()) GimmickRebounderLeftWall_3962(x, y);
}
static Image* images_gimmickreboundertopwall_3963_0_0[1];
static Direction direction_gimmickreboundertopwall_3963_0_0 = {0, 50, 50, 0, 1, images_gimmickreboundertopwall_3963_0_0, 1};
static Animation anim_gimmickreboundertopwall_3963_0 = {&direction_gimmickreboundertopwall_3963_0_0, &direction_gimmickreboundertopwall_3963_0_0, &direction_gimmickreboundertopwall_3963_0_0, &direction_gimmickreboundertopwall_3963_0_0, &direction_gimmickreboundertopwall_3963_0_0, &direction_gimmickreboundertopwall_3963_0_0, &direction_gimmickreboundertopwall_3963_0_0, &direction_gimmickreboundertopwall_3963_0_0, &direction_gimmickreboundertopwall_3963_0_0, &direction_gimmickreboundertopwall_3963_0_0, &direction_gimmickreboundertopwall_3963_0_0, &direction_gimmickreboundertopwall_3963_0_0, &direction_gimmickreboundertopwall_3963_0_0, &direction_gimmickreboundertopwall_3963_0_0, &direction_gimmickreboundertopwall_3963_0_0, &direction_gimmickreboundertopwall_3963_0_0, NULL, &direction_gimmickreboundertopwall_3963_0_0, &direction_gimmickreboundertopwall_3963_0_0, &direction_gimmickreboundertopwall_3963_0_0, &direction_gimmickreboundertopwall_3963_0_0, &direction_gimmickreboundertopwall_3963_0_0, &direction_gimmickreboundertopwall_3963_0_0, &direction_gimmickreboundertopwall_3963_0_0, &direction_gimmickreboundertopwall_3963_0_0, &direction_gimmickreboundertopwall_3963_0_0, &direction_gimmickreboundertopwall_3963_0_0, &direction_gimmickreboundertopwall_3963_0_0, &direction_gimmickreboundertopwall_3963_0_0, &direction_gimmickreboundertopwall_3963_0_0, &direction_gimmickreboundertopwall_3963_0_0, &direction_gimmickreboundertopwall_3963_0_0};
static Animation * anim_array_gimmickreboundertopwall_3963[1] = {&anim_gimmickreboundertopwall_3963_0};
static Animations anim_gimmickreboundertopwall_3963 = {1, &anim_array_gimmickreboundertopwall_3963[0]};
static bool anim_gimmickreboundertopwall_3963_initialized;
class GimmickRebounderTopWall_3963 : public Active
{
public:
    GimmickRebounderTopWall_3963(int x, int y) : Active(x, y, GimmickRebounderTopWall_3963_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_RebounderTopWall", 24);
#endif
        set_visible(false);
        this->animations = &anim_gimmickreboundertopwall_3963;
        if (!anim_gimmickreboundertopwall_3963_initialized) {
            anim_gimmickreboundertopwall_3963_initialized = true;
            images_gimmickreboundertopwall_3963_0_0[0] = get_internal_image(16846);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickreboundertopwall_3963(int x, int y)
{
    return new (Active::pool.create()) GimmickRebounderTopWall_3963(x, y);
}
static Image* images_gimmickrebounderbottomwall_3964_0_0[1];
static Direction direction_gimmickrebounderbottomwall_3964_0_0 = {0, 50, 50, 0, 1, images_gimmickrebounderbottomwall_3964_0_0, 1};
static Animation anim_gimmickrebounderbottomwall_3964_0 = {&direction_gimmickrebounderbottomwall_3964_0_0, &direction_gimmickrebounderbottomwall_3964_0_0, &direction_gimmickrebounderbottomwall_3964_0_0, &direction_gimmickrebounderbottomwall_3964_0_0, &direction_gimmickrebounderbottomwall_3964_0_0, &direction_gimmickrebounderbottomwall_3964_0_0, &direction_gimmickrebounderbottomwall_3964_0_0, &direction_gimmickrebounderbottomwall_3964_0_0, &direction_gimmickrebounderbottomwall_3964_0_0, &direction_gimmickrebounderbottomwall_3964_0_0, &direction_gimmickrebounderbottomwall_3964_0_0, &direction_gimmickrebounderbottomwall_3964_0_0, &direction_gimmickrebounderbottomwall_3964_0_0, &direction_gimmickrebounderbottomwall_3964_0_0, &direction_gimmickrebounderbottomwall_3964_0_0, &direction_gimmickrebounderbottomwall_3964_0_0, NULL, &direction_gimmickrebounderbottomwall_3964_0_0, &direction_gimmickrebounderbottomwall_3964_0_0, &direction_gimmickrebounderbottomwall_3964_0_0, &direction_gimmickrebounderbottomwall_3964_0_0, &direction_gimmickrebounderbottomwall_3964_0_0, &direction_gimmickrebounderbottomwall_3964_0_0, &direction_gimmickrebounderbottomwall_3964_0_0, &direction_gimmickrebounderbottomwall_3964_0_0, &direction_gimmickrebounderbottomwall_3964_0_0, &direction_gimmickrebounderbottomwall_3964_0_0, &direction_gimmickrebounderbottomwall_3964_0_0, &direction_gimmickrebounderbottomwall_3964_0_0, &direction_gimmickrebounderbottomwall_3964_0_0, &direction_gimmickrebounderbottomwall_3964_0_0, &direction_gimmickrebounderbottomwall_3964_0_0};
static Animation * anim_array_gimmickrebounderbottomwall_3964[1] = {&anim_gimmickrebounderbottomwall_3964_0};
static Animations anim_gimmickrebounderbottomwall_3964 = {1, &anim_array_gimmickrebounderbottomwall_3964[0]};
static bool anim_gimmickrebounderbottomwall_3964_initialized;
class GimmickRebounderBottomWall_3964 : public Active
{
public:
    GimmickRebounderBottomWall_3964(int x, int y) : Active(x, y, GimmickRebounderBottomWall_3964_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_RebounderBottomWall", 27);
#endif
        set_visible(false);
        this->animations = &anim_gimmickrebounderbottomwall_3964;
        if (!anim_gimmickrebounderbottomwall_3964_initialized) {
            anim_gimmickrebounderbottomwall_3964_initialized = true;
            images_gimmickrebounderbottomwall_3964_0_0[0] = get_internal_image(16847);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickrebounderbottomwall_3964(int x, int y)
{
    return new (Active::pool.create()) GimmickRebounderBottomWall_3964(x, y);
}
static Image* images_gimmickrebounderstart_3965_0_0[8];
static Direction direction_gimmickrebounderstart_3965_0_0 = {0, 50, 50, 0, -1, images_gimmickrebounderstart_3965_0_0, 8};
static Animation anim_gimmickrebounderstart_3965_0 = {&direction_gimmickrebounderstart_3965_0_0, &direction_gimmickrebounderstart_3965_0_0, &direction_gimmickrebounderstart_3965_0_0, &direction_gimmickrebounderstart_3965_0_0, &direction_gimmickrebounderstart_3965_0_0, &direction_gimmickrebounderstart_3965_0_0, &direction_gimmickrebounderstart_3965_0_0, &direction_gimmickrebounderstart_3965_0_0, &direction_gimmickrebounderstart_3965_0_0, &direction_gimmickrebounderstart_3965_0_0, &direction_gimmickrebounderstart_3965_0_0, &direction_gimmickrebounderstart_3965_0_0, &direction_gimmickrebounderstart_3965_0_0, &direction_gimmickrebounderstart_3965_0_0, &direction_gimmickrebounderstart_3965_0_0, &direction_gimmickrebounderstart_3965_0_0, NULL, &direction_gimmickrebounderstart_3965_0_0, &direction_gimmickrebounderstart_3965_0_0, &direction_gimmickrebounderstart_3965_0_0, &direction_gimmickrebounderstart_3965_0_0, &direction_gimmickrebounderstart_3965_0_0, &direction_gimmickrebounderstart_3965_0_0, &direction_gimmickrebounderstart_3965_0_0, &direction_gimmickrebounderstart_3965_0_0, &direction_gimmickrebounderstart_3965_0_0, &direction_gimmickrebounderstart_3965_0_0, &direction_gimmickrebounderstart_3965_0_0, &direction_gimmickrebounderstart_3965_0_0, &direction_gimmickrebounderstart_3965_0_0, &direction_gimmickrebounderstart_3965_0_0, &direction_gimmickrebounderstart_3965_0_0};
static Animation * anim_array_gimmickrebounderstart_3965[1] = {&anim_gimmickrebounderstart_3965_0};
static Animations anim_gimmickrebounderstart_3965 = {1, &anim_array_gimmickrebounderstart_3965[0]};
static bool anim_gimmickrebounderstart_3965_initialized;
class GimmickRebounderStart_3965 : public Active
{
public:
    GimmickRebounderStart_3965(int x, int y) : Active(x, y, GimmickRebounderStart_3965_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_RebounderStart", 22);
#endif
        this->animations = &anim_gimmickrebounderstart_3965;
        if (!anim_gimmickrebounderstart_3965_initialized) {
            anim_gimmickrebounderstart_3965_initialized = true;
            images_gimmickrebounderstart_3965_0_0[0] = get_internal_image(4223);
            images_gimmickrebounderstart_3965_0_0[1] = get_internal_image(16223);
            images_gimmickrebounderstart_3965_0_0[2] = get_internal_image(16224);
            images_gimmickrebounderstart_3965_0_0[3] = get_internal_image(16225);
            images_gimmickrebounderstart_3965_0_0[4] = get_internal_image(16226);
            images_gimmickrebounderstart_3965_0_0[5] = get_internal_image(16227);
            images_gimmickrebounderstart_3965_0_0[6] = get_internal_image(16744);
            images_gimmickrebounderstart_3965_0_0[7] = get_internal_image(16784);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickrebounderstart_3965(int x, int y)
{
    return new (Active::pool.create()) GimmickRebounderStart_3965(x, y);
}
static Image* images_gimmickrebounderend_3966_0_0[1];
static Direction direction_gimmickrebounderend_3966_0_0 = {0, 50, 50, 0, -1, images_gimmickrebounderend_3966_0_0, 1};
static Animation anim_gimmickrebounderend_3966_0 = {&direction_gimmickrebounderend_3966_0_0, &direction_gimmickrebounderend_3966_0_0, &direction_gimmickrebounderend_3966_0_0, &direction_gimmickrebounderend_3966_0_0, &direction_gimmickrebounderend_3966_0_0, &direction_gimmickrebounderend_3966_0_0, &direction_gimmickrebounderend_3966_0_0, &direction_gimmickrebounderend_3966_0_0, &direction_gimmickrebounderend_3966_0_0, &direction_gimmickrebounderend_3966_0_0, &direction_gimmickrebounderend_3966_0_0, &direction_gimmickrebounderend_3966_0_0, &direction_gimmickrebounderend_3966_0_0, &direction_gimmickrebounderend_3966_0_0, &direction_gimmickrebounderend_3966_0_0, &direction_gimmickrebounderend_3966_0_0, NULL, &direction_gimmickrebounderend_3966_0_0, &direction_gimmickrebounderend_3966_0_0, &direction_gimmickrebounderend_3966_0_0, &direction_gimmickrebounderend_3966_0_0, &direction_gimmickrebounderend_3966_0_0, &direction_gimmickrebounderend_3966_0_0, &direction_gimmickrebounderend_3966_0_0, &direction_gimmickrebounderend_3966_0_0, &direction_gimmickrebounderend_3966_0_0, &direction_gimmickrebounderend_3966_0_0, &direction_gimmickrebounderend_3966_0_0, &direction_gimmickrebounderend_3966_0_0, &direction_gimmickrebounderend_3966_0_0, &direction_gimmickrebounderend_3966_0_0, &direction_gimmickrebounderend_3966_0_0};
static Animation * anim_array_gimmickrebounderend_3966[1] = {&anim_gimmickrebounderend_3966_0};
static Animations anim_gimmickrebounderend_3966 = {1, &anim_array_gimmickrebounderend_3966[0]};
static bool anim_gimmickrebounderend_3966_initialized;
class GimmickRebounderEnd_3966 : public Active
{
public:
    GimmickRebounderEnd_3966(int x, int y) : Active(x, y, GimmickRebounderEnd_3966_type)
    {
        // qualifiers: 15, 16
#ifndef NDEBUG
        name = std::string("Gimmick_RebounderEnd", 20);
#endif
        this->animations = &anim_gimmickrebounderend_3966;
        if (!anim_gimmickrebounderend_3966_initialized) {
            anim_gimmickrebounderend_3966_initialized = true;
            images_gimmickrebounderend_3966_0_0[0] = get_internal_image(16746);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickrebounderend_3966(int x, int y)
{
    return new (Active::pool.create()) GimmickRebounderEnd_3966(x, y);
}
static Image* images_gimmickstarportrailplatform_3967_0_0[1];
static Direction direction_gimmickstarportrailplatform_3967_0_0 = {0, 100, 100, 0, -1, images_gimmickstarportrailplatform_3967_0_0, 1};
static Animation anim_gimmickstarportrailplatform_3967_0 = {&direction_gimmickstarportrailplatform_3967_0_0, &direction_gimmickstarportrailplatform_3967_0_0, &direction_gimmickstarportrailplatform_3967_0_0, &direction_gimmickstarportrailplatform_3967_0_0, &direction_gimmickstarportrailplatform_3967_0_0, &direction_gimmickstarportrailplatform_3967_0_0, &direction_gimmickstarportrailplatform_3967_0_0, &direction_gimmickstarportrailplatform_3967_0_0, &direction_gimmickstarportrailplatform_3967_0_0, &direction_gimmickstarportrailplatform_3967_0_0, &direction_gimmickstarportrailplatform_3967_0_0, &direction_gimmickstarportrailplatform_3967_0_0, &direction_gimmickstarportrailplatform_3967_0_0, &direction_gimmickstarportrailplatform_3967_0_0, &direction_gimmickstarportrailplatform_3967_0_0, &direction_gimmickstarportrailplatform_3967_0_0, NULL, &direction_gimmickstarportrailplatform_3967_0_0, &direction_gimmickstarportrailplatform_3967_0_0, &direction_gimmickstarportrailplatform_3967_0_0, &direction_gimmickstarportrailplatform_3967_0_0, &direction_gimmickstarportrailplatform_3967_0_0, &direction_gimmickstarportrailplatform_3967_0_0, &direction_gimmickstarportrailplatform_3967_0_0, &direction_gimmickstarportrailplatform_3967_0_0, &direction_gimmickstarportrailplatform_3967_0_0, &direction_gimmickstarportrailplatform_3967_0_0, &direction_gimmickstarportrailplatform_3967_0_0, &direction_gimmickstarportrailplatform_3967_0_0, &direction_gimmickstarportrailplatform_3967_0_0, &direction_gimmickstarportrailplatform_3967_0_0, &direction_gimmickstarportrailplatform_3967_0_0};
static Animation * anim_array_gimmickstarportrailplatform_3967[1] = {&anim_gimmickstarportrailplatform_3967_0};
static Animations anim_gimmickstarportrailplatform_3967 = {1, &anim_array_gimmickstarportrailplatform_3967[0]};
static bool anim_gimmickstarportrailplatform_3967_initialized;
class GimmickStarportRailPlatform_3967 : public Active
{
public:
    GimmickStarportRailPlatform_3967(int x, int y) : Active(x, y, GimmickStarportRailPlatform_3967_type)
    {
        // qualifiers: 15, 16, 20
#ifndef NDEBUG
        name = std::string("Gimmick_StarportRailPlatform", 28);
#endif
        set_visible(false);
        this->animations = &anim_gimmickstarportrailplatform_3967;
        if (!anim_gimmickstarportrailplatform_3967_initialized) {
            anim_gimmickstarportrailplatform_3967_initialized = true;
            images_gimmickstarportrailplatform_3967_0_0[0] = get_internal_image(16853);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickstarportrailplatform_3967(int x, int y)
{
    return new (Active::pool.create()) GimmickStarportRailPlatform_3967(x, y);
}
static Image* images_gimmickstarportrailplatform2_3968_0_0[1];
static Direction direction_gimmickstarportrailplatform2_3968_0_0 = {0, 100, 100, 0, -1, images_gimmickstarportrailplatform2_3968_0_0, 1};
static Animation anim_gimmickstarportrailplatform2_3968_0 = {&direction_gimmickstarportrailplatform2_3968_0_0, &direction_gimmickstarportrailplatform2_3968_0_0, &direction_gimmickstarportrailplatform2_3968_0_0, &direction_gimmickstarportrailplatform2_3968_0_0, &direction_gimmickstarportrailplatform2_3968_0_0, &direction_gimmickstarportrailplatform2_3968_0_0, &direction_gimmickstarportrailplatform2_3968_0_0, &direction_gimmickstarportrailplatform2_3968_0_0, &direction_gimmickstarportrailplatform2_3968_0_0, &direction_gimmickstarportrailplatform2_3968_0_0, &direction_gimmickstarportrailplatform2_3968_0_0, &direction_gimmickstarportrailplatform2_3968_0_0, &direction_gimmickstarportrailplatform2_3968_0_0, &direction_gimmickstarportrailplatform2_3968_0_0, &direction_gimmickstarportrailplatform2_3968_0_0, &direction_gimmickstarportrailplatform2_3968_0_0, NULL, &direction_gimmickstarportrailplatform2_3968_0_0, &direction_gimmickstarportrailplatform2_3968_0_0, &direction_gimmickstarportrailplatform2_3968_0_0, &direction_gimmickstarportrailplatform2_3968_0_0, &direction_gimmickstarportrailplatform2_3968_0_0, &direction_gimmickstarportrailplatform2_3968_0_0, &direction_gimmickstarportrailplatform2_3968_0_0, &direction_gimmickstarportrailplatform2_3968_0_0, &direction_gimmickstarportrailplatform2_3968_0_0, &direction_gimmickstarportrailplatform2_3968_0_0, &direction_gimmickstarportrailplatform2_3968_0_0, &direction_gimmickstarportrailplatform2_3968_0_0, &direction_gimmickstarportrailplatform2_3968_0_0, &direction_gimmickstarportrailplatform2_3968_0_0, &direction_gimmickstarportrailplatform2_3968_0_0};
static Animation * anim_array_gimmickstarportrailplatform2_3968[1] = {&anim_gimmickstarportrailplatform2_3968_0};
static Animations anim_gimmickstarportrailplatform2_3968 = {1, &anim_array_gimmickstarportrailplatform2_3968[0]};
static bool anim_gimmickstarportrailplatform2_3968_initialized;
class GimmickStarportRailPlatform2_3968 : public Active
{
public:
    GimmickStarportRailPlatform2_3968(int x, int y) : Active(x, y, GimmickStarportRailPlatform2_3968_type)
    {
        // qualifiers: 15, 16, 20
#ifndef NDEBUG
        name = std::string("Gimmick_StarportRailPlatform 2", 30);
#endif
        set_visible(false);
        this->animations = &anim_gimmickstarportrailplatform2_3968;
        if (!anim_gimmickstarportrailplatform2_3968_initialized) {
            anim_gimmickstarportrailplatform2_3968_initialized = true;
            images_gimmickstarportrailplatform2_3968_0_0[0] = get_internal_image(16750);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickstarportrailplatform2_3968(int x, int y)
{
    return new (Active::pool.create()) GimmickStarportRailPlatform2_3968(x, y);
}
class QuickBackdrop_3969 : public QuickBackdrop
{
public:
    QuickBackdrop_3969(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Quick Backdrop", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 1280;
        height = 1024;
        image = get_internal_image(17050);
        outline = 0;
    }
};
FrameObject * create_quickbackdrop_3969(int x, int y)
{
    return new (QuickBackdrop::pool.create()) QuickBackdrop_3969(x, y);
}
class Backdrop2_3970 : public Backdrop
{
public:
    Backdrop2_3970(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 2", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_2
        manager.frame->back_instances[BACK_ID_BACKDROP_2].push_back(this);
#endif
        image = get_internal_image(17022);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop2_3970(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop2_3970(x, y);
}
class Backdrop3_3971 : public Backdrop
{
public:
    Backdrop3_3971(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 3", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_3
        manager.frame->back_instances[BACK_ID_BACKDROP_3].push_back(this);
#endif
        image = get_internal_image(17002);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop3_3971(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop3_3971(x, y);
}
class HSRailing3_3972 : public Backdrop
{
public:
    HSRailing3_3972(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("HS_Railing 3", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_HS_RAILING_3
        manager.frame->back_instances[BACK_ID_HS_RAILING_3].push_back(this);
#endif
        image = get_internal_image(17001);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_hsrailing3_3972(int x, int y)
{
    return new (Backdrop::pool.create()) HSRailing3_3972(x, y);
}
class HSRailing4_3973 : public Backdrop
{
public:
    HSRailing4_3973(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("HS_Railing 4", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_HS_RAILING_4
        manager.frame->back_instances[BACK_ID_HS_RAILING_4].push_back(this);
#endif
        image = get_internal_image(8072);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_hsrailing4_3973(int x, int y)
{
    return new (Backdrop::pool.create()) HSRailing4_3973(x, y);
}
class Backdrop_3974 : public Backdrop
{
public:
    Backdrop_3974(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP
        manager.frame->back_instances[BACK_ID_BACKDROP].push_back(this);
#endif
        image = get_internal_image(8773);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop_3974(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop_3974(x, y);
}
class Backdrop4_3975 : public Backdrop
{
public:
    Backdrop4_3975(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 4", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_4
        manager.frame->back_instances[BACK_ID_BACKDROP_4].push_back(this);
#endif
        image = get_internal_image(337);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop4_3975(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop4_3975(x, y);
}
class HSPipeVertical_3976 : public Backdrop
{
public:
    HSPipeVertical_3976(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("HS_PipeVertical", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_HS_PIPEVERTICAL
        manager.frame->back_instances[BACK_ID_HS_PIPEVERTICAL].push_back(this);
#endif
        image = get_internal_image(17020);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_hspipevertical_3976(int x, int y)
{
    return new (Backdrop::pool.create()) HSPipeVertical_3976(x, y);
}
static Image* images_active_3977_0_0[1];
static Direction direction_active_3977_0_0 = {0, 50, 50, 0, 1, images_active_3977_0_0, 1};
static Animation anim_active_3977_0 = {&direction_active_3977_0_0, &direction_active_3977_0_0, &direction_active_3977_0_0, &direction_active_3977_0_0, &direction_active_3977_0_0, &direction_active_3977_0_0, &direction_active_3977_0_0, &direction_active_3977_0_0, &direction_active_3977_0_0, &direction_active_3977_0_0, &direction_active_3977_0_0, &direction_active_3977_0_0, &direction_active_3977_0_0, &direction_active_3977_0_0, &direction_active_3977_0_0, &direction_active_3977_0_0, NULL, &direction_active_3977_0_0, &direction_active_3977_0_0, &direction_active_3977_0_0, &direction_active_3977_0_0, &direction_active_3977_0_0, &direction_active_3977_0_0, &direction_active_3977_0_0, &direction_active_3977_0_0, &direction_active_3977_0_0, &direction_active_3977_0_0, &direction_active_3977_0_0, &direction_active_3977_0_0, &direction_active_3977_0_0, &direction_active_3977_0_0, &direction_active_3977_0_0};
static Animation * anim_array_active_3977[1] = {&anim_active_3977_0};
static Animations anim_active_3977 = {1, &anim_array_active_3977[0]};
static bool anim_active_3977_initialized;
class Active_3977 : public Active
{
public:
    Active_3977(int x, int y) : Active(x, y, Active_3977_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Active", 6);
#endif
        this->animations = &anim_active_3977;
        if (!anim_active_3977_initialized) {
            anim_active_3977_initialized = true;
            images_active_3977_0_0[0] = get_internal_image(17025);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_active_3977(int x, int y)
{
    return new (Active::pool.create()) Active_3977(x, y);
}
class LevelParallaxPiece0_3978 : public SystemBox
{
public:
    LevelParallaxPiece0_3978(int x, int y) : SystemBox(x, y, LevelParallaxPiece0_3978_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece0", 21);
#endif
        flags |= BACKGROUND;
        width = 300;
        height = 480;
        image = get_internal_image(14201);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece0_3978(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece0_3978(x, y);
}
class LevelParallaxPiece3_3979 : public SystemBox
{
public:
    LevelParallaxPiece3_3979(int x, int y) : SystemBox(x, y, LevelParallaxPiece3_3979_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 3", 22);
#endif
        flags |= BACKGROUND;
        width = 240;
        height = 240;
        image = get_internal_image(13701);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece3_3979(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece3_3979(x, y);
}
class LevelParallaxPiece1_3980 : public SystemBox
{
public:
    LevelParallaxPiece1_3980(int x, int y) : SystemBox(x, y, LevelParallaxPiece1_3980_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece1", 21);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 64;
        image = get_internal_image(13705);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece1_3980(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece1_3980(x, y);
}
class DojoTorchTop_3981 : public Backdrop
{
public:
    DojoTorchTop_3981(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Dojo_TorchTop", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DOJO_TORCHTOP
        manager.frame->back_instances[BACK_ID_DOJO_TORCHTOP].push_back(this);
#endif
        image = get_internal_image(14062);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_dojotorchtop_3981(int x, int y)
{
    return new (Backdrop::pool.create()) DojoTorchTop_3981(x, y);
}
class DojoTorchMid_3982 : public Backdrop
{
public:
    DojoTorchMid_3982(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Dojo_TorchMid", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DOJO_TORCHMID
        manager.frame->back_instances[BACK_ID_DOJO_TORCHMID].push_back(this);
#endif
        image = get_internal_image(14200);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_dojotorchmid_3982(int x, int y)
{
    return new (Backdrop::pool.create()) DojoTorchMid_3982(x, y);
}
static Image* images_levelcardselect_3983_0_0[1];
static Direction direction_levelcardselect_3983_0_0 = {0, 50, 50, 0, 1, images_levelcardselect_3983_0_0, 1};
static Animation anim_levelcardselect_3983_0 = {&direction_levelcardselect_3983_0_0, &direction_levelcardselect_3983_0_0, &direction_levelcardselect_3983_0_0, &direction_levelcardselect_3983_0_0, &direction_levelcardselect_3983_0_0, &direction_levelcardselect_3983_0_0, &direction_levelcardselect_3983_0_0, &direction_levelcardselect_3983_0_0, &direction_levelcardselect_3983_0_0, &direction_levelcardselect_3983_0_0, &direction_levelcardselect_3983_0_0, &direction_levelcardselect_3983_0_0, &direction_levelcardselect_3983_0_0, &direction_levelcardselect_3983_0_0, &direction_levelcardselect_3983_0_0, &direction_levelcardselect_3983_0_0, NULL, &direction_levelcardselect_3983_0_0, &direction_levelcardselect_3983_0_0, &direction_levelcardselect_3983_0_0, &direction_levelcardselect_3983_0_0, &direction_levelcardselect_3983_0_0, &direction_levelcardselect_3983_0_0, &direction_levelcardselect_3983_0_0, &direction_levelcardselect_3983_0_0, &direction_levelcardselect_3983_0_0, &direction_levelcardselect_3983_0_0, &direction_levelcardselect_3983_0_0, &direction_levelcardselect_3983_0_0, &direction_levelcardselect_3983_0_0, &direction_levelcardselect_3983_0_0, &direction_levelcardselect_3983_0_0};
static Animation * anim_array_levelcardselect_3983[1] = {&anim_levelcardselect_3983_0};
static Animations anim_levelcardselect_3983 = {1, &anim_array_levelcardselect_3983[0]};
static bool anim_levelcardselect_3983_initialized;
class LevelCardSelect_3983 : public Active
{
public:
    LevelCardSelect_3983(int x, int y) : Active(x, y, LevelCardSelect_3983_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("LevelCard_Select", 16);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        this->animations = &anim_levelcardselect_3983;
        if (!anim_levelcardselect_3983_initialized) {
            anim_levelcardselect_3983_initialized = true;
            images_levelcardselect_3983_0_0[0] = get_internal_image(14087);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        blend_color = Color(255, 255, 255, 159);
        create_alterables();
    }
};
FrameObject * create_levelcardselect_3983(int x, int y)
{
    return new (Active::pool.create()) LevelCardSelect_3983(x, y);
}
static Image* images_crystal_3984_0_0[7];
static Direction direction_crystal_3984_0_0 = {0, 18, 18, 0, -1, images_crystal_3984_0_0, 7};
static Image* images_crystal_3984_0_8[7];
static Direction direction_crystal_3984_0_8 = {8, 18, 18, 0, -1, images_crystal_3984_0_8, 7};
static Animation anim_crystal_3984_0 = {&direction_crystal_3984_0_0, &direction_crystal_3984_0_0, &direction_crystal_3984_0_0, &direction_crystal_3984_0_0, NULL, &direction_crystal_3984_0_8, &direction_crystal_3984_0_8, &direction_crystal_3984_0_8, &direction_crystal_3984_0_8, &direction_crystal_3984_0_8, &direction_crystal_3984_0_8, &direction_crystal_3984_0_8, &direction_crystal_3984_0_8, &direction_crystal_3984_0_8, &direction_crystal_3984_0_8, &direction_crystal_3984_0_8, &direction_crystal_3984_0_8, &direction_crystal_3984_0_8, &direction_crystal_3984_0_8, &direction_crystal_3984_0_8, NULL, &direction_crystal_3984_0_0, &direction_crystal_3984_0_0, &direction_crystal_3984_0_0, &direction_crystal_3984_0_0, &direction_crystal_3984_0_0, &direction_crystal_3984_0_0, &direction_crystal_3984_0_0, &direction_crystal_3984_0_0, &direction_crystal_3984_0_0, &direction_crystal_3984_0_0, &direction_crystal_3984_0_0};
static Animation * anim_array_crystal_3984[1] = {&anim_crystal_3984_0};
static Animations anim_crystal_3984 = {1, &anim_array_crystal_3984[0]};
static bool anim_crystal_3984_initialized;
class Crystal_3984 : public Active
{
public:
    Crystal_3984(int x, int y) : Active(x, y, Crystal_3984_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Crystal", 7);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        this->animations = &anim_crystal_3984;
        if (!anim_crystal_3984_initialized) {
            anim_crystal_3984_initialized = true;
            images_crystal_3984_0_0[0] = get_internal_image(5291);
            images_crystal_3984_0_0[1] = get_internal_image(5973);
            images_crystal_3984_0_0[2] = get_internal_image(6077);
            images_crystal_3984_0_0[3] = get_internal_image(6072);
            images_crystal_3984_0_0[4] = get_internal_image(6073);
            images_crystal_3984_0_0[5] = get_internal_image(6074);
            images_crystal_3984_0_0[6] = get_internal_image(6075);
            images_crystal_3984_0_8[0] = get_internal_image(12008);
            images_crystal_3984_0_8[1] = get_internal_image(12009);
            images_crystal_3984_0_8[2] = get_internal_image(6079);
            images_crystal_3984_0_8[3] = get_internal_image(6212);
            images_crystal_3984_0_8[4] = get_internal_image(9360);
            images_crystal_3984_0_8[5] = get_internal_image(12006);
            images_crystal_3984_0_8[6] = get_internal_image(12007);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        movement_count = 2;
        movements = new Movement*[2];
        set_direction(24);
        movements[0] = new StaticMovement(this);
        movements[0]->index = 0;
        movements[0]->flags |= Movement::MOVE_AT_START;
        movements[1] = new PinballMovement(this);
        movements[1]->index = 1;
        movements[1]->flags |= Movement::MOVE_AT_START;
        ((PinballMovement*)movements[1])->set_max_speed(36);
        ((PinballMovement*)movements[1])->set_deceleration(0);
        ((PinballMovement*)movements[1])->set_gravity(25);
        set_movement(0);
        create_alterables();
    }
};
FrameObject * create_crystal_3984(int x, int y)
{
    return new (Active::pool.create()) Crystal_3984(x, y);
}
static Image* images_levelmovingplatform1_3985_0_0[1];
static Direction direction_levelmovingplatform1_3985_0_0 = {0, 50, 50, 0, 1, images_levelmovingplatform1_3985_0_0, 1};
static Animation anim_levelmovingplatform1_3985_0 = {&direction_levelmovingplatform1_3985_0_0, &direction_levelmovingplatform1_3985_0_0, &direction_levelmovingplatform1_3985_0_0, &direction_levelmovingplatform1_3985_0_0, &direction_levelmovingplatform1_3985_0_0, &direction_levelmovingplatform1_3985_0_0, &direction_levelmovingplatform1_3985_0_0, &direction_levelmovingplatform1_3985_0_0, &direction_levelmovingplatform1_3985_0_0, &direction_levelmovingplatform1_3985_0_0, &direction_levelmovingplatform1_3985_0_0, &direction_levelmovingplatform1_3985_0_0, &direction_levelmovingplatform1_3985_0_0, &direction_levelmovingplatform1_3985_0_0, &direction_levelmovingplatform1_3985_0_0, &direction_levelmovingplatform1_3985_0_0, NULL, &direction_levelmovingplatform1_3985_0_0, &direction_levelmovingplatform1_3985_0_0, &direction_levelmovingplatform1_3985_0_0, &direction_levelmovingplatform1_3985_0_0, &direction_levelmovingplatform1_3985_0_0, &direction_levelmovingplatform1_3985_0_0, &direction_levelmovingplatform1_3985_0_0, &direction_levelmovingplatform1_3985_0_0, &direction_levelmovingplatform1_3985_0_0, &direction_levelmovingplatform1_3985_0_0, &direction_levelmovingplatform1_3985_0_0, &direction_levelmovingplatform1_3985_0_0, &direction_levelmovingplatform1_3985_0_0, &direction_levelmovingplatform1_3985_0_0, &direction_levelmovingplatform1_3985_0_0};
static Animation * anim_array_levelmovingplatform1_3985[1] = {&anim_levelmovingplatform1_3985_0};
static Animations anim_levelmovingplatform1_3985 = {1, &anim_array_levelmovingplatform1_3985[0]};
static bool anim_levelmovingplatform1_3985_initialized;
class LevelMovingPlatform1_3985 : public Active
{
public:
    LevelMovingPlatform1_3985(int x, int y) : Active(x, y, LevelMovingPlatform1_3985_type)
    {
        // qualifiers: 15, 16, 19, 20
#ifndef NDEBUG
        name = std::string("Level_MovingPlatform 1", 22);
#endif
        this->animations = &anim_levelmovingplatform1_3985;
        if (!anim_levelmovingplatform1_3985_initialized) {
            anim_levelmovingplatform1_3985_initialized = true;
            images_levelmovingplatform1_3985_0_0[0] = get_internal_image(1051);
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
FrameObject * create_levelmovingplatform1_3985(int x, int y)
{
    return new (Active::pool.create()) LevelMovingPlatform1_3985(x, y);
}
static Image* images_mapicon_3986_0_0[1];
static Direction direction_mapicon_3986_0_0 = {0, 0, 0, 0, -1, images_mapicon_3986_0_0, 1};
static Image* images_mapicon_3986_0_1[1];
static Direction direction_mapicon_3986_0_1 = {1, 0, 0, 0, -1, images_mapicon_3986_0_1, 1};
static Image* images_mapicon_3986_0_2[10];
static Direction direction_mapicon_3986_0_2 = {2, 50, 50, 0, -1, images_mapicon_3986_0_2, 10};
static Animation anim_mapicon_3986_0 = {&direction_mapicon_3986_0_0, &direction_mapicon_3986_0_1, &direction_mapicon_3986_0_2, &direction_mapicon_3986_0_2, &direction_mapicon_3986_0_2, &direction_mapicon_3986_0_2, &direction_mapicon_3986_0_2, &direction_mapicon_3986_0_2, &direction_mapicon_3986_0_2, &direction_mapicon_3986_0_2, &direction_mapicon_3986_0_2, &direction_mapicon_3986_0_2, &direction_mapicon_3986_0_2, &direction_mapicon_3986_0_2, &direction_mapicon_3986_0_2, &direction_mapicon_3986_0_2, &direction_mapicon_3986_0_2, NULL, &direction_mapicon_3986_0_0, &direction_mapicon_3986_0_0, &direction_mapicon_3986_0_0, &direction_mapicon_3986_0_0, &direction_mapicon_3986_0_0, &direction_mapicon_3986_0_0, &direction_mapicon_3986_0_0, &direction_mapicon_3986_0_0, &direction_mapicon_3986_0_0, &direction_mapicon_3986_0_0, &direction_mapicon_3986_0_0, &direction_mapicon_3986_0_0, &direction_mapicon_3986_0_0, &direction_mapicon_3986_0_0};
static Animation * anim_array_mapicon_3986[1] = {&anim_mapicon_3986_0};
static Animations anim_mapicon_3986 = {1, &anim_array_mapicon_3986[0]};
static bool anim_mapicon_3986_initialized;
class MapIcon_3986 : public Active
{
public:
    MapIcon_3986(int x, int y) : Active(x, y, MapIcon_3986_type)
    {
        // qualifiers: 13
#ifndef NDEBUG
        name = std::string("Map icon", 8);
#endif
        set_visible(false);
        this->animations = &anim_mapicon_3986;
        if (!anim_mapicon_3986_initialized) {
            anim_mapicon_3986_initialized = true;
            images_mapicon_3986_0_0[0] = get_internal_image(14086);
            images_mapicon_3986_0_1[0] = get_internal_image(11524);
            images_mapicon_3986_0_2[0] = get_internal_image(11524);
            images_mapicon_3986_0_2[1] = get_internal_image(11525);
            images_mapicon_3986_0_2[2] = get_internal_image(11526);
            images_mapicon_3986_0_2[3] = get_internal_image(11527);
            images_mapicon_3986_0_2[4] = get_internal_image(11528);
            images_mapicon_3986_0_2[5] = get_internal_image(11529);
            images_mapicon_3986_0_2[6] = get_internal_image(11530);
            images_mapicon_3986_0_2[7] = get_internal_image(11531);
            images_mapicon_3986_0_2[8] = get_internal_image(11532);
            images_mapicon_3986_0_2[9] = get_internal_image(11533);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 1);
    }
};
FrameObject * create_mapicon_3986(int x, int y)
{
    return new (Active::pool.create()) MapIcon_3986(x, y);
}
class EnemyInfo_3987 : public TextBlitter
{
public:
    EnemyInfo_3987(int x, int y) : TextBlitter(x, y, EnemyInfo_3987_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy Info", 10);
#endif
        width = 120;
        height = 20;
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
        set_text(std::string("NAME", 4));
        has_callback = false;
        create_alterables();
    }
};
FrameObject * create_enemyinfo_3987(int x, int y)
{
    return new (TextBlitter::pool.create()) EnemyInfo_3987(x, y);
}
class EnemyProfiles_3988 : public Text
{
public:
    EnemyProfiles_3988(int x, int y) : Text(x, y, EnemyProfiles_3988_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy Profiles", 14);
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
        add_line(std::string("0Turretus", 9));
        add_line(std::string("0Dragonfly", 10));
        add_line(std::string("0Ganseki Jr.", 12));
        add_line(std::string("0Cacteon", 8));
        add_line(std::string("1Spore Pod", 10));
        add_line(std::string("0Star Flounder", 14));
        add_line(std::string("0Hunter Snake", 13));
        add_line(std::string("0Mad Hunter Snake", 17));
        add_line(std::string());
        add_line(std::string());
        add_line(std::string("1Hopper", 7));
        add_line(std::string("1Slug", 5));
        add_line(std::string("0Iris", 5));
        add_line(std::string("1Extractor", 10));
        add_line(std::string("0Golem", 6));
        add_line(std::string("1Fire Spitter", 13));
        add_line(std::string("0Claw", 5));
        add_line(std::string("1Sentinel", 9));
        add_line(std::string("1Ganseki", 8));
        add_line(std::string("0Bone Golem", 11));
        add_line(std::string("0Firefly", 8));
        add_line(std::string("0Slime", 6));
        add_line(std::string("0Iron Worm", 10));
        add_line(std::string("0Chomper", 8));
        add_line(std::string("0Big Chomper", 12));
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string("1Mantalith", 10));
        add_line(std::string("0Coil", 5));
        add_line(std::string("0Trafficle", 10));
        add_line(std::string("2Super Turretus", 15));
        add_line(std::string("1Flare Cannon", 13));
        add_line(std::string("2Roller", 7));
        add_line(std::string("0Duster", 7));
        add_line(std::string("1Ghetto Shell", 13));
        add_line(std::string("1S.A.M.U.", 9));
        add_line(std::string("1Serpentine", 11));
        add_line(std::string("3Robopanther", 12));
        add_line(std::string("2Drone", 6));
        add_line(std::string("1Axle Turret", 12));
        add_line(std::string("1Rotorblade", 11));
        add_line(std::string("1Hopper mkII", 12));
        add_line(std::string("0Magmeon", 8));
        add_line(std::string("3DNA Cannon", 11));
        add_line(std::string("1Pelletizer", 11));
        add_line(std::string());
        add_line(std::string());
        add_line(std::string("2Kujacker", 9));
        add_line(std::string("1Meteor Roller", 14));
        add_line(std::string("0Bamboo Turretus", 16));
        add_line(std::string("1Bullfrag", 9));
        add_line(std::string("0BuoyBuoy", 9));
        add_line(std::string("0Torpedo Shark", 14));
        add_line(std::string("1Bubblorbiter", 13));
        add_line(std::string("3Neera Li", 9));
        add_line(std::string());
        add_line(std::string());
        add_line(std::string("3Robogunship", 12));
        add_line(std::string("3Shade Trooper", 14));
        add_line(std::string("0Seeker", 7));
        add_line(std::string("1Pushup", 7));
        add_line(std::string("2Roboshrimp", 11));
        add_line(std::string("1Lava Squid", 11));
        add_line(std::string("1Keymaster Squid", 16));
        add_line(std::string("1Saucer", 7));
        add_line(std::string("1Tankbot", 8));
        add_line(std::string("1Syntax (Spider Armor)", 22));
        add_line(std::string("1Laser Iris", 11));
        add_line(std::string("0Metal Pup", 10));
        add_line(std::string("1Blade Orbiter", 14));
        add_line(std::string("0Shock Puppet", 13));
        add_line(std::string("3Rocket Puncher", 15));
        add_line(std::string("1Crystal Basher", 15));
        add_line(std::string("2Biker Ninja", 12));
        add_line(std::string("3Spade", 6));
        add_line(std::string());
        add_line(std::string());
        add_line(std::string("1Sunflora", 9));
        add_line(std::string("0Stinger", 8));
        add_line(std::string("1Stinger Nest", 13));
        add_line(std::string("4Terreon", 8));
        add_line(std::string("0Obelisk", 8));
        add_line(std::string("3Holodragon", 11));
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string("1Syntax (Flame Armor)", 21));
        add_line(std::string("2Sattelite", 10));
        add_line(std::string("2Grappler", 9));
        add_line(std::string("2Chopper", 8));
        add_line(std::string("0Drillsat", 9));
        add_line(std::string("3Treadnought", 12));
        add_line(std::string("3Absolution", 11));
        add_line(std::string("3Sparky", 7));
        add_line(std::string());
        create_alterables();
    }
};
FrameObject * create_enemyprofiles_3988(int x, int y)
{
    return new (Text::pool.create()) EnemyProfiles_3988(x, y);
}
static Image* images_guidifficulty_3989_0_0[5];
static Direction direction_guidifficulty_3989_0_0 = {0, 0, 0, 0, 1, images_guidifficulty_3989_0_0, 5};
static Animation anim_guidifficulty_3989_0 = {&direction_guidifficulty_3989_0_0, &direction_guidifficulty_3989_0_0, &direction_guidifficulty_3989_0_0, &direction_guidifficulty_3989_0_0, &direction_guidifficulty_3989_0_0, &direction_guidifficulty_3989_0_0, &direction_guidifficulty_3989_0_0, &direction_guidifficulty_3989_0_0, &direction_guidifficulty_3989_0_0, &direction_guidifficulty_3989_0_0, &direction_guidifficulty_3989_0_0, &direction_guidifficulty_3989_0_0, &direction_guidifficulty_3989_0_0, &direction_guidifficulty_3989_0_0, &direction_guidifficulty_3989_0_0, &direction_guidifficulty_3989_0_0, NULL, &direction_guidifficulty_3989_0_0, &direction_guidifficulty_3989_0_0, &direction_guidifficulty_3989_0_0, &direction_guidifficulty_3989_0_0, &direction_guidifficulty_3989_0_0, &direction_guidifficulty_3989_0_0, &direction_guidifficulty_3989_0_0, &direction_guidifficulty_3989_0_0, &direction_guidifficulty_3989_0_0, &direction_guidifficulty_3989_0_0, &direction_guidifficulty_3989_0_0, &direction_guidifficulty_3989_0_0, &direction_guidifficulty_3989_0_0, &direction_guidifficulty_3989_0_0, &direction_guidifficulty_3989_0_0};
static Animation * anim_array_guidifficulty_3989[1] = {&anim_guidifficulty_3989_0};
static Animations anim_guidifficulty_3989 = {1, &anim_array_guidifficulty_3989[0]};
static bool anim_guidifficulty_3989_initialized;
class GUIDifficulty_3989 : public Active
{
public:
    GUIDifficulty_3989(int x, int y) : Active(x, y, GUIDifficulty_3989_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("GUI_Difficulty", 14);
#endif
        set_visible(false);
        this->animations = &anim_guidifficulty_3989;
        if (!anim_guidifficulty_3989_initialized) {
            anim_guidifficulty_3989_initialized = true;
            images_guidifficulty_3989_0_0[0] = get_internal_image(13974);
            images_guidifficulty_3989_0_0[1] = get_internal_image(13976);
            images_guidifficulty_3989_0_0[2] = get_internal_image(13977);
            images_guidifficulty_3989_0_0[3] = get_internal_image(13735);
            images_guidifficulty_3989_0_0[4] = get_internal_image(14082);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_guidifficulty_3989(int x, int y)
{
    return new (Active::pool.create()) GUIDifficulty_3989(x, y);
}
static Image* images_active_3990_0_0[1];
static Direction direction_active_3990_0_0 = {0, 20, 20, 0, -1, images_active_3990_0_0, 1};
static Image* images_active_3990_0_1[8];
static Direction direction_active_3990_0_1 = {1, 20, 20, 0, -1, images_active_3990_0_1, 8};
static Image* images_active_3990_0_2[15];
static Direction direction_active_3990_0_2 = {2, 50, 50, 0, -1, images_active_3990_0_2, 15};
static Image* images_active_3990_0_3[7];
static Direction direction_active_3990_0_3 = {3, 25, 25, 6, 6, images_active_3990_0_3, 7};
static Image* images_active_3990_0_4[6];
static Direction direction_active_3990_0_4 = {4, 25, 25, 0, -1, images_active_3990_0_4, 6};
static Image* images_active_3990_0_5[4];
static Direction direction_active_3990_0_5 = {5, 50, 50, 0, -1, images_active_3990_0_5, 4};
static Image* images_active_3990_0_6[24];
static Direction direction_active_3990_0_6 = {6, 100, 100, 0, -1, images_active_3990_0_6, 24};
static Image* images_active_3990_0_11[13];
static Direction direction_active_3990_0_11 = {11, 20, 20, 8, -1, images_active_3990_0_11, 13};
static Image* images_active_3990_0_12[7];
static Direction direction_active_3990_0_12 = {12, 18, 18, 0, -1, images_active_3990_0_12, 7};
static Image* images_active_3990_0_13[8];
static Direction direction_active_3990_0_13 = {13, 35, 35, 0, -1, images_active_3990_0_13, 8};
static Image* images_active_3990_0_14[12];
static Direction direction_active_3990_0_14 = {14, 25, 25, 0, -1, images_active_3990_0_14, 12};
static Image* images_active_3990_0_15[4];
static Direction direction_active_3990_0_15 = {15, 50, 50, 0, 2, images_active_3990_0_15, 4};
static Image* images_active_3990_0_16[4];
static Direction direction_active_3990_0_16 = {16, 100, 100, 0, -1, images_active_3990_0_16, 4};
static Image* images_active_3990_0_17[1];
static Direction direction_active_3990_0_17 = {17, 50, 50, 0, 1, images_active_3990_0_17, 1};
static Image* images_active_3990_0_18[8];
static Direction direction_active_3990_0_18 = {18, 20, 20, 0, -1, images_active_3990_0_18, 8};
static Image* images_active_3990_0_19[3];
static Direction direction_active_3990_0_19 = {19, 50, 50, 0, -1, images_active_3990_0_19, 3};
static Image* images_active_3990_0_20[1];
static Direction direction_active_3990_0_20 = {20, 7, 7, 0, -1, images_active_3990_0_20, 1};
static Image* images_active_3990_0_21[3];
static Direction direction_active_3990_0_21 = {21, 100, 100, 0, -1, images_active_3990_0_21, 3};
static Image* images_active_3990_0_22[10];
static Direction direction_active_3990_0_22 = {22, 50, 50, 0, -1, images_active_3990_0_22, 10};
static Image* images_active_3990_0_23[1];
static Direction direction_active_3990_0_23 = {23, 50, 50, 0, 1, images_active_3990_0_23, 1};
static Image* images_active_3990_0_24[1];
static Direction direction_active_3990_0_24 = {24, 50, 50, 0, 1, images_active_3990_0_24, 1};
static Animation anim_active_3990_0 = {&direction_active_3990_0_0, &direction_active_3990_0_1, &direction_active_3990_0_2, &direction_active_3990_0_3, &direction_active_3990_0_4, &direction_active_3990_0_5, &direction_active_3990_0_6, &direction_active_3990_0_6, &direction_active_3990_0_6, &direction_active_3990_0_11, &direction_active_3990_0_11, &direction_active_3990_0_11, &direction_active_3990_0_12, &direction_active_3990_0_13, &direction_active_3990_0_14, &direction_active_3990_0_15, &direction_active_3990_0_16, &direction_active_3990_0_17, &direction_active_3990_0_18, &direction_active_3990_0_19, &direction_active_3990_0_20, &direction_active_3990_0_21, &direction_active_3990_0_22, &direction_active_3990_0_23, &direction_active_3990_0_24, &direction_active_3990_0_24, &direction_active_3990_0_24, &direction_active_3990_0_24, NULL, &direction_active_3990_0_0, &direction_active_3990_0_0, &direction_active_3990_0_0};
static Animation * anim_array_active_3990[1] = {&anim_active_3990_0};
static Animations anim_active_3990 = {1, &anim_array_active_3990[0]};
static bool anim_active_3990_initialized;
class Active_3990 : public Active
{
public:
    Active_3990(int x, int y) : Active(x, y, Active_3990_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Active", 6);
#endif
        set_visible(false);
        this->animations = &anim_active_3990;
        if (!anim_active_3990_initialized) {
            anim_active_3990_initialized = true;
            images_active_3990_0_0[0] = get_internal_image(14164);
            images_active_3990_0_1[0] = get_internal_image(1528);
            images_active_3990_0_1[1] = get_internal_image(1529);
            images_active_3990_0_1[2] = get_internal_image(1547);
            images_active_3990_0_1[3] = get_internal_image(1560);
            images_active_3990_0_1[4] = get_internal_image(1568);
            images_active_3990_0_1[5] = get_internal_image(1560);
            images_active_3990_0_1[6] = get_internal_image(1547);
            images_active_3990_0_1[7] = get_internal_image(1529);
            images_active_3990_0_2[0] = get_internal_image(949);
            images_active_3990_0_2[1] = get_internal_image(946);
            images_active_3990_0_2[2] = get_internal_image(966);
            images_active_3990_0_2[3] = get_internal_image(1115);
            images_active_3990_0_2[4] = get_internal_image(1143);
            images_active_3990_0_2[5] = get_internal_image(989);
            images_active_3990_0_2[6] = get_internal_image(1124);
            images_active_3990_0_2[7] = get_internal_image(1116);
            images_active_3990_0_2[8] = get_internal_image(1117);
            images_active_3990_0_2[9] = get_internal_image(1133);
            images_active_3990_0_2[10] = get_internal_image(1129);
            images_active_3990_0_2[11] = get_internal_image(1134);
            images_active_3990_0_2[12] = get_internal_image(1139);
            images_active_3990_0_2[13] = get_internal_image(1138);
            images_active_3990_0_2[14] = get_internal_image(1141);
            images_active_3990_0_3[0] = get_internal_image(4998);
            images_active_3990_0_3[1] = get_internal_image(5007);
            images_active_3990_0_3[2] = get_internal_image(4998);
            images_active_3990_0_3[3] = get_internal_image(5007);
            images_active_3990_0_3[4] = get_internal_image(5005);
            images_active_3990_0_3[5] = get_internal_image(5009);
            images_active_3990_0_3[6] = get_internal_image(5003);
            images_active_3990_0_4[0] = get_internal_image(1761);
            images_active_3990_0_4[1] = get_internal_image(1763);
            images_active_3990_0_4[2] = get_internal_image(1764);
            images_active_3990_0_4[3] = get_internal_image(1823);
            images_active_3990_0_4[4] = get_internal_image(1842);
            images_active_3990_0_4[5] = get_internal_image(1813);
            images_active_3990_0_5[0] = get_internal_image(1744);
            images_active_3990_0_5[1] = get_internal_image(1754);
            images_active_3990_0_5[2] = get_internal_image(1743);
            images_active_3990_0_5[3] = get_internal_image(1751);
            images_active_3990_0_6[0] = get_internal_image(703);
            images_active_3990_0_6[1] = get_internal_image(1777);
            images_active_3990_0_6[2] = get_internal_image(1942);
            images_active_3990_0_6[3] = get_internal_image(1944);
            images_active_3990_0_6[4] = get_internal_image(1977);
            images_active_3990_0_6[5] = get_internal_image(1978);
            images_active_3990_0_6[6] = get_internal_image(1559);
            images_active_3990_0_6[7] = get_internal_image(2014);
            images_active_3990_0_6[8] = get_internal_image(2016);
            images_active_3990_0_6[9] = get_internal_image(2017);
            images_active_3990_0_6[10] = get_internal_image(2015);
            images_active_3990_0_6[11] = get_internal_image(2018);
            images_active_3990_0_6[12] = get_internal_image(703);
            images_active_3990_0_6[13] = get_internal_image(1777);
            images_active_3990_0_6[14] = get_internal_image(1942);
            images_active_3990_0_6[15] = get_internal_image(1944);
            images_active_3990_0_6[16] = get_internal_image(1977);
            images_active_3990_0_6[17] = get_internal_image(1978);
            images_active_3990_0_6[18] = get_internal_image(2019);
            images_active_3990_0_6[19] = get_internal_image(2021);
            images_active_3990_0_6[20] = get_internal_image(2022);
            images_active_3990_0_6[21] = get_internal_image(2023);
            images_active_3990_0_6[22] = get_internal_image(2020);
            images_active_3990_0_6[23] = get_internal_image(2024);
            images_active_3990_0_11[0] = get_internal_image(891);
            images_active_3990_0_11[1] = get_internal_image(6046);
            images_active_3990_0_11[2] = get_internal_image(6125);
            images_active_3990_0_11[3] = get_internal_image(6124);
            images_active_3990_0_11[4] = get_internal_image(6037);
            images_active_3990_0_11[5] = get_internal_image(6031);
            images_active_3990_0_11[6] = get_internal_image(6038);
            images_active_3990_0_11[7] = get_internal_image(167);
            images_active_3990_0_11[8] = get_internal_image(6169);
            images_active_3990_0_11[9] = get_internal_image(6030);
            images_active_3990_0_11[10] = get_internal_image(891);
            images_active_3990_0_11[11] = get_internal_image(884);
            images_active_3990_0_11[12] = get_internal_image(894);
            images_active_3990_0_12[0] = get_internal_image(2221);
            images_active_3990_0_12[1] = get_internal_image(2441);
            images_active_3990_0_12[2] = get_internal_image(2472);
            images_active_3990_0_12[3] = get_internal_image(2473);
            images_active_3990_0_12[4] = get_internal_image(2474);
            images_active_3990_0_12[5] = get_internal_image(2475);
            images_active_3990_0_12[6] = get_internal_image(2476);
            images_active_3990_0_13[0] = get_internal_image(2798);
            images_active_3990_0_13[1] = get_internal_image(2796);
            images_active_3990_0_13[2] = get_internal_image(2797);
            images_active_3990_0_13[3] = get_internal_image(2799);
            images_active_3990_0_13[4] = get_internal_image(2797);
            images_active_3990_0_13[5] = get_internal_image(2796);
            images_active_3990_0_13[6] = get_internal_image(2798);
            images_active_3990_0_13[7] = get_internal_image(2800);
            images_active_3990_0_14[0] = get_internal_image(6021);
            images_active_3990_0_14[1] = get_internal_image(2231);
            images_active_3990_0_14[2] = get_internal_image(2215);
            images_active_3990_0_14[3] = get_internal_image(2211);
            images_active_3990_0_14[4] = get_internal_image(6021);
            images_active_3990_0_14[5] = get_internal_image(2230);
            images_active_3990_0_14[6] = get_internal_image(2224);
            images_active_3990_0_14[7] = get_internal_image(2225);
            images_active_3990_0_14[8] = get_internal_image(2223);
            images_active_3990_0_14[9] = get_internal_image(2226);
            images_active_3990_0_14[10] = get_internal_image(2227);
            images_active_3990_0_14[11] = get_internal_image(2229);
            images_active_3990_0_15[0] = get_internal_image(3238);
            images_active_3990_0_15[1] = get_internal_image(9610);
            images_active_3990_0_15[2] = get_internal_image(9645);
            images_active_3990_0_15[3] = get_internal_image(3271);
            images_active_3990_0_16[0] = get_internal_image(13100);
            images_active_3990_0_16[1] = get_internal_image(13099);
            images_active_3990_0_16[2] = get_internal_image(13101);
            images_active_3990_0_16[3] = get_internal_image(13102);
            images_active_3990_0_17[0] = get_internal_image(3344);
            images_active_3990_0_18[0] = get_internal_image(13200);
            images_active_3990_0_18[1] = get_internal_image(13201);
            images_active_3990_0_18[2] = get_internal_image(13202);
            images_active_3990_0_18[3] = get_internal_image(13203);
            images_active_3990_0_18[4] = get_internal_image(13204);
            images_active_3990_0_18[5] = get_internal_image(13205);
            images_active_3990_0_18[6] = get_internal_image(13206);
            images_active_3990_0_18[7] = get_internal_image(13207);
            images_active_3990_0_19[0] = get_internal_image(13126);
            images_active_3990_0_19[1] = get_internal_image(13127);
            images_active_3990_0_19[2] = get_internal_image(13128);
            images_active_3990_0_20[0] = get_internal_image(13186);
            images_active_3990_0_21[0] = get_internal_image(8602);
            images_active_3990_0_21[1] = get_internal_image(8604);
            images_active_3990_0_21[2] = get_internal_image(8605);
            images_active_3990_0_22[0] = get_internal_image(8457);
            images_active_3990_0_22[1] = get_internal_image(8481);
            images_active_3990_0_22[2] = get_internal_image(8482);
            images_active_3990_0_22[3] = get_internal_image(8483);
            images_active_3990_0_22[4] = get_internal_image(8484);
            images_active_3990_0_22[5] = get_internal_image(8485);
            images_active_3990_0_22[6] = get_internal_image(8486);
            images_active_3990_0_22[7] = get_internal_image(8487);
            images_active_3990_0_22[8] = get_internal_image(8488);
            images_active_3990_0_22[9] = get_internal_image(8489);
            images_active_3990_0_23[0] = get_internal_image(8647);
            images_active_3990_0_24[0] = get_internal_image(14134);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_active_3990(int x, int y)
{
    return new (Active::pool.create()) Active_3990(x, y);
}
class Backdrop_3991 : public Backdrop
{
public:
    Backdrop_3991(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP
        manager.frame->back_instances[BACK_ID_BACKDROP].push_back(this);
#endif
        image = get_internal_image(449);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop_3991(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop_3991(x, y);
}
static Image* images_fallencharacter_3992_0_0[20];
static Direction direction_fallencharacter_3992_0_0 = {0, 12, 12, 0, -1, images_fallencharacter_3992_0_0, 20};
static Image* images_fallencharacter_3992_0_1[13];
static Direction direction_fallencharacter_3992_0_1 = {1, 12, 12, 0, -1, images_fallencharacter_3992_0_1, 13};
static Image* images_fallencharacter_3992_0_2[23];
static Direction direction_fallencharacter_3992_0_2 = {2, 20, 20, 0, -1, images_fallencharacter_3992_0_2, 23};
static Image* images_fallencharacter_3992_0_4[5];
static Direction direction_fallencharacter_3992_0_4 = {4, 80, 80, 0, -1, images_fallencharacter_3992_0_4, 5};
static Image* images_fallencharacter_3992_0_8[1];
static Direction direction_fallencharacter_3992_0_8 = {8, 50, 50, 0, 1, images_fallencharacter_3992_0_8, 1};
static Animation anim_fallencharacter_3992_0 = {&direction_fallencharacter_3992_0_0, &direction_fallencharacter_3992_0_1, &direction_fallencharacter_3992_0_2, NULL, &direction_fallencharacter_3992_0_4, &direction_fallencharacter_3992_0_4, NULL, &direction_fallencharacter_3992_0_8, &direction_fallencharacter_3992_0_8, &direction_fallencharacter_3992_0_8, &direction_fallencharacter_3992_0_8, &direction_fallencharacter_3992_0_8, &direction_fallencharacter_3992_0_8, &direction_fallencharacter_3992_0_8, &direction_fallencharacter_3992_0_8, &direction_fallencharacter_3992_0_8, &direction_fallencharacter_3992_0_8, &direction_fallencharacter_3992_0_8, &direction_fallencharacter_3992_0_8, &direction_fallencharacter_3992_0_8, NULL, &direction_fallencharacter_3992_0_0, &direction_fallencharacter_3992_0_0, &direction_fallencharacter_3992_0_0, &direction_fallencharacter_3992_0_0, &direction_fallencharacter_3992_0_0, &direction_fallencharacter_3992_0_0, &direction_fallencharacter_3992_0_0, &direction_fallencharacter_3992_0_0, &direction_fallencharacter_3992_0_0, &direction_fallencharacter_3992_0_0, &direction_fallencharacter_3992_0_0};
static Image* images_fallencharacter_3992_8_0[7];
static Direction direction_fallencharacter_3992_8_0 = {0, 14, 14, 6, -1, images_fallencharacter_3992_8_0, 7};
static Image* images_fallencharacter_3992_8_1[6];
static Direction direction_fallencharacter_3992_8_1 = {1, 20, 20, 5, -1, images_fallencharacter_3992_8_1, 6};
static Image* images_fallencharacter_3992_8_2[6];
static Direction direction_fallencharacter_3992_8_2 = {2, 14, 14, 5, -1, images_fallencharacter_3992_8_2, 6};
static Image* images_fallencharacter_3992_8_4[3];
static Direction direction_fallencharacter_3992_8_4 = {4, 1, 14, 2, -1, images_fallencharacter_3992_8_4, 3};
static Animation anim_fallencharacter_3992_8 = {&direction_fallencharacter_3992_8_0, &direction_fallencharacter_3992_8_1, &direction_fallencharacter_3992_8_2, NULL, &direction_fallencharacter_3992_8_4, &direction_fallencharacter_3992_8_4, &direction_fallencharacter_3992_8_4, &direction_fallencharacter_3992_8_4, &direction_fallencharacter_3992_8_4, &direction_fallencharacter_3992_8_4, &direction_fallencharacter_3992_8_4, &direction_fallencharacter_3992_8_4, &direction_fallencharacter_3992_8_4, &direction_fallencharacter_3992_8_4, &direction_fallencharacter_3992_8_4, &direction_fallencharacter_3992_8_4, &direction_fallencharacter_3992_8_4, &direction_fallencharacter_3992_8_4, NULL, &direction_fallencharacter_3992_8_0, &direction_fallencharacter_3992_8_0, &direction_fallencharacter_3992_8_0, &direction_fallencharacter_3992_8_0, &direction_fallencharacter_3992_8_0, &direction_fallencharacter_3992_8_0, &direction_fallencharacter_3992_8_0, &direction_fallencharacter_3992_8_0, &direction_fallencharacter_3992_8_0, &direction_fallencharacter_3992_8_0, &direction_fallencharacter_3992_8_0, &direction_fallencharacter_3992_8_0, &direction_fallencharacter_3992_8_0};
static Image* images_fallencharacter_3992_11_0[10];
static Direction direction_fallencharacter_3992_11_0 = {0, 25, 25, 9, 5, images_fallencharacter_3992_11_0, 10};
static Image* images_fallencharacter_3992_11_1[17];
static Direction direction_fallencharacter_3992_11_1 = {1, 20, 20, 0, 1, images_fallencharacter_3992_11_1, 17};
static Image* images_fallencharacter_3992_11_2[13];
static Direction direction_fallencharacter_3992_11_2 = {2, 25, 25, 12, 2, images_fallencharacter_3992_11_2, 13};
static Image* images_fallencharacter_3992_11_4[9];
static Direction direction_fallencharacter_3992_11_4 = {4, 15, 15, 0, 1, images_fallencharacter_3992_11_4, 9};
static Animation anim_fallencharacter_3992_11 = {&direction_fallencharacter_3992_11_0, &direction_fallencharacter_3992_11_1, &direction_fallencharacter_3992_11_2, NULL, &direction_fallencharacter_3992_11_4, &direction_fallencharacter_3992_11_4, &direction_fallencharacter_3992_11_4, &direction_fallencharacter_3992_11_4, &direction_fallencharacter_3992_11_4, &direction_fallencharacter_3992_11_4, &direction_fallencharacter_3992_11_4, &direction_fallencharacter_3992_11_4, &direction_fallencharacter_3992_11_4, &direction_fallencharacter_3992_11_4, &direction_fallencharacter_3992_11_4, &direction_fallencharacter_3992_11_4, &direction_fallencharacter_3992_11_4, &direction_fallencharacter_3992_11_4, NULL, &direction_fallencharacter_3992_11_0, &direction_fallencharacter_3992_11_0, &direction_fallencharacter_3992_11_0, &direction_fallencharacter_3992_11_0, &direction_fallencharacter_3992_11_0, &direction_fallencharacter_3992_11_0, &direction_fallencharacter_3992_11_0, &direction_fallencharacter_3992_11_0, &direction_fallencharacter_3992_11_0, &direction_fallencharacter_3992_11_0, &direction_fallencharacter_3992_11_0, &direction_fallencharacter_3992_11_0, &direction_fallencharacter_3992_11_0};
static Animation * anim_array_fallencharacter_3992[12] = {&anim_fallencharacter_3992_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_fallencharacter_3992_8, NULL, NULL, &anim_fallencharacter_3992_11};
static Animations anim_fallencharacter_3992 = {12, &anim_array_fallencharacter_3992[0]};
static bool anim_fallencharacter_3992_initialized;
class FallenCharacter_3992 : public Active
{
public:
    FallenCharacter_3992(int x, int y) : Active(x, y, FallenCharacter_3992_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Fallen character", 16);
#endif
        this->animations = &anim_fallencharacter_3992;
        if (!anim_fallencharacter_3992_initialized) {
            anim_fallencharacter_3992_initialized = true;
            images_fallencharacter_3992_0_0[0] = get_internal_image(10250);
            images_fallencharacter_3992_0_0[1] = get_internal_image(10254);
            images_fallencharacter_3992_0_0[2] = get_internal_image(10257);
            images_fallencharacter_3992_0_0[3] = get_internal_image(10258);
            images_fallencharacter_3992_0_0[4] = get_internal_image(10259);
            images_fallencharacter_3992_0_0[5] = get_internal_image(10246);
            images_fallencharacter_3992_0_0[6] = get_internal_image(10250);
            images_fallencharacter_3992_0_0[7] = get_internal_image(10250);
            images_fallencharacter_3992_0_0[8] = get_internal_image(10250);
            images_fallencharacter_3992_0_0[9] = get_internal_image(10246);
            images_fallencharacter_3992_0_0[10] = get_internal_image(10250);
            images_fallencharacter_3992_0_0[11] = get_internal_image(10246);
            images_fallencharacter_3992_0_0[12] = get_internal_image(10250);
            images_fallencharacter_3992_0_0[13] = get_internal_image(10250);
            images_fallencharacter_3992_0_0[14] = get_internal_image(10250);
            images_fallencharacter_3992_0_0[15] = get_internal_image(10250);
            images_fallencharacter_3992_0_0[16] = get_internal_image(10250);
            images_fallencharacter_3992_0_0[17] = get_internal_image(10250);
            images_fallencharacter_3992_0_0[18] = get_internal_image(10250);
            images_fallencharacter_3992_0_0[19] = get_internal_image(10250);
            images_fallencharacter_3992_0_1[0] = get_internal_image(5769);
            images_fallencharacter_3992_0_1[1] = get_internal_image(5768);
            images_fallencharacter_3992_0_1[2] = get_internal_image(5768);
            images_fallencharacter_3992_0_1[3] = get_internal_image(5768);
            images_fallencharacter_3992_0_1[4] = get_internal_image(5768);
            images_fallencharacter_3992_0_1[5] = get_internal_image(5768);
            images_fallencharacter_3992_0_1[6] = get_internal_image(5768);
            images_fallencharacter_3992_0_1[7] = get_internal_image(5770);
            images_fallencharacter_3992_0_1[8] = get_internal_image(5771);
            images_fallencharacter_3992_0_1[9] = get_internal_image(5772);
            images_fallencharacter_3992_0_1[10] = get_internal_image(5773);
            images_fallencharacter_3992_0_1[11] = get_internal_image(5774);
            images_fallencharacter_3992_0_1[12] = get_internal_image(5775);
            images_fallencharacter_3992_0_2[0] = get_internal_image(10135);
            images_fallencharacter_3992_0_2[1] = get_internal_image(10134);
            images_fallencharacter_3992_0_2[2] = get_internal_image(10135);
            images_fallencharacter_3992_0_2[3] = get_internal_image(10134);
            images_fallencharacter_3992_0_2[4] = get_internal_image(10135);
            images_fallencharacter_3992_0_2[5] = get_internal_image(10134);
            images_fallencharacter_3992_0_2[6] = get_internal_image(10136);
            images_fallencharacter_3992_0_2[7] = get_internal_image(10137);
            images_fallencharacter_3992_0_2[8] = get_internal_image(10138);
            images_fallencharacter_3992_0_2[9] = get_internal_image(10139);
            images_fallencharacter_3992_0_2[10] = get_internal_image(10140);
            images_fallencharacter_3992_0_2[11] = get_internal_image(10141);
            images_fallencharacter_3992_0_2[12] = get_internal_image(10142);
            images_fallencharacter_3992_0_2[13] = get_internal_image(10143);
            images_fallencharacter_3992_0_2[14] = get_internal_image(10144);
            images_fallencharacter_3992_0_2[15] = get_internal_image(10145);
            images_fallencharacter_3992_0_2[16] = get_internal_image(10146);
            images_fallencharacter_3992_0_2[17] = get_internal_image(10147);
            images_fallencharacter_3992_0_2[18] = get_internal_image(10137);
            images_fallencharacter_3992_0_2[19] = get_internal_image(10137);
            images_fallencharacter_3992_0_2[20] = get_internal_image(10137);
            images_fallencharacter_3992_0_2[21] = get_internal_image(10137);
            images_fallencharacter_3992_0_2[22] = get_internal_image(10136);
            images_fallencharacter_3992_0_4[0] = get_internal_image(1159);
            images_fallencharacter_3992_0_4[1] = get_internal_image(12065);
            images_fallencharacter_3992_0_4[2] = get_internal_image(3033);
            images_fallencharacter_3992_0_4[3] = get_internal_image(12063);
            images_fallencharacter_3992_0_4[4] = get_internal_image(1827);
            images_fallencharacter_3992_0_8[0] = get_internal_image(1334);
            images_fallencharacter_3992_8_0[0] = get_internal_image(10228);
            images_fallencharacter_3992_8_0[1] = get_internal_image(10251);
            images_fallencharacter_3992_8_0[2] = get_internal_image(10253);
            images_fallencharacter_3992_8_0[3] = get_internal_image(10252);
            images_fallencharacter_3992_8_0[4] = get_internal_image(9605);
            images_fallencharacter_3992_8_0[5] = get_internal_image(9606);
            images_fallencharacter_3992_8_0[6] = get_internal_image(10255);
            images_fallencharacter_3992_8_1[0] = get_internal_image(5769);
            images_fallencharacter_3992_8_1[1] = get_internal_image(886);
            images_fallencharacter_3992_8_1[2] = get_internal_image(490);
            images_fallencharacter_3992_8_1[3] = get_internal_image(323);
            images_fallencharacter_3992_8_1[4] = get_internal_image(661);
            images_fallencharacter_3992_8_1[5] = get_internal_image(662);
            images_fallencharacter_3992_8_2[0] = get_internal_image(10135);
            images_fallencharacter_3992_8_2[1] = get_internal_image(10153);
            images_fallencharacter_3992_8_2[2] = get_internal_image(10149);
            images_fallencharacter_3992_8_2[3] = get_internal_image(10151);
            images_fallencharacter_3992_8_2[4] = get_internal_image(10148);
            images_fallencharacter_3992_8_2[5] = get_internal_image(10152);
            images_fallencharacter_3992_8_4[0] = get_internal_image(1159);
            images_fallencharacter_3992_8_4[1] = get_internal_image(8090);
            images_fallencharacter_3992_8_4[2] = get_internal_image(5207);
            images_fallencharacter_3992_11_0[0] = get_internal_image(10246);
            images_fallencharacter_3992_11_0[1] = get_internal_image(10228);
            images_fallencharacter_3992_11_0[2] = get_internal_image(10246);
            images_fallencharacter_3992_11_0[3] = get_internal_image(10246);
            images_fallencharacter_3992_11_0[4] = get_internal_image(10246);
            images_fallencharacter_3992_11_0[5] = get_internal_image(10241);
            images_fallencharacter_3992_11_0[6] = get_internal_image(10242);
            images_fallencharacter_3992_11_0[7] = get_internal_image(10243);
            images_fallencharacter_3992_11_0[8] = get_internal_image(10244);
            images_fallencharacter_3992_11_0[9] = get_internal_image(10224);
            images_fallencharacter_3992_11_1[0] = get_internal_image(5769);
            images_fallencharacter_3992_11_1[1] = get_internal_image(5768);
            images_fallencharacter_3992_11_1[2] = get_internal_image(5769);
            images_fallencharacter_3992_11_1[3] = get_internal_image(5768);
            images_fallencharacter_3992_11_1[4] = get_internal_image(5781);
            images_fallencharacter_3992_11_1[5] = get_internal_image(5763);
            images_fallencharacter_3992_11_1[6] = get_internal_image(5766);
            images_fallencharacter_3992_11_1[7] = get_internal_image(5767);
            images_fallencharacter_3992_11_1[8] = get_internal_image(5780);
            images_fallencharacter_3992_11_1[9] = get_internal_image(5782);
            images_fallencharacter_3992_11_1[10] = get_internal_image(5777);
            images_fallencharacter_3992_11_1[11] = get_internal_image(5779);
            images_fallencharacter_3992_11_1[12] = get_internal_image(5782);
            images_fallencharacter_3992_11_1[13] = get_internal_image(5777);
            images_fallencharacter_3992_11_1[14] = get_internal_image(5778);
            images_fallencharacter_3992_11_1[15] = get_internal_image(5776);
            images_fallencharacter_3992_11_1[16] = get_internal_image(5022);
            images_fallencharacter_3992_11_2[0] = get_internal_image(10097);
            images_fallencharacter_3992_11_2[1] = get_internal_image(10098);
            images_fallencharacter_3992_11_2[2] = get_internal_image(10096);
            images_fallencharacter_3992_11_2[3] = get_internal_image(10100);
            images_fallencharacter_3992_11_2[4] = get_internal_image(10101);
            images_fallencharacter_3992_11_2[5] = get_internal_image(10099);
            images_fallencharacter_3992_11_2[6] = get_internal_image(10103);
            images_fallencharacter_3992_11_2[7] = get_internal_image(10104);
            images_fallencharacter_3992_11_2[8] = get_internal_image(10105);
            images_fallencharacter_3992_11_2[9] = get_internal_image(10106);
            images_fallencharacter_3992_11_2[10] = get_internal_image(10102);
            images_fallencharacter_3992_11_2[11] = get_internal_image(10108);
            images_fallencharacter_3992_11_2[12] = get_internal_image(10109);
            images_fallencharacter_3992_11_4[0] = get_internal_image(688);
            images_fallencharacter_3992_11_4[1] = get_internal_image(585);
            images_fallencharacter_3992_11_4[2] = get_internal_image(688);
            images_fallencharacter_3992_11_4[3] = get_internal_image(8033);
            images_fallencharacter_3992_11_4[4] = get_internal_image(3453);
            images_fallencharacter_3992_11_4[5] = get_internal_image(4062);
            images_fallencharacter_3992_11_4[6] = get_internal_image(4098);
            images_fallencharacter_3992_11_4[7] = get_internal_image(584);
            images_fallencharacter_3992_11_4[8] = get_internal_image(10764);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_fallencharacter_3992(int x, int y)
{
    return new (Active::pool.create()) FallenCharacter_3992(x, y);
}
static Image* images_floorlight_3993_0_0[1];
static Direction direction_floorlight_3993_0_0 = {0, 50, 50, 0, 1, images_floorlight_3993_0_0, 1};
static Animation anim_floorlight_3993_0 = {&direction_floorlight_3993_0_0, &direction_floorlight_3993_0_0, &direction_floorlight_3993_0_0, &direction_floorlight_3993_0_0, &direction_floorlight_3993_0_0, &direction_floorlight_3993_0_0, &direction_floorlight_3993_0_0, &direction_floorlight_3993_0_0, &direction_floorlight_3993_0_0, &direction_floorlight_3993_0_0, &direction_floorlight_3993_0_0, &direction_floorlight_3993_0_0, &direction_floorlight_3993_0_0, &direction_floorlight_3993_0_0, &direction_floorlight_3993_0_0, &direction_floorlight_3993_0_0, NULL, &direction_floorlight_3993_0_0, &direction_floorlight_3993_0_0, &direction_floorlight_3993_0_0, &direction_floorlight_3993_0_0, &direction_floorlight_3993_0_0, &direction_floorlight_3993_0_0, &direction_floorlight_3993_0_0, &direction_floorlight_3993_0_0, &direction_floorlight_3993_0_0, &direction_floorlight_3993_0_0, &direction_floorlight_3993_0_0, &direction_floorlight_3993_0_0, &direction_floorlight_3993_0_0, &direction_floorlight_3993_0_0, &direction_floorlight_3993_0_0};
static Animation * anim_array_floorlight_3993[1] = {&anim_floorlight_3993_0};
static Animations anim_floorlight_3993 = {1, &anim_array_floorlight_3993[0]};
static bool anim_floorlight_3993_initialized;
class FloorLight_3993 : public Active
{
public:
    FloorLight_3993(int x, int y) : Active(x, y, FloorLight_3993_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Floor light", 11);
#endif
        this->animations = &anim_floorlight_3993;
        if (!anim_floorlight_3993_initialized) {
            anim_floorlight_3993_initialized = true;
            images_floorlight_3993_0_0[0] = get_internal_image(2619);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_floorlight_3993(int x, int y)
{
    return new (Active::pool.create()) FloorLight_3993(x, y);
}
static Image* images_countdowncrystal_3994_0_24[7];
static Direction direction_countdowncrystal_3994_0_24 = {24, 15, 15, 0, -1, images_countdowncrystal_3994_0_24, 7};
static Animation anim_countdowncrystal_3994_0 = {&direction_countdowncrystal_3994_0_24, &direction_countdowncrystal_3994_0_24, &direction_countdowncrystal_3994_0_24, &direction_countdowncrystal_3994_0_24, &direction_countdowncrystal_3994_0_24, &direction_countdowncrystal_3994_0_24, &direction_countdowncrystal_3994_0_24, &direction_countdowncrystal_3994_0_24, NULL, &direction_countdowncrystal_3994_0_24, &direction_countdowncrystal_3994_0_24, &direction_countdowncrystal_3994_0_24, &direction_countdowncrystal_3994_0_24, &direction_countdowncrystal_3994_0_24, &direction_countdowncrystal_3994_0_24, &direction_countdowncrystal_3994_0_24, &direction_countdowncrystal_3994_0_24, &direction_countdowncrystal_3994_0_24, &direction_countdowncrystal_3994_0_24, &direction_countdowncrystal_3994_0_24, &direction_countdowncrystal_3994_0_24, &direction_countdowncrystal_3994_0_24, &direction_countdowncrystal_3994_0_24, &direction_countdowncrystal_3994_0_24, &direction_countdowncrystal_3994_0_24, &direction_countdowncrystal_3994_0_24, &direction_countdowncrystal_3994_0_24, &direction_countdowncrystal_3994_0_24, &direction_countdowncrystal_3994_0_24, &direction_countdowncrystal_3994_0_24, &direction_countdowncrystal_3994_0_24, &direction_countdowncrystal_3994_0_24};
static Animation * anim_array_countdowncrystal_3994[1] = {&anim_countdowncrystal_3994_0};
static Animations anim_countdowncrystal_3994 = {1, &anim_array_countdowncrystal_3994[0]};
static bool anim_countdowncrystal_3994_initialized;
class CountdownCrystal_3994 : public Active
{
public:
    CountdownCrystal_3994(int x, int y) : Active(x, y, CountdownCrystal_3994_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Countdown Crystal", 17);
#endif
        this->animations = &anim_countdowncrystal_3994;
        if (!anim_countdowncrystal_3994_initialized) {
            anim_countdowncrystal_3994_initialized = true;
            images_countdowncrystal_3994_0_24[0] = get_internal_image(1831);
            images_countdowncrystal_3994_0_24[1] = get_internal_image(1833);
            images_countdowncrystal_3994_0_24[2] = get_internal_image(1873);
            images_countdowncrystal_3994_0_24[3] = get_internal_image(1448);
            images_countdowncrystal_3994_0_24[4] = get_internal_image(2122);
            images_countdowncrystal_3994_0_24[5] = get_internal_image(2503);
            images_countdowncrystal_3994_0_24[6] = get_internal_image(2504);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        movement_count = 2;
        movements = new Movement*[2];
        set_direction(24);
        movements[0] = new StaticMovement(this);
        movements[0]->index = 0;
        movements[0]->flags |= Movement::MOVE_AT_START;
        movements[1] = new PinballMovement(this);
        movements[1]->index = 1;
        movements[1]->flags |= Movement::MOVE_AT_START;
        ((PinballMovement*)movements[1])->set_max_speed(36);
        ((PinballMovement*)movements[1])->set_deceleration(0);
        ((PinballMovement*)movements[1])->set_gravity(25);
        set_movement(0);
        create_alterables();
        alterables->values.set(1, 128);
    }
};
FrameObject * create_countdowncrystal_3994(int x, int y)
{
    return new (Active::pool.create()) CountdownCrystal_3994(x, y);
}
static Image* images_marker_3995_0_0[1];
static Direction direction_marker_3995_0_0 = {0, 50, 50, 0, 1, images_marker_3995_0_0, 1};
static Animation anim_marker_3995_0 = {&direction_marker_3995_0_0, &direction_marker_3995_0_0, &direction_marker_3995_0_0, &direction_marker_3995_0_0, &direction_marker_3995_0_0, &direction_marker_3995_0_0, &direction_marker_3995_0_0, &direction_marker_3995_0_0, &direction_marker_3995_0_0, &direction_marker_3995_0_0, &direction_marker_3995_0_0, &direction_marker_3995_0_0, &direction_marker_3995_0_0, &direction_marker_3995_0_0, &direction_marker_3995_0_0, &direction_marker_3995_0_0, NULL, &direction_marker_3995_0_0, &direction_marker_3995_0_0, &direction_marker_3995_0_0, &direction_marker_3995_0_0, &direction_marker_3995_0_0, &direction_marker_3995_0_0, &direction_marker_3995_0_0, &direction_marker_3995_0_0, &direction_marker_3995_0_0, &direction_marker_3995_0_0, &direction_marker_3995_0_0, &direction_marker_3995_0_0, &direction_marker_3995_0_0, &direction_marker_3995_0_0, &direction_marker_3995_0_0};
static Animation * anim_array_marker_3995[1] = {&anim_marker_3995_0};
static Animations anim_marker_3995 = {1, &anim_array_marker_3995[0]};
static bool anim_marker_3995_initialized;
class Marker_3995 : public Active
{
public:
    Marker_3995(int x, int y) : Active(x, y, Marker_3995_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Marker", 6);
#endif
        set_visible(false);
        this->animations = &anim_marker_3995;
        if (!anim_marker_3995_initialized) {
            anim_marker_3995_initialized = true;
            images_marker_3995_0_0[0] = get_internal_image(2533);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(1, 240);
    }
};
FrameObject * create_marker_3995(int x, int y)
{
    return new (Active::pool.create()) Marker_3995(x, y);
}
static Image* images_thrusterflame_3996_0_0[5];
static Direction direction_thrusterflame_3996_0_0 = {0, 50, 50, 0, -1, images_thrusterflame_3996_0_0, 5};
static Image* images_thrusterflame_3996_0_16[5];
static Direction direction_thrusterflame_3996_0_16 = {16, 50, 50, 0, -1, images_thrusterflame_3996_0_16, 5};
static Animation anim_thrusterflame_3996_0 = {&direction_thrusterflame_3996_0_0, &direction_thrusterflame_3996_0_0, &direction_thrusterflame_3996_0_0, &direction_thrusterflame_3996_0_0, &direction_thrusterflame_3996_0_0, &direction_thrusterflame_3996_0_0, &direction_thrusterflame_3996_0_0, &direction_thrusterflame_3996_0_0, NULL, &direction_thrusterflame_3996_0_16, &direction_thrusterflame_3996_0_16, &direction_thrusterflame_3996_0_16, &direction_thrusterflame_3996_0_16, &direction_thrusterflame_3996_0_16, &direction_thrusterflame_3996_0_16, &direction_thrusterflame_3996_0_16, &direction_thrusterflame_3996_0_16, &direction_thrusterflame_3996_0_16, &direction_thrusterflame_3996_0_16, &direction_thrusterflame_3996_0_16, &direction_thrusterflame_3996_0_16, &direction_thrusterflame_3996_0_16, &direction_thrusterflame_3996_0_16, &direction_thrusterflame_3996_0_16, NULL, &direction_thrusterflame_3996_0_0, &direction_thrusterflame_3996_0_0, &direction_thrusterflame_3996_0_0, &direction_thrusterflame_3996_0_0, &direction_thrusterflame_3996_0_0, &direction_thrusterflame_3996_0_0, &direction_thrusterflame_3996_0_0};
static Animation * anim_array_thrusterflame_3996[1] = {&anim_thrusterflame_3996_0};
static Animations anim_thrusterflame_3996 = {1, &anim_array_thrusterflame_3996[0]};
static bool anim_thrusterflame_3996_initialized;
class ThrusterFlame_3996 : public Active
{
public:
    ThrusterFlame_3996(int x, int y) : Active(x, y, ThrusterFlame_3996_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Thruster_Flame", 14);
#endif
        this->animations = &anim_thrusterflame_3996;
        if (!anim_thrusterflame_3996_initialized) {
            anim_thrusterflame_3996_initialized = true;
            images_thrusterflame_3996_0_0[0] = get_internal_image(11464);
            images_thrusterflame_3996_0_0[1] = get_internal_image(11465);
            images_thrusterflame_3996_0_0[2] = get_internal_image(11466);
            images_thrusterflame_3996_0_0[3] = get_internal_image(11467);
            images_thrusterflame_3996_0_0[4] = get_internal_image(11468);
            images_thrusterflame_3996_0_16[0] = get_internal_image(2912);
            images_thrusterflame_3996_0_16[1] = get_internal_image(2925);
            images_thrusterflame_3996_0_16[2] = get_internal_image(2942);
            images_thrusterflame_3996_0_16[3] = get_internal_image(2944);
            images_thrusterflame_3996_0_16[4] = get_internal_image(2945);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_thrusterflame_3996(int x, int y)
{
    return new (Active::pool.create()) ThrusterFlame_3996(x, y);
}
static Image* images_levelbackgroundplane2_3997_0_0[4];
static Direction direction_levelbackgroundplane2_3997_0_0 = {0, 100, 100, 0, -1, images_levelbackgroundplane2_3997_0_0, 4};
static Image* images_levelbackgroundplane2_3997_0_1[4];
static Direction direction_levelbackgroundplane2_3997_0_1 = {1, 100, 100, 0, -1, images_levelbackgroundplane2_3997_0_1, 4};
static Image* images_levelbackgroundplane2_3997_0_2[4];
static Direction direction_levelbackgroundplane2_3997_0_2 = {2, 100, 100, 0, -1, images_levelbackgroundplane2_3997_0_2, 4};
static Animation anim_levelbackgroundplane2_3997_0 = {&direction_levelbackgroundplane2_3997_0_0, &direction_levelbackgroundplane2_3997_0_1, &direction_levelbackgroundplane2_3997_0_2, &direction_levelbackgroundplane2_3997_0_2, &direction_levelbackgroundplane2_3997_0_2, &direction_levelbackgroundplane2_3997_0_2, &direction_levelbackgroundplane2_3997_0_2, &direction_levelbackgroundplane2_3997_0_2, &direction_levelbackgroundplane2_3997_0_2, &direction_levelbackgroundplane2_3997_0_2, &direction_levelbackgroundplane2_3997_0_2, &direction_levelbackgroundplane2_3997_0_2, &direction_levelbackgroundplane2_3997_0_2, &direction_levelbackgroundplane2_3997_0_2, &direction_levelbackgroundplane2_3997_0_2, &direction_levelbackgroundplane2_3997_0_2, &direction_levelbackgroundplane2_3997_0_2, NULL, &direction_levelbackgroundplane2_3997_0_0, &direction_levelbackgroundplane2_3997_0_0, &direction_levelbackgroundplane2_3997_0_0, &direction_levelbackgroundplane2_3997_0_0, &direction_levelbackgroundplane2_3997_0_0, &direction_levelbackgroundplane2_3997_0_0, &direction_levelbackgroundplane2_3997_0_0, &direction_levelbackgroundplane2_3997_0_0, &direction_levelbackgroundplane2_3997_0_0, &direction_levelbackgroundplane2_3997_0_0, &direction_levelbackgroundplane2_3997_0_0, &direction_levelbackgroundplane2_3997_0_0, &direction_levelbackgroundplane2_3997_0_0, &direction_levelbackgroundplane2_3997_0_0};
static Animation * anim_array_levelbackgroundplane2_3997[1] = {&anim_levelbackgroundplane2_3997_0};
static Animations anim_levelbackgroundplane2_3997 = {1, &anim_array_levelbackgroundplane2_3997[0]};
static bool anim_levelbackgroundplane2_3997_initialized;
class LevelBackgroundPlane2_3997 : public Active
{
public:
    LevelBackgroundPlane2_3997(int x, int y) : Active(x, y, LevelBackgroundPlane2_3997_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_BackgroundPlane 2", 23);
#endif
        this->animations = &anim_levelbackgroundplane2_3997;
        if (!anim_levelbackgroundplane2_3997_initialized) {
            anim_levelbackgroundplane2_3997_initialized = true;
            images_levelbackgroundplane2_3997_0_0[0] = get_internal_image(10712);
            images_levelbackgroundplane2_3997_0_0[1] = get_internal_image(10714);
            images_levelbackgroundplane2_3997_0_0[2] = get_internal_image(10701);
            images_levelbackgroundplane2_3997_0_0[3] = get_internal_image(10711);
            images_levelbackgroundplane2_3997_0_1[0] = get_internal_image(10713);
            images_levelbackgroundplane2_3997_0_1[1] = get_internal_image(10716);
            images_levelbackgroundplane2_3997_0_1[2] = get_internal_image(10717);
            images_levelbackgroundplane2_3997_0_1[3] = get_internal_image(10722);
            images_levelbackgroundplane2_3997_0_2[0] = get_internal_image(10723);
            images_levelbackgroundplane2_3997_0_2[1] = get_internal_image(10725);
            images_levelbackgroundplane2_3997_0_2[2] = get_internal_image(10731);
            images_levelbackgroundplane2_3997_0_2[3] = get_internal_image(10715);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(0);
        create_alterables();
    }
};
FrameObject * create_levelbackgroundplane2_3997(int x, int y)
{
    return new (Active::pool.create()) LevelBackgroundPlane2_3997(x, y);
}
static Image* images_torqueship_3998_0_0[8];
static Direction direction_torqueship_3998_0_0 = {0, 40, 40, 0, -1, images_torqueship_3998_0_0, 8};
static Image* images_torqueship_3998_0_1[1];
static Direction direction_torqueship_3998_0_1 = {1, 50, 50, 0, 1, images_torqueship_3998_0_1, 1};
static Image* images_torqueship_3998_0_16[8];
static Direction direction_torqueship_3998_0_16 = {16, 12, 12, 0, -1, images_torqueship_3998_0_16, 8};
static Animation anim_torqueship_3998_0 = {&direction_torqueship_3998_0_0, &direction_torqueship_3998_0_1, &direction_torqueship_3998_0_1, &direction_torqueship_3998_0_1, &direction_torqueship_3998_0_1, &direction_torqueship_3998_0_1, &direction_torqueship_3998_0_1, &direction_torqueship_3998_0_1, &direction_torqueship_3998_0_1, &direction_torqueship_3998_0_16, &direction_torqueship_3998_0_16, &direction_torqueship_3998_0_16, &direction_torqueship_3998_0_16, &direction_torqueship_3998_0_16, &direction_torqueship_3998_0_16, &direction_torqueship_3998_0_16, &direction_torqueship_3998_0_16, &direction_torqueship_3998_0_16, &direction_torqueship_3998_0_16, &direction_torqueship_3998_0_16, &direction_torqueship_3998_0_16, &direction_torqueship_3998_0_16, &direction_torqueship_3998_0_16, &direction_torqueship_3998_0_16, NULL, &direction_torqueship_3998_0_0, &direction_torqueship_3998_0_0, &direction_torqueship_3998_0_0, &direction_torqueship_3998_0_0, &direction_torqueship_3998_0_0, &direction_torqueship_3998_0_0, &direction_torqueship_3998_0_0};
static Animation * anim_array_torqueship_3998[1] = {&anim_torqueship_3998_0};
static Animations anim_torqueship_3998 = {1, &anim_array_torqueship_3998[0]};
static bool anim_torqueship_3998_initialized;
class TorqueShip_3998 : public Active
{
public:
    TorqueShip_3998(int x, int y) : Active(x, y, TorqueShip_3998_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("TorqueShip", 10);
#endif
        this->animations = &anim_torqueship_3998;
        if (!anim_torqueship_3998_initialized) {
            anim_torqueship_3998_initialized = true;
            images_torqueship_3998_0_0[0] = get_internal_image(2431);
            images_torqueship_3998_0_0[1] = get_internal_image(2849);
            images_torqueship_3998_0_0[2] = get_internal_image(2880);
            images_torqueship_3998_0_0[3] = get_internal_image(2849);
            images_torqueship_3998_0_0[4] = get_internal_image(2431);
            images_torqueship_3998_0_0[5] = get_internal_image(2947);
            images_torqueship_3998_0_0[6] = get_internal_image(3127);
            images_torqueship_3998_0_0[7] = get_internal_image(2947);
            images_torqueship_3998_0_1[0] = get_internal_image(2561);
            images_torqueship_3998_0_16[0] = get_internal_image(982);
            images_torqueship_3998_0_16[1] = get_internal_image(1499);
            images_torqueship_3998_0_16[2] = get_internal_image(1500);
            images_torqueship_3998_0_16[3] = get_internal_image(1499);
            images_torqueship_3998_0_16[4] = get_internal_image(982);
            images_torqueship_3998_0_16[5] = get_internal_image(2893);
            images_torqueship_3998_0_16[6] = get_internal_image(2911);
            images_torqueship_3998_0_16[7] = get_internal_image(2893);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_torqueship_3998(int x, int y)
{
    return new (Active::pool.create()) TorqueShip_3998(x, y);
}
static Image* images_torqueshiptail_3999_0_0[1];
static Direction direction_torqueshiptail_3999_0_0 = {0, 100, 100, 0, -1, images_torqueshiptail_3999_0_0, 1};
static Animation anim_torqueshiptail_3999_0 = {&direction_torqueshiptail_3999_0_0, &direction_torqueshiptail_3999_0_0, &direction_torqueshiptail_3999_0_0, &direction_torqueshiptail_3999_0_0, &direction_torqueshiptail_3999_0_0, &direction_torqueshiptail_3999_0_0, &direction_torqueshiptail_3999_0_0, &direction_torqueshiptail_3999_0_0, &direction_torqueshiptail_3999_0_0, &direction_torqueshiptail_3999_0_0, &direction_torqueshiptail_3999_0_0, &direction_torqueshiptail_3999_0_0, &direction_torqueshiptail_3999_0_0, &direction_torqueshiptail_3999_0_0, &direction_torqueshiptail_3999_0_0, &direction_torqueshiptail_3999_0_0, NULL, &direction_torqueshiptail_3999_0_0, &direction_torqueshiptail_3999_0_0, &direction_torqueshiptail_3999_0_0, &direction_torqueshiptail_3999_0_0, &direction_torqueshiptail_3999_0_0, &direction_torqueshiptail_3999_0_0, &direction_torqueshiptail_3999_0_0, &direction_torqueshiptail_3999_0_0, &direction_torqueshiptail_3999_0_0, &direction_torqueshiptail_3999_0_0, &direction_torqueshiptail_3999_0_0, &direction_torqueshiptail_3999_0_0, &direction_torqueshiptail_3999_0_0, &direction_torqueshiptail_3999_0_0, &direction_torqueshiptail_3999_0_0};
static Animation * anim_array_torqueshiptail_3999[1] = {&anim_torqueshiptail_3999_0};
static Animations anim_torqueshiptail_3999 = {1, &anim_array_torqueshiptail_3999[0]};
static bool anim_torqueshiptail_3999_initialized;
class TorqueShipTail_3999 : public Active
{
public:
    TorqueShipTail_3999(int x, int y) : Active(x, y, TorqueShipTail_3999_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("TorqueShip_Tail", 15);
#endif
        set_visible(false);
        this->animations = &anim_torqueshiptail_3999;
        if (!anim_torqueshiptail_3999_initialized) {
            anim_torqueshiptail_3999_initialized = true;
            images_torqueshiptail_3999_0_0[0] = get_internal_image(3333);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_torqueshiptail_3999(int x, int y)
{
    return new (Active::pool.create()) TorqueShipTail_3999(x, y);
}
class DVWall5_4000 : public Backdrop
{
public:
    DVWall5_4000(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("DV_Wall5", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_DV_WALL5
        manager.frame->back_instances[BACK_ID_DV_WALL5].push_back(this);
#endif
        image = get_internal_image(73);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_dvwall5_4000(int x, int y)
{
    return new (Backdrop::pool.create()) DVWall5_4000(x, y);
}
static Image* images_placeholdercharactertail_4001_0_0[12];
static Direction direction_placeholdercharactertail_4001_0_0 = {0, 18, 18, 0, -1, images_placeholdercharactertail_4001_0_0, 12};
static Image* images_placeholdercharactertail_4001_0_1[1];
static Direction direction_placeholdercharactertail_4001_0_1 = {1, 50, 50, 0, -1, images_placeholdercharactertail_4001_0_1, 1};
static Image* images_placeholdercharactertail_4001_0_17[1];
static Direction direction_placeholdercharactertail_4001_0_17 = {17, 50, 50, 0, -1, images_placeholdercharactertail_4001_0_17, 1};
static Animation anim_placeholdercharactertail_4001_0 = {&direction_placeholdercharactertail_4001_0_0, &direction_placeholdercharactertail_4001_0_1, &direction_placeholdercharactertail_4001_0_1, &direction_placeholdercharactertail_4001_0_1, &direction_placeholdercharactertail_4001_0_1, &direction_placeholdercharactertail_4001_0_1, &direction_placeholdercharactertail_4001_0_1, &direction_placeholdercharactertail_4001_0_1, &direction_placeholdercharactertail_4001_0_1, NULL, &direction_placeholdercharactertail_4001_0_17, &direction_placeholdercharactertail_4001_0_17, &direction_placeholdercharactertail_4001_0_17, &direction_placeholdercharactertail_4001_0_17, &direction_placeholdercharactertail_4001_0_17, &direction_placeholdercharactertail_4001_0_17, &direction_placeholdercharactertail_4001_0_17, &direction_placeholdercharactertail_4001_0_17, &direction_placeholdercharactertail_4001_0_17, &direction_placeholdercharactertail_4001_0_17, &direction_placeholdercharactertail_4001_0_17, &direction_placeholdercharactertail_4001_0_17, &direction_placeholdercharactertail_4001_0_17, &direction_placeholdercharactertail_4001_0_17, &direction_placeholdercharactertail_4001_0_17, &direction_placeholdercharactertail_4001_0_0, &direction_placeholdercharactertail_4001_0_0, &direction_placeholdercharactertail_4001_0_0, &direction_placeholdercharactertail_4001_0_0, &direction_placeholdercharactertail_4001_0_0, &direction_placeholdercharactertail_4001_0_0, &direction_placeholdercharactertail_4001_0_0};
static Animation * anim_array_placeholdercharactertail_4001[1] = {&anim_placeholdercharactertail_4001_0};
static Animations anim_placeholdercharactertail_4001 = {1, &anim_array_placeholdercharactertail_4001[0]};
static bool anim_placeholdercharactertail_4001_initialized;
class PlaceholderCharacterTail_4001 : public Active
{
public:
    PlaceholderCharacterTail_4001(int x, int y) : Active(x, y, PlaceholderCharacterTail_4001_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("PlaceholderCharacter_Tail", 25);
#endif
        this->animations = &anim_placeholdercharactertail_4001;
        if (!anim_placeholdercharactertail_4001_initialized) {
            anim_placeholdercharactertail_4001_initialized = true;
            images_placeholdercharactertail_4001_0_0[0] = get_internal_image(1722);
            images_placeholdercharactertail_4001_0_0[1] = get_internal_image(1723);
            images_placeholdercharactertail_4001_0_0[2] = get_internal_image(1726);
            images_placeholdercharactertail_4001_0_0[3] = get_internal_image(1730);
            images_placeholdercharactertail_4001_0_0[4] = get_internal_image(1731);
            images_placeholdercharactertail_4001_0_0[5] = get_internal_image(1733);
            images_placeholdercharactertail_4001_0_0[6] = get_internal_image(1734);
            images_placeholdercharactertail_4001_0_0[7] = get_internal_image(1901);
            images_placeholdercharactertail_4001_0_0[8] = get_internal_image(2534);
            images_placeholdercharactertail_4001_0_0[9] = get_internal_image(2545);
            images_placeholdercharactertail_4001_0_0[10] = get_internal_image(2546);
            images_placeholdercharactertail_4001_0_0[11] = get_internal_image(2548);
            images_placeholdercharactertail_4001_0_1[0] = get_internal_image(10297);
            images_placeholdercharactertail_4001_0_17[0] = get_internal_image(10266);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_placeholdercharactertail_4001(int x, int y)
{
    return new (Active::pool.create()) PlaceholderCharacterTail_4001(x, y);
}
static Image* images_placeholdercharacter_4002_0_0[1];
static Direction direction_placeholdercharacter_4002_0_0 = {0, 0, 0, 0, 1, images_placeholdercharacter_4002_0_0, 1};
static Image* images_placeholdercharacter_4002_0_1[1];
static Direction direction_placeholdercharacter_4002_0_1 = {1, 50, 50, 0, 1, images_placeholdercharacter_4002_0_1, 1};
static Image* images_placeholdercharacter_4002_0_17[1];
static Direction direction_placeholdercharacter_4002_0_17 = {17, 50, 50, 0, 1, images_placeholdercharacter_4002_0_17, 1};
static Animation anim_placeholdercharacter_4002_0 = {&direction_placeholdercharacter_4002_0_0, &direction_placeholdercharacter_4002_0_1, &direction_placeholdercharacter_4002_0_1, &direction_placeholdercharacter_4002_0_1, &direction_placeholdercharacter_4002_0_1, &direction_placeholdercharacter_4002_0_1, &direction_placeholdercharacter_4002_0_1, &direction_placeholdercharacter_4002_0_1, &direction_placeholdercharacter_4002_0_1, NULL, &direction_placeholdercharacter_4002_0_17, &direction_placeholdercharacter_4002_0_17, &direction_placeholdercharacter_4002_0_17, &direction_placeholdercharacter_4002_0_17, &direction_placeholdercharacter_4002_0_17, &direction_placeholdercharacter_4002_0_17, &direction_placeholdercharacter_4002_0_17, &direction_placeholdercharacter_4002_0_17, &direction_placeholdercharacter_4002_0_17, &direction_placeholdercharacter_4002_0_17, &direction_placeholdercharacter_4002_0_17, &direction_placeholdercharacter_4002_0_17, &direction_placeholdercharacter_4002_0_17, &direction_placeholdercharacter_4002_0_17, &direction_placeholdercharacter_4002_0_17, &direction_placeholdercharacter_4002_0_0, &direction_placeholdercharacter_4002_0_0, &direction_placeholdercharacter_4002_0_0, &direction_placeholdercharacter_4002_0_0, &direction_placeholdercharacter_4002_0_0, &direction_placeholdercharacter_4002_0_0, &direction_placeholdercharacter_4002_0_0};
static Animation * anim_array_placeholdercharacter_4002[1] = {&anim_placeholdercharacter_4002_0};
static Animations anim_placeholdercharacter_4002 = {1, &anim_array_placeholdercharacter_4002[0]};
static bool anim_placeholdercharacter_4002_initialized;
class PlaceholderCharacter_4002 : public Active
{
public:
    PlaceholderCharacter_4002(int x, int y) : Active(x, y, PlaceholderCharacter_4002_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("PlaceholderCharacter", 20);
#endif
        this->animations = &anim_placeholdercharacter_4002;
        if (!anim_placeholdercharacter_4002_initialized) {
            anim_placeholdercharacter_4002_initialized = true;
            images_placeholdercharacter_4002_0_0[0] = get_internal_image(5097);
            images_placeholdercharacter_4002_0_1[0] = get_internal_image(5905);
            images_placeholdercharacter_4002_0_17[0] = get_internal_image(5916);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_placeholdercharacter_4002(int x, int y)
{
    return new (Active::pool.create()) PlaceholderCharacter_4002(x, y);
}
static Image* images_active_4003_0_0[1];
static Direction direction_active_4003_0_0 = {0, 50, 50, 0, 1, images_active_4003_0_0, 1};
static Animation anim_active_4003_0 = {&direction_active_4003_0_0, &direction_active_4003_0_0, &direction_active_4003_0_0, &direction_active_4003_0_0, &direction_active_4003_0_0, &direction_active_4003_0_0, &direction_active_4003_0_0, &direction_active_4003_0_0, &direction_active_4003_0_0, &direction_active_4003_0_0, &direction_active_4003_0_0, &direction_active_4003_0_0, &direction_active_4003_0_0, &direction_active_4003_0_0, &direction_active_4003_0_0, &direction_active_4003_0_0, NULL, &direction_active_4003_0_0, &direction_active_4003_0_0, &direction_active_4003_0_0, &direction_active_4003_0_0, &direction_active_4003_0_0, &direction_active_4003_0_0, &direction_active_4003_0_0, &direction_active_4003_0_0, &direction_active_4003_0_0, &direction_active_4003_0_0, &direction_active_4003_0_0, &direction_active_4003_0_0, &direction_active_4003_0_0, &direction_active_4003_0_0, &direction_active_4003_0_0};
static Animation * anim_array_active_4003[1] = {&anim_active_4003_0};
static Animations anim_active_4003 = {1, &anim_array_active_4003[0]};
static bool anim_active_4003_initialized;
class Active_4003 : public Active
{
public:
    Active_4003(int x, int y) : Active(x, y, Active_4003_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Active", 6);
#endif
        this->animations = &anim_active_4003;
        if (!anim_active_4003_initialized) {
            anim_active_4003_initialized = true;
            images_active_4003_0_0[0] = get_internal_image(3210);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        blend_color = Color(255, 255, 255, 159);
        create_alterables();
    }
};
FrameObject * create_active_4003(int x, int y)
{
    return new (Active::pool.create()) Active_4003(x, y);
}
static Image* images_generaledge01_4004_0_0[1];
static Direction direction_generaledge01_4004_0_0 = {0, 50, 50, 0, 1, images_generaledge01_4004_0_0, 1};
static Animation anim_generaledge01_4004_0 = {&direction_generaledge01_4004_0_0, &direction_generaledge01_4004_0_0, &direction_generaledge01_4004_0_0, &direction_generaledge01_4004_0_0, &direction_generaledge01_4004_0_0, &direction_generaledge01_4004_0_0, &direction_generaledge01_4004_0_0, &direction_generaledge01_4004_0_0, &direction_generaledge01_4004_0_0, &direction_generaledge01_4004_0_0, &direction_generaledge01_4004_0_0, &direction_generaledge01_4004_0_0, &direction_generaledge01_4004_0_0, &direction_generaledge01_4004_0_0, &direction_generaledge01_4004_0_0, &direction_generaledge01_4004_0_0, NULL, &direction_generaledge01_4004_0_0, &direction_generaledge01_4004_0_0, &direction_generaledge01_4004_0_0, &direction_generaledge01_4004_0_0, &direction_generaledge01_4004_0_0, &direction_generaledge01_4004_0_0, &direction_generaledge01_4004_0_0, &direction_generaledge01_4004_0_0, &direction_generaledge01_4004_0_0, &direction_generaledge01_4004_0_0, &direction_generaledge01_4004_0_0, &direction_generaledge01_4004_0_0, &direction_generaledge01_4004_0_0, &direction_generaledge01_4004_0_0, &direction_generaledge01_4004_0_0};
static Animation * anim_array_generaledge01_4004[1] = {&anim_generaledge01_4004_0};
static Animations anim_generaledge01_4004 = {1, &anim_array_generaledge01_4004[0]};
static bool anim_generaledge01_4004_initialized;
class GeneralEdge01_4004 : public Active
{
public:
    GeneralEdge01_4004(int x, int y) : Active(x, y, GeneralEdge01_4004_type)
    {
        // qualifiers: 16
#ifndef NDEBUG
        name = std::string("General_Edge01", 14);
#endif
        set_visible(false);
        this->animations = &anim_generaledge01_4004;
        if (!anim_generaledge01_4004_initialized) {
            anim_generaledge01_4004_initialized = true;
            images_generaledge01_4004_0_0[0] = get_internal_image(8);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_generaledge01_4004(int x, int y)
{
    return new (Active::pool.create()) GeneralEdge01_4004(x, y);
}
static Image* images_generaledge02_4005_0_0[1];
static Direction direction_generaledge02_4005_0_0 = {0, 50, 50, 0, 1, images_generaledge02_4005_0_0, 1};
static Animation anim_generaledge02_4005_0 = {&direction_generaledge02_4005_0_0, &direction_generaledge02_4005_0_0, &direction_generaledge02_4005_0_0, &direction_generaledge02_4005_0_0, &direction_generaledge02_4005_0_0, &direction_generaledge02_4005_0_0, &direction_generaledge02_4005_0_0, &direction_generaledge02_4005_0_0, &direction_generaledge02_4005_0_0, &direction_generaledge02_4005_0_0, &direction_generaledge02_4005_0_0, &direction_generaledge02_4005_0_0, &direction_generaledge02_4005_0_0, &direction_generaledge02_4005_0_0, &direction_generaledge02_4005_0_0, &direction_generaledge02_4005_0_0, NULL, &direction_generaledge02_4005_0_0, &direction_generaledge02_4005_0_0, &direction_generaledge02_4005_0_0, &direction_generaledge02_4005_0_0, &direction_generaledge02_4005_0_0, &direction_generaledge02_4005_0_0, &direction_generaledge02_4005_0_0, &direction_generaledge02_4005_0_0, &direction_generaledge02_4005_0_0, &direction_generaledge02_4005_0_0, &direction_generaledge02_4005_0_0, &direction_generaledge02_4005_0_0, &direction_generaledge02_4005_0_0, &direction_generaledge02_4005_0_0, &direction_generaledge02_4005_0_0};
static Animation * anim_array_generaledge02_4005[1] = {&anim_generaledge02_4005_0};
static Animations anim_generaledge02_4005 = {1, &anim_array_generaledge02_4005[0]};
static bool anim_generaledge02_4005_initialized;
class GeneralEdge02_4005 : public Active
{
public:
    GeneralEdge02_4005(int x, int y) : Active(x, y, GeneralEdge02_4005_type)
    {
        // qualifiers: 16
#ifndef NDEBUG
        name = std::string("General_Edge02", 14);
#endif
        set_visible(false);
        this->animations = &anim_generaledge02_4005;
        if (!anim_generaledge02_4005_initialized) {
            anim_generaledge02_4005_initialized = true;
            images_generaledge02_4005_0_0[0] = get_internal_image(31);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_generaledge02_4005(int x, int y)
{
    return new (Active::pool.create()) GeneralEdge02_4005(x, y);
}
static Image* images_generaledge03_4006_0_0[1];
static Direction direction_generaledge03_4006_0_0 = {0, 50, 50, 0, 1, images_generaledge03_4006_0_0, 1};
static Animation anim_generaledge03_4006_0 = {&direction_generaledge03_4006_0_0, &direction_generaledge03_4006_0_0, &direction_generaledge03_4006_0_0, &direction_generaledge03_4006_0_0, &direction_generaledge03_4006_0_0, &direction_generaledge03_4006_0_0, &direction_generaledge03_4006_0_0, &direction_generaledge03_4006_0_0, &direction_generaledge03_4006_0_0, &direction_generaledge03_4006_0_0, &direction_generaledge03_4006_0_0, &direction_generaledge03_4006_0_0, &direction_generaledge03_4006_0_0, &direction_generaledge03_4006_0_0, &direction_generaledge03_4006_0_0, &direction_generaledge03_4006_0_0, NULL, &direction_generaledge03_4006_0_0, &direction_generaledge03_4006_0_0, &direction_generaledge03_4006_0_0, &direction_generaledge03_4006_0_0, &direction_generaledge03_4006_0_0, &direction_generaledge03_4006_0_0, &direction_generaledge03_4006_0_0, &direction_generaledge03_4006_0_0, &direction_generaledge03_4006_0_0, &direction_generaledge03_4006_0_0, &direction_generaledge03_4006_0_0, &direction_generaledge03_4006_0_0, &direction_generaledge03_4006_0_0, &direction_generaledge03_4006_0_0, &direction_generaledge03_4006_0_0};
static Animation * anim_array_generaledge03_4006[1] = {&anim_generaledge03_4006_0};
static Animations anim_generaledge03_4006 = {1, &anim_array_generaledge03_4006[0]};
static bool anim_generaledge03_4006_initialized;
class GeneralEdge03_4006 : public Active
{
public:
    GeneralEdge03_4006(int x, int y) : Active(x, y, GeneralEdge03_4006_type)
    {
        // qualifiers: 16
#ifndef NDEBUG
        name = std::string("General_Edge03", 14);
#endif
        set_visible(false);
        this->animations = &anim_generaledge03_4006;
        if (!anim_generaledge03_4006_initialized) {
            anim_generaledge03_4006_initialized = true;
            images_generaledge03_4006_0_0[0] = get_internal_image(35);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_generaledge03_4006(int x, int y)
{
    return new (Active::pool.create()) GeneralEdge03_4006(x, y);
}
static Image* images_generaledge04_4007_0_0[1];
static Direction direction_generaledge04_4007_0_0 = {0, 50, 50, 0, 1, images_generaledge04_4007_0_0, 1};
static Animation anim_generaledge04_4007_0 = {&direction_generaledge04_4007_0_0, &direction_generaledge04_4007_0_0, &direction_generaledge04_4007_0_0, &direction_generaledge04_4007_0_0, &direction_generaledge04_4007_0_0, &direction_generaledge04_4007_0_0, &direction_generaledge04_4007_0_0, &direction_generaledge04_4007_0_0, &direction_generaledge04_4007_0_0, &direction_generaledge04_4007_0_0, &direction_generaledge04_4007_0_0, &direction_generaledge04_4007_0_0, &direction_generaledge04_4007_0_0, &direction_generaledge04_4007_0_0, &direction_generaledge04_4007_0_0, &direction_generaledge04_4007_0_0, NULL, &direction_generaledge04_4007_0_0, &direction_generaledge04_4007_0_0, &direction_generaledge04_4007_0_0, &direction_generaledge04_4007_0_0, &direction_generaledge04_4007_0_0, &direction_generaledge04_4007_0_0, &direction_generaledge04_4007_0_0, &direction_generaledge04_4007_0_0, &direction_generaledge04_4007_0_0, &direction_generaledge04_4007_0_0, &direction_generaledge04_4007_0_0, &direction_generaledge04_4007_0_0, &direction_generaledge04_4007_0_0, &direction_generaledge04_4007_0_0, &direction_generaledge04_4007_0_0};
static Animation * anim_array_generaledge04_4007[1] = {&anim_generaledge04_4007_0};
static Animations anim_generaledge04_4007 = {1, &anim_array_generaledge04_4007[0]};
static bool anim_generaledge04_4007_initialized;
class GeneralEdge04_4007 : public Active
{
public:
    GeneralEdge04_4007(int x, int y) : Active(x, y, GeneralEdge04_4007_type)
    {
        // qualifiers: 16
#ifndef NDEBUG
        name = std::string("General_Edge04", 14);
#endif
        set_visible(false);
        this->animations = &anim_generaledge04_4007;
        if (!anim_generaledge04_4007_initialized) {
            anim_generaledge04_4007_initialized = true;
            images_generaledge04_4007_0_0[0] = get_internal_image(39);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_generaledge04_4007(int x, int y)
{
    return new (Active::pool.create()) GeneralEdge04_4007(x, y);
}
static Image* images_generaledge05_4008_0_0[1];
static Direction direction_generaledge05_4008_0_0 = {0, 50, 50, 0, 1, images_generaledge05_4008_0_0, 1};
static Animation anim_generaledge05_4008_0 = {&direction_generaledge05_4008_0_0, &direction_generaledge05_4008_0_0, &direction_generaledge05_4008_0_0, &direction_generaledge05_4008_0_0, &direction_generaledge05_4008_0_0, &direction_generaledge05_4008_0_0, &direction_generaledge05_4008_0_0, &direction_generaledge05_4008_0_0, &direction_generaledge05_4008_0_0, &direction_generaledge05_4008_0_0, &direction_generaledge05_4008_0_0, &direction_generaledge05_4008_0_0, &direction_generaledge05_4008_0_0, &direction_generaledge05_4008_0_0, &direction_generaledge05_4008_0_0, &direction_generaledge05_4008_0_0, NULL, &direction_generaledge05_4008_0_0, &direction_generaledge05_4008_0_0, &direction_generaledge05_4008_0_0, &direction_generaledge05_4008_0_0, &direction_generaledge05_4008_0_0, &direction_generaledge05_4008_0_0, &direction_generaledge05_4008_0_0, &direction_generaledge05_4008_0_0, &direction_generaledge05_4008_0_0, &direction_generaledge05_4008_0_0, &direction_generaledge05_4008_0_0, &direction_generaledge05_4008_0_0, &direction_generaledge05_4008_0_0, &direction_generaledge05_4008_0_0, &direction_generaledge05_4008_0_0};
static Animation * anim_array_generaledge05_4008[1] = {&anim_generaledge05_4008_0};
static Animations anim_generaledge05_4008 = {1, &anim_array_generaledge05_4008[0]};
static bool anim_generaledge05_4008_initialized;
class GeneralEdge05_4008 : public Active
{
public:
    GeneralEdge05_4008(int x, int y) : Active(x, y, GeneralEdge05_4008_type)
    {
        // qualifiers: 16
#ifndef NDEBUG
        name = std::string("General_Edge05", 14);
#endif
        set_visible(false);
        this->animations = &anim_generaledge05_4008;
        if (!anim_generaledge05_4008_initialized) {
            anim_generaledge05_4008_initialized = true;
            images_generaledge05_4008_0_0[0] = get_internal_image(43);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_generaledge05_4008(int x, int y)
{
    return new (Active::pool.create()) GeneralEdge05_4008(x, y);
}
static Image* images_generalanglechanger165_4009_0_0[1];
static Direction direction_generalanglechanger165_4009_0_0 = {0, 50, 50, 0, 1, images_generalanglechanger165_4009_0_0, 1};
static Animation anim_generalanglechanger165_4009_0 = {&direction_generalanglechanger165_4009_0_0, &direction_generalanglechanger165_4009_0_0, &direction_generalanglechanger165_4009_0_0, &direction_generalanglechanger165_4009_0_0, &direction_generalanglechanger165_4009_0_0, &direction_generalanglechanger165_4009_0_0, &direction_generalanglechanger165_4009_0_0, &direction_generalanglechanger165_4009_0_0, &direction_generalanglechanger165_4009_0_0, &direction_generalanglechanger165_4009_0_0, &direction_generalanglechanger165_4009_0_0, &direction_generalanglechanger165_4009_0_0, &direction_generalanglechanger165_4009_0_0, &direction_generalanglechanger165_4009_0_0, &direction_generalanglechanger165_4009_0_0, &direction_generalanglechanger165_4009_0_0, NULL, &direction_generalanglechanger165_4009_0_0, &direction_generalanglechanger165_4009_0_0, &direction_generalanglechanger165_4009_0_0, &direction_generalanglechanger165_4009_0_0, &direction_generalanglechanger165_4009_0_0, &direction_generalanglechanger165_4009_0_0, &direction_generalanglechanger165_4009_0_0, &direction_generalanglechanger165_4009_0_0, &direction_generalanglechanger165_4009_0_0, &direction_generalanglechanger165_4009_0_0, &direction_generalanglechanger165_4009_0_0, &direction_generalanglechanger165_4009_0_0, &direction_generalanglechanger165_4009_0_0, &direction_generalanglechanger165_4009_0_0, &direction_generalanglechanger165_4009_0_0};
static Animation * anim_array_generalanglechanger165_4009[1] = {&anim_generalanglechanger165_4009_0};
static Animations anim_generalanglechanger165_4009 = {1, &anim_array_generalanglechanger165_4009[0]};
static bool anim_generalanglechanger165_4009_initialized;
class GeneralAngleChanger165_4009 : public Active
{
public:
    GeneralAngleChanger165_4009(int x, int y) : Active(x, y, GeneralAngleChanger165_4009_type)
    {
        // qualifiers: 10
#ifndef NDEBUG
        name = std::string("General_AngleChanger_165", 24);
#endif
        set_visible(false);
        this->animations = &anim_generalanglechanger165_4009;
        if (!anim_generalanglechanger165_4009_initialized) {
            anim_generalanglechanger165_4009_initialized = true;
            images_generalanglechanger165_4009_0_0[0] = get_internal_image(129);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 150);
        alterables->values.set(1, 180);
        alterables->values.set(2, 165);
    }
};
FrameObject * create_generalanglechanger165_4009(int x, int y)
{
    return new (Active::pool.create()) GeneralAngleChanger165_4009(x, y);
}
static Image* images_generalanglechanger255_4010_0_0[1];
static Direction direction_generalanglechanger255_4010_0_0 = {0, 50, 50, 0, 1, images_generalanglechanger255_4010_0_0, 1};
static Animation anim_generalanglechanger255_4010_0 = {&direction_generalanglechanger255_4010_0_0, &direction_generalanglechanger255_4010_0_0, &direction_generalanglechanger255_4010_0_0, &direction_generalanglechanger255_4010_0_0, &direction_generalanglechanger255_4010_0_0, &direction_generalanglechanger255_4010_0_0, &direction_generalanglechanger255_4010_0_0, &direction_generalanglechanger255_4010_0_0, &direction_generalanglechanger255_4010_0_0, &direction_generalanglechanger255_4010_0_0, &direction_generalanglechanger255_4010_0_0, &direction_generalanglechanger255_4010_0_0, &direction_generalanglechanger255_4010_0_0, &direction_generalanglechanger255_4010_0_0, &direction_generalanglechanger255_4010_0_0, &direction_generalanglechanger255_4010_0_0, NULL, &direction_generalanglechanger255_4010_0_0, &direction_generalanglechanger255_4010_0_0, &direction_generalanglechanger255_4010_0_0, &direction_generalanglechanger255_4010_0_0, &direction_generalanglechanger255_4010_0_0, &direction_generalanglechanger255_4010_0_0, &direction_generalanglechanger255_4010_0_0, &direction_generalanglechanger255_4010_0_0, &direction_generalanglechanger255_4010_0_0, &direction_generalanglechanger255_4010_0_0, &direction_generalanglechanger255_4010_0_0, &direction_generalanglechanger255_4010_0_0, &direction_generalanglechanger255_4010_0_0, &direction_generalanglechanger255_4010_0_0, &direction_generalanglechanger255_4010_0_0};
static Animation * anim_array_generalanglechanger255_4010[1] = {&anim_generalanglechanger255_4010_0};
static Animations anim_generalanglechanger255_4010 = {1, &anim_array_generalanglechanger255_4010[0]};
static bool anim_generalanglechanger255_4010_initialized;
class GeneralAngleChanger255_4010 : public Active
{
public:
    GeneralAngleChanger255_4010(int x, int y) : Active(x, y, GeneralAngleChanger255_4010_type)
    {
        // qualifiers: 10
#ifndef NDEBUG
        name = std::string("General_AngleChanger_255", 24);
#endif
        set_visible(false);
        this->animations = &anim_generalanglechanger255_4010;
        if (!anim_generalanglechanger255_4010_initialized) {
            anim_generalanglechanger255_4010_initialized = true;
            images_generalanglechanger255_4010_0_0[0] = get_internal_image(247);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 240);
        alterables->values.set(1, 270);
        alterables->values.set(2, 255);
    }
};
FrameObject * create_generalanglechanger255_4010(int x, int y)
{
    return new (Active::pool.create()) GeneralAngleChanger255_4010(x, y);
}
static Image* images_generalanglechanger285_4011_0_0[1];
static Direction direction_generalanglechanger285_4011_0_0 = {0, 50, 50, 0, 1, images_generalanglechanger285_4011_0_0, 1};
static Animation anim_generalanglechanger285_4011_0 = {&direction_generalanglechanger285_4011_0_0, &direction_generalanglechanger285_4011_0_0, &direction_generalanglechanger285_4011_0_0, &direction_generalanglechanger285_4011_0_0, &direction_generalanglechanger285_4011_0_0, &direction_generalanglechanger285_4011_0_0, &direction_generalanglechanger285_4011_0_0, &direction_generalanglechanger285_4011_0_0, &direction_generalanglechanger285_4011_0_0, &direction_generalanglechanger285_4011_0_0, &direction_generalanglechanger285_4011_0_0, &direction_generalanglechanger285_4011_0_0, &direction_generalanglechanger285_4011_0_0, &direction_generalanglechanger285_4011_0_0, &direction_generalanglechanger285_4011_0_0, &direction_generalanglechanger285_4011_0_0, NULL, &direction_generalanglechanger285_4011_0_0, &direction_generalanglechanger285_4011_0_0, &direction_generalanglechanger285_4011_0_0, &direction_generalanglechanger285_4011_0_0, &direction_generalanglechanger285_4011_0_0, &direction_generalanglechanger285_4011_0_0, &direction_generalanglechanger285_4011_0_0, &direction_generalanglechanger285_4011_0_0, &direction_generalanglechanger285_4011_0_0, &direction_generalanglechanger285_4011_0_0, &direction_generalanglechanger285_4011_0_0, &direction_generalanglechanger285_4011_0_0, &direction_generalanglechanger285_4011_0_0, &direction_generalanglechanger285_4011_0_0, &direction_generalanglechanger285_4011_0_0};
static Animation * anim_array_generalanglechanger285_4011[1] = {&anim_generalanglechanger285_4011_0};
static Animations anim_generalanglechanger285_4011 = {1, &anim_array_generalanglechanger285_4011[0]};
static bool anim_generalanglechanger285_4011_initialized;
class GeneralAngleChanger285_4011 : public Active
{
public:
    GeneralAngleChanger285_4011(int x, int y) : Active(x, y, GeneralAngleChanger285_4011_type)
    {
        // qualifiers: 10
#ifndef NDEBUG
        name = std::string("General_AngleChanger_285", 24);
#endif
        set_visible(false);
        this->animations = &anim_generalanglechanger285_4011;
        if (!anim_generalanglechanger285_4011_initialized) {
            anim_generalanglechanger285_4011_initialized = true;
            images_generalanglechanger285_4011_0_0[0] = get_internal_image(29);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 270);
        alterables->values.set(1, 300);
        alterables->values.set(2, 285);
    }
};
FrameObject * create_generalanglechanger285_4011(int x, int y)
{
    return new (Active::pool.create()) GeneralAngleChanger285_4011(x, y);
}
class DialogData_4012 : public Text
{
public:
    DialogData_4012(int x, int y) : Text(x, y, DialogData_4012_type)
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
        add_line(std::string("02 00 ca_01_01 Try and catch me this time!", 42));
        add_line(std::string("01 00 li_01_01 Way ahead of you!", 32));
        add_line(std::string("02 09 ca_01_02 I can't wait! This is gonna be the best Charge-Up ever!", 70));
        add_line(std::string("01 06 li_01_02 Just take from the rich, okay\?", 45));
        add_line(std::string("02 00 ca_01_03 Got it!", 22));
        add_line(std::string("01 06 li_01_03 You swear\?", 25));
        add_line(std::string("02 12 ca_01_04 Pinky swear!", 27));
        add_line(std::string("02 03 ca_01_06 Where are you going\?", 35));
        add_line(std::string("01 15 li_01_04 I have to make sure they're okay!", 48));
        add_line(std::string("02 06 ca_01_07 Can't you be Little Miss Heropants some other time\?", 66));
        add_line(std::string("01 12 li_01_05 Not a chance!", 28));
        add_line(std::string("02 00 ca_01_08 Fine, I'll go by myself. Yipee... woohoo...", 58));
        add_line(std::string("02 03 ca_01_09 Eek! I better help!", 34));
        add_line(std::string("06 06 se_01_01 How many Chasers are left\? Tell me!", 50));
        add_line(std::string("05 03 to_01_01 You didn't say Please.", 37));
        add_line(std::string("06 09 se_01_02 Don't play games with me, duckling! Tell me!", 59));
        add_line(std::string("05 03 to_01_02 Fine, be that way.", 33));
        add_line(std::string("06 15 se_01_03 TSSSHAH! Where's that blasted snake mount\?!", 58));
        add_line(std::string("06 15 se_01_04 I guess we'll have to do this the hard way!", 58));
        add_line(std::string("06 15 se_01_05 I can do this all day!", 37));
        add_line(std::string("06 12 se_01_06 What is this hideous creature\?", 45));
        add_line(std::string("01 24 li_02_01 Stay back!", 25));
        add_line(std::string("06 09 se_01_07 Oohh, no! The duck man comes with me!", 52));
        add_line(std::string("01 12 li_02_02 I'm not gonna let you eat him!", 45));
        add_line(std::string("06 03 se_01_08 What\?", 20));
        add_line(std::string("06 03 se_01_09 Tchyaa hahahahaha! Too easy!", 43));
        add_line(std::string("05 00 to_01_03 That was a close one.", 36));
        add_line(std::string("05 00 to_01_04 Thank you, Miss...\?", 34));
        add_line(std::string("01 00 li_02_03 Lilac.", 21));
        add_line(std::string("05 06 to_01_05 Miss Lilac.", 26));
        add_line(std::string("02 00 ca_02_01 Aw crap! Hold on Lilac, your buddy's comin' to save you!", 71));
        add_line(std::string("02 03 ca_02_02 Are you okay\?! I saw a huge explosion back there!", 64));
        add_line(std::string("01 27 li_02_04 You've been following me this whole time, haven't you\?", 69));
        add_line(std::string("02 15 ca_02_03 Duh\?", 19));
        add_line(std::string("05 00 to_01_06 I take it you know this guy\?", 43));
        add_line(std::string("02 15 ca_02_04 Girl.", 20));
        add_line(std::string("05 09 to_01_07 This girl\?", 25));
        add_line(std::string("01 00 li_02_05 She's like my tail! Always right behind me.", 58));
        add_line(std::string("02 00 ca_02_05 Carol the Wildcat, at your service! AaaandthisisLilac.", 69));
        add_line(std::string("05 00 to_01_08 Well I'm Torque. I'm a, uh, shell-duck.", 54));
        add_line(std::string("01 33 li_02_06 Shellduck\?", 25));
        add_line(std::string("05 12 to_01_09 It's more of a nickname. I'm not exactly from around here.", 73));
        add_line(std::string("01 12 li_01b05 CAROL YOU STUPID FURBALL GO TAKE YOUR FLEABATH SOME OTHER TIME I GOTTA GO CHECK ON THOSE CIVILIANS", 113));
        add_line(std::string("01 54 xx_xx_xx CAUSE WE WON'T BE ABLE TO GET THROUGH THE PLOT IF I DON'T!", 73));
        create_alterables();
    }
};
FrameObject * create_dialogdata_4012(int x, int y)
{
    return new (Text::pool.create()) DialogData_4012(x, y);
}
class LipSynchingData_4013 : public Text
{
public:
    LipSynchingData_4013(int x, int y) : Text(x, y, LipSynchingData_4013_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Lip Synching Data", 17);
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
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string("01 12 li_02_02 I'm not gonna let you eat him!", 45));
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        create_alterables();
    }
};
FrameObject * create_lipsynchingdata_4013(int x, int y)
{
    return new (Text::pool.create()) LipSynchingData_4013(x, y);
}
