#include "objects.h"
#include "common.h"
#include "fonts.h"
#include "font.h"
#include "lists.h"

static Image* images_enemyorbshot_3313_0_0[2];
static Direction direction_enemyorbshot_3313_0_0 = {0, 25, 25, 0, -1, images_enemyorbshot_3313_0_0, 2};
static Animation anim_enemyorbshot_3313_0 = {&direction_enemyorbshot_3313_0_0, &direction_enemyorbshot_3313_0_0, &direction_enemyorbshot_3313_0_0, &direction_enemyorbshot_3313_0_0, &direction_enemyorbshot_3313_0_0, &direction_enemyorbshot_3313_0_0, &direction_enemyorbshot_3313_0_0, &direction_enemyorbshot_3313_0_0, &direction_enemyorbshot_3313_0_0, &direction_enemyorbshot_3313_0_0, &direction_enemyorbshot_3313_0_0, &direction_enemyorbshot_3313_0_0, &direction_enemyorbshot_3313_0_0, &direction_enemyorbshot_3313_0_0, &direction_enemyorbshot_3313_0_0, &direction_enemyorbshot_3313_0_0, NULL, &direction_enemyorbshot_3313_0_0, &direction_enemyorbshot_3313_0_0, &direction_enemyorbshot_3313_0_0, &direction_enemyorbshot_3313_0_0, &direction_enemyorbshot_3313_0_0, &direction_enemyorbshot_3313_0_0, &direction_enemyorbshot_3313_0_0, &direction_enemyorbshot_3313_0_0, &direction_enemyorbshot_3313_0_0, &direction_enemyorbshot_3313_0_0, &direction_enemyorbshot_3313_0_0, &direction_enemyorbshot_3313_0_0, &direction_enemyorbshot_3313_0_0, &direction_enemyorbshot_3313_0_0, &direction_enemyorbshot_3313_0_0};
static Animation * anim_array_enemyorbshot_3313[1] = {&anim_enemyorbshot_3313_0};
static Animations anim_enemyorbshot_3313 = {1, &anim_array_enemyorbshot_3313[0]};
static bool anim_enemyorbshot_3313_initialized;
class EnemyOrbShot_3313 : public Active
{
public:
    EnemyOrbShot_3313(int x, int y) : Active(x, y, EnemyOrbShot_3313_type)
    {
        // qualifiers: 6
#ifndef NDEBUG
        name = std::string("Enemy_OrbShot", 13);
#endif
        this->animations = &anim_enemyorbshot_3313;
        if (!anim_enemyorbshot_3313_initialized) {
            anim_enemyorbshot_3313_initialized = true;
            images_enemyorbshot_3313_0_0[0] = get_internal_image(13466);
            images_enemyorbshot_3313_0_0[1] = get_internal_image(13467);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(5, -4);
    }
};
FrameObject * create_enemyorbshot_3313(int x, int y)
{
    return new (Active::pool.create()) EnemyOrbShot_3313(x, y);
}
static Image* images_enemythundercarrierbolt_3314_0_0[3];
static Direction direction_enemythundercarrierbolt_3314_0_0 = {0, 90, 90, 0, -1, images_enemythundercarrierbolt_3314_0_0, 3};
static Image* images_enemythundercarrierbolt_3314_0_16[1];
static Direction direction_enemythundercarrierbolt_3314_0_16 = {16, 50, 50, 0, 1, images_enemythundercarrierbolt_3314_0_16, 1};
static Animation anim_enemythundercarrierbolt_3314_0 = {&direction_enemythundercarrierbolt_3314_0_0, &direction_enemythundercarrierbolt_3314_0_0, &direction_enemythundercarrierbolt_3314_0_0, &direction_enemythundercarrierbolt_3314_0_0, &direction_enemythundercarrierbolt_3314_0_0, &direction_enemythundercarrierbolt_3314_0_0, &direction_enemythundercarrierbolt_3314_0_0, &direction_enemythundercarrierbolt_3314_0_0, NULL, &direction_enemythundercarrierbolt_3314_0_16, &direction_enemythundercarrierbolt_3314_0_16, &direction_enemythundercarrierbolt_3314_0_16, &direction_enemythundercarrierbolt_3314_0_16, &direction_enemythundercarrierbolt_3314_0_16, &direction_enemythundercarrierbolt_3314_0_16, &direction_enemythundercarrierbolt_3314_0_16, &direction_enemythundercarrierbolt_3314_0_16, &direction_enemythundercarrierbolt_3314_0_16, &direction_enemythundercarrierbolt_3314_0_16, &direction_enemythundercarrierbolt_3314_0_16, &direction_enemythundercarrierbolt_3314_0_16, &direction_enemythundercarrierbolt_3314_0_16, &direction_enemythundercarrierbolt_3314_0_16, &direction_enemythundercarrierbolt_3314_0_16, NULL, &direction_enemythundercarrierbolt_3314_0_0, &direction_enemythundercarrierbolt_3314_0_0, &direction_enemythundercarrierbolt_3314_0_0, &direction_enemythundercarrierbolt_3314_0_0, &direction_enemythundercarrierbolt_3314_0_0, &direction_enemythundercarrierbolt_3314_0_0, &direction_enemythundercarrierbolt_3314_0_0};
static Animation * anim_array_enemythundercarrierbolt_3314[1] = {&anim_enemythundercarrierbolt_3314_0};
static Animations anim_enemythundercarrierbolt_3314 = {1, &anim_array_enemythundercarrierbolt_3314[0]};
static bool anim_enemythundercarrierbolt_3314_initialized;
class EnemyThunderCarrierBolt_3314 : public Active
{
public:
    EnemyThunderCarrierBolt_3314(int x, int y) : Active(x, y, EnemyThunderCarrierBolt_3314_type)
    {
        // qualifiers: 6
#ifndef NDEBUG
        name = std::string("Enemy_ThunderCarrierBolt", 24);
#endif
        this->animations = &anim_enemythundercarrierbolt_3314;
        if (!anim_enemythundercarrierbolt_3314_initialized) {
            anim_enemythundercarrierbolt_3314_initialized = true;
            images_enemythundercarrierbolt_3314_0_0[0] = get_internal_image(13556);
            images_enemythundercarrierbolt_3314_0_0[1] = get_internal_image(13557);
            images_enemythundercarrierbolt_3314_0_0[2] = get_internal_image(13558);
            images_enemythundercarrierbolt_3314_0_16[0] = get_internal_image(13559);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(5, -1);
    }
};
FrameObject * create_enemythundercarrierbolt_3314(int x, int y)
{
    return new (Active::pool.create()) EnemyThunderCarrierBolt_3314(x, y);
}
class BGFacility8_3315 : public Backdrop
{
public:
    BGFacility8_3315(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Facility 8", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_FACILITY_8
        manager.frame->back_instances[BACK_ID_BG_FACILITY_8].push_back(this);
#endif
        image = get_internal_image(14230);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_bgfacility8_3315(int x, int y)
{
    return new (Backdrop::pool.create()) BGFacility8_3315(x, y);
}
class BGPlatformSupport1_3316 : public Backdrop
{
public:
    BGPlatformSupport1_3316(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_PlatformSupport 1", 20);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_PLATFORMSUPPORT_1
        manager.frame->back_instances[BACK_ID_BG_PLATFORMSUPPORT_1].push_back(this);
#endif
        image = get_internal_image(13811);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_bgplatformsupport1_3316(int x, int y)
{
    return new (Backdrop::pool.create()) BGPlatformSupport1_3316(x, y);
}
class BGPlatformSupport2_3317 : public Backdrop
{
public:
    BGPlatformSupport2_3317(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_PlatformSupport 2", 20);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_PLATFORMSUPPORT_2
        manager.frame->back_instances[BACK_ID_BG_PLATFORMSUPPORT_2].push_back(this);
#endif
        image = get_internal_image(13812);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_bgplatformsupport2_3317(int x, int y)
{
    return new (Backdrop::pool.create()) BGPlatformSupport2_3317(x, y);
}
class BGCrankFerrisBase_3318 : public Backdrop
{
public:
    BGCrankFerrisBase_3318(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_CrankFerrisBase", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_CRANKFERRISBASE
        manager.frame->back_instances[BACK_ID_BG_CRANKFERRISBASE].push_back(this);
#endif
        image = get_internal_image(13742);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_bgcrankferrisbase_3318(int x, int y)
{
    return new (Backdrop::pool.create()) BGCrankFerrisBase_3318(x, y);
}
class BGMagnetLauncherRail_3319 : public Backdrop
{
public:
    BGMagnetLauncherRail_3319(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_MagnetLauncherRail", 21);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_MAGNETLAUNCHERRAIL
        manager.frame->back_instances[BACK_ID_BG_MAGNETLAUNCHERRAIL].push_back(this);
#endif
        image = get_internal_image(13836);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_bgmagnetlauncherrail_3319(int x, int y)
{
    return new (Backdrop::pool.create()) BGMagnetLauncherRail_3319(x, y);
}
class BGFacility21_3320 : public Backdrop
{
public:
    BGFacility21_3320(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Facility 21", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_FACILITY_21
        manager.frame->back_instances[BACK_ID_BG_FACILITY_21].push_back(this);
#endif
        image = get_internal_image(13854);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_bgfacility21_3320(int x, int y)
{
    return new (Backdrop::pool.create()) BGFacility21_3320(x, y);
}
static Image* images_levelcrankferrismask_3321_0_0[6];
static Direction direction_levelcrankferrismask_3321_0_0 = {0, 0, 0, 0, -1, images_levelcrankferrismask_3321_0_0, 6};
static Animation anim_levelcrankferrismask_3321_0 = {&direction_levelcrankferrismask_3321_0_0, &direction_levelcrankferrismask_3321_0_0, &direction_levelcrankferrismask_3321_0_0, &direction_levelcrankferrismask_3321_0_0, &direction_levelcrankferrismask_3321_0_0, &direction_levelcrankferrismask_3321_0_0, &direction_levelcrankferrismask_3321_0_0, &direction_levelcrankferrismask_3321_0_0, &direction_levelcrankferrismask_3321_0_0, &direction_levelcrankferrismask_3321_0_0, &direction_levelcrankferrismask_3321_0_0, &direction_levelcrankferrismask_3321_0_0, &direction_levelcrankferrismask_3321_0_0, &direction_levelcrankferrismask_3321_0_0, &direction_levelcrankferrismask_3321_0_0, &direction_levelcrankferrismask_3321_0_0, NULL, &direction_levelcrankferrismask_3321_0_0, &direction_levelcrankferrismask_3321_0_0, &direction_levelcrankferrismask_3321_0_0, &direction_levelcrankferrismask_3321_0_0, &direction_levelcrankferrismask_3321_0_0, &direction_levelcrankferrismask_3321_0_0, &direction_levelcrankferrismask_3321_0_0, &direction_levelcrankferrismask_3321_0_0, &direction_levelcrankferrismask_3321_0_0, &direction_levelcrankferrismask_3321_0_0, &direction_levelcrankferrismask_3321_0_0, &direction_levelcrankferrismask_3321_0_0, &direction_levelcrankferrismask_3321_0_0, &direction_levelcrankferrismask_3321_0_0, &direction_levelcrankferrismask_3321_0_0};
static Animation * anim_array_levelcrankferrismask_3321[1] = {&anim_levelcrankferrismask_3321_0};
static Animations anim_levelcrankferrismask_3321 = {1, &anim_array_levelcrankferrismask_3321[0]};
static bool anim_levelcrankferrismask_3321_initialized;
class LevelCrankFerrisMask_3321 : public Active
{
public:
    LevelCrankFerrisMask_3321(int x, int y) : Active(x, y, LevelCrankFerrisMask_3321_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_CrankFerrisMask", 21);
#endif
        this->animations = &anim_levelcrankferrismask_3321;
        if (!anim_levelcrankferrismask_3321_initialized) {
            anim_levelcrankferrismask_3321_initialized = true;
            images_levelcrankferrismask_3321_0_0[0] = get_internal_image(13757);
            images_levelcrankferrismask_3321_0_0[1] = get_internal_image(13755);
            images_levelcrankferrismask_3321_0_0[2] = get_internal_image(13770);
            images_levelcrankferrismask_3321_0_0[3] = get_internal_image(13748);
            images_levelcrankferrismask_3321_0_0[4] = get_internal_image(13745);
            images_levelcrankferrismask_3321_0_0[5] = get_internal_image(13770);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_levelcrankferrismask_3321(int x, int y)
{
    return new (Active::pool.create()) LevelCrankFerrisMask_3321(x, y);
}
static Image* images_levelcrankferrismask2_3322_0_0[1];
static Direction direction_levelcrankferrismask2_3322_0_0 = {0, 50, 50, 0, 1, images_levelcrankferrismask2_3322_0_0, 1};
static Animation anim_levelcrankferrismask2_3322_0 = {&direction_levelcrankferrismask2_3322_0_0, &direction_levelcrankferrismask2_3322_0_0, &direction_levelcrankferrismask2_3322_0_0, &direction_levelcrankferrismask2_3322_0_0, &direction_levelcrankferrismask2_3322_0_0, &direction_levelcrankferrismask2_3322_0_0, &direction_levelcrankferrismask2_3322_0_0, &direction_levelcrankferrismask2_3322_0_0, &direction_levelcrankferrismask2_3322_0_0, &direction_levelcrankferrismask2_3322_0_0, &direction_levelcrankferrismask2_3322_0_0, &direction_levelcrankferrismask2_3322_0_0, &direction_levelcrankferrismask2_3322_0_0, &direction_levelcrankferrismask2_3322_0_0, &direction_levelcrankferrismask2_3322_0_0, &direction_levelcrankferrismask2_3322_0_0, NULL, &direction_levelcrankferrismask2_3322_0_0, &direction_levelcrankferrismask2_3322_0_0, &direction_levelcrankferrismask2_3322_0_0, &direction_levelcrankferrismask2_3322_0_0, &direction_levelcrankferrismask2_3322_0_0, &direction_levelcrankferrismask2_3322_0_0, &direction_levelcrankferrismask2_3322_0_0, &direction_levelcrankferrismask2_3322_0_0, &direction_levelcrankferrismask2_3322_0_0, &direction_levelcrankferrismask2_3322_0_0, &direction_levelcrankferrismask2_3322_0_0, &direction_levelcrankferrismask2_3322_0_0, &direction_levelcrankferrismask2_3322_0_0, &direction_levelcrankferrismask2_3322_0_0, &direction_levelcrankferrismask2_3322_0_0};
static Animation * anim_array_levelcrankferrismask2_3322[1] = {&anim_levelcrankferrismask2_3322_0};
static Animations anim_levelcrankferrismask2_3322 = {1, &anim_array_levelcrankferrismask2_3322[0]};
static bool anim_levelcrankferrismask2_3322_initialized;
class LevelCrankFerrisMask2_3322 : public Active
{
public:
    LevelCrankFerrisMask2_3322(int x, int y) : Active(x, y, LevelCrankFerrisMask2_3322_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_CrankFerrisMask 2", 23);
#endif
        this->animations = &anim_levelcrankferrismask2_3322;
        if (!anim_levelcrankferrismask2_3322_initialized) {
            anim_levelcrankferrismask2_3322_initialized = true;
            images_levelcrankferrismask2_3322_0_0[0] = get_internal_image(13742);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_levelcrankferrismask2_3322(int x, int y)
{
    return new (Active::pool.create()) LevelCrankFerrisMask2_3322(x, y);
}
static Image* images_levelcrankferrismask3_3323_0_0[1];
static Direction direction_levelcrankferrismask3_3323_0_0 = {0, 50, 50, 0, 1, images_levelcrankferrismask3_3323_0_0, 1};
static Animation anim_levelcrankferrismask3_3323_0 = {&direction_levelcrankferrismask3_3323_0_0, &direction_levelcrankferrismask3_3323_0_0, &direction_levelcrankferrismask3_3323_0_0, &direction_levelcrankferrismask3_3323_0_0, &direction_levelcrankferrismask3_3323_0_0, &direction_levelcrankferrismask3_3323_0_0, &direction_levelcrankferrismask3_3323_0_0, &direction_levelcrankferrismask3_3323_0_0, &direction_levelcrankferrismask3_3323_0_0, &direction_levelcrankferrismask3_3323_0_0, &direction_levelcrankferrismask3_3323_0_0, &direction_levelcrankferrismask3_3323_0_0, &direction_levelcrankferrismask3_3323_0_0, &direction_levelcrankferrismask3_3323_0_0, &direction_levelcrankferrismask3_3323_0_0, &direction_levelcrankferrismask3_3323_0_0, NULL, &direction_levelcrankferrismask3_3323_0_0, &direction_levelcrankferrismask3_3323_0_0, &direction_levelcrankferrismask3_3323_0_0, &direction_levelcrankferrismask3_3323_0_0, &direction_levelcrankferrismask3_3323_0_0, &direction_levelcrankferrismask3_3323_0_0, &direction_levelcrankferrismask3_3323_0_0, &direction_levelcrankferrismask3_3323_0_0, &direction_levelcrankferrismask3_3323_0_0, &direction_levelcrankferrismask3_3323_0_0, &direction_levelcrankferrismask3_3323_0_0, &direction_levelcrankferrismask3_3323_0_0, &direction_levelcrankferrismask3_3323_0_0, &direction_levelcrankferrismask3_3323_0_0, &direction_levelcrankferrismask3_3323_0_0};
static Animation * anim_array_levelcrankferrismask3_3323[1] = {&anim_levelcrankferrismask3_3323_0};
static Animations anim_levelcrankferrismask3_3323 = {1, &anim_array_levelcrankferrismask3_3323[0]};
static bool anim_levelcrankferrismask3_3323_initialized;
class LevelCrankFerrisMask3_3323 : public Active
{
public:
    LevelCrankFerrisMask3_3323(int x, int y) : Active(x, y, LevelCrankFerrisMask3_3323_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_CrankFerrisMask 3", 23);
#endif
        this->animations = &anim_levelcrankferrismask3_3323;
        if (!anim_levelcrankferrismask3_3323_initialized) {
            anim_levelcrankferrismask3_3323_initialized = true;
            images_levelcrankferrismask3_3323_0_0[0] = get_internal_image(13742);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_levelcrankferrismask3_3323(int x, int y)
{
    return new (Active::pool.create()) LevelCrankFerrisMask3_3323(x, y);
}
static Image* images_levelcrankferrismask4_3324_0_0[1];
static Direction direction_levelcrankferrismask4_3324_0_0 = {0, 50, 50, 0, 1, images_levelcrankferrismask4_3324_0_0, 1};
static Animation anim_levelcrankferrismask4_3324_0 = {&direction_levelcrankferrismask4_3324_0_0, &direction_levelcrankferrismask4_3324_0_0, &direction_levelcrankferrismask4_3324_0_0, &direction_levelcrankferrismask4_3324_0_0, &direction_levelcrankferrismask4_3324_0_0, &direction_levelcrankferrismask4_3324_0_0, &direction_levelcrankferrismask4_3324_0_0, &direction_levelcrankferrismask4_3324_0_0, &direction_levelcrankferrismask4_3324_0_0, &direction_levelcrankferrismask4_3324_0_0, &direction_levelcrankferrismask4_3324_0_0, &direction_levelcrankferrismask4_3324_0_0, &direction_levelcrankferrismask4_3324_0_0, &direction_levelcrankferrismask4_3324_0_0, &direction_levelcrankferrismask4_3324_0_0, &direction_levelcrankferrismask4_3324_0_0, NULL, &direction_levelcrankferrismask4_3324_0_0, &direction_levelcrankferrismask4_3324_0_0, &direction_levelcrankferrismask4_3324_0_0, &direction_levelcrankferrismask4_3324_0_0, &direction_levelcrankferrismask4_3324_0_0, &direction_levelcrankferrismask4_3324_0_0, &direction_levelcrankferrismask4_3324_0_0, &direction_levelcrankferrismask4_3324_0_0, &direction_levelcrankferrismask4_3324_0_0, &direction_levelcrankferrismask4_3324_0_0, &direction_levelcrankferrismask4_3324_0_0, &direction_levelcrankferrismask4_3324_0_0, &direction_levelcrankferrismask4_3324_0_0, &direction_levelcrankferrismask4_3324_0_0, &direction_levelcrankferrismask4_3324_0_0};
static Animation * anim_array_levelcrankferrismask4_3324[1] = {&anim_levelcrankferrismask4_3324_0};
static Animations anim_levelcrankferrismask4_3324 = {1, &anim_array_levelcrankferrismask4_3324[0]};
static bool anim_levelcrankferrismask4_3324_initialized;
class LevelCrankFerrisMask4_3324 : public Active
{
public:
    LevelCrankFerrisMask4_3324(int x, int y) : Active(x, y, LevelCrankFerrisMask4_3324_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_CrankFerrisMask 4", 23);
#endif
        this->animations = &anim_levelcrankferrismask4_3324;
        if (!anim_levelcrankferrismask4_3324_initialized) {
            anim_levelcrankferrismask4_3324_initialized = true;
            images_levelcrankferrismask4_3324_0_0[0] = get_internal_image(13742);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_levelcrankferrismask4_3324(int x, int y)
{
    return new (Active::pool.create()) LevelCrankFerrisMask4_3324(x, y);
}
static Image* images_bosssparkytail_3325_0_0[1];
static Direction direction_bosssparkytail_3325_0_0 = {0, 50, 50, 0, 1, images_bosssparkytail_3325_0_0, 1};
static Animation anim_bosssparkytail_3325_0 = {&direction_bosssparkytail_3325_0_0, &direction_bosssparkytail_3325_0_0, &direction_bosssparkytail_3325_0_0, &direction_bosssparkytail_3325_0_0, &direction_bosssparkytail_3325_0_0, &direction_bosssparkytail_3325_0_0, &direction_bosssparkytail_3325_0_0, &direction_bosssparkytail_3325_0_0, &direction_bosssparkytail_3325_0_0, &direction_bosssparkytail_3325_0_0, &direction_bosssparkytail_3325_0_0, &direction_bosssparkytail_3325_0_0, &direction_bosssparkytail_3325_0_0, &direction_bosssparkytail_3325_0_0, &direction_bosssparkytail_3325_0_0, &direction_bosssparkytail_3325_0_0, NULL, &direction_bosssparkytail_3325_0_0, &direction_bosssparkytail_3325_0_0, &direction_bosssparkytail_3325_0_0, &direction_bosssparkytail_3325_0_0, &direction_bosssparkytail_3325_0_0, &direction_bosssparkytail_3325_0_0, &direction_bosssparkytail_3325_0_0, &direction_bosssparkytail_3325_0_0, &direction_bosssparkytail_3325_0_0, &direction_bosssparkytail_3325_0_0, &direction_bosssparkytail_3325_0_0, &direction_bosssparkytail_3325_0_0, &direction_bosssparkytail_3325_0_0, &direction_bosssparkytail_3325_0_0, &direction_bosssparkytail_3325_0_0};
static Image* images_bosssparkytail_3325_7_0[2];
static Direction direction_bosssparkytail_3325_7_0 = {0, 50, 50, 0, -1, images_bosssparkytail_3325_7_0, 2};
static Animation anim_bosssparkytail_3325_7 = {&direction_bosssparkytail_3325_7_0, &direction_bosssparkytail_3325_7_0, &direction_bosssparkytail_3325_7_0, &direction_bosssparkytail_3325_7_0, &direction_bosssparkytail_3325_7_0, &direction_bosssparkytail_3325_7_0, &direction_bosssparkytail_3325_7_0, &direction_bosssparkytail_3325_7_0, &direction_bosssparkytail_3325_7_0, &direction_bosssparkytail_3325_7_0, &direction_bosssparkytail_3325_7_0, &direction_bosssparkytail_3325_7_0, &direction_bosssparkytail_3325_7_0, &direction_bosssparkytail_3325_7_0, &direction_bosssparkytail_3325_7_0, &direction_bosssparkytail_3325_7_0, NULL, &direction_bosssparkytail_3325_7_0, &direction_bosssparkytail_3325_7_0, &direction_bosssparkytail_3325_7_0, &direction_bosssparkytail_3325_7_0, &direction_bosssparkytail_3325_7_0, &direction_bosssparkytail_3325_7_0, &direction_bosssparkytail_3325_7_0, &direction_bosssparkytail_3325_7_0, &direction_bosssparkytail_3325_7_0, &direction_bosssparkytail_3325_7_0, &direction_bosssparkytail_3325_7_0, &direction_bosssparkytail_3325_7_0, &direction_bosssparkytail_3325_7_0, &direction_bosssparkytail_3325_7_0, &direction_bosssparkytail_3325_7_0};
static Image* images_bosssparkytail_3325_8_0[2];
static Direction direction_bosssparkytail_3325_8_0 = {0, 50, 50, 0, -1, images_bosssparkytail_3325_8_0, 2};
static Animation anim_bosssparkytail_3325_8 = {&direction_bosssparkytail_3325_8_0, &direction_bosssparkytail_3325_8_0, &direction_bosssparkytail_3325_8_0, &direction_bosssparkytail_3325_8_0, &direction_bosssparkytail_3325_8_0, &direction_bosssparkytail_3325_8_0, &direction_bosssparkytail_3325_8_0, &direction_bosssparkytail_3325_8_0, &direction_bosssparkytail_3325_8_0, &direction_bosssparkytail_3325_8_0, &direction_bosssparkytail_3325_8_0, &direction_bosssparkytail_3325_8_0, &direction_bosssparkytail_3325_8_0, &direction_bosssparkytail_3325_8_0, &direction_bosssparkytail_3325_8_0, &direction_bosssparkytail_3325_8_0, NULL, &direction_bosssparkytail_3325_8_0, &direction_bosssparkytail_3325_8_0, &direction_bosssparkytail_3325_8_0, &direction_bosssparkytail_3325_8_0, &direction_bosssparkytail_3325_8_0, &direction_bosssparkytail_3325_8_0, &direction_bosssparkytail_3325_8_0, &direction_bosssparkytail_3325_8_0, &direction_bosssparkytail_3325_8_0, &direction_bosssparkytail_3325_8_0, &direction_bosssparkytail_3325_8_0, &direction_bosssparkytail_3325_8_0, &direction_bosssparkytail_3325_8_0, &direction_bosssparkytail_3325_8_0, &direction_bosssparkytail_3325_8_0};
static Image* images_bosssparkytail_3325_11_0[1];
static Direction direction_bosssparkytail_3325_11_0 = {0, 50, 50, 0, -1, images_bosssparkytail_3325_11_0, 1};
static Image* images_bosssparkytail_3325_11_8[5];
static Direction direction_bosssparkytail_3325_11_8 = {8, 20, 20, 4, -1, images_bosssparkytail_3325_11_8, 5};
static Animation anim_bosssparkytail_3325_11 = {&direction_bosssparkytail_3325_11_0, &direction_bosssparkytail_3325_11_0, &direction_bosssparkytail_3325_11_0, &direction_bosssparkytail_3325_11_0, NULL, &direction_bosssparkytail_3325_11_8, &direction_bosssparkytail_3325_11_8, &direction_bosssparkytail_3325_11_8, &direction_bosssparkytail_3325_11_8, &direction_bosssparkytail_3325_11_8, &direction_bosssparkytail_3325_11_8, &direction_bosssparkytail_3325_11_8, &direction_bosssparkytail_3325_11_8, &direction_bosssparkytail_3325_11_8, &direction_bosssparkytail_3325_11_8, &direction_bosssparkytail_3325_11_8, &direction_bosssparkytail_3325_11_8, &direction_bosssparkytail_3325_11_8, &direction_bosssparkytail_3325_11_8, &direction_bosssparkytail_3325_11_8, NULL, &direction_bosssparkytail_3325_11_0, &direction_bosssparkytail_3325_11_0, &direction_bosssparkytail_3325_11_0, &direction_bosssparkytail_3325_11_0, &direction_bosssparkytail_3325_11_0, &direction_bosssparkytail_3325_11_0, &direction_bosssparkytail_3325_11_0, &direction_bosssparkytail_3325_11_0, &direction_bosssparkytail_3325_11_0, &direction_bosssparkytail_3325_11_0, &direction_bosssparkytail_3325_11_0};
static Animation * anim_array_bosssparkytail_3325[12] = {&anim_bosssparkytail_3325_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bosssparkytail_3325_7, &anim_bosssparkytail_3325_8, NULL, NULL, &anim_bosssparkytail_3325_11};
static Animations anim_bosssparkytail_3325 = {12, &anim_array_bosssparkytail_3325[0]};
static bool anim_bosssparkytail_3325_initialized;
class BossSparkyTail_3325 : public Active
{
public:
    BossSparkyTail_3325(int x, int y) : Active(x, y, BossSparkyTail_3325_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_SparkyTail", 15);
#endif
        this->animations = &anim_bosssparkytail_3325;
        if (!anim_bosssparkytail_3325_initialized) {
            anim_bosssparkytail_3325_initialized = true;
            images_bosssparkytail_3325_0_0[0] = get_internal_image(5211);
            images_bosssparkytail_3325_7_0[0] = get_internal_image(6968);
            images_bosssparkytail_3325_7_0[1] = get_internal_image(5211);
            images_bosssparkytail_3325_8_0[0] = get_internal_image(13738);
            images_bosssparkytail_3325_8_0[1] = get_internal_image(13779);
            images_bosssparkytail_3325_11_0[0] = get_internal_image(14136);
            images_bosssparkytail_3325_11_8[0] = get_internal_image(14136);
            images_bosssparkytail_3325_11_8[1] = get_internal_image(14136);
            images_bosssparkytail_3325_11_8[2] = get_internal_image(14136);
            images_bosssparkytail_3325_11_8[3] = get_internal_image(14136);
            images_bosssparkytail_3325_11_8[4] = get_internal_image(5211);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bosssparkytail_3325(int x, int y)
{
    return new (Active::pool.create()) BossSparkyTail_3325(x, y);
}
static Image* images_bgarrowsign_3326_0_0[12];
static Direction direction_bgarrowsign_3326_0_0 = {0, 25, 25, 0, -1, images_bgarrowsign_3326_0_0, 12};
static Image* images_bgarrowsign_3326_0_1[12];
static Direction direction_bgarrowsign_3326_0_1 = {1, 25, 25, 0, -1, images_bgarrowsign_3326_0_1, 12};
static Animation anim_bgarrowsign_3326_0 = {&direction_bgarrowsign_3326_0_0, &direction_bgarrowsign_3326_0_1, &direction_bgarrowsign_3326_0_1, &direction_bgarrowsign_3326_0_1, &direction_bgarrowsign_3326_0_1, &direction_bgarrowsign_3326_0_1, &direction_bgarrowsign_3326_0_1, &direction_bgarrowsign_3326_0_1, &direction_bgarrowsign_3326_0_1, &direction_bgarrowsign_3326_0_1, &direction_bgarrowsign_3326_0_1, &direction_bgarrowsign_3326_0_1, &direction_bgarrowsign_3326_0_1, &direction_bgarrowsign_3326_0_1, &direction_bgarrowsign_3326_0_1, &direction_bgarrowsign_3326_0_1, &direction_bgarrowsign_3326_0_1, &direction_bgarrowsign_3326_0_0, &direction_bgarrowsign_3326_0_0, &direction_bgarrowsign_3326_0_0, &direction_bgarrowsign_3326_0_0, &direction_bgarrowsign_3326_0_0, &direction_bgarrowsign_3326_0_0, &direction_bgarrowsign_3326_0_0, &direction_bgarrowsign_3326_0_0, &direction_bgarrowsign_3326_0_0, &direction_bgarrowsign_3326_0_0, &direction_bgarrowsign_3326_0_0, &direction_bgarrowsign_3326_0_0, &direction_bgarrowsign_3326_0_0, &direction_bgarrowsign_3326_0_0, &direction_bgarrowsign_3326_0_0};
static Animation * anim_array_bgarrowsign_3326[1] = {&anim_bgarrowsign_3326_0};
static Animations anim_bgarrowsign_3326 = {1, &anim_array_bgarrowsign_3326[0]};
static bool anim_bgarrowsign_3326_initialized;
class BGArrowSign_3326 : public Active
{
public:
    BGArrowSign_3326(int x, int y) : Active(x, y, BGArrowSign_3326_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("BG_ArrowSign", 12);
#endif
        this->animations = &anim_bgarrowsign_3326;
        if (!anim_bgarrowsign_3326_initialized) {
            anim_bgarrowsign_3326_initialized = true;
            images_bgarrowsign_3326_0_0[0] = get_internal_image(13855);
            images_bgarrowsign_3326_0_0[1] = get_internal_image(13865);
            images_bgarrowsign_3326_0_0[2] = get_internal_image(13866);
            images_bgarrowsign_3326_0_0[3] = get_internal_image(13867);
            images_bgarrowsign_3326_0_0[4] = get_internal_image(4023);
            images_bgarrowsign_3326_0_0[5] = get_internal_image(13868);
            images_bgarrowsign_3326_0_0[6] = get_internal_image(13869);
            images_bgarrowsign_3326_0_0[7] = get_internal_image(13870);
            images_bgarrowsign_3326_0_0[8] = get_internal_image(13871);
            images_bgarrowsign_3326_0_0[9] = get_internal_image(13872);
            images_bgarrowsign_3326_0_0[10] = get_internal_image(4026);
            images_bgarrowsign_3326_0_0[11] = get_internal_image(13873);
            images_bgarrowsign_3326_0_1[0] = get_internal_image(13855);
            images_bgarrowsign_3326_0_1[1] = get_internal_image(13856);
            images_bgarrowsign_3326_0_1[2] = get_internal_image(13857);
            images_bgarrowsign_3326_0_1[3] = get_internal_image(13858);
            images_bgarrowsign_3326_0_1[4] = get_internal_image(2620);
            images_bgarrowsign_3326_0_1[5] = get_internal_image(13859);
            images_bgarrowsign_3326_0_1[6] = get_internal_image(13860);
            images_bgarrowsign_3326_0_1[7] = get_internal_image(13861);
            images_bgarrowsign_3326_0_1[8] = get_internal_image(13862);
            images_bgarrowsign_3326_0_1[9] = get_internal_image(13863);
            images_bgarrowsign_3326_0_1[10] = get_internal_image(7037);
            images_bgarrowsign_3326_0_1[11] = get_internal_image(13864);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bgarrowsign_3326(int x, int y)
{
    return new (Active::pool.create()) BGArrowSign_3326(x, y);
}
class BGFacility18_3327 : public Backdrop
{
public:
    BGFacility18_3327(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Facility 18", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_FACILITY_18
        manager.frame->back_instances[BACK_ID_BG_FACILITY_18].push_back(this);
#endif
        image = get_internal_image(13926);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_bgfacility18_3327(int x, int y)
{
    return new (Backdrop::pool.create()) BGFacility18_3327(x, y);
}
class BGFacility15_3328 : public Backdrop
{
public:
    BGFacility15_3328(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Facility 15", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_FACILITY_15
        manager.frame->back_instances[BACK_ID_BG_FACILITY_15].push_back(this);
#endif
        image = get_internal_image(13892);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_bgfacility15_3328(int x, int y)
{
    return new (Backdrop::pool.create()) BGFacility15_3328(x, y);
}
class BGFacility16_3329 : public Backdrop
{
public:
    BGFacility16_3329(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Facility 16", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_FACILITY_16
        manager.frame->back_instances[BACK_ID_BG_FACILITY_16].push_back(this);
#endif
        image = get_internal_image(13922);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_bgfacility16_3329(int x, int y)
{
    return new (Backdrop::pool.create()) BGFacility16_3329(x, y);
}
class BGFacility17_3330 : public Backdrop
{
public:
    BGFacility17_3330(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Facility 17", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_FACILITY_17
        manager.frame->back_instances[BACK_ID_BG_FACILITY_17].push_back(this);
#endif
        image = get_internal_image(13923);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_bgfacility17_3330(int x, int y)
{
    return new (Backdrop::pool.create()) BGFacility17_3330(x, y);
}
class BGLadder_3331 : public Backdrop
{
public:
    BGLadder_3331(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Ladder", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_LADDER
        manager.frame->back_instances[BACK_ID_BG_LADDER].push_back(this);
#endif
        image = get_internal_image(11067);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
        collision->flags |= LADDER_OBSTACLE;
    }
};
FrameObject * create_bgladder_3331(int x, int y)
{
    return new (Backdrop::pool.create()) BGLadder_3331(x, y);
}
class BGFacility19_3332 : public Backdrop
{
public:
    BGFacility19_3332(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Facility 19", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_FACILITY_19
        manager.frame->back_instances[BACK_ID_BG_FACILITY_19].push_back(this);
#endif
        image = get_internal_image(13929);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_bgfacility19_3332(int x, int y)
{
    return new (Backdrop::pool.create()) BGFacility19_3332(x, y);
}
class BGFacility20_3333 : public Backdrop
{
public:
    BGFacility20_3333(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("BG_Facility 20", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BG_FACILITY_20
        manager.frame->back_instances[BACK_ID_BG_FACILITY_20].push_back(this);
#endif
        image = get_internal_image(13928);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_bgfacility20_3333(int x, int y)
{
    return new (Backdrop::pool.create()) BGFacility20_3333(x, y);
}
static Image* images_gimmickmagnetlauncherlight_3334_0_0[4];
static Direction direction_gimmickmagnetlauncherlight_3334_0_0 = {0, 14, 14, 0, -1, images_gimmickmagnetlauncherlight_3334_0_0, 4};
static Animation anim_gimmickmagnetlauncherlight_3334_0 = {&direction_gimmickmagnetlauncherlight_3334_0_0, &direction_gimmickmagnetlauncherlight_3334_0_0, &direction_gimmickmagnetlauncherlight_3334_0_0, &direction_gimmickmagnetlauncherlight_3334_0_0, &direction_gimmickmagnetlauncherlight_3334_0_0, &direction_gimmickmagnetlauncherlight_3334_0_0, &direction_gimmickmagnetlauncherlight_3334_0_0, &direction_gimmickmagnetlauncherlight_3334_0_0, &direction_gimmickmagnetlauncherlight_3334_0_0, &direction_gimmickmagnetlauncherlight_3334_0_0, &direction_gimmickmagnetlauncherlight_3334_0_0, &direction_gimmickmagnetlauncherlight_3334_0_0, &direction_gimmickmagnetlauncherlight_3334_0_0, &direction_gimmickmagnetlauncherlight_3334_0_0, &direction_gimmickmagnetlauncherlight_3334_0_0, &direction_gimmickmagnetlauncherlight_3334_0_0, NULL, &direction_gimmickmagnetlauncherlight_3334_0_0, &direction_gimmickmagnetlauncherlight_3334_0_0, &direction_gimmickmagnetlauncherlight_3334_0_0, &direction_gimmickmagnetlauncherlight_3334_0_0, &direction_gimmickmagnetlauncherlight_3334_0_0, &direction_gimmickmagnetlauncherlight_3334_0_0, &direction_gimmickmagnetlauncherlight_3334_0_0, &direction_gimmickmagnetlauncherlight_3334_0_0, &direction_gimmickmagnetlauncherlight_3334_0_0, &direction_gimmickmagnetlauncherlight_3334_0_0, &direction_gimmickmagnetlauncherlight_3334_0_0, &direction_gimmickmagnetlauncherlight_3334_0_0, &direction_gimmickmagnetlauncherlight_3334_0_0, &direction_gimmickmagnetlauncherlight_3334_0_0, &direction_gimmickmagnetlauncherlight_3334_0_0};
static Animation * anim_array_gimmickmagnetlauncherlight_3334[1] = {&anim_gimmickmagnetlauncherlight_3334_0};
static Animations anim_gimmickmagnetlauncherlight_3334 = {1, &anim_array_gimmickmagnetlauncherlight_3334[0]};
static bool anim_gimmickmagnetlauncherlight_3334_initialized;
class GimmickMagnetLauncherLight_3334 : public Active
{
public:
    GimmickMagnetLauncherLight_3334(int x, int y) : Active(x, y, GimmickMagnetLauncherLight_3334_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_MagnetLauncherLight", 27);
#endif
        this->animations = &anim_gimmickmagnetlauncherlight_3334;
        if (!anim_gimmickmagnetlauncherlight_3334_initialized) {
            anim_gimmickmagnetlauncherlight_3334_initialized = true;
            images_gimmickmagnetlauncherlight_3334_0_0[0] = get_internal_image(13832);
            images_gimmickmagnetlauncherlight_3334_0_0[1] = get_internal_image(13833);
            images_gimmickmagnetlauncherlight_3334_0_0[2] = get_internal_image(13826);
            images_gimmickmagnetlauncherlight_3334_0_0[3] = get_internal_image(13833);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        set_shader(Render::ADDITIVE);
        create_alterables();
    }
};
FrameObject * create_gimmickmagnetlauncherlight_3334(int x, int y)
{
    return new (Active::pool.create()) GimmickMagnetLauncherLight_3334(x, y);
}
static Image* images_bosshatchdoor_3335_0_0[1];
static Direction direction_bosshatchdoor_3335_0_0 = {0, 50, 50, 0, 1, images_bosshatchdoor_3335_0_0, 1};
static Animation anim_bosshatchdoor_3335_0 = {&direction_bosshatchdoor_3335_0_0, &direction_bosshatchdoor_3335_0_0, &direction_bosshatchdoor_3335_0_0, &direction_bosshatchdoor_3335_0_0, &direction_bosshatchdoor_3335_0_0, &direction_bosshatchdoor_3335_0_0, &direction_bosshatchdoor_3335_0_0, &direction_bosshatchdoor_3335_0_0, &direction_bosshatchdoor_3335_0_0, &direction_bosshatchdoor_3335_0_0, &direction_bosshatchdoor_3335_0_0, &direction_bosshatchdoor_3335_0_0, &direction_bosshatchdoor_3335_0_0, &direction_bosshatchdoor_3335_0_0, &direction_bosshatchdoor_3335_0_0, &direction_bosshatchdoor_3335_0_0, NULL, &direction_bosshatchdoor_3335_0_0, &direction_bosshatchdoor_3335_0_0, &direction_bosshatchdoor_3335_0_0, &direction_bosshatchdoor_3335_0_0, &direction_bosshatchdoor_3335_0_0, &direction_bosshatchdoor_3335_0_0, &direction_bosshatchdoor_3335_0_0, &direction_bosshatchdoor_3335_0_0, &direction_bosshatchdoor_3335_0_0, &direction_bosshatchdoor_3335_0_0, &direction_bosshatchdoor_3335_0_0, &direction_bosshatchdoor_3335_0_0, &direction_bosshatchdoor_3335_0_0, &direction_bosshatchdoor_3335_0_0, &direction_bosshatchdoor_3335_0_0};
static Animation * anim_array_bosshatchdoor_3335[1] = {&anim_bosshatchdoor_3335_0};
static Animations anim_bosshatchdoor_3335 = {1, &anim_array_bosshatchdoor_3335[0]};
static bool anim_bosshatchdoor_3335_initialized;
class BossHatchDoor_3335 : public Active
{
public:
    BossHatchDoor_3335(int x, int y) : Active(x, y, BossHatchDoor_3335_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Boss_HatchDoor", 14);
#endif
        this->animations = &anim_bosshatchdoor_3335;
        if (!anim_bosshatchdoor_3335_initialized) {
            anim_bosshatchdoor_3335_initialized = true;
            images_bosshatchdoor_3335_0_0[0] = get_internal_image(13680);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bosshatchdoor_3335(int x, int y)
{
    return new (Active::pool.create()) BossHatchDoor_3335(x, y);
}
static Image* images_bgplatform1_3336_0_0[8];
static Direction direction_bgplatform1_3336_0_0 = {0, 0, 0, 0, -1, images_bgplatform1_3336_0_0, 8};
static Animation anim_bgplatform1_3336_0 = {&direction_bgplatform1_3336_0_0, &direction_bgplatform1_3336_0_0, &direction_bgplatform1_3336_0_0, &direction_bgplatform1_3336_0_0, &direction_bgplatform1_3336_0_0, &direction_bgplatform1_3336_0_0, &direction_bgplatform1_3336_0_0, &direction_bgplatform1_3336_0_0, &direction_bgplatform1_3336_0_0, &direction_bgplatform1_3336_0_0, &direction_bgplatform1_3336_0_0, &direction_bgplatform1_3336_0_0, &direction_bgplatform1_3336_0_0, &direction_bgplatform1_3336_0_0, &direction_bgplatform1_3336_0_0, &direction_bgplatform1_3336_0_0, NULL, &direction_bgplatform1_3336_0_0, &direction_bgplatform1_3336_0_0, &direction_bgplatform1_3336_0_0, &direction_bgplatform1_3336_0_0, &direction_bgplatform1_3336_0_0, &direction_bgplatform1_3336_0_0, &direction_bgplatform1_3336_0_0, &direction_bgplatform1_3336_0_0, &direction_bgplatform1_3336_0_0, &direction_bgplatform1_3336_0_0, &direction_bgplatform1_3336_0_0, &direction_bgplatform1_3336_0_0, &direction_bgplatform1_3336_0_0, &direction_bgplatform1_3336_0_0, &direction_bgplatform1_3336_0_0};
static Animation * anim_array_bgplatform1_3336[1] = {&anim_bgplatform1_3336_0};
static Animations anim_bgplatform1_3336 = {1, &anim_array_bgplatform1_3336[0]};
static bool anim_bgplatform1_3336_initialized;
class BGPlatform1_3336 : public Active
{
public:
    BGPlatform1_3336(int x, int y) : Active(x, y, BGPlatform1_3336_type)
    {
        // qualifiers: 15, 16
#ifndef NDEBUG
        name = std::string("BGPlatform 1", 12);
#endif
        this->animations = &anim_bgplatform1_3336;
        if (!anim_bgplatform1_3336_initialized) {
            anim_bgplatform1_3336_initialized = true;
            images_bgplatform1_3336_0_0[0] = get_internal_image(13895);
            images_bgplatform1_3336_0_0[1] = get_internal_image(13896);
            images_bgplatform1_3336_0_0[2] = get_internal_image(13897);
            images_bgplatform1_3336_0_0[3] = get_internal_image(13898);
            images_bgplatform1_3336_0_0[4] = get_internal_image(13780);
            images_bgplatform1_3336_0_0[5] = get_internal_image(13898);
            images_bgplatform1_3336_0_0[6] = get_internal_image(13897);
            images_bgplatform1_3336_0_0[7] = get_internal_image(13896);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bgplatform1_3336(int x, int y)
{
    return new (Active::pool.create()) BGPlatform1_3336(x, y);
}
static Image* images_levelcrankferris_3337_0_0[1];
static Direction direction_levelcrankferris_3337_0_0 = {0, 0, 0, 0, 1, images_levelcrankferris_3337_0_0, 1};
static Animation anim_levelcrankferris_3337_0 = {&direction_levelcrankferris_3337_0_0, &direction_levelcrankferris_3337_0_0, &direction_levelcrankferris_3337_0_0, &direction_levelcrankferris_3337_0_0, &direction_levelcrankferris_3337_0_0, &direction_levelcrankferris_3337_0_0, &direction_levelcrankferris_3337_0_0, &direction_levelcrankferris_3337_0_0, &direction_levelcrankferris_3337_0_0, &direction_levelcrankferris_3337_0_0, &direction_levelcrankferris_3337_0_0, &direction_levelcrankferris_3337_0_0, &direction_levelcrankferris_3337_0_0, &direction_levelcrankferris_3337_0_0, &direction_levelcrankferris_3337_0_0, &direction_levelcrankferris_3337_0_0, NULL, &direction_levelcrankferris_3337_0_0, &direction_levelcrankferris_3337_0_0, &direction_levelcrankferris_3337_0_0, &direction_levelcrankferris_3337_0_0, &direction_levelcrankferris_3337_0_0, &direction_levelcrankferris_3337_0_0, &direction_levelcrankferris_3337_0_0, &direction_levelcrankferris_3337_0_0, &direction_levelcrankferris_3337_0_0, &direction_levelcrankferris_3337_0_0, &direction_levelcrankferris_3337_0_0, &direction_levelcrankferris_3337_0_0, &direction_levelcrankferris_3337_0_0, &direction_levelcrankferris_3337_0_0, &direction_levelcrankferris_3337_0_0};
static Animation * anim_array_levelcrankferris_3337[1] = {&anim_levelcrankferris_3337_0};
static Animations anim_levelcrankferris_3337 = {1, &anim_array_levelcrankferris_3337[0]};
static bool anim_levelcrankferris_3337_initialized;
class LevelCrankFerris_3337 : public Active
{
public:
    LevelCrankFerris_3337(int x, int y) : Active(x, y, LevelCrankFerris_3337_type)
    {
        // qualifiers: 15, 16, 20
#ifndef NDEBUG
        name = std::string("Level_CrankFerris", 17);
#endif
        set_visible(false);
        this->animations = &anim_levelcrankferris_3337;
        if (!anim_levelcrankferris_3337_initialized) {
            anim_levelcrankferris_3337_initialized = true;
            images_levelcrankferris_3337_0_0[0] = get_internal_image(13781);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(2, 128);
        alterables->values.set(3, 1);
        alterables->values.set(6, 128);
    }
};
FrameObject * create_levelcrankferris_3337(int x, int y)
{
    return new (Active::pool.create()) LevelCrankFerris_3337(x, y);
}
static Image* images_gimmickantigravspawner_3338_0_0[2];
static Direction direction_gimmickantigravspawner_3338_0_0 = {0, 50, 50, 0, -1, images_gimmickantigravspawner_3338_0_0, 2};
static Animation anim_gimmickantigravspawner_3338_0 = {&direction_gimmickantigravspawner_3338_0_0, &direction_gimmickantigravspawner_3338_0_0, &direction_gimmickantigravspawner_3338_0_0, &direction_gimmickantigravspawner_3338_0_0, &direction_gimmickantigravspawner_3338_0_0, &direction_gimmickantigravspawner_3338_0_0, &direction_gimmickantigravspawner_3338_0_0, &direction_gimmickantigravspawner_3338_0_0, &direction_gimmickantigravspawner_3338_0_0, &direction_gimmickantigravspawner_3338_0_0, &direction_gimmickantigravspawner_3338_0_0, &direction_gimmickantigravspawner_3338_0_0, &direction_gimmickantigravspawner_3338_0_0, &direction_gimmickantigravspawner_3338_0_0, &direction_gimmickantigravspawner_3338_0_0, &direction_gimmickantigravspawner_3338_0_0, NULL, &direction_gimmickantigravspawner_3338_0_0, &direction_gimmickantigravspawner_3338_0_0, &direction_gimmickantigravspawner_3338_0_0, &direction_gimmickantigravspawner_3338_0_0, &direction_gimmickantigravspawner_3338_0_0, &direction_gimmickantigravspawner_3338_0_0, &direction_gimmickantigravspawner_3338_0_0, &direction_gimmickantigravspawner_3338_0_0, &direction_gimmickantigravspawner_3338_0_0, &direction_gimmickantigravspawner_3338_0_0, &direction_gimmickantigravspawner_3338_0_0, &direction_gimmickantigravspawner_3338_0_0, &direction_gimmickantigravspawner_3338_0_0, &direction_gimmickantigravspawner_3338_0_0, &direction_gimmickantigravspawner_3338_0_0};
static Animation * anim_array_gimmickantigravspawner_3338[1] = {&anim_gimmickantigravspawner_3338_0};
static Animations anim_gimmickantigravspawner_3338 = {1, &anim_array_gimmickantigravspawner_3338[0]};
static bool anim_gimmickantigravspawner_3338_initialized;
class GimmickAntigravSpawner_3338 : public Active
{
public:
    GimmickAntigravSpawner_3338(int x, int y) : Active(x, y, GimmickAntigravSpawner_3338_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_AntigravSpawner", 23);
#endif
        this->animations = &anim_gimmickantigravspawner_3338;
        if (!anim_gimmickantigravspawner_3338_initialized) {
            anim_gimmickantigravspawner_3338_initialized = true;
            images_gimmickantigravspawner_3338_0_0[0] = get_internal_image(13816);
            images_gimmickantigravspawner_3338_0_0[1] = get_internal_image(13818);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickantigravspawner_3338(int x, int y)
{
    return new (Active::pool.create()) GimmickAntigravSpawner_3338(x, y);
}
static Image* images_levelcrankferriscollisionstopper_3339_0_0[1];
static Direction direction_levelcrankferriscollisionstopper_3339_0_0 = {0, 50, 50, 0, 1, images_levelcrankferriscollisionstopper_3339_0_0, 1};
static Animation anim_levelcrankferriscollisionstopper_3339_0 = {&direction_levelcrankferriscollisionstopper_3339_0_0, &direction_levelcrankferriscollisionstopper_3339_0_0, &direction_levelcrankferriscollisionstopper_3339_0_0, &direction_levelcrankferriscollisionstopper_3339_0_0, &direction_levelcrankferriscollisionstopper_3339_0_0, &direction_levelcrankferriscollisionstopper_3339_0_0, &direction_levelcrankferriscollisionstopper_3339_0_0, &direction_levelcrankferriscollisionstopper_3339_0_0, &direction_levelcrankferriscollisionstopper_3339_0_0, &direction_levelcrankferriscollisionstopper_3339_0_0, &direction_levelcrankferriscollisionstopper_3339_0_0, &direction_levelcrankferriscollisionstopper_3339_0_0, &direction_levelcrankferriscollisionstopper_3339_0_0, &direction_levelcrankferriscollisionstopper_3339_0_0, &direction_levelcrankferriscollisionstopper_3339_0_0, &direction_levelcrankferriscollisionstopper_3339_0_0, NULL, &direction_levelcrankferriscollisionstopper_3339_0_0, &direction_levelcrankferriscollisionstopper_3339_0_0, &direction_levelcrankferriscollisionstopper_3339_0_0, &direction_levelcrankferriscollisionstopper_3339_0_0, &direction_levelcrankferriscollisionstopper_3339_0_0, &direction_levelcrankferriscollisionstopper_3339_0_0, &direction_levelcrankferriscollisionstopper_3339_0_0, &direction_levelcrankferriscollisionstopper_3339_0_0, &direction_levelcrankferriscollisionstopper_3339_0_0, &direction_levelcrankferriscollisionstopper_3339_0_0, &direction_levelcrankferriscollisionstopper_3339_0_0, &direction_levelcrankferriscollisionstopper_3339_0_0, &direction_levelcrankferriscollisionstopper_3339_0_0, &direction_levelcrankferriscollisionstopper_3339_0_0, &direction_levelcrankferriscollisionstopper_3339_0_0};
static Animation * anim_array_levelcrankferriscollisionstopper_3339[1] = {&anim_levelcrankferriscollisionstopper_3339_0};
static Animations anim_levelcrankferriscollisionstopper_3339 = {1, &anim_array_levelcrankferriscollisionstopper_3339[0]};
static bool anim_levelcrankferriscollisionstopper_3339_initialized;
class LevelCrankFerrisCollisionStopper_3339 : public Active
{
public:
    LevelCrankFerrisCollisionStopper_3339(int x, int y) : Active(x, y, LevelCrankFerrisCollisionStopper_3339_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_CrankFerrisCollisionStopper", 33);
#endif
        set_visible(false);
        this->animations = &anim_levelcrankferriscollisionstopper_3339;
        if (!anim_levelcrankferriscollisionstopper_3339_initialized) {
            anim_levelcrankferriscollisionstopper_3339_initialized = true;
            images_levelcrankferriscollisionstopper_3339_0_0[0] = get_internal_image(13813);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_levelcrankferriscollisionstopper_3339(int x, int y)
{
    return new (Active::pool.create()) LevelCrankFerrisCollisionStopper_3339(x, y);
}
static Image* images_gimmickmagnetlauncher_3340_0_0[2];
static Direction direction_gimmickmagnetlauncher_3340_0_0 = {0, 0, 0, 0, -1, images_gimmickmagnetlauncher_3340_0_0, 2};
static Image* images_gimmickmagnetlauncher_3340_0_1[1];
static Direction direction_gimmickmagnetlauncher_3340_0_1 = {1, 50, 50, 0, 1, images_gimmickmagnetlauncher_3340_0_1, 1};
static Image* images_gimmickmagnetlauncher_3340_0_8[1];
static Direction direction_gimmickmagnetlauncher_3340_0_8 = {8, 50, 50, 0, 1, images_gimmickmagnetlauncher_3340_0_8, 1};
static Image* images_gimmickmagnetlauncher_3340_0_31[1];
static Direction direction_gimmickmagnetlauncher_3340_0_31 = {31, 50, 50, 0, 1, images_gimmickmagnetlauncher_3340_0_31, 1};
static Animation anim_gimmickmagnetlauncher_3340_0 = {&direction_gimmickmagnetlauncher_3340_0_0, &direction_gimmickmagnetlauncher_3340_0_1, &direction_gimmickmagnetlauncher_3340_0_1, &direction_gimmickmagnetlauncher_3340_0_1, &direction_gimmickmagnetlauncher_3340_0_1, &direction_gimmickmagnetlauncher_3340_0_8, &direction_gimmickmagnetlauncher_3340_0_8, &direction_gimmickmagnetlauncher_3340_0_8, &direction_gimmickmagnetlauncher_3340_0_8, &direction_gimmickmagnetlauncher_3340_0_8, &direction_gimmickmagnetlauncher_3340_0_8, &direction_gimmickmagnetlauncher_3340_0_8, &direction_gimmickmagnetlauncher_3340_0_8, &direction_gimmickmagnetlauncher_3340_0_8, &direction_gimmickmagnetlauncher_3340_0_8, &direction_gimmickmagnetlauncher_3340_0_8, &direction_gimmickmagnetlauncher_3340_0_8, &direction_gimmickmagnetlauncher_3340_0_8, &direction_gimmickmagnetlauncher_3340_0_8, &direction_gimmickmagnetlauncher_3340_0_8, &direction_gimmickmagnetlauncher_3340_0_31, &direction_gimmickmagnetlauncher_3340_0_31, &direction_gimmickmagnetlauncher_3340_0_31, &direction_gimmickmagnetlauncher_3340_0_31, &direction_gimmickmagnetlauncher_3340_0_31, &direction_gimmickmagnetlauncher_3340_0_31, &direction_gimmickmagnetlauncher_3340_0_31, &direction_gimmickmagnetlauncher_3340_0_31, &direction_gimmickmagnetlauncher_3340_0_31, &direction_gimmickmagnetlauncher_3340_0_31, &direction_gimmickmagnetlauncher_3340_0_31, &direction_gimmickmagnetlauncher_3340_0_31};
static Animation * anim_array_gimmickmagnetlauncher_3340[1] = {&anim_gimmickmagnetlauncher_3340_0};
static Animations anim_gimmickmagnetlauncher_3340 = {1, &anim_array_gimmickmagnetlauncher_3340[0]};
static bool anim_gimmickmagnetlauncher_3340_initialized;
class GimmickMagnetLauncher_3340 : public Active
{
public:
    GimmickMagnetLauncher_3340(int x, int y) : Active(x, y, GimmickMagnetLauncher_3340_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_MagnetLauncher", 22);
#endif
        this->animations = &anim_gimmickmagnetlauncher_3340;
        if (!anim_gimmickmagnetlauncher_3340_initialized) {
            anim_gimmickmagnetlauncher_3340_initialized = true;
            images_gimmickmagnetlauncher_3340_0_0[0] = get_internal_image(13830);
            images_gimmickmagnetlauncher_3340_0_0[1] = get_internal_image(13817);
            images_gimmickmagnetlauncher_3340_0_1[0] = get_internal_image(13828);
            images_gimmickmagnetlauncher_3340_0_8[0] = get_internal_image(13825);
            images_gimmickmagnetlauncher_3340_0_31[0] = get_internal_image(13831);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickmagnetlauncher_3340(int x, int y)
{
    return new (Active::pool.create()) GimmickMagnetLauncher_3340(x, y);
}
static Image* images_gimmickmagnetlauncherleft_3341_0_0[1];
static Direction direction_gimmickmagnetlauncherleft_3341_0_0 = {0, 50, 50, 0, 1, images_gimmickmagnetlauncherleft_3341_0_0, 1};
static Image* images_gimmickmagnetlauncherleft_3341_0_1[1];
static Direction direction_gimmickmagnetlauncherleft_3341_0_1 = {1, 50, 50, 0, 1, images_gimmickmagnetlauncherleft_3341_0_1, 1};
static Image* images_gimmickmagnetlauncherleft_3341_0_8[1];
static Direction direction_gimmickmagnetlauncherleft_3341_0_8 = {8, 50, 50, 0, 1, images_gimmickmagnetlauncherleft_3341_0_8, 1};
static Image* images_gimmickmagnetlauncherleft_3341_0_31[1];
static Direction direction_gimmickmagnetlauncherleft_3341_0_31 = {31, 50, 50, 0, 1, images_gimmickmagnetlauncherleft_3341_0_31, 1};
static Animation anim_gimmickmagnetlauncherleft_3341_0 = {&direction_gimmickmagnetlauncherleft_3341_0_0, &direction_gimmickmagnetlauncherleft_3341_0_1, &direction_gimmickmagnetlauncherleft_3341_0_1, &direction_gimmickmagnetlauncherleft_3341_0_1, &direction_gimmickmagnetlauncherleft_3341_0_1, &direction_gimmickmagnetlauncherleft_3341_0_8, &direction_gimmickmagnetlauncherleft_3341_0_8, &direction_gimmickmagnetlauncherleft_3341_0_8, &direction_gimmickmagnetlauncherleft_3341_0_8, &direction_gimmickmagnetlauncherleft_3341_0_8, &direction_gimmickmagnetlauncherleft_3341_0_8, &direction_gimmickmagnetlauncherleft_3341_0_8, &direction_gimmickmagnetlauncherleft_3341_0_8, &direction_gimmickmagnetlauncherleft_3341_0_8, &direction_gimmickmagnetlauncherleft_3341_0_8, &direction_gimmickmagnetlauncherleft_3341_0_8, &direction_gimmickmagnetlauncherleft_3341_0_8, &direction_gimmickmagnetlauncherleft_3341_0_8, &direction_gimmickmagnetlauncherleft_3341_0_8, &direction_gimmickmagnetlauncherleft_3341_0_8, &direction_gimmickmagnetlauncherleft_3341_0_31, &direction_gimmickmagnetlauncherleft_3341_0_31, &direction_gimmickmagnetlauncherleft_3341_0_31, &direction_gimmickmagnetlauncherleft_3341_0_31, &direction_gimmickmagnetlauncherleft_3341_0_31, &direction_gimmickmagnetlauncherleft_3341_0_31, &direction_gimmickmagnetlauncherleft_3341_0_31, &direction_gimmickmagnetlauncherleft_3341_0_31, &direction_gimmickmagnetlauncherleft_3341_0_31, &direction_gimmickmagnetlauncherleft_3341_0_31, &direction_gimmickmagnetlauncherleft_3341_0_31, &direction_gimmickmagnetlauncherleft_3341_0_31};
static Animation * anim_array_gimmickmagnetlauncherleft_3341[1] = {&anim_gimmickmagnetlauncherleft_3341_0};
static Animations anim_gimmickmagnetlauncherleft_3341 = {1, &anim_array_gimmickmagnetlauncherleft_3341[0]};
static bool anim_gimmickmagnetlauncherleft_3341_initialized;
class GimmickMagnetLauncherLeft_3341 : public Active
{
public:
    GimmickMagnetLauncherLeft_3341(int x, int y) : Active(x, y, GimmickMagnetLauncherLeft_3341_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_MagnetLauncherLeft", 26);
#endif
        set_visible(false);
        this->animations = &anim_gimmickmagnetlauncherleft_3341;
        if (!anim_gimmickmagnetlauncherleft_3341_initialized) {
            anim_gimmickmagnetlauncherleft_3341_initialized = true;
            images_gimmickmagnetlauncherleft_3341_0_0[0] = get_internal_image(13815);
            images_gimmickmagnetlauncherleft_3341_0_1[0] = get_internal_image(13828);
            images_gimmickmagnetlauncherleft_3341_0_8[0] = get_internal_image(13825);
            images_gimmickmagnetlauncherleft_3341_0_31[0] = get_internal_image(13831);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickmagnetlauncherleft_3341(int x, int y)
{
    return new (Active::pool.create()) GimmickMagnetLauncherLeft_3341(x, y);
}
static Image* images_gimmickmagnetlauncherright_3342_0_0[1];
static Direction direction_gimmickmagnetlauncherright_3342_0_0 = {0, 50, 50, 0, 1, images_gimmickmagnetlauncherright_3342_0_0, 1};
static Image* images_gimmickmagnetlauncherright_3342_0_1[1];
static Direction direction_gimmickmagnetlauncherright_3342_0_1 = {1, 50, 50, 0, 1, images_gimmickmagnetlauncherright_3342_0_1, 1};
static Image* images_gimmickmagnetlauncherright_3342_0_8[1];
static Direction direction_gimmickmagnetlauncherright_3342_0_8 = {8, 50, 50, 0, 1, images_gimmickmagnetlauncherright_3342_0_8, 1};
static Image* images_gimmickmagnetlauncherright_3342_0_31[1];
static Direction direction_gimmickmagnetlauncherright_3342_0_31 = {31, 50, 50, 0, 1, images_gimmickmagnetlauncherright_3342_0_31, 1};
static Animation anim_gimmickmagnetlauncherright_3342_0 = {&direction_gimmickmagnetlauncherright_3342_0_0, &direction_gimmickmagnetlauncherright_3342_0_1, &direction_gimmickmagnetlauncherright_3342_0_1, &direction_gimmickmagnetlauncherright_3342_0_1, &direction_gimmickmagnetlauncherright_3342_0_1, &direction_gimmickmagnetlauncherright_3342_0_8, &direction_gimmickmagnetlauncherright_3342_0_8, &direction_gimmickmagnetlauncherright_3342_0_8, &direction_gimmickmagnetlauncherright_3342_0_8, &direction_gimmickmagnetlauncherright_3342_0_8, &direction_gimmickmagnetlauncherright_3342_0_8, &direction_gimmickmagnetlauncherright_3342_0_8, &direction_gimmickmagnetlauncherright_3342_0_8, &direction_gimmickmagnetlauncherright_3342_0_8, &direction_gimmickmagnetlauncherright_3342_0_8, &direction_gimmickmagnetlauncherright_3342_0_8, &direction_gimmickmagnetlauncherright_3342_0_8, &direction_gimmickmagnetlauncherright_3342_0_8, &direction_gimmickmagnetlauncherright_3342_0_8, &direction_gimmickmagnetlauncherright_3342_0_8, &direction_gimmickmagnetlauncherright_3342_0_31, &direction_gimmickmagnetlauncherright_3342_0_31, &direction_gimmickmagnetlauncherright_3342_0_31, &direction_gimmickmagnetlauncherright_3342_0_31, &direction_gimmickmagnetlauncherright_3342_0_31, &direction_gimmickmagnetlauncherright_3342_0_31, &direction_gimmickmagnetlauncherright_3342_0_31, &direction_gimmickmagnetlauncherright_3342_0_31, &direction_gimmickmagnetlauncherright_3342_0_31, &direction_gimmickmagnetlauncherright_3342_0_31, &direction_gimmickmagnetlauncherright_3342_0_31, &direction_gimmickmagnetlauncherright_3342_0_31};
static Animation * anim_array_gimmickmagnetlauncherright_3342[1] = {&anim_gimmickmagnetlauncherright_3342_0};
static Animations anim_gimmickmagnetlauncherright_3342 = {1, &anim_array_gimmickmagnetlauncherright_3342[0]};
static bool anim_gimmickmagnetlauncherright_3342_initialized;
class GimmickMagnetLauncherRight_3342 : public Active
{
public:
    GimmickMagnetLauncherRight_3342(int x, int y) : Active(x, y, GimmickMagnetLauncherRight_3342_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_MagnetLauncherRight", 27);
#endif
        set_visible(false);
        this->animations = &anim_gimmickmagnetlauncherright_3342;
        if (!anim_gimmickmagnetlauncherright_3342_initialized) {
            anim_gimmickmagnetlauncherright_3342_initialized = true;
            images_gimmickmagnetlauncherright_3342_0_0[0] = get_internal_image(13753);
            images_gimmickmagnetlauncherright_3342_0_1[0] = get_internal_image(13828);
            images_gimmickmagnetlauncherright_3342_0_8[0] = get_internal_image(13825);
            images_gimmickmagnetlauncherright_3342_0_31[0] = get_internal_image(13831);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickmagnetlauncherright_3342(int x, int y)
{
    return new (Active::pool.create()) GimmickMagnetLauncherRight_3342(x, y);
}
static Image* images_hazardspinmine_3343_0_0[8];
static Direction direction_hazardspinmine_3343_0_0 = {0, 0, 0, 0, -1, images_hazardspinmine_3343_0_0, 8};
static Animation anim_hazardspinmine_3343_0 = {&direction_hazardspinmine_3343_0_0, &direction_hazardspinmine_3343_0_0, &direction_hazardspinmine_3343_0_0, &direction_hazardspinmine_3343_0_0, &direction_hazardspinmine_3343_0_0, &direction_hazardspinmine_3343_0_0, &direction_hazardspinmine_3343_0_0, &direction_hazardspinmine_3343_0_0, &direction_hazardspinmine_3343_0_0, &direction_hazardspinmine_3343_0_0, &direction_hazardspinmine_3343_0_0, &direction_hazardspinmine_3343_0_0, &direction_hazardspinmine_3343_0_0, &direction_hazardspinmine_3343_0_0, &direction_hazardspinmine_3343_0_0, &direction_hazardspinmine_3343_0_0, NULL, &direction_hazardspinmine_3343_0_0, &direction_hazardspinmine_3343_0_0, &direction_hazardspinmine_3343_0_0, &direction_hazardspinmine_3343_0_0, &direction_hazardspinmine_3343_0_0, &direction_hazardspinmine_3343_0_0, &direction_hazardspinmine_3343_0_0, &direction_hazardspinmine_3343_0_0, &direction_hazardspinmine_3343_0_0, &direction_hazardspinmine_3343_0_0, &direction_hazardspinmine_3343_0_0, &direction_hazardspinmine_3343_0_0, &direction_hazardspinmine_3343_0_0, &direction_hazardspinmine_3343_0_0, &direction_hazardspinmine_3343_0_0};
static Animation * anim_array_hazardspinmine_3343[1] = {&anim_hazardspinmine_3343_0};
static Animations anim_hazardspinmine_3343 = {1, &anim_array_hazardspinmine_3343[0]};
static bool anim_hazardspinmine_3343_initialized;
class HazardSpinMine_3343 : public Active
{
public:
    HazardSpinMine_3343(int x, int y) : Active(x, y, HazardSpinMine_3343_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Hazard_SpinMine", 15);
#endif
        this->animations = &anim_hazardspinmine_3343;
        if (!anim_hazardspinmine_3343_initialized) {
            anim_hazardspinmine_3343_initialized = true;
            images_hazardspinmine_3343_0_0[0] = get_internal_image(5400);
            images_hazardspinmine_3343_0_0[1] = get_internal_image(5854);
            images_hazardspinmine_3343_0_0[2] = get_internal_image(5855);
            images_hazardspinmine_3343_0_0[3] = get_internal_image(5856);
            images_hazardspinmine_3343_0_0[4] = get_internal_image(5857);
            images_hazardspinmine_3343_0_0[5] = get_internal_image(5856);
            images_hazardspinmine_3343_0_0[6] = get_internal_image(5855);
            images_hazardspinmine_3343_0_0[7] = get_internal_image(5854);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 30);
        alterables->values.set(5, 64);
    }
};
FrameObject * create_hazardspinmine_3343(int x, int y)
{
    return new (Active::pool.create()) HazardSpinMine_3343(x, y);
}
static Image* images_bosssparky_3344_0_0[1];
static Direction direction_bosssparky_3344_0_0 = {0, 50, 50, 0, 1, images_bosssparky_3344_0_0, 1};
static Animation anim_bosssparky_3344_0 = {&direction_bosssparky_3344_0_0, &direction_bosssparky_3344_0_0, &direction_bosssparky_3344_0_0, &direction_bosssparky_3344_0_0, &direction_bosssparky_3344_0_0, &direction_bosssparky_3344_0_0, &direction_bosssparky_3344_0_0, &direction_bosssparky_3344_0_0, &direction_bosssparky_3344_0_0, &direction_bosssparky_3344_0_0, &direction_bosssparky_3344_0_0, &direction_bosssparky_3344_0_0, &direction_bosssparky_3344_0_0, &direction_bosssparky_3344_0_0, &direction_bosssparky_3344_0_0, &direction_bosssparky_3344_0_0, NULL, &direction_bosssparky_3344_0_0, &direction_bosssparky_3344_0_0, &direction_bosssparky_3344_0_0, &direction_bosssparky_3344_0_0, &direction_bosssparky_3344_0_0, &direction_bosssparky_3344_0_0, &direction_bosssparky_3344_0_0, &direction_bosssparky_3344_0_0, &direction_bosssparky_3344_0_0, &direction_bosssparky_3344_0_0, &direction_bosssparky_3344_0_0, &direction_bosssparky_3344_0_0, &direction_bosssparky_3344_0_0, &direction_bosssparky_3344_0_0, &direction_bosssparky_3344_0_0};
static Image* images_bosssparky_3344_7_0[2];
static Direction direction_bosssparky_3344_7_0 = {0, 50, 50, 0, -1, images_bosssparky_3344_7_0, 2};
static Image* images_bosssparky_3344_7_8[1];
static Direction direction_bosssparky_3344_7_8 = {8, 50, 50, 0, 1, images_bosssparky_3344_7_8, 1};
static Animation anim_bosssparky_3344_7 = {&direction_bosssparky_3344_7_0, &direction_bosssparky_3344_7_0, &direction_bosssparky_3344_7_0, &direction_bosssparky_3344_7_0, NULL, &direction_bosssparky_3344_7_8, &direction_bosssparky_3344_7_8, &direction_bosssparky_3344_7_8, &direction_bosssparky_3344_7_8, &direction_bosssparky_3344_7_8, &direction_bosssparky_3344_7_8, &direction_bosssparky_3344_7_8, &direction_bosssparky_3344_7_8, &direction_bosssparky_3344_7_8, &direction_bosssparky_3344_7_8, &direction_bosssparky_3344_7_8, &direction_bosssparky_3344_7_8, &direction_bosssparky_3344_7_8, &direction_bosssparky_3344_7_8, &direction_bosssparky_3344_7_8, NULL, &direction_bosssparky_3344_7_0, &direction_bosssparky_3344_7_0, &direction_bosssparky_3344_7_0, &direction_bosssparky_3344_7_0, &direction_bosssparky_3344_7_0, &direction_bosssparky_3344_7_0, &direction_bosssparky_3344_7_0, &direction_bosssparky_3344_7_0, &direction_bosssparky_3344_7_0, &direction_bosssparky_3344_7_0, &direction_bosssparky_3344_7_0};
static Image* images_bosssparky_3344_8_0[2];
static Direction direction_bosssparky_3344_8_0 = {0, 50, 50, 0, -1, images_bosssparky_3344_8_0, 2};
static Animation anim_bosssparky_3344_8 = {&direction_bosssparky_3344_8_0, &direction_bosssparky_3344_8_0, &direction_bosssparky_3344_8_0, &direction_bosssparky_3344_8_0, &direction_bosssparky_3344_8_0, &direction_bosssparky_3344_8_0, &direction_bosssparky_3344_8_0, &direction_bosssparky_3344_8_0, &direction_bosssparky_3344_8_0, &direction_bosssparky_3344_8_0, &direction_bosssparky_3344_8_0, &direction_bosssparky_3344_8_0, &direction_bosssparky_3344_8_0, &direction_bosssparky_3344_8_0, &direction_bosssparky_3344_8_0, &direction_bosssparky_3344_8_0, NULL, &direction_bosssparky_3344_8_0, &direction_bosssparky_3344_8_0, &direction_bosssparky_3344_8_0, &direction_bosssparky_3344_8_0, &direction_bosssparky_3344_8_0, &direction_bosssparky_3344_8_0, &direction_bosssparky_3344_8_0, &direction_bosssparky_3344_8_0, &direction_bosssparky_3344_8_0, &direction_bosssparky_3344_8_0, &direction_bosssparky_3344_8_0, &direction_bosssparky_3344_8_0, &direction_bosssparky_3344_8_0, &direction_bosssparky_3344_8_0, &direction_bosssparky_3344_8_0};
static Image* images_bosssparky_3344_11_0[4];
static Direction direction_bosssparky_3344_11_0 = {0, 50, 50, 0, -1, images_bosssparky_3344_11_0, 4};
static Image* images_bosssparky_3344_11_8[5];
static Direction direction_bosssparky_3344_11_8 = {8, 20, 20, 4, -1, images_bosssparky_3344_11_8, 5};
static Animation anim_bosssparky_3344_11 = {&direction_bosssparky_3344_11_0, &direction_bosssparky_3344_11_0, &direction_bosssparky_3344_11_0, &direction_bosssparky_3344_11_0, NULL, &direction_bosssparky_3344_11_8, &direction_bosssparky_3344_11_8, &direction_bosssparky_3344_11_8, &direction_bosssparky_3344_11_8, &direction_bosssparky_3344_11_8, &direction_bosssparky_3344_11_8, &direction_bosssparky_3344_11_8, &direction_bosssparky_3344_11_8, &direction_bosssparky_3344_11_8, &direction_bosssparky_3344_11_8, &direction_bosssparky_3344_11_8, &direction_bosssparky_3344_11_8, &direction_bosssparky_3344_11_8, &direction_bosssparky_3344_11_8, &direction_bosssparky_3344_11_8, NULL, &direction_bosssparky_3344_11_0, &direction_bosssparky_3344_11_0, &direction_bosssparky_3344_11_0, &direction_bosssparky_3344_11_0, &direction_bosssparky_3344_11_0, &direction_bosssparky_3344_11_0, &direction_bosssparky_3344_11_0, &direction_bosssparky_3344_11_0, &direction_bosssparky_3344_11_0, &direction_bosssparky_3344_11_0, &direction_bosssparky_3344_11_0};
static Animation * anim_array_bosssparky_3344[12] = {&anim_bosssparky_3344_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bosssparky_3344_7, &anim_bosssparky_3344_8, NULL, NULL, &anim_bosssparky_3344_11};
static Animations anim_bosssparky_3344 = {12, &anim_array_bosssparky_3344[0]};
static bool anim_bosssparky_3344_initialized;
class BossSparky_3344 : public Active
{
public:
    BossSparky_3344(int x, int y) : Active(x, y, BossSparky_3344_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Boss_Sparky", 11);
#endif
        this->animations = &anim_bosssparky_3344;
        if (!anim_bosssparky_3344_initialized) {
            anim_bosssparky_3344_initialized = true;
            images_bosssparky_3344_0_0[0] = get_internal_image(13819);
            images_bosssparky_3344_7_0[0] = get_internal_image(13820);
            images_bosssparky_3344_7_0[1] = get_internal_image(13821);
            images_bosssparky_3344_7_8[0] = get_internal_image(13822);
            images_bosssparky_3344_8_0[0] = get_internal_image(13823);
            images_bosssparky_3344_8_0[1] = get_internal_image(13824);
            images_bosssparky_3344_11_0[0] = get_internal_image(14137);
            images_bosssparky_3344_11_0[1] = get_internal_image(14138);
            images_bosssparky_3344_11_0[2] = get_internal_image(14139);
            images_bosssparky_3344_11_0[3] = get_internal_image(14137);
            images_bosssparky_3344_11_8[0] = get_internal_image(14140);
            images_bosssparky_3344_11_8[1] = get_internal_image(14141);
            images_bosssparky_3344_11_8[2] = get_internal_image(14142);
            images_bosssparky_3344_11_8[3] = get_internal_image(14143);
            images_bosssparky_3344_11_8[4] = get_internal_image(14144);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 100);
        alterables->values.set(6, 30);
        alterables->values.set(9, 5);
        alterables->values.set(10, 60);
    }
};
FrameObject * create_bosssparky_3344(int x, int y)
{
    return new (Active::pool.create()) BossSparky_3344(x, y);
}
static Image* images_bosssparkyleftarm_3345_0_0[1];
static Direction direction_bosssparkyleftarm_3345_0_0 = {0, 50, 50, 0, 1, images_bosssparkyleftarm_3345_0_0, 1};
static Animation anim_bosssparkyleftarm_3345_0 = {&direction_bosssparkyleftarm_3345_0_0, &direction_bosssparkyleftarm_3345_0_0, &direction_bosssparkyleftarm_3345_0_0, &direction_bosssparkyleftarm_3345_0_0, &direction_bosssparkyleftarm_3345_0_0, &direction_bosssparkyleftarm_3345_0_0, &direction_bosssparkyleftarm_3345_0_0, &direction_bosssparkyleftarm_3345_0_0, &direction_bosssparkyleftarm_3345_0_0, &direction_bosssparkyleftarm_3345_0_0, &direction_bosssparkyleftarm_3345_0_0, &direction_bosssparkyleftarm_3345_0_0, &direction_bosssparkyleftarm_3345_0_0, &direction_bosssparkyleftarm_3345_0_0, &direction_bosssparkyleftarm_3345_0_0, &direction_bosssparkyleftarm_3345_0_0, NULL, &direction_bosssparkyleftarm_3345_0_0, &direction_bosssparkyleftarm_3345_0_0, &direction_bosssparkyleftarm_3345_0_0, &direction_bosssparkyleftarm_3345_0_0, &direction_bosssparkyleftarm_3345_0_0, &direction_bosssparkyleftarm_3345_0_0, &direction_bosssparkyleftarm_3345_0_0, &direction_bosssparkyleftarm_3345_0_0, &direction_bosssparkyleftarm_3345_0_0, &direction_bosssparkyleftarm_3345_0_0, &direction_bosssparkyleftarm_3345_0_0, &direction_bosssparkyleftarm_3345_0_0, &direction_bosssparkyleftarm_3345_0_0, &direction_bosssparkyleftarm_3345_0_0, &direction_bosssparkyleftarm_3345_0_0};
static Image* images_bosssparkyleftarm_3345_7_0[1];
static Direction direction_bosssparkyleftarm_3345_7_0 = {0, 50, 50, 0, 3, images_bosssparkyleftarm_3345_7_0, 1};
static Animation anim_bosssparkyleftarm_3345_7 = {&direction_bosssparkyleftarm_3345_7_0, &direction_bosssparkyleftarm_3345_7_0, &direction_bosssparkyleftarm_3345_7_0, &direction_bosssparkyleftarm_3345_7_0, &direction_bosssparkyleftarm_3345_7_0, &direction_bosssparkyleftarm_3345_7_0, &direction_bosssparkyleftarm_3345_7_0, &direction_bosssparkyleftarm_3345_7_0, &direction_bosssparkyleftarm_3345_7_0, &direction_bosssparkyleftarm_3345_7_0, &direction_bosssparkyleftarm_3345_7_0, &direction_bosssparkyleftarm_3345_7_0, &direction_bosssparkyleftarm_3345_7_0, &direction_bosssparkyleftarm_3345_7_0, &direction_bosssparkyleftarm_3345_7_0, &direction_bosssparkyleftarm_3345_7_0, NULL, &direction_bosssparkyleftarm_3345_7_0, &direction_bosssparkyleftarm_3345_7_0, &direction_bosssparkyleftarm_3345_7_0, &direction_bosssparkyleftarm_3345_7_0, &direction_bosssparkyleftarm_3345_7_0, &direction_bosssparkyleftarm_3345_7_0, &direction_bosssparkyleftarm_3345_7_0, &direction_bosssparkyleftarm_3345_7_0, &direction_bosssparkyleftarm_3345_7_0, &direction_bosssparkyleftarm_3345_7_0, &direction_bosssparkyleftarm_3345_7_0, &direction_bosssparkyleftarm_3345_7_0, &direction_bosssparkyleftarm_3345_7_0, &direction_bosssparkyleftarm_3345_7_0, &direction_bosssparkyleftarm_3345_7_0};
static Animation * anim_array_bosssparkyleftarm_3345[8] = {&anim_bosssparkyleftarm_3345_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bosssparkyleftarm_3345_7};
static Animations anim_bosssparkyleftarm_3345 = {8, &anim_array_bosssparkyleftarm_3345[0]};
static bool anim_bosssparkyleftarm_3345_initialized;
class BossSparkyLeftArm_3345 : public Active
{
public:
    BossSparkyLeftArm_3345(int x, int y) : Active(x, y, BossSparkyLeftArm_3345_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_SparkyLeftArm", 18);
#endif
        this->animations = &anim_bosssparkyleftarm_3345;
        if (!anim_bosssparkyleftarm_3345_initialized) {
            anim_bosssparkyleftarm_3345_initialized = true;
            images_bosssparkyleftarm_3345_0_0[0] = get_internal_image(13827);
            images_bosssparkyleftarm_3345_7_0[0] = get_internal_image(13829);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bosssparkyleftarm_3345(int x, int y)
{
    return new (Active::pool.create()) BossSparkyLeftArm_3345(x, y);
}
static Image* images_bosssparkyrightarm_3346_0_0[1];
static Direction direction_bosssparkyrightarm_3346_0_0 = {0, 50, 50, 0, 1, images_bosssparkyrightarm_3346_0_0, 1};
static Animation anim_bosssparkyrightarm_3346_0 = {&direction_bosssparkyrightarm_3346_0_0, &direction_bosssparkyrightarm_3346_0_0, &direction_bosssparkyrightarm_3346_0_0, &direction_bosssparkyrightarm_3346_0_0, &direction_bosssparkyrightarm_3346_0_0, &direction_bosssparkyrightarm_3346_0_0, &direction_bosssparkyrightarm_3346_0_0, &direction_bosssparkyrightarm_3346_0_0, &direction_bosssparkyrightarm_3346_0_0, &direction_bosssparkyrightarm_3346_0_0, &direction_bosssparkyrightarm_3346_0_0, &direction_bosssparkyrightarm_3346_0_0, &direction_bosssparkyrightarm_3346_0_0, &direction_bosssparkyrightarm_3346_0_0, &direction_bosssparkyrightarm_3346_0_0, &direction_bosssparkyrightarm_3346_0_0, NULL, &direction_bosssparkyrightarm_3346_0_0, &direction_bosssparkyrightarm_3346_0_0, &direction_bosssparkyrightarm_3346_0_0, &direction_bosssparkyrightarm_3346_0_0, &direction_bosssparkyrightarm_3346_0_0, &direction_bosssparkyrightarm_3346_0_0, &direction_bosssparkyrightarm_3346_0_0, &direction_bosssparkyrightarm_3346_0_0, &direction_bosssparkyrightarm_3346_0_0, &direction_bosssparkyrightarm_3346_0_0, &direction_bosssparkyrightarm_3346_0_0, &direction_bosssparkyrightarm_3346_0_0, &direction_bosssparkyrightarm_3346_0_0, &direction_bosssparkyrightarm_3346_0_0, &direction_bosssparkyrightarm_3346_0_0};
static Image* images_bosssparkyrightarm_3346_7_0[1];
static Direction direction_bosssparkyrightarm_3346_7_0 = {0, 50, 50, 0, 3, images_bosssparkyrightarm_3346_7_0, 1};
static Animation anim_bosssparkyrightarm_3346_7 = {&direction_bosssparkyrightarm_3346_7_0, &direction_bosssparkyrightarm_3346_7_0, &direction_bosssparkyrightarm_3346_7_0, &direction_bosssparkyrightarm_3346_7_0, &direction_bosssparkyrightarm_3346_7_0, &direction_bosssparkyrightarm_3346_7_0, &direction_bosssparkyrightarm_3346_7_0, &direction_bosssparkyrightarm_3346_7_0, &direction_bosssparkyrightarm_3346_7_0, &direction_bosssparkyrightarm_3346_7_0, &direction_bosssparkyrightarm_3346_7_0, &direction_bosssparkyrightarm_3346_7_0, &direction_bosssparkyrightarm_3346_7_0, &direction_bosssparkyrightarm_3346_7_0, &direction_bosssparkyrightarm_3346_7_0, &direction_bosssparkyrightarm_3346_7_0, NULL, &direction_bosssparkyrightarm_3346_7_0, &direction_bosssparkyrightarm_3346_7_0, &direction_bosssparkyrightarm_3346_7_0, &direction_bosssparkyrightarm_3346_7_0, &direction_bosssparkyrightarm_3346_7_0, &direction_bosssparkyrightarm_3346_7_0, &direction_bosssparkyrightarm_3346_7_0, &direction_bosssparkyrightarm_3346_7_0, &direction_bosssparkyrightarm_3346_7_0, &direction_bosssparkyrightarm_3346_7_0, &direction_bosssparkyrightarm_3346_7_0, &direction_bosssparkyrightarm_3346_7_0, &direction_bosssparkyrightarm_3346_7_0, &direction_bosssparkyrightarm_3346_7_0, &direction_bosssparkyrightarm_3346_7_0};
static Animation * anim_array_bosssparkyrightarm_3346[8] = {&anim_bosssparkyrightarm_3346_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bosssparkyrightarm_3346_7};
static Animations anim_bosssparkyrightarm_3346 = {8, &anim_array_bosssparkyrightarm_3346[0]};
static bool anim_bosssparkyrightarm_3346_initialized;
class BossSparkyRightArm_3346 : public Active
{
public:
    BossSparkyRightArm_3346(int x, int y) : Active(x, y, BossSparkyRightArm_3346_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_SparkyRightArm", 19);
#endif
        this->animations = &anim_bosssparkyrightarm_3346;
        if (!anim_bosssparkyrightarm_3346_initialized) {
            anim_bosssparkyrightarm_3346_initialized = true;
            images_bosssparkyrightarm_3346_0_0[0] = get_internal_image(13834);
            images_bosssparkyrightarm_3346_7_0[0] = get_internal_image(13835);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bosssparkyrightarm_3346(int x, int y)
{
    return new (Active::pool.create()) BossSparkyRightArm_3346(x, y);
}
static Image* images_bgloop1_3347_0_0[1];
static Direction direction_bgloop1_3347_0_0 = {0, 50, 50, 0, 1, images_bgloop1_3347_0_0, 1};
static Animation anim_bgloop1_3347_0 = {&direction_bgloop1_3347_0_0, &direction_bgloop1_3347_0_0, &direction_bgloop1_3347_0_0, &direction_bgloop1_3347_0_0, &direction_bgloop1_3347_0_0, &direction_bgloop1_3347_0_0, &direction_bgloop1_3347_0_0, &direction_bgloop1_3347_0_0, &direction_bgloop1_3347_0_0, &direction_bgloop1_3347_0_0, &direction_bgloop1_3347_0_0, &direction_bgloop1_3347_0_0, &direction_bgloop1_3347_0_0, &direction_bgloop1_3347_0_0, &direction_bgloop1_3347_0_0, &direction_bgloop1_3347_0_0, NULL, &direction_bgloop1_3347_0_0, &direction_bgloop1_3347_0_0, &direction_bgloop1_3347_0_0, &direction_bgloop1_3347_0_0, &direction_bgloop1_3347_0_0, &direction_bgloop1_3347_0_0, &direction_bgloop1_3347_0_0, &direction_bgloop1_3347_0_0, &direction_bgloop1_3347_0_0, &direction_bgloop1_3347_0_0, &direction_bgloop1_3347_0_0, &direction_bgloop1_3347_0_0, &direction_bgloop1_3347_0_0, &direction_bgloop1_3347_0_0, &direction_bgloop1_3347_0_0};
static Animation * anim_array_bgloop1_3347[1] = {&anim_bgloop1_3347_0};
static Animations anim_bgloop1_3347 = {1, &anim_array_bgloop1_3347[0]};
static bool anim_bgloop1_3347_initialized;
class BGLoop1_3347 : public Active
{
public:
    BGLoop1_3347(int x, int y) : Active(x, y, BGLoop1_3347_type)
    {
        // qualifiers: 14, 18
#ifndef NDEBUG
        name = std::string("BG_Loop 1", 9);
#endif
        this->animations = &anim_bgloop1_3347;
        if (!anim_bgloop1_3347_initialized) {
            anim_bgloop1_3347_initialized = true;
            images_bgloop1_3347_0_0[0] = get_internal_image(13846);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bgloop1_3347(int x, int y)
{
    return new (Active::pool.create()) BGLoop1_3347(x, y);
}
static Image* images_bgloop2_3348_0_0[1];
static Direction direction_bgloop2_3348_0_0 = {0, 50, 50, 0, 1, images_bgloop2_3348_0_0, 1};
static Animation anim_bgloop2_3348_0 = {&direction_bgloop2_3348_0_0, &direction_bgloop2_3348_0_0, &direction_bgloop2_3348_0_0, &direction_bgloop2_3348_0_0, &direction_bgloop2_3348_0_0, &direction_bgloop2_3348_0_0, &direction_bgloop2_3348_0_0, &direction_bgloop2_3348_0_0, &direction_bgloop2_3348_0_0, &direction_bgloop2_3348_0_0, &direction_bgloop2_3348_0_0, &direction_bgloop2_3348_0_0, &direction_bgloop2_3348_0_0, &direction_bgloop2_3348_0_0, &direction_bgloop2_3348_0_0, &direction_bgloop2_3348_0_0, NULL, &direction_bgloop2_3348_0_0, &direction_bgloop2_3348_0_0, &direction_bgloop2_3348_0_0, &direction_bgloop2_3348_0_0, &direction_bgloop2_3348_0_0, &direction_bgloop2_3348_0_0, &direction_bgloop2_3348_0_0, &direction_bgloop2_3348_0_0, &direction_bgloop2_3348_0_0, &direction_bgloop2_3348_0_0, &direction_bgloop2_3348_0_0, &direction_bgloop2_3348_0_0, &direction_bgloop2_3348_0_0, &direction_bgloop2_3348_0_0, &direction_bgloop2_3348_0_0};
static Animation * anim_array_bgloop2_3348[1] = {&anim_bgloop2_3348_0};
static Animations anim_bgloop2_3348 = {1, &anim_array_bgloop2_3348[0]};
static bool anim_bgloop2_3348_initialized;
class BGLoop2_3348 : public Active
{
public:
    BGLoop2_3348(int x, int y) : Active(x, y, BGLoop2_3348_type)
    {
        // qualifiers: 14, 17
#ifndef NDEBUG
        name = std::string("BG_Loop 2", 9);
#endif
        this->animations = &anim_bgloop2_3348;
        if (!anim_bgloop2_3348_initialized) {
            anim_bgloop2_3348_initialized = true;
            images_bgloop2_3348_0_0[0] = get_internal_image(13924);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bgloop2_3348(int x, int y)
{
    return new (Active::pool.create()) BGLoop2_3348(x, y);
}
static Image* images_bgloop3_3349_0_0[1];
static Direction direction_bgloop3_3349_0_0 = {0, 50, 50, 0, 1, images_bgloop3_3349_0_0, 1};
static Animation anim_bgloop3_3349_0 = {&direction_bgloop3_3349_0_0, &direction_bgloop3_3349_0_0, &direction_bgloop3_3349_0_0, &direction_bgloop3_3349_0_0, &direction_bgloop3_3349_0_0, &direction_bgloop3_3349_0_0, &direction_bgloop3_3349_0_0, &direction_bgloop3_3349_0_0, &direction_bgloop3_3349_0_0, &direction_bgloop3_3349_0_0, &direction_bgloop3_3349_0_0, &direction_bgloop3_3349_0_0, &direction_bgloop3_3349_0_0, &direction_bgloop3_3349_0_0, &direction_bgloop3_3349_0_0, &direction_bgloop3_3349_0_0, NULL, &direction_bgloop3_3349_0_0, &direction_bgloop3_3349_0_0, &direction_bgloop3_3349_0_0, &direction_bgloop3_3349_0_0, &direction_bgloop3_3349_0_0, &direction_bgloop3_3349_0_0, &direction_bgloop3_3349_0_0, &direction_bgloop3_3349_0_0, &direction_bgloop3_3349_0_0, &direction_bgloop3_3349_0_0, &direction_bgloop3_3349_0_0, &direction_bgloop3_3349_0_0, &direction_bgloop3_3349_0_0, &direction_bgloop3_3349_0_0, &direction_bgloop3_3349_0_0};
static Animation * anim_array_bgloop3_3349[1] = {&anim_bgloop3_3349_0};
static Animations anim_bgloop3_3349 = {1, &anim_array_bgloop3_3349[0]};
static bool anim_bgloop3_3349_initialized;
class BGLoop3_3349 : public Active
{
public:
    BGLoop3_3349(int x, int y) : Active(x, y, BGLoop3_3349_type)
    {
        // qualifiers: 14, 17
#ifndef NDEBUG
        name = std::string("BG_Loop 3", 9);
#endif
        this->animations = &anim_bgloop3_3349;
        if (!anim_bgloop3_3349_initialized) {
            anim_bgloop3_3349_initialized = true;
            images_bgloop3_3349_0_0[0] = get_internal_image(13925);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bgloop3_3349(int x, int y)
{
    return new (Active::pool.create()) BGLoop3_3349(x, y);
}
class LevelBrevonShipClose_3350 : public SystemBox
{
public:
    LevelBrevonShipClose_3350(int x, int y) : SystemBox(x, y, LevelBrevonShipClose_3350_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_BrevonShipClose", 21);
#endif
        flags |= BACKGROUND;
        width = 305;
        height = 657;
        image = get_internal_image(11425);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelbrevonshipclose_3350(int x, int y)
{
    return new (SystemBox::pool.create()) LevelBrevonShipClose_3350(x, y);
}
class LevelBrevonShipClose2_3351 : public SystemBox
{
public:
    LevelBrevonShipClose2_3351(int x, int y) : SystemBox(x, y, LevelBrevonShipClose2_3351_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_BrevonShipClose 2", 23);
#endif
        flags |= BACKGROUND;
        width = 305;
        height = 657;
        image = get_internal_image(11426);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelbrevonshipclose2_3351(int x, int y)
{
    return new (SystemBox::pool.create()) LevelBrevonShipClose2_3351(x, y);
}
static Image* images_enemyelitespawnerwave_3352_0_0[1];
static Direction direction_enemyelitespawnerwave_3352_0_0 = {0, 50, 50, 0, 1, images_enemyelitespawnerwave_3352_0_0, 1};
static Animation anim_enemyelitespawnerwave_3352_0 = {&direction_enemyelitespawnerwave_3352_0_0, &direction_enemyelitespawnerwave_3352_0_0, &direction_enemyelitespawnerwave_3352_0_0, &direction_enemyelitespawnerwave_3352_0_0, &direction_enemyelitespawnerwave_3352_0_0, &direction_enemyelitespawnerwave_3352_0_0, &direction_enemyelitespawnerwave_3352_0_0, &direction_enemyelitespawnerwave_3352_0_0, &direction_enemyelitespawnerwave_3352_0_0, &direction_enemyelitespawnerwave_3352_0_0, &direction_enemyelitespawnerwave_3352_0_0, &direction_enemyelitespawnerwave_3352_0_0, &direction_enemyelitespawnerwave_3352_0_0, &direction_enemyelitespawnerwave_3352_0_0, &direction_enemyelitespawnerwave_3352_0_0, &direction_enemyelitespawnerwave_3352_0_0, NULL, &direction_enemyelitespawnerwave_3352_0_0, &direction_enemyelitespawnerwave_3352_0_0, &direction_enemyelitespawnerwave_3352_0_0, &direction_enemyelitespawnerwave_3352_0_0, &direction_enemyelitespawnerwave_3352_0_0, &direction_enemyelitespawnerwave_3352_0_0, &direction_enemyelitespawnerwave_3352_0_0, &direction_enemyelitespawnerwave_3352_0_0, &direction_enemyelitespawnerwave_3352_0_0, &direction_enemyelitespawnerwave_3352_0_0, &direction_enemyelitespawnerwave_3352_0_0, &direction_enemyelitespawnerwave_3352_0_0, &direction_enemyelitespawnerwave_3352_0_0, &direction_enemyelitespawnerwave_3352_0_0, &direction_enemyelitespawnerwave_3352_0_0};
static Animation * anim_array_enemyelitespawnerwave_3352[1] = {&anim_enemyelitespawnerwave_3352_0};
static Animations anim_enemyelitespawnerwave_3352 = {1, &anim_array_enemyelitespawnerwave_3352[0]};
static bool anim_enemyelitespawnerwave_3352_initialized;
class EnemyEliteSpawnerWave_3352 : public Active
{
public:
    EnemyEliteSpawnerWave_3352(int x, int y) : Active(x, y, EnemyEliteSpawnerWave_3352_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_EliteSpawnerWave", 22);
#endif
        this->animations = &anim_enemyelitespawnerwave_3352;
        if (!anim_enemyelitespawnerwave_3352_initialized) {
            anim_enemyelitespawnerwave_3352_initialized = true;
            images_enemyelitespawnerwave_3352_0_0[0] = get_internal_image(13969);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_enemyelitespawnerwave_3352(int x, int y)
{
    return new (Active::pool.create()) EnemyEliteSpawnerWave_3352(x, y);
}
static Image* images_objectsiren_3353_0_0[4];
static Direction direction_objectsiren_3353_0_0 = {0, 25, 25, 0, -1, images_objectsiren_3353_0_0, 4};
static Animation anim_objectsiren_3353_0 = {&direction_objectsiren_3353_0_0, &direction_objectsiren_3353_0_0, &direction_objectsiren_3353_0_0, &direction_objectsiren_3353_0_0, &direction_objectsiren_3353_0_0, &direction_objectsiren_3353_0_0, &direction_objectsiren_3353_0_0, &direction_objectsiren_3353_0_0, &direction_objectsiren_3353_0_0, &direction_objectsiren_3353_0_0, &direction_objectsiren_3353_0_0, &direction_objectsiren_3353_0_0, &direction_objectsiren_3353_0_0, &direction_objectsiren_3353_0_0, &direction_objectsiren_3353_0_0, &direction_objectsiren_3353_0_0, NULL, &direction_objectsiren_3353_0_0, &direction_objectsiren_3353_0_0, &direction_objectsiren_3353_0_0, &direction_objectsiren_3353_0_0, &direction_objectsiren_3353_0_0, &direction_objectsiren_3353_0_0, &direction_objectsiren_3353_0_0, &direction_objectsiren_3353_0_0, &direction_objectsiren_3353_0_0, &direction_objectsiren_3353_0_0, &direction_objectsiren_3353_0_0, &direction_objectsiren_3353_0_0, &direction_objectsiren_3353_0_0, &direction_objectsiren_3353_0_0, &direction_objectsiren_3353_0_0};
static Animation * anim_array_objectsiren_3353[1] = {&anim_objectsiren_3353_0};
static Animations anim_objectsiren_3353 = {1, &anim_array_objectsiren_3353[0]};
static bool anim_objectsiren_3353_initialized;
class ObjectSiren_3353 : public Active
{
public:
    ObjectSiren_3353(int x, int y) : Active(x, y, ObjectSiren_3353_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Object_Siren", 12);
#endif
        this->animations = &anim_objectsiren_3353;
        if (!anim_objectsiren_3353_initialized) {
            anim_objectsiren_3353_initialized = true;
            images_objectsiren_3353_0_0[0] = get_internal_image(13960);
            images_objectsiren_3353_0_0[1] = get_internal_image(13963);
            images_objectsiren_3353_0_0[2] = get_internal_image(13964);
            images_objectsiren_3353_0_0[3] = get_internal_image(13965);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_objectsiren_3353(int x, int y)
{
    return new (Active::pool.create()) ObjectSiren_3353(x, y);
}
static Image* images_gimmickteleswitch_3354_0_0[8];
static Direction direction_gimmickteleswitch_3354_0_0 = {0, 25, 25, 0, -1, images_gimmickteleswitch_3354_0_0, 8};
static Image* images_gimmickteleswitch_3354_0_1[8];
static Direction direction_gimmickteleswitch_3354_0_1 = {1, 25, 25, 0, -1, images_gimmickteleswitch_3354_0_1, 8};
static Image* images_gimmickteleswitch_3354_0_8[12];
static Direction direction_gimmickteleswitch_3354_0_8 = {8, 25, 25, 0, -1, images_gimmickteleswitch_3354_0_8, 12};
static Image* images_gimmickteleswitch_3354_0_16[12];
static Direction direction_gimmickteleswitch_3354_0_16 = {16, 25, 25, 0, -1, images_gimmickteleswitch_3354_0_16, 12};
static Animation anim_gimmickteleswitch_3354_0 = {&direction_gimmickteleswitch_3354_0_0, &direction_gimmickteleswitch_3354_0_1, &direction_gimmickteleswitch_3354_0_1, &direction_gimmickteleswitch_3354_0_1, &direction_gimmickteleswitch_3354_0_1, &direction_gimmickteleswitch_3354_0_8, &direction_gimmickteleswitch_3354_0_8, &direction_gimmickteleswitch_3354_0_8, &direction_gimmickteleswitch_3354_0_8, &direction_gimmickteleswitch_3354_0_8, &direction_gimmickteleswitch_3354_0_8, &direction_gimmickteleswitch_3354_0_8, NULL, &direction_gimmickteleswitch_3354_0_16, &direction_gimmickteleswitch_3354_0_16, &direction_gimmickteleswitch_3354_0_16, &direction_gimmickteleswitch_3354_0_16, &direction_gimmickteleswitch_3354_0_16, &direction_gimmickteleswitch_3354_0_16, &direction_gimmickteleswitch_3354_0_16, &direction_gimmickteleswitch_3354_0_16, &direction_gimmickteleswitch_3354_0_16, &direction_gimmickteleswitch_3354_0_16, &direction_gimmickteleswitch_3354_0_16, NULL, &direction_gimmickteleswitch_3354_0_0, &direction_gimmickteleswitch_3354_0_0, &direction_gimmickteleswitch_3354_0_0, &direction_gimmickteleswitch_3354_0_0, &direction_gimmickteleswitch_3354_0_0, &direction_gimmickteleswitch_3354_0_0, &direction_gimmickteleswitch_3354_0_0};
static Animation * anim_array_gimmickteleswitch_3354[1] = {&anim_gimmickteleswitch_3354_0};
static Animations anim_gimmickteleswitch_3354 = {1, &anim_array_gimmickteleswitch_3354[0]};
static bool anim_gimmickteleswitch_3354_initialized;
class GimmickTeleSwitch_3354 : public Active
{
public:
    GimmickTeleSwitch_3354(int x, int y) : Active(x, y, GimmickTeleSwitch_3354_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_TeleSwitch", 18);
#endif
        this->animations = &anim_gimmickteleswitch_3354;
        if (!anim_gimmickteleswitch_3354_initialized) {
            anim_gimmickteleswitch_3354_initialized = true;
            images_gimmickteleswitch_3354_0_0[0] = get_internal_image(13947);
            images_gimmickteleswitch_3354_0_0[1] = get_internal_image(13946);
            images_gimmickteleswitch_3354_0_0[2] = get_internal_image(13948);
            images_gimmickteleswitch_3354_0_0[3] = get_internal_image(13949);
            images_gimmickteleswitch_3354_0_0[4] = get_internal_image(13950);
            images_gimmickteleswitch_3354_0_0[5] = get_internal_image(13930);
            images_gimmickteleswitch_3354_0_0[6] = get_internal_image(13951);
            images_gimmickteleswitch_3354_0_0[7] = get_internal_image(13952);
            images_gimmickteleswitch_3354_0_1[0] = get_internal_image(13956);
            images_gimmickteleswitch_3354_0_1[1] = get_internal_image(13961);
            images_gimmickteleswitch_3354_0_1[2] = get_internal_image(13953);
            images_gimmickteleswitch_3354_0_1[3] = get_internal_image(13955);
            images_gimmickteleswitch_3354_0_1[4] = get_internal_image(13957);
            images_gimmickteleswitch_3354_0_1[5] = get_internal_image(13954);
            images_gimmickteleswitch_3354_0_1[6] = get_internal_image(13959);
            images_gimmickteleswitch_3354_0_1[7] = get_internal_image(13958);
            images_gimmickteleswitch_3354_0_8[0] = get_internal_image(4663);
            images_gimmickteleswitch_3354_0_8[1] = get_internal_image(13594);
            images_gimmickteleswitch_3354_0_8[2] = get_internal_image(5382);
            images_gimmickteleswitch_3354_0_8[3] = get_internal_image(13600);
            images_gimmickteleswitch_3354_0_8[4] = get_internal_image(13598);
            images_gimmickteleswitch_3354_0_8[5] = get_internal_image(13602);
            images_gimmickteleswitch_3354_0_8[6] = get_internal_image(13604);
            images_gimmickteleswitch_3354_0_8[7] = get_internal_image(13603);
            images_gimmickteleswitch_3354_0_8[8] = get_internal_image(13605);
            images_gimmickteleswitch_3354_0_8[9] = get_internal_image(13606);
            images_gimmickteleswitch_3354_0_8[10] = get_internal_image(13607);
            images_gimmickteleswitch_3354_0_8[11] = get_internal_image(13608);
            images_gimmickteleswitch_3354_0_16[0] = get_internal_image(13610);
            images_gimmickteleswitch_3354_0_16[1] = get_internal_image(13611);
            images_gimmickteleswitch_3354_0_16[2] = get_internal_image(13612);
            images_gimmickteleswitch_3354_0_16[3] = get_internal_image(13614);
            images_gimmickteleswitch_3354_0_16[4] = get_internal_image(13613);
            images_gimmickteleswitch_3354_0_16[5] = get_internal_image(13615);
            images_gimmickteleswitch_3354_0_16[6] = get_internal_image(13616);
            images_gimmickteleswitch_3354_0_16[7] = get_internal_image(13617);
            images_gimmickteleswitch_3354_0_16[8] = get_internal_image(13618);
            images_gimmickteleswitch_3354_0_16[9] = get_internal_image(13844);
            images_gimmickteleswitch_3354_0_16[10] = get_internal_image(13889);
            images_gimmickteleswitch_3354_0_16[11] = get_internal_image(13888);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickteleswitch_3354(int x, int y)
{
    return new (Active::pool.create()) GimmickTeleSwitch_3354(x, y);
}
static Image* images_objectswitchblock1_3355_0_0[12];
static Direction direction_objectswitchblock1_3355_0_0 = {0, 25, 25, 0, -1, images_objectswitchblock1_3355_0_0, 12};
static Image* images_objectswitchblock1_3355_0_1[1];
static Direction direction_objectswitchblock1_3355_0_1 = {1, 50, 50, 0, 1, images_objectswitchblock1_3355_0_1, 1};
static Animation anim_objectswitchblock1_3355_0 = {&direction_objectswitchblock1_3355_0_0, &direction_objectswitchblock1_3355_0_1, &direction_objectswitchblock1_3355_0_1, &direction_objectswitchblock1_3355_0_1, &direction_objectswitchblock1_3355_0_1, &direction_objectswitchblock1_3355_0_1, &direction_objectswitchblock1_3355_0_1, &direction_objectswitchblock1_3355_0_1, &direction_objectswitchblock1_3355_0_1, &direction_objectswitchblock1_3355_0_1, &direction_objectswitchblock1_3355_0_1, &direction_objectswitchblock1_3355_0_1, &direction_objectswitchblock1_3355_0_1, &direction_objectswitchblock1_3355_0_1, &direction_objectswitchblock1_3355_0_1, &direction_objectswitchblock1_3355_0_1, &direction_objectswitchblock1_3355_0_1, &direction_objectswitchblock1_3355_0_0, &direction_objectswitchblock1_3355_0_0, &direction_objectswitchblock1_3355_0_0, &direction_objectswitchblock1_3355_0_0, &direction_objectswitchblock1_3355_0_0, &direction_objectswitchblock1_3355_0_0, &direction_objectswitchblock1_3355_0_0, &direction_objectswitchblock1_3355_0_0, &direction_objectswitchblock1_3355_0_0, &direction_objectswitchblock1_3355_0_0, &direction_objectswitchblock1_3355_0_0, &direction_objectswitchblock1_3355_0_0, &direction_objectswitchblock1_3355_0_0, &direction_objectswitchblock1_3355_0_0, &direction_objectswitchblock1_3355_0_0};
static Animation * anim_array_objectswitchblock1_3355[1] = {&anim_objectswitchblock1_3355_0};
static Animations anim_objectswitchblock1_3355 = {1, &anim_array_objectswitchblock1_3355[0]};
static bool anim_objectswitchblock1_3355_initialized;
class ObjectSwitchBlock1_3355 : public Active
{
public:
    ObjectSwitchBlock1_3355(int x, int y) : Active(x, y, ObjectSwitchBlock1_3355_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Object_SwitchBlock 1", 20);
#endif
        this->animations = &anim_objectswitchblock1_3355;
        if (!anim_objectswitchblock1_3355_initialized) {
            anim_objectswitchblock1_3355_initialized = true;
            images_objectswitchblock1_3355_0_0[0] = get_internal_image(13907);
            images_objectswitchblock1_3355_0_0[1] = get_internal_image(13908);
            images_objectswitchblock1_3355_0_0[2] = get_internal_image(13909);
            images_objectswitchblock1_3355_0_0[3] = get_internal_image(13910);
            images_objectswitchblock1_3355_0_0[4] = get_internal_image(13911);
            images_objectswitchblock1_3355_0_0[5] = get_internal_image(13912);
            images_objectswitchblock1_3355_0_0[6] = get_internal_image(13913);
            images_objectswitchblock1_3355_0_0[7] = get_internal_image(13914);
            images_objectswitchblock1_3355_0_0[8] = get_internal_image(13915);
            images_objectswitchblock1_3355_0_0[9] = get_internal_image(13916);
            images_objectswitchblock1_3355_0_0[10] = get_internal_image(13917);
            images_objectswitchblock1_3355_0_0[11] = get_internal_image(13918);
            images_objectswitchblock1_3355_0_1[0] = get_internal_image(4660);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_objectswitchblock1_3355(int x, int y)
{
    return new (Active::pool.create()) ObjectSwitchBlock1_3355(x, y);
}
static Image* images_objectswitchblock2_3356_0_0[12];
static Direction direction_objectswitchblock2_3356_0_0 = {0, 25, 25, 0, -1, images_objectswitchblock2_3356_0_0, 12};
static Image* images_objectswitchblock2_3356_0_1[1];
static Direction direction_objectswitchblock2_3356_0_1 = {1, 50, 50, 0, 1, images_objectswitchblock2_3356_0_1, 1};
static Animation anim_objectswitchblock2_3356_0 = {&direction_objectswitchblock2_3356_0_0, &direction_objectswitchblock2_3356_0_1, &direction_objectswitchblock2_3356_0_1, &direction_objectswitchblock2_3356_0_1, &direction_objectswitchblock2_3356_0_1, &direction_objectswitchblock2_3356_0_1, &direction_objectswitchblock2_3356_0_1, &direction_objectswitchblock2_3356_0_1, &direction_objectswitchblock2_3356_0_1, &direction_objectswitchblock2_3356_0_1, &direction_objectswitchblock2_3356_0_1, &direction_objectswitchblock2_3356_0_1, &direction_objectswitchblock2_3356_0_1, &direction_objectswitchblock2_3356_0_1, &direction_objectswitchblock2_3356_0_1, &direction_objectswitchblock2_3356_0_1, &direction_objectswitchblock2_3356_0_1, &direction_objectswitchblock2_3356_0_0, &direction_objectswitchblock2_3356_0_0, &direction_objectswitchblock2_3356_0_0, &direction_objectswitchblock2_3356_0_0, &direction_objectswitchblock2_3356_0_0, &direction_objectswitchblock2_3356_0_0, &direction_objectswitchblock2_3356_0_0, &direction_objectswitchblock2_3356_0_0, &direction_objectswitchblock2_3356_0_0, &direction_objectswitchblock2_3356_0_0, &direction_objectswitchblock2_3356_0_0, &direction_objectswitchblock2_3356_0_0, &direction_objectswitchblock2_3356_0_0, &direction_objectswitchblock2_3356_0_0, &direction_objectswitchblock2_3356_0_0};
static Animation * anim_array_objectswitchblock2_3356[1] = {&anim_objectswitchblock2_3356_0};
static Animations anim_objectswitchblock2_3356 = {1, &anim_array_objectswitchblock2_3356[0]};
static bool anim_objectswitchblock2_3356_initialized;
class ObjectSwitchBlock2_3356 : public Active
{
public:
    ObjectSwitchBlock2_3356(int x, int y) : Active(x, y, ObjectSwitchBlock2_3356_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Object_SwitchBlock 2", 20);
#endif
        this->animations = &anim_objectswitchblock2_3356;
        if (!anim_objectswitchblock2_3356_initialized) {
            anim_objectswitchblock2_3356_initialized = true;
            images_objectswitchblock2_3356_0_0[0] = get_internal_image(13933);
            images_objectswitchblock2_3356_0_0[1] = get_internal_image(13934);
            images_objectswitchblock2_3356_0_0[2] = get_internal_image(13935);
            images_objectswitchblock2_3356_0_0[3] = get_internal_image(13936);
            images_objectswitchblock2_3356_0_0[4] = get_internal_image(13937);
            images_objectswitchblock2_3356_0_0[5] = get_internal_image(13938);
            images_objectswitchblock2_3356_0_0[6] = get_internal_image(13939);
            images_objectswitchblock2_3356_0_0[7] = get_internal_image(13940);
            images_objectswitchblock2_3356_0_0[8] = get_internal_image(13941);
            images_objectswitchblock2_3356_0_0[9] = get_internal_image(13942);
            images_objectswitchblock2_3356_0_0[10] = get_internal_image(13943);
            images_objectswitchblock2_3356_0_0[11] = get_internal_image(13944);
            images_objectswitchblock2_3356_0_1[0] = get_internal_image(4662);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_objectswitchblock2_3356(int x, int y)
{
    return new (Active::pool.create()) ObjectSwitchBlock2_3356(x, y);
}
static Image* images_gimmickteleswitchcrystal1_3357_0_0[1];
static Direction direction_gimmickteleswitchcrystal1_3357_0_0 = {0, 50, 50, 0, 1, images_gimmickteleswitchcrystal1_3357_0_0, 1};
static Image* images_gimmickteleswitchcrystal1_3357_0_1[1];
static Direction direction_gimmickteleswitchcrystal1_3357_0_1 = {1, 50, 50, 0, 1, images_gimmickteleswitchcrystal1_3357_0_1, 1};
static Animation anim_gimmickteleswitchcrystal1_3357_0 = {&direction_gimmickteleswitchcrystal1_3357_0_0, &direction_gimmickteleswitchcrystal1_3357_0_1, &direction_gimmickteleswitchcrystal1_3357_0_1, &direction_gimmickteleswitchcrystal1_3357_0_1, &direction_gimmickteleswitchcrystal1_3357_0_1, &direction_gimmickteleswitchcrystal1_3357_0_1, &direction_gimmickteleswitchcrystal1_3357_0_1, &direction_gimmickteleswitchcrystal1_3357_0_1, &direction_gimmickteleswitchcrystal1_3357_0_1, &direction_gimmickteleswitchcrystal1_3357_0_1, &direction_gimmickteleswitchcrystal1_3357_0_1, &direction_gimmickteleswitchcrystal1_3357_0_1, &direction_gimmickteleswitchcrystal1_3357_0_1, &direction_gimmickteleswitchcrystal1_3357_0_1, &direction_gimmickteleswitchcrystal1_3357_0_1, &direction_gimmickteleswitchcrystal1_3357_0_1, &direction_gimmickteleswitchcrystal1_3357_0_1, &direction_gimmickteleswitchcrystal1_3357_0_0, &direction_gimmickteleswitchcrystal1_3357_0_0, &direction_gimmickteleswitchcrystal1_3357_0_0, &direction_gimmickteleswitchcrystal1_3357_0_0, &direction_gimmickteleswitchcrystal1_3357_0_0, &direction_gimmickteleswitchcrystal1_3357_0_0, &direction_gimmickteleswitchcrystal1_3357_0_0, &direction_gimmickteleswitchcrystal1_3357_0_0, &direction_gimmickteleswitchcrystal1_3357_0_0, &direction_gimmickteleswitchcrystal1_3357_0_0, &direction_gimmickteleswitchcrystal1_3357_0_0, &direction_gimmickteleswitchcrystal1_3357_0_0, &direction_gimmickteleswitchcrystal1_3357_0_0, &direction_gimmickteleswitchcrystal1_3357_0_0, &direction_gimmickteleswitchcrystal1_3357_0_0};
static Animation * anim_array_gimmickteleswitchcrystal1_3357[1] = {&anim_gimmickteleswitchcrystal1_3357_0};
static Animations anim_gimmickteleswitchcrystal1_3357 = {1, &anim_array_gimmickteleswitchcrystal1_3357[0]};
static bool anim_gimmickteleswitchcrystal1_3357_initialized;
class GimmickTeleSwitchCrystal1_3357 : public Active
{
public:
    GimmickTeleSwitchCrystal1_3357(int x, int y) : Active(x, y, GimmickTeleSwitchCrystal1_3357_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_TeleSwitchCrystal 1", 27);
#endif
        this->animations = &anim_gimmickteleswitchcrystal1_3357;
        if (!anim_gimmickteleswitchcrystal1_3357_initialized) {
            anim_gimmickteleswitchcrystal1_3357_initialized = true;
            images_gimmickteleswitchcrystal1_3357_0_0[0] = get_internal_image(13901);
            images_gimmickteleswitchcrystal1_3357_0_1[0] = get_internal_image(13903);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 180);
    }
};
FrameObject * create_gimmickteleswitchcrystal1_3357(int x, int y)
{
    return new (Active::pool.create()) GimmickTeleSwitchCrystal1_3357(x, y);
}
static Image* images_gimmickteleswitchcrystal2_3358_0_0[1];
static Direction direction_gimmickteleswitchcrystal2_3358_0_0 = {0, 50, 50, 0, 1, images_gimmickteleswitchcrystal2_3358_0_0, 1};
static Image* images_gimmickteleswitchcrystal2_3358_0_1[1];
static Direction direction_gimmickteleswitchcrystal2_3358_0_1 = {1, 50, 50, 0, 1, images_gimmickteleswitchcrystal2_3358_0_1, 1};
static Animation anim_gimmickteleswitchcrystal2_3358_0 = {&direction_gimmickteleswitchcrystal2_3358_0_0, &direction_gimmickteleswitchcrystal2_3358_0_1, &direction_gimmickteleswitchcrystal2_3358_0_1, &direction_gimmickteleswitchcrystal2_3358_0_1, &direction_gimmickteleswitchcrystal2_3358_0_1, &direction_gimmickteleswitchcrystal2_3358_0_1, &direction_gimmickteleswitchcrystal2_3358_0_1, &direction_gimmickteleswitchcrystal2_3358_0_1, &direction_gimmickteleswitchcrystal2_3358_0_1, &direction_gimmickteleswitchcrystal2_3358_0_1, &direction_gimmickteleswitchcrystal2_3358_0_1, &direction_gimmickteleswitchcrystal2_3358_0_1, &direction_gimmickteleswitchcrystal2_3358_0_1, &direction_gimmickteleswitchcrystal2_3358_0_1, &direction_gimmickteleswitchcrystal2_3358_0_1, &direction_gimmickteleswitchcrystal2_3358_0_1, &direction_gimmickteleswitchcrystal2_3358_0_1, &direction_gimmickteleswitchcrystal2_3358_0_0, &direction_gimmickteleswitchcrystal2_3358_0_0, &direction_gimmickteleswitchcrystal2_3358_0_0, &direction_gimmickteleswitchcrystal2_3358_0_0, &direction_gimmickteleswitchcrystal2_3358_0_0, &direction_gimmickteleswitchcrystal2_3358_0_0, &direction_gimmickteleswitchcrystal2_3358_0_0, &direction_gimmickteleswitchcrystal2_3358_0_0, &direction_gimmickteleswitchcrystal2_3358_0_0, &direction_gimmickteleswitchcrystal2_3358_0_0, &direction_gimmickteleswitchcrystal2_3358_0_0, &direction_gimmickteleswitchcrystal2_3358_0_0, &direction_gimmickteleswitchcrystal2_3358_0_0, &direction_gimmickteleswitchcrystal2_3358_0_0, &direction_gimmickteleswitchcrystal2_3358_0_0};
static Animation * anim_array_gimmickteleswitchcrystal2_3358[1] = {&anim_gimmickteleswitchcrystal2_3358_0};
static Animations anim_gimmickteleswitchcrystal2_3358 = {1, &anim_array_gimmickteleswitchcrystal2_3358[0]};
static bool anim_gimmickteleswitchcrystal2_3358_initialized;
class GimmickTeleSwitchCrystal2_3358 : public Active
{
public:
    GimmickTeleSwitchCrystal2_3358(int x, int y) : Active(x, y, GimmickTeleSwitchCrystal2_3358_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Gimmick_TeleSwitchCrystal 2", 27);
#endif
        this->animations = &anim_gimmickteleswitchcrystal2_3358;
        if (!anim_gimmickteleswitchcrystal2_3358_initialized) {
            anim_gimmickteleswitchcrystal2_3358_initialized = true;
            images_gimmickteleswitchcrystal2_3358_0_0[0] = get_internal_image(13901);
            images_gimmickteleswitchcrystal2_3358_0_1[0] = get_internal_image(13903);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_gimmickteleswitchcrystal2_3358(int x, int y)
{
    return new (Active::pool.create()) GimmickTeleSwitchCrystal2_3358(x, y);
}
class CurrentColor_3359 : public Counter
{
public:
    CurrentColor_3359(int x, int y) : Counter(x, y, CurrentColor_3359_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("CurrentColor", 12);
#endif
        flags &= ~SCROLL;
        type = HIDDEN_COUNTER;
        width = height = 0;
        minimum = 0;
        maximum = 1;
        set(0);
    }
};
FrameObject * create_currentcolor_3359(int x, int y)
{
    return new (Counter::pool.create()) CurrentColor_3359(x, y);
}
static Image* images_objecttransporter_3360_0_0[4];
static Direction direction_objecttransporter_3360_0_0 = {0, 25, 25, 0, -1, images_objecttransporter_3360_0_0, 4};
static Animation anim_objecttransporter_3360_0 = {&direction_objecttransporter_3360_0_0, &direction_objecttransporter_3360_0_0, &direction_objecttransporter_3360_0_0, &direction_objecttransporter_3360_0_0, &direction_objecttransporter_3360_0_0, &direction_objecttransporter_3360_0_0, &direction_objecttransporter_3360_0_0, &direction_objecttransporter_3360_0_0, &direction_objecttransporter_3360_0_0, &direction_objecttransporter_3360_0_0, &direction_objecttransporter_3360_0_0, &direction_objecttransporter_3360_0_0, &direction_objecttransporter_3360_0_0, &direction_objecttransporter_3360_0_0, &direction_objecttransporter_3360_0_0, &direction_objecttransporter_3360_0_0, NULL, &direction_objecttransporter_3360_0_0, &direction_objecttransporter_3360_0_0, &direction_objecttransporter_3360_0_0, &direction_objecttransporter_3360_0_0, &direction_objecttransporter_3360_0_0, &direction_objecttransporter_3360_0_0, &direction_objecttransporter_3360_0_0, &direction_objecttransporter_3360_0_0, &direction_objecttransporter_3360_0_0, &direction_objecttransporter_3360_0_0, &direction_objecttransporter_3360_0_0, &direction_objecttransporter_3360_0_0, &direction_objecttransporter_3360_0_0, &direction_objecttransporter_3360_0_0, &direction_objecttransporter_3360_0_0};
static Animation * anim_array_objecttransporter_3360[1] = {&anim_objecttransporter_3360_0};
static Animations anim_objecttransporter_3360 = {1, &anim_array_objecttransporter_3360[0]};
static bool anim_objecttransporter_3360_initialized;
class ObjectTransporter_3360 : public Active
{
public:
    ObjectTransporter_3360(int x, int y) : Active(x, y, ObjectTransporter_3360_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Object_Transporter", 18);
#endif
        this->animations = &anim_objecttransporter_3360;
        if (!anim_objecttransporter_3360_initialized) {
            anim_objecttransporter_3360_initialized = true;
            images_objecttransporter_3360_0_0[0] = get_internal_image(13978);
            images_objecttransporter_3360_0_0[1] = get_internal_image(13693);
            images_objecttransporter_3360_0_0[2] = get_internal_image(326);
            images_objecttransporter_3360_0_0[3] = get_internal_image(13684);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_objecttransporter_3360(int x, int y)
{
    return new (Active::pool.create()) ObjectTransporter_3360(x, y);
}
static Image* images_enemyelitespawner_3361_0_0[1];
static Direction direction_enemyelitespawner_3361_0_0 = {0, 0, 0, 0, -1, images_enemyelitespawner_3361_0_0, 1};
static Animation anim_enemyelitespawner_3361_0 = {&direction_enemyelitespawner_3361_0_0, &direction_enemyelitespawner_3361_0_0, &direction_enemyelitespawner_3361_0_0, &direction_enemyelitespawner_3361_0_0, &direction_enemyelitespawner_3361_0_0, &direction_enemyelitespawner_3361_0_0, &direction_enemyelitespawner_3361_0_0, &direction_enemyelitespawner_3361_0_0, &direction_enemyelitespawner_3361_0_0, &direction_enemyelitespawner_3361_0_0, &direction_enemyelitespawner_3361_0_0, &direction_enemyelitespawner_3361_0_0, &direction_enemyelitespawner_3361_0_0, &direction_enemyelitespawner_3361_0_0, &direction_enemyelitespawner_3361_0_0, &direction_enemyelitespawner_3361_0_0, NULL, &direction_enemyelitespawner_3361_0_0, &direction_enemyelitespawner_3361_0_0, &direction_enemyelitespawner_3361_0_0, &direction_enemyelitespawner_3361_0_0, &direction_enemyelitespawner_3361_0_0, &direction_enemyelitespawner_3361_0_0, &direction_enemyelitespawner_3361_0_0, &direction_enemyelitespawner_3361_0_0, &direction_enemyelitespawner_3361_0_0, &direction_enemyelitespawner_3361_0_0, &direction_enemyelitespawner_3361_0_0, &direction_enemyelitespawner_3361_0_0, &direction_enemyelitespawner_3361_0_0, &direction_enemyelitespawner_3361_0_0, &direction_enemyelitespawner_3361_0_0};
static Image* images_enemyelitespawner_3361_8_0[5];
static Direction direction_enemyelitespawner_3361_8_0 = {0, 25, 25, 0, 1, images_enemyelitespawner_3361_8_0, 5};
static Image* images_enemyelitespawner_3361_8_16[5];
static Direction direction_enemyelitespawner_3361_8_16 = {16, 25, 25, 0, 1, images_enemyelitespawner_3361_8_16, 5};
static Animation anim_enemyelitespawner_3361_8 = {&direction_enemyelitespawner_3361_8_0, &direction_enemyelitespawner_3361_8_0, &direction_enemyelitespawner_3361_8_0, &direction_enemyelitespawner_3361_8_0, &direction_enemyelitespawner_3361_8_0, &direction_enemyelitespawner_3361_8_0, &direction_enemyelitespawner_3361_8_0, &direction_enemyelitespawner_3361_8_0, NULL, &direction_enemyelitespawner_3361_8_16, &direction_enemyelitespawner_3361_8_16, &direction_enemyelitespawner_3361_8_16, &direction_enemyelitespawner_3361_8_16, &direction_enemyelitespawner_3361_8_16, &direction_enemyelitespawner_3361_8_16, &direction_enemyelitespawner_3361_8_16, &direction_enemyelitespawner_3361_8_16, &direction_enemyelitespawner_3361_8_16, &direction_enemyelitespawner_3361_8_16, &direction_enemyelitespawner_3361_8_16, &direction_enemyelitespawner_3361_8_16, &direction_enemyelitespawner_3361_8_16, &direction_enemyelitespawner_3361_8_16, &direction_enemyelitespawner_3361_8_16, NULL, &direction_enemyelitespawner_3361_8_0, &direction_enemyelitespawner_3361_8_0, &direction_enemyelitespawner_3361_8_0, &direction_enemyelitespawner_3361_8_0, &direction_enemyelitespawner_3361_8_0, &direction_enemyelitespawner_3361_8_0, &direction_enemyelitespawner_3361_8_0};
static Animation * anim_array_enemyelitespawner_3361[9] = {&anim_enemyelitespawner_3361_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemyelitespawner_3361_8};
static Animations anim_enemyelitespawner_3361 = {9, &anim_array_enemyelitespawner_3361[0]};
static bool anim_enemyelitespawner_3361_initialized;
class EnemyEliteSpawner_3361 : public Active
{
public:
    EnemyEliteSpawner_3361(int x, int y) : Active(x, y, EnemyEliteSpawner_3361_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_EliteSpawner", 18);
#endif
        set_visible(false);
        this->animations = &anim_enemyelitespawner_3361;
        if (!anim_enemyelitespawner_3361_initialized) {
            anim_enemyelitespawner_3361_initialized = true;
            images_enemyelitespawner_3361_0_0[0] = get_internal_image(13962);
            images_enemyelitespawner_3361_8_0[0] = get_internal_image(13983);
            images_enemyelitespawner_3361_8_0[1] = get_internal_image(13984);
            images_enemyelitespawner_3361_8_0[2] = get_internal_image(13985);
            images_enemyelitespawner_3361_8_0[3] = get_internal_image(13986);
            images_enemyelitespawner_3361_8_0[4] = get_internal_image(11018);
            images_enemyelitespawner_3361_8_16[0] = get_internal_image(13980);
            images_enemyelitespawner_3361_8_16[1] = get_internal_image(13981);
            images_enemyelitespawner_3361_8_16[2] = get_internal_image(13979);
            images_enemyelitespawner_3361_8_16[3] = get_internal_image(13982);
            images_enemyelitespawner_3361_8_16[4] = get_internal_image(11021);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_enemyelitespawner_3361(int x, int y)
{
    return new (Active::pool.create()) EnemyEliteSpawner_3361(x, y);
}
static Image* images_bossshadebeasteye_3362_0_0[4];
static Direction direction_bossshadebeasteye_3362_0_0 = {0, 0, 0, 0, 1, images_bossshadebeasteye_3362_0_0, 4};
static Image* images_bossshadebeasteye_3362_0_8[4];
static Direction direction_bossshadebeasteye_3362_0_8 = {8, 25, 25, 0, 1, images_bossshadebeasteye_3362_0_8, 4};
static Animation anim_bossshadebeasteye_3362_0 = {&direction_bossshadebeasteye_3362_0_0, &direction_bossshadebeasteye_3362_0_0, &direction_bossshadebeasteye_3362_0_0, &direction_bossshadebeasteye_3362_0_0, NULL, &direction_bossshadebeasteye_3362_0_8, &direction_bossshadebeasteye_3362_0_8, &direction_bossshadebeasteye_3362_0_8, &direction_bossshadebeasteye_3362_0_8, &direction_bossshadebeasteye_3362_0_8, &direction_bossshadebeasteye_3362_0_8, &direction_bossshadebeasteye_3362_0_8, &direction_bossshadebeasteye_3362_0_8, &direction_bossshadebeasteye_3362_0_8, &direction_bossshadebeasteye_3362_0_8, &direction_bossshadebeasteye_3362_0_8, &direction_bossshadebeasteye_3362_0_8, &direction_bossshadebeasteye_3362_0_8, &direction_bossshadebeasteye_3362_0_8, &direction_bossshadebeasteye_3362_0_8, NULL, &direction_bossshadebeasteye_3362_0_0, &direction_bossshadebeasteye_3362_0_0, &direction_bossshadebeasteye_3362_0_0, &direction_bossshadebeasteye_3362_0_0, &direction_bossshadebeasteye_3362_0_0, &direction_bossshadebeasteye_3362_0_0, &direction_bossshadebeasteye_3362_0_0, &direction_bossshadebeasteye_3362_0_0, &direction_bossshadebeasteye_3362_0_0, &direction_bossshadebeasteye_3362_0_0, &direction_bossshadebeasteye_3362_0_0};
static Image* images_bossshadebeasteye_3362_7_0[2];
static Direction direction_bossshadebeasteye_3362_7_0 = {0, 25, 25, 0, -1, images_bossshadebeasteye_3362_7_0, 2};
static Animation anim_bossshadebeasteye_3362_7 = {&direction_bossshadebeasteye_3362_7_0, &direction_bossshadebeasteye_3362_7_0, &direction_bossshadebeasteye_3362_7_0, &direction_bossshadebeasteye_3362_7_0, &direction_bossshadebeasteye_3362_7_0, &direction_bossshadebeasteye_3362_7_0, &direction_bossshadebeasteye_3362_7_0, &direction_bossshadebeasteye_3362_7_0, &direction_bossshadebeasteye_3362_7_0, &direction_bossshadebeasteye_3362_7_0, &direction_bossshadebeasteye_3362_7_0, &direction_bossshadebeasteye_3362_7_0, &direction_bossshadebeasteye_3362_7_0, &direction_bossshadebeasteye_3362_7_0, &direction_bossshadebeasteye_3362_7_0, &direction_bossshadebeasteye_3362_7_0, NULL, &direction_bossshadebeasteye_3362_7_0, &direction_bossshadebeasteye_3362_7_0, &direction_bossshadebeasteye_3362_7_0, &direction_bossshadebeasteye_3362_7_0, &direction_bossshadebeasteye_3362_7_0, &direction_bossshadebeasteye_3362_7_0, &direction_bossshadebeasteye_3362_7_0, &direction_bossshadebeasteye_3362_7_0, &direction_bossshadebeasteye_3362_7_0, &direction_bossshadebeasteye_3362_7_0, &direction_bossshadebeasteye_3362_7_0, &direction_bossshadebeasteye_3362_7_0, &direction_bossshadebeasteye_3362_7_0, &direction_bossshadebeasteye_3362_7_0, &direction_bossshadebeasteye_3362_7_0};
static Animation * anim_array_bossshadebeasteye_3362[8] = {&anim_bossshadebeasteye_3362_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossshadebeasteye_3362_7};
static Animations anim_bossshadebeasteye_3362 = {8, &anim_array_bossshadebeasteye_3362[0]};
static bool anim_bossshadebeasteye_3362_initialized;
class BossShadeBeastEye_3362 : public Active
{
public:
    BossShadeBeastEye_3362(int x, int y) : Active(x, y, BossShadeBeastEye_3362_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_ShadeBeastEye", 18);
#endif
        this->animations = &anim_bossshadebeasteye_3362;
        if (!anim_bossshadebeasteye_3362_initialized) {
            anim_bossshadebeasteye_3362_initialized = true;
            images_bossshadebeasteye_3362_0_0[0] = get_internal_image(374);
            images_bossshadebeasteye_3362_0_0[1] = get_internal_image(1604);
            images_bossshadebeasteye_3362_0_0[2] = get_internal_image(4355);
            images_bossshadebeasteye_3362_0_0[3] = get_internal_image(5231);
            images_bossshadebeasteye_3362_0_8[0] = get_internal_image(14055);
            images_bossshadebeasteye_3362_0_8[1] = get_internal_image(14056);
            images_bossshadebeasteye_3362_0_8[2] = get_internal_image(14055);
            images_bossshadebeasteye_3362_0_8[3] = get_internal_image(14056);
            images_bossshadebeasteye_3362_7_0[0] = get_internal_image(14054);
            images_bossshadebeasteye_3362_7_0[1] = get_internal_image(5231);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossshadebeasteye_3362(int x, int y)
{
    return new (Active::pool.create()) BossShadeBeastEye_3362(x, y);
}
static Image* images_effectbossshade_3363_0_0[3];
static Direction direction_effectbossshade_3363_0_0 = {0, 50, 50, 0, -1, images_effectbossshade_3363_0_0, 3};
static Animation anim_effectbossshade_3363_0 = {&direction_effectbossshade_3363_0_0, &direction_effectbossshade_3363_0_0, &direction_effectbossshade_3363_0_0, &direction_effectbossshade_3363_0_0, &direction_effectbossshade_3363_0_0, &direction_effectbossshade_3363_0_0, &direction_effectbossshade_3363_0_0, &direction_effectbossshade_3363_0_0, &direction_effectbossshade_3363_0_0, &direction_effectbossshade_3363_0_0, &direction_effectbossshade_3363_0_0, &direction_effectbossshade_3363_0_0, &direction_effectbossshade_3363_0_0, &direction_effectbossshade_3363_0_0, &direction_effectbossshade_3363_0_0, &direction_effectbossshade_3363_0_0, NULL, &direction_effectbossshade_3363_0_0, &direction_effectbossshade_3363_0_0, &direction_effectbossshade_3363_0_0, &direction_effectbossshade_3363_0_0, &direction_effectbossshade_3363_0_0, &direction_effectbossshade_3363_0_0, &direction_effectbossshade_3363_0_0, &direction_effectbossshade_3363_0_0, &direction_effectbossshade_3363_0_0, &direction_effectbossshade_3363_0_0, &direction_effectbossshade_3363_0_0, &direction_effectbossshade_3363_0_0, &direction_effectbossshade_3363_0_0, &direction_effectbossshade_3363_0_0, &direction_effectbossshade_3363_0_0};
static Animation * anim_array_effectbossshade_3363[1] = {&anim_effectbossshade_3363_0};
static Animations anim_effectbossshade_3363 = {1, &anim_array_effectbossshade_3363[0]};
static bool anim_effectbossshade_3363_initialized;
class EffectBossShade_3363 : public Active
{
public:
    EffectBossShade_3363(int x, int y) : Active(x, y, EffectBossShade_3363_type)
    {
        // qualifiers: 29
#ifndef NDEBUG
        name = std::string("Effect_BossShade", 16);
#endif
        this->animations = &anim_effectbossshade_3363;
        if (!anim_effectbossshade_3363_initialized) {
            anim_effectbossshade_3363_initialized = true;
            images_effectbossshade_3363_0_0[0] = get_internal_image(217);
            images_effectbossshade_3363_0_0[1] = get_internal_image(218);
            images_effectbossshade_3363_0_0[2] = get_internal_image(219);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(1, 500);
    }
};
FrameObject * create_effectbossshade_3363(int x, int y)
{
    return new (Active::pool.create()) EffectBossShade_3363(x, y);
}
static Image* images_bossvortexstar_3364_0_0[1];
static Direction direction_bossvortexstar_3364_0_0 = {0, 50, 50, 0, 1, images_bossvortexstar_3364_0_0, 1};
static Animation anim_bossvortexstar_3364_0 = {&direction_bossvortexstar_3364_0_0, &direction_bossvortexstar_3364_0_0, &direction_bossvortexstar_3364_0_0, &direction_bossvortexstar_3364_0_0, &direction_bossvortexstar_3364_0_0, &direction_bossvortexstar_3364_0_0, &direction_bossvortexstar_3364_0_0, &direction_bossvortexstar_3364_0_0, &direction_bossvortexstar_3364_0_0, &direction_bossvortexstar_3364_0_0, &direction_bossvortexstar_3364_0_0, &direction_bossvortexstar_3364_0_0, &direction_bossvortexstar_3364_0_0, &direction_bossvortexstar_3364_0_0, &direction_bossvortexstar_3364_0_0, &direction_bossvortexstar_3364_0_0, NULL, &direction_bossvortexstar_3364_0_0, &direction_bossvortexstar_3364_0_0, &direction_bossvortexstar_3364_0_0, &direction_bossvortexstar_3364_0_0, &direction_bossvortexstar_3364_0_0, &direction_bossvortexstar_3364_0_0, &direction_bossvortexstar_3364_0_0, &direction_bossvortexstar_3364_0_0, &direction_bossvortexstar_3364_0_0, &direction_bossvortexstar_3364_0_0, &direction_bossvortexstar_3364_0_0, &direction_bossvortexstar_3364_0_0, &direction_bossvortexstar_3364_0_0, &direction_bossvortexstar_3364_0_0, &direction_bossvortexstar_3364_0_0};
static Animation * anim_array_bossvortexstar_3364[1] = {&anim_bossvortexstar_3364_0};
static Animations anim_bossvortexstar_3364 = {1, &anim_array_bossvortexstar_3364[0]};
static bool anim_bossvortexstar_3364_initialized;
class BossVortexStar_3364 : public Active
{
public:
    BossVortexStar_3364(int x, int y) : Active(x, y, BossVortexStar_3364_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_VortexStar", 15);
#endif
        this->animations = &anim_bossvortexstar_3364;
        if (!anim_bossvortexstar_3364_initialized) {
            anim_bossvortexstar_3364_initialized = true;
            images_bossvortexstar_3364_0_0[0] = get_internal_image(14043);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 600);
    }
};
FrameObject * create_bossvortexstar_3364(int x, int y)
{
    return new (Active::pool.create()) BossVortexStar_3364(x, y);
}
static Image* images_bossvortexhitzone_3365_0_0[1];
static Direction direction_bossvortexhitzone_3365_0_0 = {0, 50, 50, 0, 1, images_bossvortexhitzone_3365_0_0, 1};
static Animation anim_bossvortexhitzone_3365_0 = {&direction_bossvortexhitzone_3365_0_0, &direction_bossvortexhitzone_3365_0_0, &direction_bossvortexhitzone_3365_0_0, &direction_bossvortexhitzone_3365_0_0, &direction_bossvortexhitzone_3365_0_0, &direction_bossvortexhitzone_3365_0_0, &direction_bossvortexhitzone_3365_0_0, &direction_bossvortexhitzone_3365_0_0, &direction_bossvortexhitzone_3365_0_0, &direction_bossvortexhitzone_3365_0_0, &direction_bossvortexhitzone_3365_0_0, &direction_bossvortexhitzone_3365_0_0, &direction_bossvortexhitzone_3365_0_0, &direction_bossvortexhitzone_3365_0_0, &direction_bossvortexhitzone_3365_0_0, &direction_bossvortexhitzone_3365_0_0, NULL, &direction_bossvortexhitzone_3365_0_0, &direction_bossvortexhitzone_3365_0_0, &direction_bossvortexhitzone_3365_0_0, &direction_bossvortexhitzone_3365_0_0, &direction_bossvortexhitzone_3365_0_0, &direction_bossvortexhitzone_3365_0_0, &direction_bossvortexhitzone_3365_0_0, &direction_bossvortexhitzone_3365_0_0, &direction_bossvortexhitzone_3365_0_0, &direction_bossvortexhitzone_3365_0_0, &direction_bossvortexhitzone_3365_0_0, &direction_bossvortexhitzone_3365_0_0, &direction_bossvortexhitzone_3365_0_0, &direction_bossvortexhitzone_3365_0_0, &direction_bossvortexhitzone_3365_0_0};
static Animation * anim_array_bossvortexhitzone_3365[1] = {&anim_bossvortexhitzone_3365_0};
static Animations anim_bossvortexhitzone_3365 = {1, &anim_array_bossvortexhitzone_3365[0]};
static bool anim_bossvortexhitzone_3365_initialized;
class BossVortexHitZone_3365 : public Active
{
public:
    BossVortexHitZone_3365(int x, int y) : Active(x, y, BossVortexHitZone_3365_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_VortexHitZone", 18);
#endif
        this->animations = &anim_bossvortexhitzone_3365;
        if (!anim_bossvortexhitzone_3365_initialized) {
            anim_bossvortexhitzone_3365_initialized = true;
            images_bossvortexhitzone_3365_0_0[0] = get_internal_image(14040);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossvortexhitzone_3365(int x, int y)
{
    return new (Active::pool.create()) BossVortexHitZone_3365(x, y);
}
static Image* images_effectvortexburst_3366_4_0[7];
static Direction direction_effectvortexburst_3366_4_0 = {0, 100, 100, 0, 1, images_effectvortexburst_3366_4_0, 7};
static Animation anim_effectvortexburst_3366_4 = {&direction_effectvortexburst_3366_4_0, &direction_effectvortexburst_3366_4_0, &direction_effectvortexburst_3366_4_0, &direction_effectvortexburst_3366_4_0, &direction_effectvortexburst_3366_4_0, &direction_effectvortexburst_3366_4_0, &direction_effectvortexburst_3366_4_0, &direction_effectvortexburst_3366_4_0, &direction_effectvortexburst_3366_4_0, &direction_effectvortexburst_3366_4_0, &direction_effectvortexburst_3366_4_0, &direction_effectvortexburst_3366_4_0, &direction_effectvortexburst_3366_4_0, &direction_effectvortexburst_3366_4_0, &direction_effectvortexburst_3366_4_0, &direction_effectvortexburst_3366_4_0, NULL, &direction_effectvortexburst_3366_4_0, &direction_effectvortexburst_3366_4_0, &direction_effectvortexburst_3366_4_0, &direction_effectvortexburst_3366_4_0, &direction_effectvortexburst_3366_4_0, &direction_effectvortexburst_3366_4_0, &direction_effectvortexburst_3366_4_0, &direction_effectvortexburst_3366_4_0, &direction_effectvortexburst_3366_4_0, &direction_effectvortexburst_3366_4_0, &direction_effectvortexburst_3366_4_0, &direction_effectvortexburst_3366_4_0, &direction_effectvortexburst_3366_4_0, &direction_effectvortexburst_3366_4_0, &direction_effectvortexburst_3366_4_0};
static Animation * anim_array_effectvortexburst_3366[5] = {NULL, NULL, NULL, NULL, &anim_effectvortexburst_3366_4};
static Animations anim_effectvortexburst_3366 = {5, &anim_array_effectvortexburst_3366[0]};
static bool anim_effectvortexburst_3366_initialized;
class EffectVortexBurst_3366 : public Active
{
public:
    EffectVortexBurst_3366(int x, int y) : Active(x, y, EffectVortexBurst_3366_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Effect_VortexBurst", 18);
#endif
        this->animations = &anim_effectvortexburst_3366;
        if (!anim_effectvortexburst_3366_initialized) {
            anim_effectvortexburst_3366_initialized = true;
            images_effectvortexburst_3366_4_0[0] = get_internal_image(14044);
            images_effectvortexburst_3366_4_0[1] = get_internal_image(14045);
            images_effectvortexburst_3366_4_0[2] = get_internal_image(14046);
            images_effectvortexburst_3366_4_0[3] = get_internal_image(14047);
            images_effectvortexburst_3366_4_0[4] = get_internal_image(14048);
            images_effectvortexburst_3366_4_0[5] = get_internal_image(14049);
            images_effectvortexburst_3366_4_0[6] = get_internal_image(14050);
        }
        active_flags |= TRANSPARENT;
        animation = DISAPPEARING;
        current_animation = animation;
        flags |= FADEOUT;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_effectvortexburst_3366(int x, int y)
{
    return new (Active::pool.create()) EffectVortexBurst_3366(x, y);
}
static Image* images_bossdailcardtrail_3367_0_0[2];
static Direction direction_bossdailcardtrail_3367_0_0 = {0, 50, 50, 0, -1, images_bossdailcardtrail_3367_0_0, 2};
static Animation anim_bossdailcardtrail_3367_0 = {&direction_bossdailcardtrail_3367_0_0, &direction_bossdailcardtrail_3367_0_0, &direction_bossdailcardtrail_3367_0_0, &direction_bossdailcardtrail_3367_0_0, &direction_bossdailcardtrail_3367_0_0, &direction_bossdailcardtrail_3367_0_0, &direction_bossdailcardtrail_3367_0_0, &direction_bossdailcardtrail_3367_0_0, &direction_bossdailcardtrail_3367_0_0, &direction_bossdailcardtrail_3367_0_0, &direction_bossdailcardtrail_3367_0_0, &direction_bossdailcardtrail_3367_0_0, &direction_bossdailcardtrail_3367_0_0, &direction_bossdailcardtrail_3367_0_0, &direction_bossdailcardtrail_3367_0_0, &direction_bossdailcardtrail_3367_0_0, NULL, &direction_bossdailcardtrail_3367_0_0, &direction_bossdailcardtrail_3367_0_0, &direction_bossdailcardtrail_3367_0_0, &direction_bossdailcardtrail_3367_0_0, &direction_bossdailcardtrail_3367_0_0, &direction_bossdailcardtrail_3367_0_0, &direction_bossdailcardtrail_3367_0_0, &direction_bossdailcardtrail_3367_0_0, &direction_bossdailcardtrail_3367_0_0, &direction_bossdailcardtrail_3367_0_0, &direction_bossdailcardtrail_3367_0_0, &direction_bossdailcardtrail_3367_0_0, &direction_bossdailcardtrail_3367_0_0, &direction_bossdailcardtrail_3367_0_0, &direction_bossdailcardtrail_3367_0_0};
static Animation * anim_array_bossdailcardtrail_3367[1] = {&anim_bossdailcardtrail_3367_0};
static Animations anim_bossdailcardtrail_3367 = {1, &anim_array_bossdailcardtrail_3367[0]};
static bool anim_bossdailcardtrail_3367_initialized;
class BossDailCardTrail_3367 : public Active
{
public:
    BossDailCardTrail_3367(int x, int y) : Active(x, y, BossDailCardTrail_3367_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_DailCardTrail", 18);
#endif
        this->animations = &anim_bossdailcardtrail_3367;
        if (!anim_bossdailcardtrail_3367_initialized) {
            anim_bossdailcardtrail_3367_initialized = true;
            images_bossdailcardtrail_3367_0_0[0] = get_internal_image(14035);
            images_bossdailcardtrail_3367_0_0[1] = get_internal_image(14617);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_shader(Render::ADDITIVE);
        create_alterables();
    }
};
FrameObject * create_bossdailcardtrail_3367(int x, int y)
{
    return new (Active::pool.create()) BossDailCardTrail_3367(x, y);
}
static Image* images_bossdailcardeffect_3368_0_0[1];
static Direction direction_bossdailcardeffect_3368_0_0 = {0, 50, 50, 0, 1, images_bossdailcardeffect_3368_0_0, 1};
static Animation anim_bossdailcardeffect_3368_0 = {&direction_bossdailcardeffect_3368_0_0, &direction_bossdailcardeffect_3368_0_0, &direction_bossdailcardeffect_3368_0_0, &direction_bossdailcardeffect_3368_0_0, &direction_bossdailcardeffect_3368_0_0, &direction_bossdailcardeffect_3368_0_0, &direction_bossdailcardeffect_3368_0_0, &direction_bossdailcardeffect_3368_0_0, &direction_bossdailcardeffect_3368_0_0, &direction_bossdailcardeffect_3368_0_0, &direction_bossdailcardeffect_3368_0_0, &direction_bossdailcardeffect_3368_0_0, &direction_bossdailcardeffect_3368_0_0, &direction_bossdailcardeffect_3368_0_0, &direction_bossdailcardeffect_3368_0_0, &direction_bossdailcardeffect_3368_0_0, NULL, &direction_bossdailcardeffect_3368_0_0, &direction_bossdailcardeffect_3368_0_0, &direction_bossdailcardeffect_3368_0_0, &direction_bossdailcardeffect_3368_0_0, &direction_bossdailcardeffect_3368_0_0, &direction_bossdailcardeffect_3368_0_0, &direction_bossdailcardeffect_3368_0_0, &direction_bossdailcardeffect_3368_0_0, &direction_bossdailcardeffect_3368_0_0, &direction_bossdailcardeffect_3368_0_0, &direction_bossdailcardeffect_3368_0_0, &direction_bossdailcardeffect_3368_0_0, &direction_bossdailcardeffect_3368_0_0, &direction_bossdailcardeffect_3368_0_0, &direction_bossdailcardeffect_3368_0_0};
static Image* images_bossdailcardeffect_3368_7_0[8];
static Direction direction_bossdailcardeffect_3368_7_0 = {0, 100, 100, 0, -1, images_bossdailcardeffect_3368_7_0, 8};
static Animation anim_bossdailcardeffect_3368_7 = {&direction_bossdailcardeffect_3368_7_0, &direction_bossdailcardeffect_3368_7_0, &direction_bossdailcardeffect_3368_7_0, &direction_bossdailcardeffect_3368_7_0, &direction_bossdailcardeffect_3368_7_0, &direction_bossdailcardeffect_3368_7_0, &direction_bossdailcardeffect_3368_7_0, &direction_bossdailcardeffect_3368_7_0, &direction_bossdailcardeffect_3368_7_0, &direction_bossdailcardeffect_3368_7_0, &direction_bossdailcardeffect_3368_7_0, &direction_bossdailcardeffect_3368_7_0, &direction_bossdailcardeffect_3368_7_0, &direction_bossdailcardeffect_3368_7_0, &direction_bossdailcardeffect_3368_7_0, &direction_bossdailcardeffect_3368_7_0, NULL, &direction_bossdailcardeffect_3368_7_0, &direction_bossdailcardeffect_3368_7_0, &direction_bossdailcardeffect_3368_7_0, &direction_bossdailcardeffect_3368_7_0, &direction_bossdailcardeffect_3368_7_0, &direction_bossdailcardeffect_3368_7_0, &direction_bossdailcardeffect_3368_7_0, &direction_bossdailcardeffect_3368_7_0, &direction_bossdailcardeffect_3368_7_0, &direction_bossdailcardeffect_3368_7_0, &direction_bossdailcardeffect_3368_7_0, &direction_bossdailcardeffect_3368_7_0, &direction_bossdailcardeffect_3368_7_0, &direction_bossdailcardeffect_3368_7_0, &direction_bossdailcardeffect_3368_7_0};
static Animation * anim_array_bossdailcardeffect_3368[8] = {&anim_bossdailcardeffect_3368_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossdailcardeffect_3368_7};
static Animations anim_bossdailcardeffect_3368 = {8, &anim_array_bossdailcardeffect_3368[0]};
static bool anim_bossdailcardeffect_3368_initialized;
class BossDailCardEffect_3368 : public Active
{
public:
    BossDailCardEffect_3368(int x, int y) : Active(x, y, BossDailCardEffect_3368_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_DailCardEffect", 19);
#endif
        this->animations = &anim_bossdailcardeffect_3368;
        if (!anim_bossdailcardeffect_3368_initialized) {
            anim_bossdailcardeffect_3368_initialized = true;
            images_bossdailcardeffect_3368_0_0[0] = get_internal_image(13975);
            images_bossdailcardeffect_3368_7_0[0] = get_internal_image(13987);
            images_bossdailcardeffect_3368_7_0[1] = get_internal_image(13988);
            images_bossdailcardeffect_3368_7_0[2] = get_internal_image(13989);
            images_bossdailcardeffect_3368_7_0[3] = get_internal_image(13990);
            images_bossdailcardeffect_3368_7_0[4] = get_internal_image(13991);
            images_bossdailcardeffect_3368_7_0[5] = get_internal_image(13992);
            images_bossdailcardeffect_3368_7_0[6] = get_internal_image(13993);
            images_bossdailcardeffect_3368_7_0[7] = get_internal_image(13994);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossdailcardeffect_3368(int x, int y)
{
    return new (Active::pool.create()) BossDailCardEffect_3368(x, y);
}
static Image* images_enemybeastiris_3369_0_0[7];
static Direction direction_enemybeastiris_3369_0_0 = {0, 50, 50, 1, -1, images_enemybeastiris_3369_0_0, 7};
static Image* images_enemybeastiris_3369_0_8[3];
static Direction direction_enemybeastiris_3369_0_8 = {8, 50, 50, 0, 1, images_enemybeastiris_3369_0_8, 3};
static Image* images_enemybeastiris_3369_0_16[7];
static Direction direction_enemybeastiris_3369_0_16 = {16, 50, 50, 1, -1, images_enemybeastiris_3369_0_16, 7};
static Animation anim_enemybeastiris_3369_0 = {&direction_enemybeastiris_3369_0_0, &direction_enemybeastiris_3369_0_0, &direction_enemybeastiris_3369_0_0, &direction_enemybeastiris_3369_0_0, NULL, &direction_enemybeastiris_3369_0_8, &direction_enemybeastiris_3369_0_8, &direction_enemybeastiris_3369_0_8, &direction_enemybeastiris_3369_0_8, &direction_enemybeastiris_3369_0_8, &direction_enemybeastiris_3369_0_8, &direction_enemybeastiris_3369_0_8, NULL, &direction_enemybeastiris_3369_0_16, &direction_enemybeastiris_3369_0_16, &direction_enemybeastiris_3369_0_16, &direction_enemybeastiris_3369_0_16, &direction_enemybeastiris_3369_0_16, &direction_enemybeastiris_3369_0_16, &direction_enemybeastiris_3369_0_16, &direction_enemybeastiris_3369_0_16, &direction_enemybeastiris_3369_0_16, &direction_enemybeastiris_3369_0_16, &direction_enemybeastiris_3369_0_16, NULL, &direction_enemybeastiris_3369_0_0, &direction_enemybeastiris_3369_0_0, &direction_enemybeastiris_3369_0_0, &direction_enemybeastiris_3369_0_0, &direction_enemybeastiris_3369_0_0, &direction_enemybeastiris_3369_0_0, &direction_enemybeastiris_3369_0_0};
static Image* images_enemybeastiris_3369_2_0[7];
static Direction direction_enemybeastiris_3369_2_0 = {0, 50, 50, 1, -1, images_enemybeastiris_3369_2_0, 7};
static Image* images_enemybeastiris_3369_2_16[7];
static Direction direction_enemybeastiris_3369_2_16 = {16, 50, 50, 1, -1, images_enemybeastiris_3369_2_16, 7};
static Animation anim_enemybeastiris_3369_2 = {&direction_enemybeastiris_3369_2_0, &direction_enemybeastiris_3369_2_0, &direction_enemybeastiris_3369_2_0, &direction_enemybeastiris_3369_2_0, &direction_enemybeastiris_3369_2_0, &direction_enemybeastiris_3369_2_0, &direction_enemybeastiris_3369_2_0, &direction_enemybeastiris_3369_2_0, NULL, &direction_enemybeastiris_3369_2_16, &direction_enemybeastiris_3369_2_16, &direction_enemybeastiris_3369_2_16, &direction_enemybeastiris_3369_2_16, &direction_enemybeastiris_3369_2_16, &direction_enemybeastiris_3369_2_16, &direction_enemybeastiris_3369_2_16, &direction_enemybeastiris_3369_2_16, &direction_enemybeastiris_3369_2_16, &direction_enemybeastiris_3369_2_16, &direction_enemybeastiris_3369_2_16, &direction_enemybeastiris_3369_2_16, &direction_enemybeastiris_3369_2_16, &direction_enemybeastiris_3369_2_16, &direction_enemybeastiris_3369_2_16, NULL, &direction_enemybeastiris_3369_2_0, &direction_enemybeastiris_3369_2_0, &direction_enemybeastiris_3369_2_0, &direction_enemybeastiris_3369_2_0, &direction_enemybeastiris_3369_2_0, &direction_enemybeastiris_3369_2_0, &direction_enemybeastiris_3369_2_0};
static Image* images_enemybeastiris_3369_7_0[1];
static Direction direction_enemybeastiris_3369_7_0 = {0, 50, 50, 0, -1, images_enemybeastiris_3369_7_0, 1};
static Image* images_enemybeastiris_3369_7_16[1];
static Direction direction_enemybeastiris_3369_7_16 = {16, 50, 50, 0, -1, images_enemybeastiris_3369_7_16, 1};
static Animation anim_enemybeastiris_3369_7 = {&direction_enemybeastiris_3369_7_0, &direction_enemybeastiris_3369_7_0, &direction_enemybeastiris_3369_7_0, &direction_enemybeastiris_3369_7_0, &direction_enemybeastiris_3369_7_0, &direction_enemybeastiris_3369_7_0, &direction_enemybeastiris_3369_7_0, &direction_enemybeastiris_3369_7_0, NULL, &direction_enemybeastiris_3369_7_16, &direction_enemybeastiris_3369_7_16, &direction_enemybeastiris_3369_7_16, &direction_enemybeastiris_3369_7_16, &direction_enemybeastiris_3369_7_16, &direction_enemybeastiris_3369_7_16, &direction_enemybeastiris_3369_7_16, &direction_enemybeastiris_3369_7_16, &direction_enemybeastiris_3369_7_16, &direction_enemybeastiris_3369_7_16, &direction_enemybeastiris_3369_7_16, &direction_enemybeastiris_3369_7_16, &direction_enemybeastiris_3369_7_16, &direction_enemybeastiris_3369_7_16, &direction_enemybeastiris_3369_7_16, NULL, &direction_enemybeastiris_3369_7_0, &direction_enemybeastiris_3369_7_0, &direction_enemybeastiris_3369_7_0, &direction_enemybeastiris_3369_7_0, &direction_enemybeastiris_3369_7_0, &direction_enemybeastiris_3369_7_0, &direction_enemybeastiris_3369_7_0};
static Image* images_enemybeastiris_3369_8_0[1];
static Direction direction_enemybeastiris_3369_8_0 = {0, 50, 50, 0, 1, images_enemybeastiris_3369_8_0, 1};
static Animation anim_enemybeastiris_3369_8 = {&direction_enemybeastiris_3369_8_0, &direction_enemybeastiris_3369_8_0, &direction_enemybeastiris_3369_8_0, &direction_enemybeastiris_3369_8_0, &direction_enemybeastiris_3369_8_0, &direction_enemybeastiris_3369_8_0, &direction_enemybeastiris_3369_8_0, &direction_enemybeastiris_3369_8_0, &direction_enemybeastiris_3369_8_0, &direction_enemybeastiris_3369_8_0, &direction_enemybeastiris_3369_8_0, &direction_enemybeastiris_3369_8_0, &direction_enemybeastiris_3369_8_0, &direction_enemybeastiris_3369_8_0, &direction_enemybeastiris_3369_8_0, &direction_enemybeastiris_3369_8_0, NULL, &direction_enemybeastiris_3369_8_0, &direction_enemybeastiris_3369_8_0, &direction_enemybeastiris_3369_8_0, &direction_enemybeastiris_3369_8_0, &direction_enemybeastiris_3369_8_0, &direction_enemybeastiris_3369_8_0, &direction_enemybeastiris_3369_8_0, &direction_enemybeastiris_3369_8_0, &direction_enemybeastiris_3369_8_0, &direction_enemybeastiris_3369_8_0, &direction_enemybeastiris_3369_8_0, &direction_enemybeastiris_3369_8_0, &direction_enemybeastiris_3369_8_0, &direction_enemybeastiris_3369_8_0, &direction_enemybeastiris_3369_8_0};
static Image* images_enemybeastiris_3369_10_0[19];
static Direction direction_enemybeastiris_3369_10_0 = {0, 35, 35, 0, 1, images_enemybeastiris_3369_10_0, 19};
static Image* images_enemybeastiris_3369_10_8[1];
static Direction direction_enemybeastiris_3369_10_8 = {8, 50, 50, 0, 1, images_enemybeastiris_3369_10_8, 1};
static Image* images_enemybeastiris_3369_10_16[19];
static Direction direction_enemybeastiris_3369_10_16 = {16, 35, 35, 0, 1, images_enemybeastiris_3369_10_16, 19};
static Animation anim_enemybeastiris_3369_10 = {&direction_enemybeastiris_3369_10_0, &direction_enemybeastiris_3369_10_0, &direction_enemybeastiris_3369_10_0, &direction_enemybeastiris_3369_10_0, NULL, &direction_enemybeastiris_3369_10_8, &direction_enemybeastiris_3369_10_8, &direction_enemybeastiris_3369_10_8, &direction_enemybeastiris_3369_10_8, &direction_enemybeastiris_3369_10_8, &direction_enemybeastiris_3369_10_8, &direction_enemybeastiris_3369_10_8, NULL, &direction_enemybeastiris_3369_10_16, &direction_enemybeastiris_3369_10_16, &direction_enemybeastiris_3369_10_16, &direction_enemybeastiris_3369_10_16, &direction_enemybeastiris_3369_10_16, &direction_enemybeastiris_3369_10_16, &direction_enemybeastiris_3369_10_16, &direction_enemybeastiris_3369_10_16, &direction_enemybeastiris_3369_10_16, &direction_enemybeastiris_3369_10_16, &direction_enemybeastiris_3369_10_16, NULL, &direction_enemybeastiris_3369_10_0, &direction_enemybeastiris_3369_10_0, &direction_enemybeastiris_3369_10_0, &direction_enemybeastiris_3369_10_0, &direction_enemybeastiris_3369_10_0, &direction_enemybeastiris_3369_10_0, &direction_enemybeastiris_3369_10_0};
static Animation * anim_array_enemybeastiris_3369[11] = {&anim_enemybeastiris_3369_0, NULL, &anim_enemybeastiris_3369_2, NULL, NULL, NULL, NULL, &anim_enemybeastiris_3369_7, &anim_enemybeastiris_3369_8, NULL, &anim_enemybeastiris_3369_10};
static Animations anim_enemybeastiris_3369 = {11, &anim_array_enemybeastiris_3369[0]};
static bool anim_enemybeastiris_3369_initialized;
class EnemyBeastIris_3369 : public Active
{
public:
    EnemyBeastIris_3369(int x, int y) : Active(x, y, EnemyBeastIris_3369_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_BeastIris", 15);
#endif
        this->animations = &anim_enemybeastiris_3369;
        if (!anim_enemybeastiris_3369_initialized) {
            anim_enemybeastiris_3369_initialized = true;
            images_enemybeastiris_3369_0_0[0] = get_internal_image(14089);
            images_enemybeastiris_3369_0_0[1] = get_internal_image(14093);
            images_enemybeastiris_3369_0_0[2] = get_internal_image(14090);
            images_enemybeastiris_3369_0_0[3] = get_internal_image(14091);
            images_enemybeastiris_3369_0_0[4] = get_internal_image(14092);
            images_enemybeastiris_3369_0_0[5] = get_internal_image(14094);
            images_enemybeastiris_3369_0_0[6] = get_internal_image(14095);
            images_enemybeastiris_3369_0_8[0] = get_internal_image(14053);
            images_enemybeastiris_3369_0_8[1] = get_internal_image(14060);
            images_enemybeastiris_3369_0_8[2] = get_internal_image(14103);
            images_enemybeastiris_3369_0_16[0] = get_internal_image(14096);
            images_enemybeastiris_3369_0_16[1] = get_internal_image(14097);
            images_enemybeastiris_3369_0_16[2] = get_internal_image(14098);
            images_enemybeastiris_3369_0_16[3] = get_internal_image(14099);
            images_enemybeastiris_3369_0_16[4] = get_internal_image(14100);
            images_enemybeastiris_3369_0_16[5] = get_internal_image(14101);
            images_enemybeastiris_3369_0_16[6] = get_internal_image(14102);
            images_enemybeastiris_3369_2_0[0] = get_internal_image(14072);
            images_enemybeastiris_3369_2_0[1] = get_internal_image(14071);
            images_enemybeastiris_3369_2_0[2] = get_internal_image(14073);
            images_enemybeastiris_3369_2_0[3] = get_internal_image(14074);
            images_enemybeastiris_3369_2_0[4] = get_internal_image(14075);
            images_enemybeastiris_3369_2_0[5] = get_internal_image(14076);
            images_enemybeastiris_3369_2_0[6] = get_internal_image(14077);
            images_enemybeastiris_3369_2_16[0] = get_internal_image(14078);
            images_enemybeastiris_3369_2_16[1] = get_internal_image(14085);
            images_enemybeastiris_3369_2_16[2] = get_internal_image(14088);
            images_enemybeastiris_3369_2_16[3] = get_internal_image(14129);
            images_enemybeastiris_3369_2_16[4] = get_internal_image(14130);
            images_enemybeastiris_3369_2_16[5] = get_internal_image(14131);
            images_enemybeastiris_3369_2_16[6] = get_internal_image(14132);
            images_enemybeastiris_3369_7_0[0] = get_internal_image(14079);
            images_enemybeastiris_3369_7_16[0] = get_internal_image(14081);
            images_enemybeastiris_3369_8_0[0] = get_internal_image(14080);
            images_enemybeastiris_3369_10_0[0] = get_internal_image(14089);
            images_enemybeastiris_3369_10_0[1] = get_internal_image(14089);
            images_enemybeastiris_3369_10_0[2] = get_internal_image(14114);
            images_enemybeastiris_3369_10_0[3] = get_internal_image(14118);
            images_enemybeastiris_3369_10_0[4] = get_internal_image(14119);
            images_enemybeastiris_3369_10_0[5] = get_internal_image(14120);
            images_enemybeastiris_3369_10_0[6] = get_internal_image(14121);
            images_enemybeastiris_3369_10_0[7] = get_internal_image(14122);
            images_enemybeastiris_3369_10_0[8] = get_internal_image(14123);
            images_enemybeastiris_3369_10_0[9] = get_internal_image(14124);
            images_enemybeastiris_3369_10_0[10] = get_internal_image(14124);
            images_enemybeastiris_3369_10_0[11] = get_internal_image(14124);
            images_enemybeastiris_3369_10_0[12] = get_internal_image(14124);
            images_enemybeastiris_3369_10_0[13] = get_internal_image(14065);
            images_enemybeastiris_3369_10_0[14] = get_internal_image(14125);
            images_enemybeastiris_3369_10_0[15] = get_internal_image(14126);
            images_enemybeastiris_3369_10_0[16] = get_internal_image(14127);
            images_enemybeastiris_3369_10_0[17] = get_internal_image(14128);
            images_enemybeastiris_3369_10_0[18] = get_internal_image(14119);
            images_enemybeastiris_3369_10_8[0] = get_internal_image(14105);
            images_enemybeastiris_3369_10_16[0] = get_internal_image(14096);
            images_enemybeastiris_3369_10_16[1] = get_internal_image(14096);
            images_enemybeastiris_3369_10_16[2] = get_internal_image(14108);
            images_enemybeastiris_3369_10_16[3] = get_internal_image(14113);
            images_enemybeastiris_3369_10_16[4] = get_internal_image(14104);
            images_enemybeastiris_3369_10_16[5] = get_internal_image(14106);
            images_enemybeastiris_3369_10_16[6] = get_internal_image(14109);
            images_enemybeastiris_3369_10_16[7] = get_internal_image(14111);
            images_enemybeastiris_3369_10_16[8] = get_internal_image(14110);
            images_enemybeastiris_3369_10_16[9] = get_internal_image(14107);
            images_enemybeastiris_3369_10_16[10] = get_internal_image(14107);
            images_enemybeastiris_3369_10_16[11] = get_internal_image(14107);
            images_enemybeastiris_3369_10_16[12] = get_internal_image(14107);
            images_enemybeastiris_3369_10_16[13] = get_internal_image(14063);
            images_enemybeastiris_3369_10_16[14] = get_internal_image(14117);
            images_enemybeastiris_3369_10_16[15] = get_internal_image(14115);
            images_enemybeastiris_3369_10_16[16] = get_internal_image(14116);
            images_enemybeastiris_3369_10_16[17] = get_internal_image(14112);
            images_enemybeastiris_3369_10_16[18] = get_internal_image(14104);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 10);
        alterables->values.set(3, 1925);
        alterables->values.set(5, -6);
    }
};
FrameObject * create_enemybeastiris_3369(int x, int y)
{
    return new (Active::pool.create()) EnemyBeastIris_3369(x, y);
}
static Image* images_liftoffjet1_3370_0_0[2];
static Direction direction_liftoffjet1_3370_0_0 = {0, 50, 50, 0, -1, images_liftoffjet1_3370_0_0, 2};
static Animation anim_liftoffjet1_3370_0 = {&direction_liftoffjet1_3370_0_0, &direction_liftoffjet1_3370_0_0, &direction_liftoffjet1_3370_0_0, &direction_liftoffjet1_3370_0_0, &direction_liftoffjet1_3370_0_0, &direction_liftoffjet1_3370_0_0, &direction_liftoffjet1_3370_0_0, &direction_liftoffjet1_3370_0_0, &direction_liftoffjet1_3370_0_0, &direction_liftoffjet1_3370_0_0, &direction_liftoffjet1_3370_0_0, &direction_liftoffjet1_3370_0_0, &direction_liftoffjet1_3370_0_0, &direction_liftoffjet1_3370_0_0, &direction_liftoffjet1_3370_0_0, &direction_liftoffjet1_3370_0_0, NULL, &direction_liftoffjet1_3370_0_0, &direction_liftoffjet1_3370_0_0, &direction_liftoffjet1_3370_0_0, &direction_liftoffjet1_3370_0_0, &direction_liftoffjet1_3370_0_0, &direction_liftoffjet1_3370_0_0, &direction_liftoffjet1_3370_0_0, &direction_liftoffjet1_3370_0_0, &direction_liftoffjet1_3370_0_0, &direction_liftoffjet1_3370_0_0, &direction_liftoffjet1_3370_0_0, &direction_liftoffjet1_3370_0_0, &direction_liftoffjet1_3370_0_0, &direction_liftoffjet1_3370_0_0, &direction_liftoffjet1_3370_0_0};
static Animation * anim_array_liftoffjet1_3370[1] = {&anim_liftoffjet1_3370_0};
static Animations anim_liftoffjet1_3370 = {1, &anim_array_liftoffjet1_3370[0]};
static bool anim_liftoffjet1_3370_initialized;
class LiftoffJet1_3370 : public Active
{
public:
    LiftoffJet1_3370(int x, int y) : Active(x, y, LiftoffJet1_3370_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Liftoff_Jet 1", 13);
#endif
        set_visible(false);
        this->animations = &anim_liftoffjet1_3370;
        if (!anim_liftoffjet1_3370_initialized) {
            anim_liftoffjet1_3370_initialized = true;
            images_liftoffjet1_3370_0_0[0] = get_internal_image(16330);
            images_liftoffjet1_3370_0_0[1] = get_internal_image(16329);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_liftoffjet1_3370(int x, int y)
{
    return new (Active::pool.create()) LiftoffJet1_3370(x, y);
}
static Image* images_liftoffjet2_3371_0_0[2];
static Direction direction_liftoffjet2_3371_0_0 = {0, 50, 50, 0, -1, images_liftoffjet2_3371_0_0, 2};
static Animation anim_liftoffjet2_3371_0 = {&direction_liftoffjet2_3371_0_0, &direction_liftoffjet2_3371_0_0, &direction_liftoffjet2_3371_0_0, &direction_liftoffjet2_3371_0_0, &direction_liftoffjet2_3371_0_0, &direction_liftoffjet2_3371_0_0, &direction_liftoffjet2_3371_0_0, &direction_liftoffjet2_3371_0_0, &direction_liftoffjet2_3371_0_0, &direction_liftoffjet2_3371_0_0, &direction_liftoffjet2_3371_0_0, &direction_liftoffjet2_3371_0_0, &direction_liftoffjet2_3371_0_0, &direction_liftoffjet2_3371_0_0, &direction_liftoffjet2_3371_0_0, &direction_liftoffjet2_3371_0_0, NULL, &direction_liftoffjet2_3371_0_0, &direction_liftoffjet2_3371_0_0, &direction_liftoffjet2_3371_0_0, &direction_liftoffjet2_3371_0_0, &direction_liftoffjet2_3371_0_0, &direction_liftoffjet2_3371_0_0, &direction_liftoffjet2_3371_0_0, &direction_liftoffjet2_3371_0_0, &direction_liftoffjet2_3371_0_0, &direction_liftoffjet2_3371_0_0, &direction_liftoffjet2_3371_0_0, &direction_liftoffjet2_3371_0_0, &direction_liftoffjet2_3371_0_0, &direction_liftoffjet2_3371_0_0, &direction_liftoffjet2_3371_0_0};
static Animation * anim_array_liftoffjet2_3371[1] = {&anim_liftoffjet2_3371_0};
static Animations anim_liftoffjet2_3371 = {1, &anim_array_liftoffjet2_3371[0]};
static bool anim_liftoffjet2_3371_initialized;
class LiftoffJet2_3371 : public Active
{
public:
    LiftoffJet2_3371(int x, int y) : Active(x, y, LiftoffJet2_3371_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Liftoff_Jet 2", 13);
#endif
        set_visible(false);
        this->animations = &anim_liftoffjet2_3371;
        if (!anim_liftoffjet2_3371_initialized) {
            anim_liftoffjet2_3371_initialized = true;
            images_liftoffjet2_3371_0_0[0] = get_internal_image(16331);
            images_liftoffjet2_3371_0_0[1] = get_internal_image(16332);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_liftoffjet2_3371(int x, int y)
{
    return new (Active::pool.create()) LiftoffJet2_3371(x, y);
}
static Image* images_bossdailspawnpoint_3372_0_0[1];
static Direction direction_bossdailspawnpoint_3372_0_0 = {0, 50, 50, 0, 1, images_bossdailspawnpoint_3372_0_0, 1};
static Animation anim_bossdailspawnpoint_3372_0 = {&direction_bossdailspawnpoint_3372_0_0, &direction_bossdailspawnpoint_3372_0_0, &direction_bossdailspawnpoint_3372_0_0, &direction_bossdailspawnpoint_3372_0_0, &direction_bossdailspawnpoint_3372_0_0, &direction_bossdailspawnpoint_3372_0_0, &direction_bossdailspawnpoint_3372_0_0, &direction_bossdailspawnpoint_3372_0_0, &direction_bossdailspawnpoint_3372_0_0, &direction_bossdailspawnpoint_3372_0_0, &direction_bossdailspawnpoint_3372_0_0, &direction_bossdailspawnpoint_3372_0_0, &direction_bossdailspawnpoint_3372_0_0, &direction_bossdailspawnpoint_3372_0_0, &direction_bossdailspawnpoint_3372_0_0, &direction_bossdailspawnpoint_3372_0_0, NULL, &direction_bossdailspawnpoint_3372_0_0, &direction_bossdailspawnpoint_3372_0_0, &direction_bossdailspawnpoint_3372_0_0, &direction_bossdailspawnpoint_3372_0_0, &direction_bossdailspawnpoint_3372_0_0, &direction_bossdailspawnpoint_3372_0_0, &direction_bossdailspawnpoint_3372_0_0, &direction_bossdailspawnpoint_3372_0_0, &direction_bossdailspawnpoint_3372_0_0, &direction_bossdailspawnpoint_3372_0_0, &direction_bossdailspawnpoint_3372_0_0, &direction_bossdailspawnpoint_3372_0_0, &direction_bossdailspawnpoint_3372_0_0, &direction_bossdailspawnpoint_3372_0_0, &direction_bossdailspawnpoint_3372_0_0};
static Animation * anim_array_bossdailspawnpoint_3372[1] = {&anim_bossdailspawnpoint_3372_0};
static Animations anim_bossdailspawnpoint_3372 = {1, &anim_array_bossdailspawnpoint_3372[0]};
static bool anim_bossdailspawnpoint_3372_initialized;
class BossDailSpawnpoint_3372 : public Active
{
public:
    BossDailSpawnpoint_3372(int x, int y) : Active(x, y, BossDailSpawnpoint_3372_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_DailSpawnpoint", 19);
#endif
        set_visible(false);
        this->animations = &anim_bossdailspawnpoint_3372;
        if (!anim_bossdailspawnpoint_3372_initialized) {
            anim_bossdailspawnpoint_3372_initialized = true;
            images_bossdailspawnpoint_3372_0_0[0] = get_internal_image(13973);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(1, -2);
    }
};
FrameObject * create_bossdailspawnpoint_3372(int x, int y)
{
    return new (Active::pool.create()) BossDailSpawnpoint_3372(x, y);
}
static Image* images_bossshadebeast_3373_0_0[1];
static Direction direction_bossshadebeast_3373_0_0 = {0, 50, 50, 0, 1, images_bossshadebeast_3373_0_0, 1};
static Image* images_bossshadebeast_3373_0_8[4];
static Direction direction_bossshadebeast_3373_0_8 = {8, 50, 50, 0, 1, images_bossshadebeast_3373_0_8, 4};
static Animation anim_bossshadebeast_3373_0 = {&direction_bossshadebeast_3373_0_0, &direction_bossshadebeast_3373_0_0, &direction_bossshadebeast_3373_0_0, &direction_bossshadebeast_3373_0_0, NULL, &direction_bossshadebeast_3373_0_8, &direction_bossshadebeast_3373_0_8, &direction_bossshadebeast_3373_0_8, &direction_bossshadebeast_3373_0_8, &direction_bossshadebeast_3373_0_8, &direction_bossshadebeast_3373_0_8, &direction_bossshadebeast_3373_0_8, &direction_bossshadebeast_3373_0_8, &direction_bossshadebeast_3373_0_8, &direction_bossshadebeast_3373_0_8, &direction_bossshadebeast_3373_0_8, &direction_bossshadebeast_3373_0_8, &direction_bossshadebeast_3373_0_8, &direction_bossshadebeast_3373_0_8, &direction_bossshadebeast_3373_0_8, NULL, &direction_bossshadebeast_3373_0_0, &direction_bossshadebeast_3373_0_0, &direction_bossshadebeast_3373_0_0, &direction_bossshadebeast_3373_0_0, &direction_bossshadebeast_3373_0_0, &direction_bossshadebeast_3373_0_0, &direction_bossshadebeast_3373_0_0, &direction_bossshadebeast_3373_0_0, &direction_bossshadebeast_3373_0_0, &direction_bossshadebeast_3373_0_0, &direction_bossshadebeast_3373_0_0};
static Image* images_bossshadebeast_3373_8_0[2];
static Direction direction_bossshadebeast_3373_8_0 = {0, 50, 50, 0, -1, images_bossshadebeast_3373_8_0, 2};
static Animation anim_bossshadebeast_3373_8 = {&direction_bossshadebeast_3373_8_0, &direction_bossshadebeast_3373_8_0, &direction_bossshadebeast_3373_8_0, &direction_bossshadebeast_3373_8_0, &direction_bossshadebeast_3373_8_0, &direction_bossshadebeast_3373_8_0, &direction_bossshadebeast_3373_8_0, &direction_bossshadebeast_3373_8_0, &direction_bossshadebeast_3373_8_0, &direction_bossshadebeast_3373_8_0, &direction_bossshadebeast_3373_8_0, &direction_bossshadebeast_3373_8_0, &direction_bossshadebeast_3373_8_0, &direction_bossshadebeast_3373_8_0, &direction_bossshadebeast_3373_8_0, &direction_bossshadebeast_3373_8_0, NULL, &direction_bossshadebeast_3373_8_0, &direction_bossshadebeast_3373_8_0, &direction_bossshadebeast_3373_8_0, &direction_bossshadebeast_3373_8_0, &direction_bossshadebeast_3373_8_0, &direction_bossshadebeast_3373_8_0, &direction_bossshadebeast_3373_8_0, &direction_bossshadebeast_3373_8_0, &direction_bossshadebeast_3373_8_0, &direction_bossshadebeast_3373_8_0, &direction_bossshadebeast_3373_8_0, &direction_bossshadebeast_3373_8_0, &direction_bossshadebeast_3373_8_0, &direction_bossshadebeast_3373_8_0, &direction_bossshadebeast_3373_8_0};
static Animation * anim_array_bossshadebeast_3373[9] = {&anim_bossshadebeast_3373_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossshadebeast_3373_8};
static Animations anim_bossshadebeast_3373 = {9, &anim_array_bossshadebeast_3373[0]};
static bool anim_bossshadebeast_3373_initialized;
class BossShadeBeast_3373 : public Active
{
public:
    BossShadeBeast_3373(int x, int y) : Active(x, y, BossShadeBeast_3373_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_ShadeBeast", 15);
#endif
        this->animations = &anim_bossshadebeast_3373;
        if (!anim_bossshadebeast_3373_initialized) {
            anim_bossshadebeast_3373_initialized = true;
            images_bossshadebeast_3373_0_0[0] = get_internal_image(13995);
            images_bossshadebeast_3373_0_8[0] = get_internal_image(13996);
            images_bossshadebeast_3373_0_8[1] = get_internal_image(13997);
            images_bossshadebeast_3373_0_8[2] = get_internal_image(13998);
            images_bossshadebeast_3373_0_8[3] = get_internal_image(13999);
            images_bossshadebeast_3373_8_0[0] = get_internal_image(14066);
            images_bossshadebeast_3373_8_0[1] = get_internal_image(13995);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(3, 15);
        alterables->values.set(5, 15);
    }
};
FrameObject * create_bossshadebeast_3373(int x, int y)
{
    return new (Active::pool.create()) BossShadeBeast_3373(x, y);
}
static Image* images_bossshadebeastcrown_3374_0_0[1];
static Direction direction_bossshadebeastcrown_3374_0_0 = {0, 50, 50, 0, 1, images_bossshadebeastcrown_3374_0_0, 1};
static Image* images_bossshadebeastcrown_3374_0_8[1];
static Direction direction_bossshadebeastcrown_3374_0_8 = {8, 50, 50, 0, 1, images_bossshadebeastcrown_3374_0_8, 1};
static Animation anim_bossshadebeastcrown_3374_0 = {&direction_bossshadebeastcrown_3374_0_0, &direction_bossshadebeastcrown_3374_0_0, &direction_bossshadebeastcrown_3374_0_0, &direction_bossshadebeastcrown_3374_0_0, NULL, &direction_bossshadebeastcrown_3374_0_8, &direction_bossshadebeastcrown_3374_0_8, &direction_bossshadebeastcrown_3374_0_8, &direction_bossshadebeastcrown_3374_0_8, &direction_bossshadebeastcrown_3374_0_8, &direction_bossshadebeastcrown_3374_0_8, &direction_bossshadebeastcrown_3374_0_8, &direction_bossshadebeastcrown_3374_0_8, &direction_bossshadebeastcrown_3374_0_8, &direction_bossshadebeastcrown_3374_0_8, &direction_bossshadebeastcrown_3374_0_8, &direction_bossshadebeastcrown_3374_0_8, &direction_bossshadebeastcrown_3374_0_8, &direction_bossshadebeastcrown_3374_0_8, &direction_bossshadebeastcrown_3374_0_8, NULL, &direction_bossshadebeastcrown_3374_0_0, &direction_bossshadebeastcrown_3374_0_0, &direction_bossshadebeastcrown_3374_0_0, &direction_bossshadebeastcrown_3374_0_0, &direction_bossshadebeastcrown_3374_0_0, &direction_bossshadebeastcrown_3374_0_0, &direction_bossshadebeastcrown_3374_0_0, &direction_bossshadebeastcrown_3374_0_0, &direction_bossshadebeastcrown_3374_0_0, &direction_bossshadebeastcrown_3374_0_0, &direction_bossshadebeastcrown_3374_0_0};
static Image* images_bossshadebeastcrown_3374_8_0[2];
static Direction direction_bossshadebeastcrown_3374_8_0 = {0, 50, 50, 0, 1, images_bossshadebeastcrown_3374_8_0, 2};
static Animation anim_bossshadebeastcrown_3374_8 = {&direction_bossshadebeastcrown_3374_8_0, &direction_bossshadebeastcrown_3374_8_0, &direction_bossshadebeastcrown_3374_8_0, &direction_bossshadebeastcrown_3374_8_0, &direction_bossshadebeastcrown_3374_8_0, &direction_bossshadebeastcrown_3374_8_0, &direction_bossshadebeastcrown_3374_8_0, &direction_bossshadebeastcrown_3374_8_0, &direction_bossshadebeastcrown_3374_8_0, &direction_bossshadebeastcrown_3374_8_0, &direction_bossshadebeastcrown_3374_8_0, &direction_bossshadebeastcrown_3374_8_0, &direction_bossshadebeastcrown_3374_8_0, &direction_bossshadebeastcrown_3374_8_0, &direction_bossshadebeastcrown_3374_8_0, &direction_bossshadebeastcrown_3374_8_0, NULL, &direction_bossshadebeastcrown_3374_8_0, &direction_bossshadebeastcrown_3374_8_0, &direction_bossshadebeastcrown_3374_8_0, &direction_bossshadebeastcrown_3374_8_0, &direction_bossshadebeastcrown_3374_8_0, &direction_bossshadebeastcrown_3374_8_0, &direction_bossshadebeastcrown_3374_8_0, &direction_bossshadebeastcrown_3374_8_0, &direction_bossshadebeastcrown_3374_8_0, &direction_bossshadebeastcrown_3374_8_0, &direction_bossshadebeastcrown_3374_8_0, &direction_bossshadebeastcrown_3374_8_0, &direction_bossshadebeastcrown_3374_8_0, &direction_bossshadebeastcrown_3374_8_0, &direction_bossshadebeastcrown_3374_8_0};
static Animation * anim_array_bossshadebeastcrown_3374[9] = {&anim_bossshadebeastcrown_3374_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossshadebeastcrown_3374_8};
static Animations anim_bossshadebeastcrown_3374 = {9, &anim_array_bossshadebeastcrown_3374[0]};
static bool anim_bossshadebeastcrown_3374_initialized;
class BossShadeBeastCrown_3374 : public Active
{
public:
    BossShadeBeastCrown_3374(int x, int y) : Active(x, y, BossShadeBeastCrown_3374_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_ShadeBeastCrown", 20);
#endif
        this->animations = &anim_bossshadebeastcrown_3374;
        if (!anim_bossshadebeastcrown_3374_initialized) {
            anim_bossshadebeastcrown_3374_initialized = true;
            images_bossshadebeastcrown_3374_0_0[0] = get_internal_image(14000);
            images_bossshadebeastcrown_3374_0_8[0] = get_internal_image(14001);
            images_bossshadebeastcrown_3374_8_0[0] = get_internal_image(14133);
            images_bossshadebeastcrown_3374_8_0[1] = get_internal_image(14000);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossshadebeastcrown_3374(int x, int y)
{
    return new (Active::pool.create()) BossShadeBeastCrown_3374(x, y);
}
static Image* images_bossdail_3375_0_0[1];
static Direction direction_bossdail_3375_0_0 = {0, 0, 0, 0, 1, images_bossdail_3375_0_0, 1};
static Animation anim_bossdail_3375_0 = {&direction_bossdail_3375_0_0, &direction_bossdail_3375_0_0, &direction_bossdail_3375_0_0, &direction_bossdail_3375_0_0, &direction_bossdail_3375_0_0, &direction_bossdail_3375_0_0, &direction_bossdail_3375_0_0, &direction_bossdail_3375_0_0, &direction_bossdail_3375_0_0, &direction_bossdail_3375_0_0, &direction_bossdail_3375_0_0, &direction_bossdail_3375_0_0, &direction_bossdail_3375_0_0, &direction_bossdail_3375_0_0, &direction_bossdail_3375_0_0, &direction_bossdail_3375_0_0, NULL, &direction_bossdail_3375_0_0, &direction_bossdail_3375_0_0, &direction_bossdail_3375_0_0, &direction_bossdail_3375_0_0, &direction_bossdail_3375_0_0, &direction_bossdail_3375_0_0, &direction_bossdail_3375_0_0, &direction_bossdail_3375_0_0, &direction_bossdail_3375_0_0, &direction_bossdail_3375_0_0, &direction_bossdail_3375_0_0, &direction_bossdail_3375_0_0, &direction_bossdail_3375_0_0, &direction_bossdail_3375_0_0, &direction_bossdail_3375_0_0};
static Image* images_bossdail_3375_7_0[12];
static Direction direction_bossdail_3375_7_0 = {0, 20, 20, 0, 1, images_bossdail_3375_7_0, 12};
static Image* images_bossdail_3375_7_1[12];
static Direction direction_bossdail_3375_7_1 = {1, 20, 20, 0, 1, images_bossdail_3375_7_1, 12};
static Image* images_bossdail_3375_7_8[4];
static Direction direction_bossdail_3375_7_8 = {8, 50, 50, 0, 1, images_bossdail_3375_7_8, 4};
static Animation anim_bossdail_3375_7 = {&direction_bossdail_3375_7_0, &direction_bossdail_3375_7_1, &direction_bossdail_3375_7_1, &direction_bossdail_3375_7_1, &direction_bossdail_3375_7_1, &direction_bossdail_3375_7_8, &direction_bossdail_3375_7_8, &direction_bossdail_3375_7_8, &direction_bossdail_3375_7_8, &direction_bossdail_3375_7_8, &direction_bossdail_3375_7_8, &direction_bossdail_3375_7_8, &direction_bossdail_3375_7_8, &direction_bossdail_3375_7_8, &direction_bossdail_3375_7_8, &direction_bossdail_3375_7_8, &direction_bossdail_3375_7_8, &direction_bossdail_3375_7_8, &direction_bossdail_3375_7_8, &direction_bossdail_3375_7_8, NULL, &direction_bossdail_3375_7_0, &direction_bossdail_3375_7_0, &direction_bossdail_3375_7_0, &direction_bossdail_3375_7_0, &direction_bossdail_3375_7_0, &direction_bossdail_3375_7_0, &direction_bossdail_3375_7_0, &direction_bossdail_3375_7_0, &direction_bossdail_3375_7_0, &direction_bossdail_3375_7_0, &direction_bossdail_3375_7_0};
static Image* images_bossdail_3375_8_0[2];
static Direction direction_bossdail_3375_8_0 = {0, 50, 50, 0, -1, images_bossdail_3375_8_0, 2};
static Animation anim_bossdail_3375_8 = {&direction_bossdail_3375_8_0, &direction_bossdail_3375_8_0, &direction_bossdail_3375_8_0, &direction_bossdail_3375_8_0, &direction_bossdail_3375_8_0, &direction_bossdail_3375_8_0, &direction_bossdail_3375_8_0, &direction_bossdail_3375_8_0, &direction_bossdail_3375_8_0, &direction_bossdail_3375_8_0, &direction_bossdail_3375_8_0, &direction_bossdail_3375_8_0, &direction_bossdail_3375_8_0, &direction_bossdail_3375_8_0, &direction_bossdail_3375_8_0, &direction_bossdail_3375_8_0, NULL, &direction_bossdail_3375_8_0, &direction_bossdail_3375_8_0, &direction_bossdail_3375_8_0, &direction_bossdail_3375_8_0, &direction_bossdail_3375_8_0, &direction_bossdail_3375_8_0, &direction_bossdail_3375_8_0, &direction_bossdail_3375_8_0, &direction_bossdail_3375_8_0, &direction_bossdail_3375_8_0, &direction_bossdail_3375_8_0, &direction_bossdail_3375_8_0, &direction_bossdail_3375_8_0, &direction_bossdail_3375_8_0, &direction_bossdail_3375_8_0};
static Image* images_bossdail_3375_10_0[1];
static Direction direction_bossdail_3375_10_0 = {0, 50, 50, 0, -1, images_bossdail_3375_10_0, 1};
static Animation anim_bossdail_3375_10 = {&direction_bossdail_3375_10_0, &direction_bossdail_3375_10_0, &direction_bossdail_3375_10_0, &direction_bossdail_3375_10_0, &direction_bossdail_3375_10_0, &direction_bossdail_3375_10_0, &direction_bossdail_3375_10_0, &direction_bossdail_3375_10_0, &direction_bossdail_3375_10_0, &direction_bossdail_3375_10_0, &direction_bossdail_3375_10_0, &direction_bossdail_3375_10_0, &direction_bossdail_3375_10_0, &direction_bossdail_3375_10_0, &direction_bossdail_3375_10_0, &direction_bossdail_3375_10_0, NULL, &direction_bossdail_3375_10_0, &direction_bossdail_3375_10_0, &direction_bossdail_3375_10_0, &direction_bossdail_3375_10_0, &direction_bossdail_3375_10_0, &direction_bossdail_3375_10_0, &direction_bossdail_3375_10_0, &direction_bossdail_3375_10_0, &direction_bossdail_3375_10_0, &direction_bossdail_3375_10_0, &direction_bossdail_3375_10_0, &direction_bossdail_3375_10_0, &direction_bossdail_3375_10_0, &direction_bossdail_3375_10_0, &direction_bossdail_3375_10_0};
static Animation * anim_array_bossdail_3375[11] = {&anim_bossdail_3375_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossdail_3375_7, &anim_bossdail_3375_8, NULL, &anim_bossdail_3375_10};
static Animations anim_bossdail_3375 = {11, &anim_array_bossdail_3375[0]};
static bool anim_bossdail_3375_initialized;
class BossDail_3375 : public Active
{
public:
    BossDail_3375(int x, int y) : Active(x, y, BossDail_3375_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Boss_Dail", 9);
#endif
        this->animations = &anim_bossdail_3375;
        if (!anim_bossdail_3375_initialized) {
            anim_bossdail_3375_initialized = true;
            images_bossdail_3375_0_0[0] = get_internal_image(15637);
            images_bossdail_3375_7_0[0] = get_internal_image(15638);
            images_bossdail_3375_7_0[1] = get_internal_image(15639);
            images_bossdail_3375_7_0[2] = get_internal_image(15640);
            images_bossdail_3375_7_0[3] = get_internal_image(15640);
            images_bossdail_3375_7_0[4] = get_internal_image(15640);
            images_bossdail_3375_7_0[5] = get_internal_image(15640);
            images_bossdail_3375_7_0[6] = get_internal_image(15640);
            images_bossdail_3375_7_0[7] = get_internal_image(15645);
            images_bossdail_3375_7_0[8] = get_internal_image(16194);
            images_bossdail_3375_7_0[9] = get_internal_image(15646);
            images_bossdail_3375_7_0[10] = get_internal_image(15646);
            images_bossdail_3375_7_0[11] = get_internal_image(15646);
            images_bossdail_3375_7_1[0] = get_internal_image(15644);
            images_bossdail_3375_7_1[1] = get_internal_image(16195);
            images_bossdail_3375_7_1[2] = get_internal_image(16196);
            images_bossdail_3375_7_1[3] = get_internal_image(16196);
            images_bossdail_3375_7_1[4] = get_internal_image(16196);
            images_bossdail_3375_7_1[5] = get_internal_image(16196);
            images_bossdail_3375_7_1[6] = get_internal_image(16196);
            images_bossdail_3375_7_1[7] = get_internal_image(16240);
            images_bossdail_3375_7_1[8] = get_internal_image(16241);
            images_bossdail_3375_7_1[9] = get_internal_image(16242);
            images_bossdail_3375_7_1[10] = get_internal_image(16242);
            images_bossdail_3375_7_1[11] = get_internal_image(16242);
            images_bossdail_3375_7_8[0] = get_internal_image(14017);
            images_bossdail_3375_7_8[1] = get_internal_image(14018);
            images_bossdail_3375_7_8[2] = get_internal_image(14019);
            images_bossdail_3375_7_8[3] = get_internal_image(14020);
            images_bossdail_3375_8_0[0] = get_internal_image(14003);
            images_bossdail_3375_8_0[1] = get_internal_image(14004);
            images_bossdail_3375_10_0[0] = get_internal_image(14004);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 50);
        alterables->values.set(6, 2);
    }
};
FrameObject * create_bossdail_3375(int x, int y)
{
    return new (Active::pool.create()) BossDail_3375(x, y);
}
static Image* images_bossdailcard_3376_0_0[12];
static Direction direction_bossdailcard_3376_0_0 = {0, 100, 100, 1, -1, images_bossdailcard_3376_0_0, 12};
static Animation anim_bossdailcard_3376_0 = {&direction_bossdailcard_3376_0_0, &direction_bossdailcard_3376_0_0, &direction_bossdailcard_3376_0_0, &direction_bossdailcard_3376_0_0, &direction_bossdailcard_3376_0_0, &direction_bossdailcard_3376_0_0, &direction_bossdailcard_3376_0_0, &direction_bossdailcard_3376_0_0, &direction_bossdailcard_3376_0_0, &direction_bossdailcard_3376_0_0, &direction_bossdailcard_3376_0_0, &direction_bossdailcard_3376_0_0, &direction_bossdailcard_3376_0_0, &direction_bossdailcard_3376_0_0, &direction_bossdailcard_3376_0_0, &direction_bossdailcard_3376_0_0, NULL, &direction_bossdailcard_3376_0_0, &direction_bossdailcard_3376_0_0, &direction_bossdailcard_3376_0_0, &direction_bossdailcard_3376_0_0, &direction_bossdailcard_3376_0_0, &direction_bossdailcard_3376_0_0, &direction_bossdailcard_3376_0_0, &direction_bossdailcard_3376_0_0, &direction_bossdailcard_3376_0_0, &direction_bossdailcard_3376_0_0, &direction_bossdailcard_3376_0_0, &direction_bossdailcard_3376_0_0, &direction_bossdailcard_3376_0_0, &direction_bossdailcard_3376_0_0, &direction_bossdailcard_3376_0_0};
static Image* images_bossdailcard_3376_7_0[1];
static Direction direction_bossdailcard_3376_7_0 = {0, 100, 100, 0, -1, images_bossdailcard_3376_7_0, 1};
static Animation anim_bossdailcard_3376_7 = {&direction_bossdailcard_3376_7_0, &direction_bossdailcard_3376_7_0, &direction_bossdailcard_3376_7_0, &direction_bossdailcard_3376_7_0, &direction_bossdailcard_3376_7_0, &direction_bossdailcard_3376_7_0, &direction_bossdailcard_3376_7_0, &direction_bossdailcard_3376_7_0, &direction_bossdailcard_3376_7_0, &direction_bossdailcard_3376_7_0, &direction_bossdailcard_3376_7_0, &direction_bossdailcard_3376_7_0, &direction_bossdailcard_3376_7_0, &direction_bossdailcard_3376_7_0, &direction_bossdailcard_3376_7_0, &direction_bossdailcard_3376_7_0, NULL, &direction_bossdailcard_3376_7_0, &direction_bossdailcard_3376_7_0, &direction_bossdailcard_3376_7_0, &direction_bossdailcard_3376_7_0, &direction_bossdailcard_3376_7_0, &direction_bossdailcard_3376_7_0, &direction_bossdailcard_3376_7_0, &direction_bossdailcard_3376_7_0, &direction_bossdailcard_3376_7_0, &direction_bossdailcard_3376_7_0, &direction_bossdailcard_3376_7_0, &direction_bossdailcard_3376_7_0, &direction_bossdailcard_3376_7_0, &direction_bossdailcard_3376_7_0, &direction_bossdailcard_3376_7_0};
static Animation * anim_array_bossdailcard_3376[8] = {&anim_bossdailcard_3376_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossdailcard_3376_7};
static Animations anim_bossdailcard_3376 = {8, &anim_array_bossdailcard_3376[0]};
static bool anim_bossdailcard_3376_initialized;
class BossDailCard_3376 : public Active
{
public:
    BossDailCard_3376(int x, int y) : Active(x, y, BossDailCard_3376_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_DailCard", 13);
#endif
        this->animations = &anim_bossdailcard_3376;
        if (!anim_bossdailcard_3376_initialized) {
            anim_bossdailcard_3376_initialized = true;
            images_bossdailcard_3376_0_0[0] = get_internal_image(14022);
            images_bossdailcard_3376_0_0[1] = get_internal_image(14023);
            images_bossdailcard_3376_0_0[2] = get_internal_image(14024);
            images_bossdailcard_3376_0_0[3] = get_internal_image(14025);
            images_bossdailcard_3376_0_0[4] = get_internal_image(14026);
            images_bossdailcard_3376_0_0[5] = get_internal_image(14027);
            images_bossdailcard_3376_0_0[6] = get_internal_image(14028);
            images_bossdailcard_3376_0_0[7] = get_internal_image(14029);
            images_bossdailcard_3376_0_0[8] = get_internal_image(14030);
            images_bossdailcard_3376_0_0[9] = get_internal_image(14031);
            images_bossdailcard_3376_0_0[10] = get_internal_image(14032);
            images_bossdailcard_3376_0_0[11] = get_internal_image(14033);
            images_bossdailcard_3376_7_0[0] = get_internal_image(14034);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(11, -30);
    }
};
FrameObject * create_bossdailcard_3376(int x, int y)
{
    return new (Active::pool.create()) BossDailCard_3376(x, y);
}
static Image* images_bossshadebeastmouth_3377_0_0[1];
static Direction direction_bossshadebeastmouth_3377_0_0 = {0, 50, 50, 0, 1, images_bossshadebeastmouth_3377_0_0, 1};
static Image* images_bossshadebeastmouth_3377_0_8[2];
static Direction direction_bossshadebeastmouth_3377_0_8 = {8, 50, 50, 0, 1, images_bossshadebeastmouth_3377_0_8, 2};
static Animation anim_bossshadebeastmouth_3377_0 = {&direction_bossshadebeastmouth_3377_0_0, &direction_bossshadebeastmouth_3377_0_0, &direction_bossshadebeastmouth_3377_0_0, &direction_bossshadebeastmouth_3377_0_0, NULL, &direction_bossshadebeastmouth_3377_0_8, &direction_bossshadebeastmouth_3377_0_8, &direction_bossshadebeastmouth_3377_0_8, &direction_bossshadebeastmouth_3377_0_8, &direction_bossshadebeastmouth_3377_0_8, &direction_bossshadebeastmouth_3377_0_8, &direction_bossshadebeastmouth_3377_0_8, &direction_bossshadebeastmouth_3377_0_8, &direction_bossshadebeastmouth_3377_0_8, &direction_bossshadebeastmouth_3377_0_8, &direction_bossshadebeastmouth_3377_0_8, &direction_bossshadebeastmouth_3377_0_8, &direction_bossshadebeastmouth_3377_0_8, &direction_bossshadebeastmouth_3377_0_8, &direction_bossshadebeastmouth_3377_0_8, NULL, &direction_bossshadebeastmouth_3377_0_0, &direction_bossshadebeastmouth_3377_0_0, &direction_bossshadebeastmouth_3377_0_0, &direction_bossshadebeastmouth_3377_0_0, &direction_bossshadebeastmouth_3377_0_0, &direction_bossshadebeastmouth_3377_0_0, &direction_bossshadebeastmouth_3377_0_0, &direction_bossshadebeastmouth_3377_0_0, &direction_bossshadebeastmouth_3377_0_0, &direction_bossshadebeastmouth_3377_0_0, &direction_bossshadebeastmouth_3377_0_0};
static Image* images_bossshadebeastmouth_3377_8_0[2];
static Direction direction_bossshadebeastmouth_3377_8_0 = {0, 50, 50, 0, 1, images_bossshadebeastmouth_3377_8_0, 2};
static Animation anim_bossshadebeastmouth_3377_8 = {&direction_bossshadebeastmouth_3377_8_0, &direction_bossshadebeastmouth_3377_8_0, &direction_bossshadebeastmouth_3377_8_0, &direction_bossshadebeastmouth_3377_8_0, &direction_bossshadebeastmouth_3377_8_0, &direction_bossshadebeastmouth_3377_8_0, &direction_bossshadebeastmouth_3377_8_0, &direction_bossshadebeastmouth_3377_8_0, &direction_bossshadebeastmouth_3377_8_0, &direction_bossshadebeastmouth_3377_8_0, &direction_bossshadebeastmouth_3377_8_0, &direction_bossshadebeastmouth_3377_8_0, &direction_bossshadebeastmouth_3377_8_0, &direction_bossshadebeastmouth_3377_8_0, &direction_bossshadebeastmouth_3377_8_0, &direction_bossshadebeastmouth_3377_8_0, NULL, &direction_bossshadebeastmouth_3377_8_0, &direction_bossshadebeastmouth_3377_8_0, &direction_bossshadebeastmouth_3377_8_0, &direction_bossshadebeastmouth_3377_8_0, &direction_bossshadebeastmouth_3377_8_0, &direction_bossshadebeastmouth_3377_8_0, &direction_bossshadebeastmouth_3377_8_0, &direction_bossshadebeastmouth_3377_8_0, &direction_bossshadebeastmouth_3377_8_0, &direction_bossshadebeastmouth_3377_8_0, &direction_bossshadebeastmouth_3377_8_0, &direction_bossshadebeastmouth_3377_8_0, &direction_bossshadebeastmouth_3377_8_0, &direction_bossshadebeastmouth_3377_8_0, &direction_bossshadebeastmouth_3377_8_0};
static Animation * anim_array_bossshadebeastmouth_3377[9] = {&anim_bossshadebeastmouth_3377_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossshadebeastmouth_3377_8};
static Animations anim_bossshadebeastmouth_3377 = {9, &anim_array_bossshadebeastmouth_3377[0]};
static bool anim_bossshadebeastmouth_3377_initialized;
class BossShadeBeastMouth_3377 : public Active
{
public:
    BossShadeBeastMouth_3377(int x, int y) : Active(x, y, BossShadeBeastMouth_3377_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_ShadeBeastMouth", 20);
#endif
        this->animations = &anim_bossshadebeastmouth_3377;
        if (!anim_bossshadebeastmouth_3377_initialized) {
            anim_bossshadebeastmouth_3377_initialized = true;
            images_bossshadebeastmouth_3377_0_0[0] = get_internal_image(14036);
            images_bossshadebeastmouth_3377_0_8[0] = get_internal_image(14037);
            images_bossshadebeastmouth_3377_0_8[1] = get_internal_image(14038);
            images_bossshadebeastmouth_3377_8_0[0] = get_internal_image(14068);
            images_bossshadebeastmouth_3377_8_0[1] = get_internal_image(14036);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossshadebeastmouth_3377(int x, int y)
{
    return new (Active::pool.create()) BossShadeBeastMouth_3377(x, y);
}
static Image* images_bossvortex1_3378_0_0[1];
static Direction direction_bossvortex1_3378_0_0 = {0, 50, 50, 0, 1, images_bossvortex1_3378_0_0, 1};
static Animation anim_bossvortex1_3378_0 = {&direction_bossvortex1_3378_0_0, &direction_bossvortex1_3378_0_0, &direction_bossvortex1_3378_0_0, &direction_bossvortex1_3378_0_0, &direction_bossvortex1_3378_0_0, &direction_bossvortex1_3378_0_0, &direction_bossvortex1_3378_0_0, &direction_bossvortex1_3378_0_0, &direction_bossvortex1_3378_0_0, &direction_bossvortex1_3378_0_0, &direction_bossvortex1_3378_0_0, &direction_bossvortex1_3378_0_0, &direction_bossvortex1_3378_0_0, &direction_bossvortex1_3378_0_0, &direction_bossvortex1_3378_0_0, &direction_bossvortex1_3378_0_0, NULL, &direction_bossvortex1_3378_0_0, &direction_bossvortex1_3378_0_0, &direction_bossvortex1_3378_0_0, &direction_bossvortex1_3378_0_0, &direction_bossvortex1_3378_0_0, &direction_bossvortex1_3378_0_0, &direction_bossvortex1_3378_0_0, &direction_bossvortex1_3378_0_0, &direction_bossvortex1_3378_0_0, &direction_bossvortex1_3378_0_0, &direction_bossvortex1_3378_0_0, &direction_bossvortex1_3378_0_0, &direction_bossvortex1_3378_0_0, &direction_bossvortex1_3378_0_0, &direction_bossvortex1_3378_0_0};
static Animation * anim_array_bossvortex1_3378[1] = {&anim_bossvortex1_3378_0};
static Animations anim_bossvortex1_3378 = {1, &anim_array_bossvortex1_3378[0]};
static bool anim_bossvortex1_3378_initialized;
class BossVortex1_3378 : public Active
{
public:
    BossVortex1_3378(int x, int y) : Active(x, y, BossVortex1_3378_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_Vortex 1", 13);
#endif
        this->animations = &anim_bossvortex1_3378;
        if (!anim_bossvortex1_3378_initialized) {
            anim_bossvortex1_3378_initialized = true;
            images_bossvortex1_3378_0_0[0] = get_internal_image(14039);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 20);
    }
};
FrameObject * create_bossvortex1_3378(int x, int y)
{
    return new (Active::pool.create()) BossVortex1_3378(x, y);
}
static Image* images_bossshadebeasttoptooth_3379_0_0[1];
static Direction direction_bossshadebeasttoptooth_3379_0_0 = {0, 50, 50, 0, 1, images_bossshadebeasttoptooth_3379_0_0, 1};
static Animation anim_bossshadebeasttoptooth_3379_0 = {&direction_bossshadebeasttoptooth_3379_0_0, &direction_bossshadebeasttoptooth_3379_0_0, &direction_bossshadebeasttoptooth_3379_0_0, &direction_bossshadebeasttoptooth_3379_0_0, &direction_bossshadebeasttoptooth_3379_0_0, &direction_bossshadebeasttoptooth_3379_0_0, &direction_bossshadebeasttoptooth_3379_0_0, &direction_bossshadebeasttoptooth_3379_0_0, &direction_bossshadebeasttoptooth_3379_0_0, &direction_bossshadebeasttoptooth_3379_0_0, &direction_bossshadebeasttoptooth_3379_0_0, &direction_bossshadebeasttoptooth_3379_0_0, &direction_bossshadebeasttoptooth_3379_0_0, &direction_bossshadebeasttoptooth_3379_0_0, &direction_bossshadebeasttoptooth_3379_0_0, &direction_bossshadebeasttoptooth_3379_0_0, NULL, &direction_bossshadebeasttoptooth_3379_0_0, &direction_bossshadebeasttoptooth_3379_0_0, &direction_bossshadebeasttoptooth_3379_0_0, &direction_bossshadebeasttoptooth_3379_0_0, &direction_bossshadebeasttoptooth_3379_0_0, &direction_bossshadebeasttoptooth_3379_0_0, &direction_bossshadebeasttoptooth_3379_0_0, &direction_bossshadebeasttoptooth_3379_0_0, &direction_bossshadebeasttoptooth_3379_0_0, &direction_bossshadebeasttoptooth_3379_0_0, &direction_bossshadebeasttoptooth_3379_0_0, &direction_bossshadebeasttoptooth_3379_0_0, &direction_bossshadebeasttoptooth_3379_0_0, &direction_bossshadebeasttoptooth_3379_0_0, &direction_bossshadebeasttoptooth_3379_0_0};
static Image* images_bossshadebeasttoptooth_3379_8_0[2];
static Direction direction_bossshadebeasttoptooth_3379_8_0 = {0, 50, 50, 0, -1, images_bossshadebeasttoptooth_3379_8_0, 2};
static Animation anim_bossshadebeasttoptooth_3379_8 = {&direction_bossshadebeasttoptooth_3379_8_0, &direction_bossshadebeasttoptooth_3379_8_0, &direction_bossshadebeasttoptooth_3379_8_0, &direction_bossshadebeasttoptooth_3379_8_0, &direction_bossshadebeasttoptooth_3379_8_0, &direction_bossshadebeasttoptooth_3379_8_0, &direction_bossshadebeasttoptooth_3379_8_0, &direction_bossshadebeasttoptooth_3379_8_0, &direction_bossshadebeasttoptooth_3379_8_0, &direction_bossshadebeasttoptooth_3379_8_0, &direction_bossshadebeasttoptooth_3379_8_0, &direction_bossshadebeasttoptooth_3379_8_0, &direction_bossshadebeasttoptooth_3379_8_0, &direction_bossshadebeasttoptooth_3379_8_0, &direction_bossshadebeasttoptooth_3379_8_0, &direction_bossshadebeasttoptooth_3379_8_0, NULL, &direction_bossshadebeasttoptooth_3379_8_0, &direction_bossshadebeasttoptooth_3379_8_0, &direction_bossshadebeasttoptooth_3379_8_0, &direction_bossshadebeasttoptooth_3379_8_0, &direction_bossshadebeasttoptooth_3379_8_0, &direction_bossshadebeasttoptooth_3379_8_0, &direction_bossshadebeasttoptooth_3379_8_0, &direction_bossshadebeasttoptooth_3379_8_0, &direction_bossshadebeasttoptooth_3379_8_0, &direction_bossshadebeasttoptooth_3379_8_0, &direction_bossshadebeasttoptooth_3379_8_0, &direction_bossshadebeasttoptooth_3379_8_0, &direction_bossshadebeasttoptooth_3379_8_0, &direction_bossshadebeasttoptooth_3379_8_0, &direction_bossshadebeasttoptooth_3379_8_0};
static Animation * anim_array_bossshadebeasttoptooth_3379[9] = {&anim_bossshadebeasttoptooth_3379_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossshadebeasttoptooth_3379_8};
static Animations anim_bossshadebeasttoptooth_3379 = {9, &anim_array_bossshadebeasttoptooth_3379[0]};
static bool anim_bossshadebeasttoptooth_3379_initialized;
class BossShadeBeastTopTooth_3379 : public Active
{
public:
    BossShadeBeastTopTooth_3379(int x, int y) : Active(x, y, BossShadeBeastTopTooth_3379_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_ShadeBeastTopTooth", 23);
#endif
        this->animations = &anim_bossshadebeasttoptooth_3379;
        if (!anim_bossshadebeasttoptooth_3379_initialized) {
            anim_bossshadebeasttoptooth_3379_initialized = true;
            images_bossshadebeasttoptooth_3379_0_0[0] = get_internal_image(14041);
            images_bossshadebeasttoptooth_3379_8_0[0] = get_internal_image(14069);
            images_bossshadebeasttoptooth_3379_8_0[1] = get_internal_image(14041);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossshadebeasttoptooth_3379(int x, int y)
{
    return new (Active::pool.create()) BossShadeBeastTopTooth_3379(x, y);
}
static Image* images_bossshadebeastbottomtooth_3380_0_0[1];
static Direction direction_bossshadebeastbottomtooth_3380_0_0 = {0, 50, 50, 0, 1, images_bossshadebeastbottomtooth_3380_0_0, 1};
static Animation anim_bossshadebeastbottomtooth_3380_0 = {&direction_bossshadebeastbottomtooth_3380_0_0, &direction_bossshadebeastbottomtooth_3380_0_0, &direction_bossshadebeastbottomtooth_3380_0_0, &direction_bossshadebeastbottomtooth_3380_0_0, &direction_bossshadebeastbottomtooth_3380_0_0, &direction_bossshadebeastbottomtooth_3380_0_0, &direction_bossshadebeastbottomtooth_3380_0_0, &direction_bossshadebeastbottomtooth_3380_0_0, &direction_bossshadebeastbottomtooth_3380_0_0, &direction_bossshadebeastbottomtooth_3380_0_0, &direction_bossshadebeastbottomtooth_3380_0_0, &direction_bossshadebeastbottomtooth_3380_0_0, &direction_bossshadebeastbottomtooth_3380_0_0, &direction_bossshadebeastbottomtooth_3380_0_0, &direction_bossshadebeastbottomtooth_3380_0_0, &direction_bossshadebeastbottomtooth_3380_0_0, NULL, &direction_bossshadebeastbottomtooth_3380_0_0, &direction_bossshadebeastbottomtooth_3380_0_0, &direction_bossshadebeastbottomtooth_3380_0_0, &direction_bossshadebeastbottomtooth_3380_0_0, &direction_bossshadebeastbottomtooth_3380_0_0, &direction_bossshadebeastbottomtooth_3380_0_0, &direction_bossshadebeastbottomtooth_3380_0_0, &direction_bossshadebeastbottomtooth_3380_0_0, &direction_bossshadebeastbottomtooth_3380_0_0, &direction_bossshadebeastbottomtooth_3380_0_0, &direction_bossshadebeastbottomtooth_3380_0_0, &direction_bossshadebeastbottomtooth_3380_0_0, &direction_bossshadebeastbottomtooth_3380_0_0, &direction_bossshadebeastbottomtooth_3380_0_0, &direction_bossshadebeastbottomtooth_3380_0_0};
static Image* images_bossshadebeastbottomtooth_3380_8_0[2];
static Direction direction_bossshadebeastbottomtooth_3380_8_0 = {0, 50, 50, 0, -1, images_bossshadebeastbottomtooth_3380_8_0, 2};
static Animation anim_bossshadebeastbottomtooth_3380_8 = {&direction_bossshadebeastbottomtooth_3380_8_0, &direction_bossshadebeastbottomtooth_3380_8_0, &direction_bossshadebeastbottomtooth_3380_8_0, &direction_bossshadebeastbottomtooth_3380_8_0, &direction_bossshadebeastbottomtooth_3380_8_0, &direction_bossshadebeastbottomtooth_3380_8_0, &direction_bossshadebeastbottomtooth_3380_8_0, &direction_bossshadebeastbottomtooth_3380_8_0, &direction_bossshadebeastbottomtooth_3380_8_0, &direction_bossshadebeastbottomtooth_3380_8_0, &direction_bossshadebeastbottomtooth_3380_8_0, &direction_bossshadebeastbottomtooth_3380_8_0, &direction_bossshadebeastbottomtooth_3380_8_0, &direction_bossshadebeastbottomtooth_3380_8_0, &direction_bossshadebeastbottomtooth_3380_8_0, &direction_bossshadebeastbottomtooth_3380_8_0, NULL, &direction_bossshadebeastbottomtooth_3380_8_0, &direction_bossshadebeastbottomtooth_3380_8_0, &direction_bossshadebeastbottomtooth_3380_8_0, &direction_bossshadebeastbottomtooth_3380_8_0, &direction_bossshadebeastbottomtooth_3380_8_0, &direction_bossshadebeastbottomtooth_3380_8_0, &direction_bossshadebeastbottomtooth_3380_8_0, &direction_bossshadebeastbottomtooth_3380_8_0, &direction_bossshadebeastbottomtooth_3380_8_0, &direction_bossshadebeastbottomtooth_3380_8_0, &direction_bossshadebeastbottomtooth_3380_8_0, &direction_bossshadebeastbottomtooth_3380_8_0, &direction_bossshadebeastbottomtooth_3380_8_0, &direction_bossshadebeastbottomtooth_3380_8_0, &direction_bossshadebeastbottomtooth_3380_8_0};
static Animation * anim_array_bossshadebeastbottomtooth_3380[9] = {&anim_bossshadebeastbottomtooth_3380_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossshadebeastbottomtooth_3380_8};
static Animations anim_bossshadebeastbottomtooth_3380 = {9, &anim_array_bossshadebeastbottomtooth_3380[0]};
static bool anim_bossshadebeastbottomtooth_3380_initialized;
class BossShadeBeastBottomTooth_3380 : public Active
{
public:
    BossShadeBeastBottomTooth_3380(int x, int y) : Active(x, y, BossShadeBeastBottomTooth_3380_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_ShadeBeastBottomTooth", 26);
#endif
        this->animations = &anim_bossshadebeastbottomtooth_3380;
        if (!anim_bossshadebeastbottomtooth_3380_initialized) {
            anim_bossshadebeastbottomtooth_3380_initialized = true;
            images_bossshadebeastbottomtooth_3380_0_0[0] = get_internal_image(14042);
            images_bossshadebeastbottomtooth_3380_8_0[0] = get_internal_image(14070);
            images_bossshadebeastbottomtooth_3380_8_0[1] = get_internal_image(14042);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossshadebeastbottomtooth_3380(int x, int y)
{
    return new (Active::pool.create()) BossShadeBeastBottomTooth_3380(x, y);
}
static Image* images_bossvortex2_3381_0_0[8];
static Direction direction_bossvortex2_3381_0_0 = {0, 100, 100, 0, -1, images_bossvortex2_3381_0_0, 8};
static Animation anim_bossvortex2_3381_0 = {&direction_bossvortex2_3381_0_0, &direction_bossvortex2_3381_0_0, &direction_bossvortex2_3381_0_0, &direction_bossvortex2_3381_0_0, &direction_bossvortex2_3381_0_0, &direction_bossvortex2_3381_0_0, &direction_bossvortex2_3381_0_0, &direction_bossvortex2_3381_0_0, &direction_bossvortex2_3381_0_0, &direction_bossvortex2_3381_0_0, &direction_bossvortex2_3381_0_0, &direction_bossvortex2_3381_0_0, &direction_bossvortex2_3381_0_0, &direction_bossvortex2_3381_0_0, &direction_bossvortex2_3381_0_0, &direction_bossvortex2_3381_0_0, NULL, &direction_bossvortex2_3381_0_0, &direction_bossvortex2_3381_0_0, &direction_bossvortex2_3381_0_0, &direction_bossvortex2_3381_0_0, &direction_bossvortex2_3381_0_0, &direction_bossvortex2_3381_0_0, &direction_bossvortex2_3381_0_0, &direction_bossvortex2_3381_0_0, &direction_bossvortex2_3381_0_0, &direction_bossvortex2_3381_0_0, &direction_bossvortex2_3381_0_0, &direction_bossvortex2_3381_0_0, &direction_bossvortex2_3381_0_0, &direction_bossvortex2_3381_0_0, &direction_bossvortex2_3381_0_0};
static Animation * anim_array_bossvortex2_3381[1] = {&anim_bossvortex2_3381_0};
static Animations anim_bossvortex2_3381 = {1, &anim_array_bossvortex2_3381[0]};
static bool anim_bossvortex2_3381_initialized;
class BossVortex2_3381 : public Active
{
public:
    BossVortex2_3381(int x, int y) : Active(x, y, BossVortex2_3381_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_Vortex 2", 13);
#endif
        this->animations = &anim_bossvortex2_3381;
        if (!anim_bossvortex2_3381_initialized) {
            anim_bossvortex2_3381_initialized = true;
            images_bossvortex2_3381_0_0[0] = get_internal_image(1934);
            images_bossvortex2_3381_0_0[1] = get_internal_image(1949);
            images_bossvortex2_3381_0_0[2] = get_internal_image(1950);
            images_bossvortex2_3381_0_0[3] = get_internal_image(1952);
            images_bossvortex2_3381_0_0[4] = get_internal_image(2056);
            images_bossvortex2_3381_0_0[5] = get_internal_image(2057);
            images_bossvortex2_3381_0_0[6] = get_internal_image(2292);
            images_bossvortex2_3381_0_0[7] = get_internal_image(2293);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_shader(Render::ADDITIVE);
        create_alterables();
        alterables->values.set(0, 1);
    }
};
FrameObject * create_bossvortex2_3381(int x, int y)
{
    return new (Active::pool.create()) BossVortex2_3381(x, y);
}
static Image* images_bossdailfall_3382_0_0[1];
static Direction direction_bossdailfall_3382_0_0 = {0, 50, 50, 0, 1, images_bossdailfall_3382_0_0, 1};
static Image* images_bossdailfall_3382_0_8[3];
static Direction direction_bossdailfall_3382_0_8 = {8, 50, 50, 0, 1, images_bossdailfall_3382_0_8, 3};
static Image* images_bossdailfall_3382_0_16[1];
static Direction direction_bossdailfall_3382_0_16 = {16, 50, 50, 0, 1, images_bossdailfall_3382_0_16, 1};
static Animation anim_bossdailfall_3382_0 = {&direction_bossdailfall_3382_0_0, &direction_bossdailfall_3382_0_0, &direction_bossdailfall_3382_0_0, &direction_bossdailfall_3382_0_0, NULL, &direction_bossdailfall_3382_0_8, &direction_bossdailfall_3382_0_8, &direction_bossdailfall_3382_0_8, &direction_bossdailfall_3382_0_8, &direction_bossdailfall_3382_0_8, &direction_bossdailfall_3382_0_8, &direction_bossdailfall_3382_0_8, NULL, &direction_bossdailfall_3382_0_16, &direction_bossdailfall_3382_0_16, &direction_bossdailfall_3382_0_16, &direction_bossdailfall_3382_0_16, &direction_bossdailfall_3382_0_16, &direction_bossdailfall_3382_0_16, &direction_bossdailfall_3382_0_16, &direction_bossdailfall_3382_0_16, &direction_bossdailfall_3382_0_16, &direction_bossdailfall_3382_0_16, &direction_bossdailfall_3382_0_16, NULL, &direction_bossdailfall_3382_0_0, &direction_bossdailfall_3382_0_0, &direction_bossdailfall_3382_0_0, &direction_bossdailfall_3382_0_0, &direction_bossdailfall_3382_0_0, &direction_bossdailfall_3382_0_0, &direction_bossdailfall_3382_0_0};
static Image* images_bossdailfall_3382_7_0[1];
static Direction direction_bossdailfall_3382_7_0 = {0, 90, 90, 0, -1, images_bossdailfall_3382_7_0, 1};
static Animation anim_bossdailfall_3382_7 = {&direction_bossdailfall_3382_7_0, &direction_bossdailfall_3382_7_0, &direction_bossdailfall_3382_7_0, &direction_bossdailfall_3382_7_0, &direction_bossdailfall_3382_7_0, &direction_bossdailfall_3382_7_0, &direction_bossdailfall_3382_7_0, &direction_bossdailfall_3382_7_0, &direction_bossdailfall_3382_7_0, &direction_bossdailfall_3382_7_0, &direction_bossdailfall_3382_7_0, &direction_bossdailfall_3382_7_0, &direction_bossdailfall_3382_7_0, &direction_bossdailfall_3382_7_0, &direction_bossdailfall_3382_7_0, &direction_bossdailfall_3382_7_0, NULL, &direction_bossdailfall_3382_7_0, &direction_bossdailfall_3382_7_0, &direction_bossdailfall_3382_7_0, &direction_bossdailfall_3382_7_0, &direction_bossdailfall_3382_7_0, &direction_bossdailfall_3382_7_0, &direction_bossdailfall_3382_7_0, &direction_bossdailfall_3382_7_0, &direction_bossdailfall_3382_7_0, &direction_bossdailfall_3382_7_0, &direction_bossdailfall_3382_7_0, &direction_bossdailfall_3382_7_0, &direction_bossdailfall_3382_7_0, &direction_bossdailfall_3382_7_0, &direction_bossdailfall_3382_7_0};
static Image* images_bossdailfall_3382_10_0[2];
static Direction direction_bossdailfall_3382_10_0 = {0, 14, 14, 0, -1, images_bossdailfall_3382_10_0, 2};
static Image* images_bossdailfall_3382_10_16[2];
static Direction direction_bossdailfall_3382_10_16 = {16, 14, 14, 0, -1, images_bossdailfall_3382_10_16, 2};
static Animation anim_bossdailfall_3382_10 = {&direction_bossdailfall_3382_10_0, &direction_bossdailfall_3382_10_0, &direction_bossdailfall_3382_10_0, &direction_bossdailfall_3382_10_0, &direction_bossdailfall_3382_10_0, &direction_bossdailfall_3382_10_0, &direction_bossdailfall_3382_10_0, &direction_bossdailfall_3382_10_0, NULL, &direction_bossdailfall_3382_10_16, &direction_bossdailfall_3382_10_16, &direction_bossdailfall_3382_10_16, &direction_bossdailfall_3382_10_16, &direction_bossdailfall_3382_10_16, &direction_bossdailfall_3382_10_16, &direction_bossdailfall_3382_10_16, &direction_bossdailfall_3382_10_16, &direction_bossdailfall_3382_10_16, &direction_bossdailfall_3382_10_16, &direction_bossdailfall_3382_10_16, &direction_bossdailfall_3382_10_16, &direction_bossdailfall_3382_10_16, &direction_bossdailfall_3382_10_16, &direction_bossdailfall_3382_10_16, NULL, &direction_bossdailfall_3382_10_0, &direction_bossdailfall_3382_10_0, &direction_bossdailfall_3382_10_0, &direction_bossdailfall_3382_10_0, &direction_bossdailfall_3382_10_0, &direction_bossdailfall_3382_10_0, &direction_bossdailfall_3382_10_0};
static Image* images_bossdailfall_3382_11_0[5];
static Direction direction_bossdailfall_3382_11_0 = {0, 25, 25, 4, -1, images_bossdailfall_3382_11_0, 5};
static Image* images_bossdailfall_3382_11_1[1];
static Direction direction_bossdailfall_3382_11_1 = {1, 50, 50, 0, -1, images_bossdailfall_3382_11_1, 1};
static Image* images_bossdailfall_3382_11_8[2];
static Direction direction_bossdailfall_3382_11_8 = {8, 50, 50, 0, 1, images_bossdailfall_3382_11_8, 2};
static Image* images_bossdailfall_3382_11_16[5];
static Direction direction_bossdailfall_3382_11_16 = {16, 25, 25, 4, -1, images_bossdailfall_3382_11_16, 5};
static Image* images_bossdailfall_3382_11_17[1];
static Direction direction_bossdailfall_3382_11_17 = {17, 50, 50, 0, -1, images_bossdailfall_3382_11_17, 1};
static Animation anim_bossdailfall_3382_11 = {&direction_bossdailfall_3382_11_0, &direction_bossdailfall_3382_11_1, &direction_bossdailfall_3382_11_1, &direction_bossdailfall_3382_11_1, &direction_bossdailfall_3382_11_1, &direction_bossdailfall_3382_11_8, &direction_bossdailfall_3382_11_8, &direction_bossdailfall_3382_11_8, &direction_bossdailfall_3382_11_8, &direction_bossdailfall_3382_11_8, &direction_bossdailfall_3382_11_8, &direction_bossdailfall_3382_11_8, NULL, &direction_bossdailfall_3382_11_16, &direction_bossdailfall_3382_11_16, &direction_bossdailfall_3382_11_16, &direction_bossdailfall_3382_11_16, &direction_bossdailfall_3382_11_17, &direction_bossdailfall_3382_11_17, &direction_bossdailfall_3382_11_17, &direction_bossdailfall_3382_11_17, &direction_bossdailfall_3382_11_17, &direction_bossdailfall_3382_11_17, &direction_bossdailfall_3382_11_17, &direction_bossdailfall_3382_11_17, &direction_bossdailfall_3382_11_0, &direction_bossdailfall_3382_11_0, &direction_bossdailfall_3382_11_0, &direction_bossdailfall_3382_11_0, &direction_bossdailfall_3382_11_0, &direction_bossdailfall_3382_11_0, &direction_bossdailfall_3382_11_0};
static Animation * anim_array_bossdailfall_3382[12] = {&anim_bossdailfall_3382_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossdailfall_3382_7, NULL, NULL, &anim_bossdailfall_3382_10, &anim_bossdailfall_3382_11};
static Animations anim_bossdailfall_3382 = {12, &anim_array_bossdailfall_3382[0]};
static bool anim_bossdailfall_3382_initialized;
class BossDailFall_3382 : public Active
{
public:
    BossDailFall_3382(int x, int y) : Active(x, y, BossDailFall_3382_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_DailFall", 13);
#endif
        set_visible(false);
        this->animations = &anim_bossdailfall_3382;
        if (!anim_bossdailfall_3382_initialized) {
            anim_bossdailfall_3382_initialized = true;
            images_bossdailfall_3382_0_0[0] = get_internal_image(15628);
            images_bossdailfall_3382_0_8[0] = get_internal_image(6053);
            images_bossdailfall_3382_0_8[1] = get_internal_image(14052);
            images_bossdailfall_3382_0_8[2] = get_internal_image(14061);
            images_bossdailfall_3382_0_16[0] = get_internal_image(15630);
            images_bossdailfall_3382_7_0[0] = get_internal_image(15636);
            images_bossdailfall_3382_10_0[0] = get_internal_image(15632);
            images_bossdailfall_3382_10_0[1] = get_internal_image(15633);
            images_bossdailfall_3382_10_16[0] = get_internal_image(15634);
            images_bossdailfall_3382_10_16[1] = get_internal_image(15635);
            images_bossdailfall_3382_11_0[0] = get_internal_image(15598);
            images_bossdailfall_3382_11_0[1] = get_internal_image(15599);
            images_bossdailfall_3382_11_0[2] = get_internal_image(15600);
            images_bossdailfall_3382_11_0[3] = get_internal_image(15601);
            images_bossdailfall_3382_11_0[4] = get_internal_image(15602);
            images_bossdailfall_3382_11_1[0] = get_internal_image(14171);
            images_bossdailfall_3382_11_8[0] = get_internal_image(6053);
            images_bossdailfall_3382_11_8[1] = get_internal_image(15629);
            images_bossdailfall_3382_11_16[0] = get_internal_image(15604);
            images_bossdailfall_3382_11_16[1] = get_internal_image(15608);
            images_bossdailfall_3382_11_16[2] = get_internal_image(15610);
            images_bossdailfall_3382_11_16[3] = get_internal_image(15611);
            images_bossdailfall_3382_11_16[4] = get_internal_image(15626);
            images_bossdailfall_3382_11_17[0] = get_internal_image(14172);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(4, 1952);
    }
};
FrameObject * create_bossdailfall_3382(int x, int y)
{
    return new (Active::pool.create()) BossDailFall_3382(x, y);
}
static Image* images_device_3383_0_0[2];
static Direction direction_device_3383_0_0 = {0, 10, 10, 0, -1, images_device_3383_0_0, 2};
static Animation anim_device_3383_0 = {&direction_device_3383_0_0, &direction_device_3383_0_0, &direction_device_3383_0_0, &direction_device_3383_0_0, &direction_device_3383_0_0, &direction_device_3383_0_0, &direction_device_3383_0_0, &direction_device_3383_0_0, &direction_device_3383_0_0, &direction_device_3383_0_0, &direction_device_3383_0_0, &direction_device_3383_0_0, &direction_device_3383_0_0, &direction_device_3383_0_0, &direction_device_3383_0_0, &direction_device_3383_0_0, NULL, &direction_device_3383_0_0, &direction_device_3383_0_0, &direction_device_3383_0_0, &direction_device_3383_0_0, &direction_device_3383_0_0, &direction_device_3383_0_0, &direction_device_3383_0_0, &direction_device_3383_0_0, &direction_device_3383_0_0, &direction_device_3383_0_0, &direction_device_3383_0_0, &direction_device_3383_0_0, &direction_device_3383_0_0, &direction_device_3383_0_0, &direction_device_3383_0_0};
static Animation * anim_array_device_3383[1] = {&anim_device_3383_0};
static Animations anim_device_3383 = {1, &anim_array_device_3383[0]};
static bool anim_device_3383_initialized;
class Device_3383 : public Active
{
public:
    Device_3383(int x, int y) : Active(x, y, Device_3383_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Device", 6);
#endif
        set_visible(false);
        this->animations = &anim_device_3383;
        if (!anim_device_3383_initialized) {
            anim_device_3383_initialized = true;
            images_device_3383_0_0[0] = get_internal_image(15446);
            images_device_3383_0_0[1] = get_internal_image(15447);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_device_3383(int x, int y)
{
    return new (Active::pool.create()) Device_3383(x, y);
}
static Image* images_active_3384_0_0[1];
static Direction direction_active_3384_0_0 = {0, 50, 50, 0, 1, images_active_3384_0_0, 1};
static Animation anim_active_3384_0 = {&direction_active_3384_0_0, &direction_active_3384_0_0, &direction_active_3384_0_0, &direction_active_3384_0_0, &direction_active_3384_0_0, &direction_active_3384_0_0, &direction_active_3384_0_0, &direction_active_3384_0_0, &direction_active_3384_0_0, &direction_active_3384_0_0, &direction_active_3384_0_0, &direction_active_3384_0_0, &direction_active_3384_0_0, &direction_active_3384_0_0, &direction_active_3384_0_0, &direction_active_3384_0_0, NULL, &direction_active_3384_0_0, &direction_active_3384_0_0, &direction_active_3384_0_0, &direction_active_3384_0_0, &direction_active_3384_0_0, &direction_active_3384_0_0, &direction_active_3384_0_0, &direction_active_3384_0_0, &direction_active_3384_0_0, &direction_active_3384_0_0, &direction_active_3384_0_0, &direction_active_3384_0_0, &direction_active_3384_0_0, &direction_active_3384_0_0, &direction_active_3384_0_0};
static Animation * anim_array_active_3384[1] = {&anim_active_3384_0};
static Animations anim_active_3384 = {1, &anim_array_active_3384[0]};
static bool anim_active_3384_initialized;
class Active_3384 : public Active
{
public:
    Active_3384(int x, int y) : Active(x, y, Active_3384_type)
    {
        // qualifiers: 19, 21
#ifndef NDEBUG
        name = std::string("Active", 6);
#endif
        this->animations = &anim_active_3384;
        if (!anim_active_3384_initialized) {
            anim_active_3384_initialized = true;
            images_active_3384_0_0[0] = get_internal_image(3748);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_active_3384(int x, int y)
{
    return new (Active::pool.create()) Active_3384(x, y);
}
class DialogData_3385 : public Text
{
public:
    DialogData_3385(int x, int y) : Text(x, y, DialogData_3385_type)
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
        add_line(std::string("11 00 da_05_01 It seems that I have underestimated your strength. Not this time!", 80));
        add_line(std::string("01 00 li_39_01 Do your worst!", 29));
        add_line(std::string("05 00 to_23_01 We've beaten you before and we'll beat you again!", 64));
        add_line(std::string("02 00 ca_33_01 Yeah, what are you gonna do\? Throw robots at us\? Giant robots with lasers in their buttcheeks maybe\?", 115));
        add_line(std::string("02 00 ca_33_02 ...Oh.", 21));
        add_line(std::string("01 00 li_39_02 Carol, you jinxed us!", 36));
        add_line(std::string("02 00 ca_33_03 So did you and Torque!", 37));
        add_line(std::string("03 00 mi_24_01 Is anyone else feeling a little scared right now\?", 64));
        add_line(std::string("11 00 da_05_02 It's such a shame that you chose the wrong side. Enjoy the last few minutes of your pathetic lives!", 114));
        add_line(std::string("03 00 mi_25_01 LOOK OUT!", 24));
        add_line(std::string("02 00 ca_34_01 Y'know, for once I'm actually glad to see you show up.", 69));
        add_line(std::string("01 09 li_40_01 Spade!", 21));
        add_line(std::string("04 00 sp_05_01 I hate to disappoint you, but I'm just passing through. Have fun saving the world.", 97));
        add_line(std::string("01 66 li_40_02 Look, I'm sorry, okay\?! I was scared! I didn't know what I was doing!", 84));
        add_line(std::string("04 00 sp_05_02 You still don't.", 31));
        add_line(std::string("12 00 br_pa_00 ATTENTION TROOPS! PREPARE FOR LIFTOFF!", 53));
        add_line(std::string("05 00 to_24_01 Listen, guys... I'll go in alone while you help the General take back the city.", 94));
        add_line(std::string("03 00 mi_25_02 Why can't we go in together\?", 43));
        add_line(std::string("05 00 to_24_02 It'll be easier this way. Trust me.", 50));
        add_line(std::string("02 00 ca_35_01 But they'll have a harder time catching us if we stick together.", 79));
        add_line(std::string("05 15 to_24_03 But that's what Brevon's expecting us to do.", 59));
        add_line(std::string("01 00 li_41_01 Then let me go instead. You're too important to the mission.", 75));
        add_line(std::string("05 48 to_24_04 I CAN'T LOSE ANOTHER CREW!", 41));
        add_line(std::string("05 09 to_24_05 If something happens to you, I'm... I'm not strong enough to save you.", 85));
        add_line(std::string("03 00 mi_25_03 We'll be strong for you!", 39));
        add_line(std::string("01 24 li_41_02 We said we were gonna help you get back the stone. We still mean it.", 83));
        add_line(std::string("02 00 ca_35_02 Yeah, you're stuck with us buddy, whether you like it or not.", 76));
        add_line(std::string("05 00 to_24_06 As soon as you step foot into that Dreadnought, you may never come out again.", 92));
        add_line(std::string("05 00 to_24_07 Are you ready to make that sacrifice\?", 52));
        add_line(std::string("02 15 ca_35_03 Yeah, whatever, let's go! We're wasting time.", 60));
        add_line(std::string("05 21 to_24_08 Alright. Here's the plan.", 40));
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
        add_line(std::string());
        add_line(std::string());
        add_line(std::string());
        create_alterables();
    }
};
FrameObject * create_dialogdata_3385(int x, int y)
{
    return new (Text::pool.create()) DialogData_3385(x, y);
}
class LevelParallaxPiece2_3386 : public SystemBox
{
public:
    LevelParallaxPiece2_3386(int x, int y) : SystemBox(x, y, LevelParallaxPiece2_3386_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 2", 22);
#endif
        flags |= BACKGROUND;
        width = 400;
        height = 238;
        image = get_internal_image(2951);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece2_3386(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece2_3386(x, y);
}
class LevelParallaxPiece1_3387 : public SystemBox
{
public:
    LevelParallaxPiece1_3387(int x, int y) : SystemBox(x, y, LevelParallaxPiece1_3387_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 1", 22);
#endif
        flags |= BACKGROUND;
        width = 400;
        height = 238;
        image = get_internal_image(2950);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece1_3387(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece1_3387(x, y);
}
class LevelParallaxPiece0_3388 : public SystemBox
{
public:
    LevelParallaxPiece0_3388(int x, int y) : SystemBox(x, y, LevelParallaxPiece0_3388_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece0", 21);
#endif
        flags |= BACKGROUND;
        width = 960;
        height = 248;
        image = get_internal_image(3740);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece0_3388(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece0_3388(x, y);
}
class LevelParallaxPiece10_3389 : public SystemBox
{
public:
    LevelParallaxPiece10_3389(int x, int y) : SystemBox(x, y, LevelParallaxPiece10_3389_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 10", 23);
#endif
        flags |= BACKGROUND;
        width = 400;
        height = 96;
        image = get_internal_image(1394);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece10_3389(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece10_3389(x, y);
}
static Image* images_breakablefdhangarwallpiece_3390_0_0[1];
static Direction direction_breakablefdhangarwallpiece_3390_0_0 = {0, 50, 50, 0, 1, images_breakablefdhangarwallpiece_3390_0_0, 1};
static Animation anim_breakablefdhangarwallpiece_3390_0 = {&direction_breakablefdhangarwallpiece_3390_0_0, &direction_breakablefdhangarwallpiece_3390_0_0, &direction_breakablefdhangarwallpiece_3390_0_0, &direction_breakablefdhangarwallpiece_3390_0_0, &direction_breakablefdhangarwallpiece_3390_0_0, &direction_breakablefdhangarwallpiece_3390_0_0, &direction_breakablefdhangarwallpiece_3390_0_0, &direction_breakablefdhangarwallpiece_3390_0_0, &direction_breakablefdhangarwallpiece_3390_0_0, &direction_breakablefdhangarwallpiece_3390_0_0, &direction_breakablefdhangarwallpiece_3390_0_0, &direction_breakablefdhangarwallpiece_3390_0_0, &direction_breakablefdhangarwallpiece_3390_0_0, &direction_breakablefdhangarwallpiece_3390_0_0, &direction_breakablefdhangarwallpiece_3390_0_0, &direction_breakablefdhangarwallpiece_3390_0_0, NULL, &direction_breakablefdhangarwallpiece_3390_0_0, &direction_breakablefdhangarwallpiece_3390_0_0, &direction_breakablefdhangarwallpiece_3390_0_0, &direction_breakablefdhangarwallpiece_3390_0_0, &direction_breakablefdhangarwallpiece_3390_0_0, &direction_breakablefdhangarwallpiece_3390_0_0, &direction_breakablefdhangarwallpiece_3390_0_0, &direction_breakablefdhangarwallpiece_3390_0_0, &direction_breakablefdhangarwallpiece_3390_0_0, &direction_breakablefdhangarwallpiece_3390_0_0, &direction_breakablefdhangarwallpiece_3390_0_0, &direction_breakablefdhangarwallpiece_3390_0_0, &direction_breakablefdhangarwallpiece_3390_0_0, &direction_breakablefdhangarwallpiece_3390_0_0, &direction_breakablefdhangarwallpiece_3390_0_0};
static Animation * anim_array_breakablefdhangarwallpiece_3390[1] = {&anim_breakablefdhangarwallpiece_3390_0};
static Animations anim_breakablefdhangarwallpiece_3390 = {1, &anim_array_breakablefdhangarwallpiece_3390[0]};
static bool anim_breakablefdhangarwallpiece_3390_initialized;
class BreakableFDHangarWallPiece_3390 : public Active
{
public:
    BreakableFDHangarWallPiece_3390(int x, int y) : Active(x, y, BreakableFDHangarWallPiece_3390_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("BreakableFDHangarWall_Piece", 27);
#endif
        this->animations = &anim_breakablefdhangarwallpiece_3390;
        if (!anim_breakablefdhangarwallpiece_3390_initialized) {
            anim_breakablefdhangarwallpiece_3390_initialized = true;
            images_breakablefdhangarwallpiece_3390_0_0[0] = get_internal_image(12685);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_breakablefdhangarwallpiece_3390(int x, int y)
{
    return new (Active::pool.create()) BreakableFDHangarWallPiece_3390(x, y);
}
static Image* images_hazardspiralspark_3391_0_0[8];
static Direction direction_hazardspiralspark_3391_0_0 = {0, 50, 50, 0, -1, images_hazardspiralspark_3391_0_0, 8};
static Animation anim_hazardspiralspark_3391_0 = {&direction_hazardspiralspark_3391_0_0, &direction_hazardspiralspark_3391_0_0, &direction_hazardspiralspark_3391_0_0, &direction_hazardspiralspark_3391_0_0, &direction_hazardspiralspark_3391_0_0, &direction_hazardspiralspark_3391_0_0, &direction_hazardspiralspark_3391_0_0, &direction_hazardspiralspark_3391_0_0, &direction_hazardspiralspark_3391_0_0, &direction_hazardspiralspark_3391_0_0, &direction_hazardspiralspark_3391_0_0, &direction_hazardspiralspark_3391_0_0, &direction_hazardspiralspark_3391_0_0, &direction_hazardspiralspark_3391_0_0, &direction_hazardspiralspark_3391_0_0, &direction_hazardspiralspark_3391_0_0, NULL, &direction_hazardspiralspark_3391_0_0, &direction_hazardspiralspark_3391_0_0, &direction_hazardspiralspark_3391_0_0, &direction_hazardspiralspark_3391_0_0, &direction_hazardspiralspark_3391_0_0, &direction_hazardspiralspark_3391_0_0, &direction_hazardspiralspark_3391_0_0, &direction_hazardspiralspark_3391_0_0, &direction_hazardspiralspark_3391_0_0, &direction_hazardspiralspark_3391_0_0, &direction_hazardspiralspark_3391_0_0, &direction_hazardspiralspark_3391_0_0, &direction_hazardspiralspark_3391_0_0, &direction_hazardspiralspark_3391_0_0, &direction_hazardspiralspark_3391_0_0};
static Animation * anim_array_hazardspiralspark_3391[1] = {&anim_hazardspiralspark_3391_0};
static Animations anim_hazardspiralspark_3391 = {1, &anim_array_hazardspiralspark_3391[0]};
static bool anim_hazardspiralspark_3391_initialized;
class HazardSpiralSpark_3391 : public Active
{
public:
    HazardSpiralSpark_3391(int x, int y) : Active(x, y, HazardSpiralSpark_3391_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Hazard_SpiralSpark", 18);
#endif
        this->animations = &anim_hazardspiralspark_3391;
        if (!anim_hazardspiralspark_3391_initialized) {
            anim_hazardspiralspark_3391_initialized = true;
            images_hazardspiralspark_3391_0_0[0] = get_internal_image(3980);
            images_hazardspiralspark_3391_0_0[1] = get_internal_image(3824);
            images_hazardspiralspark_3391_0_0[2] = get_internal_image(14238);
            images_hazardspiralspark_3391_0_0[3] = get_internal_image(14251);
            images_hazardspiralspark_3391_0_0[4] = get_internal_image(14239);
            images_hazardspiralspark_3391_0_0[5] = get_internal_image(14251);
            images_hazardspiralspark_3391_0_0[6] = get_internal_image(14238);
            images_hazardspiralspark_3391_0_0[7] = get_internal_image(3824);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(1, -4);
    }
};
FrameObject * create_hazardspiralspark_3391(int x, int y)
{
    return new (Active::pool.create()) HazardSpiralSpark_3391(x, y);
}
static Image* images_fdjumbotron_3392_0_0[1];
static Direction direction_fdjumbotron_3392_0_0 = {0, 50, 50, 0, 1, images_fdjumbotron_3392_0_0, 1};
static Animation anim_fdjumbotron_3392_0 = {&direction_fdjumbotron_3392_0_0, &direction_fdjumbotron_3392_0_0, &direction_fdjumbotron_3392_0_0, &direction_fdjumbotron_3392_0_0, &direction_fdjumbotron_3392_0_0, &direction_fdjumbotron_3392_0_0, &direction_fdjumbotron_3392_0_0, &direction_fdjumbotron_3392_0_0, &direction_fdjumbotron_3392_0_0, &direction_fdjumbotron_3392_0_0, &direction_fdjumbotron_3392_0_0, &direction_fdjumbotron_3392_0_0, &direction_fdjumbotron_3392_0_0, &direction_fdjumbotron_3392_0_0, &direction_fdjumbotron_3392_0_0, &direction_fdjumbotron_3392_0_0, NULL, &direction_fdjumbotron_3392_0_0, &direction_fdjumbotron_3392_0_0, &direction_fdjumbotron_3392_0_0, &direction_fdjumbotron_3392_0_0, &direction_fdjumbotron_3392_0_0, &direction_fdjumbotron_3392_0_0, &direction_fdjumbotron_3392_0_0, &direction_fdjumbotron_3392_0_0, &direction_fdjumbotron_3392_0_0, &direction_fdjumbotron_3392_0_0, &direction_fdjumbotron_3392_0_0, &direction_fdjumbotron_3392_0_0, &direction_fdjumbotron_3392_0_0, &direction_fdjumbotron_3392_0_0, &direction_fdjumbotron_3392_0_0};
static Animation * anim_array_fdjumbotron_3392[1] = {&anim_fdjumbotron_3392_0};
static Animations anim_fdjumbotron_3392 = {1, &anim_array_fdjumbotron_3392[0]};
static bool anim_fdjumbotron_3392_initialized;
class FDJumbotron_3392 : public Active
{
public:
    FDJumbotron_3392(int x, int y) : Active(x, y, FDJumbotron_3392_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("FD_Jumbotron", 12);
#endif
        this->animations = &anim_fdjumbotron_3392;
        if (!anim_fdjumbotron_3392_initialized) {
            anim_fdjumbotron_3392_initialized = true;
            images_fdjumbotron_3392_0_0[0] = get_internal_image(3744);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_fdjumbotron_3392(int x, int y)
{
    return new (Active::pool.create()) FDJumbotron_3392(x, y);
}
static Image* images_fdjumbotron2_3393_0_0[6];
static Direction direction_fdjumbotron2_3393_0_0 = {0, 50, 50, 0, -1, images_fdjumbotron2_3393_0_0, 6};
static Animation anim_fdjumbotron2_3393_0 = {&direction_fdjumbotron2_3393_0_0, &direction_fdjumbotron2_3393_0_0, &direction_fdjumbotron2_3393_0_0, &direction_fdjumbotron2_3393_0_0, &direction_fdjumbotron2_3393_0_0, &direction_fdjumbotron2_3393_0_0, &direction_fdjumbotron2_3393_0_0, &direction_fdjumbotron2_3393_0_0, &direction_fdjumbotron2_3393_0_0, &direction_fdjumbotron2_3393_0_0, &direction_fdjumbotron2_3393_0_0, &direction_fdjumbotron2_3393_0_0, &direction_fdjumbotron2_3393_0_0, &direction_fdjumbotron2_3393_0_0, &direction_fdjumbotron2_3393_0_0, &direction_fdjumbotron2_3393_0_0, NULL, &direction_fdjumbotron2_3393_0_0, &direction_fdjumbotron2_3393_0_0, &direction_fdjumbotron2_3393_0_0, &direction_fdjumbotron2_3393_0_0, &direction_fdjumbotron2_3393_0_0, &direction_fdjumbotron2_3393_0_0, &direction_fdjumbotron2_3393_0_0, &direction_fdjumbotron2_3393_0_0, &direction_fdjumbotron2_3393_0_0, &direction_fdjumbotron2_3393_0_0, &direction_fdjumbotron2_3393_0_0, &direction_fdjumbotron2_3393_0_0, &direction_fdjumbotron2_3393_0_0, &direction_fdjumbotron2_3393_0_0, &direction_fdjumbotron2_3393_0_0};
static Image* images_fdjumbotron2_3393_7_0[4];
static Direction direction_fdjumbotron2_3393_7_0 = {0, 0, 0, 0, 1, images_fdjumbotron2_3393_7_0, 4};
static Animation anim_fdjumbotron2_3393_7 = {&direction_fdjumbotron2_3393_7_0, &direction_fdjumbotron2_3393_7_0, &direction_fdjumbotron2_3393_7_0, &direction_fdjumbotron2_3393_7_0, &direction_fdjumbotron2_3393_7_0, &direction_fdjumbotron2_3393_7_0, &direction_fdjumbotron2_3393_7_0, &direction_fdjumbotron2_3393_7_0, &direction_fdjumbotron2_3393_7_0, &direction_fdjumbotron2_3393_7_0, &direction_fdjumbotron2_3393_7_0, &direction_fdjumbotron2_3393_7_0, &direction_fdjumbotron2_3393_7_0, &direction_fdjumbotron2_3393_7_0, &direction_fdjumbotron2_3393_7_0, &direction_fdjumbotron2_3393_7_0, NULL, &direction_fdjumbotron2_3393_7_0, &direction_fdjumbotron2_3393_7_0, &direction_fdjumbotron2_3393_7_0, &direction_fdjumbotron2_3393_7_0, &direction_fdjumbotron2_3393_7_0, &direction_fdjumbotron2_3393_7_0, &direction_fdjumbotron2_3393_7_0, &direction_fdjumbotron2_3393_7_0, &direction_fdjumbotron2_3393_7_0, &direction_fdjumbotron2_3393_7_0, &direction_fdjumbotron2_3393_7_0, &direction_fdjumbotron2_3393_7_0, &direction_fdjumbotron2_3393_7_0, &direction_fdjumbotron2_3393_7_0, &direction_fdjumbotron2_3393_7_0};
static Animation * anim_array_fdjumbotron2_3393[8] = {&anim_fdjumbotron2_3393_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_fdjumbotron2_3393_7};
static Animations anim_fdjumbotron2_3393 = {8, &anim_array_fdjumbotron2_3393[0]};
static bool anim_fdjumbotron2_3393_initialized;
class FDJumbotron2_3393 : public Active
{
public:
    FDJumbotron2_3393(int x, int y) : Active(x, y, FDJumbotron2_3393_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("FD_Jumbotron 2", 14);
#endif
        set_visible(false);
        this->animations = &anim_fdjumbotron2_3393;
        if (!anim_fdjumbotron2_3393_initialized) {
            anim_fdjumbotron2_3393_initialized = true;
            images_fdjumbotron2_3393_0_0[0] = get_internal_image(15201);
            images_fdjumbotron2_3393_0_0[1] = get_internal_image(15202);
            images_fdjumbotron2_3393_0_0[2] = get_internal_image(15203);
            images_fdjumbotron2_3393_0_0[3] = get_internal_image(15204);
            images_fdjumbotron2_3393_0_0[4] = get_internal_image(15205);
            images_fdjumbotron2_3393_0_0[5] = get_internal_image(15206);
            images_fdjumbotron2_3393_7_0[0] = get_internal_image(3438);
            images_fdjumbotron2_3393_7_0[1] = get_internal_image(3854);
            images_fdjumbotron2_3393_7_0[2] = get_internal_image(4033);
            images_fdjumbotron2_3393_7_0[3] = get_internal_image(4041);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_fdjumbotron2_3393(int x, int y)
{
    return new (Active::pool.create()) FDJumbotron2_3393(x, y);
}
static Image* images_backgroundspawner_3394_0_0[1];
static Direction direction_backgroundspawner_3394_0_0 = {0, 50, 50, 0, 1, images_backgroundspawner_3394_0_0, 1};
static Animation anim_backgroundspawner_3394_0 = {&direction_backgroundspawner_3394_0_0, &direction_backgroundspawner_3394_0_0, &direction_backgroundspawner_3394_0_0, &direction_backgroundspawner_3394_0_0, &direction_backgroundspawner_3394_0_0, &direction_backgroundspawner_3394_0_0, &direction_backgroundspawner_3394_0_0, &direction_backgroundspawner_3394_0_0, &direction_backgroundspawner_3394_0_0, &direction_backgroundspawner_3394_0_0, &direction_backgroundspawner_3394_0_0, &direction_backgroundspawner_3394_0_0, &direction_backgroundspawner_3394_0_0, &direction_backgroundspawner_3394_0_0, &direction_backgroundspawner_3394_0_0, &direction_backgroundspawner_3394_0_0, NULL, &direction_backgroundspawner_3394_0_0, &direction_backgroundspawner_3394_0_0, &direction_backgroundspawner_3394_0_0, &direction_backgroundspawner_3394_0_0, &direction_backgroundspawner_3394_0_0, &direction_backgroundspawner_3394_0_0, &direction_backgroundspawner_3394_0_0, &direction_backgroundspawner_3394_0_0, &direction_backgroundspawner_3394_0_0, &direction_backgroundspawner_3394_0_0, &direction_backgroundspawner_3394_0_0, &direction_backgroundspawner_3394_0_0, &direction_backgroundspawner_3394_0_0, &direction_backgroundspawner_3394_0_0, &direction_backgroundspawner_3394_0_0};
static Animation * anim_array_backgroundspawner_3394[1] = {&anim_backgroundspawner_3394_0};
static Animations anim_backgroundspawner_3394 = {1, &anim_array_backgroundspawner_3394[0]};
static bool anim_backgroundspawner_3394_initialized;
class BackgroundSpawner_3394 : public Active
{
public:
    BackgroundSpawner_3394(int x, int y) : Active(x, y, BackgroundSpawner_3394_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("BackgroundSpawner", 17);
#endif
        this->animations = &anim_backgroundspawner_3394;
        if (!anim_backgroundspawner_3394_initialized) {
            anim_backgroundspawner_3394_initialized = true;
            images_backgroundspawner_3394_0_0[0] = get_internal_image(15161);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(1, 140);
    }
};
FrameObject * create_backgroundspawner_3394(int x, int y)
{
    return new (Active::pool.create()) BackgroundSpawner_3394(x, y);
}
class LevelParallaxPiece7_3395 : public SystemBox
{
public:
    LevelParallaxPiece7_3395(int x, int y) : SystemBox(x, y, LevelParallaxPiece7_3395_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 7", 22);
#endif
        flags |= BACKGROUND;
        width = 400;
        height = 40;
        image = get_internal_image(1625);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece7_3395(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece7_3395(x, y);
}
class LevelParallaxPiece11_3396 : public SystemBox
{
public:
    LevelParallaxPiece11_3396(int x, int y) : SystemBox(x, y, LevelParallaxPiece11_3396_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 11", 23);
#endif
        flags |= BACKGROUND;
        width = 400;
        height = 128;
        image = get_internal_image(8575);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece11_3396(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece11_3396(x, y);
}
class FDHangarSilo_3397 : public Backdrop
{
public:
    FDHangarSilo_3397(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_HangarSilo", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_HANGARSILO
        manager.frame->back_instances[BACK_ID_FD_HANGARSILO].push_back(this);
#endif
        image = get_internal_image(13664);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fdhangarsilo_3397(int x, int y)
{
    return new (Backdrop::pool.create()) FDHangarSilo_3397(x, y);
}
class FDBack2_3398 : public Backdrop
{
public:
    FDBack2_3398(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_Back 2", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_BACK_2
        manager.frame->back_instances[BACK_ID_FD_BACK_2].push_back(this);
#endif
        image = get_internal_image(13702);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fdback2_3398(int x, int y)
{
    return new (Backdrop::pool.create()) FDBack2_3398(x, y);
}
class FDBack1_3399 : public Backdrop
{
public:
    FDBack1_3399(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_Back 1", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_BACK_1
        manager.frame->back_instances[BACK_ID_FD_BACK_1].push_back(this);
#endif
        image = get_internal_image(13703);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fdback1_3399(int x, int y)
{
    return new (Backdrop::pool.create()) FDBack1_3399(x, y);
}
class FDHalfpipe1_3400 : public Backdrop
{
public:
    FDHalfpipe1_3400(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_Halfpipe1", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_HALFPIPE1
        manager.frame->back_instances[BACK_ID_FD_HALFPIPE1].push_back(this);
#endif
        image = get_internal_image(10125);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fdhalfpipe1_3400(int x, int y)
{
    return new (Backdrop::pool.create()) FDHalfpipe1_3400(x, y);
}
class FDHalfpipe2_3401 : public Backdrop
{
public:
    FDHalfpipe2_3401(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_Halfpipe2", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_HALFPIPE2
        manager.frame->back_instances[BACK_ID_FD_HALFPIPE2].push_back(this);
#endif
        image = get_internal_image(10126);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fdhalfpipe2_3401(int x, int y)
{
    return new (Backdrop::pool.create()) FDHalfpipe2_3401(x, y);
}
class FDHalfpipe3_3402 : public Backdrop
{
public:
    FDHalfpipe3_3402(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_Halfpipe3", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_HALFPIPE3
        manager.frame->back_instances[BACK_ID_FD_HALFPIPE3].push_back(this);
#endif
        image = get_internal_image(10616);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_fdhalfpipe3_3402(int x, int y)
{
    return new (Backdrop::pool.create()) FDHalfpipe3_3402(x, y);
}
static Image* images_breakablefdhangarwall_3403_0_0[1];
static Direction direction_breakablefdhangarwall_3403_0_0 = {0, 50, 50, 0, 1, images_breakablefdhangarwall_3403_0_0, 1};
static Image* images_breakablefdhangarwall_3403_0_8[1];
static Direction direction_breakablefdhangarwall_3403_0_8 = {8, 50, 50, 0, 1, images_breakablefdhangarwall_3403_0_8, 1};
static Animation anim_breakablefdhangarwall_3403_0 = {&direction_breakablefdhangarwall_3403_0_0, &direction_breakablefdhangarwall_3403_0_0, &direction_breakablefdhangarwall_3403_0_0, &direction_breakablefdhangarwall_3403_0_0, NULL, &direction_breakablefdhangarwall_3403_0_8, &direction_breakablefdhangarwall_3403_0_8, &direction_breakablefdhangarwall_3403_0_8, &direction_breakablefdhangarwall_3403_0_8, &direction_breakablefdhangarwall_3403_0_8, &direction_breakablefdhangarwall_3403_0_8, &direction_breakablefdhangarwall_3403_0_8, &direction_breakablefdhangarwall_3403_0_8, &direction_breakablefdhangarwall_3403_0_8, &direction_breakablefdhangarwall_3403_0_8, &direction_breakablefdhangarwall_3403_0_8, &direction_breakablefdhangarwall_3403_0_8, &direction_breakablefdhangarwall_3403_0_8, &direction_breakablefdhangarwall_3403_0_8, &direction_breakablefdhangarwall_3403_0_8, NULL, &direction_breakablefdhangarwall_3403_0_0, &direction_breakablefdhangarwall_3403_0_0, &direction_breakablefdhangarwall_3403_0_0, &direction_breakablefdhangarwall_3403_0_0, &direction_breakablefdhangarwall_3403_0_0, &direction_breakablefdhangarwall_3403_0_0, &direction_breakablefdhangarwall_3403_0_0, &direction_breakablefdhangarwall_3403_0_0, &direction_breakablefdhangarwall_3403_0_0, &direction_breakablefdhangarwall_3403_0_0, &direction_breakablefdhangarwall_3403_0_0};
static Animation * anim_array_breakablefdhangarwall_3403[1] = {&anim_breakablefdhangarwall_3403_0};
static Animations anim_breakablefdhangarwall_3403 = {1, &anim_array_breakablefdhangarwall_3403[0]};
static bool anim_breakablefdhangarwall_3403_initialized;
class BreakableFDHangarWall_3403 : public Active
{
public:
    BreakableFDHangarWall_3403(int x, int y) : Active(x, y, BreakableFDHangarWall_3403_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("BreakableFDHangarWall", 21);
#endif
        this->animations = &anim_breakablefdhangarwall_3403;
        if (!anim_breakablefdhangarwall_3403_initialized) {
            anim_breakablefdhangarwall_3403_initialized = true;
            images_breakablefdhangarwall_3403_0_0[0] = get_internal_image(12646);
            images_breakablefdhangarwall_3403_0_8[0] = get_internal_image(1588);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_breakablefdhangarwall_3403(int x, int y)
{
    return new (Active::pool.create()) BreakableFDHangarWall_3403(x, y);
}
static Image* images_hazardzapbeam_3404_0_0[1];
static Direction direction_hazardzapbeam_3404_0_0 = {0, 50, 50, 0, -1, images_hazardzapbeam_3404_0_0, 1};
static Image* images_hazardzapbeam_3404_0_1[6];
static Direction direction_hazardzapbeam_3404_0_1 = {1, 50, 50, 0, -1, images_hazardzapbeam_3404_0_1, 6};
static Animation anim_hazardzapbeam_3404_0 = {&direction_hazardzapbeam_3404_0_0, &direction_hazardzapbeam_3404_0_1, &direction_hazardzapbeam_3404_0_1, &direction_hazardzapbeam_3404_0_1, &direction_hazardzapbeam_3404_0_1, &direction_hazardzapbeam_3404_0_1, &direction_hazardzapbeam_3404_0_1, &direction_hazardzapbeam_3404_0_1, &direction_hazardzapbeam_3404_0_1, &direction_hazardzapbeam_3404_0_1, &direction_hazardzapbeam_3404_0_1, &direction_hazardzapbeam_3404_0_1, &direction_hazardzapbeam_3404_0_1, &direction_hazardzapbeam_3404_0_1, &direction_hazardzapbeam_3404_0_1, &direction_hazardzapbeam_3404_0_1, &direction_hazardzapbeam_3404_0_1, &direction_hazardzapbeam_3404_0_0, &direction_hazardzapbeam_3404_0_0, &direction_hazardzapbeam_3404_0_0, &direction_hazardzapbeam_3404_0_0, &direction_hazardzapbeam_3404_0_0, &direction_hazardzapbeam_3404_0_0, &direction_hazardzapbeam_3404_0_0, &direction_hazardzapbeam_3404_0_0, &direction_hazardzapbeam_3404_0_0, &direction_hazardzapbeam_3404_0_0, &direction_hazardzapbeam_3404_0_0, &direction_hazardzapbeam_3404_0_0, &direction_hazardzapbeam_3404_0_0, &direction_hazardzapbeam_3404_0_0, &direction_hazardzapbeam_3404_0_0};
static Animation * anim_array_hazardzapbeam_3404[1] = {&anim_hazardzapbeam_3404_0};
static Animations anim_hazardzapbeam_3404 = {1, &anim_array_hazardzapbeam_3404[0]};
static bool anim_hazardzapbeam_3404_initialized;
class HazardZapBeam_3404 : public Active
{
public:
    HazardZapBeam_3404(int x, int y) : Active(x, y, HazardZapBeam_3404_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Hazard_ZapBeam", 14);
#endif
        this->animations = &anim_hazardzapbeam_3404;
        if (!anim_hazardzapbeam_3404_initialized) {
            anim_hazardzapbeam_3404_initialized = true;
            images_hazardzapbeam_3404_0_0[0] = get_internal_image(14237);
            images_hazardzapbeam_3404_0_1[0] = get_internal_image(13706);
            images_hazardzapbeam_3404_0_1[1] = get_internal_image(14234);
            images_hazardzapbeam_3404_0_1[2] = get_internal_image(14235);
            images_hazardzapbeam_3404_0_1[3] = get_internal_image(3982);
            images_hazardzapbeam_3404_0_1[4] = get_internal_image(14207);
            images_hazardzapbeam_3404_0_1[5] = get_internal_image(14236);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_hazardzapbeam_3404(int x, int y)
{
    return new (Active::pool.create()) HazardZapBeam_3404(x, y);
}
class FDHangarWall3_3405 : public Backdrop
{
public:
    FDHangarWall3_3405(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_HangarWall 3", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_HANGARWALL_3
        manager.frame->back_instances[BACK_ID_FD_HANGARWALL_3].push_back(this);
#endif
        image = get_internal_image(13621);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fdhangarwall3_3405(int x, int y)
{
    return new (Backdrop::pool.create()) FDHangarWall3_3405(x, y);
}
class FDHangarFloor4_3406 : public Backdrop
{
public:
    FDHangarFloor4_3406(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_HangarFloor 4", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_HANGARFLOOR_4
        manager.frame->back_instances[BACK_ID_FD_HANGARFLOOR_4].push_back(this);
#endif
        image = get_internal_image(11633);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fdhangarfloor4_3406(int x, int y)
{
    return new (Backdrop::pool.create()) FDHangarFloor4_3406(x, y);
}
class FDHangarWall5_3407 : public Backdrop
{
public:
    FDHangarWall5_3407(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_HangarWall 5", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_HANGARWALL_5
        manager.frame->back_instances[BACK_ID_FD_HANGARWALL_5].push_back(this);
#endif
        image = get_internal_image(14386);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fdhangarwall5_3407(int x, int y)
{
    return new (Backdrop::pool.create()) FDHangarWall5_3407(x, y);
}
class FDHangarWall1_3408 : public Backdrop
{
public:
    FDHangarWall1_3408(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_HangarWall 1", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_HANGARWALL_1
        manager.frame->back_instances[BACK_ID_FD_HANGARWALL_1].push_back(this);
#endif
        image = get_internal_image(13599);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fdhangarwall1_3408(int x, int y)
{
    return new (Backdrop::pool.create()) FDHangarWall1_3408(x, y);
}
class FDHangarWall2_3409 : public Backdrop
{
public:
    FDHangarWall2_3409(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_HangarWall 2", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_HANGARWALL_2
        manager.frame->back_instances[BACK_ID_FD_HANGARWALL_2].push_back(this);
#endif
        image = get_internal_image(13625);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fdhangarwall2_3409(int x, int y)
{
    return new (Backdrop::pool.create()) FDHangarWall2_3409(x, y);
}
class FDHangarFloor8_3410 : public Backdrop
{
public:
    FDHangarFloor8_3410(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_HangarFloor 8", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_HANGARFLOOR_8
        manager.frame->back_instances[BACK_ID_FD_HANGARFLOOR_8].push_back(this);
#endif
        image = get_internal_image(3241);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fdhangarfloor8_3410(int x, int y)
{
    return new (Backdrop::pool.create()) FDHangarFloor8_3410(x, y);
}
class FDHangarWall4_3411 : public Backdrop
{
public:
    FDHangarWall4_3411(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_HangarWall 4", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_HANGARWALL_4
        manager.frame->back_instances[BACK_ID_FD_HANGARWALL_4].push_back(this);
#endif
        image = get_internal_image(14381);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_fdhangarwall4_3411(int x, int y)
{
    return new (Backdrop::pool.create()) FDHangarWall4_3411(x, y);
}
class FDHangarFloor1_3412 : public Backdrop
{
public:
    FDHangarFloor1_3412(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("FD_HangarFloor 1", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_FD_HANGARFLOOR_1
        manager.frame->back_instances[BACK_ID_FD_HANGARFLOOR_1].push_back(this);
#endif
        image = get_internal_image(12792);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_fdhangarfloor1_3412(int x, int y)
{
    return new (Backdrop::pool.create()) FDHangarFloor1_3412(x, y);
}
