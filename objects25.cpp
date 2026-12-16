#include "objects.h"
#include "common.h"
#include "fonts.h"
#include "font.h"
#include "lists.h"

class JCGrass3_2411 : public Backdrop
{
public:
    JCGrass3_2411(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Grass 3", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_GRASS_3
        manager.frame->back_instances[BACK_ID_JC_GRASS_3].push_back(this);
#endif
        image = get_internal_image(14777);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_jcgrass3_2411(int x, int y)
{
    return new (Backdrop::pool.create()) JCGrass3_2411(x, y);
}
class JCGrass4_2412 : public Backdrop
{
public:
    JCGrass4_2412(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Grass 4", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_GRASS_4
        manager.frame->back_instances[BACK_ID_JC_GRASS_4].push_back(this);
#endif
        image = get_internal_image(14778);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_jcgrass4_2412(int x, int y)
{
    return new (Backdrop::pool.create()) JCGrass4_2412(x, y);
}
class JCGrass5_2413 : public Backdrop
{
public:
    JCGrass5_2413(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Grass 5", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_GRASS_5
        manager.frame->back_instances[BACK_ID_JC_GRASS_5].push_back(this);
#endif
        image = get_internal_image(14779);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_jcgrass5_2413(int x, int y)
{
    return new (Backdrop::pool.create()) JCGrass5_2413(x, y);
}
class JCDirt6_2414 : public Backdrop
{
public:
    JCDirt6_2414(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Dirt 6", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_DIRT_6
        manager.frame->back_instances[BACK_ID_JC_DIRT_6].push_back(this);
#endif
        image = get_internal_image(9267);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_jcdirt6_2414(int x, int y)
{
    return new (Backdrop::pool.create()) JCDirt6_2414(x, y);
}
class JCFlatGround2_2415 : public Backdrop
{
public:
    JCFlatGround2_2415(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_FlatGround 2", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_FLATGROUND_2
        manager.frame->back_instances[BACK_ID_JC_FLATGROUND_2].push_back(this);
#endif
        image = get_internal_image(5023);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_jcflatground2_2415(int x, int y)
{
    return new (Backdrop::pool.create()) JCFlatGround2_2415(x, y);
}
class JCFlatGround3_2416 : public Backdrop
{
public:
    JCFlatGround3_2416(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_FlatGround 3", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_FLATGROUND_3
        manager.frame->back_instances[BACK_ID_JC_FLATGROUND_3].push_back(this);
#endif
        image = get_internal_image(13349);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_jcflatground3_2416(int x, int y)
{
    return new (Backdrop::pool.create()) JCFlatGround3_2416(x, y);
}
class JCFlatGround4_2417 : public Backdrop
{
public:
    JCFlatGround4_2417(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_FlatGround 4", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_FLATGROUND_4
        manager.frame->back_instances[BACK_ID_JC_FLATGROUND_4].push_back(this);
#endif
        image = get_internal_image(14768);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_jcflatground4_2417(int x, int y)
{
    return new (Backdrop::pool.create()) JCFlatGround4_2417(x, y);
}
class JCGrass7_2418 : public Backdrop
{
public:
    JCGrass7_2418(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Grass 7", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_GRASS_7
        manager.frame->back_instances[BACK_ID_JC_GRASS_7].push_back(this);
#endif
        image = get_internal_image(14782);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_jcgrass7_2418(int x, int y)
{
    return new (Backdrop::pool.create()) JCGrass7_2418(x, y);
}
class JCGrass8_2419 : public Backdrop
{
public:
    JCGrass8_2419(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Grass 8", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_GRASS_8
        manager.frame->back_instances[BACK_ID_JC_GRASS_8].push_back(this);
#endif
        image = get_internal_image(14781);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_jcgrass8_2419(int x, int y)
{
    return new (Backdrop::pool.create()) JCGrass8_2419(x, y);
}
class JCGrass10_2420 : public Backdrop
{
public:
    JCGrass10_2420(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Grass 10", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_GRASS_10
        manager.frame->back_instances[BACK_ID_JC_GRASS_10].push_back(this);
#endif
        image = get_internal_image(14775);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_jcgrass10_2420(int x, int y)
{
    return new (Backdrop::pool.create()) JCGrass10_2420(x, y);
}
class JCGrass9_2421 : public Backdrop
{
public:
    JCGrass9_2421(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Grass 9", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_GRASS_9
        manager.frame->back_instances[BACK_ID_JC_GRASS_9].push_back(this);
#endif
        image = get_internal_image(14783);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_jcgrass9_2421(int x, int y)
{
    return new (Backdrop::pool.create()) JCGrass9_2421(x, y);
}
class JCFlatGround8_2422 : public Backdrop
{
public:
    JCFlatGround8_2422(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_FlatGround 8", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_FLATGROUND_8
        manager.frame->back_instances[BACK_ID_JC_FLATGROUND_8].push_back(this);
#endif
        image = get_internal_image(14772);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_jcflatground8_2422(int x, int y)
{
    return new (Backdrop::pool.create()) JCFlatGround8_2422(x, y);
}
class SeedSpawnerStalk_2423 : public Backdrop
{
public:
    SeedSpawnerStalk_2423(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SeedSpawner_Stalk", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SEEDSPAWNER_STALK
        manager.frame->back_instances[BACK_ID_SEEDSPAWNER_STALK].push_back(this);
#endif
        image = get_internal_image(353);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_seedspawnerstalk_2423(int x, int y)
{
    return new (Backdrop::pool.create()) SeedSpawnerStalk_2423(x, y);
}
class JCGrassTop1_2424 : public Backdrop
{
public:
    JCGrassTop1_2424(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_GrassTop 1", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_GRASSTOP_1
        manager.frame->back_instances[BACK_ID_JC_GRASSTOP_1].push_back(this);
#endif
        image = get_internal_image(11945);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_jcgrasstop1_2424(int x, int y)
{
    return new (Backdrop::pool.create()) JCGrassTop1_2424(x, y);
}
static Image* images_jcwaterstream4_2425_0_0[6];
static Direction direction_jcwaterstream4_2425_0_0 = {0, 50, 50, 0, -1, images_jcwaterstream4_2425_0_0, 6};
static Animation anim_jcwaterstream4_2425_0 = {&direction_jcwaterstream4_2425_0_0, &direction_jcwaterstream4_2425_0_0, &direction_jcwaterstream4_2425_0_0, &direction_jcwaterstream4_2425_0_0, &direction_jcwaterstream4_2425_0_0, &direction_jcwaterstream4_2425_0_0, &direction_jcwaterstream4_2425_0_0, &direction_jcwaterstream4_2425_0_0, &direction_jcwaterstream4_2425_0_0, &direction_jcwaterstream4_2425_0_0, &direction_jcwaterstream4_2425_0_0, &direction_jcwaterstream4_2425_0_0, &direction_jcwaterstream4_2425_0_0, &direction_jcwaterstream4_2425_0_0, &direction_jcwaterstream4_2425_0_0, &direction_jcwaterstream4_2425_0_0, NULL, &direction_jcwaterstream4_2425_0_0, &direction_jcwaterstream4_2425_0_0, &direction_jcwaterstream4_2425_0_0, &direction_jcwaterstream4_2425_0_0, &direction_jcwaterstream4_2425_0_0, &direction_jcwaterstream4_2425_0_0, &direction_jcwaterstream4_2425_0_0, &direction_jcwaterstream4_2425_0_0, &direction_jcwaterstream4_2425_0_0, &direction_jcwaterstream4_2425_0_0, &direction_jcwaterstream4_2425_0_0, &direction_jcwaterstream4_2425_0_0, &direction_jcwaterstream4_2425_0_0, &direction_jcwaterstream4_2425_0_0, &direction_jcwaterstream4_2425_0_0};
static Animation * anim_array_jcwaterstream4_2425[1] = {&anim_jcwaterstream4_2425_0};
static Animations anim_jcwaterstream4_2425 = {1, &anim_array_jcwaterstream4_2425[0]};
static bool anim_jcwaterstream4_2425_initialized;
class JCWaterStream4_2425 : public Active
{
public:
    JCWaterStream4_2425(int x, int y) : Active(x, y, JCWaterStream4_2425_type)
    {
        // qualifiers: 40
#ifndef NDEBUG
        name = std::string("JC_WaterStream 4", 16);
#endif
        this->animations = &anim_jcwaterstream4_2425;
        if (!anim_jcwaterstream4_2425_initialized) {
            anim_jcwaterstream4_2425_initialized = true;
            images_jcwaterstream4_2425_0_0[0] = get_internal_image(14796);
            images_jcwaterstream4_2425_0_0[1] = get_internal_image(14797);
            images_jcwaterstream4_2425_0_0[2] = get_internal_image(14798);
            images_jcwaterstream4_2425_0_0[3] = get_internal_image(14799);
            images_jcwaterstream4_2425_0_0[4] = get_internal_image(14800);
            images_jcwaterstream4_2425_0_0[5] = get_internal_image(14801);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_jcwaterstream4_2425(int x, int y)
{
    return new (Active::pool.create()) JCWaterStream4_2425(x, y);
}
static Image* images_jcwaterstream3_2426_0_0[6];
static Direction direction_jcwaterstream3_2426_0_0 = {0, 50, 50, 0, -1, images_jcwaterstream3_2426_0_0, 6};
static Animation anim_jcwaterstream3_2426_0 = {&direction_jcwaterstream3_2426_0_0, &direction_jcwaterstream3_2426_0_0, &direction_jcwaterstream3_2426_0_0, &direction_jcwaterstream3_2426_0_0, &direction_jcwaterstream3_2426_0_0, &direction_jcwaterstream3_2426_0_0, &direction_jcwaterstream3_2426_0_0, &direction_jcwaterstream3_2426_0_0, &direction_jcwaterstream3_2426_0_0, &direction_jcwaterstream3_2426_0_0, &direction_jcwaterstream3_2426_0_0, &direction_jcwaterstream3_2426_0_0, &direction_jcwaterstream3_2426_0_0, &direction_jcwaterstream3_2426_0_0, &direction_jcwaterstream3_2426_0_0, &direction_jcwaterstream3_2426_0_0, NULL, &direction_jcwaterstream3_2426_0_0, &direction_jcwaterstream3_2426_0_0, &direction_jcwaterstream3_2426_0_0, &direction_jcwaterstream3_2426_0_0, &direction_jcwaterstream3_2426_0_0, &direction_jcwaterstream3_2426_0_0, &direction_jcwaterstream3_2426_0_0, &direction_jcwaterstream3_2426_0_0, &direction_jcwaterstream3_2426_0_0, &direction_jcwaterstream3_2426_0_0, &direction_jcwaterstream3_2426_0_0, &direction_jcwaterstream3_2426_0_0, &direction_jcwaterstream3_2426_0_0, &direction_jcwaterstream3_2426_0_0, &direction_jcwaterstream3_2426_0_0};
static Animation * anim_array_jcwaterstream3_2426[1] = {&anim_jcwaterstream3_2426_0};
static Animations anim_jcwaterstream3_2426 = {1, &anim_array_jcwaterstream3_2426[0]};
static bool anim_jcwaterstream3_2426_initialized;
class JCWaterStream3_2426 : public Active
{
public:
    JCWaterStream3_2426(int x, int y) : Active(x, y, JCWaterStream3_2426_type)
    {
        // qualifiers: 40
#ifndef NDEBUG
        name = std::string("JC_WaterStream 3", 16);
#endif
        this->animations = &anim_jcwaterstream3_2426;
        if (!anim_jcwaterstream3_2426_initialized) {
            anim_jcwaterstream3_2426_initialized = true;
            images_jcwaterstream3_2426_0_0[0] = get_internal_image(14814);
            images_jcwaterstream3_2426_0_0[1] = get_internal_image(14815);
            images_jcwaterstream3_2426_0_0[2] = get_internal_image(14816);
            images_jcwaterstream3_2426_0_0[3] = get_internal_image(14817);
            images_jcwaterstream3_2426_0_0[4] = get_internal_image(14818);
            images_jcwaterstream3_2426_0_0[5] = get_internal_image(14819);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_jcwaterstream3_2426(int x, int y)
{
    return new (Active::pool.create()) JCWaterStream3_2426(x, y);
}
static Image* images_jcwaterstream6_2427_0_0[6];
static Direction direction_jcwaterstream6_2427_0_0 = {0, 50, 50, 0, -1, images_jcwaterstream6_2427_0_0, 6};
static Animation anim_jcwaterstream6_2427_0 = {&direction_jcwaterstream6_2427_0_0, &direction_jcwaterstream6_2427_0_0, &direction_jcwaterstream6_2427_0_0, &direction_jcwaterstream6_2427_0_0, &direction_jcwaterstream6_2427_0_0, &direction_jcwaterstream6_2427_0_0, &direction_jcwaterstream6_2427_0_0, &direction_jcwaterstream6_2427_0_0, &direction_jcwaterstream6_2427_0_0, &direction_jcwaterstream6_2427_0_0, &direction_jcwaterstream6_2427_0_0, &direction_jcwaterstream6_2427_0_0, &direction_jcwaterstream6_2427_0_0, &direction_jcwaterstream6_2427_0_0, &direction_jcwaterstream6_2427_0_0, &direction_jcwaterstream6_2427_0_0, NULL, &direction_jcwaterstream6_2427_0_0, &direction_jcwaterstream6_2427_0_0, &direction_jcwaterstream6_2427_0_0, &direction_jcwaterstream6_2427_0_0, &direction_jcwaterstream6_2427_0_0, &direction_jcwaterstream6_2427_0_0, &direction_jcwaterstream6_2427_0_0, &direction_jcwaterstream6_2427_0_0, &direction_jcwaterstream6_2427_0_0, &direction_jcwaterstream6_2427_0_0, &direction_jcwaterstream6_2427_0_0, &direction_jcwaterstream6_2427_0_0, &direction_jcwaterstream6_2427_0_0, &direction_jcwaterstream6_2427_0_0, &direction_jcwaterstream6_2427_0_0};
static Animation * anim_array_jcwaterstream6_2427[1] = {&anim_jcwaterstream6_2427_0};
static Animations anim_jcwaterstream6_2427 = {1, &anim_array_jcwaterstream6_2427[0]};
static bool anim_jcwaterstream6_2427_initialized;
class JCWaterStream6_2427 : public Active
{
public:
    JCWaterStream6_2427(int x, int y) : Active(x, y, JCWaterStream6_2427_type)
    {
        // qualifiers: 40
#ifndef NDEBUG
        name = std::string("JC_WaterStream 6", 16);
#endif
        this->animations = &anim_jcwaterstream6_2427;
        if (!anim_jcwaterstream6_2427_initialized) {
            anim_jcwaterstream6_2427_initialized = true;
            images_jcwaterstream6_2427_0_0[0] = get_internal_image(14790);
            images_jcwaterstream6_2427_0_0[1] = get_internal_image(14791);
            images_jcwaterstream6_2427_0_0[2] = get_internal_image(14792);
            images_jcwaterstream6_2427_0_0[3] = get_internal_image(14793);
            images_jcwaterstream6_2427_0_0[4] = get_internal_image(14794);
            images_jcwaterstream6_2427_0_0[5] = get_internal_image(14795);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_jcwaterstream6_2427(int x, int y)
{
    return new (Active::pool.create()) JCWaterStream6_2427(x, y);
}
static Image* images_jcwaterstream5_2428_0_0[6];
static Direction direction_jcwaterstream5_2428_0_0 = {0, 50, 50, 0, -1, images_jcwaterstream5_2428_0_0, 6};
static Animation anim_jcwaterstream5_2428_0 = {&direction_jcwaterstream5_2428_0_0, &direction_jcwaterstream5_2428_0_0, &direction_jcwaterstream5_2428_0_0, &direction_jcwaterstream5_2428_0_0, &direction_jcwaterstream5_2428_0_0, &direction_jcwaterstream5_2428_0_0, &direction_jcwaterstream5_2428_0_0, &direction_jcwaterstream5_2428_0_0, &direction_jcwaterstream5_2428_0_0, &direction_jcwaterstream5_2428_0_0, &direction_jcwaterstream5_2428_0_0, &direction_jcwaterstream5_2428_0_0, &direction_jcwaterstream5_2428_0_0, &direction_jcwaterstream5_2428_0_0, &direction_jcwaterstream5_2428_0_0, &direction_jcwaterstream5_2428_0_0, NULL, &direction_jcwaterstream5_2428_0_0, &direction_jcwaterstream5_2428_0_0, &direction_jcwaterstream5_2428_0_0, &direction_jcwaterstream5_2428_0_0, &direction_jcwaterstream5_2428_0_0, &direction_jcwaterstream5_2428_0_0, &direction_jcwaterstream5_2428_0_0, &direction_jcwaterstream5_2428_0_0, &direction_jcwaterstream5_2428_0_0, &direction_jcwaterstream5_2428_0_0, &direction_jcwaterstream5_2428_0_0, &direction_jcwaterstream5_2428_0_0, &direction_jcwaterstream5_2428_0_0, &direction_jcwaterstream5_2428_0_0, &direction_jcwaterstream5_2428_0_0};
static Animation * anim_array_jcwaterstream5_2428[1] = {&anim_jcwaterstream5_2428_0};
static Animations anim_jcwaterstream5_2428 = {1, &anim_array_jcwaterstream5_2428[0]};
static bool anim_jcwaterstream5_2428_initialized;
class JCWaterStream5_2428 : public Active
{
public:
    JCWaterStream5_2428(int x, int y) : Active(x, y, JCWaterStream5_2428_type)
    {
        // qualifiers: 40
#ifndef NDEBUG
        name = std::string("JC_WaterStream 5", 16);
#endif
        this->animations = &anim_jcwaterstream5_2428;
        if (!anim_jcwaterstream5_2428_initialized) {
            anim_jcwaterstream5_2428_initialized = true;
            images_jcwaterstream5_2428_0_0[0] = get_internal_image(14784);
            images_jcwaterstream5_2428_0_0[1] = get_internal_image(14785);
            images_jcwaterstream5_2428_0_0[2] = get_internal_image(14786);
            images_jcwaterstream5_2428_0_0[3] = get_internal_image(14787);
            images_jcwaterstream5_2428_0_0[4] = get_internal_image(14788);
            images_jcwaterstream5_2428_0_0[5] = get_internal_image(14789);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_jcwaterstream5_2428(int x, int y)
{
    return new (Active::pool.create()) JCWaterStream5_2428(x, y);
}
static Image* images_jcwaterstream2_2429_0_0[6];
static Direction direction_jcwaterstream2_2429_0_0 = {0, 50, 50, 0, -1, images_jcwaterstream2_2429_0_0, 6};
static Animation anim_jcwaterstream2_2429_0 = {&direction_jcwaterstream2_2429_0_0, &direction_jcwaterstream2_2429_0_0, &direction_jcwaterstream2_2429_0_0, &direction_jcwaterstream2_2429_0_0, &direction_jcwaterstream2_2429_0_0, &direction_jcwaterstream2_2429_0_0, &direction_jcwaterstream2_2429_0_0, &direction_jcwaterstream2_2429_0_0, &direction_jcwaterstream2_2429_0_0, &direction_jcwaterstream2_2429_0_0, &direction_jcwaterstream2_2429_0_0, &direction_jcwaterstream2_2429_0_0, &direction_jcwaterstream2_2429_0_0, &direction_jcwaterstream2_2429_0_0, &direction_jcwaterstream2_2429_0_0, &direction_jcwaterstream2_2429_0_0, NULL, &direction_jcwaterstream2_2429_0_0, &direction_jcwaterstream2_2429_0_0, &direction_jcwaterstream2_2429_0_0, &direction_jcwaterstream2_2429_0_0, &direction_jcwaterstream2_2429_0_0, &direction_jcwaterstream2_2429_0_0, &direction_jcwaterstream2_2429_0_0, &direction_jcwaterstream2_2429_0_0, &direction_jcwaterstream2_2429_0_0, &direction_jcwaterstream2_2429_0_0, &direction_jcwaterstream2_2429_0_0, &direction_jcwaterstream2_2429_0_0, &direction_jcwaterstream2_2429_0_0, &direction_jcwaterstream2_2429_0_0, &direction_jcwaterstream2_2429_0_0};
static Animation * anim_array_jcwaterstream2_2429[1] = {&anim_jcwaterstream2_2429_0};
static Animations anim_jcwaterstream2_2429 = {1, &anim_array_jcwaterstream2_2429[0]};
static bool anim_jcwaterstream2_2429_initialized;
class JCWaterStream2_2429 : public Active
{
public:
    JCWaterStream2_2429(int x, int y) : Active(x, y, JCWaterStream2_2429_type)
    {
        // qualifiers: 40
#ifndef NDEBUG
        name = std::string("JC_WaterStream 2", 16);
#endif
        this->animations = &anim_jcwaterstream2_2429;
        if (!anim_jcwaterstream2_2429_initialized) {
            anim_jcwaterstream2_2429_initialized = true;
            images_jcwaterstream2_2429_0_0[0] = get_internal_image(14808);
            images_jcwaterstream2_2429_0_0[1] = get_internal_image(14809);
            images_jcwaterstream2_2429_0_0[2] = get_internal_image(14810);
            images_jcwaterstream2_2429_0_0[3] = get_internal_image(14811);
            images_jcwaterstream2_2429_0_0[4] = get_internal_image(14812);
            images_jcwaterstream2_2429_0_0[5] = get_internal_image(14813);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_jcwaterstream2_2429(int x, int y)
{
    return new (Active::pool.create()) JCWaterStream2_2429(x, y);
}
static Image* images_jcslidingplatform_2430_0_0[1];
static Direction direction_jcslidingplatform_2430_0_0 = {0, 100, 100, 0, 1, images_jcslidingplatform_2430_0_0, 1};
static Animation anim_jcslidingplatform_2430_0 = {&direction_jcslidingplatform_2430_0_0, &direction_jcslidingplatform_2430_0_0, &direction_jcslidingplatform_2430_0_0, &direction_jcslidingplatform_2430_0_0, &direction_jcslidingplatform_2430_0_0, &direction_jcslidingplatform_2430_0_0, &direction_jcslidingplatform_2430_0_0, &direction_jcslidingplatform_2430_0_0, &direction_jcslidingplatform_2430_0_0, &direction_jcslidingplatform_2430_0_0, &direction_jcslidingplatform_2430_0_0, &direction_jcslidingplatform_2430_0_0, &direction_jcslidingplatform_2430_0_0, &direction_jcslidingplatform_2430_0_0, &direction_jcslidingplatform_2430_0_0, &direction_jcslidingplatform_2430_0_0, NULL, &direction_jcslidingplatform_2430_0_0, &direction_jcslidingplatform_2430_0_0, &direction_jcslidingplatform_2430_0_0, &direction_jcslidingplatform_2430_0_0, &direction_jcslidingplatform_2430_0_0, &direction_jcslidingplatform_2430_0_0, &direction_jcslidingplatform_2430_0_0, &direction_jcslidingplatform_2430_0_0, &direction_jcslidingplatform_2430_0_0, &direction_jcslidingplatform_2430_0_0, &direction_jcslidingplatform_2430_0_0, &direction_jcslidingplatform_2430_0_0, &direction_jcslidingplatform_2430_0_0, &direction_jcslidingplatform_2430_0_0, &direction_jcslidingplatform_2430_0_0};
static Animation * anim_array_jcslidingplatform_2430[1] = {&anim_jcslidingplatform_2430_0};
static Animations anim_jcslidingplatform_2430 = {1, &anim_array_jcslidingplatform_2430[0]};
static bool anim_jcslidingplatform_2430_initialized;
class JCSlidingPlatform_2430 : public Active
{
public:
    JCSlidingPlatform_2430(int x, int y) : Active(x, y, JCSlidingPlatform_2430_type)
    {
        // qualifiers: 14, 20
#ifndef NDEBUG
        name = std::string("JC_SlidingPlatform", 18);
#endif
        set_visible(false);
        this->animations = &anim_jcslidingplatform_2430;
        if (!anim_jcslidingplatform_2430_initialized) {
            anim_jcslidingplatform_2430_initialized = true;
            images_jcslidingplatform_2430_0_0[0] = get_internal_image(2119);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_jcslidingplatform_2430(int x, int y)
{
    return new (Active::pool.create()) JCSlidingPlatform_2430(x, y);
}
static Image* images_jcslidingplatformlandpoint_2431_0_0[1];
static Direction direction_jcslidingplatformlandpoint_2431_0_0 = {0, 50, 50, 0, 1, images_jcslidingplatformlandpoint_2431_0_0, 1};
static Image* images_jcslidingplatformlandpoint_2431_0_8[2];
static Direction direction_jcslidingplatformlandpoint_2431_0_8 = {8, 50, 50, 0, 1, images_jcslidingplatformlandpoint_2431_0_8, 2};
static Animation anim_jcslidingplatformlandpoint_2431_0 = {&direction_jcslidingplatformlandpoint_2431_0_0, &direction_jcslidingplatformlandpoint_2431_0_0, &direction_jcslidingplatformlandpoint_2431_0_0, &direction_jcslidingplatformlandpoint_2431_0_0, NULL, &direction_jcslidingplatformlandpoint_2431_0_8, &direction_jcslidingplatformlandpoint_2431_0_8, &direction_jcslidingplatformlandpoint_2431_0_8, &direction_jcslidingplatformlandpoint_2431_0_8, &direction_jcslidingplatformlandpoint_2431_0_8, &direction_jcslidingplatformlandpoint_2431_0_8, &direction_jcslidingplatformlandpoint_2431_0_8, &direction_jcslidingplatformlandpoint_2431_0_8, &direction_jcslidingplatformlandpoint_2431_0_8, &direction_jcslidingplatformlandpoint_2431_0_8, &direction_jcslidingplatformlandpoint_2431_0_8, &direction_jcslidingplatformlandpoint_2431_0_8, &direction_jcslidingplatformlandpoint_2431_0_8, &direction_jcslidingplatformlandpoint_2431_0_8, &direction_jcslidingplatformlandpoint_2431_0_8, NULL, &direction_jcslidingplatformlandpoint_2431_0_0, &direction_jcslidingplatformlandpoint_2431_0_0, &direction_jcslidingplatformlandpoint_2431_0_0, &direction_jcslidingplatformlandpoint_2431_0_0, &direction_jcslidingplatformlandpoint_2431_0_0, &direction_jcslidingplatformlandpoint_2431_0_0, &direction_jcslidingplatformlandpoint_2431_0_0, &direction_jcslidingplatformlandpoint_2431_0_0, &direction_jcslidingplatformlandpoint_2431_0_0, &direction_jcslidingplatformlandpoint_2431_0_0, &direction_jcslidingplatformlandpoint_2431_0_0};
static Animation * anim_array_jcslidingplatformlandpoint_2431[1] = {&anim_jcslidingplatformlandpoint_2431_0};
static Animations anim_jcslidingplatformlandpoint_2431 = {1, &anim_array_jcslidingplatformlandpoint_2431[0]};
static bool anim_jcslidingplatformlandpoint_2431_initialized;
class JCSlidingPlatformLandPoint_2431 : public Active
{
public:
    JCSlidingPlatformLandPoint_2431(int x, int y) : Active(x, y, JCSlidingPlatformLandPoint_2431_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("JC_SlidingPlatformLandPoint", 27);
#endif
        set_visible(false);
        this->animations = &anim_jcslidingplatformlandpoint_2431;
        if (!anim_jcslidingplatformlandpoint_2431_initialized) {
            anim_jcslidingplatformlandpoint_2431_initialized = true;
            images_jcslidingplatformlandpoint_2431_0_0[0] = get_internal_image(2112);
            images_jcslidingplatformlandpoint_2431_0_8[0] = get_internal_image(2373);
            images_jcslidingplatformlandpoint_2431_0_8[1] = get_internal_image(2380);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_jcslidingplatformlandpoint_2431(int x, int y)
{
    return new (Active::pool.create()) JCSlidingPlatformLandPoint_2431(x, y);
}
static Image* images_jcwaterstream1_2432_0_0[6];
static Direction direction_jcwaterstream1_2432_0_0 = {0, 50, 50, 0, -1, images_jcwaterstream1_2432_0_0, 6};
static Animation anim_jcwaterstream1_2432_0 = {&direction_jcwaterstream1_2432_0_0, &direction_jcwaterstream1_2432_0_0, &direction_jcwaterstream1_2432_0_0, &direction_jcwaterstream1_2432_0_0, &direction_jcwaterstream1_2432_0_0, &direction_jcwaterstream1_2432_0_0, &direction_jcwaterstream1_2432_0_0, &direction_jcwaterstream1_2432_0_0, &direction_jcwaterstream1_2432_0_0, &direction_jcwaterstream1_2432_0_0, &direction_jcwaterstream1_2432_0_0, &direction_jcwaterstream1_2432_0_0, &direction_jcwaterstream1_2432_0_0, &direction_jcwaterstream1_2432_0_0, &direction_jcwaterstream1_2432_0_0, &direction_jcwaterstream1_2432_0_0, NULL, &direction_jcwaterstream1_2432_0_0, &direction_jcwaterstream1_2432_0_0, &direction_jcwaterstream1_2432_0_0, &direction_jcwaterstream1_2432_0_0, &direction_jcwaterstream1_2432_0_0, &direction_jcwaterstream1_2432_0_0, &direction_jcwaterstream1_2432_0_0, &direction_jcwaterstream1_2432_0_0, &direction_jcwaterstream1_2432_0_0, &direction_jcwaterstream1_2432_0_0, &direction_jcwaterstream1_2432_0_0, &direction_jcwaterstream1_2432_0_0, &direction_jcwaterstream1_2432_0_0, &direction_jcwaterstream1_2432_0_0, &direction_jcwaterstream1_2432_0_0};
static Animation * anim_array_jcwaterstream1_2432[1] = {&anim_jcwaterstream1_2432_0};
static Animations anim_jcwaterstream1_2432 = {1, &anim_array_jcwaterstream1_2432[0]};
static bool anim_jcwaterstream1_2432_initialized;
class JCWaterStream1_2432 : public Active
{
public:
    JCWaterStream1_2432(int x, int y) : Active(x, y, JCWaterStream1_2432_type)
    {
        // qualifiers: 40
#ifndef NDEBUG
        name = std::string("JC_WaterStream 1", 16);
#endif
        this->animations = &anim_jcwaterstream1_2432;
        if (!anim_jcwaterstream1_2432_initialized) {
            anim_jcwaterstream1_2432_initialized = true;
            images_jcwaterstream1_2432_0_0[0] = get_internal_image(14802);
            images_jcwaterstream1_2432_0_0[1] = get_internal_image(14803);
            images_jcwaterstream1_2432_0_0[2] = get_internal_image(14804);
            images_jcwaterstream1_2432_0_0[3] = get_internal_image(14805);
            images_jcwaterstream1_2432_0_0[4] = get_internal_image(14806);
            images_jcwaterstream1_2432_0_0[5] = get_internal_image(14807);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_jcwaterstream1_2432(int x, int y)
{
    return new (Active::pool.create()) JCWaterStream1_2432(x, y);
}
static Image* images_enemybullfrag_2433_0_0[6];
static Direction direction_enemybullfrag_2433_0_0 = {0, 25, 25, 0, -1, images_enemybullfrag_2433_0_0, 6};
static Image* images_enemybullfrag_2433_0_8[2];
static Direction direction_enemybullfrag_2433_0_8 = {8, 50, 50, 0, 1, images_enemybullfrag_2433_0_8, 2};
static Image* images_enemybullfrag_2433_0_16[6];
static Direction direction_enemybullfrag_2433_0_16 = {16, 25, 25, 0, -1, images_enemybullfrag_2433_0_16, 6};
static Animation anim_enemybullfrag_2433_0 = {&direction_enemybullfrag_2433_0_0, &direction_enemybullfrag_2433_0_0, &direction_enemybullfrag_2433_0_0, &direction_enemybullfrag_2433_0_0, NULL, &direction_enemybullfrag_2433_0_8, &direction_enemybullfrag_2433_0_8, &direction_enemybullfrag_2433_0_8, &direction_enemybullfrag_2433_0_8, &direction_enemybullfrag_2433_0_8, &direction_enemybullfrag_2433_0_8, &direction_enemybullfrag_2433_0_8, NULL, &direction_enemybullfrag_2433_0_16, &direction_enemybullfrag_2433_0_16, &direction_enemybullfrag_2433_0_16, &direction_enemybullfrag_2433_0_16, &direction_enemybullfrag_2433_0_16, &direction_enemybullfrag_2433_0_16, &direction_enemybullfrag_2433_0_16, &direction_enemybullfrag_2433_0_16, &direction_enemybullfrag_2433_0_16, &direction_enemybullfrag_2433_0_16, &direction_enemybullfrag_2433_0_16, NULL, &direction_enemybullfrag_2433_0_0, &direction_enemybullfrag_2433_0_0, &direction_enemybullfrag_2433_0_0, &direction_enemybullfrag_2433_0_0, &direction_enemybullfrag_2433_0_0, &direction_enemybullfrag_2433_0_0, &direction_enemybullfrag_2433_0_0};
static Image* images_enemybullfrag_2433_8_0[2];
static Direction direction_enemybullfrag_2433_8_0 = {0, 70, 70, 0, -1, images_enemybullfrag_2433_8_0, 2};
static Image* images_enemybullfrag_2433_8_16[2];
static Direction direction_enemybullfrag_2433_8_16 = {16, 70, 70, 0, -1, images_enemybullfrag_2433_8_16, 2};
static Animation anim_enemybullfrag_2433_8 = {&direction_enemybullfrag_2433_8_0, &direction_enemybullfrag_2433_8_0, &direction_enemybullfrag_2433_8_0, &direction_enemybullfrag_2433_8_0, &direction_enemybullfrag_2433_8_0, &direction_enemybullfrag_2433_8_0, &direction_enemybullfrag_2433_8_0, &direction_enemybullfrag_2433_8_0, NULL, &direction_enemybullfrag_2433_8_16, &direction_enemybullfrag_2433_8_16, &direction_enemybullfrag_2433_8_16, &direction_enemybullfrag_2433_8_16, &direction_enemybullfrag_2433_8_16, &direction_enemybullfrag_2433_8_16, &direction_enemybullfrag_2433_8_16, &direction_enemybullfrag_2433_8_16, &direction_enemybullfrag_2433_8_16, &direction_enemybullfrag_2433_8_16, &direction_enemybullfrag_2433_8_16, &direction_enemybullfrag_2433_8_16, &direction_enemybullfrag_2433_8_16, &direction_enemybullfrag_2433_8_16, &direction_enemybullfrag_2433_8_16, NULL, &direction_enemybullfrag_2433_8_0, &direction_enemybullfrag_2433_8_0, &direction_enemybullfrag_2433_8_0, &direction_enemybullfrag_2433_8_0, &direction_enemybullfrag_2433_8_0, &direction_enemybullfrag_2433_8_0, &direction_enemybullfrag_2433_8_0};
static Image* images_enemybullfrag_2433_10_0[7];
static Direction direction_enemybullfrag_2433_10_0 = {0, 30, 30, 6, -1, images_enemybullfrag_2433_10_0, 7};
static Image* images_enemybullfrag_2433_10_16[7];
static Direction direction_enemybullfrag_2433_10_16 = {16, 30, 30, 6, -1, images_enemybullfrag_2433_10_16, 7};
static Animation anim_enemybullfrag_2433_10 = {&direction_enemybullfrag_2433_10_0, &direction_enemybullfrag_2433_10_0, &direction_enemybullfrag_2433_10_0, &direction_enemybullfrag_2433_10_0, &direction_enemybullfrag_2433_10_0, &direction_enemybullfrag_2433_10_0, &direction_enemybullfrag_2433_10_0, &direction_enemybullfrag_2433_10_0, NULL, &direction_enemybullfrag_2433_10_16, &direction_enemybullfrag_2433_10_16, &direction_enemybullfrag_2433_10_16, &direction_enemybullfrag_2433_10_16, &direction_enemybullfrag_2433_10_16, &direction_enemybullfrag_2433_10_16, &direction_enemybullfrag_2433_10_16, &direction_enemybullfrag_2433_10_16, &direction_enemybullfrag_2433_10_16, &direction_enemybullfrag_2433_10_16, &direction_enemybullfrag_2433_10_16, &direction_enemybullfrag_2433_10_16, &direction_enemybullfrag_2433_10_16, &direction_enemybullfrag_2433_10_16, &direction_enemybullfrag_2433_10_16, NULL, &direction_enemybullfrag_2433_10_0, &direction_enemybullfrag_2433_10_0, &direction_enemybullfrag_2433_10_0, &direction_enemybullfrag_2433_10_0, &direction_enemybullfrag_2433_10_0, &direction_enemybullfrag_2433_10_0, &direction_enemybullfrag_2433_10_0};
static Image* images_enemybullfrag_2433_11_0[7];
static Direction direction_enemybullfrag_2433_11_0 = {0, 30, 30, 6, 1, images_enemybullfrag_2433_11_0, 7};
static Image* images_enemybullfrag_2433_11_16[7];
static Direction direction_enemybullfrag_2433_11_16 = {16, 30, 30, 6, 1, images_enemybullfrag_2433_11_16, 7};
static Animation anim_enemybullfrag_2433_11 = {&direction_enemybullfrag_2433_11_0, &direction_enemybullfrag_2433_11_0, &direction_enemybullfrag_2433_11_0, &direction_enemybullfrag_2433_11_0, &direction_enemybullfrag_2433_11_0, &direction_enemybullfrag_2433_11_0, &direction_enemybullfrag_2433_11_0, &direction_enemybullfrag_2433_11_0, NULL, &direction_enemybullfrag_2433_11_16, &direction_enemybullfrag_2433_11_16, &direction_enemybullfrag_2433_11_16, &direction_enemybullfrag_2433_11_16, &direction_enemybullfrag_2433_11_16, &direction_enemybullfrag_2433_11_16, &direction_enemybullfrag_2433_11_16, &direction_enemybullfrag_2433_11_16, &direction_enemybullfrag_2433_11_16, &direction_enemybullfrag_2433_11_16, &direction_enemybullfrag_2433_11_16, &direction_enemybullfrag_2433_11_16, &direction_enemybullfrag_2433_11_16, &direction_enemybullfrag_2433_11_16, &direction_enemybullfrag_2433_11_16, NULL, &direction_enemybullfrag_2433_11_0, &direction_enemybullfrag_2433_11_0, &direction_enemybullfrag_2433_11_0, &direction_enemybullfrag_2433_11_0, &direction_enemybullfrag_2433_11_0, &direction_enemybullfrag_2433_11_0, &direction_enemybullfrag_2433_11_0};
static Animation * anim_array_enemybullfrag_2433[12] = {&anim_enemybullfrag_2433_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemybullfrag_2433_8, NULL, &anim_enemybullfrag_2433_10, &anim_enemybullfrag_2433_11};
static Animations anim_enemybullfrag_2433 = {12, &anim_array_enemybullfrag_2433[0]};
static bool anim_enemybullfrag_2433_initialized;
class EnemyBullfrag_2433 : public Active
{
public:
    EnemyBullfrag_2433(int x, int y) : Active(x, y, EnemyBullfrag_2433_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_Bullfrag", 14);
#endif
        this->animations = &anim_enemybullfrag_2433;
        if (!anim_enemybullfrag_2433_initialized) {
            anim_enemybullfrag_2433_initialized = true;
            images_enemybullfrag_2433_0_0[0] = get_internal_image(12306);
            images_enemybullfrag_2433_0_0[1] = get_internal_image(12308);
            images_enemybullfrag_2433_0_0[2] = get_internal_image(12312);
            images_enemybullfrag_2433_0_0[3] = get_internal_image(12311);
            images_enemybullfrag_2433_0_0[4] = get_internal_image(12307);
            images_enemybullfrag_2433_0_0[5] = get_internal_image(12310);
            images_enemybullfrag_2433_0_8[0] = get_internal_image(1664);
            images_enemybullfrag_2433_0_8[1] = get_internal_image(9357);
            images_enemybullfrag_2433_0_16[0] = get_internal_image(12309);
            images_enemybullfrag_2433_0_16[1] = get_internal_image(12313);
            images_enemybullfrag_2433_0_16[2] = get_internal_image(12314);
            images_enemybullfrag_2433_0_16[3] = get_internal_image(12315);
            images_enemybullfrag_2433_0_16[4] = get_internal_image(12316);
            images_enemybullfrag_2433_0_16[5] = get_internal_image(12317);
            images_enemybullfrag_2433_8_0[0] = get_internal_image(6230);
            images_enemybullfrag_2433_8_0[1] = get_internal_image(6229);
            images_enemybullfrag_2433_8_16[0] = get_internal_image(6228);
            images_enemybullfrag_2433_8_16[1] = get_internal_image(6231);
            images_enemybullfrag_2433_10_0[0] = get_internal_image(12318);
            images_enemybullfrag_2433_10_0[1] = get_internal_image(12319);
            images_enemybullfrag_2433_10_0[2] = get_internal_image(6214);
            images_enemybullfrag_2433_10_0[3] = get_internal_image(6222);
            images_enemybullfrag_2433_10_0[4] = get_internal_image(2385);
            images_enemybullfrag_2433_10_0[5] = get_internal_image(6109);
            images_enemybullfrag_2433_10_0[6] = get_internal_image(6220);
            images_enemybullfrag_2433_10_16[0] = get_internal_image(12325);
            images_enemybullfrag_2433_10_16[1] = get_internal_image(12324);
            images_enemybullfrag_2433_10_16[2] = get_internal_image(6223);
            images_enemybullfrag_2433_10_16[3] = get_internal_image(6224);
            images_enemybullfrag_2433_10_16[4] = get_internal_image(2786);
            images_enemybullfrag_2433_10_16[5] = get_internal_image(6225);
            images_enemybullfrag_2433_10_16[6] = get_internal_image(6227);
            images_enemybullfrag_2433_11_0[0] = get_internal_image(6220);
            images_enemybullfrag_2433_11_0[1] = get_internal_image(6109);
            images_enemybullfrag_2433_11_0[2] = get_internal_image(2385);
            images_enemybullfrag_2433_11_0[3] = get_internal_image(6222);
            images_enemybullfrag_2433_11_0[4] = get_internal_image(6214);
            images_enemybullfrag_2433_11_0[5] = get_internal_image(12319);
            images_enemybullfrag_2433_11_0[6] = get_internal_image(12318);
            images_enemybullfrag_2433_11_16[0] = get_internal_image(6227);
            images_enemybullfrag_2433_11_16[1] = get_internal_image(6225);
            images_enemybullfrag_2433_11_16[2] = get_internal_image(2786);
            images_enemybullfrag_2433_11_16[3] = get_internal_image(6224);
            images_enemybullfrag_2433_11_16[4] = get_internal_image(6223);
            images_enemybullfrag_2433_11_16[5] = get_internal_image(12324);
            images_enemybullfrag_2433_11_16[6] = get_internal_image(12325);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 40);
        alterables->values.set(3, -1);
        alterables->values.set(18, 20);
    }
};
FrameObject * create_enemybullfrag_2433(int x, int y)
{
    return new (Active::pool.create()) EnemyBullfrag_2433(x, y);
}
static Image* images_enemybuoybuoy_2434_0_0[4];
static Direction direction_enemybuoybuoy_2434_0_0 = {0, 25, 25, 0, -1, images_enemybuoybuoy_2434_0_0, 4};
static Image* images_enemybuoybuoy_2434_0_8[2];
static Direction direction_enemybuoybuoy_2434_0_8 = {8, 50, 50, 0, 1, images_enemybuoybuoy_2434_0_8, 2};
static Animation anim_enemybuoybuoy_2434_0 = {&direction_enemybuoybuoy_2434_0_0, &direction_enemybuoybuoy_2434_0_0, &direction_enemybuoybuoy_2434_0_0, &direction_enemybuoybuoy_2434_0_0, NULL, &direction_enemybuoybuoy_2434_0_8, &direction_enemybuoybuoy_2434_0_8, &direction_enemybuoybuoy_2434_0_8, &direction_enemybuoybuoy_2434_0_8, &direction_enemybuoybuoy_2434_0_8, &direction_enemybuoybuoy_2434_0_8, &direction_enemybuoybuoy_2434_0_8, &direction_enemybuoybuoy_2434_0_8, &direction_enemybuoybuoy_2434_0_8, &direction_enemybuoybuoy_2434_0_8, &direction_enemybuoybuoy_2434_0_8, &direction_enemybuoybuoy_2434_0_8, &direction_enemybuoybuoy_2434_0_8, &direction_enemybuoybuoy_2434_0_8, &direction_enemybuoybuoy_2434_0_8, NULL, &direction_enemybuoybuoy_2434_0_0, &direction_enemybuoybuoy_2434_0_0, &direction_enemybuoybuoy_2434_0_0, &direction_enemybuoybuoy_2434_0_0, &direction_enemybuoybuoy_2434_0_0, &direction_enemybuoybuoy_2434_0_0, &direction_enemybuoybuoy_2434_0_0, &direction_enemybuoybuoy_2434_0_0, &direction_enemybuoybuoy_2434_0_0, &direction_enemybuoybuoy_2434_0_0, &direction_enemybuoybuoy_2434_0_0};
static Image* images_enemybuoybuoy_2434_7_0[12];
static Direction direction_enemybuoybuoy_2434_7_0 = {0, 25, 25, 8, -1, images_enemybuoybuoy_2434_7_0, 12};
static Animation anim_enemybuoybuoy_2434_7 = {&direction_enemybuoybuoy_2434_7_0, &direction_enemybuoybuoy_2434_7_0, &direction_enemybuoybuoy_2434_7_0, &direction_enemybuoybuoy_2434_7_0, &direction_enemybuoybuoy_2434_7_0, &direction_enemybuoybuoy_2434_7_0, &direction_enemybuoybuoy_2434_7_0, &direction_enemybuoybuoy_2434_7_0, &direction_enemybuoybuoy_2434_7_0, &direction_enemybuoybuoy_2434_7_0, &direction_enemybuoybuoy_2434_7_0, &direction_enemybuoybuoy_2434_7_0, &direction_enemybuoybuoy_2434_7_0, &direction_enemybuoybuoy_2434_7_0, &direction_enemybuoybuoy_2434_7_0, &direction_enemybuoybuoy_2434_7_0, NULL, &direction_enemybuoybuoy_2434_7_0, &direction_enemybuoybuoy_2434_7_0, &direction_enemybuoybuoy_2434_7_0, &direction_enemybuoybuoy_2434_7_0, &direction_enemybuoybuoy_2434_7_0, &direction_enemybuoybuoy_2434_7_0, &direction_enemybuoybuoy_2434_7_0, &direction_enemybuoybuoy_2434_7_0, &direction_enemybuoybuoy_2434_7_0, &direction_enemybuoybuoy_2434_7_0, &direction_enemybuoybuoy_2434_7_0, &direction_enemybuoybuoy_2434_7_0, &direction_enemybuoybuoy_2434_7_0, &direction_enemybuoybuoy_2434_7_0, &direction_enemybuoybuoy_2434_7_0};
static Image* images_enemybuoybuoy_2434_8_0[8];
static Direction direction_enemybuoybuoy_2434_8_0 = {0, 25, 25, 7, 1, images_enemybuoybuoy_2434_8_0, 8};
static Animation anim_enemybuoybuoy_2434_8 = {&direction_enemybuoybuoy_2434_8_0, &direction_enemybuoybuoy_2434_8_0, &direction_enemybuoybuoy_2434_8_0, &direction_enemybuoybuoy_2434_8_0, &direction_enemybuoybuoy_2434_8_0, &direction_enemybuoybuoy_2434_8_0, &direction_enemybuoybuoy_2434_8_0, &direction_enemybuoybuoy_2434_8_0, &direction_enemybuoybuoy_2434_8_0, &direction_enemybuoybuoy_2434_8_0, &direction_enemybuoybuoy_2434_8_0, &direction_enemybuoybuoy_2434_8_0, &direction_enemybuoybuoy_2434_8_0, &direction_enemybuoybuoy_2434_8_0, &direction_enemybuoybuoy_2434_8_0, &direction_enemybuoybuoy_2434_8_0, NULL, &direction_enemybuoybuoy_2434_8_0, &direction_enemybuoybuoy_2434_8_0, &direction_enemybuoybuoy_2434_8_0, &direction_enemybuoybuoy_2434_8_0, &direction_enemybuoybuoy_2434_8_0, &direction_enemybuoybuoy_2434_8_0, &direction_enemybuoybuoy_2434_8_0, &direction_enemybuoybuoy_2434_8_0, &direction_enemybuoybuoy_2434_8_0, &direction_enemybuoybuoy_2434_8_0, &direction_enemybuoybuoy_2434_8_0, &direction_enemybuoybuoy_2434_8_0, &direction_enemybuoybuoy_2434_8_0, &direction_enemybuoybuoy_2434_8_0, &direction_enemybuoybuoy_2434_8_0};
static Image* images_enemybuoybuoy_2434_9_0[1];
static Direction direction_enemybuoybuoy_2434_9_0 = {0, 50, 50, 0, 1, images_enemybuoybuoy_2434_9_0, 1};
static Image* images_enemybuoybuoy_2434_9_16[1];
static Direction direction_enemybuoybuoy_2434_9_16 = {16, 50, 50, 0, 1, images_enemybuoybuoy_2434_9_16, 1};
static Animation anim_enemybuoybuoy_2434_9 = {&direction_enemybuoybuoy_2434_9_0, &direction_enemybuoybuoy_2434_9_0, &direction_enemybuoybuoy_2434_9_0, &direction_enemybuoybuoy_2434_9_0, &direction_enemybuoybuoy_2434_9_0, &direction_enemybuoybuoy_2434_9_0, &direction_enemybuoybuoy_2434_9_0, &direction_enemybuoybuoy_2434_9_0, NULL, &direction_enemybuoybuoy_2434_9_16, &direction_enemybuoybuoy_2434_9_16, &direction_enemybuoybuoy_2434_9_16, &direction_enemybuoybuoy_2434_9_16, &direction_enemybuoybuoy_2434_9_16, &direction_enemybuoybuoy_2434_9_16, &direction_enemybuoybuoy_2434_9_16, &direction_enemybuoybuoy_2434_9_16, &direction_enemybuoybuoy_2434_9_16, &direction_enemybuoybuoy_2434_9_16, &direction_enemybuoybuoy_2434_9_16, &direction_enemybuoybuoy_2434_9_16, &direction_enemybuoybuoy_2434_9_16, &direction_enemybuoybuoy_2434_9_16, &direction_enemybuoybuoy_2434_9_16, NULL, &direction_enemybuoybuoy_2434_9_0, &direction_enemybuoybuoy_2434_9_0, &direction_enemybuoybuoy_2434_9_0, &direction_enemybuoybuoy_2434_9_0, &direction_enemybuoybuoy_2434_9_0, &direction_enemybuoybuoy_2434_9_0, &direction_enemybuoybuoy_2434_9_0};
static Animation * anim_array_enemybuoybuoy_2434[10] = {&anim_enemybuoybuoy_2434_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemybuoybuoy_2434_7, &anim_enemybuoybuoy_2434_8, &anim_enemybuoybuoy_2434_9};
static Animations anim_enemybuoybuoy_2434 = {10, &anim_array_enemybuoybuoy_2434[0]};
static bool anim_enemybuoybuoy_2434_initialized;
class EnemyBuoyBuoy_2434 : public Active
{
public:
    EnemyBuoyBuoy_2434(int x, int y) : Active(x, y, EnemyBuoyBuoy_2434_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_BuoyBuoy", 14);
#endif
        this->animations = &anim_enemybuoybuoy_2434;
        if (!anim_enemybuoybuoy_2434_initialized) {
            anim_enemybuoybuoy_2434_initialized = true;
            images_enemybuoybuoy_2434_0_0[0] = get_internal_image(8630);
            images_enemybuoybuoy_2434_0_0[1] = get_internal_image(8627);
            images_enemybuoybuoy_2434_0_0[2] = get_internal_image(8623);
            images_enemybuoybuoy_2434_0_0[3] = get_internal_image(8629);
            images_enemybuoybuoy_2434_0_8[0] = get_internal_image(8577);
            images_enemybuoybuoy_2434_0_8[1] = get_internal_image(8520);
            images_enemybuoybuoy_2434_7_0[0] = get_internal_image(8632);
            images_enemybuoybuoy_2434_7_0[1] = get_internal_image(8633);
            images_enemybuoybuoy_2434_7_0[2] = get_internal_image(8642);
            images_enemybuoybuoy_2434_7_0[3] = get_internal_image(8733);
            images_enemybuoybuoy_2434_7_0[4] = get_internal_image(8726);
            images_enemybuoybuoy_2434_7_0[5] = get_internal_image(8635);
            images_enemybuoybuoy_2434_7_0[6] = get_internal_image(8732);
            images_enemybuoybuoy_2434_7_0[7] = get_internal_image(8725);
            images_enemybuoybuoy_2434_7_0[8] = get_internal_image(8728);
            images_enemybuoybuoy_2434_7_0[9] = get_internal_image(8729);
            images_enemybuoybuoy_2434_7_0[10] = get_internal_image(8732);
            images_enemybuoybuoy_2434_7_0[11] = get_internal_image(8735);
            images_enemybuoybuoy_2434_8_0[0] = get_internal_image(8728);
            images_enemybuoybuoy_2434_8_0[1] = get_internal_image(8643);
            images_enemybuoybuoy_2434_8_0[2] = get_internal_image(8738);
            images_enemybuoybuoy_2434_8_0[3] = get_internal_image(8747);
            images_enemybuoybuoy_2434_8_0[4] = get_internal_image(8632);
            images_enemybuoybuoy_2434_8_0[5] = get_internal_image(8748);
            images_enemybuoybuoy_2434_8_0[6] = get_internal_image(8739);
            images_enemybuoybuoy_2434_8_0[7] = get_internal_image(8629);
            images_enemybuoybuoy_2434_9_0[0] = get_internal_image(8524);
            images_enemybuoybuoy_2434_9_16[0] = get_internal_image(8565);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 10);
        alterables->values.set(7, 32);
    }
};
FrameObject * create_enemybuoybuoy_2434(int x, int y)
{
    return new (Active::pool.create()) EnemyBuoyBuoy_2434(x, y);
}
static Image* images_enemybullfragmask_2435_0_0[1];
static Direction direction_enemybullfragmask_2435_0_0 = {0, 50, 50, 0, 1, images_enemybullfragmask_2435_0_0, 1};
static Animation anim_enemybullfragmask_2435_0 = {&direction_enemybullfragmask_2435_0_0, &direction_enemybullfragmask_2435_0_0, &direction_enemybullfragmask_2435_0_0, &direction_enemybullfragmask_2435_0_0, &direction_enemybullfragmask_2435_0_0, &direction_enemybullfragmask_2435_0_0, &direction_enemybullfragmask_2435_0_0, &direction_enemybullfragmask_2435_0_0, &direction_enemybullfragmask_2435_0_0, &direction_enemybullfragmask_2435_0_0, &direction_enemybullfragmask_2435_0_0, &direction_enemybullfragmask_2435_0_0, &direction_enemybullfragmask_2435_0_0, &direction_enemybullfragmask_2435_0_0, &direction_enemybullfragmask_2435_0_0, &direction_enemybullfragmask_2435_0_0, NULL, &direction_enemybullfragmask_2435_0_0, &direction_enemybullfragmask_2435_0_0, &direction_enemybullfragmask_2435_0_0, &direction_enemybullfragmask_2435_0_0, &direction_enemybullfragmask_2435_0_0, &direction_enemybullfragmask_2435_0_0, &direction_enemybullfragmask_2435_0_0, &direction_enemybullfragmask_2435_0_0, &direction_enemybullfragmask_2435_0_0, &direction_enemybullfragmask_2435_0_0, &direction_enemybullfragmask_2435_0_0, &direction_enemybullfragmask_2435_0_0, &direction_enemybullfragmask_2435_0_0, &direction_enemybullfragmask_2435_0_0, &direction_enemybullfragmask_2435_0_0};
static Animation * anim_array_enemybullfragmask_2435[1] = {&anim_enemybullfragmask_2435_0};
static Animations anim_enemybullfragmask_2435 = {1, &anim_array_enemybullfragmask_2435[0]};
static bool anim_enemybullfragmask_2435_initialized;
class EnemyBullfragMask_2435 : public Active
{
public:
    EnemyBullfragMask_2435(int x, int y) : Active(x, y, EnemyBullfragMask_2435_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Enemy_BullfragMask", 18);
#endif
        set_visible(false);
        this->animations = &anim_enemybullfragmask_2435;
        if (!anim_enemybullfragmask_2435_initialized) {
            anim_enemybullfragmask_2435_initialized = true;
            images_enemybullfragmask_2435_0_0[0] = get_internal_image(8941);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_enemybullfragmask_2435(int x, int y)
{
    return new (Active::pool.create()) EnemyBullfragMask_2435(x, y);
}
static Image* images_enemymeteorrollerflame_2436_0_0[3];
static Direction direction_enemymeteorrollerflame_2436_0_0 = {0, 50, 50, 0, -1, images_enemymeteorrollerflame_2436_0_0, 3};
static Image* images_enemymeteorrollerflame_2436_0_16[3];
static Direction direction_enemymeteorrollerflame_2436_0_16 = {16, 50, 50, 0, -1, images_enemymeteorrollerflame_2436_0_16, 3};
static Animation anim_enemymeteorrollerflame_2436_0 = {&direction_enemymeteorrollerflame_2436_0_0, &direction_enemymeteorrollerflame_2436_0_0, &direction_enemymeteorrollerflame_2436_0_0, &direction_enemymeteorrollerflame_2436_0_0, &direction_enemymeteorrollerflame_2436_0_0, &direction_enemymeteorrollerflame_2436_0_0, &direction_enemymeteorrollerflame_2436_0_0, &direction_enemymeteorrollerflame_2436_0_0, NULL, &direction_enemymeteorrollerflame_2436_0_16, &direction_enemymeteorrollerflame_2436_0_16, &direction_enemymeteorrollerflame_2436_0_16, &direction_enemymeteorrollerflame_2436_0_16, &direction_enemymeteorrollerflame_2436_0_16, &direction_enemymeteorrollerflame_2436_0_16, &direction_enemymeteorrollerflame_2436_0_16, &direction_enemymeteorrollerflame_2436_0_16, &direction_enemymeteorrollerflame_2436_0_16, &direction_enemymeteorrollerflame_2436_0_16, &direction_enemymeteorrollerflame_2436_0_16, &direction_enemymeteorrollerflame_2436_0_16, &direction_enemymeteorrollerflame_2436_0_16, &direction_enemymeteorrollerflame_2436_0_16, &direction_enemymeteorrollerflame_2436_0_16, NULL, &direction_enemymeteorrollerflame_2436_0_0, &direction_enemymeteorrollerflame_2436_0_0, &direction_enemymeteorrollerflame_2436_0_0, &direction_enemymeteorrollerflame_2436_0_0, &direction_enemymeteorrollerflame_2436_0_0, &direction_enemymeteorrollerflame_2436_0_0, &direction_enemymeteorrollerflame_2436_0_0};
static Animation * anim_array_enemymeteorrollerflame_2436[1] = {&anim_enemymeteorrollerflame_2436_0};
static Animations anim_enemymeteorrollerflame_2436 = {1, &anim_array_enemymeteorrollerflame_2436[0]};
static bool anim_enemymeteorrollerflame_2436_initialized;
class EnemyMeteorRollerFlame_2436 : public Active
{
public:
    EnemyMeteorRollerFlame_2436(int x, int y) : Active(x, y, EnemyMeteorRollerFlame_2436_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_MeteorRollerFlame", 23);
#endif
        this->animations = &anim_enemymeteorrollerflame_2436;
        if (!anim_enemymeteorrollerflame_2436_initialized) {
            anim_enemymeteorrollerflame_2436_initialized = true;
            images_enemymeteorrollerflame_2436_0_0[0] = get_internal_image(9649);
            images_enemymeteorrollerflame_2436_0_0[1] = get_internal_image(9647);
            images_enemymeteorrollerflame_2436_0_0[2] = get_internal_image(10232);
            images_enemymeteorrollerflame_2436_0_16[0] = get_internal_image(10227);
            images_enemymeteorrollerflame_2436_0_16[1] = get_internal_image(10233);
            images_enemymeteorrollerflame_2436_0_16[2] = get_internal_image(10234);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_enemymeteorrollerflame_2436(int x, int y)
{
    return new (Active::pool.create()) EnemyMeteorRollerFlame_2436(x, y);
}
static Image* images_enemymeteorroller_2437_0_0[4];
static Direction direction_enemymeteorroller_2437_0_0 = {0, 40, 40, 0, -1, images_enemymeteorroller_2437_0_0, 4};
static Image* images_enemymeteorroller_2437_0_16[4];
static Direction direction_enemymeteorroller_2437_0_16 = {16, 40, 40, 0, -1, images_enemymeteorroller_2437_0_16, 4};
static Animation anim_enemymeteorroller_2437_0 = {&direction_enemymeteorroller_2437_0_0, &direction_enemymeteorroller_2437_0_0, &direction_enemymeteorroller_2437_0_0, &direction_enemymeteorroller_2437_0_0, &direction_enemymeteorroller_2437_0_0, &direction_enemymeteorroller_2437_0_0, &direction_enemymeteorroller_2437_0_0, &direction_enemymeteorroller_2437_0_0, NULL, &direction_enemymeteorroller_2437_0_16, &direction_enemymeteorroller_2437_0_16, &direction_enemymeteorroller_2437_0_16, &direction_enemymeteorroller_2437_0_16, &direction_enemymeteorroller_2437_0_16, &direction_enemymeteorroller_2437_0_16, &direction_enemymeteorroller_2437_0_16, &direction_enemymeteorroller_2437_0_16, &direction_enemymeteorroller_2437_0_16, &direction_enemymeteorroller_2437_0_16, &direction_enemymeteorroller_2437_0_16, &direction_enemymeteorroller_2437_0_16, &direction_enemymeteorroller_2437_0_16, &direction_enemymeteorroller_2437_0_16, &direction_enemymeteorroller_2437_0_16, NULL, &direction_enemymeteorroller_2437_0_0, &direction_enemymeteorroller_2437_0_0, &direction_enemymeteorroller_2437_0_0, &direction_enemymeteorroller_2437_0_0, &direction_enemymeteorroller_2437_0_0, &direction_enemymeteorroller_2437_0_0, &direction_enemymeteorroller_2437_0_0};
static Image* images_enemymeteorroller_2437_5_0[7];
static Direction direction_enemymeteorroller_2437_5_0 = {0, 15, 15, 0, 1, images_enemymeteorroller_2437_5_0, 7};
static Image* images_enemymeteorroller_2437_5_16[7];
static Direction direction_enemymeteorroller_2437_5_16 = {16, 15, 15, 0, 1, images_enemymeteorroller_2437_5_16, 7};
static Animation anim_enemymeteorroller_2437_5 = {&direction_enemymeteorroller_2437_5_0, &direction_enemymeteorroller_2437_5_0, &direction_enemymeteorroller_2437_5_0, &direction_enemymeteorroller_2437_5_0, &direction_enemymeteorroller_2437_5_0, &direction_enemymeteorroller_2437_5_0, &direction_enemymeteorroller_2437_5_0, &direction_enemymeteorroller_2437_5_0, NULL, &direction_enemymeteorroller_2437_5_16, &direction_enemymeteorroller_2437_5_16, &direction_enemymeteorroller_2437_5_16, &direction_enemymeteorroller_2437_5_16, &direction_enemymeteorroller_2437_5_16, &direction_enemymeteorroller_2437_5_16, &direction_enemymeteorroller_2437_5_16, &direction_enemymeteorroller_2437_5_16, &direction_enemymeteorroller_2437_5_16, &direction_enemymeteorroller_2437_5_16, &direction_enemymeteorroller_2437_5_16, &direction_enemymeteorroller_2437_5_16, &direction_enemymeteorroller_2437_5_16, &direction_enemymeteorroller_2437_5_16, &direction_enemymeteorroller_2437_5_16, NULL, &direction_enemymeteorroller_2437_5_0, &direction_enemymeteorroller_2437_5_0, &direction_enemymeteorroller_2437_5_0, &direction_enemymeteorroller_2437_5_0, &direction_enemymeteorroller_2437_5_0, &direction_enemymeteorroller_2437_5_0, &direction_enemymeteorroller_2437_5_0};
static Image* images_enemymeteorroller_2437_8_0[2];
static Direction direction_enemymeteorroller_2437_8_0 = {0, 50, 50, 0, -1, images_enemymeteorroller_2437_8_0, 2};
static Image* images_enemymeteorroller_2437_8_8[1];
static Direction direction_enemymeteorroller_2437_8_8 = {8, 50, 50, 0, 1, images_enemymeteorroller_2437_8_8, 1};
static Image* images_enemymeteorroller_2437_8_16[2];
static Direction direction_enemymeteorroller_2437_8_16 = {16, 50, 50, 0, -1, images_enemymeteorroller_2437_8_16, 2};
static Animation anim_enemymeteorroller_2437_8 = {&direction_enemymeteorroller_2437_8_0, &direction_enemymeteorroller_2437_8_0, &direction_enemymeteorroller_2437_8_0, &direction_enemymeteorroller_2437_8_0, NULL, &direction_enemymeteorroller_2437_8_8, &direction_enemymeteorroller_2437_8_8, &direction_enemymeteorroller_2437_8_8, &direction_enemymeteorroller_2437_8_8, &direction_enemymeteorroller_2437_8_8, &direction_enemymeteorroller_2437_8_8, &direction_enemymeteorroller_2437_8_8, NULL, &direction_enemymeteorroller_2437_8_16, &direction_enemymeteorroller_2437_8_16, &direction_enemymeteorroller_2437_8_16, &direction_enemymeteorroller_2437_8_16, &direction_enemymeteorroller_2437_8_16, &direction_enemymeteorroller_2437_8_16, &direction_enemymeteorroller_2437_8_16, &direction_enemymeteorroller_2437_8_16, &direction_enemymeteorroller_2437_8_16, &direction_enemymeteorroller_2437_8_16, &direction_enemymeteorroller_2437_8_16, NULL, &direction_enemymeteorroller_2437_8_0, &direction_enemymeteorroller_2437_8_0, &direction_enemymeteorroller_2437_8_0, &direction_enemymeteorroller_2437_8_0, &direction_enemymeteorroller_2437_8_0, &direction_enemymeteorroller_2437_8_0, &direction_enemymeteorroller_2437_8_0};
static Image* images_enemymeteorroller_2437_9_0[1];
static Direction direction_enemymeteorroller_2437_9_0 = {0, 50, 50, 0, -1, images_enemymeteorroller_2437_9_0, 1};
static Image* images_enemymeteorroller_2437_9_16[1];
static Direction direction_enemymeteorroller_2437_9_16 = {16, 50, 50, 0, -1, images_enemymeteorroller_2437_9_16, 1};
static Animation anim_enemymeteorroller_2437_9 = {&direction_enemymeteorroller_2437_9_0, &direction_enemymeteorroller_2437_9_0, &direction_enemymeteorroller_2437_9_0, &direction_enemymeteorroller_2437_9_0, &direction_enemymeteorroller_2437_9_0, &direction_enemymeteorroller_2437_9_0, &direction_enemymeteorroller_2437_9_0, &direction_enemymeteorroller_2437_9_0, NULL, &direction_enemymeteorroller_2437_9_16, &direction_enemymeteorroller_2437_9_16, &direction_enemymeteorroller_2437_9_16, &direction_enemymeteorroller_2437_9_16, &direction_enemymeteorroller_2437_9_16, &direction_enemymeteorroller_2437_9_16, &direction_enemymeteorroller_2437_9_16, &direction_enemymeteorroller_2437_9_16, &direction_enemymeteorroller_2437_9_16, &direction_enemymeteorroller_2437_9_16, &direction_enemymeteorroller_2437_9_16, &direction_enemymeteorroller_2437_9_16, &direction_enemymeteorroller_2437_9_16, &direction_enemymeteorroller_2437_9_16, &direction_enemymeteorroller_2437_9_16, NULL, &direction_enemymeteorroller_2437_9_0, &direction_enemymeteorroller_2437_9_0, &direction_enemymeteorroller_2437_9_0, &direction_enemymeteorroller_2437_9_0, &direction_enemymeteorroller_2437_9_0, &direction_enemymeteorroller_2437_9_0, &direction_enemymeteorroller_2437_9_0};
static Animation * anim_array_enemymeteorroller_2437[10] = {&anim_enemymeteorroller_2437_0, NULL, NULL, NULL, NULL, &anim_enemymeteorroller_2437_5, NULL, NULL, &anim_enemymeteorroller_2437_8, &anim_enemymeteorroller_2437_9};
static Animations anim_enemymeteorroller_2437 = {10, &anim_array_enemymeteorroller_2437[0]};
static bool anim_enemymeteorroller_2437_initialized;
class EnemyMeteorRoller_2437 : public Active
{
public:
    EnemyMeteorRoller_2437(int x, int y) : Active(x, y, EnemyMeteorRoller_2437_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_MeteorRoller", 18);
#endif
        set_visible(false);
        this->animations = &anim_enemymeteorroller_2437;
        if (!anim_enemymeteorroller_2437_initialized) {
            anim_enemymeteorroller_2437_initialized = true;
            images_enemymeteorroller_2437_0_0[0] = get_internal_image(14899);
            images_enemymeteorroller_2437_0_0[1] = get_internal_image(14912);
            images_enemymeteorroller_2437_0_0[2] = get_internal_image(14909);
            images_enemymeteorroller_2437_0_0[3] = get_internal_image(14910);
            images_enemymeteorroller_2437_0_16[0] = get_internal_image(14905);
            images_enemymeteorroller_2437_0_16[1] = get_internal_image(14911);
            images_enemymeteorroller_2437_0_16[2] = get_internal_image(14913);
            images_enemymeteorroller_2437_0_16[3] = get_internal_image(14914);
            images_enemymeteorroller_2437_5_0[0] = get_internal_image(14858);
            images_enemymeteorroller_2437_5_0[1] = get_internal_image(14858);
            images_enemymeteorroller_2437_5_0[2] = get_internal_image(14858);
            images_enemymeteorroller_2437_5_0[3] = get_internal_image(14897);
            images_enemymeteorroller_2437_5_0[4] = get_internal_image(14900);
            images_enemymeteorroller_2437_5_0[5] = get_internal_image(14901);
            images_enemymeteorroller_2437_5_0[6] = get_internal_image(14899);
            images_enemymeteorroller_2437_5_16[0] = get_internal_image(14898);
            images_enemymeteorroller_2437_5_16[1] = get_internal_image(14898);
            images_enemymeteorroller_2437_5_16[2] = get_internal_image(14898);
            images_enemymeteorroller_2437_5_16[3] = get_internal_image(14902);
            images_enemymeteorroller_2437_5_16[4] = get_internal_image(14903);
            images_enemymeteorroller_2437_5_16[5] = get_internal_image(14904);
            images_enemymeteorroller_2437_5_16[6] = get_internal_image(14905);
            images_enemymeteorroller_2437_8_0[0] = get_internal_image(14871);
            images_enemymeteorroller_2437_8_0[1] = get_internal_image(14875);
            images_enemymeteorroller_2437_8_8[0] = get_internal_image(10555);
            images_enemymeteorroller_2437_8_16[0] = get_internal_image(14906);
            images_enemymeteorroller_2437_8_16[1] = get_internal_image(14907);
            images_enemymeteorroller_2437_9_0[0] = get_internal_image(14915);
            images_enemymeteorroller_2437_9_16[0] = get_internal_image(14916);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(0);
        create_alterables();
        alterables->values.set(0, 5);
        alterables->values.set(6, 1);
    }
};
FrameObject * create_enemymeteorroller_2437(int x, int y)
{
    return new (Active::pool.create()) EnemyMeteorRoller_2437(x, y);
}
static Image* images_gimmickseedspawner_2438_0_0[8];
static Direction direction_gimmickseedspawner_2438_0_0 = {0, 25, 25, 0, -1, images_gimmickseedspawner_2438_0_0, 8};
static Animation anim_gimmickseedspawner_2438_0 = {&direction_gimmickseedspawner_2438_0_0, &direction_gimmickseedspawner_2438_0_0, &direction_gimmickseedspawner_2438_0_0, &direction_gimmickseedspawner_2438_0_0, &direction_gimmickseedspawner_2438_0_0, &direction_gimmickseedspawner_2438_0_0, &direction_gimmickseedspawner_2438_0_0, &direction_gimmickseedspawner_2438_0_0, &direction_gimmickseedspawner_2438_0_0, &direction_gimmickseedspawner_2438_0_0, &direction_gimmickseedspawner_2438_0_0, &direction_gimmickseedspawner_2438_0_0, &direction_gimmickseedspawner_2438_0_0, &direction_gimmickseedspawner_2438_0_0, &direction_gimmickseedspawner_2438_0_0, &direction_gimmickseedspawner_2438_0_0, NULL, &direction_gimmickseedspawner_2438_0_0, &direction_gimmickseedspawner_2438_0_0, &direction_gimmickseedspawner_2438_0_0, &direction_gimmickseedspawner_2438_0_0, &direction_gimmickseedspawner_2438_0_0, &direction_gimmickseedspawner_2438_0_0, &direction_gimmickseedspawner_2438_0_0, &direction_gimmickseedspawner_2438_0_0, &direction_gimmickseedspawner_2438_0_0, &direction_gimmickseedspawner_2438_0_0, &direction_gimmickseedspawner_2438_0_0, &direction_gimmickseedspawner_2438_0_0, &direction_gimmickseedspawner_2438_0_0, &direction_gimmickseedspawner_2438_0_0, &direction_gimmickseedspawner_2438_0_0};
static Animation * anim_array_gimmickseedspawner_2438[1] = {&anim_gimmickseedspawner_2438_0};
static Animations anim_gimmickseedspawner_2438 = {1, &anim_array_gimmickseedspawner_2438[0]};
static bool anim_gimmickseedspawner_2438_initialized;
class GimmickSeedSpawner_2438 : public Active
{
public:
    GimmickSeedSpawner_2438(int x, int y) : Active(x, y, GimmickSeedSpawner_2438_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_SeedSpawner", 19);
#endif
        this->animations = &anim_gimmickseedspawner_2438;
        if (!anim_gimmickseedspawner_2438_initialized) {
            anim_gimmickseedspawner_2438_initialized = true;
            images_gimmickseedspawner_2438_0_0[0] = get_internal_image(3591);
            images_gimmickseedspawner_2438_0_0[1] = get_internal_image(3726);
            images_gimmickseedspawner_2438_0_0[2] = get_internal_image(3725);
            images_gimmickseedspawner_2438_0_0[3] = get_internal_image(3727);
            images_gimmickseedspawner_2438_0_0[4] = get_internal_image(3592);
            images_gimmickseedspawner_2438_0_0[5] = get_internal_image(3727);
            images_gimmickseedspawner_2438_0_0[6] = get_internal_image(3725);
            images_gimmickseedspawner_2438_0_0[7] = get_internal_image(3726);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, -1);
        alterables->values.set(1, 30);
    }
};
FrameObject * create_gimmickseedspawner_2438(int x, int y)
{
    return new (Active::pool.create()) GimmickSeedSpawner_2438(x, y);
}
static Image* images_enemysharktorpedo_2439_0_0[7];
static Direction direction_enemysharktorpedo_2439_0_0 = {0, 0, 0, 0, 1, images_enemysharktorpedo_2439_0_0, 7};
static Image* images_enemysharktorpedo_2439_0_1[7];
static Direction direction_enemysharktorpedo_2439_0_1 = {1, 0, 0, 0, 1, images_enemysharktorpedo_2439_0_1, 7};
static Image* images_enemysharktorpedo_2439_0_16[7];
static Direction direction_enemysharktorpedo_2439_0_16 = {16, 0, 0, 0, 1, images_enemysharktorpedo_2439_0_16, 7};
static Image* images_enemysharktorpedo_2439_0_17[7];
static Direction direction_enemysharktorpedo_2439_0_17 = {17, 0, 0, 0, 1, images_enemysharktorpedo_2439_0_17, 7};
static Animation anim_enemysharktorpedo_2439_0 = {&direction_enemysharktorpedo_2439_0_0, &direction_enemysharktorpedo_2439_0_1, &direction_enemysharktorpedo_2439_0_1, &direction_enemysharktorpedo_2439_0_1, &direction_enemysharktorpedo_2439_0_1, &direction_enemysharktorpedo_2439_0_1, &direction_enemysharktorpedo_2439_0_1, &direction_enemysharktorpedo_2439_0_1, &direction_enemysharktorpedo_2439_0_1, &direction_enemysharktorpedo_2439_0_16, &direction_enemysharktorpedo_2439_0_16, &direction_enemysharktorpedo_2439_0_16, &direction_enemysharktorpedo_2439_0_16, &direction_enemysharktorpedo_2439_0_16, &direction_enemysharktorpedo_2439_0_16, &direction_enemysharktorpedo_2439_0_16, &direction_enemysharktorpedo_2439_0_16, &direction_enemysharktorpedo_2439_0_17, &direction_enemysharktorpedo_2439_0_17, &direction_enemysharktorpedo_2439_0_17, &direction_enemysharktorpedo_2439_0_17, &direction_enemysharktorpedo_2439_0_17, &direction_enemysharktorpedo_2439_0_17, &direction_enemysharktorpedo_2439_0_17, &direction_enemysharktorpedo_2439_0_17, &direction_enemysharktorpedo_2439_0_0, &direction_enemysharktorpedo_2439_0_0, &direction_enemysharktorpedo_2439_0_0, &direction_enemysharktorpedo_2439_0_0, &direction_enemysharktorpedo_2439_0_0, &direction_enemysharktorpedo_2439_0_0, &direction_enemysharktorpedo_2439_0_0};
static Image* images_enemysharktorpedo_2439_7_0[7];
static Direction direction_enemysharktorpedo_2439_7_0 = {0, 0, 0, 0, 1, images_enemysharktorpedo_2439_7_0, 7};
static Image* images_enemysharktorpedo_2439_7_1[7];
static Direction direction_enemysharktorpedo_2439_7_1 = {1, 0, 0, 0, 1, images_enemysharktorpedo_2439_7_1, 7};
static Image* images_enemysharktorpedo_2439_7_16[7];
static Direction direction_enemysharktorpedo_2439_7_16 = {16, 0, 0, 0, 1, images_enemysharktorpedo_2439_7_16, 7};
static Image* images_enemysharktorpedo_2439_7_17[7];
static Direction direction_enemysharktorpedo_2439_7_17 = {17, 0, 0, 0, 1, images_enemysharktorpedo_2439_7_17, 7};
static Animation anim_enemysharktorpedo_2439_7 = {&direction_enemysharktorpedo_2439_7_0, &direction_enemysharktorpedo_2439_7_1, &direction_enemysharktorpedo_2439_7_1, &direction_enemysharktorpedo_2439_7_1, &direction_enemysharktorpedo_2439_7_1, &direction_enemysharktorpedo_2439_7_1, &direction_enemysharktorpedo_2439_7_1, &direction_enemysharktorpedo_2439_7_1, &direction_enemysharktorpedo_2439_7_1, &direction_enemysharktorpedo_2439_7_16, &direction_enemysharktorpedo_2439_7_16, &direction_enemysharktorpedo_2439_7_16, &direction_enemysharktorpedo_2439_7_16, &direction_enemysharktorpedo_2439_7_16, &direction_enemysharktorpedo_2439_7_16, &direction_enemysharktorpedo_2439_7_16, &direction_enemysharktorpedo_2439_7_16, &direction_enemysharktorpedo_2439_7_17, &direction_enemysharktorpedo_2439_7_17, &direction_enemysharktorpedo_2439_7_17, &direction_enemysharktorpedo_2439_7_17, &direction_enemysharktorpedo_2439_7_17, &direction_enemysharktorpedo_2439_7_17, &direction_enemysharktorpedo_2439_7_17, &direction_enemysharktorpedo_2439_7_17, &direction_enemysharktorpedo_2439_7_0, &direction_enemysharktorpedo_2439_7_0, &direction_enemysharktorpedo_2439_7_0, &direction_enemysharktorpedo_2439_7_0, &direction_enemysharktorpedo_2439_7_0, &direction_enemysharktorpedo_2439_7_0, &direction_enemysharktorpedo_2439_7_0};
static Animation * anim_array_enemysharktorpedo_2439[8] = {&anim_enemysharktorpedo_2439_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemysharktorpedo_2439_7};
static Animations anim_enemysharktorpedo_2439 = {8, &anim_array_enemysharktorpedo_2439[0]};
static bool anim_enemysharktorpedo_2439_initialized;
class EnemySharkTorpedo_2439 : public Active
{
public:
    EnemySharkTorpedo_2439(int x, int y) : Active(x, y, EnemySharkTorpedo_2439_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_SharkTorpedo", 18);
#endif
        this->animations = &anim_enemysharktorpedo_2439;
        if (!anim_enemysharktorpedo_2439_initialized) {
            anim_enemysharktorpedo_2439_initialized = true;
            images_enemysharktorpedo_2439_0_0[0] = get_internal_image(3124);
            images_enemysharktorpedo_2439_0_0[1] = get_internal_image(3128);
            images_enemysharktorpedo_2439_0_0[2] = get_internal_image(3129);
            images_enemysharktorpedo_2439_0_0[3] = get_internal_image(7278);
            images_enemysharktorpedo_2439_0_0[4] = get_internal_image(7288);
            images_enemysharktorpedo_2439_0_0[5] = get_internal_image(7281);
            images_enemysharktorpedo_2439_0_0[6] = get_internal_image(7287);
            images_enemysharktorpedo_2439_0_1[0] = get_internal_image(8223);
            images_enemysharktorpedo_2439_0_1[1] = get_internal_image(8510);
            images_enemysharktorpedo_2439_0_1[2] = get_internal_image(8256);
            images_enemysharktorpedo_2439_0_1[3] = get_internal_image(8261);
            images_enemysharktorpedo_2439_0_1[4] = get_internal_image(8286);
            images_enemysharktorpedo_2439_0_1[5] = get_internal_image(8548);
            images_enemysharktorpedo_2439_0_1[6] = get_internal_image(8287);
            images_enemysharktorpedo_2439_0_16[0] = get_internal_image(7280);
            images_enemysharktorpedo_2439_0_16[1] = get_internal_image(7290);
            images_enemysharktorpedo_2439_0_16[2] = get_internal_image(7292);
            images_enemysharktorpedo_2439_0_16[3] = get_internal_image(7306);
            images_enemysharktorpedo_2439_0_16[4] = get_internal_image(7313);
            images_enemysharktorpedo_2439_0_16[5] = get_internal_image(7679);
            images_enemysharktorpedo_2439_0_16[6] = get_internal_image(8214);
            images_enemysharktorpedo_2439_0_17[0] = get_internal_image(8262);
            images_enemysharktorpedo_2439_0_17[1] = get_internal_image(8550);
            images_enemysharktorpedo_2439_0_17[2] = get_internal_image(8571);
            images_enemysharktorpedo_2439_0_17[3] = get_internal_image(8823);
            images_enemysharktorpedo_2439_0_17[4] = get_internal_image(8884);
            images_enemysharktorpedo_2439_0_17[5] = get_internal_image(8889);
            images_enemysharktorpedo_2439_0_17[6] = get_internal_image(8954);
            images_enemysharktorpedo_2439_7_0[0] = get_internal_image(8955);
            images_enemysharktorpedo_2439_7_0[1] = get_internal_image(8956);
            images_enemysharktorpedo_2439_7_0[2] = get_internal_image(8957);
            images_enemysharktorpedo_2439_7_0[3] = get_internal_image(8261);
            images_enemysharktorpedo_2439_7_0[4] = get_internal_image(8958);
            images_enemysharktorpedo_2439_7_0[5] = get_internal_image(8976);
            images_enemysharktorpedo_2439_7_0[6] = get_internal_image(8966);
            images_enemysharktorpedo_2439_7_1[0] = get_internal_image(10752);
            images_enemysharktorpedo_2439_7_1[1] = get_internal_image(9328);
            images_enemysharktorpedo_2439_7_1[2] = get_internal_image(9329);
            images_enemysharktorpedo_2439_7_1[3] = get_internal_image(9330);
            images_enemysharktorpedo_2439_7_1[4] = get_internal_image(9331);
            images_enemysharktorpedo_2439_7_1[5] = get_internal_image(9644);
            images_enemysharktorpedo_2439_7_1[6] = get_internal_image(10724);
            images_enemysharktorpedo_2439_7_16[0] = get_internal_image(10751);
            images_enemysharktorpedo_2439_7_16[1] = get_internal_image(10759);
            images_enemysharktorpedo_2439_7_16[2] = get_internal_image(10888);
            images_enemysharktorpedo_2439_7_16[3] = get_internal_image(8823);
            images_enemysharktorpedo_2439_7_16[4] = get_internal_image(10953);
            images_enemysharktorpedo_2439_7_16[5] = get_internal_image(10954);
            images_enemysharktorpedo_2439_7_16[6] = get_internal_image(10975);
            images_enemysharktorpedo_2439_7_17[0] = get_internal_image(10977);
            images_enemysharktorpedo_2439_7_17[1] = get_internal_image(11478);
            images_enemysharktorpedo_2439_7_17[2] = get_internal_image(11546);
            images_enemysharktorpedo_2439_7_17[3] = get_internal_image(11547);
            images_enemysharktorpedo_2439_7_17[4] = get_internal_image(11548);
            images_enemysharktorpedo_2439_7_17[5] = get_internal_image(11549);
            images_enemysharktorpedo_2439_7_17[6] = get_internal_image(11550);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 15);
        alterables->values.set(6, -2);
    }
};
FrameObject * create_enemysharktorpedo_2439(int x, int y)
{
    return new (Active::pool.create()) EnemySharkTorpedo_2439(x, y);
}
static Image* images_levelcreekplatform_2440_0_0[1];
static Direction direction_levelcreekplatform_2440_0_0 = {0, 100, 100, 0, 1, images_levelcreekplatform_2440_0_0, 1};
static Animation anim_levelcreekplatform_2440_0 = {&direction_levelcreekplatform_2440_0_0, &direction_levelcreekplatform_2440_0_0, &direction_levelcreekplatform_2440_0_0, &direction_levelcreekplatform_2440_0_0, &direction_levelcreekplatform_2440_0_0, &direction_levelcreekplatform_2440_0_0, &direction_levelcreekplatform_2440_0_0, &direction_levelcreekplatform_2440_0_0, &direction_levelcreekplatform_2440_0_0, &direction_levelcreekplatform_2440_0_0, &direction_levelcreekplatform_2440_0_0, &direction_levelcreekplatform_2440_0_0, &direction_levelcreekplatform_2440_0_0, &direction_levelcreekplatform_2440_0_0, &direction_levelcreekplatform_2440_0_0, &direction_levelcreekplatform_2440_0_0, NULL, &direction_levelcreekplatform_2440_0_0, &direction_levelcreekplatform_2440_0_0, &direction_levelcreekplatform_2440_0_0, &direction_levelcreekplatform_2440_0_0, &direction_levelcreekplatform_2440_0_0, &direction_levelcreekplatform_2440_0_0, &direction_levelcreekplatform_2440_0_0, &direction_levelcreekplatform_2440_0_0, &direction_levelcreekplatform_2440_0_0, &direction_levelcreekplatform_2440_0_0, &direction_levelcreekplatform_2440_0_0, &direction_levelcreekplatform_2440_0_0, &direction_levelcreekplatform_2440_0_0, &direction_levelcreekplatform_2440_0_0, &direction_levelcreekplatform_2440_0_0};
static Animation * anim_array_levelcreekplatform_2440[1] = {&anim_levelcreekplatform_2440_0};
static Animations anim_levelcreekplatform_2440 = {1, &anim_array_levelcreekplatform_2440[0]};
static bool anim_levelcreekplatform_2440_initialized;
class LevelCreekPlatform_2440 : public Active
{
public:
    LevelCreekPlatform_2440(int x, int y) : Active(x, y, LevelCreekPlatform_2440_type)
    {
        // qualifiers: 15, 16, 19, 20
#ifndef NDEBUG
        name = std::string("Level_CreekPlatform", 19);
#endif
        this->animations = &anim_levelcreekplatform_2440;
        if (!anim_levelcreekplatform_2440_initialized) {
            anim_levelcreekplatform_2440_initialized = true;
            images_levelcreekplatform_2440_0_0[0] = get_internal_image(14826);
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
FrameObject * create_levelcreekplatform_2440(int x, int y)
{
    return new (Active::pool.create()) LevelCreekPlatform_2440(x, y);
}
class JCBridgeSegment_2441 : public Backdrop
{
public:
    JCBridgeSegment_2441(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_BridgeSegment", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_BRIDGESEGMENT
        manager.frame->back_instances[BACK_ID_JC_BRIDGESEGMENT].push_back(this);
#endif
        image = get_internal_image(11611);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_jcbridgesegment_2441(int x, int y)
{
    return new (Backdrop::pool.create()) JCBridgeSegment_2441(x, y);
}
static Image* images_hazardspikesup_2442_0_0[1];
static Direction direction_hazardspikesup_2442_0_0 = {0, 50, 50, 0, 1, images_hazardspikesup_2442_0_0, 1};
static Animation anim_hazardspikesup_2442_0 = {&direction_hazardspikesup_2442_0_0, &direction_hazardspikesup_2442_0_0, &direction_hazardspikesup_2442_0_0, &direction_hazardspikesup_2442_0_0, &direction_hazardspikesup_2442_0_0, &direction_hazardspikesup_2442_0_0, &direction_hazardspikesup_2442_0_0, &direction_hazardspikesup_2442_0_0, &direction_hazardspikesup_2442_0_0, &direction_hazardspikesup_2442_0_0, &direction_hazardspikesup_2442_0_0, &direction_hazardspikesup_2442_0_0, &direction_hazardspikesup_2442_0_0, &direction_hazardspikesup_2442_0_0, &direction_hazardspikesup_2442_0_0, &direction_hazardspikesup_2442_0_0, NULL, &direction_hazardspikesup_2442_0_0, &direction_hazardspikesup_2442_0_0, &direction_hazardspikesup_2442_0_0, &direction_hazardspikesup_2442_0_0, &direction_hazardspikesup_2442_0_0, &direction_hazardspikesup_2442_0_0, &direction_hazardspikesup_2442_0_0, &direction_hazardspikesup_2442_0_0, &direction_hazardspikesup_2442_0_0, &direction_hazardspikesup_2442_0_0, &direction_hazardspikesup_2442_0_0, &direction_hazardspikesup_2442_0_0, &direction_hazardspikesup_2442_0_0, &direction_hazardspikesup_2442_0_0, &direction_hazardspikesup_2442_0_0};
static Animation * anim_array_hazardspikesup_2442[1] = {&anim_hazardspikesup_2442_0};
static Animations anim_hazardspikesup_2442 = {1, &anim_array_hazardspikesup_2442[0]};
static bool anim_hazardspikesup_2442_initialized;
class HazardSpikesUp_2442 : public Active
{
public:
    HazardSpikesUp_2442(int x, int y) : Active(x, y, HazardSpikesUp_2442_type)
    {
        // qualifiers: 14, 16
#ifndef NDEBUG
        name = std::string("Hazard_Spikes_Up", 16);
#endif
        this->animations = &anim_hazardspikesup_2442;
        if (!anim_hazardspikesup_2442_initialized) {
            anim_hazardspikesup_2442_initialized = true;
            images_hazardspikesup_2442_0_0[0] = get_internal_image(288);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_hazardspikesup_2442(int x, int y)
{
    return new (Active::pool.create()) HazardSpikesUp_2442(x, y);
}
static Image* images_leveljccollapsingplatformpiece_2443_0_0[8];
static Direction direction_leveljccollapsingplatformpiece_2443_0_0 = {0, 0, 0, 0, 1, images_leveljccollapsingplatformpiece_2443_0_0, 8};
static Animation anim_leveljccollapsingplatformpiece_2443_0 = {&direction_leveljccollapsingplatformpiece_2443_0_0, &direction_leveljccollapsingplatformpiece_2443_0_0, &direction_leveljccollapsingplatformpiece_2443_0_0, &direction_leveljccollapsingplatformpiece_2443_0_0, &direction_leveljccollapsingplatformpiece_2443_0_0, &direction_leveljccollapsingplatformpiece_2443_0_0, &direction_leveljccollapsingplatformpiece_2443_0_0, &direction_leveljccollapsingplatformpiece_2443_0_0, &direction_leveljccollapsingplatformpiece_2443_0_0, &direction_leveljccollapsingplatformpiece_2443_0_0, &direction_leveljccollapsingplatformpiece_2443_0_0, &direction_leveljccollapsingplatformpiece_2443_0_0, &direction_leveljccollapsingplatformpiece_2443_0_0, &direction_leveljccollapsingplatformpiece_2443_0_0, &direction_leveljccollapsingplatformpiece_2443_0_0, &direction_leveljccollapsingplatformpiece_2443_0_0, NULL, &direction_leveljccollapsingplatformpiece_2443_0_0, &direction_leveljccollapsingplatformpiece_2443_0_0, &direction_leveljccollapsingplatformpiece_2443_0_0, &direction_leveljccollapsingplatformpiece_2443_0_0, &direction_leveljccollapsingplatformpiece_2443_0_0, &direction_leveljccollapsingplatformpiece_2443_0_0, &direction_leveljccollapsingplatformpiece_2443_0_0, &direction_leveljccollapsingplatformpiece_2443_0_0, &direction_leveljccollapsingplatformpiece_2443_0_0, &direction_leveljccollapsingplatformpiece_2443_0_0, &direction_leveljccollapsingplatformpiece_2443_0_0, &direction_leveljccollapsingplatformpiece_2443_0_0, &direction_leveljccollapsingplatformpiece_2443_0_0, &direction_leveljccollapsingplatformpiece_2443_0_0, &direction_leveljccollapsingplatformpiece_2443_0_0};
static Animation * anim_array_leveljccollapsingplatformpiece_2443[1] = {&anim_leveljccollapsingplatformpiece_2443_0};
static Animations anim_leveljccollapsingplatformpiece_2443 = {1, &anim_array_leveljccollapsingplatformpiece_2443[0]};
static bool anim_leveljccollapsingplatformpiece_2443_initialized;
class LevelJCCollapsingPlatformPiece_2443 : public Active
{
public:
    LevelJCCollapsingPlatformPiece_2443(int x, int y) : Active(x, y, LevelJCCollapsingPlatformPiece_2443_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Level_JCCollapsingPlatformPiece", 31);
#endif
        this->animations = &anim_leveljccollapsingplatformpiece_2443;
        if (!anim_leveljccollapsingplatformpiece_2443_initialized) {
            anim_leveljccollapsingplatformpiece_2443_initialized = true;
            images_leveljccollapsingplatformpiece_2443_0_0[0] = get_internal_image(1131);
            images_leveljccollapsingplatformpiece_2443_0_0[1] = get_internal_image(1136);
            images_leveljccollapsingplatformpiece_2443_0_0[2] = get_internal_image(6984);
            images_leveljccollapsingplatformpiece_2443_0_0[3] = get_internal_image(5179);
            images_leveljccollapsingplatformpiece_2443_0_0[4] = get_internal_image(8429);
            images_leveljccollapsingplatformpiece_2443_0_0[5] = get_internal_image(8461);
            images_leveljccollapsingplatformpiece_2443_0_0[6] = get_internal_image(8463);
            images_leveljccollapsingplatformpiece_2443_0_0[7] = get_internal_image(8496);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_leveljccollapsingplatformpiece_2443(int x, int y)
{
    return new (Active::pool.create()) LevelJCCollapsingPlatformPiece_2443(x, y);
}
static Image* images_gimmickbubblespringback2_2444_0_0[1];
static Direction direction_gimmickbubblespringback2_2444_0_0 = {0, 50, 50, 0, 1, images_gimmickbubblespringback2_2444_0_0, 1};
static Image* images_gimmickbubblespringback2_2444_0_1[1];
static Direction direction_gimmickbubblespringback2_2444_0_1 = {1, 50, 50, 0, 1, images_gimmickbubblespringback2_2444_0_1, 1};
static Animation anim_gimmickbubblespringback2_2444_0 = {&direction_gimmickbubblespringback2_2444_0_0, &direction_gimmickbubblespringback2_2444_0_1, &direction_gimmickbubblespringback2_2444_0_1, &direction_gimmickbubblespringback2_2444_0_1, &direction_gimmickbubblespringback2_2444_0_1, &direction_gimmickbubblespringback2_2444_0_1, &direction_gimmickbubblespringback2_2444_0_1, &direction_gimmickbubblespringback2_2444_0_1, &direction_gimmickbubblespringback2_2444_0_1, &direction_gimmickbubblespringback2_2444_0_1, &direction_gimmickbubblespringback2_2444_0_1, &direction_gimmickbubblespringback2_2444_0_1, &direction_gimmickbubblespringback2_2444_0_1, &direction_gimmickbubblespringback2_2444_0_1, &direction_gimmickbubblespringback2_2444_0_1, &direction_gimmickbubblespringback2_2444_0_1, &direction_gimmickbubblespringback2_2444_0_1, &direction_gimmickbubblespringback2_2444_0_0, &direction_gimmickbubblespringback2_2444_0_0, &direction_gimmickbubblespringback2_2444_0_0, &direction_gimmickbubblespringback2_2444_0_0, &direction_gimmickbubblespringback2_2444_0_0, &direction_gimmickbubblespringback2_2444_0_0, &direction_gimmickbubblespringback2_2444_0_0, &direction_gimmickbubblespringback2_2444_0_0, &direction_gimmickbubblespringback2_2444_0_0, &direction_gimmickbubblespringback2_2444_0_0, &direction_gimmickbubblespringback2_2444_0_0, &direction_gimmickbubblespringback2_2444_0_0, &direction_gimmickbubblespringback2_2444_0_0, &direction_gimmickbubblespringback2_2444_0_0, &direction_gimmickbubblespringback2_2444_0_0};
static Image* images_gimmickbubblespringback2_2444_7_0[8];
static Direction direction_gimmickbubblespringback2_2444_7_0 = {0, 100, 100, 0, 1, images_gimmickbubblespringback2_2444_7_0, 8};
static Image* images_gimmickbubblespringback2_2444_7_1[8];
static Direction direction_gimmickbubblespringback2_2444_7_1 = {1, 100, 100, 0, 1, images_gimmickbubblespringback2_2444_7_1, 8};
static Animation anim_gimmickbubblespringback2_2444_7 = {&direction_gimmickbubblespringback2_2444_7_0, &direction_gimmickbubblespringback2_2444_7_1, &direction_gimmickbubblespringback2_2444_7_1, &direction_gimmickbubblespringback2_2444_7_1, &direction_gimmickbubblespringback2_2444_7_1, &direction_gimmickbubblespringback2_2444_7_1, &direction_gimmickbubblespringback2_2444_7_1, &direction_gimmickbubblespringback2_2444_7_1, &direction_gimmickbubblespringback2_2444_7_1, &direction_gimmickbubblespringback2_2444_7_1, &direction_gimmickbubblespringback2_2444_7_1, &direction_gimmickbubblespringback2_2444_7_1, &direction_gimmickbubblespringback2_2444_7_1, &direction_gimmickbubblespringback2_2444_7_1, &direction_gimmickbubblespringback2_2444_7_1, &direction_gimmickbubblespringback2_2444_7_1, &direction_gimmickbubblespringback2_2444_7_1, &direction_gimmickbubblespringback2_2444_7_0, &direction_gimmickbubblespringback2_2444_7_0, &direction_gimmickbubblespringback2_2444_7_0, &direction_gimmickbubblespringback2_2444_7_0, &direction_gimmickbubblespringback2_2444_7_0, &direction_gimmickbubblespringback2_2444_7_0, &direction_gimmickbubblespringback2_2444_7_0, &direction_gimmickbubblespringback2_2444_7_0, &direction_gimmickbubblespringback2_2444_7_0, &direction_gimmickbubblespringback2_2444_7_0, &direction_gimmickbubblespringback2_2444_7_0, &direction_gimmickbubblespringback2_2444_7_0, &direction_gimmickbubblespringback2_2444_7_0, &direction_gimmickbubblespringback2_2444_7_0, &direction_gimmickbubblespringback2_2444_7_0};
static Animation * anim_array_gimmickbubblespringback2_2444[8] = {&anim_gimmickbubblespringback2_2444_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_gimmickbubblespringback2_2444_7};
static Animations anim_gimmickbubblespringback2_2444 = {8, &anim_array_gimmickbubblespringback2_2444[0]};
static bool anim_gimmickbubblespringback2_2444_initialized;
class GimmickBubbleSpringBack2_2444 : public Active
{
public:
    GimmickBubbleSpringBack2_2444(int x, int y) : Active(x, y, GimmickBubbleSpringBack2_2444_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_BubbleSpringBack 2", 26);
#endif
        this->animations = &anim_gimmickbubblespringback2_2444;
        if (!anim_gimmickbubblespringback2_2444_initialized) {
            anim_gimmickbubblespringback2_2444_initialized = true;
            images_gimmickbubblespringback2_2444_0_0[0] = get_internal_image(17161);
            images_gimmickbubblespringback2_2444_0_1[0] = get_internal_image(17159);
            images_gimmickbubblespringback2_2444_7_0[0] = get_internal_image(17161);
            images_gimmickbubblespringback2_2444_7_0[1] = get_internal_image(17169);
            images_gimmickbubblespringback2_2444_7_0[2] = get_internal_image(17172);
            images_gimmickbubblespringback2_2444_7_0[3] = get_internal_image(17173);
            images_gimmickbubblespringback2_2444_7_0[4] = get_internal_image(17174);
            images_gimmickbubblespringback2_2444_7_0[5] = get_internal_image(17175);
            images_gimmickbubblespringback2_2444_7_0[6] = get_internal_image(17176);
            images_gimmickbubblespringback2_2444_7_0[7] = get_internal_image(17177);
            images_gimmickbubblespringback2_2444_7_1[0] = get_internal_image(17159);
            images_gimmickbubblespringback2_2444_7_1[1] = get_internal_image(17164);
            images_gimmickbubblespringback2_2444_7_1[2] = get_internal_image(17165);
            images_gimmickbubblespringback2_2444_7_1[3] = get_internal_image(17166);
            images_gimmickbubblespringback2_2444_7_1[4] = get_internal_image(17167);
            images_gimmickbubblespringback2_2444_7_1[5] = get_internal_image(17168);
            images_gimmickbubblespringback2_2444_7_1[6] = get_internal_image(17170);
            images_gimmickbubblespringback2_2444_7_1[7] = get_internal_image(17171);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickbubblespringback2_2444(int x, int y)
{
    return new (Active::pool.create()) GimmickBubbleSpringBack2_2444(x, y);
}
static Image* images_gimmickbubblespringfront2_2445_0_0[1];
static Direction direction_gimmickbubblespringfront2_2445_0_0 = {0, 50, 50, 0, 1, images_gimmickbubblespringfront2_2445_0_0, 1};
static Image* images_gimmickbubblespringfront2_2445_0_1[1];
static Direction direction_gimmickbubblespringfront2_2445_0_1 = {1, 50, 50, 0, 1, images_gimmickbubblespringfront2_2445_0_1, 1};
static Animation anim_gimmickbubblespringfront2_2445_0 = {&direction_gimmickbubblespringfront2_2445_0_0, &direction_gimmickbubblespringfront2_2445_0_1, &direction_gimmickbubblespringfront2_2445_0_1, &direction_gimmickbubblespringfront2_2445_0_1, &direction_gimmickbubblespringfront2_2445_0_1, &direction_gimmickbubblespringfront2_2445_0_1, &direction_gimmickbubblespringfront2_2445_0_1, &direction_gimmickbubblespringfront2_2445_0_1, &direction_gimmickbubblespringfront2_2445_0_1, &direction_gimmickbubblespringfront2_2445_0_1, &direction_gimmickbubblespringfront2_2445_0_1, &direction_gimmickbubblespringfront2_2445_0_1, &direction_gimmickbubblespringfront2_2445_0_1, &direction_gimmickbubblespringfront2_2445_0_1, &direction_gimmickbubblespringfront2_2445_0_1, &direction_gimmickbubblespringfront2_2445_0_1, &direction_gimmickbubblespringfront2_2445_0_1, &direction_gimmickbubblespringfront2_2445_0_0, &direction_gimmickbubblespringfront2_2445_0_0, &direction_gimmickbubblespringfront2_2445_0_0, &direction_gimmickbubblespringfront2_2445_0_0, &direction_gimmickbubblespringfront2_2445_0_0, &direction_gimmickbubblespringfront2_2445_0_0, &direction_gimmickbubblespringfront2_2445_0_0, &direction_gimmickbubblespringfront2_2445_0_0, &direction_gimmickbubblespringfront2_2445_0_0, &direction_gimmickbubblespringfront2_2445_0_0, &direction_gimmickbubblespringfront2_2445_0_0, &direction_gimmickbubblespringfront2_2445_0_0, &direction_gimmickbubblespringfront2_2445_0_0, &direction_gimmickbubblespringfront2_2445_0_0, &direction_gimmickbubblespringfront2_2445_0_0};
static Animation * anim_array_gimmickbubblespringfront2_2445[1] = {&anim_gimmickbubblespringfront2_2445_0};
static Animations anim_gimmickbubblespringfront2_2445 = {1, &anim_array_gimmickbubblespringfront2_2445[0]};
static bool anim_gimmickbubblespringfront2_2445_initialized;
class GimmickBubbleSpringFront2_2445 : public Active
{
public:
    GimmickBubbleSpringFront2_2445(int x, int y) : Active(x, y, GimmickBubbleSpringFront2_2445_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_BubbleSpringFront 2", 27);
#endif
        this->animations = &anim_gimmickbubblespringfront2_2445;
        if (!anim_gimmickbubblespringfront2_2445_initialized) {
            anim_gimmickbubblespringfront2_2445_initialized = true;
            images_gimmickbubblespringfront2_2445_0_0[0] = get_internal_image(17180);
            images_gimmickbubblespringfront2_2445_0_1[0] = get_internal_image(17181);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickbubblespringfront2_2445(int x, int y)
{
    return new (Active::pool.create()) GimmickBubbleSpringFront2_2445(x, y);
}
static Image* images_bossicecrystal_2446_0_0[1];
static Direction direction_bossicecrystal_2446_0_0 = {0, 50, 50, 0, 1, images_bossicecrystal_2446_0_0, 1};
static Animation anim_bossicecrystal_2446_0 = {&direction_bossicecrystal_2446_0_0, &direction_bossicecrystal_2446_0_0, &direction_bossicecrystal_2446_0_0, &direction_bossicecrystal_2446_0_0, &direction_bossicecrystal_2446_0_0, &direction_bossicecrystal_2446_0_0, &direction_bossicecrystal_2446_0_0, &direction_bossicecrystal_2446_0_0, &direction_bossicecrystal_2446_0_0, &direction_bossicecrystal_2446_0_0, &direction_bossicecrystal_2446_0_0, &direction_bossicecrystal_2446_0_0, &direction_bossicecrystal_2446_0_0, &direction_bossicecrystal_2446_0_0, &direction_bossicecrystal_2446_0_0, &direction_bossicecrystal_2446_0_0, NULL, &direction_bossicecrystal_2446_0_0, &direction_bossicecrystal_2446_0_0, &direction_bossicecrystal_2446_0_0, &direction_bossicecrystal_2446_0_0, &direction_bossicecrystal_2446_0_0, &direction_bossicecrystal_2446_0_0, &direction_bossicecrystal_2446_0_0, &direction_bossicecrystal_2446_0_0, &direction_bossicecrystal_2446_0_0, &direction_bossicecrystal_2446_0_0, &direction_bossicecrystal_2446_0_0, &direction_bossicecrystal_2446_0_0, &direction_bossicecrystal_2446_0_0, &direction_bossicecrystal_2446_0_0, &direction_bossicecrystal_2446_0_0};
static Animation * anim_array_bossicecrystal_2446[1] = {&anim_bossicecrystal_2446_0};
static Animations anim_bossicecrystal_2446 = {1, &anim_array_bossicecrystal_2446[0]};
static bool anim_bossicecrystal_2446_initialized;
class BossIceCrystal_2446 : public Active
{
public:
    BossIceCrystal_2446(int x, int y) : Active(x, y, BossIceCrystal_2446_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_IceCrystal", 15);
#endif
        this->animations = &anim_bossicecrystal_2446;
        if (!anim_bossicecrystal_2446_initialized) {
            anim_bossicecrystal_2446_initialized = true;
            images_bossicecrystal_2446_0_0[0] = get_internal_image(3732);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossicecrystal_2446(int x, int y)
{
    return new (Active::pool.create()) BossIceCrystal_2446(x, y);
}
static Image* images_effectstickyice_2447_0_0[1];
static Direction direction_effectstickyice_2447_0_0 = {0, 50, 50, 0, 1, images_effectstickyice_2447_0_0, 1};
static Animation anim_effectstickyice_2447_0 = {&direction_effectstickyice_2447_0_0, &direction_effectstickyice_2447_0_0, &direction_effectstickyice_2447_0_0, &direction_effectstickyice_2447_0_0, &direction_effectstickyice_2447_0_0, &direction_effectstickyice_2447_0_0, &direction_effectstickyice_2447_0_0, &direction_effectstickyice_2447_0_0, &direction_effectstickyice_2447_0_0, &direction_effectstickyice_2447_0_0, &direction_effectstickyice_2447_0_0, &direction_effectstickyice_2447_0_0, &direction_effectstickyice_2447_0_0, &direction_effectstickyice_2447_0_0, &direction_effectstickyice_2447_0_0, &direction_effectstickyice_2447_0_0, NULL, &direction_effectstickyice_2447_0_0, &direction_effectstickyice_2447_0_0, &direction_effectstickyice_2447_0_0, &direction_effectstickyice_2447_0_0, &direction_effectstickyice_2447_0_0, &direction_effectstickyice_2447_0_0, &direction_effectstickyice_2447_0_0, &direction_effectstickyice_2447_0_0, &direction_effectstickyice_2447_0_0, &direction_effectstickyice_2447_0_0, &direction_effectstickyice_2447_0_0, &direction_effectstickyice_2447_0_0, &direction_effectstickyice_2447_0_0, &direction_effectstickyice_2447_0_0, &direction_effectstickyice_2447_0_0};
static Animation * anim_array_effectstickyice_2447[1] = {&anim_effectstickyice_2447_0};
static Animations anim_effectstickyice_2447 = {1, &anim_array_effectstickyice_2447[0]};
static bool anim_effectstickyice_2447_initialized;
class EffectStickyIce_2447 : public Active
{
public:
    EffectStickyIce_2447(int x, int y) : Active(x, y, EffectStickyIce_2447_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Effect_StickyIce", 16);
#endif
        this->animations = &anim_effectstickyice_2447;
        if (!anim_effectstickyice_2447_initialized) {
            anim_effectstickyice_2447_initialized = true;
            images_effectstickyice_2447_0_0[0] = get_internal_image(12300);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_shader(Render::ADDITIVE);
        create_alterables();
    }
};
FrameObject * create_effectstickyice_2447(int x, int y)
{
    return new (Active::pool.create()) EffectStickyIce_2447(x, y);
}
static Image* images_bosshovercopchargeglow_2448_4_0[8];
static Direction direction_bosshovercopchargeglow_2448_4_0 = {0, 50, 50, 0, 1, images_bosshovercopchargeglow_2448_4_0, 8};
static Image* images_bosshovercopchargeglow_2448_4_16[8];
static Direction direction_bosshovercopchargeglow_2448_4_16 = {16, 50, 50, 0, 1, images_bosshovercopchargeglow_2448_4_16, 8};
static Animation anim_bosshovercopchargeglow_2448_4 = {&direction_bosshovercopchargeglow_2448_4_0, &direction_bosshovercopchargeglow_2448_4_0, &direction_bosshovercopchargeglow_2448_4_0, &direction_bosshovercopchargeglow_2448_4_0, &direction_bosshovercopchargeglow_2448_4_0, &direction_bosshovercopchargeglow_2448_4_0, &direction_bosshovercopchargeglow_2448_4_0, &direction_bosshovercopchargeglow_2448_4_0, NULL, &direction_bosshovercopchargeglow_2448_4_16, &direction_bosshovercopchargeglow_2448_4_16, &direction_bosshovercopchargeglow_2448_4_16, &direction_bosshovercopchargeglow_2448_4_16, &direction_bosshovercopchargeglow_2448_4_16, &direction_bosshovercopchargeglow_2448_4_16, &direction_bosshovercopchargeglow_2448_4_16, &direction_bosshovercopchargeglow_2448_4_16, &direction_bosshovercopchargeglow_2448_4_16, &direction_bosshovercopchargeglow_2448_4_16, &direction_bosshovercopchargeglow_2448_4_16, &direction_bosshovercopchargeglow_2448_4_16, &direction_bosshovercopchargeglow_2448_4_16, &direction_bosshovercopchargeglow_2448_4_16, &direction_bosshovercopchargeglow_2448_4_16, NULL, &direction_bosshovercopchargeglow_2448_4_0, &direction_bosshovercopchargeglow_2448_4_0, &direction_bosshovercopchargeglow_2448_4_0, &direction_bosshovercopchargeglow_2448_4_0, &direction_bosshovercopchargeglow_2448_4_0, &direction_bosshovercopchargeglow_2448_4_0, &direction_bosshovercopchargeglow_2448_4_0};
static Animation * anim_array_bosshovercopchargeglow_2448[5] = {NULL, NULL, NULL, NULL, &anim_bosshovercopchargeglow_2448_4};
static Animations anim_bosshovercopchargeglow_2448 = {5, &anim_array_bosshovercopchargeglow_2448[0]};
static bool anim_bosshovercopchargeglow_2448_initialized;
class BossHoverCopChargeglow_2448 : public Active
{
public:
    BossHoverCopChargeglow_2448(int x, int y) : Active(x, y, BossHoverCopChargeglow_2448_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_HoverCopChargeglow", 23);
#endif
        this->animations = &anim_bosshovercopchargeglow_2448;
        if (!anim_bosshovercopchargeglow_2448_initialized) {
            anim_bosshovercopchargeglow_2448_initialized = true;
            images_bosshovercopchargeglow_2448_4_0[0] = get_internal_image(2364);
            images_bosshovercopchargeglow_2448_4_0[1] = get_internal_image(2296);
            images_bosshovercopchargeglow_2448_4_0[2] = get_internal_image(649);
            images_bosshovercopchargeglow_2448_4_0[3] = get_internal_image(0);
            images_bosshovercopchargeglow_2448_4_0[4] = get_internal_image(1085);
            images_bosshovercopchargeglow_2448_4_0[5] = get_internal_image(2426);
            images_bosshovercopchargeglow_2448_4_0[6] = get_internal_image(2421);
            images_bosshovercopchargeglow_2448_4_0[7] = get_internal_image(2427);
            images_bosshovercopchargeglow_2448_4_16[0] = get_internal_image(2428);
            images_bosshovercopchargeglow_2448_4_16[1] = get_internal_image(2429);
            images_bosshovercopchargeglow_2448_4_16[2] = get_internal_image(2510);
            images_bosshovercopchargeglow_2448_4_16[3] = get_internal_image(2776);
            images_bosshovercopchargeglow_2448_4_16[4] = get_internal_image(2778);
            images_bosshovercopchargeglow_2448_4_16[5] = get_internal_image(3446);
            images_bosshovercopchargeglow_2448_4_16[6] = get_internal_image(4889);
            images_bosshovercopchargeglow_2448_4_16[7] = get_internal_image(4890);
        }
        active_flags |= TRANSPARENT;
        animation = DISAPPEARING;
        current_animation = animation;
        flags |= FADEOUT;
        initialize_active(false);
        set_shader(Render::ADDITIVE);
        create_alterables();
    }
};
FrameObject * create_bosshovercopchargeglow_2448(int x, int y)
{
    return new (Active::pool.create()) BossHoverCopChargeglow_2448(x, y);
}
static Image* images_bossicemissile_2449_0_0[1];
static Direction direction_bossicemissile_2449_0_0 = {0, 50, 50, 0, 1, images_bossicemissile_2449_0_0, 1};
static Image* images_bossicemissile_2449_0_16[1];
static Direction direction_bossicemissile_2449_0_16 = {16, 50, 50, 0, 1, images_bossicemissile_2449_0_16, 1};
static Animation anim_bossicemissile_2449_0 = {&direction_bossicemissile_2449_0_0, &direction_bossicemissile_2449_0_0, &direction_bossicemissile_2449_0_0, &direction_bossicemissile_2449_0_0, &direction_bossicemissile_2449_0_0, &direction_bossicemissile_2449_0_0, &direction_bossicemissile_2449_0_0, &direction_bossicemissile_2449_0_0, NULL, &direction_bossicemissile_2449_0_16, &direction_bossicemissile_2449_0_16, &direction_bossicemissile_2449_0_16, &direction_bossicemissile_2449_0_16, &direction_bossicemissile_2449_0_16, &direction_bossicemissile_2449_0_16, &direction_bossicemissile_2449_0_16, &direction_bossicemissile_2449_0_16, &direction_bossicemissile_2449_0_16, &direction_bossicemissile_2449_0_16, &direction_bossicemissile_2449_0_16, &direction_bossicemissile_2449_0_16, &direction_bossicemissile_2449_0_16, &direction_bossicemissile_2449_0_16, &direction_bossicemissile_2449_0_16, NULL, &direction_bossicemissile_2449_0_0, &direction_bossicemissile_2449_0_0, &direction_bossicemissile_2449_0_0, &direction_bossicemissile_2449_0_0, &direction_bossicemissile_2449_0_0, &direction_bossicemissile_2449_0_0, &direction_bossicemissile_2449_0_0};
static Animation * anim_array_bossicemissile_2449[1] = {&anim_bossicemissile_2449_0};
static Animations anim_bossicemissile_2449 = {1, &anim_array_bossicemissile_2449[0]};
static bool anim_bossicemissile_2449_initialized;
class BossIceMissile_2449 : public Active
{
public:
    BossIceMissile_2449(int x, int y) : Active(x, y, BossIceMissile_2449_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_IceMissile", 15);
#endif
        this->animations = &anim_bossicemissile_2449;
        if (!anim_bossicemissile_2449_initialized) {
            anim_bossicemissile_2449_initialized = true;
            images_bossicemissile_2449_0_0[0] = get_internal_image(12301);
            images_bossicemissile_2449_0_16[0] = get_internal_image(8691);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossicemissile_2449(int x, int y)
{
    return new (Active::pool.create()) BossIceMissile_2449(x, y);
}
class JCFlatGround2_2450 : public Backdrop
{
public:
    JCFlatGround2_2450(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_FlatGround 2", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_FLATGROUND_2
        manager.frame->back_instances[BACK_ID_JC_FLATGROUND_2].push_back(this);
#endif
        image = get_internal_image(13348);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_jcflatground2_2450(int x, int y)
{
    return new (Backdrop::pool.create()) JCFlatGround2_2450(x, y);
}
class JCDirt23_2451 : public Backdrop
{
public:
    JCDirt23_2451(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Dirt 23", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_DIRT_23
        manager.frame->back_instances[BACK_ID_JC_DIRT_23].push_back(this);
#endif
        image = get_internal_image(9265);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_jcdirt23_2451(int x, int y)
{
    return new (Backdrop::pool.create()) JCDirt23_2451(x, y);
}
class JCDirt20_2452 : public Backdrop
{
public:
    JCDirt20_2452(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Dirt 20", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_DIRT_20
        manager.frame->back_instances[BACK_ID_JC_DIRT_20].push_back(this);
#endif
        image = get_internal_image(9263);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_jcdirt20_2452(int x, int y)
{
    return new (Backdrop::pool.create()) JCDirt20_2452(x, y);
}
class JCDirt21_2453 : public Backdrop
{
public:
    JCDirt21_2453(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Dirt 21", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_DIRT_21
        manager.frame->back_instances[BACK_ID_JC_DIRT_21].push_back(this);
#endif
        image = get_internal_image(9259);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_jcdirt21_2453(int x, int y)
{
    return new (Backdrop::pool.create()) JCDirt21_2453(x, y);
}
class JCDirt22_2454 : public Backdrop
{
public:
    JCDirt22_2454(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Dirt 22", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_DIRT_22
        manager.frame->back_instances[BACK_ID_JC_DIRT_22].push_back(this);
#endif
        image = get_internal_image(9264);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_jcdirt22_2454(int x, int y)
{
    return new (Backdrop::pool.create()) JCDirt22_2454(x, y);
}
class JCDirt24_2455 : public Backdrop
{
public:
    JCDirt24_2455(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Dirt 24", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_DIRT_24
        manager.frame->back_instances[BACK_ID_JC_DIRT_24].push_back(this);
#endif
        image = get_internal_image(9266);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_jcdirt24_2455(int x, int y)
{
    return new (Backdrop::pool.create()) JCDirt24_2455(x, y);
}
static Image* images_bosshovercophook2_2456_0_0[1];
static Direction direction_bosshovercophook2_2456_0_0 = {0, 50, 50, 0, 1, images_bosshovercophook2_2456_0_0, 1};
static Animation anim_bosshovercophook2_2456_0 = {&direction_bosshovercophook2_2456_0_0, &direction_bosshovercophook2_2456_0_0, &direction_bosshovercophook2_2456_0_0, &direction_bosshovercophook2_2456_0_0, &direction_bosshovercophook2_2456_0_0, &direction_bosshovercophook2_2456_0_0, &direction_bosshovercophook2_2456_0_0, &direction_bosshovercophook2_2456_0_0, &direction_bosshovercophook2_2456_0_0, &direction_bosshovercophook2_2456_0_0, &direction_bosshovercophook2_2456_0_0, &direction_bosshovercophook2_2456_0_0, &direction_bosshovercophook2_2456_0_0, &direction_bosshovercophook2_2456_0_0, &direction_bosshovercophook2_2456_0_0, &direction_bosshovercophook2_2456_0_0, NULL, &direction_bosshovercophook2_2456_0_0, &direction_bosshovercophook2_2456_0_0, &direction_bosshovercophook2_2456_0_0, &direction_bosshovercophook2_2456_0_0, &direction_bosshovercophook2_2456_0_0, &direction_bosshovercophook2_2456_0_0, &direction_bosshovercophook2_2456_0_0, &direction_bosshovercophook2_2456_0_0, &direction_bosshovercophook2_2456_0_0, &direction_bosshovercophook2_2456_0_0, &direction_bosshovercophook2_2456_0_0, &direction_bosshovercophook2_2456_0_0, &direction_bosshovercophook2_2456_0_0, &direction_bosshovercophook2_2456_0_0, &direction_bosshovercophook2_2456_0_0};
static Animation * anim_array_bosshovercophook2_2456[1] = {&anim_bosshovercophook2_2456_0};
static Animations anim_bosshovercophook2_2456 = {1, &anim_array_bosshovercophook2_2456[0]};
static bool anim_bosshovercophook2_2456_initialized;
class BossHoverCopHook2_2456 : public Active
{
public:
    BossHoverCopHook2_2456(int x, int y) : Active(x, y, BossHoverCopHook2_2456_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_HoverCopHook 2", 19);
#endif
        this->animations = &anim_bosshovercophook2_2456;
        if (!anim_bosshovercophook2_2456_initialized) {
            anim_bosshovercophook2_2456_initialized = true;
            images_bosshovercophook2_2456_0_0[0] = get_internal_image(5111);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bosshovercophook2_2456(int x, int y)
{
    return new (Active::pool.create()) BossHoverCopHook2_2456(x, y);
}
static Image* images_playericedeath_2457_0_0[6];
static Direction direction_playericedeath_2457_0_0 = {0, 0, 0, 0, 1, images_playericedeath_2457_0_0, 6};
static Animation anim_playericedeath_2457_0 = {&direction_playericedeath_2457_0_0, &direction_playericedeath_2457_0_0, &direction_playericedeath_2457_0_0, &direction_playericedeath_2457_0_0, &direction_playericedeath_2457_0_0, &direction_playericedeath_2457_0_0, &direction_playericedeath_2457_0_0, &direction_playericedeath_2457_0_0, &direction_playericedeath_2457_0_0, &direction_playericedeath_2457_0_0, &direction_playericedeath_2457_0_0, &direction_playericedeath_2457_0_0, &direction_playericedeath_2457_0_0, &direction_playericedeath_2457_0_0, &direction_playericedeath_2457_0_0, &direction_playericedeath_2457_0_0, NULL, &direction_playericedeath_2457_0_0, &direction_playericedeath_2457_0_0, &direction_playericedeath_2457_0_0, &direction_playericedeath_2457_0_0, &direction_playericedeath_2457_0_0, &direction_playericedeath_2457_0_0, &direction_playericedeath_2457_0_0, &direction_playericedeath_2457_0_0, &direction_playericedeath_2457_0_0, &direction_playericedeath_2457_0_0, &direction_playericedeath_2457_0_0, &direction_playericedeath_2457_0_0, &direction_playericedeath_2457_0_0, &direction_playericedeath_2457_0_0, &direction_playericedeath_2457_0_0};
static Image* images_playericedeath_2457_7_0[1];
static Direction direction_playericedeath_2457_7_0 = {0, 50, 50, 0, -1, images_playericedeath_2457_7_0, 1};
static Animation anim_playericedeath_2457_7 = {&direction_playericedeath_2457_7_0, &direction_playericedeath_2457_7_0, &direction_playericedeath_2457_7_0, &direction_playericedeath_2457_7_0, &direction_playericedeath_2457_7_0, &direction_playericedeath_2457_7_0, &direction_playericedeath_2457_7_0, &direction_playericedeath_2457_7_0, &direction_playericedeath_2457_7_0, &direction_playericedeath_2457_7_0, &direction_playericedeath_2457_7_0, &direction_playericedeath_2457_7_0, &direction_playericedeath_2457_7_0, &direction_playericedeath_2457_7_0, &direction_playericedeath_2457_7_0, &direction_playericedeath_2457_7_0, NULL, &direction_playericedeath_2457_7_0, &direction_playericedeath_2457_7_0, &direction_playericedeath_2457_7_0, &direction_playericedeath_2457_7_0, &direction_playericedeath_2457_7_0, &direction_playericedeath_2457_7_0, &direction_playericedeath_2457_7_0, &direction_playericedeath_2457_7_0, &direction_playericedeath_2457_7_0, &direction_playericedeath_2457_7_0, &direction_playericedeath_2457_7_0, &direction_playericedeath_2457_7_0, &direction_playericedeath_2457_7_0, &direction_playericedeath_2457_7_0, &direction_playericedeath_2457_7_0};
static Animation * anim_array_playericedeath_2457[8] = {&anim_playericedeath_2457_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_playericedeath_2457_7};
static Animations anim_playericedeath_2457 = {8, &anim_array_playericedeath_2457[0]};
static bool anim_playericedeath_2457_initialized;
class PlayerIceDeath_2457 : public Active
{
public:
    PlayerIceDeath_2457(int x, int y) : Active(x, y, PlayerIceDeath_2457_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Player_IceDeath", 15);
#endif
        set_visible(false);
        this->animations = &anim_playericedeath_2457;
        if (!anim_playericedeath_2457_initialized) {
            anim_playericedeath_2457_initialized = true;
            images_playericedeath_2457_0_0[0] = get_internal_image(3728);
            images_playericedeath_2457_0_0[1] = get_internal_image(3729);
            images_playericedeath_2457_0_0[2] = get_internal_image(3737);
            images_playericedeath_2457_0_0[3] = get_internal_image(3737);
            images_playericedeath_2457_0_0[4] = get_internal_image(242);
            images_playericedeath_2457_0_0[5] = get_internal_image(3729);
            images_playericedeath_2457_7_0[0] = get_internal_image(11609);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_playericedeath_2457(int x, int y)
{
    return new (Active::pool.create()) PlayerIceDeath_2457(x, y);
}
static Image* images_gimmickbubblespringspawner_2458_0_0[1];
static Direction direction_gimmickbubblespringspawner_2458_0_0 = {0, 50, 50, 0, 1, images_gimmickbubblespringspawner_2458_0_0, 1};
static Animation anim_gimmickbubblespringspawner_2458_0 = {&direction_gimmickbubblespringspawner_2458_0_0, &direction_gimmickbubblespringspawner_2458_0_0, &direction_gimmickbubblespringspawner_2458_0_0, &direction_gimmickbubblespringspawner_2458_0_0, &direction_gimmickbubblespringspawner_2458_0_0, &direction_gimmickbubblespringspawner_2458_0_0, &direction_gimmickbubblespringspawner_2458_0_0, &direction_gimmickbubblespringspawner_2458_0_0, &direction_gimmickbubblespringspawner_2458_0_0, &direction_gimmickbubblespringspawner_2458_0_0, &direction_gimmickbubblespringspawner_2458_0_0, &direction_gimmickbubblespringspawner_2458_0_0, &direction_gimmickbubblespringspawner_2458_0_0, &direction_gimmickbubblespringspawner_2458_0_0, &direction_gimmickbubblespringspawner_2458_0_0, &direction_gimmickbubblespringspawner_2458_0_0, NULL, &direction_gimmickbubblespringspawner_2458_0_0, &direction_gimmickbubblespringspawner_2458_0_0, &direction_gimmickbubblespringspawner_2458_0_0, &direction_gimmickbubblespringspawner_2458_0_0, &direction_gimmickbubblespringspawner_2458_0_0, &direction_gimmickbubblespringspawner_2458_0_0, &direction_gimmickbubblespringspawner_2458_0_0, &direction_gimmickbubblespringspawner_2458_0_0, &direction_gimmickbubblespringspawner_2458_0_0, &direction_gimmickbubblespringspawner_2458_0_0, &direction_gimmickbubblespringspawner_2458_0_0, &direction_gimmickbubblespringspawner_2458_0_0, &direction_gimmickbubblespringspawner_2458_0_0, &direction_gimmickbubblespringspawner_2458_0_0, &direction_gimmickbubblespringspawner_2458_0_0};
static Animation * anim_array_gimmickbubblespringspawner_2458[1] = {&anim_gimmickbubblespringspawner_2458_0};
static Animations anim_gimmickbubblespringspawner_2458 = {1, &anim_array_gimmickbubblespringspawner_2458[0]};
static bool anim_gimmickbubblespringspawner_2458_initialized;
class GimmickBubbleSpringSpawner_2458 : public Active
{
public:
    GimmickBubbleSpringSpawner_2458(int x, int y) : Active(x, y, GimmickBubbleSpringSpawner_2458_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_BubbleSpringSpawner", 27);
#endif
        this->animations = &anim_gimmickbubblespringspawner_2458;
        if (!anim_gimmickbubblespringspawner_2458_initialized) {
            anim_gimmickbubblespringspawner_2458_initialized = true;
            images_gimmickbubblespringspawner_2458_0_0[0] = get_internal_image(2457);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickbubblespringspawner_2458(int x, int y)
{
    return new (Active::pool.create()) GimmickBubbleSpringSpawner_2458(x, y);
}
static Image* images_enemybubblorbiter_2459_0_0[1];
static Direction direction_enemybubblorbiter_2459_0_0 = {0, 50, 50, 0, 1, images_enemybubblorbiter_2459_0_0, 1};
static Image* images_enemybubblorbiter_2459_0_16[1];
static Direction direction_enemybubblorbiter_2459_0_16 = {16, 50, 50, 0, 1, images_enemybubblorbiter_2459_0_16, 1};
static Animation anim_enemybubblorbiter_2459_0 = {&direction_enemybubblorbiter_2459_0_0, &direction_enemybubblorbiter_2459_0_0, &direction_enemybubblorbiter_2459_0_0, &direction_enemybubblorbiter_2459_0_0, &direction_enemybubblorbiter_2459_0_0, &direction_enemybubblorbiter_2459_0_0, &direction_enemybubblorbiter_2459_0_0, &direction_enemybubblorbiter_2459_0_0, NULL, &direction_enemybubblorbiter_2459_0_16, &direction_enemybubblorbiter_2459_0_16, &direction_enemybubblorbiter_2459_0_16, &direction_enemybubblorbiter_2459_0_16, &direction_enemybubblorbiter_2459_0_16, &direction_enemybubblorbiter_2459_0_16, &direction_enemybubblorbiter_2459_0_16, &direction_enemybubblorbiter_2459_0_16, &direction_enemybubblorbiter_2459_0_16, &direction_enemybubblorbiter_2459_0_16, &direction_enemybubblorbiter_2459_0_16, &direction_enemybubblorbiter_2459_0_16, &direction_enemybubblorbiter_2459_0_16, &direction_enemybubblorbiter_2459_0_16, &direction_enemybubblorbiter_2459_0_16, NULL, &direction_enemybubblorbiter_2459_0_0, &direction_enemybubblorbiter_2459_0_0, &direction_enemybubblorbiter_2459_0_0, &direction_enemybubblorbiter_2459_0_0, &direction_enemybubblorbiter_2459_0_0, &direction_enemybubblorbiter_2459_0_0, &direction_enemybubblorbiter_2459_0_0};
static Animation * anim_array_enemybubblorbiter_2459[1] = {&anim_enemybubblorbiter_2459_0};
static Animations anim_enemybubblorbiter_2459 = {1, &anim_array_enemybubblorbiter_2459[0]};
static bool anim_enemybubblorbiter_2459_initialized;
class EnemyBubblorbiter_2459 : public Active
{
public:
    EnemyBubblorbiter_2459(int x, int y) : Active(x, y, EnemyBubblorbiter_2459_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_Bubblorbiter", 18);
#endif
        this->animations = &anim_enemybubblorbiter_2459;
        if (!anim_enemybubblorbiter_2459_initialized) {
            anim_enemybubblorbiter_2459_initialized = true;
            images_enemybubblorbiter_2459_0_0[0] = get_internal_image(10743);
            images_enemybubblorbiter_2459_0_16[0] = get_internal_image(10742);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 5);
    }
};
FrameObject * create_enemybubblorbiter_2459(int x, int y)
{
    return new (Active::pool.create()) EnemyBubblorbiter_2459(x, y);
}
static Image* images_leveljccollapsingplatform_2460_0_0[1];
static Direction direction_leveljccollapsingplatform_2460_0_0 = {0, 50, 50, 0, 1, images_leveljccollapsingplatform_2460_0_0, 1};
static Animation anim_leveljccollapsingplatform_2460_0 = {&direction_leveljccollapsingplatform_2460_0_0, &direction_leveljccollapsingplatform_2460_0_0, &direction_leveljccollapsingplatform_2460_0_0, &direction_leveljccollapsingplatform_2460_0_0, &direction_leveljccollapsingplatform_2460_0_0, &direction_leveljccollapsingplatform_2460_0_0, &direction_leveljccollapsingplatform_2460_0_0, &direction_leveljccollapsingplatform_2460_0_0, &direction_leveljccollapsingplatform_2460_0_0, &direction_leveljccollapsingplatform_2460_0_0, &direction_leveljccollapsingplatform_2460_0_0, &direction_leveljccollapsingplatform_2460_0_0, &direction_leveljccollapsingplatform_2460_0_0, &direction_leveljccollapsingplatform_2460_0_0, &direction_leveljccollapsingplatform_2460_0_0, &direction_leveljccollapsingplatform_2460_0_0, NULL, &direction_leveljccollapsingplatform_2460_0_0, &direction_leveljccollapsingplatform_2460_0_0, &direction_leveljccollapsingplatform_2460_0_0, &direction_leveljccollapsingplatform_2460_0_0, &direction_leveljccollapsingplatform_2460_0_0, &direction_leveljccollapsingplatform_2460_0_0, &direction_leveljccollapsingplatform_2460_0_0, &direction_leveljccollapsingplatform_2460_0_0, &direction_leveljccollapsingplatform_2460_0_0, &direction_leveljccollapsingplatform_2460_0_0, &direction_leveljccollapsingplatform_2460_0_0, &direction_leveljccollapsingplatform_2460_0_0, &direction_leveljccollapsingplatform_2460_0_0, &direction_leveljccollapsingplatform_2460_0_0, &direction_leveljccollapsingplatform_2460_0_0};
static Animation * anim_array_leveljccollapsingplatform_2460[1] = {&anim_leveljccollapsingplatform_2460_0};
static Animations anim_leveljccollapsingplatform_2460 = {1, &anim_array_leveljccollapsingplatform_2460[0]};
static bool anim_leveljccollapsingplatform_2460_initialized;
class LevelJCCollapsingPlatform_2460 : public Active
{
public:
    LevelJCCollapsingPlatform_2460(int x, int y) : Active(x, y, LevelJCCollapsingPlatform_2460_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Level_JCCollapsingPlatform", 26);
#endif
        this->animations = &anim_leveljccollapsingplatform_2460;
        if (!anim_leveljccollapsingplatform_2460_initialized) {
            anim_leveljccollapsingplatform_2460_initialized = true;
            images_leveljccollapsingplatform_2460_0_0[0] = get_internal_image(6910);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_leveljccollapsingplatform_2460(int x, int y)
{
    return new (Active::pool.create()) LevelJCCollapsingPlatform_2460(x, y);
}
static Image* images_jcloop1_2461_0_0[1];
static Direction direction_jcloop1_2461_0_0 = {0, 50, 50, 0, 1, images_jcloop1_2461_0_0, 1};
static Animation anim_jcloop1_2461_0 = {&direction_jcloop1_2461_0_0, &direction_jcloop1_2461_0_0, &direction_jcloop1_2461_0_0, &direction_jcloop1_2461_0_0, &direction_jcloop1_2461_0_0, &direction_jcloop1_2461_0_0, &direction_jcloop1_2461_0_0, &direction_jcloop1_2461_0_0, &direction_jcloop1_2461_0_0, &direction_jcloop1_2461_0_0, &direction_jcloop1_2461_0_0, &direction_jcloop1_2461_0_0, &direction_jcloop1_2461_0_0, &direction_jcloop1_2461_0_0, &direction_jcloop1_2461_0_0, &direction_jcloop1_2461_0_0, NULL, &direction_jcloop1_2461_0_0, &direction_jcloop1_2461_0_0, &direction_jcloop1_2461_0_0, &direction_jcloop1_2461_0_0, &direction_jcloop1_2461_0_0, &direction_jcloop1_2461_0_0, &direction_jcloop1_2461_0_0, &direction_jcloop1_2461_0_0, &direction_jcloop1_2461_0_0, &direction_jcloop1_2461_0_0, &direction_jcloop1_2461_0_0, &direction_jcloop1_2461_0_0, &direction_jcloop1_2461_0_0, &direction_jcloop1_2461_0_0, &direction_jcloop1_2461_0_0};
static Animation * anim_array_jcloop1_2461[1] = {&anim_jcloop1_2461_0};
static Animations anim_jcloop1_2461 = {1, &anim_array_jcloop1_2461[0]};
static bool anim_jcloop1_2461_initialized;
class JCLoop1_2461 : public Active
{
public:
    JCLoop1_2461(int x, int y) : Active(x, y, JCLoop1_2461_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("JC_Loop1", 8);
#endif
        this->animations = &anim_jcloop1_2461;
        if (!anim_jcloop1_2461_initialized) {
            anim_jcloop1_2461_initialized = true;
            images_jcloop1_2461_0_0[0] = get_internal_image(10738);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_jcloop1_2461(int x, int y)
{
    return new (Active::pool.create()) JCLoop1_2461(x, y);
}
static Image* images_jcloop4_2462_0_0[1];
static Direction direction_jcloop4_2462_0_0 = {0, 50, 50, 0, 1, images_jcloop4_2462_0_0, 1};
static Animation anim_jcloop4_2462_0 = {&direction_jcloop4_2462_0_0, &direction_jcloop4_2462_0_0, &direction_jcloop4_2462_0_0, &direction_jcloop4_2462_0_0, &direction_jcloop4_2462_0_0, &direction_jcloop4_2462_0_0, &direction_jcloop4_2462_0_0, &direction_jcloop4_2462_0_0, &direction_jcloop4_2462_0_0, &direction_jcloop4_2462_0_0, &direction_jcloop4_2462_0_0, &direction_jcloop4_2462_0_0, &direction_jcloop4_2462_0_0, &direction_jcloop4_2462_0_0, &direction_jcloop4_2462_0_0, &direction_jcloop4_2462_0_0, NULL, &direction_jcloop4_2462_0_0, &direction_jcloop4_2462_0_0, &direction_jcloop4_2462_0_0, &direction_jcloop4_2462_0_0, &direction_jcloop4_2462_0_0, &direction_jcloop4_2462_0_0, &direction_jcloop4_2462_0_0, &direction_jcloop4_2462_0_0, &direction_jcloop4_2462_0_0, &direction_jcloop4_2462_0_0, &direction_jcloop4_2462_0_0, &direction_jcloop4_2462_0_0, &direction_jcloop4_2462_0_0, &direction_jcloop4_2462_0_0, &direction_jcloop4_2462_0_0};
static Animation * anim_array_jcloop4_2462[1] = {&anim_jcloop4_2462_0};
static Animations anim_jcloop4_2462 = {1, &anim_array_jcloop4_2462[0]};
static bool anim_jcloop4_2462_initialized;
class JCLoop4_2462 : public Active
{
public:
    JCLoop4_2462(int x, int y) : Active(x, y, JCLoop4_2462_type)
    {
        // qualifiers: 14, 17
#ifndef NDEBUG
        name = std::string("JC_Loop 4", 9);
#endif
        this->animations = &anim_jcloop4_2462;
        if (!anim_jcloop4_2462_initialized) {
            anim_jcloop4_2462_initialized = true;
            images_jcloop4_2462_0_0[0] = get_internal_image(363);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_jcloop4_2462(int x, int y)
{
    return new (Active::pool.create()) JCLoop4_2462(x, y);
}
static Image* images_jcloop2_2463_0_0[1];
static Direction direction_jcloop2_2463_0_0 = {0, 50, 50, 0, 1, images_jcloop2_2463_0_0, 1};
static Animation anim_jcloop2_2463_0 = {&direction_jcloop2_2463_0_0, &direction_jcloop2_2463_0_0, &direction_jcloop2_2463_0_0, &direction_jcloop2_2463_0_0, &direction_jcloop2_2463_0_0, &direction_jcloop2_2463_0_0, &direction_jcloop2_2463_0_0, &direction_jcloop2_2463_0_0, &direction_jcloop2_2463_0_0, &direction_jcloop2_2463_0_0, &direction_jcloop2_2463_0_0, &direction_jcloop2_2463_0_0, &direction_jcloop2_2463_0_0, &direction_jcloop2_2463_0_0, &direction_jcloop2_2463_0_0, &direction_jcloop2_2463_0_0, NULL, &direction_jcloop2_2463_0_0, &direction_jcloop2_2463_0_0, &direction_jcloop2_2463_0_0, &direction_jcloop2_2463_0_0, &direction_jcloop2_2463_0_0, &direction_jcloop2_2463_0_0, &direction_jcloop2_2463_0_0, &direction_jcloop2_2463_0_0, &direction_jcloop2_2463_0_0, &direction_jcloop2_2463_0_0, &direction_jcloop2_2463_0_0, &direction_jcloop2_2463_0_0, &direction_jcloop2_2463_0_0, &direction_jcloop2_2463_0_0, &direction_jcloop2_2463_0_0};
static Animation * anim_array_jcloop2_2463[1] = {&anim_jcloop2_2463_0};
static Animations anim_jcloop2_2463 = {1, &anim_array_jcloop2_2463[0]};
static bool anim_jcloop2_2463_initialized;
class JCLoop2_2463 : public Active
{
public:
    JCLoop2_2463(int x, int y) : Active(x, y, JCLoop2_2463_type)
    {
        // qualifiers: 14, 18
#ifndef NDEBUG
        name = std::string("JC_Loop 2", 9);
#endif
        this->animations = &anim_jcloop2_2463;
        if (!anim_jcloop2_2463_initialized) {
            anim_jcloop2_2463_initialized = true;
            images_jcloop2_2463_0_0[0] = get_internal_image(4414);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_jcloop2_2463(int x, int y)
{
    return new (Active::pool.create()) JCLoop2_2463(x, y);
}
static Image* images_jcloop3_2464_0_0[1];
static Direction direction_jcloop3_2464_0_0 = {0, 50, 50, 0, 1, images_jcloop3_2464_0_0, 1};
static Animation anim_jcloop3_2464_0 = {&direction_jcloop3_2464_0_0, &direction_jcloop3_2464_0_0, &direction_jcloop3_2464_0_0, &direction_jcloop3_2464_0_0, &direction_jcloop3_2464_0_0, &direction_jcloop3_2464_0_0, &direction_jcloop3_2464_0_0, &direction_jcloop3_2464_0_0, &direction_jcloop3_2464_0_0, &direction_jcloop3_2464_0_0, &direction_jcloop3_2464_0_0, &direction_jcloop3_2464_0_0, &direction_jcloop3_2464_0_0, &direction_jcloop3_2464_0_0, &direction_jcloop3_2464_0_0, &direction_jcloop3_2464_0_0, NULL, &direction_jcloop3_2464_0_0, &direction_jcloop3_2464_0_0, &direction_jcloop3_2464_0_0, &direction_jcloop3_2464_0_0, &direction_jcloop3_2464_0_0, &direction_jcloop3_2464_0_0, &direction_jcloop3_2464_0_0, &direction_jcloop3_2464_0_0, &direction_jcloop3_2464_0_0, &direction_jcloop3_2464_0_0, &direction_jcloop3_2464_0_0, &direction_jcloop3_2464_0_0, &direction_jcloop3_2464_0_0, &direction_jcloop3_2464_0_0, &direction_jcloop3_2464_0_0};
static Animation * anim_array_jcloop3_2464[1] = {&anim_jcloop3_2464_0};
static Animations anim_jcloop3_2464 = {1, &anim_array_jcloop3_2464[0]};
static bool anim_jcloop3_2464_initialized;
class JCLoop3_2464 : public Active
{
public:
    JCLoop3_2464(int x, int y) : Active(x, y, JCLoop3_2464_type)
    {
        // qualifiers: 14, 17
#ifndef NDEBUG
        name = std::string("JC_Loop 3", 9);
#endif
        this->animations = &anim_jcloop3_2464;
        if (!anim_jcloop3_2464_initialized) {
            anim_jcloop3_2464_initialized = true;
            images_jcloop3_2464_0_0[0] = get_internal_image(3580);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_jcloop3_2464(int x, int y)
{
    return new (Active::pool.create()) JCLoop3_2464(x, y);
}
static Image* images_bosshovercophook_2465_0_0[1];
static Direction direction_bosshovercophook_2465_0_0 = {0, 50, 50, 0, 1, images_bosshovercophook_2465_0_0, 1};
static Image* images_bosshovercophook_2465_0_16[1];
static Direction direction_bosshovercophook_2465_0_16 = {16, 50, 50, 0, 1, images_bosshovercophook_2465_0_16, 1};
static Animation anim_bosshovercophook_2465_0 = {&direction_bosshovercophook_2465_0_0, &direction_bosshovercophook_2465_0_0, &direction_bosshovercophook_2465_0_0, &direction_bosshovercophook_2465_0_0, &direction_bosshovercophook_2465_0_0, &direction_bosshovercophook_2465_0_0, &direction_bosshovercophook_2465_0_0, &direction_bosshovercophook_2465_0_0, NULL, &direction_bosshovercophook_2465_0_16, &direction_bosshovercophook_2465_0_16, &direction_bosshovercophook_2465_0_16, &direction_bosshovercophook_2465_0_16, &direction_bosshovercophook_2465_0_16, &direction_bosshovercophook_2465_0_16, &direction_bosshovercophook_2465_0_16, &direction_bosshovercophook_2465_0_16, &direction_bosshovercophook_2465_0_16, &direction_bosshovercophook_2465_0_16, &direction_bosshovercophook_2465_0_16, &direction_bosshovercophook_2465_0_16, &direction_bosshovercophook_2465_0_16, &direction_bosshovercophook_2465_0_16, &direction_bosshovercophook_2465_0_16, NULL, &direction_bosshovercophook_2465_0_0, &direction_bosshovercophook_2465_0_0, &direction_bosshovercophook_2465_0_0, &direction_bosshovercophook_2465_0_0, &direction_bosshovercophook_2465_0_0, &direction_bosshovercophook_2465_0_0, &direction_bosshovercophook_2465_0_0};
static Animation * anim_array_bosshovercophook_2465[1] = {&anim_bosshovercophook_2465_0};
static Animations anim_bosshovercophook_2465 = {1, &anim_array_bosshovercophook_2465[0]};
static bool anim_bosshovercophook_2465_initialized;
class BossHoverCopHook_2465 : public Active
{
public:
    BossHoverCopHook_2465(int x, int y) : Active(x, y, BossHoverCopHook_2465_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_HoverCopHook", 17);
#endif
        set_visible(false);
        this->animations = &anim_bosshovercophook_2465;
        if (!anim_bosshovercophook_2465_initialized) {
            anim_bosshovercophook_2465_initialized = true;
            images_bosshovercophook_2465_0_0[0] = get_internal_image(4070);
            images_bosshovercophook_2465_0_16[0] = get_internal_image(4076);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bosshovercophook_2465(int x, int y)
{
    return new (Active::pool.create()) BossHoverCopHook_2465(x, y);
}
static Image* images_levelslipperysurface_2466_0_0[1];
static Direction direction_levelslipperysurface_2466_0_0 = {0, 50, 50, 0, 1, images_levelslipperysurface_2466_0_0, 1};
static Animation anim_levelslipperysurface_2466_0 = {&direction_levelslipperysurface_2466_0_0, &direction_levelslipperysurface_2466_0_0, &direction_levelslipperysurface_2466_0_0, &direction_levelslipperysurface_2466_0_0, &direction_levelslipperysurface_2466_0_0, &direction_levelslipperysurface_2466_0_0, &direction_levelslipperysurface_2466_0_0, &direction_levelslipperysurface_2466_0_0, &direction_levelslipperysurface_2466_0_0, &direction_levelslipperysurface_2466_0_0, &direction_levelslipperysurface_2466_0_0, &direction_levelslipperysurface_2466_0_0, &direction_levelslipperysurface_2466_0_0, &direction_levelslipperysurface_2466_0_0, &direction_levelslipperysurface_2466_0_0, &direction_levelslipperysurface_2466_0_0, NULL, &direction_levelslipperysurface_2466_0_0, &direction_levelslipperysurface_2466_0_0, &direction_levelslipperysurface_2466_0_0, &direction_levelslipperysurface_2466_0_0, &direction_levelslipperysurface_2466_0_0, &direction_levelslipperysurface_2466_0_0, &direction_levelslipperysurface_2466_0_0, &direction_levelslipperysurface_2466_0_0, &direction_levelslipperysurface_2466_0_0, &direction_levelslipperysurface_2466_0_0, &direction_levelslipperysurface_2466_0_0, &direction_levelslipperysurface_2466_0_0, &direction_levelslipperysurface_2466_0_0, &direction_levelslipperysurface_2466_0_0, &direction_levelslipperysurface_2466_0_0};
static Animation * anim_array_levelslipperysurface_2466[1] = {&anim_levelslipperysurface_2466_0};
static Animations anim_levelslipperysurface_2466 = {1, &anim_array_levelslipperysurface_2466[0]};
static bool anim_levelslipperysurface_2466_initialized;
class LevelSlipperySurface_2466 : public Active
{
public:
    LevelSlipperySurface_2466(int x, int y) : Active(x, y, LevelSlipperySurface_2466_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_SlipperySurface", 21);
#endif
        set_visible(false);
        this->animations = &anim_levelslipperysurface_2466;
        if (!anim_levelslipperysurface_2466_initialized) {
            anim_levelslipperysurface_2466_initialized = true;
            images_levelslipperysurface_2466_0_0[0] = get_internal_image(429);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        blend_color = Color(255, 255, 255, 127);
        create_alterables();
    }
};
FrameObject * create_levelslipperysurface_2466(int x, int y)
{
    return new (Active::pool.create()) LevelSlipperySurface_2466(x, y);
}
static Image* images_levelhovercraftlight_2467_0_0[2];
static Direction direction_levelhovercraftlight_2467_0_0 = {0, 10, 10, 0, -1, images_levelhovercraftlight_2467_0_0, 2};
static Image* images_levelhovercraftlight_2467_0_16[2];
static Direction direction_levelhovercraftlight_2467_0_16 = {16, 10, 10, 0, -1, images_levelhovercraftlight_2467_0_16, 2};
static Animation anim_levelhovercraftlight_2467_0 = {&direction_levelhovercraftlight_2467_0_0, &direction_levelhovercraftlight_2467_0_0, &direction_levelhovercraftlight_2467_0_0, &direction_levelhovercraftlight_2467_0_0, &direction_levelhovercraftlight_2467_0_0, &direction_levelhovercraftlight_2467_0_0, &direction_levelhovercraftlight_2467_0_0, &direction_levelhovercraftlight_2467_0_0, NULL, &direction_levelhovercraftlight_2467_0_16, &direction_levelhovercraftlight_2467_0_16, &direction_levelhovercraftlight_2467_0_16, &direction_levelhovercraftlight_2467_0_16, &direction_levelhovercraftlight_2467_0_16, &direction_levelhovercraftlight_2467_0_16, &direction_levelhovercraftlight_2467_0_16, &direction_levelhovercraftlight_2467_0_16, &direction_levelhovercraftlight_2467_0_16, &direction_levelhovercraftlight_2467_0_16, &direction_levelhovercraftlight_2467_0_16, &direction_levelhovercraftlight_2467_0_16, &direction_levelhovercraftlight_2467_0_16, &direction_levelhovercraftlight_2467_0_16, &direction_levelhovercraftlight_2467_0_16, NULL, &direction_levelhovercraftlight_2467_0_0, &direction_levelhovercraftlight_2467_0_0, &direction_levelhovercraftlight_2467_0_0, &direction_levelhovercraftlight_2467_0_0, &direction_levelhovercraftlight_2467_0_0, &direction_levelhovercraftlight_2467_0_0, &direction_levelhovercraftlight_2467_0_0};
static Animation * anim_array_levelhovercraftlight_2467[1] = {&anim_levelhovercraftlight_2467_0};
static Animations anim_levelhovercraftlight_2467 = {1, &anim_array_levelhovercraftlight_2467[0]};
static bool anim_levelhovercraftlight_2467_initialized;
class LevelHovercraftLight_2467 : public Active
{
public:
    LevelHovercraftLight_2467(int x, int y) : Active(x, y, LevelHovercraftLight_2467_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_HovercraftLight", 21);
#endif
        this->animations = &anim_levelhovercraftlight_2467;
        if (!anim_levelhovercraftlight_2467_initialized) {
            anim_levelhovercraftlight_2467_initialized = true;
            images_levelhovercraftlight_2467_0_0[0] = get_internal_image(4721);
            images_levelhovercraftlight_2467_0_0[1] = get_internal_image(4707);
            images_levelhovercraftlight_2467_0_16[0] = get_internal_image(4706);
            images_levelhovercraftlight_2467_0_16[1] = get_internal_image(4741);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_shader(Render::ADDITIVE);
        create_alterables();
    }
};
FrameObject * create_levelhovercraftlight_2467(int x, int y)
{
    return new (Active::pool.create()) LevelHovercraftLight_2467(x, y);
}
static Image* images_hazardspikesdown_2468_0_0[1];
static Direction direction_hazardspikesdown_2468_0_0 = {0, 50, 50, 0, 1, images_hazardspikesdown_2468_0_0, 1};
static Animation anim_hazardspikesdown_2468_0 = {&direction_hazardspikesdown_2468_0_0, &direction_hazardspikesdown_2468_0_0, &direction_hazardspikesdown_2468_0_0, &direction_hazardspikesdown_2468_0_0, &direction_hazardspikesdown_2468_0_0, &direction_hazardspikesdown_2468_0_0, &direction_hazardspikesdown_2468_0_0, &direction_hazardspikesdown_2468_0_0, &direction_hazardspikesdown_2468_0_0, &direction_hazardspikesdown_2468_0_0, &direction_hazardspikesdown_2468_0_0, &direction_hazardspikesdown_2468_0_0, &direction_hazardspikesdown_2468_0_0, &direction_hazardspikesdown_2468_0_0, &direction_hazardspikesdown_2468_0_0, &direction_hazardspikesdown_2468_0_0, NULL, &direction_hazardspikesdown_2468_0_0, &direction_hazardspikesdown_2468_0_0, &direction_hazardspikesdown_2468_0_0, &direction_hazardspikesdown_2468_0_0, &direction_hazardspikesdown_2468_0_0, &direction_hazardspikesdown_2468_0_0, &direction_hazardspikesdown_2468_0_0, &direction_hazardspikesdown_2468_0_0, &direction_hazardspikesdown_2468_0_0, &direction_hazardspikesdown_2468_0_0, &direction_hazardspikesdown_2468_0_0, &direction_hazardspikesdown_2468_0_0, &direction_hazardspikesdown_2468_0_0, &direction_hazardspikesdown_2468_0_0, &direction_hazardspikesdown_2468_0_0};
static Animation * anim_array_hazardspikesdown_2468[1] = {&anim_hazardspikesdown_2468_0};
static Animations anim_hazardspikesdown_2468 = {1, &anim_array_hazardspikesdown_2468[0]};
static bool anim_hazardspikesdown_2468_initialized;
class HazardSpikesDown_2468 : public Active
{
public:
    HazardSpikesDown_2468(int x, int y) : Active(x, y, HazardSpikesDown_2468_type)
    {
        // qualifiers: 14, 16
#ifndef NDEBUG
        name = std::string("Hazard_Spikes_Down", 18);
#endif
        this->animations = &anim_hazardspikesdown_2468;
        if (!anim_hazardspikesdown_2468_initialized) {
            anim_hazardspikesdown_2468_initialized = true;
            images_hazardspikesdown_2468_0_0[0] = get_internal_image(4742);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_hazardspikesdown_2468(int x, int y)
{
    return new (Active::pool.create()) HazardSpikesDown_2468(x, y);
}
static Image* images_hazardspikesleft_2469_0_0[1];
static Direction direction_hazardspikesleft_2469_0_0 = {0, 50, 50, 0, 1, images_hazardspikesleft_2469_0_0, 1};
static Animation anim_hazardspikesleft_2469_0 = {&direction_hazardspikesleft_2469_0_0, &direction_hazardspikesleft_2469_0_0, &direction_hazardspikesleft_2469_0_0, &direction_hazardspikesleft_2469_0_0, &direction_hazardspikesleft_2469_0_0, &direction_hazardspikesleft_2469_0_0, &direction_hazardspikesleft_2469_0_0, &direction_hazardspikesleft_2469_0_0, &direction_hazardspikesleft_2469_0_0, &direction_hazardspikesleft_2469_0_0, &direction_hazardspikesleft_2469_0_0, &direction_hazardspikesleft_2469_0_0, &direction_hazardspikesleft_2469_0_0, &direction_hazardspikesleft_2469_0_0, &direction_hazardspikesleft_2469_0_0, &direction_hazardspikesleft_2469_0_0, NULL, &direction_hazardspikesleft_2469_0_0, &direction_hazardspikesleft_2469_0_0, &direction_hazardspikesleft_2469_0_0, &direction_hazardspikesleft_2469_0_0, &direction_hazardspikesleft_2469_0_0, &direction_hazardspikesleft_2469_0_0, &direction_hazardspikesleft_2469_0_0, &direction_hazardspikesleft_2469_0_0, &direction_hazardspikesleft_2469_0_0, &direction_hazardspikesleft_2469_0_0, &direction_hazardspikesleft_2469_0_0, &direction_hazardspikesleft_2469_0_0, &direction_hazardspikesleft_2469_0_0, &direction_hazardspikesleft_2469_0_0, &direction_hazardspikesleft_2469_0_0};
static Animation * anim_array_hazardspikesleft_2469[1] = {&anim_hazardspikesleft_2469_0};
static Animations anim_hazardspikesleft_2469 = {1, &anim_array_hazardspikesleft_2469[0]};
static bool anim_hazardspikesleft_2469_initialized;
class HazardSpikesLeft_2469 : public Active
{
public:
    HazardSpikesLeft_2469(int x, int y) : Active(x, y, HazardSpikesLeft_2469_type)
    {
        // qualifiers: 14, 16
#ifndef NDEBUG
        name = std::string("Hazard_Spikes_Left", 18);
#endif
        this->animations = &anim_hazardspikesleft_2469;
        if (!anim_hazardspikesleft_2469_initialized) {
            anim_hazardspikesleft_2469_initialized = true;
            images_hazardspikesleft_2469_0_0[0] = get_internal_image(4693);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_hazardspikesleft_2469(int x, int y)
{
    return new (Active::pool.create()) HazardSpikesLeft_2469(x, y);
}
static Image* images_hazardspikesright_2470_0_0[1];
static Direction direction_hazardspikesright_2470_0_0 = {0, 50, 50, 0, 1, images_hazardspikesright_2470_0_0, 1};
static Animation anim_hazardspikesright_2470_0 = {&direction_hazardspikesright_2470_0_0, &direction_hazardspikesright_2470_0_0, &direction_hazardspikesright_2470_0_0, &direction_hazardspikesright_2470_0_0, &direction_hazardspikesright_2470_0_0, &direction_hazardspikesright_2470_0_0, &direction_hazardspikesright_2470_0_0, &direction_hazardspikesright_2470_0_0, &direction_hazardspikesright_2470_0_0, &direction_hazardspikesright_2470_0_0, &direction_hazardspikesright_2470_0_0, &direction_hazardspikesright_2470_0_0, &direction_hazardspikesright_2470_0_0, &direction_hazardspikesright_2470_0_0, &direction_hazardspikesright_2470_0_0, &direction_hazardspikesright_2470_0_0, NULL, &direction_hazardspikesright_2470_0_0, &direction_hazardspikesright_2470_0_0, &direction_hazardspikesright_2470_0_0, &direction_hazardspikesright_2470_0_0, &direction_hazardspikesright_2470_0_0, &direction_hazardspikesright_2470_0_0, &direction_hazardspikesright_2470_0_0, &direction_hazardspikesright_2470_0_0, &direction_hazardspikesright_2470_0_0, &direction_hazardspikesright_2470_0_0, &direction_hazardspikesright_2470_0_0, &direction_hazardspikesright_2470_0_0, &direction_hazardspikesright_2470_0_0, &direction_hazardspikesright_2470_0_0, &direction_hazardspikesright_2470_0_0};
static Animation * anim_array_hazardspikesright_2470[1] = {&anim_hazardspikesright_2470_0};
static Animations anim_hazardspikesright_2470 = {1, &anim_array_hazardspikesright_2470[0]};
static bool anim_hazardspikesright_2470_initialized;
class HazardSpikesRight_2470 : public Active
{
public:
    HazardSpikesRight_2470(int x, int y) : Active(x, y, HazardSpikesRight_2470_type)
    {
        // qualifiers: 14, 16
#ifndef NDEBUG
        name = std::string("Hazard_Spikes_Right", 19);
#endif
        this->animations = &anim_hazardspikesright_2470;
        if (!anim_hazardspikesright_2470_initialized) {
            anim_hazardspikesright_2470_initialized = true;
            images_hazardspikesright_2470_0_0[0] = get_internal_image(4692);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_hazardspikesright_2470(int x, int y)
{
    return new (Active::pool.create()) HazardSpikesRight_2470(x, y);
}
class JCOceanBottom_2471 : public QuickBackdrop
{
public:
    JCOceanBottom_2471(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_OceanBottom", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 15000;
        height = 727;
        color = Color(0, 4, 8, 255);
        gradient_type = NONE_GRADIENT;
        outline = 0;
    }
};
FrameObject * create_jcoceanbottom_2471(int x, int y)
{
    return new (QuickBackdrop::pool.create()) JCOceanBottom_2471(x, y);
}
static Image* images_levelicebarrier_2472_0_0[1];
static Direction direction_levelicebarrier_2472_0_0 = {0, 50, 50, 0, 1, images_levelicebarrier_2472_0_0, 1};
static Animation anim_levelicebarrier_2472_0 = {&direction_levelicebarrier_2472_0_0, &direction_levelicebarrier_2472_0_0, &direction_levelicebarrier_2472_0_0, &direction_levelicebarrier_2472_0_0, &direction_levelicebarrier_2472_0_0, &direction_levelicebarrier_2472_0_0, &direction_levelicebarrier_2472_0_0, &direction_levelicebarrier_2472_0_0, &direction_levelicebarrier_2472_0_0, &direction_levelicebarrier_2472_0_0, &direction_levelicebarrier_2472_0_0, &direction_levelicebarrier_2472_0_0, &direction_levelicebarrier_2472_0_0, &direction_levelicebarrier_2472_0_0, &direction_levelicebarrier_2472_0_0, &direction_levelicebarrier_2472_0_0, NULL, &direction_levelicebarrier_2472_0_0, &direction_levelicebarrier_2472_0_0, &direction_levelicebarrier_2472_0_0, &direction_levelicebarrier_2472_0_0, &direction_levelicebarrier_2472_0_0, &direction_levelicebarrier_2472_0_0, &direction_levelicebarrier_2472_0_0, &direction_levelicebarrier_2472_0_0, &direction_levelicebarrier_2472_0_0, &direction_levelicebarrier_2472_0_0, &direction_levelicebarrier_2472_0_0, &direction_levelicebarrier_2472_0_0, &direction_levelicebarrier_2472_0_0, &direction_levelicebarrier_2472_0_0, &direction_levelicebarrier_2472_0_0};
static Animation * anim_array_levelicebarrier_2472[1] = {&anim_levelicebarrier_2472_0};
static Animations anim_levelicebarrier_2472 = {1, &anim_array_levelicebarrier_2472[0]};
static bool anim_levelicebarrier_2472_initialized;
class LevelIceBarrier_2472 : public Active
{
public:
    LevelIceBarrier_2472(int x, int y) : Active(x, y, LevelIceBarrier_2472_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Level_IceBarrier", 16);
#endif
        this->animations = &anim_levelicebarrier_2472;
        if (!anim_levelicebarrier_2472_initialized) {
            anim_levelicebarrier_2472_initialized = true;
            images_levelicebarrier_2472_0_0[0] = get_internal_image(12302);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_levelicebarrier_2472(int x, int y)
{
    return new (Active::pool.create()) LevelIceBarrier_2472(x, y);
}
static Image* images_bossicering_2473_0_0[8];
static Direction direction_bossicering_2473_0_0 = {0, 100, 100, 0, -1, images_bossicering_2473_0_0, 8};
static Animation anim_bossicering_2473_0 = {&direction_bossicering_2473_0_0, &direction_bossicering_2473_0_0, &direction_bossicering_2473_0_0, &direction_bossicering_2473_0_0, &direction_bossicering_2473_0_0, &direction_bossicering_2473_0_0, &direction_bossicering_2473_0_0, &direction_bossicering_2473_0_0, &direction_bossicering_2473_0_0, &direction_bossicering_2473_0_0, &direction_bossicering_2473_0_0, &direction_bossicering_2473_0_0, &direction_bossicering_2473_0_0, &direction_bossicering_2473_0_0, &direction_bossicering_2473_0_0, &direction_bossicering_2473_0_0, NULL, &direction_bossicering_2473_0_0, &direction_bossicering_2473_0_0, &direction_bossicering_2473_0_0, &direction_bossicering_2473_0_0, &direction_bossicering_2473_0_0, &direction_bossicering_2473_0_0, &direction_bossicering_2473_0_0, &direction_bossicering_2473_0_0, &direction_bossicering_2473_0_0, &direction_bossicering_2473_0_0, &direction_bossicering_2473_0_0, &direction_bossicering_2473_0_0, &direction_bossicering_2473_0_0, &direction_bossicering_2473_0_0, &direction_bossicering_2473_0_0};
static Animation * anim_array_bossicering_2473[1] = {&anim_bossicering_2473_0};
static Animations anim_bossicering_2473 = {1, &anim_array_bossicering_2473[0]};
static bool anim_bossicering_2473_initialized;
class BossIceRing_2473 : public Active
{
public:
    BossIceRing_2473(int x, int y) : Active(x, y, BossIceRing_2473_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_IceRing", 12);
#endif
        this->animations = &anim_bossicering_2473;
        if (!anim_bossicering_2473_initialized) {
            anim_bossicering_2473_initialized = true;
            images_bossicering_2473_0_0[0] = get_internal_image(13966);
            images_bossicering_2473_0_0[1] = get_internal_image(13970);
            images_bossicering_2473_0_0[2] = get_internal_image(13971);
            images_bossicering_2473_0_0[3] = get_internal_image(13967);
            images_bossicering_2473_0_0[4] = get_internal_image(13972);
            images_bossicering_2473_0_0[5] = get_internal_image(13679);
            images_bossicering_2473_0_0[6] = get_internal_image(13052);
            images_bossicering_2473_0_0[7] = get_internal_image(13968);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        set_direction(0);
        movement = new BallMovement(this);
        movement->index = 0;
        movement->flags |= Movement::MOVE_AT_START;
        ((BallMovement*)movement)->set_max_speed(40);
        ((BallMovement*)movement)->set_deceleration(0);
        ((BallMovement*)movement)->randomizer = 0;
        ((BallMovement*)movement)->init();
        create_alterables();
    }
};
FrameObject * create_bossicering_2473(int x, int y)
{
    return new (Active::pool.create()) BossIceRing_2473(x, y);
}
class JCVineWall2_2474 : public Backdrop
{
public:
    JCVineWall2_2474(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_VineWall 2", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_VINEWALL_2
        manager.frame->back_instances[BACK_ID_JC_VINEWALL_2].push_back(this);
#endif
        image = get_internal_image(16171);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_jcvinewall2_2474(int x, int y)
{
    return new (Backdrop::pool.create()) JCVineWall2_2474(x, y);
}
class JCVineWall_2475 : public Backdrop
{
public:
    JCVineWall_2475(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_VineWall", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_VINEWALL
        manager.frame->back_instances[BACK_ID_JC_VINEWALL].push_back(this);
#endif
        image = get_internal_image(16170);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_jcvinewall_2475(int x, int y)
{
    return new (Backdrop::pool.create()) JCVineWall_2475(x, y);
}
static Image* images_gimmickflyingleafplatform_2476_0_0[8];
static Direction direction_gimmickflyingleafplatform_2476_0_0 = {0, 25, 25, 0, -1, images_gimmickflyingleafplatform_2476_0_0, 8};
static Animation anim_gimmickflyingleafplatform_2476_0 = {&direction_gimmickflyingleafplatform_2476_0_0, &direction_gimmickflyingleafplatform_2476_0_0, &direction_gimmickflyingleafplatform_2476_0_0, &direction_gimmickflyingleafplatform_2476_0_0, &direction_gimmickflyingleafplatform_2476_0_0, &direction_gimmickflyingleafplatform_2476_0_0, &direction_gimmickflyingleafplatform_2476_0_0, &direction_gimmickflyingleafplatform_2476_0_0, &direction_gimmickflyingleafplatform_2476_0_0, &direction_gimmickflyingleafplatform_2476_0_0, &direction_gimmickflyingleafplatform_2476_0_0, &direction_gimmickflyingleafplatform_2476_0_0, &direction_gimmickflyingleafplatform_2476_0_0, &direction_gimmickflyingleafplatform_2476_0_0, &direction_gimmickflyingleafplatform_2476_0_0, &direction_gimmickflyingleafplatform_2476_0_0, NULL, &direction_gimmickflyingleafplatform_2476_0_0, &direction_gimmickflyingleafplatform_2476_0_0, &direction_gimmickflyingleafplatform_2476_0_0, &direction_gimmickflyingleafplatform_2476_0_0, &direction_gimmickflyingleafplatform_2476_0_0, &direction_gimmickflyingleafplatform_2476_0_0, &direction_gimmickflyingleafplatform_2476_0_0, &direction_gimmickflyingleafplatform_2476_0_0, &direction_gimmickflyingleafplatform_2476_0_0, &direction_gimmickflyingleafplatform_2476_0_0, &direction_gimmickflyingleafplatform_2476_0_0, &direction_gimmickflyingleafplatform_2476_0_0, &direction_gimmickflyingleafplatform_2476_0_0, &direction_gimmickflyingleafplatform_2476_0_0, &direction_gimmickflyingleafplatform_2476_0_0};
static Animation * anim_array_gimmickflyingleafplatform_2476[1] = {&anim_gimmickflyingleafplatform_2476_0};
static Animations anim_gimmickflyingleafplatform_2476 = {1, &anim_array_gimmickflyingleafplatform_2476[0]};
static bool anim_gimmickflyingleafplatform_2476_initialized;
class GimmickFlyingLeafPlatform_2476 : public Active
{
public:
    GimmickFlyingLeafPlatform_2476(int x, int y) : Active(x, y, GimmickFlyingLeafPlatform_2476_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_FlyingLeafPlatform", 26);
#endif
        this->animations = &anim_gimmickflyingleafplatform_2476;
        if (!anim_gimmickflyingleafplatform_2476_initialized) {
            anim_gimmickflyingleafplatform_2476_initialized = true;
            images_gimmickflyingleafplatform_2476_0_0[0] = get_internal_image(16172);
            images_gimmickflyingleafplatform_2476_0_0[1] = get_internal_image(16174);
            images_gimmickflyingleafplatform_2476_0_0[2] = get_internal_image(16173);
            images_gimmickflyingleafplatform_2476_0_0[3] = get_internal_image(16176);
            images_gimmickflyingleafplatform_2476_0_0[4] = get_internal_image(16177);
            images_gimmickflyingleafplatform_2476_0_0[5] = get_internal_image(16178);
            images_gimmickflyingleafplatform_2476_0_0[6] = get_internal_image(16175);
            images_gimmickflyingleafplatform_2476_0_0[7] = get_internal_image(16180);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickflyingleafplatform_2476(int x, int y)
{
    return new (Active::pool.create()) GimmickFlyingLeafPlatform_2476(x, y);
}
static Image* images_leveljccollapsingplatform_2477_0_0[1];
static Direction direction_leveljccollapsingplatform_2477_0_0 = {0, 50, 50, 0, 1, images_leveljccollapsingplatform_2477_0_0, 1};
static Animation anim_leveljccollapsingplatform_2477_0 = {&direction_leveljccollapsingplatform_2477_0_0, &direction_leveljccollapsingplatform_2477_0_0, &direction_leveljccollapsingplatform_2477_0_0, &direction_leveljccollapsingplatform_2477_0_0, &direction_leveljccollapsingplatform_2477_0_0, &direction_leveljccollapsingplatform_2477_0_0, &direction_leveljccollapsingplatform_2477_0_0, &direction_leveljccollapsingplatform_2477_0_0, &direction_leveljccollapsingplatform_2477_0_0, &direction_leveljccollapsingplatform_2477_0_0, &direction_leveljccollapsingplatform_2477_0_0, &direction_leveljccollapsingplatform_2477_0_0, &direction_leveljccollapsingplatform_2477_0_0, &direction_leveljccollapsingplatform_2477_0_0, &direction_leveljccollapsingplatform_2477_0_0, &direction_leveljccollapsingplatform_2477_0_0, NULL, &direction_leveljccollapsingplatform_2477_0_0, &direction_leveljccollapsingplatform_2477_0_0, &direction_leveljccollapsingplatform_2477_0_0, &direction_leveljccollapsingplatform_2477_0_0, &direction_leveljccollapsingplatform_2477_0_0, &direction_leveljccollapsingplatform_2477_0_0, &direction_leveljccollapsingplatform_2477_0_0, &direction_leveljccollapsingplatform_2477_0_0, &direction_leveljccollapsingplatform_2477_0_0, &direction_leveljccollapsingplatform_2477_0_0, &direction_leveljccollapsingplatform_2477_0_0, &direction_leveljccollapsingplatform_2477_0_0, &direction_leveljccollapsingplatform_2477_0_0, &direction_leveljccollapsingplatform_2477_0_0, &direction_leveljccollapsingplatform_2477_0_0};
static Animation * anim_array_leveljccollapsingplatform_2477[1] = {&anim_leveljccollapsingplatform_2477_0};
static Animations anim_leveljccollapsingplatform_2477 = {1, &anim_array_leveljccollapsingplatform_2477[0]};
static bool anim_leveljccollapsingplatform_2477_initialized;
class LevelJCCollapsingPlatform_2477 : public Active
{
public:
    LevelJCCollapsingPlatform_2477(int x, int y) : Active(x, y, LevelJCCollapsingPlatform_2477_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Level_JCCollapsingPlatform", 26);
#endif
        this->animations = &anim_leveljccollapsingplatform_2477;
        if (!anim_leveljccollapsingplatform_2477_initialized) {
            anim_leveljccollapsingplatform_2477_initialized = true;
            images_leveljccollapsingplatform_2477_0_0[0] = get_internal_image(11638);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_leveljccollapsingplatform_2477(int x, int y)
{
    return new (Active::pool.create()) LevelJCCollapsingPlatform_2477(x, y);
}
static Image* images_gimmickflyingleafplatformmask_2478_0_0[1];
static Direction direction_gimmickflyingleafplatformmask_2478_0_0 = {0, 100, 100, 0, 1, images_gimmickflyingleafplatformmask_2478_0_0, 1};
static Animation anim_gimmickflyingleafplatformmask_2478_0 = {&direction_gimmickflyingleafplatformmask_2478_0_0, &direction_gimmickflyingleafplatformmask_2478_0_0, &direction_gimmickflyingleafplatformmask_2478_0_0, &direction_gimmickflyingleafplatformmask_2478_0_0, &direction_gimmickflyingleafplatformmask_2478_0_0, &direction_gimmickflyingleafplatformmask_2478_0_0, &direction_gimmickflyingleafplatformmask_2478_0_0, &direction_gimmickflyingleafplatformmask_2478_0_0, &direction_gimmickflyingleafplatformmask_2478_0_0, &direction_gimmickflyingleafplatformmask_2478_0_0, &direction_gimmickflyingleafplatformmask_2478_0_0, &direction_gimmickflyingleafplatformmask_2478_0_0, &direction_gimmickflyingleafplatformmask_2478_0_0, &direction_gimmickflyingleafplatformmask_2478_0_0, &direction_gimmickflyingleafplatformmask_2478_0_0, &direction_gimmickflyingleafplatformmask_2478_0_0, NULL, &direction_gimmickflyingleafplatformmask_2478_0_0, &direction_gimmickflyingleafplatformmask_2478_0_0, &direction_gimmickflyingleafplatformmask_2478_0_0, &direction_gimmickflyingleafplatformmask_2478_0_0, &direction_gimmickflyingleafplatformmask_2478_0_0, &direction_gimmickflyingleafplatformmask_2478_0_0, &direction_gimmickflyingleafplatformmask_2478_0_0, &direction_gimmickflyingleafplatformmask_2478_0_0, &direction_gimmickflyingleafplatformmask_2478_0_0, &direction_gimmickflyingleafplatformmask_2478_0_0, &direction_gimmickflyingleafplatformmask_2478_0_0, &direction_gimmickflyingleafplatformmask_2478_0_0, &direction_gimmickflyingleafplatformmask_2478_0_0, &direction_gimmickflyingleafplatformmask_2478_0_0, &direction_gimmickflyingleafplatformmask_2478_0_0};
static Animation * anim_array_gimmickflyingleafplatformmask_2478[1] = {&anim_gimmickflyingleafplatformmask_2478_0};
static Animations anim_gimmickflyingleafplatformmask_2478 = {1, &anim_array_gimmickflyingleafplatformmask_2478[0]};
static bool anim_gimmickflyingleafplatformmask_2478_initialized;
class GimmickFlyingLeafPlatformMask_2478 : public Active
{
public:
    GimmickFlyingLeafPlatformMask_2478(int x, int y) : Active(x, y, GimmickFlyingLeafPlatformMask_2478_type)
    {
        // qualifiers: 15, 16, 20
#ifndef NDEBUG
        name = std::string("Gimmick_FlyingLeafPlatformMask", 30);
#endif
        set_visible(false);
        this->animations = &anim_gimmickflyingleafplatformmask_2478;
        if (!anim_gimmickflyingleafplatformmask_2478_initialized) {
            anim_gimmickflyingleafplatformmask_2478_initialized = true;
            images_gimmickflyingleafplatformmask_2478_0_0[0] = get_internal_image(758);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_gimmickflyingleafplatformmask_2478(int x, int y)
{
    return new (Active::pool.create()) GimmickFlyingLeafPlatformMask_2478(x, y);
}
static Image* images_levelicebarrierpiece_2479_0_0[1];
static Direction direction_levelicebarrierpiece_2479_0_0 = {0, 50, 50, 0, 1, images_levelicebarrierpiece_2479_0_0, 1};
static Animation anim_levelicebarrierpiece_2479_0 = {&direction_levelicebarrierpiece_2479_0_0, &direction_levelicebarrierpiece_2479_0_0, &direction_levelicebarrierpiece_2479_0_0, &direction_levelicebarrierpiece_2479_0_0, &direction_levelicebarrierpiece_2479_0_0, &direction_levelicebarrierpiece_2479_0_0, &direction_levelicebarrierpiece_2479_0_0, &direction_levelicebarrierpiece_2479_0_0, &direction_levelicebarrierpiece_2479_0_0, &direction_levelicebarrierpiece_2479_0_0, &direction_levelicebarrierpiece_2479_0_0, &direction_levelicebarrierpiece_2479_0_0, &direction_levelicebarrierpiece_2479_0_0, &direction_levelicebarrierpiece_2479_0_0, &direction_levelicebarrierpiece_2479_0_0, &direction_levelicebarrierpiece_2479_0_0, NULL, &direction_levelicebarrierpiece_2479_0_0, &direction_levelicebarrierpiece_2479_0_0, &direction_levelicebarrierpiece_2479_0_0, &direction_levelicebarrierpiece_2479_0_0, &direction_levelicebarrierpiece_2479_0_0, &direction_levelicebarrierpiece_2479_0_0, &direction_levelicebarrierpiece_2479_0_0, &direction_levelicebarrierpiece_2479_0_0, &direction_levelicebarrierpiece_2479_0_0, &direction_levelicebarrierpiece_2479_0_0, &direction_levelicebarrierpiece_2479_0_0, &direction_levelicebarrierpiece_2479_0_0, &direction_levelicebarrierpiece_2479_0_0, &direction_levelicebarrierpiece_2479_0_0, &direction_levelicebarrierpiece_2479_0_0};
static Animation * anim_array_levelicebarrierpiece_2479[1] = {&anim_levelicebarrierpiece_2479_0};
static Animations anim_levelicebarrierpiece_2479 = {1, &anim_array_levelicebarrierpiece_2479[0]};
static bool anim_levelicebarrierpiece_2479_initialized;
class LevelIceBarrierPiece_2479 : public Active
{
public:
    LevelIceBarrierPiece_2479(int x, int y) : Active(x, y, LevelIceBarrierPiece_2479_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_IceBarrierPiece", 21);
#endif
        this->animations = &anim_levelicebarrierpiece_2479;
        if (!anim_levelicebarrierpiece_2479_initialized) {
            anim_levelicebarrierpiece_2479_initialized = true;
            images_levelicebarrierpiece_2479_0_0[0] = get_internal_image(732);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_levelicebarrierpiece_2479(int x, int y)
{
    return new (Active::pool.create()) LevelIceBarrierPiece_2479(x, y);
}
static Image* images_npcneera_2480_0_0[16];
static Direction direction_npcneera_2480_0_0 = {0, 10, 10, 0, -1, images_npcneera_2480_0_0, 16};
static Image* images_npcneera_2480_0_1[10];
static Direction direction_npcneera_2480_0_1 = {1, 20, 20, 0, -1, images_npcneera_2480_0_1, 10};
static Image* images_npcneera_2480_0_16[16];
static Direction direction_npcneera_2480_0_16 = {16, 10, 10, 0, -1, images_npcneera_2480_0_16, 16};
static Image* images_npcneera_2480_0_17[10];
static Direction direction_npcneera_2480_0_17 = {17, 20, 20, 0, -1, images_npcneera_2480_0_17, 10};
static Animation anim_npcneera_2480_0 = {&direction_npcneera_2480_0_0, &direction_npcneera_2480_0_1, &direction_npcneera_2480_0_1, &direction_npcneera_2480_0_1, &direction_npcneera_2480_0_1, &direction_npcneera_2480_0_1, &direction_npcneera_2480_0_1, &direction_npcneera_2480_0_1, &direction_npcneera_2480_0_1, &direction_npcneera_2480_0_16, &direction_npcneera_2480_0_16, &direction_npcneera_2480_0_16, &direction_npcneera_2480_0_16, &direction_npcneera_2480_0_16, &direction_npcneera_2480_0_16, &direction_npcneera_2480_0_16, &direction_npcneera_2480_0_16, &direction_npcneera_2480_0_17, &direction_npcneera_2480_0_17, &direction_npcneera_2480_0_17, &direction_npcneera_2480_0_17, &direction_npcneera_2480_0_17, &direction_npcneera_2480_0_17, &direction_npcneera_2480_0_17, &direction_npcneera_2480_0_17, &direction_npcneera_2480_0_0, &direction_npcneera_2480_0_0, &direction_npcneera_2480_0_0, &direction_npcneera_2480_0_0, &direction_npcneera_2480_0_0, &direction_npcneera_2480_0_0, &direction_npcneera_2480_0_0};
static Image* images_npcneera_2480_1_1[8];
static Direction direction_npcneera_2480_1_1 = {1, 20, 20, 0, -1, images_npcneera_2480_1_1, 8};
static Image* images_npcneera_2480_1_17[8];
static Direction direction_npcneera_2480_1_17 = {17, 20, 20, 0, -1, images_npcneera_2480_1_17, 8};
static Animation anim_npcneera_2480_1 = {&direction_npcneera_2480_1_1, &direction_npcneera_2480_1_1, &direction_npcneera_2480_1_1, &direction_npcneera_2480_1_1, &direction_npcneera_2480_1_1, &direction_npcneera_2480_1_1, &direction_npcneera_2480_1_1, &direction_npcneera_2480_1_1, &direction_npcneera_2480_1_1, NULL, &direction_npcneera_2480_1_17, &direction_npcneera_2480_1_17, &direction_npcneera_2480_1_17, &direction_npcneera_2480_1_17, &direction_npcneera_2480_1_17, &direction_npcneera_2480_1_17, &direction_npcneera_2480_1_17, &direction_npcneera_2480_1_17, &direction_npcneera_2480_1_17, &direction_npcneera_2480_1_17, &direction_npcneera_2480_1_17, &direction_npcneera_2480_1_17, &direction_npcneera_2480_1_17, &direction_npcneera_2480_1_17, &direction_npcneera_2480_1_17, NULL, &direction_npcneera_2480_1_1, &direction_npcneera_2480_1_1, &direction_npcneera_2480_1_1, &direction_npcneera_2480_1_1, &direction_npcneera_2480_1_1, &direction_npcneera_2480_1_1};
static Image* images_npcneera_2480_5_0[21];
static Direction direction_npcneera_2480_5_0 = {0, 0, 0, 0, -1, images_npcneera_2480_5_0, 21};
static Image* images_npcneera_2480_5_16[21];
static Direction direction_npcneera_2480_5_16 = {16, 0, 0, 0, -1, images_npcneera_2480_5_16, 21};
static Animation anim_npcneera_2480_5 = {&direction_npcneera_2480_5_0, &direction_npcneera_2480_5_0, &direction_npcneera_2480_5_0, &direction_npcneera_2480_5_0, &direction_npcneera_2480_5_0, &direction_npcneera_2480_5_0, &direction_npcneera_2480_5_0, &direction_npcneera_2480_5_0, NULL, &direction_npcneera_2480_5_16, &direction_npcneera_2480_5_16, &direction_npcneera_2480_5_16, &direction_npcneera_2480_5_16, &direction_npcneera_2480_5_16, &direction_npcneera_2480_5_16, &direction_npcneera_2480_5_16, &direction_npcneera_2480_5_16, &direction_npcneera_2480_5_16, &direction_npcneera_2480_5_16, &direction_npcneera_2480_5_16, &direction_npcneera_2480_5_16, &direction_npcneera_2480_5_16, &direction_npcneera_2480_5_16, &direction_npcneera_2480_5_16, NULL, &direction_npcneera_2480_5_0, &direction_npcneera_2480_5_0, &direction_npcneera_2480_5_0, &direction_npcneera_2480_5_0, &direction_npcneera_2480_5_0, &direction_npcneera_2480_5_0, &direction_npcneera_2480_5_0};
static Image* images_npcneera_2480_7_0[4];
static Direction direction_npcneera_2480_7_0 = {0, 12, 12, 3, -1, images_npcneera_2480_7_0, 4};
static Image* images_npcneera_2480_7_1[4];
static Direction direction_npcneera_2480_7_1 = {1, 12, 12, 3, -1, images_npcneera_2480_7_1, 4};
static Image* images_npcneera_2480_7_16[4];
static Direction direction_npcneera_2480_7_16 = {16, 12, 12, 3, -1, images_npcneera_2480_7_16, 4};
static Image* images_npcneera_2480_7_17[4];
static Direction direction_npcneera_2480_7_17 = {17, 12, 12, 3, -1, images_npcneera_2480_7_17, 4};
static Animation anim_npcneera_2480_7 = {&direction_npcneera_2480_7_0, &direction_npcneera_2480_7_1, &direction_npcneera_2480_7_1, &direction_npcneera_2480_7_1, &direction_npcneera_2480_7_1, &direction_npcneera_2480_7_1, &direction_npcneera_2480_7_1, &direction_npcneera_2480_7_1, &direction_npcneera_2480_7_1, &direction_npcneera_2480_7_16, &direction_npcneera_2480_7_16, &direction_npcneera_2480_7_16, &direction_npcneera_2480_7_16, &direction_npcneera_2480_7_16, &direction_npcneera_2480_7_16, &direction_npcneera_2480_7_16, &direction_npcneera_2480_7_16, &direction_npcneera_2480_7_17, &direction_npcneera_2480_7_17, &direction_npcneera_2480_7_17, &direction_npcneera_2480_7_17, &direction_npcneera_2480_7_17, &direction_npcneera_2480_7_17, &direction_npcneera_2480_7_17, &direction_npcneera_2480_7_17, &direction_npcneera_2480_7_0, &direction_npcneera_2480_7_0, &direction_npcneera_2480_7_0, &direction_npcneera_2480_7_0, &direction_npcneera_2480_7_0, &direction_npcneera_2480_7_0, &direction_npcneera_2480_7_0};
static Image* images_npcneera_2480_8_1[8];
static Direction direction_npcneera_2480_8_1 = {1, 50, 50, 7, -1, images_npcneera_2480_8_1, 8};
static Image* images_npcneera_2480_8_17[8];
static Direction direction_npcneera_2480_8_17 = {17, 50, 50, 7, -1, images_npcneera_2480_8_17, 8};
static Animation anim_npcneera_2480_8 = {&direction_npcneera_2480_8_1, &direction_npcneera_2480_8_1, &direction_npcneera_2480_8_1, &direction_npcneera_2480_8_1, &direction_npcneera_2480_8_1, &direction_npcneera_2480_8_1, &direction_npcneera_2480_8_1, &direction_npcneera_2480_8_1, &direction_npcneera_2480_8_1, NULL, &direction_npcneera_2480_8_17, &direction_npcneera_2480_8_17, &direction_npcneera_2480_8_17, &direction_npcneera_2480_8_17, &direction_npcneera_2480_8_17, &direction_npcneera_2480_8_17, &direction_npcneera_2480_8_17, &direction_npcneera_2480_8_17, &direction_npcneera_2480_8_17, &direction_npcneera_2480_8_17, &direction_npcneera_2480_8_17, &direction_npcneera_2480_8_17, &direction_npcneera_2480_8_17, &direction_npcneera_2480_8_17, &direction_npcneera_2480_8_17, NULL, &direction_npcneera_2480_8_1, &direction_npcneera_2480_8_1, &direction_npcneera_2480_8_1, &direction_npcneera_2480_8_1, &direction_npcneera_2480_8_1, &direction_npcneera_2480_8_1};
static Image* images_npcneera_2480_10_0[1];
static Direction direction_npcneera_2480_10_0 = {0, 25, 25, 0, -1, images_npcneera_2480_10_0, 1};
static Image* images_npcneera_2480_10_1[1];
static Direction direction_npcneera_2480_10_1 = {1, 50, 50, 0, -1, images_npcneera_2480_10_1, 1};
static Image* images_npcneera_2480_10_16[1];
static Direction direction_npcneera_2480_10_16 = {16, 25, 25, 0, -1, images_npcneera_2480_10_16, 1};
static Image* images_npcneera_2480_10_17[1];
static Direction direction_npcneera_2480_10_17 = {17, 50, 50, 0, -1, images_npcneera_2480_10_17, 1};
static Animation anim_npcneera_2480_10 = {&direction_npcneera_2480_10_0, &direction_npcneera_2480_10_1, &direction_npcneera_2480_10_1, &direction_npcneera_2480_10_1, &direction_npcneera_2480_10_1, &direction_npcneera_2480_10_1, &direction_npcneera_2480_10_1, &direction_npcneera_2480_10_1, &direction_npcneera_2480_10_1, &direction_npcneera_2480_10_16, &direction_npcneera_2480_10_16, &direction_npcneera_2480_10_16, &direction_npcneera_2480_10_16, &direction_npcneera_2480_10_16, &direction_npcneera_2480_10_16, &direction_npcneera_2480_10_16, &direction_npcneera_2480_10_16, &direction_npcneera_2480_10_17, &direction_npcneera_2480_10_17, &direction_npcneera_2480_10_17, &direction_npcneera_2480_10_17, &direction_npcneera_2480_10_17, &direction_npcneera_2480_10_17, &direction_npcneera_2480_10_17, &direction_npcneera_2480_10_17, &direction_npcneera_2480_10_0, &direction_npcneera_2480_10_0, &direction_npcneera_2480_10_0, &direction_npcneera_2480_10_0, &direction_npcneera_2480_10_0, &direction_npcneera_2480_10_0, &direction_npcneera_2480_10_0};
static Image* images_npcneera_2480_12_0[7];
static Direction direction_npcneera_2480_12_0 = {0, 20, 20, 0, 1, images_npcneera_2480_12_0, 7};
static Image* images_npcneera_2480_12_16[7];
static Direction direction_npcneera_2480_12_16 = {16, 20, 20, 0, 1, images_npcneera_2480_12_16, 7};
static Animation anim_npcneera_2480_12 = {&direction_npcneera_2480_12_0, &direction_npcneera_2480_12_0, &direction_npcneera_2480_12_0, &direction_npcneera_2480_12_0, &direction_npcneera_2480_12_0, &direction_npcneera_2480_12_0, &direction_npcneera_2480_12_0, &direction_npcneera_2480_12_0, NULL, &direction_npcneera_2480_12_16, &direction_npcneera_2480_12_16, &direction_npcneera_2480_12_16, &direction_npcneera_2480_12_16, &direction_npcneera_2480_12_16, &direction_npcneera_2480_12_16, &direction_npcneera_2480_12_16, &direction_npcneera_2480_12_16, &direction_npcneera_2480_12_16, &direction_npcneera_2480_12_16, &direction_npcneera_2480_12_16, &direction_npcneera_2480_12_16, &direction_npcneera_2480_12_16, &direction_npcneera_2480_12_16, &direction_npcneera_2480_12_16, NULL, &direction_npcneera_2480_12_0, &direction_npcneera_2480_12_0, &direction_npcneera_2480_12_0, &direction_npcneera_2480_12_0, &direction_npcneera_2480_12_0, &direction_npcneera_2480_12_0, &direction_npcneera_2480_12_0};
static Image* images_npcneera_2480_13_0[5];
static Direction direction_npcneera_2480_13_0 = {0, 25, 25, 4, 5, images_npcneera_2480_13_0, 5};
static Image* images_npcneera_2480_13_8[3];
static Direction direction_npcneera_2480_13_8 = {8, 50, 50, 0, 1, images_npcneera_2480_13_8, 3};
static Image* images_npcneera_2480_13_16[5];
static Direction direction_npcneera_2480_13_16 = {16, 25, 25, 4, 5, images_npcneera_2480_13_16, 5};
static Animation anim_npcneera_2480_13 = {&direction_npcneera_2480_13_0, &direction_npcneera_2480_13_0, &direction_npcneera_2480_13_0, &direction_npcneera_2480_13_0, NULL, &direction_npcneera_2480_13_8, &direction_npcneera_2480_13_8, &direction_npcneera_2480_13_8, &direction_npcneera_2480_13_8, &direction_npcneera_2480_13_8, &direction_npcneera_2480_13_8, &direction_npcneera_2480_13_8, NULL, &direction_npcneera_2480_13_16, &direction_npcneera_2480_13_16, &direction_npcneera_2480_13_16, &direction_npcneera_2480_13_16, &direction_npcneera_2480_13_16, &direction_npcneera_2480_13_16, &direction_npcneera_2480_13_16, &direction_npcneera_2480_13_16, &direction_npcneera_2480_13_16, &direction_npcneera_2480_13_16, &direction_npcneera_2480_13_16, NULL, &direction_npcneera_2480_13_0, &direction_npcneera_2480_13_0, &direction_npcneera_2480_13_0, &direction_npcneera_2480_13_0, &direction_npcneera_2480_13_0, &direction_npcneera_2480_13_0, &direction_npcneera_2480_13_0};
static Image* images_npcneera_2480_14_0[8];
static Direction direction_npcneera_2480_14_0 = {0, 20, 20, 0, 1, images_npcneera_2480_14_0, 8};
static Image* images_npcneera_2480_14_16[8];
static Direction direction_npcneera_2480_14_16 = {16, 20, 20, 0, 1, images_npcneera_2480_14_16, 8};
static Animation anim_npcneera_2480_14 = {&direction_npcneera_2480_14_0, &direction_npcneera_2480_14_0, &direction_npcneera_2480_14_0, &direction_npcneera_2480_14_0, &direction_npcneera_2480_14_0, &direction_npcneera_2480_14_0, &direction_npcneera_2480_14_0, &direction_npcneera_2480_14_0, NULL, &direction_npcneera_2480_14_16, &direction_npcneera_2480_14_16, &direction_npcneera_2480_14_16, &direction_npcneera_2480_14_16, &direction_npcneera_2480_14_16, &direction_npcneera_2480_14_16, &direction_npcneera_2480_14_16, &direction_npcneera_2480_14_16, &direction_npcneera_2480_14_16, &direction_npcneera_2480_14_16, &direction_npcneera_2480_14_16, &direction_npcneera_2480_14_16, &direction_npcneera_2480_14_16, &direction_npcneera_2480_14_16, &direction_npcneera_2480_14_16, NULL, &direction_npcneera_2480_14_0, &direction_npcneera_2480_14_0, &direction_npcneera_2480_14_0, &direction_npcneera_2480_14_0, &direction_npcneera_2480_14_0, &direction_npcneera_2480_14_0, &direction_npcneera_2480_14_0};
static Image* images_npcneera_2480_15_0[8];
static Direction direction_npcneera_2480_15_0 = {0, 25, 25, 0, 1, images_npcneera_2480_15_0, 8};
static Image* images_npcneera_2480_15_16[8];
static Direction direction_npcneera_2480_15_16 = {16, 25, 25, 0, 1, images_npcneera_2480_15_16, 8};
static Animation anim_npcneera_2480_15 = {&direction_npcneera_2480_15_0, &direction_npcneera_2480_15_0, &direction_npcneera_2480_15_0, &direction_npcneera_2480_15_0, &direction_npcneera_2480_15_0, &direction_npcneera_2480_15_0, &direction_npcneera_2480_15_0, &direction_npcneera_2480_15_0, NULL, &direction_npcneera_2480_15_16, &direction_npcneera_2480_15_16, &direction_npcneera_2480_15_16, &direction_npcneera_2480_15_16, &direction_npcneera_2480_15_16, &direction_npcneera_2480_15_16, &direction_npcneera_2480_15_16, &direction_npcneera_2480_15_16, &direction_npcneera_2480_15_16, &direction_npcneera_2480_15_16, &direction_npcneera_2480_15_16, &direction_npcneera_2480_15_16, &direction_npcneera_2480_15_16, &direction_npcneera_2480_15_16, &direction_npcneera_2480_15_16, NULL, &direction_npcneera_2480_15_0, &direction_npcneera_2480_15_0, &direction_npcneera_2480_15_0, &direction_npcneera_2480_15_0, &direction_npcneera_2480_15_0, &direction_npcneera_2480_15_0, &direction_npcneera_2480_15_0};
static Image* images_npcneera_2480_16_0[8];
static Direction direction_npcneera_2480_16_0 = {0, 50, 50, 0, -1, images_npcneera_2480_16_0, 8};
static Image* images_npcneera_2480_16_16[8];
static Direction direction_npcneera_2480_16_16 = {16, 50, 50, 0, -1, images_npcneera_2480_16_16, 8};
static Animation anim_npcneera_2480_16 = {&direction_npcneera_2480_16_0, &direction_npcneera_2480_16_0, &direction_npcneera_2480_16_0, &direction_npcneera_2480_16_0, &direction_npcneera_2480_16_0, &direction_npcneera_2480_16_0, &direction_npcneera_2480_16_0, &direction_npcneera_2480_16_0, NULL, &direction_npcneera_2480_16_16, &direction_npcneera_2480_16_16, &direction_npcneera_2480_16_16, &direction_npcneera_2480_16_16, &direction_npcneera_2480_16_16, &direction_npcneera_2480_16_16, &direction_npcneera_2480_16_16, &direction_npcneera_2480_16_16, &direction_npcneera_2480_16_16, &direction_npcneera_2480_16_16, &direction_npcneera_2480_16_16, &direction_npcneera_2480_16_16, &direction_npcneera_2480_16_16, &direction_npcneera_2480_16_16, &direction_npcneera_2480_16_16, NULL, &direction_npcneera_2480_16_0, &direction_npcneera_2480_16_0, &direction_npcneera_2480_16_0, &direction_npcneera_2480_16_0, &direction_npcneera_2480_16_0, &direction_npcneera_2480_16_0, &direction_npcneera_2480_16_0};
static Image* images_npcneera_2480_17_0[10];
static Direction direction_npcneera_2480_17_0 = {0, 14, 14, 0, -1, images_npcneera_2480_17_0, 10};
static Image* images_npcneera_2480_17_1[10];
static Direction direction_npcneera_2480_17_1 = {1, 14, 14, 0, -1, images_npcneera_2480_17_1, 10};
static Image* images_npcneera_2480_17_16[10];
static Direction direction_npcneera_2480_17_16 = {16, 14, 14, 0, -1, images_npcneera_2480_17_16, 10};
static Image* images_npcneera_2480_17_17[10];
static Direction direction_npcneera_2480_17_17 = {17, 14, 14, 0, -1, images_npcneera_2480_17_17, 10};
static Animation anim_npcneera_2480_17 = {&direction_npcneera_2480_17_0, &direction_npcneera_2480_17_1, &direction_npcneera_2480_17_1, &direction_npcneera_2480_17_1, &direction_npcneera_2480_17_1, &direction_npcneera_2480_17_1, &direction_npcneera_2480_17_1, &direction_npcneera_2480_17_1, &direction_npcneera_2480_17_1, &direction_npcneera_2480_17_16, &direction_npcneera_2480_17_16, &direction_npcneera_2480_17_16, &direction_npcneera_2480_17_16, &direction_npcneera_2480_17_16, &direction_npcneera_2480_17_16, &direction_npcneera_2480_17_16, &direction_npcneera_2480_17_16, &direction_npcneera_2480_17_17, &direction_npcneera_2480_17_17, &direction_npcneera_2480_17_17, &direction_npcneera_2480_17_17, &direction_npcneera_2480_17_17, &direction_npcneera_2480_17_17, &direction_npcneera_2480_17_17, &direction_npcneera_2480_17_17, &direction_npcneera_2480_17_0, &direction_npcneera_2480_17_0, &direction_npcneera_2480_17_0, &direction_npcneera_2480_17_0, &direction_npcneera_2480_17_0, &direction_npcneera_2480_17_0, &direction_npcneera_2480_17_0};
static Animation * anim_array_npcneera_2480[18] = {&anim_npcneera_2480_0, &anim_npcneera_2480_1, NULL, NULL, NULL, &anim_npcneera_2480_5, NULL, &anim_npcneera_2480_7, &anim_npcneera_2480_8, NULL, &anim_npcneera_2480_10, NULL, &anim_npcneera_2480_12, &anim_npcneera_2480_13, &anim_npcneera_2480_14, &anim_npcneera_2480_15, &anim_npcneera_2480_16, &anim_npcneera_2480_17};
static Animations anim_npcneera_2480 = {18, &anim_array_npcneera_2480[0]};
static bool anim_npcneera_2480_initialized;
class NPCNeera_2480 : public Active
{
public:
    NPCNeera_2480(int x, int y) : Active(x, y, NPCNeera_2480_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("NPC_Neera", 9);
#endif
        this->animations = &anim_npcneera_2480;
        if (!anim_npcneera_2480_initialized) {
            anim_npcneera_2480_initialized = true;
            images_npcneera_2480_0_0[0] = get_internal_image(8026);
            images_npcneera_2480_0_0[1] = get_internal_image(11927);
            images_npcneera_2480_0_0[2] = get_internal_image(11928);
            images_npcneera_2480_0_0[3] = get_internal_image(11929);
            images_npcneera_2480_0_0[4] = get_internal_image(11930);
            images_npcneera_2480_0_0[5] = get_internal_image(11938);
            images_npcneera_2480_0_0[6] = get_internal_image(11931);
            images_npcneera_2480_0_0[7] = get_internal_image(11950);
            images_npcneera_2480_0_0[8] = get_internal_image(11951);
            images_npcneera_2480_0_0[9] = get_internal_image(11952);
            images_npcneera_2480_0_0[10] = get_internal_image(11953);
            images_npcneera_2480_0_0[11] = get_internal_image(11954);
            images_npcneera_2480_0_0[12] = get_internal_image(11930);
            images_npcneera_2480_0_0[13] = get_internal_image(11955);
            images_npcneera_2480_0_0[14] = get_internal_image(11956);
            images_npcneera_2480_0_0[15] = get_internal_image(11950);
            images_npcneera_2480_0_1[0] = get_internal_image(1087);
            images_npcneera_2480_0_1[1] = get_internal_image(1285);
            images_npcneera_2480_0_1[2] = get_internal_image(2139);
            images_npcneera_2480_0_1[3] = get_internal_image(1284);
            images_npcneera_2480_0_1[4] = get_internal_image(8014);
            images_npcneera_2480_0_1[5] = get_internal_image(2190);
            images_npcneera_2480_0_1[6] = get_internal_image(2887);
            images_npcneera_2480_0_1[7] = get_internal_image(7953);
            images_npcneera_2480_0_1[8] = get_internal_image(7996);
            images_npcneera_2480_0_1[9] = get_internal_image(7954);
            images_npcneera_2480_0_16[0] = get_internal_image(9314);
            images_npcneera_2480_0_16[1] = get_internal_image(11957);
            images_npcneera_2480_0_16[2] = get_internal_image(11967);
            images_npcneera_2480_0_16[3] = get_internal_image(11968);
            images_npcneera_2480_0_16[4] = get_internal_image(11969);
            images_npcneera_2480_0_16[5] = get_internal_image(11971);
            images_npcneera_2480_0_16[6] = get_internal_image(11973);
            images_npcneera_2480_0_16[7] = get_internal_image(11974);
            images_npcneera_2480_0_16[8] = get_internal_image(11975);
            images_npcneera_2480_0_16[9] = get_internal_image(11976);
            images_npcneera_2480_0_16[10] = get_internal_image(13298);
            images_npcneera_2480_0_16[11] = get_internal_image(13307);
            images_npcneera_2480_0_16[12] = get_internal_image(11969);
            images_npcneera_2480_0_16[13] = get_internal_image(13308);
            images_npcneera_2480_0_16[14] = get_internal_image(13309);
            images_npcneera_2480_0_16[15] = get_internal_image(11974);
            images_npcneera_2480_0_17[0] = get_internal_image(8013);
            images_npcneera_2480_0_17[1] = get_internal_image(8015);
            images_npcneera_2480_0_17[2] = get_internal_image(8017);
            images_npcneera_2480_0_17[3] = get_internal_image(8018);
            images_npcneera_2480_0_17[4] = get_internal_image(8020);
            images_npcneera_2480_0_17[5] = get_internal_image(8021);
            images_npcneera_2480_0_17[6] = get_internal_image(8022);
            images_npcneera_2480_0_17[7] = get_internal_image(8023);
            images_npcneera_2480_0_17[8] = get_internal_image(8024);
            images_npcneera_2480_0_17[9] = get_internal_image(8025);
            images_npcneera_2480_1_1[0] = get_internal_image(11703);
            images_npcneera_2480_1_1[1] = get_internal_image(11704);
            images_npcneera_2480_1_1[2] = get_internal_image(11710);
            images_npcneera_2480_1_1[3] = get_internal_image(11711);
            images_npcneera_2480_1_1[4] = get_internal_image(11715);
            images_npcneera_2480_1_1[5] = get_internal_image(11716);
            images_npcneera_2480_1_1[6] = get_internal_image(11917);
            images_npcneera_2480_1_1[7] = get_internal_image(11918);
            images_npcneera_2480_1_17[0] = get_internal_image(11919);
            images_npcneera_2480_1_17[1] = get_internal_image(11920);
            images_npcneera_2480_1_17[2] = get_internal_image(11921);
            images_npcneera_2480_1_17[3] = get_internal_image(11922);
            images_npcneera_2480_1_17[4] = get_internal_image(11923);
            images_npcneera_2480_1_17[5] = get_internal_image(11924);
            images_npcneera_2480_1_17[6] = get_internal_image(11925);
            images_npcneera_2480_1_17[7] = get_internal_image(11926);
            images_npcneera_2480_5_0[0] = get_internal_image(8026);
            images_npcneera_2480_5_0[1] = get_internal_image(9313);
            images_npcneera_2480_5_0[2] = get_internal_image(9315);
            images_npcneera_2480_5_0[3] = get_internal_image(11450);
            images_npcneera_2480_5_0[4] = get_internal_image(9316);
            images_npcneera_2480_5_0[5] = get_internal_image(9318);
            images_npcneera_2480_5_0[6] = get_internal_image(9317);
            images_npcneera_2480_5_0[7] = get_internal_image(9327);
            images_npcneera_2480_5_0[8] = get_internal_image(9337);
            images_npcneera_2480_5_0[9] = get_internal_image(16413);
            images_npcneera_2480_5_0[10] = get_internal_image(16352);
            images_npcneera_2480_5_0[11] = get_internal_image(16336);
            images_npcneera_2480_5_0[12] = get_internal_image(9338);
            images_npcneera_2480_5_0[13] = get_internal_image(11447);
            images_npcneera_2480_5_0[14] = get_internal_image(11446);
            images_npcneera_2480_5_0[15] = get_internal_image(16630);
            images_npcneera_2480_5_0[16] = get_internal_image(16631);
            images_npcneera_2480_5_0[17] = get_internal_image(16632);
            images_npcneera_2480_5_0[18] = get_internal_image(11448);
            images_npcneera_2480_5_0[19] = get_internal_image(11449);
            images_npcneera_2480_5_0[20] = get_internal_image(9339);
            images_npcneera_2480_5_16[0] = get_internal_image(9314);
            images_npcneera_2480_5_16[1] = get_internal_image(11543);
            images_npcneera_2480_5_16[2] = get_internal_image(11545);
            images_npcneera_2480_5_16[3] = get_internal_image(11554);
            images_npcneera_2480_5_16[4] = get_internal_image(11555);
            images_npcneera_2480_5_16[5] = get_internal_image(11556);
            images_npcneera_2480_5_16[6] = get_internal_image(11557);
            images_npcneera_2480_5_16[7] = get_internal_image(11558);
            images_npcneera_2480_5_16[8] = get_internal_image(11559);
            images_npcneera_2480_5_16[9] = get_internal_image(16645);
            images_npcneera_2480_5_16[10] = get_internal_image(16646);
            images_npcneera_2480_5_16[11] = get_internal_image(16647);
            images_npcneera_2480_5_16[12] = get_internal_image(11560);
            images_npcneera_2480_5_16[13] = get_internal_image(11561);
            images_npcneera_2480_5_16[14] = get_internal_image(11656);
            images_npcneera_2480_5_16[15] = get_internal_image(16651);
            images_npcneera_2480_5_16[16] = get_internal_image(16652);
            images_npcneera_2480_5_16[17] = get_internal_image(16653);
            images_npcneera_2480_5_16[18] = get_internal_image(11694);
            images_npcneera_2480_5_16[19] = get_internal_image(11696);
            images_npcneera_2480_5_16[20] = get_internal_image(11702);
            images_npcneera_2480_7_0[0] = get_internal_image(16697);
            images_npcneera_2480_7_0[1] = get_internal_image(16697);
            images_npcneera_2480_7_0[2] = get_internal_image(16697);
            images_npcneera_2480_7_0[3] = get_internal_image(16699);
            images_npcneera_2480_7_1[0] = get_internal_image(16693);
            images_npcneera_2480_7_1[1] = get_internal_image(16693);
            images_npcneera_2480_7_1[2] = get_internal_image(16693);
            images_npcneera_2480_7_1[3] = get_internal_image(16694);
            images_npcneera_2480_7_16[0] = get_internal_image(16698);
            images_npcneera_2480_7_16[1] = get_internal_image(16698);
            images_npcneera_2480_7_16[2] = get_internal_image(16698);
            images_npcneera_2480_7_16[3] = get_internal_image(16700);
            images_npcneera_2480_7_17[0] = get_internal_image(16695);
            images_npcneera_2480_7_17[1] = get_internal_image(16695);
            images_npcneera_2480_7_17[2] = get_internal_image(16695);
            images_npcneera_2480_7_17[3] = get_internal_image(16696);
            images_npcneera_2480_8_1[0] = get_internal_image(11687);
            images_npcneera_2480_8_1[1] = get_internal_image(11451);
            images_npcneera_2480_8_1[2] = get_internal_image(11689);
            images_npcneera_2480_8_1[3] = get_internal_image(9336);
            images_npcneera_2480_8_1[4] = get_internal_image(11687);
            images_npcneera_2480_8_1[5] = get_internal_image(9336);
            images_npcneera_2480_8_1[6] = get_internal_image(11689);
            images_npcneera_2480_8_1[7] = get_internal_image(9336);
            images_npcneera_2480_8_17[0] = get_internal_image(11452);
            images_npcneera_2480_8_17[1] = get_internal_image(11453);
            images_npcneera_2480_8_17[2] = get_internal_image(11454);
            images_npcneera_2480_8_17[3] = get_internal_image(11455);
            images_npcneera_2480_8_17[4] = get_internal_image(11452);
            images_npcneera_2480_8_17[5] = get_internal_image(11455);
            images_npcneera_2480_8_17[6] = get_internal_image(11454);
            images_npcneera_2480_8_17[7] = get_internal_image(11455);
            images_npcneera_2480_10_0[0] = get_internal_image(16658);
            images_npcneera_2480_10_1[0] = get_internal_image(16660);
            images_npcneera_2480_10_16[0] = get_internal_image(16659);
            images_npcneera_2480_10_17[0] = get_internal_image(16657);
            images_npcneera_2480_12_0[0] = get_internal_image(16683);
            images_npcneera_2480_12_0[1] = get_internal_image(16683);
            images_npcneera_2480_12_0[2] = get_internal_image(16683);
            images_npcneera_2480_12_0[3] = get_internal_image(16684);
            images_npcneera_2480_12_0[4] = get_internal_image(16685);
            images_npcneera_2480_12_0[5] = get_internal_image(16686);
            images_npcneera_2480_12_0[6] = get_internal_image(16687);
            images_npcneera_2480_12_16[0] = get_internal_image(16688);
            images_npcneera_2480_12_16[1] = get_internal_image(16688);
            images_npcneera_2480_12_16[2] = get_internal_image(16688);
            images_npcneera_2480_12_16[3] = get_internal_image(16689);
            images_npcneera_2480_12_16[4] = get_internal_image(16690);
            images_npcneera_2480_12_16[5] = get_internal_image(16691);
            images_npcneera_2480_12_16[6] = get_internal_image(16692);
            images_npcneera_2480_13_0[0] = get_internal_image(16662);
            images_npcneera_2480_13_0[1] = get_internal_image(16662);
            images_npcneera_2480_13_0[2] = get_internal_image(16662);
            images_npcneera_2480_13_0[3] = get_internal_image(16663);
            images_npcneera_2480_13_0[4] = get_internal_image(16664);
            images_npcneera_2480_13_8[0] = get_internal_image(11712);
            images_npcneera_2480_13_8[1] = get_internal_image(11713);
            images_npcneera_2480_13_8[2] = get_internal_image(11714);
            images_npcneera_2480_13_16[0] = get_internal_image(16661);
            images_npcneera_2480_13_16[1] = get_internal_image(16661);
            images_npcneera_2480_13_16[2] = get_internal_image(16661);
            images_npcneera_2480_13_16[3] = get_internal_image(16665);
            images_npcneera_2480_13_16[4] = get_internal_image(16666);
            images_npcneera_2480_14_0[0] = get_internal_image(1087);
            images_npcneera_2480_14_0[1] = get_internal_image(8028);
            images_npcneera_2480_14_0[2] = get_internal_image(8027);
            images_npcneera_2480_14_0[3] = get_internal_image(8031);
            images_npcneera_2480_14_0[4] = get_internal_image(8059);
            images_npcneera_2480_14_0[5] = get_internal_image(8058);
            images_npcneera_2480_14_0[6] = get_internal_image(8062);
            images_npcneera_2480_14_0[7] = get_internal_image(8065);
            images_npcneera_2480_14_16[0] = get_internal_image(8013);
            images_npcneera_2480_14_16[1] = get_internal_image(8066);
            images_npcneera_2480_14_16[2] = get_internal_image(9082);
            images_npcneera_2480_14_16[3] = get_internal_image(9308);
            images_npcneera_2480_14_16[4] = get_internal_image(9309);
            images_npcneera_2480_14_16[5] = get_internal_image(9310);
            images_npcneera_2480_14_16[6] = get_internal_image(9311);
            images_npcneera_2480_14_16[7] = get_internal_image(9312);
            images_npcneera_2480_15_0[0] = get_internal_image(8065);
            images_npcneera_2480_15_0[1] = get_internal_image(8062);
            images_npcneera_2480_15_0[2] = get_internal_image(8058);
            images_npcneera_2480_15_0[3] = get_internal_image(8059);
            images_npcneera_2480_15_0[4] = get_internal_image(8031);
            images_npcneera_2480_15_0[5] = get_internal_image(8027);
            images_npcneera_2480_15_0[6] = get_internal_image(8028);
            images_npcneera_2480_15_0[7] = get_internal_image(1087);
            images_npcneera_2480_15_16[0] = get_internal_image(9312);
            images_npcneera_2480_15_16[1] = get_internal_image(9311);
            images_npcneera_2480_15_16[2] = get_internal_image(9310);
            images_npcneera_2480_15_16[3] = get_internal_image(9309);
            images_npcneera_2480_15_16[4] = get_internal_image(9308);
            images_npcneera_2480_15_16[5] = get_internal_image(9082);
            images_npcneera_2480_15_16[6] = get_internal_image(8066);
            images_npcneera_2480_15_16[7] = get_internal_image(8013);
            images_npcneera_2480_16_0[0] = get_internal_image(877);
            images_npcneera_2480_16_0[1] = get_internal_image(878);
            images_npcneera_2480_16_0[2] = get_internal_image(879);
            images_npcneera_2480_16_0[3] = get_internal_image(880);
            images_npcneera_2480_16_0[4] = get_internal_image(1078);
            images_npcneera_2480_16_0[5] = get_internal_image(1105);
            images_npcneera_2480_16_0[6] = get_internal_image(1255);
            images_npcneera_2480_16_0[7] = get_internal_image(1261);
            images_npcneera_2480_16_16[0] = get_internal_image(877);
            images_npcneera_2480_16_16[1] = get_internal_image(878);
            images_npcneera_2480_16_16[2] = get_internal_image(879);
            images_npcneera_2480_16_16[3] = get_internal_image(880);
            images_npcneera_2480_16_16[4] = get_internal_image(1078);
            images_npcneera_2480_16_16[5] = get_internal_image(1105);
            images_npcneera_2480_16_16[6] = get_internal_image(1255);
            images_npcneera_2480_16_16[7] = get_internal_image(1261);
            images_npcneera_2480_17_0[0] = get_internal_image(71);
            images_npcneera_2480_17_0[1] = get_internal_image(836);
            images_npcneera_2480_17_0[2] = get_internal_image(3660);
            images_npcneera_2480_17_0[3] = get_internal_image(1196);
            images_npcneera_2480_17_0[4] = get_internal_image(1911);
            images_npcneera_2480_17_0[5] = get_internal_image(2536);
            images_npcneera_2480_17_0[6] = get_internal_image(3540);
            images_npcneera_2480_17_0[7] = get_internal_image(3593);
            images_npcneera_2480_17_0[8] = get_internal_image(71);
            images_npcneera_2480_17_0[9] = get_internal_image(71);
            images_npcneera_2480_17_1[0] = get_internal_image(3780);
            images_npcneera_2480_17_1[1] = get_internal_image(5144);
            images_npcneera_2480_17_1[2] = get_internal_image(5422);
            images_npcneera_2480_17_1[3] = get_internal_image(5234);
            images_npcneera_2480_17_1[4] = get_internal_image(5423);
            images_npcneera_2480_17_1[5] = get_internal_image(5975);
            images_npcneera_2480_17_1[6] = get_internal_image(5976);
            images_npcneera_2480_17_1[7] = get_internal_image(5977);
            images_npcneera_2480_17_1[8] = get_internal_image(3780);
            images_npcneera_2480_17_1[9] = get_internal_image(3780);
            images_npcneera_2480_17_16[0] = get_internal_image(835);
            images_npcneera_2480_17_16[1] = get_internal_image(3661);
            images_npcneera_2480_17_16[2] = get_internal_image(3662);
            images_npcneera_2480_17_16[3] = get_internal_image(3663);
            images_npcneera_2480_17_16[4] = get_internal_image(3664);
            images_npcneera_2480_17_16[5] = get_internal_image(3665);
            images_npcneera_2480_17_16[6] = get_internal_image(3695);
            images_npcneera_2480_17_16[7] = get_internal_image(3697);
            images_npcneera_2480_17_16[8] = get_internal_image(835);
            images_npcneera_2480_17_16[9] = get_internal_image(835);
            images_npcneera_2480_17_17[0] = get_internal_image(5981);
            images_npcneera_2480_17_17[1] = get_internal_image(7157);
            images_npcneera_2480_17_17[2] = get_internal_image(7174);
            images_npcneera_2480_17_17[3] = get_internal_image(7242);
            images_npcneera_2480_17_17[4] = get_internal_image(7331);
            images_npcneera_2480_17_17[5] = get_internal_image(7525);
            images_npcneera_2480_17_17[6] = get_internal_image(7717);
            images_npcneera_2480_17_17[7] = get_internal_image(9081);
            images_npcneera_2480_17_17[8] = get_internal_image(5981);
            images_npcneera_2480_17_17[9] = get_internal_image(5981);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(3, 1);
        alterables->values.set(10, 385);
    }
};
FrameObject * create_npcneera_2480(int x, int y)
{
    return new (Active::pool.create()) NPCNeera_2480(x, y);
}
static Image* images_bossneerahitbox_2481_0_0[1];
static Direction direction_bossneerahitbox_2481_0_0 = {0, 50, 50, 0, 1, images_bossneerahitbox_2481_0_0, 1};
static Animation anim_bossneerahitbox_2481_0 = {&direction_bossneerahitbox_2481_0_0, &direction_bossneerahitbox_2481_0_0, &direction_bossneerahitbox_2481_0_0, &direction_bossneerahitbox_2481_0_0, &direction_bossneerahitbox_2481_0_0, &direction_bossneerahitbox_2481_0_0, &direction_bossneerahitbox_2481_0_0, &direction_bossneerahitbox_2481_0_0, &direction_bossneerahitbox_2481_0_0, &direction_bossneerahitbox_2481_0_0, &direction_bossneerahitbox_2481_0_0, &direction_bossneerahitbox_2481_0_0, &direction_bossneerahitbox_2481_0_0, &direction_bossneerahitbox_2481_0_0, &direction_bossneerahitbox_2481_0_0, &direction_bossneerahitbox_2481_0_0, NULL, &direction_bossneerahitbox_2481_0_0, &direction_bossneerahitbox_2481_0_0, &direction_bossneerahitbox_2481_0_0, &direction_bossneerahitbox_2481_0_0, &direction_bossneerahitbox_2481_0_0, &direction_bossneerahitbox_2481_0_0, &direction_bossneerahitbox_2481_0_0, &direction_bossneerahitbox_2481_0_0, &direction_bossneerahitbox_2481_0_0, &direction_bossneerahitbox_2481_0_0, &direction_bossneerahitbox_2481_0_0, &direction_bossneerahitbox_2481_0_0, &direction_bossneerahitbox_2481_0_0, &direction_bossneerahitbox_2481_0_0, &direction_bossneerahitbox_2481_0_0};
static Animation * anim_array_bossneerahitbox_2481[1] = {&anim_bossneerahitbox_2481_0};
static Animations anim_bossneerahitbox_2481 = {1, &anim_array_bossneerahitbox_2481[0]};
static bool anim_bossneerahitbox_2481_initialized;
class BossNeeraHitbox_2481 : public Active
{
public:
    BossNeeraHitbox_2481(int x, int y) : Active(x, y, BossNeeraHitbox_2481_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Boss_NeeraHitbox", 16);
#endif
        set_visible(false);
        this->animations = &anim_bossneerahitbox_2481;
        if (!anim_bossneerahitbox_2481_initialized) {
            anim_bossneerahitbox_2481_initialized = true;
            images_bossneerahitbox_2481_0_0[0] = get_internal_image(7624);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 120);
        alterables->values.set(3, 3);
    }
};
FrameObject * create_bossneerahitbox_2481(int x, int y)
{
    return new (Active::pool.create()) BossNeeraHitbox_2481(x, y);
}
class JCSubTanker5_2482 : public Backdrop
{
public:
    JCSubTanker5_2482(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_SubTanker 5", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_SUBTANKER_5
        manager.frame->back_instances[BACK_ID_JC_SUBTANKER_5].push_back(this);
#endif
        image = get_internal_image(774);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_jcsubtanker5_2482(int x, int y)
{
    return new (Backdrop::pool.create()) JCSubTanker5_2482(x, y);
}
class JCSubTanker6_2483 : public Backdrop
{
public:
    JCSubTanker6_2483(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_SubTanker 6", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_SUBTANKER_6
        manager.frame->back_instances[BACK_ID_JC_SUBTANKER_6].push_back(this);
#endif
        image = get_internal_image(773);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_jcsubtanker6_2483(int x, int y)
{
    return new (Backdrop::pool.create()) JCSubTanker6_2483(x, y);
}
class JCSub7_2484 : public Backdrop
{
public:
    JCSub7_2484(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Sub 7", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_SUB_7
        manager.frame->back_instances[BACK_ID_JC_SUB_7].push_back(this);
#endif
        image = get_internal_image(6275);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_jcsub7_2484(int x, int y)
{
    return new (Backdrop::pool.create()) JCSub7_2484(x, y);
}
class JCSub10_2485 : public Backdrop
{
public:
    JCSub10_2485(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Sub 10", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_SUB_10
        manager.frame->back_instances[BACK_ID_JC_SUB_10].push_back(this);
#endif
        image = get_internal_image(6274);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_jcsub10_2485(int x, int y)
{
    return new (Backdrop::pool.create()) JCSub10_2485(x, y);
}
class JCSub18_2486 : public Backdrop
{
public:
    JCSub18_2486(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Sub 18", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_SUB_18
        manager.frame->back_instances[BACK_ID_JC_SUB_18].push_back(this);
#endif
        image = get_internal_image(57);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_jcsub18_2486(int x, int y)
{
    return new (Backdrop::pool.create()) JCSub18_2486(x, y);
}
class JCSubSupportBack_2487 : public Backdrop
{
public:
    JCSubSupportBack_2487(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_SubSupportBack", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_SUBSUPPORTBACK
        manager.frame->back_instances[BACK_ID_JC_SUBSUPPORTBACK].push_back(this);
#endif
        image = get_internal_image(829);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_jcsubsupportback_2487(int x, int y)
{
    return new (Backdrop::pool.create()) JCSubSupportBack_2487(x, y);
}
class JCSubFin3_2488 : public Backdrop
{
public:
    JCSubFin3_2488(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_SubFin3", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_SUBFIN3
        manager.frame->back_instances[BACK_ID_JC_SUBFIN3].push_back(this);
#endif
        image = get_internal_image(3458);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_jcsubfin3_2488(int x, int y)
{
    return new (Backdrop::pool.create()) JCSubFin3_2488(x, y);
}
class JCSubFin4_2489 : public Backdrop
{
public:
    JCSubFin4_2489(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_SubFin4", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_SUBFIN4
        manager.frame->back_instances[BACK_ID_JC_SUBFIN4].push_back(this);
#endif
        image = get_internal_image(3483);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_jcsubfin4_2489(int x, int y)
{
    return new (Backdrop::pool.create()) JCSubFin4_2489(x, y);
}
class JCSubFin5_2490 : public Backdrop
{
public:
    JCSubFin5_2490(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_SubFin5", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_SUBFIN5
        manager.frame->back_instances[BACK_ID_JC_SUBFIN5].push_back(this);
#endif
        image = get_internal_image(3484);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_jcsubfin5_2490(int x, int y)
{
    return new (Backdrop::pool.create()) JCSubFin5_2490(x, y);
}
class JCSub17_2491 : public Backdrop
{
public:
    JCSub17_2491(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Sub 17", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_SUB_17
        manager.frame->back_instances[BACK_ID_JC_SUB_17].push_back(this);
#endif
        image = get_internal_image(741);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_jcsub17_2491(int x, int y)
{
    return new (Backdrop::pool.create()) JCSub17_2491(x, y);
}
class JCSub1_2492 : public Backdrop
{
public:
    JCSub1_2492(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Sub 1", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_SUB_1
        manager.frame->back_instances[BACK_ID_JC_SUB_1].push_back(this);
#endif
        image = get_internal_image(6278);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_jcsub1_2492(int x, int y)
{
    return new (Backdrop::pool.create()) JCSub1_2492(x, y);
}
class JCSub2_2493 : public Backdrop
{
public:
    JCSub2_2493(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Sub 2", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_SUB_2
        manager.frame->back_instances[BACK_ID_JC_SUB_2].push_back(this);
#endif
        image = get_internal_image(6279);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_jcsub2_2493(int x, int y)
{
    return new (Backdrop::pool.create()) JCSub2_2493(x, y);
}
class JCSub12_2494 : public Backdrop
{
public:
    JCSub12_2494(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Sub 12", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_SUB_12
        manager.frame->back_instances[BACK_ID_JC_SUB_12].push_back(this);
#endif
        image = get_internal_image(6277);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_jcsub12_2494(int x, int y)
{
    return new (Backdrop::pool.create()) JCSub12_2494(x, y);
}
class JCSub9_2495 : public Backdrop
{
public:
    JCSub9_2495(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Sub 9", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_SUB_9
        manager.frame->back_instances[BACK_ID_JC_SUB_9].push_back(this);
#endif
        image = get_internal_image(3585);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_jcsub9_2495(int x, int y)
{
    return new (Backdrop::pool.create()) JCSub9_2495(x, y);
}
class JCSubFin1_2496 : public Backdrop
{
public:
    JCSubFin1_2496(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_SubFin1", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_SUBFIN1
        manager.frame->back_instances[BACK_ID_JC_SUBFIN1].push_back(this);
#endif
        image = get_internal_image(3450);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_jcsubfin1_2496(int x, int y)
{
    return new (Backdrop::pool.create()) JCSubFin1_2496(x, y);
}
class JCSubFin2_2497 : public Backdrop
{
public:
    JCSubFin2_2497(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_SubFin2", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_SUBFIN2
        manager.frame->back_instances[BACK_ID_JC_SUBFIN2].push_back(this);
#endif
        image = get_internal_image(3482);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_jcsubfin2_2497(int x, int y)
{
    return new (Backdrop::pool.create()) JCSubFin2_2497(x, y);
}
class JCSub8_2498 : public Backdrop
{
public:
    JCSub8_2498(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Sub 8", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_SUB_8
        manager.frame->back_instances[BACK_ID_JC_SUB_8].push_back(this);
#endif
        image = get_internal_image(6301);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_jcsub8_2498(int x, int y)
{
    return new (Backdrop::pool.create()) JCSub8_2498(x, y);
}
class JCSub11_2499 : public Backdrop
{
public:
    JCSub11_2499(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Sub 11", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_SUB_11
        manager.frame->back_instances[BACK_ID_JC_SUB_11].push_back(this);
#endif
        image = get_internal_image(6273);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_jcsub11_2499(int x, int y)
{
    return new (Backdrop::pool.create()) JCSub11_2499(x, y);
}
class JCSubTanker1_2500 : public Backdrop
{
public:
    JCSubTanker1_2500(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_SubTanker1", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_SUBTANKER1
        manager.frame->back_instances[BACK_ID_JC_SUBTANKER1].push_back(this);
#endif
        image = get_internal_image(743);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_jcsubtanker1_2500(int x, int y)
{
    return new (Backdrop::pool.create()) JCSubTanker1_2500(x, y);
}
class JCSub16_2501 : public Backdrop
{
public:
    JCSub16_2501(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Sub 16", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_SUB_16
        manager.frame->back_instances[BACK_ID_JC_SUB_16].push_back(this);
#endif
        image = get_internal_image(744);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
        blend_color = Color(255, 255, 255, 127);
    }
};
FrameObject * create_jcsub16_2501(int x, int y)
{
    return new (Backdrop::pool.create()) JCSub16_2501(x, y);
}
class JCSubTanker2_2502 : public Backdrop
{
public:
    JCSubTanker2_2502(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_SubTanker2", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_SUBTANKER2
        manager.frame->back_instances[BACK_ID_JC_SUBTANKER2].push_back(this);
#endif
        image = get_internal_image(742);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_jcsubtanker2_2502(int x, int y)
{
    return new (Backdrop::pool.create()) JCSubTanker2_2502(x, y);
}
class JCSub20_2503 : public Backdrop
{
public:
    JCSub20_2503(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Sub 20", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_SUB_20
        manager.frame->back_instances[BACK_ID_JC_SUB_20].push_back(this);
#endif
        image = get_internal_image(762);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_jcsub20_2503(int x, int y)
{
    return new (Backdrop::pool.create()) JCSub20_2503(x, y);
}
class JCSubTanker4_2504 : public Backdrop
{
public:
    JCSubTanker4_2504(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_SubTanker4", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_SUBTANKER4
        manager.frame->back_instances[BACK_ID_JC_SUBTANKER4].push_back(this);
#endif
        image = get_internal_image(740);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_jcsubtanker4_2504(int x, int y)
{
    return new (Backdrop::pool.create()) JCSubTanker4_2504(x, y);
}
class JCSubTanker5_2505 : public Backdrop
{
public:
    JCSubTanker5_2505(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_SubTanker5", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_SUBTANKER5
        manager.frame->back_instances[BACK_ID_JC_SUBTANKER5].push_back(this);
#endif
        image = get_internal_image(746);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_jcsubtanker5_2505(int x, int y)
{
    return new (Backdrop::pool.create()) JCSubTanker5_2505(x, y);
}
class JCSubTanker3_2506 : public Backdrop
{
public:
    JCSubTanker3_2506(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_SubTanker3", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_SUBTANKER3
        manager.frame->back_instances[BACK_ID_JC_SUBTANKER3].push_back(this);
#endif
        image = get_internal_image(738);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_jcsubtanker3_2506(int x, int y)
{
    return new (Backdrop::pool.create()) JCSubTanker3_2506(x, y);
}
class JCLadder_2507 : public Backdrop
{
public:
    JCLadder_2507(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Ladder", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_LADDER
        manager.frame->back_instances[BACK_ID_JC_LADDER].push_back(this);
#endif
        image = get_internal_image(745);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
        collision->flags |= LADDER_OBSTACLE;
    }
};
FrameObject * create_jcladder_2507(int x, int y)
{
    return new (Backdrop::pool.create()) JCLadder_2507(x, y);
}
class JCSub14_2508 : public Backdrop
{
public:
    JCSub14_2508(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Sub 14", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_SUB_14
        manager.frame->back_instances[BACK_ID_JC_SUB_14].push_back(this);
#endif
        image = get_internal_image(736);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_jcsub14_2508(int x, int y)
{
    return new (Backdrop::pool.create()) JCSub14_2508(x, y);
}
class JCSub15_2509 : public Backdrop
{
public:
    JCSub15_2509(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Sub 15", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_SUB_15
        manager.frame->back_instances[BACK_ID_JC_SUB_15].push_back(this);
#endif
        image = get_internal_image(737);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_jcsub15_2509(int x, int y)
{
    return new (Backdrop::pool.create()) JCSub15_2509(x, y);
}
class JCSub13_2510 : public Backdrop
{
public:
    JCSub13_2510(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Sub 13", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_SUB_13
        manager.frame->back_instances[BACK_ID_JC_SUB_13].push_back(this);
#endif
        image = get_internal_image(6280);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_jcsub13_2510(int x, int y)
{
    return new (Backdrop::pool.create()) JCSub13_2510(x, y);
}
