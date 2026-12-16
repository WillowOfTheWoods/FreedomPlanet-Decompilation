#include "objects.h"
#include "common.h"
#include "fonts.h"
#include "font.h"
#include "lists.h"

class JCSub21_2511 : public Backdrop
{
public:
    JCSub21_2511(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Sub 21", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_SUB_21
        manager.frame->back_instances[BACK_ID_JC_SUB_21].push_back(this);
#endif
        image = get_internal_image(6272);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_jcsub21_2511(int x, int y)
{
    return new (Backdrop::pool.create()) JCSub21_2511(x, y);
}
static Image* images_hazardtorpedolauncher_2512_0_0[5];
static Direction direction_hazardtorpedolauncher_2512_0_0 = {0, 0, 0, 0, 1, images_hazardtorpedolauncher_2512_0_0, 5};
static Animation anim_hazardtorpedolauncher_2512_0 = {&direction_hazardtorpedolauncher_2512_0_0, &direction_hazardtorpedolauncher_2512_0_0, &direction_hazardtorpedolauncher_2512_0_0, &direction_hazardtorpedolauncher_2512_0_0, &direction_hazardtorpedolauncher_2512_0_0, &direction_hazardtorpedolauncher_2512_0_0, &direction_hazardtorpedolauncher_2512_0_0, &direction_hazardtorpedolauncher_2512_0_0, &direction_hazardtorpedolauncher_2512_0_0, &direction_hazardtorpedolauncher_2512_0_0, &direction_hazardtorpedolauncher_2512_0_0, &direction_hazardtorpedolauncher_2512_0_0, &direction_hazardtorpedolauncher_2512_0_0, &direction_hazardtorpedolauncher_2512_0_0, &direction_hazardtorpedolauncher_2512_0_0, &direction_hazardtorpedolauncher_2512_0_0, NULL, &direction_hazardtorpedolauncher_2512_0_0, &direction_hazardtorpedolauncher_2512_0_0, &direction_hazardtorpedolauncher_2512_0_0, &direction_hazardtorpedolauncher_2512_0_0, &direction_hazardtorpedolauncher_2512_0_0, &direction_hazardtorpedolauncher_2512_0_0, &direction_hazardtorpedolauncher_2512_0_0, &direction_hazardtorpedolauncher_2512_0_0, &direction_hazardtorpedolauncher_2512_0_0, &direction_hazardtorpedolauncher_2512_0_0, &direction_hazardtorpedolauncher_2512_0_0, &direction_hazardtorpedolauncher_2512_0_0, &direction_hazardtorpedolauncher_2512_0_0, &direction_hazardtorpedolauncher_2512_0_0, &direction_hazardtorpedolauncher_2512_0_0};
static Animation * anim_array_hazardtorpedolauncher_2512[1] = {&anim_hazardtorpedolauncher_2512_0};
static Animations anim_hazardtorpedolauncher_2512 = {1, &anim_array_hazardtorpedolauncher_2512[0]};
static bool anim_hazardtorpedolauncher_2512_initialized;
class HazardTorpedoLauncher_2512 : public Active
{
public:
    HazardTorpedoLauncher_2512(int x, int y) : Active(x, y, HazardTorpedoLauncher_2512_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Hazard: TorpedoLauncher", 23);
#endif
        this->animations = &anim_hazardtorpedolauncher_2512;
        if (!anim_hazardtorpedolauncher_2512_initialized) {
            anim_hazardtorpedolauncher_2512_initialized = true;
            images_hazardtorpedolauncher_2512_0_0[0] = get_internal_image(831);
            images_hazardtorpedolauncher_2512_0_0[1] = get_internal_image(834);
            images_hazardtorpedolauncher_2512_0_0[2] = get_internal_image(833);
            images_hazardtorpedolauncher_2512_0_0[3] = get_internal_image(837);
            images_hazardtorpedolauncher_2512_0_0[4] = get_internal_image(826);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_hazardtorpedolauncher_2512(int x, int y)
{
    return new (Active::pool.create()) HazardTorpedoLauncher_2512(x, y);
}
class JCSubSupportFront_2513 : public Backdrop
{
public:
    JCSubSupportFront_2513(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_SubSupportFront", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_SUBSUPPORTFRONT
        manager.frame->back_instances[BACK_ID_JC_SUBSUPPORTFRONT].push_back(this);
#endif
        image = get_internal_image(747);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_jcsubsupportfront_2513(int x, int y)
{
    return new (Backdrop::pool.create()) JCSubSupportFront_2513(x, y);
}
class JCSub22_2514 : public Backdrop
{
public:
    JCSub22_2514(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Sub 22", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_SUB_22
        manager.frame->back_instances[BACK_ID_JC_SUB_22].push_back(this);
#endif
        image = get_internal_image(6303);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_jcsub22_2514(int x, int y)
{
    return new (Backdrop::pool.create()) JCSub22_2514(x, y);
}
class LevelParallaxPiece7_2515 : public SystemBox
{
public:
    LevelParallaxPiece7_2515(int x, int y) : SystemBox(x, y, LevelParallaxPiece7_2515_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 7", 22);
#endif
        flags |= BACKGROUND;
        width = 391;
        height = 260;
        image = get_internal_image(16157);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece7_2515(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece7_2515(x, y);
}
class JCOceanBottom_2516 : public QuickBackdrop
{
public:
    JCOceanBottom_2516(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_OceanBottom", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 10240;
        height = 727;
        color = Color(0, 4, 8, 255);
        gradient_type = NONE_GRADIENT;
        outline = 0;
    }
};
FrameObject * create_jcoceanbottom_2516(int x, int y)
{
    return new (QuickBackdrop::pool.create()) JCOceanBottom_2516(x, y);
}
static Image* images_levelicebarrier_2517_0_0[1];
static Direction direction_levelicebarrier_2517_0_0 = {0, 50, 50, 0, 1, images_levelicebarrier_2517_0_0, 1};
static Animation anim_levelicebarrier_2517_0 = {&direction_levelicebarrier_2517_0_0, &direction_levelicebarrier_2517_0_0, &direction_levelicebarrier_2517_0_0, &direction_levelicebarrier_2517_0_0, &direction_levelicebarrier_2517_0_0, &direction_levelicebarrier_2517_0_0, &direction_levelicebarrier_2517_0_0, &direction_levelicebarrier_2517_0_0, &direction_levelicebarrier_2517_0_0, &direction_levelicebarrier_2517_0_0, &direction_levelicebarrier_2517_0_0, &direction_levelicebarrier_2517_0_0, &direction_levelicebarrier_2517_0_0, &direction_levelicebarrier_2517_0_0, &direction_levelicebarrier_2517_0_0, &direction_levelicebarrier_2517_0_0, NULL, &direction_levelicebarrier_2517_0_0, &direction_levelicebarrier_2517_0_0, &direction_levelicebarrier_2517_0_0, &direction_levelicebarrier_2517_0_0, &direction_levelicebarrier_2517_0_0, &direction_levelicebarrier_2517_0_0, &direction_levelicebarrier_2517_0_0, &direction_levelicebarrier_2517_0_0, &direction_levelicebarrier_2517_0_0, &direction_levelicebarrier_2517_0_0, &direction_levelicebarrier_2517_0_0, &direction_levelicebarrier_2517_0_0, &direction_levelicebarrier_2517_0_0, &direction_levelicebarrier_2517_0_0, &direction_levelicebarrier_2517_0_0};
static Animation * anim_array_levelicebarrier_2517[1] = {&anim_levelicebarrier_2517_0};
static Animations anim_levelicebarrier_2517 = {1, &anim_array_levelicebarrier_2517[0]};
static bool anim_levelicebarrier_2517_initialized;
class LevelIceBarrier_2517 : public Active
{
public:
    LevelIceBarrier_2517(int x, int y) : Active(x, y, LevelIceBarrier_2517_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Level_IceBarrier", 16);
#endif
        this->animations = &anim_levelicebarrier_2517;
        if (!anim_levelicebarrier_2517_initialized) {
            anim_levelicebarrier_2517_initialized = true;
            images_levelicebarrier_2517_0_0[0] = get_internal_image(98);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_levelicebarrier_2517(int x, int y)
{
    return new (Active::pool.create()) LevelIceBarrier_2517(x, y);
}
class JCSubFin2_2518 : public Backdrop
{
public:
    JCSubFin2_2518(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_SubFin 2", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_SUBFIN_2
        manager.frame->back_instances[BACK_ID_JC_SUBFIN_2].push_back(this);
#endif
        image = get_internal_image(6304);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_jcsubfin2_2518(int x, int y)
{
    return new (Backdrop::pool.create()) JCSubFin2_2518(x, y);
}
class JCSubFin3_2519 : public Backdrop
{
public:
    JCSubFin3_2519(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_SubFin 3", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_SUBFIN_3
        manager.frame->back_instances[BACK_ID_JC_SUBFIN_3].push_back(this);
#endif
        image = get_internal_image(6305);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_jcsubfin3_2519(int x, int y)
{
    return new (Backdrop::pool.create()) JCSubFin3_2519(x, y);
}
class JCSubFin4_2520 : public Backdrop
{
public:
    JCSubFin4_2520(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_SubFin 4", 11);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_SUBFIN_4
        manager.frame->back_instances[BACK_ID_JC_SUBFIN_4].push_back(this);
#endif
        image = get_internal_image(838);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_jcsubfin4_2520(int x, int y)
{
    return new (Backdrop::pool.create()) JCSubFin4_2520(x, y);
}
class JCSub19_2521 : public Backdrop
{
public:
    JCSub19_2521(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JC_Sub 19", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JC_SUB_19
        manager.frame->back_instances[BACK_ID_JC_SUB_19].push_back(this);
#endif
        image = get_internal_image(739);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_jcsub19_2521(int x, int y)
{
    return new (Backdrop::pool.create()) JCSub19_2521(x, y);
}
static Image* images_levelrain_2522_0_0[1];
static Direction direction_levelrain_2522_0_0 = {0, 50, 50, 0, 1, images_levelrain_2522_0_0, 1};
static Animation anim_levelrain_2522_0 = {&direction_levelrain_2522_0_0, &direction_levelrain_2522_0_0, &direction_levelrain_2522_0_0, &direction_levelrain_2522_0_0, &direction_levelrain_2522_0_0, &direction_levelrain_2522_0_0, &direction_levelrain_2522_0_0, &direction_levelrain_2522_0_0, &direction_levelrain_2522_0_0, &direction_levelrain_2522_0_0, &direction_levelrain_2522_0_0, &direction_levelrain_2522_0_0, &direction_levelrain_2522_0_0, &direction_levelrain_2522_0_0, &direction_levelrain_2522_0_0, &direction_levelrain_2522_0_0, NULL, &direction_levelrain_2522_0_0, &direction_levelrain_2522_0_0, &direction_levelrain_2522_0_0, &direction_levelrain_2522_0_0, &direction_levelrain_2522_0_0, &direction_levelrain_2522_0_0, &direction_levelrain_2522_0_0, &direction_levelrain_2522_0_0, &direction_levelrain_2522_0_0, &direction_levelrain_2522_0_0, &direction_levelrain_2522_0_0, &direction_levelrain_2522_0_0, &direction_levelrain_2522_0_0, &direction_levelrain_2522_0_0, &direction_levelrain_2522_0_0};
static Animation * anim_array_levelrain_2522[1] = {&anim_levelrain_2522_0};
static Animations anim_levelrain_2522 = {1, &anim_array_levelrain_2522[0]};
static bool anim_levelrain_2522_initialized;
class LevelRain_2522 : public Active
{
public:
    LevelRain_2522(int x, int y) : Active(x, y, LevelRain_2522_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_Rain", 10);
#endif
        this->animations = &anim_levelrain_2522;
        if (!anim_levelrain_2522_initialized) {
            anim_levelrain_2522_initialized = true;
            images_levelrain_2522_0_0[0] = get_internal_image(7286);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_levelrain_2522(int x, int y)
{
    return new (Active::pool.create()) LevelRain_2522(x, y);
}
static Image* images_enemyelitechargeglow_2523_0_0[1];
static Direction direction_enemyelitechargeglow_2523_0_0 = {0, 50, 50, 0, 1, images_enemyelitechargeglow_2523_0_0, 1};
static Animation anim_enemyelitechargeglow_2523_0 = {&direction_enemyelitechargeglow_2523_0_0, &direction_enemyelitechargeglow_2523_0_0, &direction_enemyelitechargeglow_2523_0_0, &direction_enemyelitechargeglow_2523_0_0, &direction_enemyelitechargeglow_2523_0_0, &direction_enemyelitechargeglow_2523_0_0, &direction_enemyelitechargeglow_2523_0_0, &direction_enemyelitechargeglow_2523_0_0, &direction_enemyelitechargeglow_2523_0_0, &direction_enemyelitechargeglow_2523_0_0, &direction_enemyelitechargeglow_2523_0_0, &direction_enemyelitechargeglow_2523_0_0, &direction_enemyelitechargeglow_2523_0_0, &direction_enemyelitechargeglow_2523_0_0, &direction_enemyelitechargeglow_2523_0_0, &direction_enemyelitechargeglow_2523_0_0, NULL, &direction_enemyelitechargeglow_2523_0_0, &direction_enemyelitechargeglow_2523_0_0, &direction_enemyelitechargeglow_2523_0_0, &direction_enemyelitechargeglow_2523_0_0, &direction_enemyelitechargeglow_2523_0_0, &direction_enemyelitechargeglow_2523_0_0, &direction_enemyelitechargeglow_2523_0_0, &direction_enemyelitechargeglow_2523_0_0, &direction_enemyelitechargeglow_2523_0_0, &direction_enemyelitechargeglow_2523_0_0, &direction_enemyelitechargeglow_2523_0_0, &direction_enemyelitechargeglow_2523_0_0, &direction_enemyelitechargeglow_2523_0_0, &direction_enemyelitechargeglow_2523_0_0, &direction_enemyelitechargeglow_2523_0_0};
static Animation * anim_array_enemyelitechargeglow_2523[1] = {&anim_enemyelitechargeglow_2523_0};
static Animations anim_enemyelitechargeglow_2523 = {1, &anim_array_enemyelitechargeglow_2523[0]};
static bool anim_enemyelitechargeglow_2523_initialized;
class EnemyEliteChargeglow_2523 : public Active
{
public:
    EnemyEliteChargeglow_2523(int x, int y) : Active(x, y, EnemyEliteChargeglow_2523_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_EliteChargeglow", 21);
#endif
        this->animations = &anim_enemyelitechargeglow_2523;
        if (!anim_enemyelitechargeglow_2523_initialized) {
            anim_enemyelitechargeglow_2523_initialized = true;
            images_enemyelitechargeglow_2523_0_0[0] = get_internal_image(7241);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_enemyelitechargeglow_2523(int x, int y)
{
    return new (Active::pool.create()) EnemyEliteChargeglow_2523(x, y);
}
static Image* images_enemytrooperlaser_2524_0_0[1];
static Direction direction_enemytrooperlaser_2524_0_0 = {0, 90, 90, 0, -1, images_enemytrooperlaser_2524_0_0, 1};
static Animation anim_enemytrooperlaser_2524_0 = {&direction_enemytrooperlaser_2524_0_0, &direction_enemytrooperlaser_2524_0_0, &direction_enemytrooperlaser_2524_0_0, &direction_enemytrooperlaser_2524_0_0, &direction_enemytrooperlaser_2524_0_0, &direction_enemytrooperlaser_2524_0_0, &direction_enemytrooperlaser_2524_0_0, &direction_enemytrooperlaser_2524_0_0, &direction_enemytrooperlaser_2524_0_0, &direction_enemytrooperlaser_2524_0_0, &direction_enemytrooperlaser_2524_0_0, &direction_enemytrooperlaser_2524_0_0, &direction_enemytrooperlaser_2524_0_0, &direction_enemytrooperlaser_2524_0_0, &direction_enemytrooperlaser_2524_0_0, &direction_enemytrooperlaser_2524_0_0, NULL, &direction_enemytrooperlaser_2524_0_0, &direction_enemytrooperlaser_2524_0_0, &direction_enemytrooperlaser_2524_0_0, &direction_enemytrooperlaser_2524_0_0, &direction_enemytrooperlaser_2524_0_0, &direction_enemytrooperlaser_2524_0_0, &direction_enemytrooperlaser_2524_0_0, &direction_enemytrooperlaser_2524_0_0, &direction_enemytrooperlaser_2524_0_0, &direction_enemytrooperlaser_2524_0_0, &direction_enemytrooperlaser_2524_0_0, &direction_enemytrooperlaser_2524_0_0, &direction_enemytrooperlaser_2524_0_0, &direction_enemytrooperlaser_2524_0_0, &direction_enemytrooperlaser_2524_0_0};
static Animation * anim_array_enemytrooperlaser_2524[1] = {&anim_enemytrooperlaser_2524_0};
static Animations anim_enemytrooperlaser_2524 = {1, &anim_array_enemytrooperlaser_2524[0]};
static bool anim_enemytrooperlaser_2524_initialized;
class EnemyTrooperLaser_2524 : public Active
{
public:
    EnemyTrooperLaser_2524(int x, int y) : Active(x, y, EnemyTrooperLaser_2524_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_TrooperLaser", 18);
#endif
        this->animations = &anim_enemytrooperlaser_2524;
        if (!anim_enemytrooperlaser_2524_initialized) {
            anim_enemytrooperlaser_2524_initialized = true;
            images_enemytrooperlaser_2524_0_0[0] = get_internal_image(6115);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_enemytrooperlaser_2524(int x, int y)
{
    return new (Active::pool.create()) EnemyTrooperLaser_2524(x, y);
}
static Image* images_bossgunshipflare_2525_0_0[1];
static Direction direction_bossgunshipflare_2525_0_0 = {0, 50, 50, 0, 1, images_bossgunshipflare_2525_0_0, 1};
static Animation anim_bossgunshipflare_2525_0 = {&direction_bossgunshipflare_2525_0_0, &direction_bossgunshipflare_2525_0_0, &direction_bossgunshipflare_2525_0_0, &direction_bossgunshipflare_2525_0_0, &direction_bossgunshipflare_2525_0_0, &direction_bossgunshipflare_2525_0_0, &direction_bossgunshipflare_2525_0_0, &direction_bossgunshipflare_2525_0_0, &direction_bossgunshipflare_2525_0_0, &direction_bossgunshipflare_2525_0_0, &direction_bossgunshipflare_2525_0_0, &direction_bossgunshipflare_2525_0_0, &direction_bossgunshipflare_2525_0_0, &direction_bossgunshipflare_2525_0_0, &direction_bossgunshipflare_2525_0_0, &direction_bossgunshipflare_2525_0_0, NULL, &direction_bossgunshipflare_2525_0_0, &direction_bossgunshipflare_2525_0_0, &direction_bossgunshipflare_2525_0_0, &direction_bossgunshipflare_2525_0_0, &direction_bossgunshipflare_2525_0_0, &direction_bossgunshipflare_2525_0_0, &direction_bossgunshipflare_2525_0_0, &direction_bossgunshipflare_2525_0_0, &direction_bossgunshipflare_2525_0_0, &direction_bossgunshipflare_2525_0_0, &direction_bossgunshipflare_2525_0_0, &direction_bossgunshipflare_2525_0_0, &direction_bossgunshipflare_2525_0_0, &direction_bossgunshipflare_2525_0_0, &direction_bossgunshipflare_2525_0_0};
static Image* images_bossgunshipflare_2525_10_0[2];
static Direction direction_bossgunshipflare_2525_10_0 = {0, 30, 30, 0, -1, images_bossgunshipflare_2525_10_0, 2};
static Animation anim_bossgunshipflare_2525_10 = {&direction_bossgunshipflare_2525_10_0, &direction_bossgunshipflare_2525_10_0, &direction_bossgunshipflare_2525_10_0, &direction_bossgunshipflare_2525_10_0, &direction_bossgunshipflare_2525_10_0, &direction_bossgunshipflare_2525_10_0, &direction_bossgunshipflare_2525_10_0, &direction_bossgunshipflare_2525_10_0, &direction_bossgunshipflare_2525_10_0, &direction_bossgunshipflare_2525_10_0, &direction_bossgunshipflare_2525_10_0, &direction_bossgunshipflare_2525_10_0, &direction_bossgunshipflare_2525_10_0, &direction_bossgunshipflare_2525_10_0, &direction_bossgunshipflare_2525_10_0, &direction_bossgunshipflare_2525_10_0, NULL, &direction_bossgunshipflare_2525_10_0, &direction_bossgunshipflare_2525_10_0, &direction_bossgunshipflare_2525_10_0, &direction_bossgunshipflare_2525_10_0, &direction_bossgunshipflare_2525_10_0, &direction_bossgunshipflare_2525_10_0, &direction_bossgunshipflare_2525_10_0, &direction_bossgunshipflare_2525_10_0, &direction_bossgunshipflare_2525_10_0, &direction_bossgunshipflare_2525_10_0, &direction_bossgunshipflare_2525_10_0, &direction_bossgunshipflare_2525_10_0, &direction_bossgunshipflare_2525_10_0, &direction_bossgunshipflare_2525_10_0, &direction_bossgunshipflare_2525_10_0};
static Image* images_bossgunshipflare_2525_11_0[1];
static Direction direction_bossgunshipflare_2525_11_0 = {0, 50, 50, 0, -1, images_bossgunshipflare_2525_11_0, 1};
static Image* images_bossgunshipflare_2525_11_16[1];
static Direction direction_bossgunshipflare_2525_11_16 = {16, 50, 50, 0, -1, images_bossgunshipflare_2525_11_16, 1};
static Animation anim_bossgunshipflare_2525_11 = {&direction_bossgunshipflare_2525_11_0, &direction_bossgunshipflare_2525_11_0, &direction_bossgunshipflare_2525_11_0, &direction_bossgunshipflare_2525_11_0, &direction_bossgunshipflare_2525_11_0, &direction_bossgunshipflare_2525_11_0, &direction_bossgunshipflare_2525_11_0, &direction_bossgunshipflare_2525_11_0, NULL, &direction_bossgunshipflare_2525_11_16, &direction_bossgunshipflare_2525_11_16, &direction_bossgunshipflare_2525_11_16, &direction_bossgunshipflare_2525_11_16, &direction_bossgunshipflare_2525_11_16, &direction_bossgunshipflare_2525_11_16, &direction_bossgunshipflare_2525_11_16, &direction_bossgunshipflare_2525_11_16, &direction_bossgunshipflare_2525_11_16, &direction_bossgunshipflare_2525_11_16, &direction_bossgunshipflare_2525_11_16, &direction_bossgunshipflare_2525_11_16, &direction_bossgunshipflare_2525_11_16, &direction_bossgunshipflare_2525_11_16, &direction_bossgunshipflare_2525_11_16, NULL, &direction_bossgunshipflare_2525_11_0, &direction_bossgunshipflare_2525_11_0, &direction_bossgunshipflare_2525_11_0, &direction_bossgunshipflare_2525_11_0, &direction_bossgunshipflare_2525_11_0, &direction_bossgunshipflare_2525_11_0, &direction_bossgunshipflare_2525_11_0};
static Animation * anim_array_bossgunshipflare_2525[12] = {&anim_bossgunshipflare_2525_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossgunshipflare_2525_10, &anim_bossgunshipflare_2525_11};
static Animations anim_bossgunshipflare_2525 = {12, &anim_array_bossgunshipflare_2525[0]};
static bool anim_bossgunshipflare_2525_initialized;
class BossGunshipFlare_2525 : public Active
{
public:
    BossGunshipFlare_2525(int x, int y) : Active(x, y, BossGunshipFlare_2525_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_GunshipFlare", 17);
#endif
        this->animations = &anim_bossgunshipflare_2525;
        if (!anim_bossgunshipflare_2525_initialized) {
            anim_bossgunshipflare_2525_initialized = true;
            images_bossgunshipflare_2525_0_0[0] = get_internal_image(5879);
            images_bossgunshipflare_2525_10_0[0] = get_internal_image(5882);
            images_bossgunshipflare_2525_10_0[1] = get_internal_image(5918);
            images_bossgunshipflare_2525_11_0[0] = get_internal_image(5929);
            images_bossgunshipflare_2525_11_16[0] = get_internal_image(5932);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossgunshipflare_2525(int x, int y)
{
    return new (Active::pool.create()) BossGunshipFlare_2525(x, y);
}
static Image* images_enemyelite_2526_0_0[8];
static Direction direction_enemyelite_2526_0_0 = {0, 16, 16, 0, -1, images_enemyelite_2526_0_0, 8};
static Image* images_enemyelite_2526_0_8[9];
static Direction direction_enemyelite_2526_0_8 = {8, 50, 50, 0, 1, images_enemyelite_2526_0_8, 9};
static Image* images_enemyelite_2526_0_16[8];
static Direction direction_enemyelite_2526_0_16 = {16, 16, 16, 0, -1, images_enemyelite_2526_0_16, 8};
static Animation anim_enemyelite_2526_0 = {&direction_enemyelite_2526_0_0, &direction_enemyelite_2526_0_0, &direction_enemyelite_2526_0_0, &direction_enemyelite_2526_0_0, NULL, &direction_enemyelite_2526_0_8, &direction_enemyelite_2526_0_8, &direction_enemyelite_2526_0_8, &direction_enemyelite_2526_0_8, &direction_enemyelite_2526_0_8, &direction_enemyelite_2526_0_8, &direction_enemyelite_2526_0_8, NULL, &direction_enemyelite_2526_0_16, &direction_enemyelite_2526_0_16, &direction_enemyelite_2526_0_16, &direction_enemyelite_2526_0_16, &direction_enemyelite_2526_0_16, &direction_enemyelite_2526_0_16, &direction_enemyelite_2526_0_16, &direction_enemyelite_2526_0_16, &direction_enemyelite_2526_0_16, &direction_enemyelite_2526_0_16, &direction_enemyelite_2526_0_16, NULL, &direction_enemyelite_2526_0_0, &direction_enemyelite_2526_0_0, &direction_enemyelite_2526_0_0, &direction_enemyelite_2526_0_0, &direction_enemyelite_2526_0_0, &direction_enemyelite_2526_0_0, &direction_enemyelite_2526_0_0};
static Image* images_enemyelite_2526_1_0[8];
static Direction direction_enemyelite_2526_1_0 = {0, 16, 16, 0, -1, images_enemyelite_2526_1_0, 8};
static Image* images_enemyelite_2526_1_16[8];
static Direction direction_enemyelite_2526_1_16 = {16, 16, 16, 0, -1, images_enemyelite_2526_1_16, 8};
static Animation anim_enemyelite_2526_1 = {&direction_enemyelite_2526_1_0, &direction_enemyelite_2526_1_0, &direction_enemyelite_2526_1_0, &direction_enemyelite_2526_1_0, &direction_enemyelite_2526_1_0, &direction_enemyelite_2526_1_0, &direction_enemyelite_2526_1_0, &direction_enemyelite_2526_1_0, NULL, &direction_enemyelite_2526_1_16, &direction_enemyelite_2526_1_16, &direction_enemyelite_2526_1_16, &direction_enemyelite_2526_1_16, &direction_enemyelite_2526_1_16, &direction_enemyelite_2526_1_16, &direction_enemyelite_2526_1_16, &direction_enemyelite_2526_1_16, &direction_enemyelite_2526_1_16, &direction_enemyelite_2526_1_16, &direction_enemyelite_2526_1_16, &direction_enemyelite_2526_1_16, &direction_enemyelite_2526_1_16, &direction_enemyelite_2526_1_16, &direction_enemyelite_2526_1_16, NULL, &direction_enemyelite_2526_1_0, &direction_enemyelite_2526_1_0, &direction_enemyelite_2526_1_0, &direction_enemyelite_2526_1_0, &direction_enemyelite_2526_1_0, &direction_enemyelite_2526_1_0, &direction_enemyelite_2526_1_0};
static Image* images_enemyelite_2526_2_0[10];
static Direction direction_enemyelite_2526_2_0 = {0, 80, 80, 0, -1, images_enemyelite_2526_2_0, 10};
static Image* images_enemyelite_2526_2_16[10];
static Direction direction_enemyelite_2526_2_16 = {16, 80, 80, 0, -1, images_enemyelite_2526_2_16, 10};
static Animation anim_enemyelite_2526_2 = {&direction_enemyelite_2526_2_0, &direction_enemyelite_2526_2_0, &direction_enemyelite_2526_2_0, &direction_enemyelite_2526_2_0, &direction_enemyelite_2526_2_0, &direction_enemyelite_2526_2_0, &direction_enemyelite_2526_2_0, &direction_enemyelite_2526_2_0, NULL, &direction_enemyelite_2526_2_16, &direction_enemyelite_2526_2_16, &direction_enemyelite_2526_2_16, &direction_enemyelite_2526_2_16, &direction_enemyelite_2526_2_16, &direction_enemyelite_2526_2_16, &direction_enemyelite_2526_2_16, &direction_enemyelite_2526_2_16, &direction_enemyelite_2526_2_16, &direction_enemyelite_2526_2_16, &direction_enemyelite_2526_2_16, &direction_enemyelite_2526_2_16, &direction_enemyelite_2526_2_16, &direction_enemyelite_2526_2_16, &direction_enemyelite_2526_2_16, NULL, &direction_enemyelite_2526_2_0, &direction_enemyelite_2526_2_0, &direction_enemyelite_2526_2_0, &direction_enemyelite_2526_2_0, &direction_enemyelite_2526_2_0, &direction_enemyelite_2526_2_0, &direction_enemyelite_2526_2_0};
static Image* images_enemyelite_2526_5_0[1];
static Direction direction_enemyelite_2526_5_0 = {0, 50, 50, 0, -1, images_enemyelite_2526_5_0, 1};
static Image* images_enemyelite_2526_5_16[1];
static Direction direction_enemyelite_2526_5_16 = {16, 50, 50, 0, -1, images_enemyelite_2526_5_16, 1};
static Animation anim_enemyelite_2526_5 = {&direction_enemyelite_2526_5_0, &direction_enemyelite_2526_5_0, &direction_enemyelite_2526_5_0, &direction_enemyelite_2526_5_0, &direction_enemyelite_2526_5_0, &direction_enemyelite_2526_5_0, &direction_enemyelite_2526_5_0, &direction_enemyelite_2526_5_0, NULL, &direction_enemyelite_2526_5_16, &direction_enemyelite_2526_5_16, &direction_enemyelite_2526_5_16, &direction_enemyelite_2526_5_16, &direction_enemyelite_2526_5_16, &direction_enemyelite_2526_5_16, &direction_enemyelite_2526_5_16, &direction_enemyelite_2526_5_16, &direction_enemyelite_2526_5_16, &direction_enemyelite_2526_5_16, &direction_enemyelite_2526_5_16, &direction_enemyelite_2526_5_16, &direction_enemyelite_2526_5_16, &direction_enemyelite_2526_5_16, &direction_enemyelite_2526_5_16, NULL, &direction_enemyelite_2526_5_0, &direction_enemyelite_2526_5_0, &direction_enemyelite_2526_5_0, &direction_enemyelite_2526_5_0, &direction_enemyelite_2526_5_0, &direction_enemyelite_2526_5_0, &direction_enemyelite_2526_5_0};
static Image* images_enemyelite_2526_7_0[1];
static Direction direction_enemyelite_2526_7_0 = {0, 50, 50, 0, -1, images_enemyelite_2526_7_0, 1};
static Image* images_enemyelite_2526_7_16[1];
static Direction direction_enemyelite_2526_7_16 = {16, 50, 50, 0, -1, images_enemyelite_2526_7_16, 1};
static Animation anim_enemyelite_2526_7 = {&direction_enemyelite_2526_7_0, &direction_enemyelite_2526_7_0, &direction_enemyelite_2526_7_0, &direction_enemyelite_2526_7_0, &direction_enemyelite_2526_7_0, &direction_enemyelite_2526_7_0, &direction_enemyelite_2526_7_0, &direction_enemyelite_2526_7_0, NULL, &direction_enemyelite_2526_7_16, &direction_enemyelite_2526_7_16, &direction_enemyelite_2526_7_16, &direction_enemyelite_2526_7_16, &direction_enemyelite_2526_7_16, &direction_enemyelite_2526_7_16, &direction_enemyelite_2526_7_16, &direction_enemyelite_2526_7_16, &direction_enemyelite_2526_7_16, &direction_enemyelite_2526_7_16, &direction_enemyelite_2526_7_16, &direction_enemyelite_2526_7_16, &direction_enemyelite_2526_7_16, &direction_enemyelite_2526_7_16, &direction_enemyelite_2526_7_16, NULL, &direction_enemyelite_2526_7_0, &direction_enemyelite_2526_7_0, &direction_enemyelite_2526_7_0, &direction_enemyelite_2526_7_0, &direction_enemyelite_2526_7_0, &direction_enemyelite_2526_7_0, &direction_enemyelite_2526_7_0};
static Image* images_enemyelite_2526_8_0[1];
static Direction direction_enemyelite_2526_8_0 = {0, 50, 50, 0, -1, images_enemyelite_2526_8_0, 1};
static Image* images_enemyelite_2526_8_16[1];
static Direction direction_enemyelite_2526_8_16 = {16, 50, 50, 0, -1, images_enemyelite_2526_8_16, 1};
static Animation anim_enemyelite_2526_8 = {&direction_enemyelite_2526_8_0, &direction_enemyelite_2526_8_0, &direction_enemyelite_2526_8_0, &direction_enemyelite_2526_8_0, &direction_enemyelite_2526_8_0, &direction_enemyelite_2526_8_0, &direction_enemyelite_2526_8_0, &direction_enemyelite_2526_8_0, NULL, &direction_enemyelite_2526_8_16, &direction_enemyelite_2526_8_16, &direction_enemyelite_2526_8_16, &direction_enemyelite_2526_8_16, &direction_enemyelite_2526_8_16, &direction_enemyelite_2526_8_16, &direction_enemyelite_2526_8_16, &direction_enemyelite_2526_8_16, &direction_enemyelite_2526_8_16, &direction_enemyelite_2526_8_16, &direction_enemyelite_2526_8_16, &direction_enemyelite_2526_8_16, &direction_enemyelite_2526_8_16, &direction_enemyelite_2526_8_16, &direction_enemyelite_2526_8_16, NULL, &direction_enemyelite_2526_8_0, &direction_enemyelite_2526_8_0, &direction_enemyelite_2526_8_0, &direction_enemyelite_2526_8_0, &direction_enemyelite_2526_8_0, &direction_enemyelite_2526_8_0, &direction_enemyelite_2526_8_0};
static Image* images_enemyelite_2526_10_0[3];
static Direction direction_enemyelite_2526_10_0 = {0, 50, 50, 2, -1, images_enemyelite_2526_10_0, 3};
static Image* images_enemyelite_2526_10_8[2];
static Direction direction_enemyelite_2526_10_8 = {8, 50, 50, 0, 1, images_enemyelite_2526_10_8, 2};
static Image* images_enemyelite_2526_10_16[3];
static Direction direction_enemyelite_2526_10_16 = {16, 50, 50, 2, -1, images_enemyelite_2526_10_16, 3};
static Animation anim_enemyelite_2526_10 = {&direction_enemyelite_2526_10_0, &direction_enemyelite_2526_10_0, &direction_enemyelite_2526_10_0, &direction_enemyelite_2526_10_0, NULL, &direction_enemyelite_2526_10_8, &direction_enemyelite_2526_10_8, &direction_enemyelite_2526_10_8, &direction_enemyelite_2526_10_8, &direction_enemyelite_2526_10_8, &direction_enemyelite_2526_10_8, &direction_enemyelite_2526_10_8, NULL, &direction_enemyelite_2526_10_16, &direction_enemyelite_2526_10_16, &direction_enemyelite_2526_10_16, &direction_enemyelite_2526_10_16, &direction_enemyelite_2526_10_16, &direction_enemyelite_2526_10_16, &direction_enemyelite_2526_10_16, &direction_enemyelite_2526_10_16, &direction_enemyelite_2526_10_16, &direction_enemyelite_2526_10_16, &direction_enemyelite_2526_10_16, NULL, &direction_enemyelite_2526_10_0, &direction_enemyelite_2526_10_0, &direction_enemyelite_2526_10_0, &direction_enemyelite_2526_10_0, &direction_enemyelite_2526_10_0, &direction_enemyelite_2526_10_0, &direction_enemyelite_2526_10_0};
static Image* images_enemyelite_2526_11_0[3];
static Direction direction_enemyelite_2526_11_0 = {0, 30, 30, 2, -1, images_enemyelite_2526_11_0, 3};
static Image* images_enemyelite_2526_11_16[3];
static Direction direction_enemyelite_2526_11_16 = {16, 30, 30, 2, -1, images_enemyelite_2526_11_16, 3};
static Animation anim_enemyelite_2526_11 = {&direction_enemyelite_2526_11_0, &direction_enemyelite_2526_11_0, &direction_enemyelite_2526_11_0, &direction_enemyelite_2526_11_0, &direction_enemyelite_2526_11_0, &direction_enemyelite_2526_11_0, &direction_enemyelite_2526_11_0, &direction_enemyelite_2526_11_0, NULL, &direction_enemyelite_2526_11_16, &direction_enemyelite_2526_11_16, &direction_enemyelite_2526_11_16, &direction_enemyelite_2526_11_16, &direction_enemyelite_2526_11_16, &direction_enemyelite_2526_11_16, &direction_enemyelite_2526_11_16, &direction_enemyelite_2526_11_16, &direction_enemyelite_2526_11_16, &direction_enemyelite_2526_11_16, &direction_enemyelite_2526_11_16, &direction_enemyelite_2526_11_16, &direction_enemyelite_2526_11_16, &direction_enemyelite_2526_11_16, &direction_enemyelite_2526_11_16, NULL, &direction_enemyelite_2526_11_0, &direction_enemyelite_2526_11_0, &direction_enemyelite_2526_11_0, &direction_enemyelite_2526_11_0, &direction_enemyelite_2526_11_0, &direction_enemyelite_2526_11_0, &direction_enemyelite_2526_11_0};
static Image* images_enemyelite_2526_12_0[6];
static Direction direction_enemyelite_2526_12_0 = {0, 50, 50, 0, -1, images_enemyelite_2526_12_0, 6};
static Image* images_enemyelite_2526_12_8[3];
static Direction direction_enemyelite_2526_12_8 = {8, 50, 50, 0, 1, images_enemyelite_2526_12_8, 3};
static Image* images_enemyelite_2526_12_16[6];
static Direction direction_enemyelite_2526_12_16 = {16, 50, 50, 0, -1, images_enemyelite_2526_12_16, 6};
static Animation anim_enemyelite_2526_12 = {&direction_enemyelite_2526_12_0, &direction_enemyelite_2526_12_0, &direction_enemyelite_2526_12_0, &direction_enemyelite_2526_12_0, NULL, &direction_enemyelite_2526_12_8, &direction_enemyelite_2526_12_8, &direction_enemyelite_2526_12_8, &direction_enemyelite_2526_12_8, &direction_enemyelite_2526_12_8, &direction_enemyelite_2526_12_8, &direction_enemyelite_2526_12_8, NULL, &direction_enemyelite_2526_12_16, &direction_enemyelite_2526_12_16, &direction_enemyelite_2526_12_16, &direction_enemyelite_2526_12_16, &direction_enemyelite_2526_12_16, &direction_enemyelite_2526_12_16, &direction_enemyelite_2526_12_16, &direction_enemyelite_2526_12_16, &direction_enemyelite_2526_12_16, &direction_enemyelite_2526_12_16, &direction_enemyelite_2526_12_16, NULL, &direction_enemyelite_2526_12_0, &direction_enemyelite_2526_12_0, &direction_enemyelite_2526_12_0, &direction_enemyelite_2526_12_0, &direction_enemyelite_2526_12_0, &direction_enemyelite_2526_12_0, &direction_enemyelite_2526_12_0};
static Image* images_enemyelite_2526_13_0[3];
static Direction direction_enemyelite_2526_13_0 = {0, 15, 15, 0, 1, images_enemyelite_2526_13_0, 3};
static Image* images_enemyelite_2526_13_16[3];
static Direction direction_enemyelite_2526_13_16 = {16, 15, 15, 0, 1, images_enemyelite_2526_13_16, 3};
static Animation anim_enemyelite_2526_13 = {&direction_enemyelite_2526_13_0, &direction_enemyelite_2526_13_0, &direction_enemyelite_2526_13_0, &direction_enemyelite_2526_13_0, &direction_enemyelite_2526_13_0, &direction_enemyelite_2526_13_0, &direction_enemyelite_2526_13_0, &direction_enemyelite_2526_13_0, NULL, &direction_enemyelite_2526_13_16, &direction_enemyelite_2526_13_16, &direction_enemyelite_2526_13_16, &direction_enemyelite_2526_13_16, &direction_enemyelite_2526_13_16, &direction_enemyelite_2526_13_16, &direction_enemyelite_2526_13_16, &direction_enemyelite_2526_13_16, &direction_enemyelite_2526_13_16, &direction_enemyelite_2526_13_16, &direction_enemyelite_2526_13_16, &direction_enemyelite_2526_13_16, &direction_enemyelite_2526_13_16, &direction_enemyelite_2526_13_16, &direction_enemyelite_2526_13_16, NULL, &direction_enemyelite_2526_13_0, &direction_enemyelite_2526_13_0, &direction_enemyelite_2526_13_0, &direction_enemyelite_2526_13_0, &direction_enemyelite_2526_13_0, &direction_enemyelite_2526_13_0, &direction_enemyelite_2526_13_0};
static Animation * anim_array_enemyelite_2526[14] = {&anim_enemyelite_2526_0, &anim_enemyelite_2526_1, &anim_enemyelite_2526_2, NULL, NULL, &anim_enemyelite_2526_5, NULL, &anim_enemyelite_2526_7, &anim_enemyelite_2526_8, NULL, &anim_enemyelite_2526_10, &anim_enemyelite_2526_11, &anim_enemyelite_2526_12, &anim_enemyelite_2526_13};
static Animations anim_enemyelite_2526 = {14, &anim_array_enemyelite_2526[0]};
static bool anim_enemyelite_2526_initialized;
class EnemyElite_2526 : public Active
{
public:
    EnemyElite_2526(int x, int y) : Active(x, y, EnemyElite_2526_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_Elite", 11);
#endif
        this->animations = &anim_enemyelite_2526;
        if (!anim_enemyelite_2526_initialized) {
            anim_enemyelite_2526_initialized = true;
            images_enemyelite_2526_0_0[0] = get_internal_image(1100);
            images_enemyelite_2526_0_0[1] = get_internal_image(15018);
            images_enemyelite_2526_0_0[2] = get_internal_image(15019);
            images_enemyelite_2526_0_0[3] = get_internal_image(15014);
            images_enemyelite_2526_0_0[4] = get_internal_image(15015);
            images_enemyelite_2526_0_0[5] = get_internal_image(15013);
            images_enemyelite_2526_0_0[6] = get_internal_image(15012);
            images_enemyelite_2526_0_0[7] = get_internal_image(15016);
            images_enemyelite_2526_0_8[0] = get_internal_image(15010);
            images_enemyelite_2526_0_8[1] = get_internal_image(1091);
            images_enemyelite_2526_0_8[2] = get_internal_image(6561);
            images_enemyelite_2526_0_8[3] = get_internal_image(7045);
            images_enemyelite_2526_0_8[4] = get_internal_image(7051);
            images_enemyelite_2526_0_8[5] = get_internal_image(7052);
            images_enemyelite_2526_0_8[6] = get_internal_image(8300);
            images_enemyelite_2526_0_8[7] = get_internal_image(8505);
            images_enemyelite_2526_0_8[8] = get_internal_image(12215);
            images_enemyelite_2526_0_16[0] = get_internal_image(6471);
            images_enemyelite_2526_0_16[1] = get_internal_image(15017);
            images_enemyelite_2526_0_16[2] = get_internal_image(15020);
            images_enemyelite_2526_0_16[3] = get_internal_image(15021);
            images_enemyelite_2526_0_16[4] = get_internal_image(15022);
            images_enemyelite_2526_0_16[5] = get_internal_image(15023);
            images_enemyelite_2526_0_16[6] = get_internal_image(15024);
            images_enemyelite_2526_0_16[7] = get_internal_image(15025);
            images_enemyelite_2526_1_0[0] = get_internal_image(12285);
            images_enemyelite_2526_1_0[1] = get_internal_image(14978);
            images_enemyelite_2526_1_0[2] = get_internal_image(12284);
            images_enemyelite_2526_1_0[3] = get_internal_image(12286);
            images_enemyelite_2526_1_0[4] = get_internal_image(12287);
            images_enemyelite_2526_1_0[5] = get_internal_image(14980);
            images_enemyelite_2526_1_0[6] = get_internal_image(14981);
            images_enemyelite_2526_1_0[7] = get_internal_image(14977);
            images_enemyelite_2526_1_16[0] = get_internal_image(12217);
            images_enemyelite_2526_1_16[1] = get_internal_image(12221);
            images_enemyelite_2526_1_16[2] = get_internal_image(12222);
            images_enemyelite_2526_1_16[3] = get_internal_image(12224);
            images_enemyelite_2526_1_16[4] = get_internal_image(12225);
            images_enemyelite_2526_1_16[5] = get_internal_image(12233);
            images_enemyelite_2526_1_16[6] = get_internal_image(12234);
            images_enemyelite_2526_1_16[7] = get_internal_image(12235);
            images_enemyelite_2526_2_0[0] = get_internal_image(15001);
            images_enemyelite_2526_2_0[1] = get_internal_image(15002);
            images_enemyelite_2526_2_0[2] = get_internal_image(15005);
            images_enemyelite_2526_2_0[3] = get_internal_image(15009);
            images_enemyelite_2526_2_0[4] = get_internal_image(15006);
            images_enemyelite_2526_2_0[5] = get_internal_image(15003);
            images_enemyelite_2526_2_0[6] = get_internal_image(15004);
            images_enemyelite_2526_2_0[7] = get_internal_image(15007);
            images_enemyelite_2526_2_0[8] = get_internal_image(15011);
            images_enemyelite_2526_2_0[9] = get_internal_image(15008);
            images_enemyelite_2526_2_16[0] = get_internal_image(14991);
            images_enemyelite_2526_2_16[1] = get_internal_image(14992);
            images_enemyelite_2526_2_16[2] = get_internal_image(14993);
            images_enemyelite_2526_2_16[3] = get_internal_image(14994);
            images_enemyelite_2526_2_16[4] = get_internal_image(14995);
            images_enemyelite_2526_2_16[5] = get_internal_image(14996);
            images_enemyelite_2526_2_16[6] = get_internal_image(14997);
            images_enemyelite_2526_2_16[7] = get_internal_image(14998);
            images_enemyelite_2526_2_16[8] = get_internal_image(14999);
            images_enemyelite_2526_2_16[9] = get_internal_image(15000);
            images_enemyelite_2526_5_0[0] = get_internal_image(15045);
            images_enemyelite_2526_5_16[0] = get_internal_image(15043);
            images_enemyelite_2526_7_0[0] = get_internal_image(15027);
            images_enemyelite_2526_7_16[0] = get_internal_image(15026);
            images_enemyelite_2526_8_0[0] = get_internal_image(2002);
            images_enemyelite_2526_8_16[0] = get_internal_image(2868);
            images_enemyelite_2526_10_0[0] = get_internal_image(15029);
            images_enemyelite_2526_10_0[1] = get_internal_image(15028);
            images_enemyelite_2526_10_0[2] = get_internal_image(15030);
            images_enemyelite_2526_10_8[0] = get_internal_image(15033);
            images_enemyelite_2526_10_8[1] = get_internal_image(15031);
            images_enemyelite_2526_10_16[0] = get_internal_image(15032);
            images_enemyelite_2526_10_16[1] = get_internal_image(15034);
            images_enemyelite_2526_10_16[2] = get_internal_image(15035);
            images_enemyelite_2526_11_0[0] = get_internal_image(15037);
            images_enemyelite_2526_11_0[1] = get_internal_image(15038);
            images_enemyelite_2526_11_0[2] = get_internal_image(1100);
            images_enemyelite_2526_11_16[0] = get_internal_image(15036);
            images_enemyelite_2526_11_16[1] = get_internal_image(15039);
            images_enemyelite_2526_11_16[2] = get_internal_image(6471);
            images_enemyelite_2526_12_0[0] = get_internal_image(15041);
            images_enemyelite_2526_12_0[1] = get_internal_image(11003);
            images_enemyelite_2526_12_0[2] = get_internal_image(11004);
            images_enemyelite_2526_12_0[3] = get_internal_image(11005);
            images_enemyelite_2526_12_0[4] = get_internal_image(15042);
            images_enemyelite_2526_12_0[5] = get_internal_image(15041);
            images_enemyelite_2526_12_8[0] = get_internal_image(11009);
            images_enemyelite_2526_12_8[1] = get_internal_image(11010);
            images_enemyelite_2526_12_8[2] = get_internal_image(11011);
            images_enemyelite_2526_12_16[0] = get_internal_image(11012);
            images_enemyelite_2526_12_16[1] = get_internal_image(11013);
            images_enemyelite_2526_12_16[2] = get_internal_image(11014);
            images_enemyelite_2526_12_16[3] = get_internal_image(11015);
            images_enemyelite_2526_12_16[4] = get_internal_image(11016);
            images_enemyelite_2526_12_16[5] = get_internal_image(11012);
            images_enemyelite_2526_13_0[0] = get_internal_image(15045);
            images_enemyelite_2526_13_0[1] = get_internal_image(15044);
            images_enemyelite_2526_13_0[2] = get_internal_image(15040);
            images_enemyelite_2526_13_16[0] = get_internal_image(15043);
            images_enemyelite_2526_13_16[1] = get_internal_image(15046);
            images_enemyelite_2526_13_16[2] = get_internal_image(15047);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_enemyelite_2526(int x, int y)
{
    return new (Active::pool.create()) EnemyElite_2526(x, y);
}
static Image* images_enemyelitemask_2527_0_0[1];
static Direction direction_enemyelitemask_2527_0_0 = {0, 50, 50, 0, 1, images_enemyelitemask_2527_0_0, 1};
static Image* images_enemyelitemask_2527_0_1[1];
static Direction direction_enemyelitemask_2527_0_1 = {1, 50, 50, 0, 1, images_enemyelitemask_2527_0_1, 1};
static Image* images_enemyelitemask_2527_0_2[1];
static Direction direction_enemyelitemask_2527_0_2 = {2, 50, 50, 0, 1, images_enemyelitemask_2527_0_2, 1};
static Image* images_enemyelitemask_2527_0_3[1];
static Direction direction_enemyelitemask_2527_0_3 = {3, 50, 50, 0, 1, images_enemyelitemask_2527_0_3, 1};
static Image* images_enemyelitemask_2527_0_4[1];
static Direction direction_enemyelitemask_2527_0_4 = {4, 50, 50, 0, 1, images_enemyelitemask_2527_0_4, 1};
static Animation anim_enemyelitemask_2527_0 = {&direction_enemyelitemask_2527_0_0, &direction_enemyelitemask_2527_0_1, &direction_enemyelitemask_2527_0_2, &direction_enemyelitemask_2527_0_3, &direction_enemyelitemask_2527_0_4, &direction_enemyelitemask_2527_0_4, &direction_enemyelitemask_2527_0_4, &direction_enemyelitemask_2527_0_4, &direction_enemyelitemask_2527_0_4, &direction_enemyelitemask_2527_0_4, &direction_enemyelitemask_2527_0_4, &direction_enemyelitemask_2527_0_4, &direction_enemyelitemask_2527_0_4, &direction_enemyelitemask_2527_0_4, &direction_enemyelitemask_2527_0_4, &direction_enemyelitemask_2527_0_4, &direction_enemyelitemask_2527_0_4, &direction_enemyelitemask_2527_0_4, NULL, &direction_enemyelitemask_2527_0_0, &direction_enemyelitemask_2527_0_0, &direction_enemyelitemask_2527_0_0, &direction_enemyelitemask_2527_0_0, &direction_enemyelitemask_2527_0_0, &direction_enemyelitemask_2527_0_0, &direction_enemyelitemask_2527_0_0, &direction_enemyelitemask_2527_0_0, &direction_enemyelitemask_2527_0_0, &direction_enemyelitemask_2527_0_0, &direction_enemyelitemask_2527_0_0, &direction_enemyelitemask_2527_0_0, &direction_enemyelitemask_2527_0_0};
static Image* images_enemyelitemask_2527_10_0[1];
static Direction direction_enemyelitemask_2527_10_0 = {0, 50, 50, 0, -1, images_enemyelitemask_2527_10_0, 1};
static Image* images_enemyelitemask_2527_10_1[1];
static Direction direction_enemyelitemask_2527_10_1 = {1, 50, 50, 0, -1, images_enemyelitemask_2527_10_1, 1};
static Image* images_enemyelitemask_2527_10_2[1];
static Direction direction_enemyelitemask_2527_10_2 = {2, 50, 50, 0, -1, images_enemyelitemask_2527_10_2, 1};
static Image* images_enemyelitemask_2527_10_3[1];
static Direction direction_enemyelitemask_2527_10_3 = {3, 50, 50, 0, -1, images_enemyelitemask_2527_10_3, 1};
static Image* images_enemyelitemask_2527_10_4[1];
static Direction direction_enemyelitemask_2527_10_4 = {4, 50, 50, 0, -1, images_enemyelitemask_2527_10_4, 1};
static Animation anim_enemyelitemask_2527_10 = {&direction_enemyelitemask_2527_10_0, &direction_enemyelitemask_2527_10_1, &direction_enemyelitemask_2527_10_2, &direction_enemyelitemask_2527_10_3, &direction_enemyelitemask_2527_10_4, &direction_enemyelitemask_2527_10_4, &direction_enemyelitemask_2527_10_4, &direction_enemyelitemask_2527_10_4, &direction_enemyelitemask_2527_10_4, &direction_enemyelitemask_2527_10_4, &direction_enemyelitemask_2527_10_4, &direction_enemyelitemask_2527_10_4, &direction_enemyelitemask_2527_10_4, &direction_enemyelitemask_2527_10_4, &direction_enemyelitemask_2527_10_4, &direction_enemyelitemask_2527_10_4, &direction_enemyelitemask_2527_10_4, &direction_enemyelitemask_2527_10_4, NULL, &direction_enemyelitemask_2527_10_0, &direction_enemyelitemask_2527_10_0, &direction_enemyelitemask_2527_10_0, &direction_enemyelitemask_2527_10_0, &direction_enemyelitemask_2527_10_0, &direction_enemyelitemask_2527_10_0, &direction_enemyelitemask_2527_10_0, &direction_enemyelitemask_2527_10_0, &direction_enemyelitemask_2527_10_0, &direction_enemyelitemask_2527_10_0, &direction_enemyelitemask_2527_10_0, &direction_enemyelitemask_2527_10_0, &direction_enemyelitemask_2527_10_0};
static Animation * anim_array_enemyelitemask_2527[11] = {&anim_enemyelitemask_2527_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemyelitemask_2527_10};
static Animations anim_enemyelitemask_2527 = {11, &anim_array_enemyelitemask_2527[0]};
static bool anim_enemyelitemask_2527_initialized;
class EnemyEliteMask_2527 : public Active
{
public:
    EnemyEliteMask_2527(int x, int y) : Active(x, y, EnemyEliteMask_2527_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_EliteMask", 15);
#endif
        set_visible(false);
        this->animations = &anim_enemyelitemask_2527;
        if (!anim_enemyelitemask_2527_initialized) {
            anim_enemyelitemask_2527_initialized = true;
            images_enemyelitemask_2527_0_0[0] = get_internal_image(1089);
            images_enemyelitemask_2527_0_1[0] = get_internal_image(1713);
            images_enemyelitemask_2527_0_2[0] = get_internal_image(2440);
            images_enemyelitemask_2527_0_3[0] = get_internal_image(2443);
            images_enemyelitemask_2527_0_4[0] = get_internal_image(2512);
            images_enemyelitemask_2527_10_0[0] = get_internal_image(4101);
            images_enemyelitemask_2527_10_1[0] = get_internal_image(4422);
            images_enemyelitemask_2527_10_2[0] = get_internal_image(4423);
            images_enemyelitemask_2527_10_3[0] = get_internal_image(4424);
            images_enemyelitemask_2527_10_4[0] = get_internal_image(4426);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 20);
        alterables->values.set(4, 1);
        alterables->values.set(9, 1);
    }
};
FrameObject * create_enemyelitemask_2527(int x, int y)
{
    return new (Active::pool.create()) EnemyEliteMask_2527(x, y);
}
static Image* images_levellightningbolt_2528_0_0[1];
static Direction direction_levellightningbolt_2528_0_0 = {0, 50, 50, 0, 1, images_levellightningbolt_2528_0_0, 1};
static Image* images_levellightningbolt_2528_0_16[1];
static Direction direction_levellightningbolt_2528_0_16 = {16, 50, 50, 0, 1, images_levellightningbolt_2528_0_16, 1};
static Animation anim_levellightningbolt_2528_0 = {&direction_levellightningbolt_2528_0_0, &direction_levellightningbolt_2528_0_0, &direction_levellightningbolt_2528_0_0, &direction_levellightningbolt_2528_0_0, &direction_levellightningbolt_2528_0_0, &direction_levellightningbolt_2528_0_0, &direction_levellightningbolt_2528_0_0, &direction_levellightningbolt_2528_0_0, NULL, &direction_levellightningbolt_2528_0_16, &direction_levellightningbolt_2528_0_16, &direction_levellightningbolt_2528_0_16, &direction_levellightningbolt_2528_0_16, &direction_levellightningbolt_2528_0_16, &direction_levellightningbolt_2528_0_16, &direction_levellightningbolt_2528_0_16, &direction_levellightningbolt_2528_0_16, &direction_levellightningbolt_2528_0_16, &direction_levellightningbolt_2528_0_16, &direction_levellightningbolt_2528_0_16, &direction_levellightningbolt_2528_0_16, &direction_levellightningbolt_2528_0_16, &direction_levellightningbolt_2528_0_16, &direction_levellightningbolt_2528_0_16, NULL, &direction_levellightningbolt_2528_0_0, &direction_levellightningbolt_2528_0_0, &direction_levellightningbolt_2528_0_0, &direction_levellightningbolt_2528_0_0, &direction_levellightningbolt_2528_0_0, &direction_levellightningbolt_2528_0_0, &direction_levellightningbolt_2528_0_0};
static Animation * anim_array_levellightningbolt_2528[1] = {&anim_levellightningbolt_2528_0};
static Animations anim_levellightningbolt_2528 = {1, &anim_array_levellightningbolt_2528[0]};
static bool anim_levellightningbolt_2528_initialized;
class LevelLightningBolt_2528 : public Active
{
public:
    LevelLightningBolt_2528(int x, int y) : Active(x, y, LevelLightningBolt_2528_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_LightningBolt", 19);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        this->animations = &anim_levellightningbolt_2528;
        if (!anim_levellightningbolt_2528_initialized) {
            anim_levellightningbolt_2528_initialized = true;
            images_levellightningbolt_2528_0_0[0] = get_internal_image(6126);
            images_levellightningbolt_2528_0_16[0] = get_internal_image(11565);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_levellightningbolt_2528(int x, int y)
{
    return new (Active::pool.create()) LevelLightningBolt_2528(x, y);
}
static Image* images_brevonmechbackshoulder_2529_0_0[1];
static Direction direction_brevonmechbackshoulder_2529_0_0 = {0, 0, 0, 0, 1, images_brevonmechbackshoulder_2529_0_0, 1};
static Image* images_brevonmechbackshoulder_2529_0_16[1];
static Direction direction_brevonmechbackshoulder_2529_0_16 = {16, 50, 50, 0, 1, images_brevonmechbackshoulder_2529_0_16, 1};
static Animation anim_brevonmechbackshoulder_2529_0 = {&direction_brevonmechbackshoulder_2529_0_0, &direction_brevonmechbackshoulder_2529_0_0, &direction_brevonmechbackshoulder_2529_0_0, &direction_brevonmechbackshoulder_2529_0_0, &direction_brevonmechbackshoulder_2529_0_0, &direction_brevonmechbackshoulder_2529_0_0, &direction_brevonmechbackshoulder_2529_0_0, &direction_brevonmechbackshoulder_2529_0_0, NULL, &direction_brevonmechbackshoulder_2529_0_16, &direction_brevonmechbackshoulder_2529_0_16, &direction_brevonmechbackshoulder_2529_0_16, &direction_brevonmechbackshoulder_2529_0_16, &direction_brevonmechbackshoulder_2529_0_16, &direction_brevonmechbackshoulder_2529_0_16, &direction_brevonmechbackshoulder_2529_0_16, &direction_brevonmechbackshoulder_2529_0_16, &direction_brevonmechbackshoulder_2529_0_16, &direction_brevonmechbackshoulder_2529_0_16, &direction_brevonmechbackshoulder_2529_0_16, &direction_brevonmechbackshoulder_2529_0_16, &direction_brevonmechbackshoulder_2529_0_16, &direction_brevonmechbackshoulder_2529_0_16, &direction_brevonmechbackshoulder_2529_0_16, NULL, &direction_brevonmechbackshoulder_2529_0_0, &direction_brevonmechbackshoulder_2529_0_0, &direction_brevonmechbackshoulder_2529_0_0, &direction_brevonmechbackshoulder_2529_0_0, &direction_brevonmechbackshoulder_2529_0_0, &direction_brevonmechbackshoulder_2529_0_0, &direction_brevonmechbackshoulder_2529_0_0};
static Animation * anim_array_brevonmechbackshoulder_2529[1] = {&anim_brevonmechbackshoulder_2529_0};
static Animations anim_brevonmechbackshoulder_2529 = {1, &anim_array_brevonmechbackshoulder_2529[0]};
static bool anim_brevonmechbackshoulder_2529_initialized;
class BrevonMechBackShoulder_2529 : public Active
{
public:
    BrevonMechBackShoulder_2529(int x, int y) : Active(x, y, BrevonMechBackShoulder_2529_type)
    {
        // qualifiers: 28
#ifndef NDEBUG
        name = std::string("BrevonMech_BackShoulder", 23);
#endif
        this->animations = &anim_brevonmechbackshoulder_2529;
        if (!anim_brevonmechbackshoulder_2529_initialized) {
            anim_brevonmechbackshoulder_2529_initialized = true;
            images_brevonmechbackshoulder_2529_0_0[0] = get_internal_image(14674);
            images_brevonmechbackshoulder_2529_0_16[0] = get_internal_image(14675);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_brevonmechbackshoulder_2529(int x, int y)
{
    return new (Active::pool.create()) BrevonMechBackShoulder_2529(x, y);
}
static Image* images_brevonmechbackclaw_2530_0_0[1];
static Direction direction_brevonmechbackclaw_2530_0_0 = {0, 0, 0, 0, 1, images_brevonmechbackclaw_2530_0_0, 1};
static Image* images_brevonmechbackclaw_2530_0_16[1];
static Direction direction_brevonmechbackclaw_2530_0_16 = {16, 0, 0, 0, 1, images_brevonmechbackclaw_2530_0_16, 1};
static Animation anim_brevonmechbackclaw_2530_0 = {&direction_brevonmechbackclaw_2530_0_0, &direction_brevonmechbackclaw_2530_0_0, &direction_brevonmechbackclaw_2530_0_0, &direction_brevonmechbackclaw_2530_0_0, &direction_brevonmechbackclaw_2530_0_0, &direction_brevonmechbackclaw_2530_0_0, &direction_brevonmechbackclaw_2530_0_0, &direction_brevonmechbackclaw_2530_0_0, NULL, &direction_brevonmechbackclaw_2530_0_16, &direction_brevonmechbackclaw_2530_0_16, &direction_brevonmechbackclaw_2530_0_16, &direction_brevonmechbackclaw_2530_0_16, &direction_brevonmechbackclaw_2530_0_16, &direction_brevonmechbackclaw_2530_0_16, &direction_brevonmechbackclaw_2530_0_16, &direction_brevonmechbackclaw_2530_0_16, &direction_brevonmechbackclaw_2530_0_16, &direction_brevonmechbackclaw_2530_0_16, &direction_brevonmechbackclaw_2530_0_16, &direction_brevonmechbackclaw_2530_0_16, &direction_brevonmechbackclaw_2530_0_16, &direction_brevonmechbackclaw_2530_0_16, &direction_brevonmechbackclaw_2530_0_16, NULL, &direction_brevonmechbackclaw_2530_0_0, &direction_brevonmechbackclaw_2530_0_0, &direction_brevonmechbackclaw_2530_0_0, &direction_brevonmechbackclaw_2530_0_0, &direction_brevonmechbackclaw_2530_0_0, &direction_brevonmechbackclaw_2530_0_0, &direction_brevonmechbackclaw_2530_0_0};
static Animation * anim_array_brevonmechbackclaw_2530[1] = {&anim_brevonmechbackclaw_2530_0};
static Animations anim_brevonmechbackclaw_2530 = {1, &anim_array_brevonmechbackclaw_2530[0]};
static bool anim_brevonmechbackclaw_2530_initialized;
class BrevonMechBackClaw_2530 : public Active
{
public:
    BrevonMechBackClaw_2530(int x, int y) : Active(x, y, BrevonMechBackClaw_2530_type)
    {
        // qualifiers: 28
#ifndef NDEBUG
        name = std::string("BrevonMech_BackClaw", 19);
#endif
        this->animations = &anim_brevonmechbackclaw_2530;
        if (!anim_brevonmechbackclaw_2530_initialized) {
            anim_brevonmechbackclaw_2530_initialized = true;
            images_brevonmechbackclaw_2530_0_0[0] = get_internal_image(5980);
            images_brevonmechbackclaw_2530_0_16[0] = get_internal_image(10730);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_brevonmechbackclaw_2530(int x, int y)
{
    return new (Active::pool.create()) BrevonMechBackClaw_2530(x, y);
}
static Image* images_brevonmechbackarm_2531_0_0[1];
static Direction direction_brevonmechbackarm_2531_0_0 = {0, 0, 0, 0, 1, images_brevonmechbackarm_2531_0_0, 1};
static Image* images_brevonmechbackarm_2531_0_16[1];
static Direction direction_brevonmechbackarm_2531_0_16 = {16, 50, 50, 0, 1, images_brevonmechbackarm_2531_0_16, 1};
static Animation anim_brevonmechbackarm_2531_0 = {&direction_brevonmechbackarm_2531_0_0, &direction_brevonmechbackarm_2531_0_0, &direction_brevonmechbackarm_2531_0_0, &direction_brevonmechbackarm_2531_0_0, &direction_brevonmechbackarm_2531_0_0, &direction_brevonmechbackarm_2531_0_0, &direction_brevonmechbackarm_2531_0_0, &direction_brevonmechbackarm_2531_0_0, NULL, &direction_brevonmechbackarm_2531_0_16, &direction_brevonmechbackarm_2531_0_16, &direction_brevonmechbackarm_2531_0_16, &direction_brevonmechbackarm_2531_0_16, &direction_brevonmechbackarm_2531_0_16, &direction_brevonmechbackarm_2531_0_16, &direction_brevonmechbackarm_2531_0_16, &direction_brevonmechbackarm_2531_0_16, &direction_brevonmechbackarm_2531_0_16, &direction_brevonmechbackarm_2531_0_16, &direction_brevonmechbackarm_2531_0_16, &direction_brevonmechbackarm_2531_0_16, &direction_brevonmechbackarm_2531_0_16, &direction_brevonmechbackarm_2531_0_16, &direction_brevonmechbackarm_2531_0_16, NULL, &direction_brevonmechbackarm_2531_0_0, &direction_brevonmechbackarm_2531_0_0, &direction_brevonmechbackarm_2531_0_0, &direction_brevonmechbackarm_2531_0_0, &direction_brevonmechbackarm_2531_0_0, &direction_brevonmechbackarm_2531_0_0, &direction_brevonmechbackarm_2531_0_0};
static Animation * anim_array_brevonmechbackarm_2531[1] = {&anim_brevonmechbackarm_2531_0};
static Animations anim_brevonmechbackarm_2531 = {1, &anim_array_brevonmechbackarm_2531[0]};
static bool anim_brevonmechbackarm_2531_initialized;
class BrevonMechBackArm_2531 : public Active
{
public:
    BrevonMechBackArm_2531(int x, int y) : Active(x, y, BrevonMechBackArm_2531_type)
    {
        // qualifiers: 28
#ifndef NDEBUG
        name = std::string("BrevonMech_BackArm", 18);
#endif
        this->animations = &anim_brevonmechbackarm_2531;
        if (!anim_brevonmechbackarm_2531_initialized) {
            anim_brevonmechbackarm_2531_initialized = true;
            images_brevonmechbackarm_2531_0_0[0] = get_internal_image(14664);
            images_brevonmechbackarm_2531_0_16[0] = get_internal_image(14666);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 230);
    }
};
FrameObject * create_brevonmechbackarm_2531(int x, int y)
{
    return new (Active::pool.create()) BrevonMechBackArm_2531(x, y);
}
static Image* images_npcsyntaxleftarm_2532_0_0[2];
static Direction direction_npcsyntaxleftarm_2532_0_0 = {0, 0, 0, 0, 1, images_npcsyntaxleftarm_2532_0_0, 2};
static Image* images_npcsyntaxleftarm_2532_0_16[2];
static Direction direction_npcsyntaxleftarm_2532_0_16 = {16, 0, 0, 0, 1, images_npcsyntaxleftarm_2532_0_16, 2};
static Animation anim_npcsyntaxleftarm_2532_0 = {&direction_npcsyntaxleftarm_2532_0_0, &direction_npcsyntaxleftarm_2532_0_0, &direction_npcsyntaxleftarm_2532_0_0, &direction_npcsyntaxleftarm_2532_0_0, &direction_npcsyntaxleftarm_2532_0_0, &direction_npcsyntaxleftarm_2532_0_0, &direction_npcsyntaxleftarm_2532_0_0, &direction_npcsyntaxleftarm_2532_0_0, NULL, &direction_npcsyntaxleftarm_2532_0_16, &direction_npcsyntaxleftarm_2532_0_16, &direction_npcsyntaxleftarm_2532_0_16, &direction_npcsyntaxleftarm_2532_0_16, &direction_npcsyntaxleftarm_2532_0_16, &direction_npcsyntaxleftarm_2532_0_16, &direction_npcsyntaxleftarm_2532_0_16, &direction_npcsyntaxleftarm_2532_0_16, &direction_npcsyntaxleftarm_2532_0_16, &direction_npcsyntaxleftarm_2532_0_16, &direction_npcsyntaxleftarm_2532_0_16, &direction_npcsyntaxleftarm_2532_0_16, &direction_npcsyntaxleftarm_2532_0_16, &direction_npcsyntaxleftarm_2532_0_16, &direction_npcsyntaxleftarm_2532_0_16, NULL, &direction_npcsyntaxleftarm_2532_0_0, &direction_npcsyntaxleftarm_2532_0_0, &direction_npcsyntaxleftarm_2532_0_0, &direction_npcsyntaxleftarm_2532_0_0, &direction_npcsyntaxleftarm_2532_0_0, &direction_npcsyntaxleftarm_2532_0_0, &direction_npcsyntaxleftarm_2532_0_0};
static Animation * anim_array_npcsyntaxleftarm_2532[1] = {&anim_npcsyntaxleftarm_2532_0};
static Animations anim_npcsyntaxleftarm_2532 = {1, &anim_array_npcsyntaxleftarm_2532[0]};
static bool anim_npcsyntaxleftarm_2532_initialized;
class NPCSyntaxLeftArm_2532 : public Active
{
public:
    NPCSyntaxLeftArm_2532(int x, int y) : Active(x, y, NPCSyntaxLeftArm_2532_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("NPC_SyntaxLeftArm", 17);
#endif
        this->animations = &anim_npcsyntaxleftarm_2532;
        if (!anim_npcsyntaxleftarm_2532_initialized) {
            anim_npcsyntaxleftarm_2532_initialized = true;
            images_npcsyntaxleftarm_2532_0_0[0] = get_internal_image(11758);
            images_npcsyntaxleftarm_2532_0_0[1] = get_internal_image(11759);
            images_npcsyntaxleftarm_2532_0_16[0] = get_internal_image(11760);
            images_npcsyntaxleftarm_2532_0_16[1] = get_internal_image(11759);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_npcsyntaxleftarm_2532(int x, int y)
{
    return new (Active::pool.create()) NPCSyntaxLeftArm_2532(x, y);
}
static Image* images_npcsyntaxrightarm_2533_0_0[2];
static Direction direction_npcsyntaxrightarm_2533_0_0 = {0, 0, 0, 0, 1, images_npcsyntaxrightarm_2533_0_0, 2};
static Image* images_npcsyntaxrightarm_2533_0_16[2];
static Direction direction_npcsyntaxrightarm_2533_0_16 = {16, 0, 0, 0, 1, images_npcsyntaxrightarm_2533_0_16, 2};
static Animation anim_npcsyntaxrightarm_2533_0 = {&direction_npcsyntaxrightarm_2533_0_0, &direction_npcsyntaxrightarm_2533_0_0, &direction_npcsyntaxrightarm_2533_0_0, &direction_npcsyntaxrightarm_2533_0_0, &direction_npcsyntaxrightarm_2533_0_0, &direction_npcsyntaxrightarm_2533_0_0, &direction_npcsyntaxrightarm_2533_0_0, &direction_npcsyntaxrightarm_2533_0_0, NULL, &direction_npcsyntaxrightarm_2533_0_16, &direction_npcsyntaxrightarm_2533_0_16, &direction_npcsyntaxrightarm_2533_0_16, &direction_npcsyntaxrightarm_2533_0_16, &direction_npcsyntaxrightarm_2533_0_16, &direction_npcsyntaxrightarm_2533_0_16, &direction_npcsyntaxrightarm_2533_0_16, &direction_npcsyntaxrightarm_2533_0_16, &direction_npcsyntaxrightarm_2533_0_16, &direction_npcsyntaxrightarm_2533_0_16, &direction_npcsyntaxrightarm_2533_0_16, &direction_npcsyntaxrightarm_2533_0_16, &direction_npcsyntaxrightarm_2533_0_16, &direction_npcsyntaxrightarm_2533_0_16, &direction_npcsyntaxrightarm_2533_0_16, NULL, &direction_npcsyntaxrightarm_2533_0_0, &direction_npcsyntaxrightarm_2533_0_0, &direction_npcsyntaxrightarm_2533_0_0, &direction_npcsyntaxrightarm_2533_0_0, &direction_npcsyntaxrightarm_2533_0_0, &direction_npcsyntaxrightarm_2533_0_0, &direction_npcsyntaxrightarm_2533_0_0};
static Animation * anim_array_npcsyntaxrightarm_2533[1] = {&anim_npcsyntaxrightarm_2533_0};
static Animations anim_npcsyntaxrightarm_2533 = {1, &anim_array_npcsyntaxrightarm_2533[0]};
static bool anim_npcsyntaxrightarm_2533_initialized;
class NPCSyntaxRightArm_2533 : public Active
{
public:
    NPCSyntaxRightArm_2533(int x, int y) : Active(x, y, NPCSyntaxRightArm_2533_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("NPC_SyntaxRightArm", 18);
#endif
        this->animations = &anim_npcsyntaxrightarm_2533;
        if (!anim_npcsyntaxrightarm_2533_initialized) {
            anim_npcsyntaxrightarm_2533_initialized = true;
            images_npcsyntaxrightarm_2533_0_0[0] = get_internal_image(11760);
            images_npcsyntaxrightarm_2533_0_0[1] = get_internal_image(11761);
            images_npcsyntaxrightarm_2533_0_16[0] = get_internal_image(11758);
            images_npcsyntaxrightarm_2533_0_16[1] = get_internal_image(11761);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_npcsyntaxrightarm_2533(int x, int y)
{
    return new (Active::pool.create()) NPCSyntaxRightArm_2533(x, y);
}
static Image* images_npcsyntax_2534_0_0[2];
static Direction direction_npcsyntax_2534_0_0 = {0, 40, 40, 0, -1, images_npcsyntax_2534_0_0, 2};
static Image* images_npcsyntax_2534_0_16[2];
static Direction direction_npcsyntax_2534_0_16 = {16, 40, 40, 0, -1, images_npcsyntax_2534_0_16, 2};
static Image* images_npcsyntax_2534_0_24[2];
static Direction direction_npcsyntax_2534_0_24 = {24, 40, 40, 0, -1, images_npcsyntax_2534_0_24, 2};
static Animation anim_npcsyntax_2534_0 = {&direction_npcsyntax_2534_0_0, &direction_npcsyntax_2534_0_0, &direction_npcsyntax_2534_0_0, &direction_npcsyntax_2534_0_0, &direction_npcsyntax_2534_0_0, &direction_npcsyntax_2534_0_0, &direction_npcsyntax_2534_0_0, &direction_npcsyntax_2534_0_0, NULL, &direction_npcsyntax_2534_0_16, &direction_npcsyntax_2534_0_16, &direction_npcsyntax_2534_0_16, &direction_npcsyntax_2534_0_16, &direction_npcsyntax_2534_0_16, &direction_npcsyntax_2534_0_16, &direction_npcsyntax_2534_0_16, &direction_npcsyntax_2534_0_16, &direction_npcsyntax_2534_0_16, &direction_npcsyntax_2534_0_16, &direction_npcsyntax_2534_0_16, NULL, &direction_npcsyntax_2534_0_24, &direction_npcsyntax_2534_0_24, &direction_npcsyntax_2534_0_24, &direction_npcsyntax_2534_0_24, &direction_npcsyntax_2534_0_24, &direction_npcsyntax_2534_0_24, &direction_npcsyntax_2534_0_24, NULL, &direction_npcsyntax_2534_0_0, &direction_npcsyntax_2534_0_0, &direction_npcsyntax_2534_0_0};
static Image* images_npcsyntax_2534_7_0[18];
static Direction direction_npcsyntax_2534_7_0 = {0, 70, 70, 0, 1, images_npcsyntax_2534_7_0, 18};
static Image* images_npcsyntax_2534_7_16[18];
static Direction direction_npcsyntax_2534_7_16 = {16, 70, 70, 0, 1, images_npcsyntax_2534_7_16, 18};
static Animation anim_npcsyntax_2534_7 = {&direction_npcsyntax_2534_7_0, &direction_npcsyntax_2534_7_0, &direction_npcsyntax_2534_7_0, &direction_npcsyntax_2534_7_0, &direction_npcsyntax_2534_7_0, &direction_npcsyntax_2534_7_0, &direction_npcsyntax_2534_7_0, &direction_npcsyntax_2534_7_0, NULL, &direction_npcsyntax_2534_7_16, &direction_npcsyntax_2534_7_16, &direction_npcsyntax_2534_7_16, &direction_npcsyntax_2534_7_16, &direction_npcsyntax_2534_7_16, &direction_npcsyntax_2534_7_16, &direction_npcsyntax_2534_7_16, &direction_npcsyntax_2534_7_16, &direction_npcsyntax_2534_7_16, &direction_npcsyntax_2534_7_16, &direction_npcsyntax_2534_7_16, &direction_npcsyntax_2534_7_16, &direction_npcsyntax_2534_7_16, &direction_npcsyntax_2534_7_16, &direction_npcsyntax_2534_7_16, NULL, &direction_npcsyntax_2534_7_0, &direction_npcsyntax_2534_7_0, &direction_npcsyntax_2534_7_0, &direction_npcsyntax_2534_7_0, &direction_npcsyntax_2534_7_0, &direction_npcsyntax_2534_7_0, &direction_npcsyntax_2534_7_0};
static Animation * anim_array_npcsyntax_2534[8] = {&anim_npcsyntax_2534_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_npcsyntax_2534_7};
static Animations anim_npcsyntax_2534 = {8, &anim_array_npcsyntax_2534[0]};
static bool anim_npcsyntax_2534_initialized;
class NPCSyntax_2534 : public Active
{
public:
    NPCSyntax_2534(int x, int y) : Active(x, y, NPCSyntax_2534_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("NPC_Syntax", 10);
#endif
        this->animations = &anim_npcsyntax_2534;
        if (!anim_npcsyntax_2534_initialized) {
            anim_npcsyntax_2534_initialized = true;
            images_npcsyntax_2534_0_0[0] = get_internal_image(6925);
            images_npcsyntax_2534_0_0[1] = get_internal_image(6927);
            images_npcsyntax_2534_0_16[0] = get_internal_image(11763);
            images_npcsyntax_2534_0_16[1] = get_internal_image(11764);
            images_npcsyntax_2534_0_24[0] = get_internal_image(751);
            images_npcsyntax_2534_0_24[1] = get_internal_image(750);
            images_npcsyntax_2534_7_0[0] = get_internal_image(6939);
            images_npcsyntax_2534_7_0[1] = get_internal_image(7108);
            images_npcsyntax_2534_7_0[2] = get_internal_image(7176);
            images_npcsyntax_2534_7_0[3] = get_internal_image(7309);
            images_npcsyntax_2534_7_0[4] = get_internal_image(8593);
            images_npcsyntax_2534_7_0[5] = get_internal_image(7176);
            images_npcsyntax_2534_7_0[6] = get_internal_image(7397);
            images_npcsyntax_2534_7_0[7] = get_internal_image(6939);
            images_npcsyntax_2534_7_0[8] = get_internal_image(7108);
            images_npcsyntax_2534_7_0[9] = get_internal_image(7176);
            images_npcsyntax_2534_7_0[10] = get_internal_image(7309);
            images_npcsyntax_2534_7_0[11] = get_internal_image(8593);
            images_npcsyntax_2534_7_0[12] = get_internal_image(7176);
            images_npcsyntax_2534_7_0[13] = get_internal_image(7397);
            images_npcsyntax_2534_7_0[14] = get_internal_image(8599);
            images_npcsyntax_2534_7_0[15] = get_internal_image(6925);
            images_npcsyntax_2534_7_0[16] = get_internal_image(11626);
            images_npcsyntax_2534_7_0[17] = get_internal_image(6925);
            images_npcsyntax_2534_7_16[0] = get_internal_image(4049);
            images_npcsyntax_2534_7_16[1] = get_internal_image(11608);
            images_npcsyntax_2534_7_16[2] = get_internal_image(11615);
            images_npcsyntax_2534_7_16[3] = get_internal_image(11616);
            images_npcsyntax_2534_7_16[4] = get_internal_image(11619);
            images_npcsyntax_2534_7_16[5] = get_internal_image(11615);
            images_npcsyntax_2534_7_16[6] = get_internal_image(11621);
            images_npcsyntax_2534_7_16[7] = get_internal_image(4049);
            images_npcsyntax_2534_7_16[8] = get_internal_image(11608);
            images_npcsyntax_2534_7_16[9] = get_internal_image(11615);
            images_npcsyntax_2534_7_16[10] = get_internal_image(11616);
            images_npcsyntax_2534_7_16[11] = get_internal_image(11619);
            images_npcsyntax_2534_7_16[12] = get_internal_image(11615);
            images_npcsyntax_2534_7_16[13] = get_internal_image(11621);
            images_npcsyntax_2534_7_16[14] = get_internal_image(11622);
            images_npcsyntax_2534_7_16[15] = get_internal_image(11763);
            images_npcsyntax_2534_7_16[16] = get_internal_image(11624);
            images_npcsyntax_2534_7_16[17] = get_internal_image(11763);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(4, 130);
        alterables->values.set(5, 50);
        alterables->values.set(6, 30);
        alterables->values.set(7, 30);
        alterables->values.set(8, 180);
        alterables->values.set(9, 315);
        alterables->values.set(11, 1);
        alterables->values.set(14, -1);
    }
};
FrameObject * create_npcsyntax_2534(int x, int y)
{
    return new (Active::pool.create()) NPCSyntax_2534(x, y);
}
static Image* images_npchostagetorque_2535_0_0[1];
static Direction direction_npchostagetorque_2535_0_0 = {0, 50, 50, 0, 1, images_npchostagetorque_2535_0_0, 1};
static Image* images_npchostagetorque_2535_0_16[1];
static Direction direction_npchostagetorque_2535_0_16 = {16, 50, 50, 0, 1, images_npchostagetorque_2535_0_16, 1};
static Animation anim_npchostagetorque_2535_0 = {&direction_npchostagetorque_2535_0_0, &direction_npchostagetorque_2535_0_0, &direction_npchostagetorque_2535_0_0, &direction_npchostagetorque_2535_0_0, &direction_npchostagetorque_2535_0_0, &direction_npchostagetorque_2535_0_0, &direction_npchostagetorque_2535_0_0, &direction_npchostagetorque_2535_0_0, NULL, &direction_npchostagetorque_2535_0_16, &direction_npchostagetorque_2535_0_16, &direction_npchostagetorque_2535_0_16, &direction_npchostagetorque_2535_0_16, &direction_npchostagetorque_2535_0_16, &direction_npchostagetorque_2535_0_16, &direction_npchostagetorque_2535_0_16, &direction_npchostagetorque_2535_0_16, &direction_npchostagetorque_2535_0_16, &direction_npchostagetorque_2535_0_16, &direction_npchostagetorque_2535_0_16, &direction_npchostagetorque_2535_0_16, &direction_npchostagetorque_2535_0_16, &direction_npchostagetorque_2535_0_16, &direction_npchostagetorque_2535_0_16, NULL, &direction_npchostagetorque_2535_0_0, &direction_npchostagetorque_2535_0_0, &direction_npchostagetorque_2535_0_0, &direction_npchostagetorque_2535_0_0, &direction_npchostagetorque_2535_0_0, &direction_npchostagetorque_2535_0_0, &direction_npchostagetorque_2535_0_0};
static Animation * anim_array_npchostagetorque_2535[1] = {&anim_npchostagetorque_2535_0};
static Animations anim_npchostagetorque_2535 = {1, &anim_array_npchostagetorque_2535[0]};
static bool anim_npchostagetorque_2535_initialized;
class NPCHostageTorque_2535 : public Active
{
public:
    NPCHostageTorque_2535(int x, int y) : Active(x, y, NPCHostageTorque_2535_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("NPC_HostageTorque", 17);
#endif
        this->animations = &anim_npchostagetorque_2535;
        if (!anim_npchostagetorque_2535_initialized) {
            anim_npchostagetorque_2535_initialized = true;
            images_npchostagetorque_2535_0_0[0] = get_internal_image(4685);
            images_npchostagetorque_2535_0_16[0] = get_internal_image(4777);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(16);
        create_alterables();
    }
};
FrameObject * create_npchostagetorque_2535(int x, int y)
{
    return new (Active::pool.create()) NPCHostageTorque_2535(x, y);
}
static Image* images_bossgunshipplatform_2536_0_0[1];
static Direction direction_bossgunshipplatform_2536_0_0 = {0, 50, 50, 0, 1, images_bossgunshipplatform_2536_0_0, 1};
static Animation anim_bossgunshipplatform_2536_0 = {&direction_bossgunshipplatform_2536_0_0, &direction_bossgunshipplatform_2536_0_0, &direction_bossgunshipplatform_2536_0_0, &direction_bossgunshipplatform_2536_0_0, &direction_bossgunshipplatform_2536_0_0, &direction_bossgunshipplatform_2536_0_0, &direction_bossgunshipplatform_2536_0_0, &direction_bossgunshipplatform_2536_0_0, &direction_bossgunshipplatform_2536_0_0, &direction_bossgunshipplatform_2536_0_0, &direction_bossgunshipplatform_2536_0_0, &direction_bossgunshipplatform_2536_0_0, &direction_bossgunshipplatform_2536_0_0, &direction_bossgunshipplatform_2536_0_0, &direction_bossgunshipplatform_2536_0_0, &direction_bossgunshipplatform_2536_0_0, NULL, &direction_bossgunshipplatform_2536_0_0, &direction_bossgunshipplatform_2536_0_0, &direction_bossgunshipplatform_2536_0_0, &direction_bossgunshipplatform_2536_0_0, &direction_bossgunshipplatform_2536_0_0, &direction_bossgunshipplatform_2536_0_0, &direction_bossgunshipplatform_2536_0_0, &direction_bossgunshipplatform_2536_0_0, &direction_bossgunshipplatform_2536_0_0, &direction_bossgunshipplatform_2536_0_0, &direction_bossgunshipplatform_2536_0_0, &direction_bossgunshipplatform_2536_0_0, &direction_bossgunshipplatform_2536_0_0, &direction_bossgunshipplatform_2536_0_0, &direction_bossgunshipplatform_2536_0_0};
static Animation * anim_array_bossgunshipplatform_2536[1] = {&anim_bossgunshipplatform_2536_0};
static Animations anim_bossgunshipplatform_2536 = {1, &anim_array_bossgunshipplatform_2536[0]};
static bool anim_bossgunshipplatform_2536_initialized;
class BossGunshipPlatform_2536 : public Active
{
public:
    BossGunshipPlatform_2536(int x, int y) : Active(x, y, BossGunshipPlatform_2536_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_GunshipPlatform", 20);
#endif
        this->animations = &anim_bossgunshipplatform_2536;
        if (!anim_bossgunshipplatform_2536_initialized) {
            anim_bossgunshipplatform_2536_initialized = true;
            images_bossgunshipplatform_2536_0_0[0] = get_internal_image(12465);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bossgunshipplatform_2536(int x, int y)
{
    return new (Active::pool.create()) BossGunshipPlatform_2536(x, y);
}
static Image* images_bossgunshiptrooper_2537_0_0[1];
static Direction direction_bossgunshiptrooper_2537_0_0 = {0, 50, 50, 0, 1, images_bossgunshiptrooper_2537_0_0, 1};
static Image* images_bossgunshiptrooper_2537_0_16[1];
static Direction direction_bossgunshiptrooper_2537_0_16 = {16, 50, 50, 0, 1, images_bossgunshiptrooper_2537_0_16, 1};
static Animation anim_bossgunshiptrooper_2537_0 = {&direction_bossgunshiptrooper_2537_0_0, &direction_bossgunshiptrooper_2537_0_0, &direction_bossgunshiptrooper_2537_0_0, &direction_bossgunshiptrooper_2537_0_0, &direction_bossgunshiptrooper_2537_0_0, &direction_bossgunshiptrooper_2537_0_0, &direction_bossgunshiptrooper_2537_0_0, &direction_bossgunshiptrooper_2537_0_0, NULL, &direction_bossgunshiptrooper_2537_0_16, &direction_bossgunshiptrooper_2537_0_16, &direction_bossgunshiptrooper_2537_0_16, &direction_bossgunshiptrooper_2537_0_16, &direction_bossgunshiptrooper_2537_0_16, &direction_bossgunshiptrooper_2537_0_16, &direction_bossgunshiptrooper_2537_0_16, &direction_bossgunshiptrooper_2537_0_16, &direction_bossgunshiptrooper_2537_0_16, &direction_bossgunshiptrooper_2537_0_16, &direction_bossgunshiptrooper_2537_0_16, &direction_bossgunshiptrooper_2537_0_16, &direction_bossgunshiptrooper_2537_0_16, &direction_bossgunshiptrooper_2537_0_16, &direction_bossgunshiptrooper_2537_0_16, NULL, &direction_bossgunshiptrooper_2537_0_0, &direction_bossgunshiptrooper_2537_0_0, &direction_bossgunshiptrooper_2537_0_0, &direction_bossgunshiptrooper_2537_0_0, &direction_bossgunshiptrooper_2537_0_0, &direction_bossgunshiptrooper_2537_0_0, &direction_bossgunshiptrooper_2537_0_0};
static Animation * anim_array_bossgunshiptrooper_2537[1] = {&anim_bossgunshiptrooper_2537_0};
static Animations anim_bossgunshiptrooper_2537 = {1, &anim_array_bossgunshiptrooper_2537[0]};
static bool anim_bossgunshiptrooper_2537_initialized;
class BossGunshipTrooper_2537 : public Active
{
public:
    BossGunshipTrooper_2537(int x, int y) : Active(x, y, BossGunshipTrooper_2537_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_GunshipTrooper", 19);
#endif
        set_visible(false);
        this->animations = &anim_bossgunshiptrooper_2537;
        if (!anim_bossgunshiptrooper_2537_initialized) {
            anim_bossgunshiptrooper_2537_initialized = true;
            images_bossgunshiptrooper_2537_0_0[0] = get_internal_image(748);
            images_bossgunshiptrooper_2537_0_16[0] = get_internal_image(752);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bossgunshiptrooper_2537(int x, int y)
{
    return new (Active::pool.create()) BossGunshipTrooper_2537(x, y);
}
static Image* images_bossgunshipmissilerackleft_2538_0_0[6];
static Direction direction_bossgunshipmissilerackleft_2538_0_0 = {0, 0, 0, 0, 1, images_bossgunshipmissilerackleft_2538_0_0, 6};
static Animation anim_bossgunshipmissilerackleft_2538_0 = {&direction_bossgunshipmissilerackleft_2538_0_0, &direction_bossgunshipmissilerackleft_2538_0_0, &direction_bossgunshipmissilerackleft_2538_0_0, &direction_bossgunshipmissilerackleft_2538_0_0, &direction_bossgunshipmissilerackleft_2538_0_0, &direction_bossgunshipmissilerackleft_2538_0_0, &direction_bossgunshipmissilerackleft_2538_0_0, &direction_bossgunshipmissilerackleft_2538_0_0, &direction_bossgunshipmissilerackleft_2538_0_0, &direction_bossgunshipmissilerackleft_2538_0_0, &direction_bossgunshipmissilerackleft_2538_0_0, &direction_bossgunshipmissilerackleft_2538_0_0, &direction_bossgunshipmissilerackleft_2538_0_0, &direction_bossgunshipmissilerackleft_2538_0_0, &direction_bossgunshipmissilerackleft_2538_0_0, &direction_bossgunshipmissilerackleft_2538_0_0, NULL, &direction_bossgunshipmissilerackleft_2538_0_0, &direction_bossgunshipmissilerackleft_2538_0_0, &direction_bossgunshipmissilerackleft_2538_0_0, &direction_bossgunshipmissilerackleft_2538_0_0, &direction_bossgunshipmissilerackleft_2538_0_0, &direction_bossgunshipmissilerackleft_2538_0_0, &direction_bossgunshipmissilerackleft_2538_0_0, &direction_bossgunshipmissilerackleft_2538_0_0, &direction_bossgunshipmissilerackleft_2538_0_0, &direction_bossgunshipmissilerackleft_2538_0_0, &direction_bossgunshipmissilerackleft_2538_0_0, &direction_bossgunshipmissilerackleft_2538_0_0, &direction_bossgunshipmissilerackleft_2538_0_0, &direction_bossgunshipmissilerackleft_2538_0_0, &direction_bossgunshipmissilerackleft_2538_0_0};
static Animation * anim_array_bossgunshipmissilerackleft_2538[1] = {&anim_bossgunshipmissilerackleft_2538_0};
static Animations anim_bossgunshipmissilerackleft_2538 = {1, &anim_array_bossgunshipmissilerackleft_2538[0]};
static bool anim_bossgunshipmissilerackleft_2538_initialized;
class BossGunshipMissileRackLeft_2538 : public Active
{
public:
    BossGunshipMissileRackLeft_2538(int x, int y) : Active(x, y, BossGunshipMissileRackLeft_2538_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_GunshipMissileRackLeft", 27);
#endif
        this->animations = &anim_bossgunshipmissilerackleft_2538;
        if (!anim_bossgunshipmissilerackleft_2538_initialized) {
            anim_bossgunshipmissilerackleft_2538_initialized = true;
            images_bossgunshipmissilerackleft_2538_0_0[0] = get_internal_image(12466);
            images_bossgunshipmissilerackleft_2538_0_0[1] = get_internal_image(12467);
            images_bossgunshipmissilerackleft_2538_0_0[2] = get_internal_image(12474);
            images_bossgunshipmissilerackleft_2538_0_0[3] = get_internal_image(12475);
            images_bossgunshipmissilerackleft_2538_0_0[4] = get_internal_image(12476);
            images_bossgunshipmissilerackleft_2538_0_0[5] = get_internal_image(12477);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(3, -8);
    }
};
FrameObject * create_bossgunshipmissilerackleft_2538(int x, int y)
{
    return new (Active::pool.create()) BossGunshipMissileRackLeft_2538(x, y);
}
static Image* images_bossgunshipmissilerackright_2539_0_0[6];
static Direction direction_bossgunshipmissilerackright_2539_0_0 = {0, 0, 0, 0, 1, images_bossgunshipmissilerackright_2539_0_0, 6};
static Animation anim_bossgunshipmissilerackright_2539_0 = {&direction_bossgunshipmissilerackright_2539_0_0, &direction_bossgunshipmissilerackright_2539_0_0, &direction_bossgunshipmissilerackright_2539_0_0, &direction_bossgunshipmissilerackright_2539_0_0, &direction_bossgunshipmissilerackright_2539_0_0, &direction_bossgunshipmissilerackright_2539_0_0, &direction_bossgunshipmissilerackright_2539_0_0, &direction_bossgunshipmissilerackright_2539_0_0, &direction_bossgunshipmissilerackright_2539_0_0, &direction_bossgunshipmissilerackright_2539_0_0, &direction_bossgunshipmissilerackright_2539_0_0, &direction_bossgunshipmissilerackright_2539_0_0, &direction_bossgunshipmissilerackright_2539_0_0, &direction_bossgunshipmissilerackright_2539_0_0, &direction_bossgunshipmissilerackright_2539_0_0, &direction_bossgunshipmissilerackright_2539_0_0, NULL, &direction_bossgunshipmissilerackright_2539_0_0, &direction_bossgunshipmissilerackright_2539_0_0, &direction_bossgunshipmissilerackright_2539_0_0, &direction_bossgunshipmissilerackright_2539_0_0, &direction_bossgunshipmissilerackright_2539_0_0, &direction_bossgunshipmissilerackright_2539_0_0, &direction_bossgunshipmissilerackright_2539_0_0, &direction_bossgunshipmissilerackright_2539_0_0, &direction_bossgunshipmissilerackright_2539_0_0, &direction_bossgunshipmissilerackright_2539_0_0, &direction_bossgunshipmissilerackright_2539_0_0, &direction_bossgunshipmissilerackright_2539_0_0, &direction_bossgunshipmissilerackright_2539_0_0, &direction_bossgunshipmissilerackright_2539_0_0, &direction_bossgunshipmissilerackright_2539_0_0};
static Animation * anim_array_bossgunshipmissilerackright_2539[1] = {&anim_bossgunshipmissilerackright_2539_0};
static Animations anim_bossgunshipmissilerackright_2539 = {1, &anim_array_bossgunshipmissilerackright_2539[0]};
static bool anim_bossgunshipmissilerackright_2539_initialized;
class BossGunshipMissileRackRight_2539 : public Active
{
public:
    BossGunshipMissileRackRight_2539(int x, int y) : Active(x, y, BossGunshipMissileRackRight_2539_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_GunshipMissileRackRight", 28);
#endif
        this->animations = &anim_bossgunshipmissilerackright_2539;
        if (!anim_bossgunshipmissilerackright_2539_initialized) {
            anim_bossgunshipmissilerackright_2539_initialized = true;
            images_bossgunshipmissilerackright_2539_0_0[0] = get_internal_image(12486);
            images_bossgunshipmissilerackright_2539_0_0[1] = get_internal_image(12483);
            images_bossgunshipmissilerackright_2539_0_0[2] = get_internal_image(12478);
            images_bossgunshipmissilerackright_2539_0_0[3] = get_internal_image(12482);
            images_bossgunshipmissilerackright_2539_0_0[4] = get_internal_image(12485);
            images_bossgunshipmissilerackright_2539_0_0[5] = get_internal_image(12484);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(3, -8);
    }
};
FrameObject * create_bossgunshipmissilerackright_2539(int x, int y)
{
    return new (Active::pool.create()) BossGunshipMissileRackRight_2539(x, y);
}
static Image* images_bossgunshipbladeleft_2540_0_0[1];
static Direction direction_bossgunshipbladeleft_2540_0_0 = {0, 50, 50, 0, 1, images_bossgunshipbladeleft_2540_0_0, 1};
static Animation anim_bossgunshipbladeleft_2540_0 = {&direction_bossgunshipbladeleft_2540_0_0, &direction_bossgunshipbladeleft_2540_0_0, &direction_bossgunshipbladeleft_2540_0_0, &direction_bossgunshipbladeleft_2540_0_0, &direction_bossgunshipbladeleft_2540_0_0, &direction_bossgunshipbladeleft_2540_0_0, &direction_bossgunshipbladeleft_2540_0_0, &direction_bossgunshipbladeleft_2540_0_0, &direction_bossgunshipbladeleft_2540_0_0, &direction_bossgunshipbladeleft_2540_0_0, &direction_bossgunshipbladeleft_2540_0_0, &direction_bossgunshipbladeleft_2540_0_0, &direction_bossgunshipbladeleft_2540_0_0, &direction_bossgunshipbladeleft_2540_0_0, &direction_bossgunshipbladeleft_2540_0_0, &direction_bossgunshipbladeleft_2540_0_0, NULL, &direction_bossgunshipbladeleft_2540_0_0, &direction_bossgunshipbladeleft_2540_0_0, &direction_bossgunshipbladeleft_2540_0_0, &direction_bossgunshipbladeleft_2540_0_0, &direction_bossgunshipbladeleft_2540_0_0, &direction_bossgunshipbladeleft_2540_0_0, &direction_bossgunshipbladeleft_2540_0_0, &direction_bossgunshipbladeleft_2540_0_0, &direction_bossgunshipbladeleft_2540_0_0, &direction_bossgunshipbladeleft_2540_0_0, &direction_bossgunshipbladeleft_2540_0_0, &direction_bossgunshipbladeleft_2540_0_0, &direction_bossgunshipbladeleft_2540_0_0, &direction_bossgunshipbladeleft_2540_0_0, &direction_bossgunshipbladeleft_2540_0_0};
static Animation * anim_array_bossgunshipbladeleft_2540[1] = {&anim_bossgunshipbladeleft_2540_0};
static Animations anim_bossgunshipbladeleft_2540 = {1, &anim_array_bossgunshipbladeleft_2540[0]};
static bool anim_bossgunshipbladeleft_2540_initialized;
class BossGunshipBladeLeft_2540 : public Active
{
public:
    BossGunshipBladeLeft_2540(int x, int y) : Active(x, y, BossGunshipBladeLeft_2540_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_GunshipBladeLeft", 21);
#endif
        this->animations = &anim_bossgunshipbladeleft_2540;
        if (!anim_bossgunshipbladeleft_2540_initialized) {
            anim_bossgunshipbladeleft_2540_initialized = true;
            images_bossgunshipbladeleft_2540_0_0[0] = get_internal_image(12459);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bossgunshipbladeleft_2540(int x, int y)
{
    return new (Active::pool.create()) BossGunshipBladeLeft_2540(x, y);
}
static Image* images_bossgunshipbladeright_2541_0_0[1];
static Direction direction_bossgunshipbladeright_2541_0_0 = {0, 50, 50, 0, 1, images_bossgunshipbladeright_2541_0_0, 1};
static Animation anim_bossgunshipbladeright_2541_0 = {&direction_bossgunshipbladeright_2541_0_0, &direction_bossgunshipbladeright_2541_0_0, &direction_bossgunshipbladeright_2541_0_0, &direction_bossgunshipbladeright_2541_0_0, &direction_bossgunshipbladeright_2541_0_0, &direction_bossgunshipbladeright_2541_0_0, &direction_bossgunshipbladeright_2541_0_0, &direction_bossgunshipbladeright_2541_0_0, &direction_bossgunshipbladeright_2541_0_0, &direction_bossgunshipbladeright_2541_0_0, &direction_bossgunshipbladeright_2541_0_0, &direction_bossgunshipbladeright_2541_0_0, &direction_bossgunshipbladeright_2541_0_0, &direction_bossgunshipbladeright_2541_0_0, &direction_bossgunshipbladeright_2541_0_0, &direction_bossgunshipbladeright_2541_0_0, NULL, &direction_bossgunshipbladeright_2541_0_0, &direction_bossgunshipbladeright_2541_0_0, &direction_bossgunshipbladeright_2541_0_0, &direction_bossgunshipbladeright_2541_0_0, &direction_bossgunshipbladeright_2541_0_0, &direction_bossgunshipbladeright_2541_0_0, &direction_bossgunshipbladeright_2541_0_0, &direction_bossgunshipbladeright_2541_0_0, &direction_bossgunshipbladeright_2541_0_0, &direction_bossgunshipbladeright_2541_0_0, &direction_bossgunshipbladeright_2541_0_0, &direction_bossgunshipbladeright_2541_0_0, &direction_bossgunshipbladeright_2541_0_0, &direction_bossgunshipbladeright_2541_0_0, &direction_bossgunshipbladeright_2541_0_0};
static Animation * anim_array_bossgunshipbladeright_2541[1] = {&anim_bossgunshipbladeright_2541_0};
static Animations anim_bossgunshipbladeright_2541 = {1, &anim_array_bossgunshipbladeright_2541[0]};
static bool anim_bossgunshipbladeright_2541_initialized;
class BossGunshipBladeRight_2541 : public Active
{
public:
    BossGunshipBladeRight_2541(int x, int y) : Active(x, y, BossGunshipBladeRight_2541_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_GunshipBladeRight", 22);
#endif
        this->animations = &anim_bossgunshipbladeright_2541;
        if (!anim_bossgunshipbladeright_2541_initialized) {
            anim_bossgunshipbladeright_2541_initialized = true;
            images_bossgunshipbladeright_2541_0_0[0] = get_internal_image(12460);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bossgunshipbladeright_2541(int x, int y)
{
    return new (Active::pool.create()) BossGunshipBladeRight_2541(x, y);
}
static Image* images_bossgunship_2542_0_0[1];
static Direction direction_bossgunship_2542_0_0 = {0, 50, 50, 0, 1, images_bossgunship_2542_0_0, 1};
static Animation anim_bossgunship_2542_0 = {&direction_bossgunship_2542_0_0, &direction_bossgunship_2542_0_0, &direction_bossgunship_2542_0_0, &direction_bossgunship_2542_0_0, &direction_bossgunship_2542_0_0, &direction_bossgunship_2542_0_0, &direction_bossgunship_2542_0_0, &direction_bossgunship_2542_0_0, &direction_bossgunship_2542_0_0, &direction_bossgunship_2542_0_0, &direction_bossgunship_2542_0_0, &direction_bossgunship_2542_0_0, &direction_bossgunship_2542_0_0, &direction_bossgunship_2542_0_0, &direction_bossgunship_2542_0_0, &direction_bossgunship_2542_0_0, NULL, &direction_bossgunship_2542_0_0, &direction_bossgunship_2542_0_0, &direction_bossgunship_2542_0_0, &direction_bossgunship_2542_0_0, &direction_bossgunship_2542_0_0, &direction_bossgunship_2542_0_0, &direction_bossgunship_2542_0_0, &direction_bossgunship_2542_0_0, &direction_bossgunship_2542_0_0, &direction_bossgunship_2542_0_0, &direction_bossgunship_2542_0_0, &direction_bossgunship_2542_0_0, &direction_bossgunship_2542_0_0, &direction_bossgunship_2542_0_0, &direction_bossgunship_2542_0_0};
static Animation * anim_array_bossgunship_2542[1] = {&anim_bossgunship_2542_0};
static Animations anim_bossgunship_2542 = {1, &anim_array_bossgunship_2542[0]};
static bool anim_bossgunship_2542_initialized;
class BossGunship_2542 : public Active
{
public:
    BossGunship_2542(int x, int y) : Active(x, y, BossGunship_2542_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_Gunship", 12);
#endif
        this->animations = &anim_bossgunship_2542;
        if (!anim_bossgunship_2542_initialized) {
            anim_bossgunship_2542_initialized = true;
            images_bossgunship_2542_0_0[0] = get_internal_image(2241);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(6, 40);
        alterables->values.set(7, 20);
        alterables->values.set(14, -1);
    }
};
FrameObject * create_bossgunship_2542(int x, int y)
{
    return new (Active::pool.create()) BossGunship_2542(x, y);
}
static Image* images_bossgunshipturbineleft_2543_0_0[1];
static Direction direction_bossgunshipturbineleft_2543_0_0 = {0, 50, 50, 0, 1, images_bossgunshipturbineleft_2543_0_0, 1};
static Image* images_bossgunshipturbineleft_2543_0_8[1];
static Direction direction_bossgunshipturbineleft_2543_0_8 = {8, 50, 50, 0, 1, images_bossgunshipturbineleft_2543_0_8, 1};
static Animation anim_bossgunshipturbineleft_2543_0 = {&direction_bossgunshipturbineleft_2543_0_0, &direction_bossgunshipturbineleft_2543_0_0, &direction_bossgunshipturbineleft_2543_0_0, &direction_bossgunshipturbineleft_2543_0_0, NULL, &direction_bossgunshipturbineleft_2543_0_8, &direction_bossgunshipturbineleft_2543_0_8, &direction_bossgunshipturbineleft_2543_0_8, &direction_bossgunshipturbineleft_2543_0_8, &direction_bossgunshipturbineleft_2543_0_8, &direction_bossgunshipturbineleft_2543_0_8, &direction_bossgunshipturbineleft_2543_0_8, &direction_bossgunshipturbineleft_2543_0_8, &direction_bossgunshipturbineleft_2543_0_8, &direction_bossgunshipturbineleft_2543_0_8, &direction_bossgunshipturbineleft_2543_0_8, &direction_bossgunshipturbineleft_2543_0_8, &direction_bossgunshipturbineleft_2543_0_8, &direction_bossgunshipturbineleft_2543_0_8, &direction_bossgunshipturbineleft_2543_0_8, NULL, &direction_bossgunshipturbineleft_2543_0_0, &direction_bossgunshipturbineleft_2543_0_0, &direction_bossgunshipturbineleft_2543_0_0, &direction_bossgunshipturbineleft_2543_0_0, &direction_bossgunshipturbineleft_2543_0_0, &direction_bossgunshipturbineleft_2543_0_0, &direction_bossgunshipturbineleft_2543_0_0, &direction_bossgunshipturbineleft_2543_0_0, &direction_bossgunshipturbineleft_2543_0_0, &direction_bossgunshipturbineleft_2543_0_0, &direction_bossgunshipturbineleft_2543_0_0};
static Animation * anim_array_bossgunshipturbineleft_2543[1] = {&anim_bossgunshipturbineleft_2543_0};
static Animations anim_bossgunshipturbineleft_2543 = {1, &anim_array_bossgunshipturbineleft_2543[0]};
static bool anim_bossgunshipturbineleft_2543_initialized;
class BossGunshipTurbineLeft_2543 : public Active
{
public:
    BossGunshipTurbineLeft_2543(int x, int y) : Active(x, y, BossGunshipTurbineLeft_2543_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_GunshipTurbineLeft", 23);
#endif
        this->animations = &anim_bossgunshipturbineleft_2543;
        if (!anim_bossgunshipturbineleft_2543_initialized) {
            anim_bossgunshipturbineleft_2543_initialized = true;
            images_bossgunshipturbineleft_2543_0_0[0] = get_internal_image(12456);
            images_bossgunshipturbineleft_2543_0_8[0] = get_internal_image(2866);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bossgunshipturbineleft_2543(int x, int y)
{
    return new (Active::pool.create()) BossGunshipTurbineLeft_2543(x, y);
}
static Image* images_bossgunshipturbineright_2544_0_0[1];
static Direction direction_bossgunshipturbineright_2544_0_0 = {0, 50, 50, 0, 1, images_bossgunshipturbineright_2544_0_0, 1};
static Animation anim_bossgunshipturbineright_2544_0 = {&direction_bossgunshipturbineright_2544_0_0, &direction_bossgunshipturbineright_2544_0_0, &direction_bossgunshipturbineright_2544_0_0, &direction_bossgunshipturbineright_2544_0_0, &direction_bossgunshipturbineright_2544_0_0, &direction_bossgunshipturbineright_2544_0_0, &direction_bossgunshipturbineright_2544_0_0, &direction_bossgunshipturbineright_2544_0_0, &direction_bossgunshipturbineright_2544_0_0, &direction_bossgunshipturbineright_2544_0_0, &direction_bossgunshipturbineright_2544_0_0, &direction_bossgunshipturbineright_2544_0_0, &direction_bossgunshipturbineright_2544_0_0, &direction_bossgunshipturbineright_2544_0_0, &direction_bossgunshipturbineright_2544_0_0, &direction_bossgunshipturbineright_2544_0_0, NULL, &direction_bossgunshipturbineright_2544_0_0, &direction_bossgunshipturbineright_2544_0_0, &direction_bossgunshipturbineright_2544_0_0, &direction_bossgunshipturbineright_2544_0_0, &direction_bossgunshipturbineright_2544_0_0, &direction_bossgunshipturbineright_2544_0_0, &direction_bossgunshipturbineright_2544_0_0, &direction_bossgunshipturbineright_2544_0_0, &direction_bossgunshipturbineright_2544_0_0, &direction_bossgunshipturbineright_2544_0_0, &direction_bossgunshipturbineright_2544_0_0, &direction_bossgunshipturbineright_2544_0_0, &direction_bossgunshipturbineright_2544_0_0, &direction_bossgunshipturbineright_2544_0_0, &direction_bossgunshipturbineright_2544_0_0};
static Animation * anim_array_bossgunshipturbineright_2544[1] = {&anim_bossgunshipturbineright_2544_0};
static Animations anim_bossgunshipturbineright_2544 = {1, &anim_array_bossgunshipturbineright_2544[0]};
static bool anim_bossgunshipturbineright_2544_initialized;
class BossGunshipTurbineRight_2544 : public Active
{
public:
    BossGunshipTurbineRight_2544(int x, int y) : Active(x, y, BossGunshipTurbineRight_2544_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_GunshipTurbineRight", 24);
#endif
        this->animations = &anim_bossgunshipturbineright_2544;
        if (!anim_bossgunshipturbineright_2544_initialized) {
            anim_bossgunshipturbineright_2544_initialized = true;
            images_bossgunshipturbineright_2544_0_0[0] = get_internal_image(12458);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bossgunshipturbineright_2544(int x, int y)
{
    return new (Active::pool.create()) BossGunshipTurbineRight_2544(x, y);
}
static Image* images_bossgunshiplight_2545_0_0[1];
static Direction direction_bossgunshiplight_2545_0_0 = {0, 50, 50, 0, 1, images_bossgunshiplight_2545_0_0, 1};
static Animation anim_bossgunshiplight_2545_0 = {&direction_bossgunshiplight_2545_0_0, &direction_bossgunshiplight_2545_0_0, &direction_bossgunshiplight_2545_0_0, &direction_bossgunshiplight_2545_0_0, &direction_bossgunshiplight_2545_0_0, &direction_bossgunshiplight_2545_0_0, &direction_bossgunshiplight_2545_0_0, &direction_bossgunshiplight_2545_0_0, &direction_bossgunshiplight_2545_0_0, &direction_bossgunshiplight_2545_0_0, &direction_bossgunshiplight_2545_0_0, &direction_bossgunshiplight_2545_0_0, &direction_bossgunshiplight_2545_0_0, &direction_bossgunshiplight_2545_0_0, &direction_bossgunshiplight_2545_0_0, &direction_bossgunshiplight_2545_0_0, NULL, &direction_bossgunshiplight_2545_0_0, &direction_bossgunshiplight_2545_0_0, &direction_bossgunshiplight_2545_0_0, &direction_bossgunshiplight_2545_0_0, &direction_bossgunshiplight_2545_0_0, &direction_bossgunshiplight_2545_0_0, &direction_bossgunshiplight_2545_0_0, &direction_bossgunshiplight_2545_0_0, &direction_bossgunshiplight_2545_0_0, &direction_bossgunshiplight_2545_0_0, &direction_bossgunshiplight_2545_0_0, &direction_bossgunshiplight_2545_0_0, &direction_bossgunshiplight_2545_0_0, &direction_bossgunshiplight_2545_0_0, &direction_bossgunshiplight_2545_0_0};
static Animation * anim_array_bossgunshiplight_2545[1] = {&anim_bossgunshiplight_2545_0};
static Animations anim_bossgunshiplight_2545 = {1, &anim_array_bossgunshiplight_2545[0]};
static bool anim_bossgunshiplight_2545_initialized;
class BossGunshipLight_2545 : public Active
{
public:
    BossGunshipLight_2545(int x, int y) : Active(x, y, BossGunshipLight_2545_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_GunshipLight", 17);
#endif
        this->animations = &anim_bossgunshiplight_2545;
        if (!anim_bossgunshiplight_2545_initialized) {
            anim_bossgunshiplight_2545_initialized = true;
            images_bossgunshiplight_2545_0_0[0] = get_internal_image(12464);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bossgunshiplight_2545(int x, int y)
{
    return new (Active::pool.create()) BossGunshipLight_2545(x, y);
}
static Image* images_bossgunshiplightleft_2546_0_0[1];
static Direction direction_bossgunshiplightleft_2546_0_0 = {0, 50, 50, 0, 1, images_bossgunshiplightleft_2546_0_0, 1};
static Image* images_bossgunshiplightleft_2546_0_1[3];
static Direction direction_bossgunshiplightleft_2546_0_1 = {1, 50, 50, 0, -1, images_bossgunshiplightleft_2546_0_1, 3};
static Animation anim_bossgunshiplightleft_2546_0 = {&direction_bossgunshiplightleft_2546_0_0, &direction_bossgunshiplightleft_2546_0_1, &direction_bossgunshiplightleft_2546_0_1, &direction_bossgunshiplightleft_2546_0_1, &direction_bossgunshiplightleft_2546_0_1, &direction_bossgunshiplightleft_2546_0_1, &direction_bossgunshiplightleft_2546_0_1, &direction_bossgunshiplightleft_2546_0_1, &direction_bossgunshiplightleft_2546_0_1, &direction_bossgunshiplightleft_2546_0_1, &direction_bossgunshiplightleft_2546_0_1, &direction_bossgunshiplightleft_2546_0_1, &direction_bossgunshiplightleft_2546_0_1, &direction_bossgunshiplightleft_2546_0_1, &direction_bossgunshiplightleft_2546_0_1, &direction_bossgunshiplightleft_2546_0_1, &direction_bossgunshiplightleft_2546_0_1, &direction_bossgunshiplightleft_2546_0_0, &direction_bossgunshiplightleft_2546_0_0, &direction_bossgunshiplightleft_2546_0_0, &direction_bossgunshiplightleft_2546_0_0, &direction_bossgunshiplightleft_2546_0_0, &direction_bossgunshiplightleft_2546_0_0, &direction_bossgunshiplightleft_2546_0_0, &direction_bossgunshiplightleft_2546_0_0, &direction_bossgunshiplightleft_2546_0_0, &direction_bossgunshiplightleft_2546_0_0, &direction_bossgunshiplightleft_2546_0_0, &direction_bossgunshiplightleft_2546_0_0, &direction_bossgunshiplightleft_2546_0_0, &direction_bossgunshiplightleft_2546_0_0, &direction_bossgunshiplightleft_2546_0_0};
static Animation * anim_array_bossgunshiplightleft_2546[1] = {&anim_bossgunshiplightleft_2546_0};
static Animations anim_bossgunshiplightleft_2546 = {1, &anim_array_bossgunshiplightleft_2546[0]};
static bool anim_bossgunshiplightleft_2546_initialized;
class BossGunshipLightLeft_2546 : public Active
{
public:
    BossGunshipLightLeft_2546(int x, int y) : Active(x, y, BossGunshipLightLeft_2546_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_GunshipLightLeft", 21);
#endif
        this->animations = &anim_bossgunshiplightleft_2546;
        if (!anim_bossgunshiplightleft_2546_initialized) {
            anim_bossgunshiplightleft_2546_initialized = true;
            images_bossgunshiplightleft_2546_0_0[0] = get_internal_image(3879);
            images_bossgunshiplightleft_2546_0_1[0] = get_internal_image(3900);
            images_bossgunshiplightleft_2546_0_1[1] = get_internal_image(3924);
            images_bossgunshiplightleft_2546_0_1[2] = get_internal_image(3925);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bossgunshiplightleft_2546(int x, int y)
{
    return new (Active::pool.create()) BossGunshipLightLeft_2546(x, y);
}
static Image* images_bossgunshiplightright_2547_0_0[1];
static Direction direction_bossgunshiplightright_2547_0_0 = {0, 50, 50, 0, 1, images_bossgunshiplightright_2547_0_0, 1};
static Image* images_bossgunshiplightright_2547_0_1[3];
static Direction direction_bossgunshiplightright_2547_0_1 = {1, 50, 50, 0, -1, images_bossgunshiplightright_2547_0_1, 3};
static Animation anim_bossgunshiplightright_2547_0 = {&direction_bossgunshiplightright_2547_0_0, &direction_bossgunshiplightright_2547_0_1, &direction_bossgunshiplightright_2547_0_1, &direction_bossgunshiplightright_2547_0_1, &direction_bossgunshiplightright_2547_0_1, &direction_bossgunshiplightright_2547_0_1, &direction_bossgunshiplightright_2547_0_1, &direction_bossgunshiplightright_2547_0_1, &direction_bossgunshiplightright_2547_0_1, &direction_bossgunshiplightright_2547_0_1, &direction_bossgunshiplightright_2547_0_1, &direction_bossgunshiplightright_2547_0_1, &direction_bossgunshiplightright_2547_0_1, &direction_bossgunshiplightright_2547_0_1, &direction_bossgunshiplightright_2547_0_1, &direction_bossgunshiplightright_2547_0_1, &direction_bossgunshiplightright_2547_0_1, &direction_bossgunshiplightright_2547_0_0, &direction_bossgunshiplightright_2547_0_0, &direction_bossgunshiplightright_2547_0_0, &direction_bossgunshiplightright_2547_0_0, &direction_bossgunshiplightright_2547_0_0, &direction_bossgunshiplightright_2547_0_0, &direction_bossgunshiplightright_2547_0_0, &direction_bossgunshiplightright_2547_0_0, &direction_bossgunshiplightright_2547_0_0, &direction_bossgunshiplightright_2547_0_0, &direction_bossgunshiplightright_2547_0_0, &direction_bossgunshiplightright_2547_0_0, &direction_bossgunshiplightright_2547_0_0, &direction_bossgunshiplightright_2547_0_0, &direction_bossgunshiplightright_2547_0_0};
static Animation * anim_array_bossgunshiplightright_2547[1] = {&anim_bossgunshiplightright_2547_0};
static Animations anim_bossgunshiplightright_2547 = {1, &anim_array_bossgunshiplightright_2547[0]};
static bool anim_bossgunshiplightright_2547_initialized;
class BossGunshipLightRight_2547 : public Active
{
public:
    BossGunshipLightRight_2547(int x, int y) : Active(x, y, BossGunshipLightRight_2547_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_GunshipLightRight", 22);
#endif
        this->animations = &anim_bossgunshiplightright_2547;
        if (!anim_bossgunshiplightright_2547_initialized) {
            anim_bossgunshiplightright_2547_initialized = true;
            images_bossgunshiplightright_2547_0_0[0] = get_internal_image(3926);
            images_bossgunshiplightright_2547_0_1[0] = get_internal_image(3927);
            images_bossgunshiplightright_2547_0_1[1] = get_internal_image(3962);
            images_bossgunshiplightright_2547_0_1[2] = get_internal_image(3971);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bossgunshiplightright_2547(int x, int y)
{
    return new (Active::pool.create()) BossGunshipLightRight_2547(x, y);
}
static Image* images_bossgunshipcannonleft_2548_0_0[1];
static Direction direction_bossgunshipcannonleft_2548_0_0 = {0, 50, 50, 0, 1, images_bossgunshipcannonleft_2548_0_0, 1};
static Animation anim_bossgunshipcannonleft_2548_0 = {&direction_bossgunshipcannonleft_2548_0_0, &direction_bossgunshipcannonleft_2548_0_0, &direction_bossgunshipcannonleft_2548_0_0, &direction_bossgunshipcannonleft_2548_0_0, &direction_bossgunshipcannonleft_2548_0_0, &direction_bossgunshipcannonleft_2548_0_0, &direction_bossgunshipcannonleft_2548_0_0, &direction_bossgunshipcannonleft_2548_0_0, &direction_bossgunshipcannonleft_2548_0_0, &direction_bossgunshipcannonleft_2548_0_0, &direction_bossgunshipcannonleft_2548_0_0, &direction_bossgunshipcannonleft_2548_0_0, &direction_bossgunshipcannonleft_2548_0_0, &direction_bossgunshipcannonleft_2548_0_0, &direction_bossgunshipcannonleft_2548_0_0, &direction_bossgunshipcannonleft_2548_0_0, NULL, &direction_bossgunshipcannonleft_2548_0_0, &direction_bossgunshipcannonleft_2548_0_0, &direction_bossgunshipcannonleft_2548_0_0, &direction_bossgunshipcannonleft_2548_0_0, &direction_bossgunshipcannonleft_2548_0_0, &direction_bossgunshipcannonleft_2548_0_0, &direction_bossgunshipcannonleft_2548_0_0, &direction_bossgunshipcannonleft_2548_0_0, &direction_bossgunshipcannonleft_2548_0_0, &direction_bossgunshipcannonleft_2548_0_0, &direction_bossgunshipcannonleft_2548_0_0, &direction_bossgunshipcannonleft_2548_0_0, &direction_bossgunshipcannonleft_2548_0_0, &direction_bossgunshipcannonleft_2548_0_0, &direction_bossgunshipcannonleft_2548_0_0};
static Image* images_bossgunshipcannonleft_2548_7_0[6];
static Direction direction_bossgunshipcannonleft_2548_7_0 = {0, 50, 50, 0, 1, images_bossgunshipcannonleft_2548_7_0, 6};
static Animation anim_bossgunshipcannonleft_2548_7 = {&direction_bossgunshipcannonleft_2548_7_0, &direction_bossgunshipcannonleft_2548_7_0, &direction_bossgunshipcannonleft_2548_7_0, &direction_bossgunshipcannonleft_2548_7_0, &direction_bossgunshipcannonleft_2548_7_0, &direction_bossgunshipcannonleft_2548_7_0, &direction_bossgunshipcannonleft_2548_7_0, &direction_bossgunshipcannonleft_2548_7_0, &direction_bossgunshipcannonleft_2548_7_0, &direction_bossgunshipcannonleft_2548_7_0, &direction_bossgunshipcannonleft_2548_7_0, &direction_bossgunshipcannonleft_2548_7_0, &direction_bossgunshipcannonleft_2548_7_0, &direction_bossgunshipcannonleft_2548_7_0, &direction_bossgunshipcannonleft_2548_7_0, &direction_bossgunshipcannonleft_2548_7_0, NULL, &direction_bossgunshipcannonleft_2548_7_0, &direction_bossgunshipcannonleft_2548_7_0, &direction_bossgunshipcannonleft_2548_7_0, &direction_bossgunshipcannonleft_2548_7_0, &direction_bossgunshipcannonleft_2548_7_0, &direction_bossgunshipcannonleft_2548_7_0, &direction_bossgunshipcannonleft_2548_7_0, &direction_bossgunshipcannonleft_2548_7_0, &direction_bossgunshipcannonleft_2548_7_0, &direction_bossgunshipcannonleft_2548_7_0, &direction_bossgunshipcannonleft_2548_7_0, &direction_bossgunshipcannonleft_2548_7_0, &direction_bossgunshipcannonleft_2548_7_0, &direction_bossgunshipcannonleft_2548_7_0, &direction_bossgunshipcannonleft_2548_7_0};
static Animation * anim_array_bossgunshipcannonleft_2548[8] = {&anim_bossgunshipcannonleft_2548_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossgunshipcannonleft_2548_7};
static Animations anim_bossgunshipcannonleft_2548 = {8, &anim_array_bossgunshipcannonleft_2548[0]};
static bool anim_bossgunshipcannonleft_2548_initialized;
class BossGunshipCannonLeft_2548 : public Active
{
public:
    BossGunshipCannonLeft_2548(int x, int y) : Active(x, y, BossGunshipCannonLeft_2548_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_GunshipCannonLeft", 22);
#endif
        set_visible(false);
        this->animations = &anim_bossgunshipcannonleft_2548;
        if (!anim_bossgunshipcannonleft_2548_initialized) {
            anim_bossgunshipcannonleft_2548_initialized = true;
            images_bossgunshipcannonleft_2548_0_0[0] = get_internal_image(12461);
            images_bossgunshipcannonleft_2548_7_0[0] = get_internal_image(5073);
            images_bossgunshipcannonleft_2548_7_0[1] = get_internal_image(5104);
            images_bossgunshipcannonleft_2548_7_0[2] = get_internal_image(5106);
            images_bossgunshipcannonleft_2548_7_0[3] = get_internal_image(5250);
            images_bossgunshipcannonleft_2548_7_0[4] = get_internal_image(5294);
            images_bossgunshipcannonleft_2548_7_0[5] = get_internal_image(5446);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(3, -48);
        alterables->values.set(4, 40);
    }
};
FrameObject * create_bossgunshipcannonleft_2548(int x, int y)
{
    return new (Active::pool.create()) BossGunshipCannonLeft_2548(x, y);
}
static Image* images_bossgunshipcannonright_2549_0_0[1];
static Direction direction_bossgunshipcannonright_2549_0_0 = {0, 50, 50, 0, 1, images_bossgunshipcannonright_2549_0_0, 1};
static Animation anim_bossgunshipcannonright_2549_0 = {&direction_bossgunshipcannonright_2549_0_0, &direction_bossgunshipcannonright_2549_0_0, &direction_bossgunshipcannonright_2549_0_0, &direction_bossgunshipcannonright_2549_0_0, &direction_bossgunshipcannonright_2549_0_0, &direction_bossgunshipcannonright_2549_0_0, &direction_bossgunshipcannonright_2549_0_0, &direction_bossgunshipcannonright_2549_0_0, &direction_bossgunshipcannonright_2549_0_0, &direction_bossgunshipcannonright_2549_0_0, &direction_bossgunshipcannonright_2549_0_0, &direction_bossgunshipcannonright_2549_0_0, &direction_bossgunshipcannonright_2549_0_0, &direction_bossgunshipcannonright_2549_0_0, &direction_bossgunshipcannonright_2549_0_0, &direction_bossgunshipcannonright_2549_0_0, NULL, &direction_bossgunshipcannonright_2549_0_0, &direction_bossgunshipcannonright_2549_0_0, &direction_bossgunshipcannonright_2549_0_0, &direction_bossgunshipcannonright_2549_0_0, &direction_bossgunshipcannonright_2549_0_0, &direction_bossgunshipcannonright_2549_0_0, &direction_bossgunshipcannonright_2549_0_0, &direction_bossgunshipcannonright_2549_0_0, &direction_bossgunshipcannonright_2549_0_0, &direction_bossgunshipcannonright_2549_0_0, &direction_bossgunshipcannonright_2549_0_0, &direction_bossgunshipcannonright_2549_0_0, &direction_bossgunshipcannonright_2549_0_0, &direction_bossgunshipcannonright_2549_0_0, &direction_bossgunshipcannonright_2549_0_0};
static Image* images_bossgunshipcannonright_2549_7_0[6];
static Direction direction_bossgunshipcannonright_2549_7_0 = {0, 50, 50, 0, 1, images_bossgunshipcannonright_2549_7_0, 6};
static Animation anim_bossgunshipcannonright_2549_7 = {&direction_bossgunshipcannonright_2549_7_0, &direction_bossgunshipcannonright_2549_7_0, &direction_bossgunshipcannonright_2549_7_0, &direction_bossgunshipcannonright_2549_7_0, &direction_bossgunshipcannonright_2549_7_0, &direction_bossgunshipcannonright_2549_7_0, &direction_bossgunshipcannonright_2549_7_0, &direction_bossgunshipcannonright_2549_7_0, &direction_bossgunshipcannonright_2549_7_0, &direction_bossgunshipcannonright_2549_7_0, &direction_bossgunshipcannonright_2549_7_0, &direction_bossgunshipcannonright_2549_7_0, &direction_bossgunshipcannonright_2549_7_0, &direction_bossgunshipcannonright_2549_7_0, &direction_bossgunshipcannonright_2549_7_0, &direction_bossgunshipcannonright_2549_7_0, NULL, &direction_bossgunshipcannonright_2549_7_0, &direction_bossgunshipcannonright_2549_7_0, &direction_bossgunshipcannonright_2549_7_0, &direction_bossgunshipcannonright_2549_7_0, &direction_bossgunshipcannonright_2549_7_0, &direction_bossgunshipcannonright_2549_7_0, &direction_bossgunshipcannonright_2549_7_0, &direction_bossgunshipcannonright_2549_7_0, &direction_bossgunshipcannonright_2549_7_0, &direction_bossgunshipcannonright_2549_7_0, &direction_bossgunshipcannonright_2549_7_0, &direction_bossgunshipcannonright_2549_7_0, &direction_bossgunshipcannonright_2549_7_0, &direction_bossgunshipcannonright_2549_7_0, &direction_bossgunshipcannonright_2549_7_0};
static Animation * anim_array_bossgunshipcannonright_2549[8] = {&anim_bossgunshipcannonright_2549_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_bossgunshipcannonright_2549_7};
static Animations anim_bossgunshipcannonright_2549 = {8, &anim_array_bossgunshipcannonright_2549[0]};
static bool anim_bossgunshipcannonright_2549_initialized;
class BossGunshipCannonRight_2549 : public Active
{
public:
    BossGunshipCannonRight_2549(int x, int y) : Active(x, y, BossGunshipCannonRight_2549_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_GunshipCannonRight", 23);
#endif
        set_visible(false);
        this->animations = &anim_bossgunshipcannonright_2549;
        if (!anim_bossgunshipcannonright_2549_initialized) {
            anim_bossgunshipcannonright_2549_initialized = true;
            images_bossgunshipcannonright_2549_0_0[0] = get_internal_image(12463);
            images_bossgunshipcannonright_2549_7_0[0] = get_internal_image(5466);
            images_bossgunshipcannonright_2549_7_0[1] = get_internal_image(5738);
            images_bossgunshipcannonright_2549_7_0[2] = get_internal_image(5739);
            images_bossgunshipcannonright_2549_7_0[3] = get_internal_image(5741);
            images_bossgunshipcannonright_2549_7_0[4] = get_internal_image(5745);
            images_bossgunshipcannonright_2549_7_0[5] = get_internal_image(5785);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(3, 48);
        alterables->values.set(4, 40);
    }
};
FrameObject * create_bossgunshipcannonright_2549(int x, int y)
{
    return new (Active::pool.create()) BossGunshipCannonRight_2549(x, y);
}
static Image* images_bossgunshippilot_2550_0_0[2];
static Direction direction_bossgunshippilot_2550_0_0 = {0, 0, 0, 0, 1, images_bossgunshippilot_2550_0_0, 2};
static Animation anim_bossgunshippilot_2550_0 = {&direction_bossgunshippilot_2550_0_0, &direction_bossgunshippilot_2550_0_0, &direction_bossgunshippilot_2550_0_0, &direction_bossgunshippilot_2550_0_0, &direction_bossgunshippilot_2550_0_0, &direction_bossgunshippilot_2550_0_0, &direction_bossgunshippilot_2550_0_0, &direction_bossgunshippilot_2550_0_0, &direction_bossgunshippilot_2550_0_0, &direction_bossgunshippilot_2550_0_0, &direction_bossgunshippilot_2550_0_0, &direction_bossgunshippilot_2550_0_0, &direction_bossgunshippilot_2550_0_0, &direction_bossgunshippilot_2550_0_0, &direction_bossgunshippilot_2550_0_0, &direction_bossgunshippilot_2550_0_0, NULL, &direction_bossgunshippilot_2550_0_0, &direction_bossgunshippilot_2550_0_0, &direction_bossgunshippilot_2550_0_0, &direction_bossgunshippilot_2550_0_0, &direction_bossgunshippilot_2550_0_0, &direction_bossgunshippilot_2550_0_0, &direction_bossgunshippilot_2550_0_0, &direction_bossgunshippilot_2550_0_0, &direction_bossgunshippilot_2550_0_0, &direction_bossgunshippilot_2550_0_0, &direction_bossgunshippilot_2550_0_0, &direction_bossgunshippilot_2550_0_0, &direction_bossgunshippilot_2550_0_0, &direction_bossgunshippilot_2550_0_0, &direction_bossgunshippilot_2550_0_0};
static Image* images_bossgunshippilot_2550_5_0[2];
static Direction direction_bossgunshippilot_2550_5_0 = {0, 0, 0, 0, -1, images_bossgunshippilot_2550_5_0, 2};
static Animation anim_bossgunshippilot_2550_5 = {&direction_bossgunshippilot_2550_5_0, &direction_bossgunshippilot_2550_5_0, &direction_bossgunshippilot_2550_5_0, &direction_bossgunshippilot_2550_5_0, &direction_bossgunshippilot_2550_5_0, &direction_bossgunshippilot_2550_5_0, &direction_bossgunshippilot_2550_5_0, &direction_bossgunshippilot_2550_5_0, &direction_bossgunshippilot_2550_5_0, &direction_bossgunshippilot_2550_5_0, &direction_bossgunshippilot_2550_5_0, &direction_bossgunshippilot_2550_5_0, &direction_bossgunshippilot_2550_5_0, &direction_bossgunshippilot_2550_5_0, &direction_bossgunshippilot_2550_5_0, &direction_bossgunshippilot_2550_5_0, NULL, &direction_bossgunshippilot_2550_5_0, &direction_bossgunshippilot_2550_5_0, &direction_bossgunshippilot_2550_5_0, &direction_bossgunshippilot_2550_5_0, &direction_bossgunshippilot_2550_5_0, &direction_bossgunshippilot_2550_5_0, &direction_bossgunshippilot_2550_5_0, &direction_bossgunshippilot_2550_5_0, &direction_bossgunshippilot_2550_5_0, &direction_bossgunshippilot_2550_5_0, &direction_bossgunshippilot_2550_5_0, &direction_bossgunshippilot_2550_5_0, &direction_bossgunshippilot_2550_5_0, &direction_bossgunshippilot_2550_5_0, &direction_bossgunshippilot_2550_5_0};
static Animation * anim_array_bossgunshippilot_2550[6] = {&anim_bossgunshippilot_2550_0, NULL, NULL, NULL, NULL, &anim_bossgunshippilot_2550_5};
static Animations anim_bossgunshippilot_2550 = {6, &anim_array_bossgunshippilot_2550[0]};
static bool anim_bossgunshippilot_2550_initialized;
class BossGunshipPilot_2550 : public Active
{
public:
    BossGunshipPilot_2550(int x, int y) : Active(x, y, BossGunshipPilot_2550_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_GunshipPilot", 17);
#endif
        this->animations = &anim_bossgunshippilot_2550;
        if (!anim_bossgunshippilot_2550_initialized) {
            anim_bossgunshippilot_2550_initialized = true;
            images_bossgunshippilot_2550_0_0[0] = get_internal_image(15568);
            images_bossgunshippilot_2550_0_0[1] = get_internal_image(15569);
            images_bossgunshippilot_2550_5_0[0] = get_internal_image(15570);
            images_bossgunshippilot_2550_5_0[1] = get_internal_image(15571);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossgunshippilot_2550(int x, int y)
{
    return new (Active::pool.create()) BossGunshipPilot_2550(x, y);
}
static Image* images_bossgunshiphitbox_2551_0_0[4];
static Direction direction_bossgunshiphitbox_2551_0_0 = {0, 0, 0, 0, 1, images_bossgunshiphitbox_2551_0_0, 4};
static Image* images_bossgunshiphitbox_2551_0_8[1];
static Direction direction_bossgunshiphitbox_2551_0_8 = {8, 0, 0, 0, 1, images_bossgunshiphitbox_2551_0_8, 1};
static Animation anim_bossgunshiphitbox_2551_0 = {&direction_bossgunshiphitbox_2551_0_0, &direction_bossgunshiphitbox_2551_0_0, &direction_bossgunshiphitbox_2551_0_0, &direction_bossgunshiphitbox_2551_0_0, NULL, &direction_bossgunshiphitbox_2551_0_8, &direction_bossgunshiphitbox_2551_0_8, &direction_bossgunshiphitbox_2551_0_8, &direction_bossgunshiphitbox_2551_0_8, &direction_bossgunshiphitbox_2551_0_8, &direction_bossgunshiphitbox_2551_0_8, &direction_bossgunshiphitbox_2551_0_8, &direction_bossgunshiphitbox_2551_0_8, &direction_bossgunshiphitbox_2551_0_8, &direction_bossgunshiphitbox_2551_0_8, &direction_bossgunshiphitbox_2551_0_8, &direction_bossgunshiphitbox_2551_0_8, &direction_bossgunshiphitbox_2551_0_8, &direction_bossgunshiphitbox_2551_0_8, &direction_bossgunshiphitbox_2551_0_8, NULL, &direction_bossgunshiphitbox_2551_0_0, &direction_bossgunshiphitbox_2551_0_0, &direction_bossgunshiphitbox_2551_0_0, &direction_bossgunshiphitbox_2551_0_0, &direction_bossgunshiphitbox_2551_0_0, &direction_bossgunshiphitbox_2551_0_0, &direction_bossgunshiphitbox_2551_0_0, &direction_bossgunshiphitbox_2551_0_0, &direction_bossgunshiphitbox_2551_0_0, &direction_bossgunshiphitbox_2551_0_0, &direction_bossgunshiphitbox_2551_0_0};
static Animation * anim_array_bossgunshiphitbox_2551[1] = {&anim_bossgunshiphitbox_2551_0};
static Animations anim_bossgunshiphitbox_2551 = {1, &anim_array_bossgunshiphitbox_2551[0]};
static bool anim_bossgunshiphitbox_2551_initialized;
class BossGunshipHitbox_2551 : public Active
{
public:
    BossGunshipHitbox_2551(int x, int y) : Active(x, y, BossGunshipHitbox_2551_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Boss_GunshipHitbox", 18);
#endif
        this->animations = &anim_bossgunshiphitbox_2551;
        if (!anim_bossgunshiphitbox_2551_initialized) {
            anim_bossgunshiphitbox_2551_initialized = true;
            images_bossgunshiphitbox_2551_0_0[0] = get_internal_image(5955);
            images_bossgunshiphitbox_2551_0_0[1] = get_internal_image(5936);
            images_bossgunshiphitbox_2551_0_0[2] = get_internal_image(5971);
            images_bossgunshiphitbox_2551_0_0[3] = get_internal_image(6025);
            images_bossgunshiphitbox_2551_0_8[0] = get_internal_image(6026);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        set_shader(Render::ADDITIVE);
        create_alterables();
        alterables->values.set(0, 300);
        alterables->values.set(3, 2);
    }
};
FrameObject * create_bossgunshiphitbox_2551(int x, int y)
{
    return new (Active::pool.create()) BossGunshipHitbox_2551(x, y);
}
static Image* images_brevonmechturret_2552_0_0[1];
static Direction direction_brevonmechturret_2552_0_0 = {0, 50, 50, 0, 1, images_brevonmechturret_2552_0_0, 1};
static Animation anim_brevonmechturret_2552_0 = {&direction_brevonmechturret_2552_0_0, &direction_brevonmechturret_2552_0_0, &direction_brevonmechturret_2552_0_0, &direction_brevonmechturret_2552_0_0, &direction_brevonmechturret_2552_0_0, &direction_brevonmechturret_2552_0_0, &direction_brevonmechturret_2552_0_0, &direction_brevonmechturret_2552_0_0, &direction_brevonmechturret_2552_0_0, &direction_brevonmechturret_2552_0_0, &direction_brevonmechturret_2552_0_0, &direction_brevonmechturret_2552_0_0, &direction_brevonmechturret_2552_0_0, &direction_brevonmechturret_2552_0_0, &direction_brevonmechturret_2552_0_0, &direction_brevonmechturret_2552_0_0, NULL, &direction_brevonmechturret_2552_0_0, &direction_brevonmechturret_2552_0_0, &direction_brevonmechturret_2552_0_0, &direction_brevonmechturret_2552_0_0, &direction_brevonmechturret_2552_0_0, &direction_brevonmechturret_2552_0_0, &direction_brevonmechturret_2552_0_0, &direction_brevonmechturret_2552_0_0, &direction_brevonmechturret_2552_0_0, &direction_brevonmechturret_2552_0_0, &direction_brevonmechturret_2552_0_0, &direction_brevonmechturret_2552_0_0, &direction_brevonmechturret_2552_0_0, &direction_brevonmechturret_2552_0_0, &direction_brevonmechturret_2552_0_0};
static Animation * anim_array_brevonmechturret_2552[1] = {&anim_brevonmechturret_2552_0};
static Animations anim_brevonmechturret_2552 = {1, &anim_array_brevonmechturret_2552[0]};
static bool anim_brevonmechturret_2552_initialized;
class BrevonMechTurret_2552 : public Active
{
public:
    BrevonMechTurret_2552(int x, int y) : Active(x, y, BrevonMechTurret_2552_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("BrevonMech_Turret", 17);
#endif
        this->animations = &anim_brevonmechturret_2552;
        if (!anim_brevonmechturret_2552_initialized) {
            anim_brevonmechturret_2552_initialized = true;
            images_brevonmechturret_2552_0_0[0] = get_internal_image(14671);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 225);
    }
};
FrameObject * create_brevonmechturret_2552(int x, int y)
{
    return new (Active::pool.create()) BrevonMechTurret_2552(x, y);
}
static Image* images_playerassistlilachair_2553_0_0[12];
static Direction direction_playerassistlilachair_2553_0_0 = {0, 14, 14, 6, -1, images_playerassistlilachair_2553_0_0, 12};
static Image* images_playerassistlilachair_2553_0_1[10];
static Direction direction_playerassistlilachair_2553_0_1 = {1, 14, 14, 0, -1, images_playerassistlilachair_2553_0_1, 10};
static Image* images_playerassistlilachair_2553_0_2[16];
static Direction direction_playerassistlilachair_2553_0_2 = {2, 14, 14, 0, -1, images_playerassistlilachair_2553_0_2, 16};
static Image* images_playerassistlilachair_2553_0_3[10];
static Direction direction_playerassistlilachair_2553_0_3 = {3, 10, 10, 0, -1, images_playerassistlilachair_2553_0_3, 10};
static Image* images_playerassistlilachair_2553_0_4[17];
static Direction direction_playerassistlilachair_2553_0_4 = {4, 10, 10, 0, -1, images_playerassistlilachair_2553_0_4, 17};
static Image* images_playerassistlilachair_2553_0_16[12];
static Direction direction_playerassistlilachair_2553_0_16 = {16, 14, 14, 6, -1, images_playerassistlilachair_2553_0_16, 12};
static Image* images_playerassistlilachair_2553_0_17[10];
static Direction direction_playerassistlilachair_2553_0_17 = {17, 14, 14, 0, -1, images_playerassistlilachair_2553_0_17, 10};
static Image* images_playerassistlilachair_2553_0_18[16];
static Direction direction_playerassistlilachair_2553_0_18 = {18, 14, 14, 0, -1, images_playerassistlilachair_2553_0_18, 16};
static Image* images_playerassistlilachair_2553_0_19[10];
static Direction direction_playerassistlilachair_2553_0_19 = {19, 10, 10, 0, -1, images_playerassistlilachair_2553_0_19, 10};
static Image* images_playerassistlilachair_2553_0_20[17];
static Direction direction_playerassistlilachair_2553_0_20 = {20, 10, 10, 0, -1, images_playerassistlilachair_2553_0_20, 17};
static Animation anim_playerassistlilachair_2553_0 = {&direction_playerassistlilachair_2553_0_0, &direction_playerassistlilachair_2553_0_1, &direction_playerassistlilachair_2553_0_2, &direction_playerassistlilachair_2553_0_3, &direction_playerassistlilachair_2553_0_4, &direction_playerassistlilachair_2553_0_4, &direction_playerassistlilachair_2553_0_4, &direction_playerassistlilachair_2553_0_4, &direction_playerassistlilachair_2553_0_4, &direction_playerassistlilachair_2553_0_4, NULL, &direction_playerassistlilachair_2553_0_16, &direction_playerassistlilachair_2553_0_16, &direction_playerassistlilachair_2553_0_16, &direction_playerassistlilachair_2553_0_16, &direction_playerassistlilachair_2553_0_16, &direction_playerassistlilachair_2553_0_16, &direction_playerassistlilachair_2553_0_17, &direction_playerassistlilachair_2553_0_18, &direction_playerassistlilachair_2553_0_19, &direction_playerassistlilachair_2553_0_20, &direction_playerassistlilachair_2553_0_20, &direction_playerassistlilachair_2553_0_20, &direction_playerassistlilachair_2553_0_20, &direction_playerassistlilachair_2553_0_20, &direction_playerassistlilachair_2553_0_20, NULL, &direction_playerassistlilachair_2553_0_0, &direction_playerassistlilachair_2553_0_0, &direction_playerassistlilachair_2553_0_0, &direction_playerassistlilachair_2553_0_0, &direction_playerassistlilachair_2553_0_0};
static Image* images_playerassistlilachair_2553_1_0[10];
static Direction direction_playerassistlilachair_2553_1_0 = {0, 18, 18, 0, -1, images_playerassistlilachair_2553_1_0, 10};
static Image* images_playerassistlilachair_2553_1_16[10];
static Direction direction_playerassistlilachair_2553_1_16 = {16, 18, 18, 0, -1, images_playerassistlilachair_2553_1_16, 10};
static Animation anim_playerassistlilachair_2553_1 = {&direction_playerassistlilachair_2553_1_0, &direction_playerassistlilachair_2553_1_0, &direction_playerassistlilachair_2553_1_0, &direction_playerassistlilachair_2553_1_0, &direction_playerassistlilachair_2553_1_0, &direction_playerassistlilachair_2553_1_0, &direction_playerassistlilachair_2553_1_0, &direction_playerassistlilachair_2553_1_0, NULL, &direction_playerassistlilachair_2553_1_16, &direction_playerassistlilachair_2553_1_16, &direction_playerassistlilachair_2553_1_16, &direction_playerassistlilachair_2553_1_16, &direction_playerassistlilachair_2553_1_16, &direction_playerassistlilachair_2553_1_16, &direction_playerassistlilachair_2553_1_16, &direction_playerassistlilachair_2553_1_16, &direction_playerassistlilachair_2553_1_16, &direction_playerassistlilachair_2553_1_16, &direction_playerassistlilachair_2553_1_16, &direction_playerassistlilachair_2553_1_16, &direction_playerassistlilachair_2553_1_16, &direction_playerassistlilachair_2553_1_16, &direction_playerassistlilachair_2553_1_16, NULL, &direction_playerassistlilachair_2553_1_0, &direction_playerassistlilachair_2553_1_0, &direction_playerassistlilachair_2553_1_0, &direction_playerassistlilachair_2553_1_0, &direction_playerassistlilachair_2553_1_0, &direction_playerassistlilachair_2553_1_0, &direction_playerassistlilachair_2553_1_0};
static Image* images_playerassistlilachair_2553_2_0[10];
static Direction direction_playerassistlilachair_2553_2_0 = {0, 18, 18, 0, -1, images_playerassistlilachair_2553_2_0, 10};
static Image* images_playerassistlilachair_2553_2_16[10];
static Direction direction_playerassistlilachair_2553_2_16 = {16, 18, 18, 0, -1, images_playerassistlilachair_2553_2_16, 10};
static Animation anim_playerassistlilachair_2553_2 = {&direction_playerassistlilachair_2553_2_0, &direction_playerassistlilachair_2553_2_0, &direction_playerassistlilachair_2553_2_0, &direction_playerassistlilachair_2553_2_0, &direction_playerassistlilachair_2553_2_0, &direction_playerassistlilachair_2553_2_0, &direction_playerassistlilachair_2553_2_0, &direction_playerassistlilachair_2553_2_0, NULL, &direction_playerassistlilachair_2553_2_16, &direction_playerassistlilachair_2553_2_16, &direction_playerassistlilachair_2553_2_16, &direction_playerassistlilachair_2553_2_16, &direction_playerassistlilachair_2553_2_16, &direction_playerassistlilachair_2553_2_16, &direction_playerassistlilachair_2553_2_16, &direction_playerassistlilachair_2553_2_16, &direction_playerassistlilachair_2553_2_16, &direction_playerassistlilachair_2553_2_16, &direction_playerassistlilachair_2553_2_16, &direction_playerassistlilachair_2553_2_16, &direction_playerassistlilachair_2553_2_16, &direction_playerassistlilachair_2553_2_16, &direction_playerassistlilachair_2553_2_16, NULL, &direction_playerassistlilachair_2553_2_0, &direction_playerassistlilachair_2553_2_0, &direction_playerassistlilachair_2553_2_0, &direction_playerassistlilachair_2553_2_0, &direction_playerassistlilachair_2553_2_0, &direction_playerassistlilachair_2553_2_0, &direction_playerassistlilachair_2553_2_0};
static Image* images_playerassistlilachair_2553_8_0[1];
static Direction direction_playerassistlilachair_2553_8_0 = {0, 9, 9, 0, -1, images_playerassistlilachair_2553_8_0, 1};
static Image* images_playerassistlilachair_2553_8_16[1];
static Direction direction_playerassistlilachair_2553_8_16 = {16, 9, 9, 0, -1, images_playerassistlilachair_2553_8_16, 1};
static Animation anim_playerassistlilachair_2553_8 = {&direction_playerassistlilachair_2553_8_0, &direction_playerassistlilachair_2553_8_0, &direction_playerassistlilachair_2553_8_0, &direction_playerassistlilachair_2553_8_0, &direction_playerassistlilachair_2553_8_0, &direction_playerassistlilachair_2553_8_0, &direction_playerassistlilachair_2553_8_0, &direction_playerassistlilachair_2553_8_0, NULL, &direction_playerassistlilachair_2553_8_16, &direction_playerassistlilachair_2553_8_16, &direction_playerassistlilachair_2553_8_16, &direction_playerassistlilachair_2553_8_16, &direction_playerassistlilachair_2553_8_16, &direction_playerassistlilachair_2553_8_16, &direction_playerassistlilachair_2553_8_16, &direction_playerassistlilachair_2553_8_16, &direction_playerassistlilachair_2553_8_16, &direction_playerassistlilachair_2553_8_16, &direction_playerassistlilachair_2553_8_16, &direction_playerassistlilachair_2553_8_16, &direction_playerassistlilachair_2553_8_16, &direction_playerassistlilachair_2553_8_16, &direction_playerassistlilachair_2553_8_16, NULL, &direction_playerassistlilachair_2553_8_0, &direction_playerassistlilachair_2553_8_0, &direction_playerassistlilachair_2553_8_0, &direction_playerassistlilachair_2553_8_0, &direction_playerassistlilachair_2553_8_0, &direction_playerassistlilachair_2553_8_0, &direction_playerassistlilachair_2553_8_0};
static Image* images_playerassistlilachair_2553_10_0[5];
static Direction direction_playerassistlilachair_2553_10_0 = {0, 14, 14, 4, -1, images_playerassistlilachair_2553_10_0, 5};
static Image* images_playerassistlilachair_2553_10_16[5];
static Direction direction_playerassistlilachair_2553_10_16 = {16, 14, 14, 4, -1, images_playerassistlilachair_2553_10_16, 5};
static Animation anim_playerassistlilachair_2553_10 = {&direction_playerassistlilachair_2553_10_0, &direction_playerassistlilachair_2553_10_0, &direction_playerassistlilachair_2553_10_0, &direction_playerassistlilachair_2553_10_0, &direction_playerassistlilachair_2553_10_0, &direction_playerassistlilachair_2553_10_0, &direction_playerassistlilachair_2553_10_0, &direction_playerassistlilachair_2553_10_0, NULL, &direction_playerassistlilachair_2553_10_16, &direction_playerassistlilachair_2553_10_16, &direction_playerassistlilachair_2553_10_16, &direction_playerassistlilachair_2553_10_16, &direction_playerassistlilachair_2553_10_16, &direction_playerassistlilachair_2553_10_16, &direction_playerassistlilachair_2553_10_16, &direction_playerassistlilachair_2553_10_16, &direction_playerassistlilachair_2553_10_16, &direction_playerassistlilachair_2553_10_16, &direction_playerassistlilachair_2553_10_16, &direction_playerassistlilachair_2553_10_16, &direction_playerassistlilachair_2553_10_16, &direction_playerassistlilachair_2553_10_16, &direction_playerassistlilachair_2553_10_16, NULL, &direction_playerassistlilachair_2553_10_0, &direction_playerassistlilachair_2553_10_0, &direction_playerassistlilachair_2553_10_0, &direction_playerassistlilachair_2553_10_0, &direction_playerassistlilachair_2553_10_0, &direction_playerassistlilachair_2553_10_0, &direction_playerassistlilachair_2553_10_0};
static Image* images_playerassistlilachair_2553_13_0[5];
static Direction direction_playerassistlilachair_2553_13_0 = {0, 50, 50, 0, -1, images_playerassistlilachair_2553_13_0, 5};
static Image* images_playerassistlilachair_2553_13_16[5];
static Direction direction_playerassistlilachair_2553_13_16 = {16, 50, 50, 0, -1, images_playerassistlilachair_2553_13_16, 5};
static Animation anim_playerassistlilachair_2553_13 = {&direction_playerassistlilachair_2553_13_0, &direction_playerassistlilachair_2553_13_0, &direction_playerassistlilachair_2553_13_0, &direction_playerassistlilachair_2553_13_0, &direction_playerassistlilachair_2553_13_0, &direction_playerassistlilachair_2553_13_0, &direction_playerassistlilachair_2553_13_0, &direction_playerassistlilachair_2553_13_0, NULL, &direction_playerassistlilachair_2553_13_16, &direction_playerassistlilachair_2553_13_16, &direction_playerassistlilachair_2553_13_16, &direction_playerassistlilachair_2553_13_16, &direction_playerassistlilachair_2553_13_16, &direction_playerassistlilachair_2553_13_16, &direction_playerassistlilachair_2553_13_16, &direction_playerassistlilachair_2553_13_16, &direction_playerassistlilachair_2553_13_16, &direction_playerassistlilachair_2553_13_16, &direction_playerassistlilachair_2553_13_16, &direction_playerassistlilachair_2553_13_16, &direction_playerassistlilachair_2553_13_16, &direction_playerassistlilachair_2553_13_16, &direction_playerassistlilachair_2553_13_16, NULL, &direction_playerassistlilachair_2553_13_0, &direction_playerassistlilachair_2553_13_0, &direction_playerassistlilachair_2553_13_0, &direction_playerassistlilachair_2553_13_0, &direction_playerassistlilachair_2553_13_0, &direction_playerassistlilachair_2553_13_0, &direction_playerassistlilachair_2553_13_0};
static Image* images_playerassistlilachair_2553_16_0[3];
static Direction direction_playerassistlilachair_2553_16_0 = {0, 32, 32, 0, -1, images_playerassistlilachair_2553_16_0, 3};
static Image* images_playerassistlilachair_2553_16_16[3];
static Direction direction_playerassistlilachair_2553_16_16 = {16, 32, 32, 0, -1, images_playerassistlilachair_2553_16_16, 3};
static Animation anim_playerassistlilachair_2553_16 = {&direction_playerassistlilachair_2553_16_0, &direction_playerassistlilachair_2553_16_0, &direction_playerassistlilachair_2553_16_0, &direction_playerassistlilachair_2553_16_0, &direction_playerassistlilachair_2553_16_0, &direction_playerassistlilachair_2553_16_0, &direction_playerassistlilachair_2553_16_0, &direction_playerassistlilachair_2553_16_0, NULL, &direction_playerassistlilachair_2553_16_16, &direction_playerassistlilachair_2553_16_16, &direction_playerassistlilachair_2553_16_16, &direction_playerassistlilachair_2553_16_16, &direction_playerassistlilachair_2553_16_16, &direction_playerassistlilachair_2553_16_16, &direction_playerassistlilachair_2553_16_16, &direction_playerassistlilachair_2553_16_16, &direction_playerassistlilachair_2553_16_16, &direction_playerassistlilachair_2553_16_16, &direction_playerassistlilachair_2553_16_16, &direction_playerassistlilachair_2553_16_16, &direction_playerassistlilachair_2553_16_16, &direction_playerassistlilachair_2553_16_16, &direction_playerassistlilachair_2553_16_16, NULL, &direction_playerassistlilachair_2553_16_0, &direction_playerassistlilachair_2553_16_0, &direction_playerassistlilachair_2553_16_0, &direction_playerassistlilachair_2553_16_0, &direction_playerassistlilachair_2553_16_0, &direction_playerassistlilachair_2553_16_0, &direction_playerassistlilachair_2553_16_0};
static Image* images_playerassistlilachair_2553_18_0[6];
static Direction direction_playerassistlilachair_2553_18_0 = {0, 90, 90, 0, -1, images_playerassistlilachair_2553_18_0, 6};
static Image* images_playerassistlilachair_2553_18_8[6];
static Direction direction_playerassistlilachair_2553_18_8 = {8, 16, 16, 2, -1, images_playerassistlilachair_2553_18_8, 6};
static Image* images_playerassistlilachair_2553_18_16[6];
static Direction direction_playerassistlilachair_2553_18_16 = {16, 90, 90, 0, -1, images_playerassistlilachair_2553_18_16, 6};
static Animation anim_playerassistlilachair_2553_18 = {&direction_playerassistlilachair_2553_18_0, &direction_playerassistlilachair_2553_18_0, &direction_playerassistlilachair_2553_18_0, &direction_playerassistlilachair_2553_18_0, NULL, &direction_playerassistlilachair_2553_18_8, &direction_playerassistlilachair_2553_18_8, &direction_playerassistlilachair_2553_18_8, &direction_playerassistlilachair_2553_18_8, &direction_playerassistlilachair_2553_18_8, &direction_playerassistlilachair_2553_18_8, &direction_playerassistlilachair_2553_18_8, NULL, &direction_playerassistlilachair_2553_18_16, &direction_playerassistlilachair_2553_18_16, &direction_playerassistlilachair_2553_18_16, &direction_playerassistlilachair_2553_18_16, &direction_playerassistlilachair_2553_18_16, &direction_playerassistlilachair_2553_18_16, &direction_playerassistlilachair_2553_18_16, &direction_playerassistlilachair_2553_18_16, &direction_playerassistlilachair_2553_18_16, &direction_playerassistlilachair_2553_18_16, &direction_playerassistlilachair_2553_18_16, NULL, &direction_playerassistlilachair_2553_18_0, &direction_playerassistlilachair_2553_18_0, &direction_playerassistlilachair_2553_18_0, &direction_playerassistlilachair_2553_18_0, &direction_playerassistlilachair_2553_18_0, &direction_playerassistlilachair_2553_18_0, &direction_playerassistlilachair_2553_18_0};
static Image* images_playerassistlilachair_2553_22_0[5];
static Direction direction_playerassistlilachair_2553_22_0 = {0, 50, 50, 0, -1, images_playerassistlilachair_2553_22_0, 5};
static Image* images_playerassistlilachair_2553_22_16[5];
static Direction direction_playerassistlilachair_2553_22_16 = {16, 50, 50, 0, -1, images_playerassistlilachair_2553_22_16, 5};
static Animation anim_playerassistlilachair_2553_22 = {&direction_playerassistlilachair_2553_22_0, &direction_playerassistlilachair_2553_22_0, &direction_playerassistlilachair_2553_22_0, &direction_playerassistlilachair_2553_22_0, &direction_playerassistlilachair_2553_22_0, &direction_playerassistlilachair_2553_22_0, &direction_playerassistlilachair_2553_22_0, &direction_playerassistlilachair_2553_22_0, NULL, &direction_playerassistlilachair_2553_22_16, &direction_playerassistlilachair_2553_22_16, &direction_playerassistlilachair_2553_22_16, &direction_playerassistlilachair_2553_22_16, &direction_playerassistlilachair_2553_22_16, &direction_playerassistlilachair_2553_22_16, &direction_playerassistlilachair_2553_22_16, &direction_playerassistlilachair_2553_22_16, &direction_playerassistlilachair_2553_22_16, &direction_playerassistlilachair_2553_22_16, &direction_playerassistlilachair_2553_22_16, &direction_playerassistlilachair_2553_22_16, &direction_playerassistlilachair_2553_22_16, &direction_playerassistlilachair_2553_22_16, &direction_playerassistlilachair_2553_22_16, NULL, &direction_playerassistlilachair_2553_22_0, &direction_playerassistlilachair_2553_22_0, &direction_playerassistlilachair_2553_22_0, &direction_playerassistlilachair_2553_22_0, &direction_playerassistlilachair_2553_22_0, &direction_playerassistlilachair_2553_22_0, &direction_playerassistlilachair_2553_22_0};
static Image* images_playerassistlilachair_2553_23_0[5];
static Direction direction_playerassistlilachair_2553_23_0 = {0, 50, 50, 0, -1, images_playerassistlilachair_2553_23_0, 5};
static Image* images_playerassistlilachair_2553_23_16[5];
static Direction direction_playerassistlilachair_2553_23_16 = {16, 50, 50, 0, -1, images_playerassistlilachair_2553_23_16, 5};
static Animation anim_playerassistlilachair_2553_23 = {&direction_playerassistlilachair_2553_23_0, &direction_playerassistlilachair_2553_23_0, &direction_playerassistlilachair_2553_23_0, &direction_playerassistlilachair_2553_23_0, &direction_playerassistlilachair_2553_23_0, &direction_playerassistlilachair_2553_23_0, &direction_playerassistlilachair_2553_23_0, &direction_playerassistlilachair_2553_23_0, NULL, &direction_playerassistlilachair_2553_23_16, &direction_playerassistlilachair_2553_23_16, &direction_playerassistlilachair_2553_23_16, &direction_playerassistlilachair_2553_23_16, &direction_playerassistlilachair_2553_23_16, &direction_playerassistlilachair_2553_23_16, &direction_playerassistlilachair_2553_23_16, &direction_playerassistlilachair_2553_23_16, &direction_playerassistlilachair_2553_23_16, &direction_playerassistlilachair_2553_23_16, &direction_playerassistlilachair_2553_23_16, &direction_playerassistlilachair_2553_23_16, &direction_playerassistlilachair_2553_23_16, &direction_playerassistlilachair_2553_23_16, &direction_playerassistlilachair_2553_23_16, NULL, &direction_playerassistlilachair_2553_23_0, &direction_playerassistlilachair_2553_23_0, &direction_playerassistlilachair_2553_23_0, &direction_playerassistlilachair_2553_23_0, &direction_playerassistlilachair_2553_23_0, &direction_playerassistlilachair_2553_23_0, &direction_playerassistlilachair_2553_23_0};
static Image* images_playerassistlilachair_2553_24_0[14];
static Direction direction_playerassistlilachair_2553_24_0 = {0, 20, 20, 10, -1, images_playerassistlilachair_2553_24_0, 14};
static Image* images_playerassistlilachair_2553_24_16[14];
static Direction direction_playerassistlilachair_2553_24_16 = {16, 20, 20, 10, -1, images_playerassistlilachair_2553_24_16, 14};
static Animation anim_playerassistlilachair_2553_24 = {&direction_playerassistlilachair_2553_24_0, &direction_playerassistlilachair_2553_24_0, &direction_playerassistlilachair_2553_24_0, &direction_playerassistlilachair_2553_24_0, &direction_playerassistlilachair_2553_24_0, &direction_playerassistlilachair_2553_24_0, &direction_playerassistlilachair_2553_24_0, &direction_playerassistlilachair_2553_24_0, NULL, &direction_playerassistlilachair_2553_24_16, &direction_playerassistlilachair_2553_24_16, &direction_playerassistlilachair_2553_24_16, &direction_playerassistlilachair_2553_24_16, &direction_playerassistlilachair_2553_24_16, &direction_playerassistlilachair_2553_24_16, &direction_playerassistlilachair_2553_24_16, &direction_playerassistlilachair_2553_24_16, &direction_playerassistlilachair_2553_24_16, &direction_playerassistlilachair_2553_24_16, &direction_playerassistlilachair_2553_24_16, &direction_playerassistlilachair_2553_24_16, &direction_playerassistlilachair_2553_24_16, &direction_playerassistlilachair_2553_24_16, &direction_playerassistlilachair_2553_24_16, NULL, &direction_playerassistlilachair_2553_24_0, &direction_playerassistlilachair_2553_24_0, &direction_playerassistlilachair_2553_24_0, &direction_playerassistlilachair_2553_24_0, &direction_playerassistlilachair_2553_24_0, &direction_playerassistlilachair_2553_24_0, &direction_playerassistlilachair_2553_24_0};
static Image* images_playerassistlilachair_2553_25_0[7];
static Direction direction_playerassistlilachair_2553_25_0 = {0, 50, 50, 0, 1, images_playerassistlilachair_2553_25_0, 7};
static Animation anim_playerassistlilachair_2553_25 = {&direction_playerassistlilachair_2553_25_0, &direction_playerassistlilachair_2553_25_0, &direction_playerassistlilachair_2553_25_0, &direction_playerassistlilachair_2553_25_0, &direction_playerassistlilachair_2553_25_0, &direction_playerassistlilachair_2553_25_0, &direction_playerassistlilachair_2553_25_0, &direction_playerassistlilachair_2553_25_0, &direction_playerassistlilachair_2553_25_0, &direction_playerassistlilachair_2553_25_0, &direction_playerassistlilachair_2553_25_0, &direction_playerassistlilachair_2553_25_0, &direction_playerassistlilachair_2553_25_0, &direction_playerassistlilachair_2553_25_0, &direction_playerassistlilachair_2553_25_0, &direction_playerassistlilachair_2553_25_0, NULL, &direction_playerassistlilachair_2553_25_0, &direction_playerassistlilachair_2553_25_0, &direction_playerassistlilachair_2553_25_0, &direction_playerassistlilachair_2553_25_0, &direction_playerassistlilachair_2553_25_0, &direction_playerassistlilachair_2553_25_0, &direction_playerassistlilachair_2553_25_0, &direction_playerassistlilachair_2553_25_0, &direction_playerassistlilachair_2553_25_0, &direction_playerassistlilachair_2553_25_0, &direction_playerassistlilachair_2553_25_0, &direction_playerassistlilachair_2553_25_0, &direction_playerassistlilachair_2553_25_0, &direction_playerassistlilachair_2553_25_0, &direction_playerassistlilachair_2553_25_0};
static Image* images_playerassistlilachair_2553_26_0[7];
static Direction direction_playerassistlilachair_2553_26_0 = {0, 50, 50, 0, 1, images_playerassistlilachair_2553_26_0, 7};
static Animation anim_playerassistlilachair_2553_26 = {&direction_playerassistlilachair_2553_26_0, &direction_playerassistlilachair_2553_26_0, &direction_playerassistlilachair_2553_26_0, &direction_playerassistlilachair_2553_26_0, &direction_playerassistlilachair_2553_26_0, &direction_playerassistlilachair_2553_26_0, &direction_playerassistlilachair_2553_26_0, &direction_playerassistlilachair_2553_26_0, &direction_playerassistlilachair_2553_26_0, &direction_playerassistlilachair_2553_26_0, &direction_playerassistlilachair_2553_26_0, &direction_playerassistlilachair_2553_26_0, &direction_playerassistlilachair_2553_26_0, &direction_playerassistlilachair_2553_26_0, &direction_playerassistlilachair_2553_26_0, &direction_playerassistlilachair_2553_26_0, NULL, &direction_playerassistlilachair_2553_26_0, &direction_playerassistlilachair_2553_26_0, &direction_playerassistlilachair_2553_26_0, &direction_playerassistlilachair_2553_26_0, &direction_playerassistlilachair_2553_26_0, &direction_playerassistlilachair_2553_26_0, &direction_playerassistlilachair_2553_26_0, &direction_playerassistlilachair_2553_26_0, &direction_playerassistlilachair_2553_26_0, &direction_playerassistlilachair_2553_26_0, &direction_playerassistlilachair_2553_26_0, &direction_playerassistlilachair_2553_26_0, &direction_playerassistlilachair_2553_26_0, &direction_playerassistlilachair_2553_26_0, &direction_playerassistlilachair_2553_26_0};
static Image* images_playerassistlilachair_2553_27_0[1];
static Direction direction_playerassistlilachair_2553_27_0 = {0, 9, 9, 0, -1, images_playerassistlilachair_2553_27_0, 1};
static Image* images_playerassistlilachair_2553_27_16[1];
static Direction direction_playerassistlilachair_2553_27_16 = {16, 9, 9, 0, -1, images_playerassistlilachair_2553_27_16, 1};
static Animation anim_playerassistlilachair_2553_27 = {&direction_playerassistlilachair_2553_27_0, &direction_playerassistlilachair_2553_27_0, &direction_playerassistlilachair_2553_27_0, &direction_playerassistlilachair_2553_27_0, &direction_playerassistlilachair_2553_27_0, &direction_playerassistlilachair_2553_27_0, &direction_playerassistlilachair_2553_27_0, &direction_playerassistlilachair_2553_27_0, NULL, &direction_playerassistlilachair_2553_27_16, &direction_playerassistlilachair_2553_27_16, &direction_playerassistlilachair_2553_27_16, &direction_playerassistlilachair_2553_27_16, &direction_playerassistlilachair_2553_27_16, &direction_playerassistlilachair_2553_27_16, &direction_playerassistlilachair_2553_27_16, &direction_playerassistlilachair_2553_27_16, &direction_playerassistlilachair_2553_27_16, &direction_playerassistlilachair_2553_27_16, &direction_playerassistlilachair_2553_27_16, &direction_playerassistlilachair_2553_27_16, &direction_playerassistlilachair_2553_27_16, &direction_playerassistlilachair_2553_27_16, &direction_playerassistlilachair_2553_27_16, NULL, &direction_playerassistlilachair_2553_27_0, &direction_playerassistlilachair_2553_27_0, &direction_playerassistlilachair_2553_27_0, &direction_playerassistlilachair_2553_27_0, &direction_playerassistlilachair_2553_27_0, &direction_playerassistlilachair_2553_27_0, &direction_playerassistlilachair_2553_27_0};
static Image* images_playerassistlilachair_2553_28_0[7];
static Direction direction_playerassistlilachair_2553_28_0 = {0, 25, 25, 0, 1, images_playerassistlilachair_2553_28_0, 7};
static Animation anim_playerassistlilachair_2553_28 = {&direction_playerassistlilachair_2553_28_0, &direction_playerassistlilachair_2553_28_0, &direction_playerassistlilachair_2553_28_0, &direction_playerassistlilachair_2553_28_0, &direction_playerassistlilachair_2553_28_0, &direction_playerassistlilachair_2553_28_0, &direction_playerassistlilachair_2553_28_0, &direction_playerassistlilachair_2553_28_0, &direction_playerassistlilachair_2553_28_0, &direction_playerassistlilachair_2553_28_0, &direction_playerassistlilachair_2553_28_0, &direction_playerassistlilachair_2553_28_0, &direction_playerassistlilachair_2553_28_0, &direction_playerassistlilachair_2553_28_0, &direction_playerassistlilachair_2553_28_0, &direction_playerassistlilachair_2553_28_0, NULL, &direction_playerassistlilachair_2553_28_0, &direction_playerassistlilachair_2553_28_0, &direction_playerassistlilachair_2553_28_0, &direction_playerassistlilachair_2553_28_0, &direction_playerassistlilachair_2553_28_0, &direction_playerassistlilachair_2553_28_0, &direction_playerassistlilachair_2553_28_0, &direction_playerassistlilachair_2553_28_0, &direction_playerassistlilachair_2553_28_0, &direction_playerassistlilachair_2553_28_0, &direction_playerassistlilachair_2553_28_0, &direction_playerassistlilachair_2553_28_0, &direction_playerassistlilachair_2553_28_0, &direction_playerassistlilachair_2553_28_0, &direction_playerassistlilachair_2553_28_0};
static Image* images_playerassistlilachair_2553_29_0[7];
static Direction direction_playerassistlilachair_2553_29_0 = {0, 50, 50, 0, 1, images_playerassistlilachair_2553_29_0, 7};
static Animation anim_playerassistlilachair_2553_29 = {&direction_playerassistlilachair_2553_29_0, &direction_playerassistlilachair_2553_29_0, &direction_playerassistlilachair_2553_29_0, &direction_playerassistlilachair_2553_29_0, &direction_playerassistlilachair_2553_29_0, &direction_playerassistlilachair_2553_29_0, &direction_playerassistlilachair_2553_29_0, &direction_playerassistlilachair_2553_29_0, &direction_playerassistlilachair_2553_29_0, &direction_playerassistlilachair_2553_29_0, &direction_playerassistlilachair_2553_29_0, &direction_playerassistlilachair_2553_29_0, &direction_playerassistlilachair_2553_29_0, &direction_playerassistlilachair_2553_29_0, &direction_playerassistlilachair_2553_29_0, &direction_playerassistlilachair_2553_29_0, NULL, &direction_playerassistlilachair_2553_29_0, &direction_playerassistlilachair_2553_29_0, &direction_playerassistlilachair_2553_29_0, &direction_playerassistlilachair_2553_29_0, &direction_playerassistlilachair_2553_29_0, &direction_playerassistlilachair_2553_29_0, &direction_playerassistlilachair_2553_29_0, &direction_playerassistlilachair_2553_29_0, &direction_playerassistlilachair_2553_29_0, &direction_playerassistlilachair_2553_29_0, &direction_playerassistlilachair_2553_29_0, &direction_playerassistlilachair_2553_29_0, &direction_playerassistlilachair_2553_29_0, &direction_playerassistlilachair_2553_29_0, &direction_playerassistlilachair_2553_29_0};
static Image* images_playerassistlilachair_2553_30_0[5];
static Direction direction_playerassistlilachair_2553_30_0 = {0, 25, 25, 0, 1, images_playerassistlilachair_2553_30_0, 5};
static Image* images_playerassistlilachair_2553_30_16[5];
static Direction direction_playerassistlilachair_2553_30_16 = {16, 25, 25, 0, 1, images_playerassistlilachair_2553_30_16, 5};
static Animation anim_playerassistlilachair_2553_30 = {&direction_playerassistlilachair_2553_30_0, &direction_playerassistlilachair_2553_30_0, &direction_playerassistlilachair_2553_30_0, &direction_playerassistlilachair_2553_30_0, &direction_playerassistlilachair_2553_30_0, &direction_playerassistlilachair_2553_30_0, &direction_playerassistlilachair_2553_30_0, &direction_playerassistlilachair_2553_30_0, NULL, &direction_playerassistlilachair_2553_30_16, &direction_playerassistlilachair_2553_30_16, &direction_playerassistlilachair_2553_30_16, &direction_playerassistlilachair_2553_30_16, &direction_playerassistlilachair_2553_30_16, &direction_playerassistlilachair_2553_30_16, &direction_playerassistlilachair_2553_30_16, &direction_playerassistlilachair_2553_30_16, &direction_playerassistlilachair_2553_30_16, &direction_playerassistlilachair_2553_30_16, &direction_playerassistlilachair_2553_30_16, &direction_playerassistlilachair_2553_30_16, &direction_playerassistlilachair_2553_30_16, &direction_playerassistlilachair_2553_30_16, &direction_playerassistlilachair_2553_30_16, NULL, &direction_playerassistlilachair_2553_30_0, &direction_playerassistlilachair_2553_30_0, &direction_playerassistlilachair_2553_30_0, &direction_playerassistlilachair_2553_30_0, &direction_playerassistlilachair_2553_30_0, &direction_playerassistlilachair_2553_30_0, &direction_playerassistlilachair_2553_30_0};
static Image* images_playerassistlilachair_2553_37_0[1];
static Direction direction_playerassistlilachair_2553_37_0 = {0, 18, 18, 0, 1, images_playerassistlilachair_2553_37_0, 1};
static Animation anim_playerassistlilachair_2553_37 = {&direction_playerassistlilachair_2553_37_0, &direction_playerassistlilachair_2553_37_0, &direction_playerassistlilachair_2553_37_0, &direction_playerassistlilachair_2553_37_0, &direction_playerassistlilachair_2553_37_0, &direction_playerassistlilachair_2553_37_0, &direction_playerassistlilachair_2553_37_0, &direction_playerassistlilachair_2553_37_0, &direction_playerassistlilachair_2553_37_0, &direction_playerassistlilachair_2553_37_0, &direction_playerassistlilachair_2553_37_0, &direction_playerassistlilachair_2553_37_0, &direction_playerassistlilachair_2553_37_0, &direction_playerassistlilachair_2553_37_0, &direction_playerassistlilachair_2553_37_0, &direction_playerassistlilachair_2553_37_0, NULL, &direction_playerassistlilachair_2553_37_0, &direction_playerassistlilachair_2553_37_0, &direction_playerassistlilachair_2553_37_0, &direction_playerassistlilachair_2553_37_0, &direction_playerassistlilachair_2553_37_0, &direction_playerassistlilachair_2553_37_0, &direction_playerassistlilachair_2553_37_0, &direction_playerassistlilachair_2553_37_0, &direction_playerassistlilachair_2553_37_0, &direction_playerassistlilachair_2553_37_0, &direction_playerassistlilachair_2553_37_0, &direction_playerassistlilachair_2553_37_0, &direction_playerassistlilachair_2553_37_0, &direction_playerassistlilachair_2553_37_0, &direction_playerassistlilachair_2553_37_0};
static Image* images_playerassistlilachair_2553_38_0[2];
static Direction direction_playerassistlilachair_2553_38_0 = {0, 15, 15, 1, -1, images_playerassistlilachair_2553_38_0, 2};
static Image* images_playerassistlilachair_2553_38_16[2];
static Direction direction_playerassistlilachair_2553_38_16 = {16, 15, 15, 1, -1, images_playerassistlilachair_2553_38_16, 2};
static Animation anim_playerassistlilachair_2553_38 = {&direction_playerassistlilachair_2553_38_0, &direction_playerassistlilachair_2553_38_0, &direction_playerassistlilachair_2553_38_0, &direction_playerassistlilachair_2553_38_0, &direction_playerassistlilachair_2553_38_0, &direction_playerassistlilachair_2553_38_0, &direction_playerassistlilachair_2553_38_0, &direction_playerassistlilachair_2553_38_0, NULL, &direction_playerassistlilachair_2553_38_16, &direction_playerassistlilachair_2553_38_16, &direction_playerassistlilachair_2553_38_16, &direction_playerassistlilachair_2553_38_16, &direction_playerassistlilachair_2553_38_16, &direction_playerassistlilachair_2553_38_16, &direction_playerassistlilachair_2553_38_16, &direction_playerassistlilachair_2553_38_16, &direction_playerassistlilachair_2553_38_16, &direction_playerassistlilachair_2553_38_16, &direction_playerassistlilachair_2553_38_16, &direction_playerassistlilachair_2553_38_16, &direction_playerassistlilachair_2553_38_16, &direction_playerassistlilachair_2553_38_16, &direction_playerassistlilachair_2553_38_16, NULL, &direction_playerassistlilachair_2553_38_0, &direction_playerassistlilachair_2553_38_0, &direction_playerassistlilachair_2553_38_0, &direction_playerassistlilachair_2553_38_0, &direction_playerassistlilachair_2553_38_0, &direction_playerassistlilachair_2553_38_0, &direction_playerassistlilachair_2553_38_0};
static Image* images_playerassistlilachair_2553_42_0[1];
static Direction direction_playerassistlilachair_2553_42_0 = {0, 50, 50, 0, -1, images_playerassistlilachair_2553_42_0, 1};
static Animation anim_playerassistlilachair_2553_42 = {&direction_playerassistlilachair_2553_42_0, &direction_playerassistlilachair_2553_42_0, &direction_playerassistlilachair_2553_42_0, &direction_playerassistlilachair_2553_42_0, &direction_playerassistlilachair_2553_42_0, &direction_playerassistlilachair_2553_42_0, &direction_playerassistlilachair_2553_42_0, &direction_playerassistlilachair_2553_42_0, &direction_playerassistlilachair_2553_42_0, &direction_playerassistlilachair_2553_42_0, &direction_playerassistlilachair_2553_42_0, &direction_playerassistlilachair_2553_42_0, &direction_playerassistlilachair_2553_42_0, &direction_playerassistlilachair_2553_42_0, &direction_playerassistlilachair_2553_42_0, &direction_playerassistlilachair_2553_42_0, NULL, &direction_playerassistlilachair_2553_42_0, &direction_playerassistlilachair_2553_42_0, &direction_playerassistlilachair_2553_42_0, &direction_playerassistlilachair_2553_42_0, &direction_playerassistlilachair_2553_42_0, &direction_playerassistlilachair_2553_42_0, &direction_playerassistlilachair_2553_42_0, &direction_playerassistlilachair_2553_42_0, &direction_playerassistlilachair_2553_42_0, &direction_playerassistlilachair_2553_42_0, &direction_playerassistlilachair_2553_42_0, &direction_playerassistlilachair_2553_42_0, &direction_playerassistlilachair_2553_42_0, &direction_playerassistlilachair_2553_42_0, &direction_playerassistlilachair_2553_42_0};
static Animation * anim_array_playerassistlilachair_2553[43] = {&anim_playerassistlilachair_2553_0, &anim_playerassistlilachair_2553_1, &anim_playerassistlilachair_2553_2, NULL, NULL, NULL, NULL, NULL, &anim_playerassistlilachair_2553_8, NULL, &anim_playerassistlilachair_2553_10, NULL, NULL, &anim_playerassistlilachair_2553_13, NULL, NULL, &anim_playerassistlilachair_2553_16, NULL, &anim_playerassistlilachair_2553_18, NULL, NULL, NULL, &anim_playerassistlilachair_2553_22, &anim_playerassistlilachair_2553_23, &anim_playerassistlilachair_2553_24, &anim_playerassistlilachair_2553_25, &anim_playerassistlilachair_2553_26, &anim_playerassistlilachair_2553_27, &anim_playerassistlilachair_2553_28, &anim_playerassistlilachair_2553_29, &anim_playerassistlilachair_2553_30, NULL, NULL, NULL, NULL, NULL, NULL, &anim_playerassistlilachair_2553_37, &anim_playerassistlilachair_2553_38, NULL, NULL, NULL, &anim_playerassistlilachair_2553_42};
static Animations anim_playerassistlilachair_2553 = {43, &anim_array_playerassistlilachair_2553[0]};
static bool anim_playerassistlilachair_2553_initialized;
class PlayerAssistLilacHair_2553 : public Active
{
public:
    PlayerAssistLilacHair_2553(int x, int y) : Active(x, y, PlayerAssistLilacHair_2553_type)
    {
        // qualifiers: 29
#ifndef NDEBUG
        name = std::string("Player_Assist_LilacHair", 23);
#endif
        set_visible(false);
        this->animations = &anim_playerassistlilachair_2553;
        if (!anim_playerassistlilachair_2553_initialized) {
            anim_playerassistlilachair_2553_initialized = true;
            images_playerassistlilachair_2553_0_0[0] = get_internal_image(10291);
            images_playerassistlilachair_2553_0_0[1] = get_internal_image(10292);
            images_playerassistlilachair_2553_0_0[2] = get_internal_image(10294);
            images_playerassistlilachair_2553_0_0[3] = get_internal_image(10295);
            images_playerassistlilachair_2553_0_0[4] = get_internal_image(10296);
            images_playerassistlilachair_2553_0_0[5] = get_internal_image(10293);
            images_playerassistlilachair_2553_0_0[6] = get_internal_image(10297);
            images_playerassistlilachair_2553_0_0[7] = get_internal_image(10299);
            images_playerassistlilachair_2553_0_0[8] = get_internal_image(10298);
            images_playerassistlilachair_2553_0_0[9] = get_internal_image(10295);
            images_playerassistlilachair_2553_0_0[10] = get_internal_image(10296);
            images_playerassistlilachair_2553_0_0[11] = get_internal_image(10300);
            images_playerassistlilachair_2553_0_1[0] = get_internal_image(10302);
            images_playerassistlilachair_2553_0_1[1] = get_internal_image(10301);
            images_playerassistlilachair_2553_0_1[2] = get_internal_image(10270);
            images_playerassistlilachair_2553_0_1[3] = get_internal_image(10273);
            images_playerassistlilachair_2553_0_1[4] = get_internal_image(10272);
            images_playerassistlilachair_2553_0_1[5] = get_internal_image(10274);
            images_playerassistlilachair_2553_0_1[6] = get_internal_image(10271);
            images_playerassistlilachair_2553_0_1[7] = get_internal_image(10277);
            images_playerassistlilachair_2553_0_1[8] = get_internal_image(10278);
            images_playerassistlilachair_2553_0_1[9] = get_internal_image(10276);
            images_playerassistlilachair_2553_0_2[0] = get_internal_image(10302);
            images_playerassistlilachair_2553_0_2[1] = get_internal_image(10275);
            images_playerassistlilachair_2553_0_2[2] = get_internal_image(10279);
            images_playerassistlilachair_2553_0_2[3] = get_internal_image(10269);
            images_playerassistlilachair_2553_0_2[4] = get_internal_image(10283);
            images_playerassistlilachair_2553_0_2[5] = get_internal_image(10281);
            images_playerassistlilachair_2553_0_2[6] = get_internal_image(10284);
            images_playerassistlilachair_2553_0_2[7] = get_internal_image(10285);
            images_playerassistlilachair_2553_0_2[8] = get_internal_image(10284);
            images_playerassistlilachair_2553_0_2[9] = get_internal_image(10285);
            images_playerassistlilachair_2553_0_2[10] = get_internal_image(10284);
            images_playerassistlilachair_2553_0_2[11] = get_internal_image(10280);
            images_playerassistlilachair_2553_0_2[12] = get_internal_image(10282);
            images_playerassistlilachair_2553_0_2[13] = get_internal_image(10286);
            images_playerassistlilachair_2553_0_2[14] = get_internal_image(10287);
            images_playerassistlilachair_2553_0_2[15] = get_internal_image(10289);
            images_playerassistlilachair_2553_0_3[0] = get_internal_image(10302);
            images_playerassistlilachair_2553_0_3[1] = get_internal_image(10310);
            images_playerassistlilachair_2553_0_3[2] = get_internal_image(10303);
            images_playerassistlilachair_2553_0_3[3] = get_internal_image(10288);
            images_playerassistlilachair_2553_0_3[4] = get_internal_image(10304);
            images_playerassistlilachair_2553_0_3[5] = get_internal_image(10305);
            images_playerassistlilachair_2553_0_3[6] = get_internal_image(10306);
            images_playerassistlilachair_2553_0_3[7] = get_internal_image(10290);
            images_playerassistlilachair_2553_0_3[8] = get_internal_image(10308);
            images_playerassistlilachair_2553_0_3[9] = get_internal_image(10302);
            images_playerassistlilachair_2553_0_4[0] = get_internal_image(10302);
            images_playerassistlilachair_2553_0_4[1] = get_internal_image(10310);
            images_playerassistlilachair_2553_0_4[2] = get_internal_image(10303);
            images_playerassistlilachair_2553_0_4[3] = get_internal_image(10288);
            images_playerassistlilachair_2553_0_4[4] = get_internal_image(10304);
            images_playerassistlilachair_2553_0_4[5] = get_internal_image(10305);
            images_playerassistlilachair_2553_0_4[6] = get_internal_image(10306);
            images_playerassistlilachair_2553_0_4[7] = get_internal_image(10290);
            images_playerassistlilachair_2553_0_4[8] = get_internal_image(10303);
            images_playerassistlilachair_2553_0_4[9] = get_internal_image(10288);
            images_playerassistlilachair_2553_0_4[10] = get_internal_image(10304);
            images_playerassistlilachair_2553_0_4[11] = get_internal_image(10305);
            images_playerassistlilachair_2553_0_4[12] = get_internal_image(10306);
            images_playerassistlilachair_2553_0_4[13] = get_internal_image(10290);
            images_playerassistlilachair_2553_0_4[14] = get_internal_image(10303);
            images_playerassistlilachair_2553_0_4[15] = get_internal_image(10308);
            images_playerassistlilachair_2553_0_4[16] = get_internal_image(10302);
            images_playerassistlilachair_2553_0_16[0] = get_internal_image(10260);
            images_playerassistlilachair_2553_0_16[1] = get_internal_image(10261);
            images_playerassistlilachair_2553_0_16[2] = get_internal_image(10262);
            images_playerassistlilachair_2553_0_16[3] = get_internal_image(10263);
            images_playerassistlilachair_2553_0_16[4] = get_internal_image(10264);
            images_playerassistlilachair_2553_0_16[5] = get_internal_image(10265);
            images_playerassistlilachair_2553_0_16[6] = get_internal_image(10266);
            images_playerassistlilachair_2553_0_16[7] = get_internal_image(10267);
            images_playerassistlilachair_2553_0_16[8] = get_internal_image(10268);
            images_playerassistlilachair_2553_0_16[9] = get_internal_image(10263);
            images_playerassistlilachair_2553_0_16[10] = get_internal_image(10264);
            images_playerassistlilachair_2553_0_16[11] = get_internal_image(10339);
            images_playerassistlilachair_2553_0_17[0] = get_internal_image(10307);
            images_playerassistlilachair_2553_0_17[1] = get_internal_image(10330);
            images_playerassistlilachair_2553_0_17[2] = get_internal_image(10331);
            images_playerassistlilachair_2553_0_17[3] = get_internal_image(10332);
            images_playerassistlilachair_2553_0_17[4] = get_internal_image(10333);
            images_playerassistlilachair_2553_0_17[5] = get_internal_image(10334);
            images_playerassistlilachair_2553_0_17[6] = get_internal_image(10335);
            images_playerassistlilachair_2553_0_17[7] = get_internal_image(10336);
            images_playerassistlilachair_2553_0_17[8] = get_internal_image(10337);
            images_playerassistlilachair_2553_0_17[9] = get_internal_image(10338);
            images_playerassistlilachair_2553_0_18[0] = get_internal_image(10307);
            images_playerassistlilachair_2553_0_18[1] = get_internal_image(10318);
            images_playerassistlilachair_2553_0_18[2] = get_internal_image(10319);
            images_playerassistlilachair_2553_0_18[3] = get_internal_image(10320);
            images_playerassistlilachair_2553_0_18[4] = get_internal_image(10321);
            images_playerassistlilachair_2553_0_18[5] = get_internal_image(10322);
            images_playerassistlilachair_2553_0_18[6] = get_internal_image(10323);
            images_playerassistlilachair_2553_0_18[7] = get_internal_image(10324);
            images_playerassistlilachair_2553_0_18[8] = get_internal_image(10323);
            images_playerassistlilachair_2553_0_18[9] = get_internal_image(10324);
            images_playerassistlilachair_2553_0_18[10] = get_internal_image(10323);
            images_playerassistlilachair_2553_0_18[11] = get_internal_image(10325);
            images_playerassistlilachair_2553_0_18[12] = get_internal_image(10326);
            images_playerassistlilachair_2553_0_18[13] = get_internal_image(10327);
            images_playerassistlilachair_2553_0_18[14] = get_internal_image(10328);
            images_playerassistlilachair_2553_0_18[15] = get_internal_image(10329);
            images_playerassistlilachair_2553_0_19[0] = get_internal_image(10307);
            images_playerassistlilachair_2553_0_19[1] = get_internal_image(10309);
            images_playerassistlilachair_2553_0_19[2] = get_internal_image(10311);
            images_playerassistlilachair_2553_0_19[3] = get_internal_image(10312);
            images_playerassistlilachair_2553_0_19[4] = get_internal_image(10313);
            images_playerassistlilachair_2553_0_19[5] = get_internal_image(10314);
            images_playerassistlilachair_2553_0_19[6] = get_internal_image(10315);
            images_playerassistlilachair_2553_0_19[7] = get_internal_image(10316);
            images_playerassistlilachair_2553_0_19[8] = get_internal_image(10317);
            images_playerassistlilachair_2553_0_19[9] = get_internal_image(10307);
            images_playerassistlilachair_2553_0_20[0] = get_internal_image(10307);
            images_playerassistlilachair_2553_0_20[1] = get_internal_image(10309);
            images_playerassistlilachair_2553_0_20[2] = get_internal_image(10311);
            images_playerassistlilachair_2553_0_20[3] = get_internal_image(10312);
            images_playerassistlilachair_2553_0_20[4] = get_internal_image(10313);
            images_playerassistlilachair_2553_0_20[5] = get_internal_image(10314);
            images_playerassistlilachair_2553_0_20[6] = get_internal_image(10315);
            images_playerassistlilachair_2553_0_20[7] = get_internal_image(10316);
            images_playerassistlilachair_2553_0_20[8] = get_internal_image(10311);
            images_playerassistlilachair_2553_0_20[9] = get_internal_image(10312);
            images_playerassistlilachair_2553_0_20[10] = get_internal_image(10313);
            images_playerassistlilachair_2553_0_20[11] = get_internal_image(10314);
            images_playerassistlilachair_2553_0_20[12] = get_internal_image(10315);
            images_playerassistlilachair_2553_0_20[13] = get_internal_image(10316);
            images_playerassistlilachair_2553_0_20[14] = get_internal_image(10311);
            images_playerassistlilachair_2553_0_20[15] = get_internal_image(10317);
            images_playerassistlilachair_2553_0_20[16] = get_internal_image(10307);
            images_playerassistlilachair_2553_1_0[0] = get_internal_image(10350);
            images_playerassistlilachair_2553_1_0[1] = get_internal_image(10341);
            images_playerassistlilachair_2553_1_0[2] = get_internal_image(10340);
            images_playerassistlilachair_2553_1_0[3] = get_internal_image(10343);
            images_playerassistlilachair_2553_1_0[4] = get_internal_image(10342);
            images_playerassistlilachair_2553_1_0[5] = get_internal_image(10344);
            images_playerassistlilachair_2553_1_0[6] = get_internal_image(10345);
            images_playerassistlilachair_2553_1_0[7] = get_internal_image(10348);
            images_playerassistlilachair_2553_1_0[8] = get_internal_image(10347);
            images_playerassistlilachair_2553_1_0[9] = get_internal_image(10349);
            images_playerassistlilachair_2553_1_16[0] = get_internal_image(10346);
            images_playerassistlilachair_2553_1_16[1] = get_internal_image(10351);
            images_playerassistlilachair_2553_1_16[2] = get_internal_image(10352);
            images_playerassistlilachair_2553_1_16[3] = get_internal_image(10353);
            images_playerassistlilachair_2553_1_16[4] = get_internal_image(10354);
            images_playerassistlilachair_2553_1_16[5] = get_internal_image(10355);
            images_playerassistlilachair_2553_1_16[6] = get_internal_image(10356);
            images_playerassistlilachair_2553_1_16[7] = get_internal_image(10357);
            images_playerassistlilachair_2553_1_16[8] = get_internal_image(10358);
            images_playerassistlilachair_2553_1_16[9] = get_internal_image(10359);
            images_playerassistlilachair_2553_2_0[0] = get_internal_image(10360);
            images_playerassistlilachair_2553_2_0[1] = get_internal_image(10361);
            images_playerassistlilachair_2553_2_0[2] = get_internal_image(10362);
            images_playerassistlilachair_2553_2_0[3] = get_internal_image(10363);
            images_playerassistlilachair_2553_2_0[4] = get_internal_image(10364);
            images_playerassistlilachair_2553_2_0[5] = get_internal_image(10365);
            images_playerassistlilachair_2553_2_0[6] = get_internal_image(10366);
            images_playerassistlilachair_2553_2_0[7] = get_internal_image(10367);
            images_playerassistlilachair_2553_2_0[8] = get_internal_image(10368);
            images_playerassistlilachair_2553_2_0[9] = get_internal_image(10369);
            images_playerassistlilachair_2553_2_16[0] = get_internal_image(10370);
            images_playerassistlilachair_2553_2_16[1] = get_internal_image(10371);
            images_playerassistlilachair_2553_2_16[2] = get_internal_image(10372);
            images_playerassistlilachair_2553_2_16[3] = get_internal_image(10373);
            images_playerassistlilachair_2553_2_16[4] = get_internal_image(10374);
            images_playerassistlilachair_2553_2_16[5] = get_internal_image(10375);
            images_playerassistlilachair_2553_2_16[6] = get_internal_image(10376);
            images_playerassistlilachair_2553_2_16[7] = get_internal_image(10377);
            images_playerassistlilachair_2553_2_16[8] = get_internal_image(10378);
            images_playerassistlilachair_2553_2_16[9] = get_internal_image(10379);
            images_playerassistlilachair_2553_8_0[0] = get_internal_image(10381);
            images_playerassistlilachair_2553_8_16[0] = get_internal_image(10380);
            images_playerassistlilachair_2553_10_0[0] = get_internal_image(10384);
            images_playerassistlilachair_2553_10_0[1] = get_internal_image(10382);
            images_playerassistlilachair_2553_10_0[2] = get_internal_image(10383);
            images_playerassistlilachair_2553_10_0[3] = get_internal_image(10385);
            images_playerassistlilachair_2553_10_0[4] = get_internal_image(10386);
            images_playerassistlilachair_2553_10_16[0] = get_internal_image(10387);
            images_playerassistlilachair_2553_10_16[1] = get_internal_image(10388);
            images_playerassistlilachair_2553_10_16[2] = get_internal_image(10389);
            images_playerassistlilachair_2553_10_16[3] = get_internal_image(10390);
            images_playerassistlilachair_2553_10_16[4] = get_internal_image(10391);
            images_playerassistlilachair_2553_13_0[0] = get_internal_image(10425);
            images_playerassistlilachair_2553_13_0[1] = get_internal_image(10420);
            images_playerassistlilachair_2553_13_0[2] = get_internal_image(10421);
            images_playerassistlilachair_2553_13_0[3] = get_internal_image(10422);
            images_playerassistlilachair_2553_13_0[4] = get_internal_image(10424);
            images_playerassistlilachair_2553_13_16[0] = get_internal_image(10572);
            images_playerassistlilachair_2553_13_16[1] = get_internal_image(10577);
            images_playerassistlilachair_2553_13_16[2] = get_internal_image(10578);
            images_playerassistlilachair_2553_13_16[3] = get_internal_image(10579);
            images_playerassistlilachair_2553_13_16[4] = get_internal_image(10580);
            images_playerassistlilachair_2553_16_0[0] = get_internal_image(10450);
            images_playerassistlilachair_2553_16_0[1] = get_internal_image(10451);
            images_playerassistlilachair_2553_16_0[2] = get_internal_image(10452);
            images_playerassistlilachair_2553_16_16[0] = get_internal_image(10453);
            images_playerassistlilachair_2553_16_16[1] = get_internal_image(10454);
            images_playerassistlilachair_2553_16_16[2] = get_internal_image(10455);
            images_playerassistlilachair_2553_18_0[0] = get_internal_image(10459);
            images_playerassistlilachair_2553_18_0[1] = get_internal_image(10456);
            images_playerassistlilachair_2553_18_0[2] = get_internal_image(10458);
            images_playerassistlilachair_2553_18_0[3] = get_internal_image(10460);
            images_playerassistlilachair_2553_18_0[4] = get_internal_image(10457);
            images_playerassistlilachair_2553_18_0[5] = get_internal_image(10461);
            images_playerassistlilachair_2553_18_8[0] = get_internal_image(6320);
            images_playerassistlilachair_2553_18_8[1] = get_internal_image(6313);
            images_playerassistlilachair_2553_18_8[2] = get_internal_image(6318);
            images_playerassistlilachair_2553_18_8[3] = get_internal_image(6319);
            images_playerassistlilachair_2553_18_8[4] = get_internal_image(6321);
            images_playerassistlilachair_2553_18_8[5] = get_internal_image(6317);
            images_playerassistlilachair_2553_18_16[0] = get_internal_image(10459);
            images_playerassistlilachair_2553_18_16[1] = get_internal_image(10456);
            images_playerassistlilachair_2553_18_16[2] = get_internal_image(10458);
            images_playerassistlilachair_2553_18_16[3] = get_internal_image(10460);
            images_playerassistlilachair_2553_18_16[4] = get_internal_image(10457);
            images_playerassistlilachair_2553_18_16[5] = get_internal_image(10461);
            images_playerassistlilachair_2553_22_0[0] = get_internal_image(10465);
            images_playerassistlilachair_2553_22_0[1] = get_internal_image(10462);
            images_playerassistlilachair_2553_22_0[2] = get_internal_image(10464);
            images_playerassistlilachair_2553_22_0[3] = get_internal_image(10463);
            images_playerassistlilachair_2553_22_0[4] = get_internal_image(10467);
            images_playerassistlilachair_2553_22_16[0] = get_internal_image(10466);
            images_playerassistlilachair_2553_22_16[1] = get_internal_image(10468);
            images_playerassistlilachair_2553_22_16[2] = get_internal_image(10469);
            images_playerassistlilachair_2553_22_16[3] = get_internal_image(10470);
            images_playerassistlilachair_2553_22_16[4] = get_internal_image(10471);
            images_playerassistlilachair_2553_23_0[0] = get_internal_image(10465);
            images_playerassistlilachair_2553_23_0[1] = get_internal_image(10462);
            images_playerassistlilachair_2553_23_0[2] = get_internal_image(10464);
            images_playerassistlilachair_2553_23_0[3] = get_internal_image(10463);
            images_playerassistlilachair_2553_23_0[4] = get_internal_image(10467);
            images_playerassistlilachair_2553_23_16[0] = get_internal_image(10466);
            images_playerassistlilachair_2553_23_16[1] = get_internal_image(10468);
            images_playerassistlilachair_2553_23_16[2] = get_internal_image(10469);
            images_playerassistlilachair_2553_23_16[3] = get_internal_image(10470);
            images_playerassistlilachair_2553_23_16[4] = get_internal_image(10471);
            images_playerassistlilachair_2553_24_0[0] = get_internal_image(10473);
            images_playerassistlilachair_2553_24_0[1] = get_internal_image(10473);
            images_playerassistlilachair_2553_24_0[2] = get_internal_image(10473);
            images_playerassistlilachair_2553_24_0[3] = get_internal_image(10473);
            images_playerassistlilachair_2553_24_0[4] = get_internal_image(10473);
            images_playerassistlilachair_2553_24_0[5] = get_internal_image(10476);
            images_playerassistlilachair_2553_24_0[6] = get_internal_image(10474);
            images_playerassistlilachair_2553_24_0[7] = get_internal_image(10475);
            images_playerassistlilachair_2553_24_0[8] = get_internal_image(10472);
            images_playerassistlilachair_2553_24_0[9] = get_internal_image(10482);
            images_playerassistlilachair_2553_24_0[10] = get_internal_image(10479);
            images_playerassistlilachair_2553_24_0[11] = get_internal_image(10480);
            images_playerassistlilachair_2553_24_0[12] = get_internal_image(10481);
            images_playerassistlilachair_2553_24_0[13] = get_internal_image(10478);
            images_playerassistlilachair_2553_24_16[0] = get_internal_image(10477);
            images_playerassistlilachair_2553_24_16[1] = get_internal_image(10477);
            images_playerassistlilachair_2553_24_16[2] = get_internal_image(10477);
            images_playerassistlilachair_2553_24_16[3] = get_internal_image(10477);
            images_playerassistlilachair_2553_24_16[4] = get_internal_image(10477);
            images_playerassistlilachair_2553_24_16[5] = get_internal_image(10483);
            images_playerassistlilachair_2553_24_16[6] = get_internal_image(10484);
            images_playerassistlilachair_2553_24_16[7] = get_internal_image(10485);
            images_playerassistlilachair_2553_24_16[8] = get_internal_image(10486);
            images_playerassistlilachair_2553_24_16[9] = get_internal_image(10487);
            images_playerassistlilachair_2553_24_16[10] = get_internal_image(10488);
            images_playerassistlilachair_2553_24_16[11] = get_internal_image(10489);
            images_playerassistlilachair_2553_24_16[12] = get_internal_image(10490);
            images_playerassistlilachair_2553_24_16[13] = get_internal_image(10491);
            images_playerassistlilachair_2553_25_0[0] = get_internal_image(693);
            images_playerassistlilachair_2553_25_0[1] = get_internal_image(693);
            images_playerassistlilachair_2553_25_0[2] = get_internal_image(693);
            images_playerassistlilachair_2553_25_0[3] = get_internal_image(693);
            images_playerassistlilachair_2553_25_0[4] = get_internal_image(693);
            images_playerassistlilachair_2553_25_0[5] = get_internal_image(693);
            images_playerassistlilachair_2553_25_0[6] = get_internal_image(693);
            images_playerassistlilachair_2553_26_0[0] = get_internal_image(693);
            images_playerassistlilachair_2553_26_0[1] = get_internal_image(693);
            images_playerassistlilachair_2553_26_0[2] = get_internal_image(693);
            images_playerassistlilachair_2553_26_0[3] = get_internal_image(693);
            images_playerassistlilachair_2553_26_0[4] = get_internal_image(693);
            images_playerassistlilachair_2553_26_0[5] = get_internal_image(693);
            images_playerassistlilachair_2553_26_0[6] = get_internal_image(693);
            images_playerassistlilachair_2553_27_0[0] = get_internal_image(10381);
            images_playerassistlilachair_2553_27_16[0] = get_internal_image(10380);
            images_playerassistlilachair_2553_28_0[0] = get_internal_image(693);
            images_playerassistlilachair_2553_28_0[1] = get_internal_image(693);
            images_playerassistlilachair_2553_28_0[2] = get_internal_image(693);
            images_playerassistlilachair_2553_28_0[3] = get_internal_image(693);
            images_playerassistlilachair_2553_28_0[4] = get_internal_image(693);
            images_playerassistlilachair_2553_28_0[5] = get_internal_image(693);
            images_playerassistlilachair_2553_28_0[6] = get_internal_image(693);
            images_playerassistlilachair_2553_29_0[0] = get_internal_image(693);
            images_playerassistlilachair_2553_29_0[1] = get_internal_image(693);
            images_playerassistlilachair_2553_29_0[2] = get_internal_image(693);
            images_playerassistlilachair_2553_29_0[3] = get_internal_image(693);
            images_playerassistlilachair_2553_29_0[4] = get_internal_image(693);
            images_playerassistlilachair_2553_29_0[5] = get_internal_image(693);
            images_playerassistlilachair_2553_29_0[6] = get_internal_image(693);
            images_playerassistlilachair_2553_30_0[0] = get_internal_image(10492);
            images_playerassistlilachair_2553_30_0[1] = get_internal_image(10493);
            images_playerassistlilachair_2553_30_0[2] = get_internal_image(10494);
            images_playerassistlilachair_2553_30_0[3] = get_internal_image(10495);
            images_playerassistlilachair_2553_30_0[4] = get_internal_image(10496);
            images_playerassistlilachair_2553_30_16[0] = get_internal_image(10497);
            images_playerassistlilachair_2553_30_16[1] = get_internal_image(10498);
            images_playerassistlilachair_2553_30_16[2] = get_internal_image(10499);
            images_playerassistlilachair_2553_30_16[3] = get_internal_image(10500);
            images_playerassistlilachair_2553_30_16[4] = get_internal_image(10501);
            images_playerassistlilachair_2553_37_0[0] = get_internal_image(693);
            images_playerassistlilachair_2553_38_0[0] = get_internal_image(10381);
            images_playerassistlilachair_2553_38_0[1] = get_internal_image(5030);
            images_playerassistlilachair_2553_38_16[0] = get_internal_image(10380);
            images_playerassistlilachair_2553_38_16[1] = get_internal_image(5196);
            images_playerassistlilachair_2553_42_0[0] = get_internal_image(693);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_playerassistlilachair_2553(int x, int y)
{
    return new (Active::pool.create()) PlayerAssistLilacHair_2553(x, y);
}
static Image* images_brevonmechbackwing_2554_0_0[1];
static Direction direction_brevonmechbackwing_2554_0_0 = {0, 50, 50, 0, 1, images_brevonmechbackwing_2554_0_0, 1};
static Image* images_brevonmechbackwing_2554_0_16[1];
static Direction direction_brevonmechbackwing_2554_0_16 = {16, 50, 50, 0, 1, images_brevonmechbackwing_2554_0_16, 1};
static Animation anim_brevonmechbackwing_2554_0 = {&direction_brevonmechbackwing_2554_0_0, &direction_brevonmechbackwing_2554_0_0, &direction_brevonmechbackwing_2554_0_0, &direction_brevonmechbackwing_2554_0_0, &direction_brevonmechbackwing_2554_0_0, &direction_brevonmechbackwing_2554_0_0, &direction_brevonmechbackwing_2554_0_0, &direction_brevonmechbackwing_2554_0_0, NULL, &direction_brevonmechbackwing_2554_0_16, &direction_brevonmechbackwing_2554_0_16, &direction_brevonmechbackwing_2554_0_16, &direction_brevonmechbackwing_2554_0_16, &direction_brevonmechbackwing_2554_0_16, &direction_brevonmechbackwing_2554_0_16, &direction_brevonmechbackwing_2554_0_16, &direction_brevonmechbackwing_2554_0_16, &direction_brevonmechbackwing_2554_0_16, &direction_brevonmechbackwing_2554_0_16, &direction_brevonmechbackwing_2554_0_16, &direction_brevonmechbackwing_2554_0_16, &direction_brevonmechbackwing_2554_0_16, &direction_brevonmechbackwing_2554_0_16, &direction_brevonmechbackwing_2554_0_16, NULL, &direction_brevonmechbackwing_2554_0_0, &direction_brevonmechbackwing_2554_0_0, &direction_brevonmechbackwing_2554_0_0, &direction_brevonmechbackwing_2554_0_0, &direction_brevonmechbackwing_2554_0_0, &direction_brevonmechbackwing_2554_0_0, &direction_brevonmechbackwing_2554_0_0};
static Animation * anim_array_brevonmechbackwing_2554[1] = {&anim_brevonmechbackwing_2554_0};
static Animations anim_brevonmechbackwing_2554 = {1, &anim_array_brevonmechbackwing_2554[0]};
static bool anim_brevonmechbackwing_2554_initialized;
class BrevonMechBackWing_2554 : public Active
{
public:
    BrevonMechBackWing_2554(int x, int y) : Active(x, y, BrevonMechBackWing_2554_type)
    {
        // qualifiers: 28
#ifndef NDEBUG
        name = std::string("BrevonMech_BackWing", 19);
#endif
        this->animations = &anim_brevonmechbackwing_2554;
        if (!anim_brevonmechbackwing_2554_initialized) {
            anim_brevonmechbackwing_2554_initialized = true;
            images_brevonmechbackwing_2554_0_0[0] = get_internal_image(14668);
            images_brevonmechbackwing_2554_0_16[0] = get_internal_image(14670);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        set_shader(Render::ADDITIVE);
        create_alterables();
    }
};
FrameObject * create_brevonmechbackwing_2554(int x, int y)
{
    return new (Active::pool.create()) BrevonMechBackWing_2554(x, y);
}
static Image* images_brevonmechfrontleg_2555_0_0[1];
static Direction direction_brevonmechfrontleg_2555_0_0 = {0, 0, 0, 0, 1, images_brevonmechfrontleg_2555_0_0, 1};
static Image* images_brevonmechfrontleg_2555_0_16[1];
static Direction direction_brevonmechfrontleg_2555_0_16 = {16, 50, 50, 0, 1, images_brevonmechfrontleg_2555_0_16, 1};
static Animation anim_brevonmechfrontleg_2555_0 = {&direction_brevonmechfrontleg_2555_0_0, &direction_brevonmechfrontleg_2555_0_0, &direction_brevonmechfrontleg_2555_0_0, &direction_brevonmechfrontleg_2555_0_0, &direction_brevonmechfrontleg_2555_0_0, &direction_brevonmechfrontleg_2555_0_0, &direction_brevonmechfrontleg_2555_0_0, &direction_brevonmechfrontleg_2555_0_0, NULL, &direction_brevonmechfrontleg_2555_0_16, &direction_brevonmechfrontleg_2555_0_16, &direction_brevonmechfrontleg_2555_0_16, &direction_brevonmechfrontleg_2555_0_16, &direction_brevonmechfrontleg_2555_0_16, &direction_brevonmechfrontleg_2555_0_16, &direction_brevonmechfrontleg_2555_0_16, &direction_brevonmechfrontleg_2555_0_16, &direction_brevonmechfrontleg_2555_0_16, &direction_brevonmechfrontleg_2555_0_16, &direction_brevonmechfrontleg_2555_0_16, &direction_brevonmechfrontleg_2555_0_16, &direction_brevonmechfrontleg_2555_0_16, &direction_brevonmechfrontleg_2555_0_16, &direction_brevonmechfrontleg_2555_0_16, NULL, &direction_brevonmechfrontleg_2555_0_0, &direction_brevonmechfrontleg_2555_0_0, &direction_brevonmechfrontleg_2555_0_0, &direction_brevonmechfrontleg_2555_0_0, &direction_brevonmechfrontleg_2555_0_0, &direction_brevonmechfrontleg_2555_0_0, &direction_brevonmechfrontleg_2555_0_0};
static Animation * anim_array_brevonmechfrontleg_2555[1] = {&anim_brevonmechfrontleg_2555_0};
static Animations anim_brevonmechfrontleg_2555 = {1, &anim_array_brevonmechfrontleg_2555[0]};
static bool anim_brevonmechfrontleg_2555_initialized;
class BrevonMechFrontLeg_2555 : public Active
{
public:
    BrevonMechFrontLeg_2555(int x, int y) : Active(x, y, BrevonMechFrontLeg_2555_type)
    {
        // qualifiers: 28
#ifndef NDEBUG
        name = std::string("BrevonMech_FrontLeg", 19);
#endif
        this->animations = &anim_brevonmechfrontleg_2555;
        if (!anim_brevonmechfrontleg_2555_initialized) {
            anim_brevonmechfrontleg_2555_initialized = true;
            images_brevonmechfrontleg_2555_0_0[0] = get_internal_image(14637);
            images_brevonmechfrontleg_2555_0_16[0] = get_internal_image(14665);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 300);
    }
};
FrameObject * create_brevonmechfrontleg_2555(int x, int y)
{
    return new (Active::pool.create()) BrevonMechFrontLeg_2555(x, y);
}
static Image* images_brevonmechabdomen_2556_0_0[1];
static Direction direction_brevonmechabdomen_2556_0_0 = {0, 0, 0, 0, 1, images_brevonmechabdomen_2556_0_0, 1};
static Image* images_brevonmechabdomen_2556_0_16[1];
static Direction direction_brevonmechabdomen_2556_0_16 = {16, 50, 50, 0, 1, images_brevonmechabdomen_2556_0_16, 1};
static Animation anim_brevonmechabdomen_2556_0 = {&direction_brevonmechabdomen_2556_0_0, &direction_brevonmechabdomen_2556_0_0, &direction_brevonmechabdomen_2556_0_0, &direction_brevonmechabdomen_2556_0_0, &direction_brevonmechabdomen_2556_0_0, &direction_brevonmechabdomen_2556_0_0, &direction_brevonmechabdomen_2556_0_0, &direction_brevonmechabdomen_2556_0_0, NULL, &direction_brevonmechabdomen_2556_0_16, &direction_brevonmechabdomen_2556_0_16, &direction_brevonmechabdomen_2556_0_16, &direction_brevonmechabdomen_2556_0_16, &direction_brevonmechabdomen_2556_0_16, &direction_brevonmechabdomen_2556_0_16, &direction_brevonmechabdomen_2556_0_16, &direction_brevonmechabdomen_2556_0_16, &direction_brevonmechabdomen_2556_0_16, &direction_brevonmechabdomen_2556_0_16, &direction_brevonmechabdomen_2556_0_16, &direction_brevonmechabdomen_2556_0_16, &direction_brevonmechabdomen_2556_0_16, &direction_brevonmechabdomen_2556_0_16, &direction_brevonmechabdomen_2556_0_16, NULL, &direction_brevonmechabdomen_2556_0_0, &direction_brevonmechabdomen_2556_0_0, &direction_brevonmechabdomen_2556_0_0, &direction_brevonmechabdomen_2556_0_0, &direction_brevonmechabdomen_2556_0_0, &direction_brevonmechabdomen_2556_0_0, &direction_brevonmechabdomen_2556_0_0};
static Animation * anim_array_brevonmechabdomen_2556[1] = {&anim_brevonmechabdomen_2556_0};
static Animations anim_brevonmechabdomen_2556 = {1, &anim_array_brevonmechabdomen_2556[0]};
static bool anim_brevonmechabdomen_2556_initialized;
class BrevonMechAbdomen_2556 : public Active
{
public:
    BrevonMechAbdomen_2556(int x, int y) : Active(x, y, BrevonMechAbdomen_2556_type)
    {
        // qualifiers: 28
#ifndef NDEBUG
        name = std::string("BrevonMech_Abdomen", 18);
#endif
        this->animations = &anim_brevonmechabdomen_2556;
        if (!anim_brevonmechabdomen_2556_initialized) {
            anim_brevonmechabdomen_2556_initialized = true;
            images_brevonmechabdomen_2556_0_0[0] = get_internal_image(14672);
            images_brevonmechabdomen_2556_0_16[0] = get_internal_image(14673);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_brevonmechabdomen_2556(int x, int y)
{
    return new (Active::pool.create()) BrevonMechAbdomen_2556(x, y);
}
static Image* images_brevonmechfrontleg2_2557_0_0[1];
static Direction direction_brevonmechfrontleg2_2557_0_0 = {0, 0, 0, 0, 1, images_brevonmechfrontleg2_2557_0_0, 1};
static Image* images_brevonmechfrontleg2_2557_0_16[1];
static Direction direction_brevonmechfrontleg2_2557_0_16 = {16, 0, 0, 0, 1, images_brevonmechfrontleg2_2557_0_16, 1};
static Animation anim_brevonmechfrontleg2_2557_0 = {&direction_brevonmechfrontleg2_2557_0_0, &direction_brevonmechfrontleg2_2557_0_0, &direction_brevonmechfrontleg2_2557_0_0, &direction_brevonmechfrontleg2_2557_0_0, &direction_brevonmechfrontleg2_2557_0_0, &direction_brevonmechfrontleg2_2557_0_0, &direction_brevonmechfrontleg2_2557_0_0, &direction_brevonmechfrontleg2_2557_0_0, NULL, &direction_brevonmechfrontleg2_2557_0_16, &direction_brevonmechfrontleg2_2557_0_16, &direction_brevonmechfrontleg2_2557_0_16, &direction_brevonmechfrontleg2_2557_0_16, &direction_brevonmechfrontleg2_2557_0_16, &direction_brevonmechfrontleg2_2557_0_16, &direction_brevonmechfrontleg2_2557_0_16, &direction_brevonmechfrontleg2_2557_0_16, &direction_brevonmechfrontleg2_2557_0_16, &direction_brevonmechfrontleg2_2557_0_16, &direction_brevonmechfrontleg2_2557_0_16, &direction_brevonmechfrontleg2_2557_0_16, &direction_brevonmechfrontleg2_2557_0_16, &direction_brevonmechfrontleg2_2557_0_16, &direction_brevonmechfrontleg2_2557_0_16, NULL, &direction_brevonmechfrontleg2_2557_0_0, &direction_brevonmechfrontleg2_2557_0_0, &direction_brevonmechfrontleg2_2557_0_0, &direction_brevonmechfrontleg2_2557_0_0, &direction_brevonmechfrontleg2_2557_0_0, &direction_brevonmechfrontleg2_2557_0_0, &direction_brevonmechfrontleg2_2557_0_0};
static Animation * anim_array_brevonmechfrontleg2_2557[1] = {&anim_brevonmechfrontleg2_2557_0};
static Animations anim_brevonmechfrontleg2_2557 = {1, &anim_array_brevonmechfrontleg2_2557[0]};
static bool anim_brevonmechfrontleg2_2557_initialized;
class BrevonMechFrontLeg2_2557 : public Active
{
public:
    BrevonMechFrontLeg2_2557(int x, int y) : Active(x, y, BrevonMechFrontLeg2_2557_type)
    {
        // qualifiers: 28
#ifndef NDEBUG
        name = std::string("BrevonMech_FrontLeg2", 20);
#endif
        this->animations = &anim_brevonmechfrontleg2_2557;
        if (!anim_brevonmechfrontleg2_2557_initialized) {
            anim_brevonmechfrontleg2_2557_initialized = true;
            images_brevonmechfrontleg2_2557_0_0[0] = get_internal_image(14631);
            images_brevonmechfrontleg2_2557_0_16[0] = get_internal_image(14638);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 74);
    }
};
FrameObject * create_brevonmechfrontleg2_2557(int x, int y)
{
    return new (Active::pool.create()) BrevonMechFrontLeg2_2557(x, y);
}
static Image* images_brevonmechfrontknee_2558_0_0[1];
static Direction direction_brevonmechfrontknee_2558_0_0 = {0, 0, 0, 0, 1, images_brevonmechfrontknee_2558_0_0, 1};
static Image* images_brevonmechfrontknee_2558_0_16[1];
static Direction direction_brevonmechfrontknee_2558_0_16 = {16, 50, 50, 0, 1, images_brevonmechfrontknee_2558_0_16, 1};
static Animation anim_brevonmechfrontknee_2558_0 = {&direction_brevonmechfrontknee_2558_0_0, &direction_brevonmechfrontknee_2558_0_0, &direction_brevonmechfrontknee_2558_0_0, &direction_brevonmechfrontknee_2558_0_0, &direction_brevonmechfrontknee_2558_0_0, &direction_brevonmechfrontknee_2558_0_0, &direction_brevonmechfrontknee_2558_0_0, &direction_brevonmechfrontknee_2558_0_0, NULL, &direction_brevonmechfrontknee_2558_0_16, &direction_brevonmechfrontknee_2558_0_16, &direction_brevonmechfrontknee_2558_0_16, &direction_brevonmechfrontknee_2558_0_16, &direction_brevonmechfrontknee_2558_0_16, &direction_brevonmechfrontknee_2558_0_16, &direction_brevonmechfrontknee_2558_0_16, &direction_brevonmechfrontknee_2558_0_16, &direction_brevonmechfrontknee_2558_0_16, &direction_brevonmechfrontknee_2558_0_16, &direction_brevonmechfrontknee_2558_0_16, &direction_brevonmechfrontknee_2558_0_16, &direction_brevonmechfrontknee_2558_0_16, &direction_brevonmechfrontknee_2558_0_16, &direction_brevonmechfrontknee_2558_0_16, NULL, &direction_brevonmechfrontknee_2558_0_0, &direction_brevonmechfrontknee_2558_0_0, &direction_brevonmechfrontknee_2558_0_0, &direction_brevonmechfrontknee_2558_0_0, &direction_brevonmechfrontknee_2558_0_0, &direction_brevonmechfrontknee_2558_0_0, &direction_brevonmechfrontknee_2558_0_0};
static Animation * anim_array_brevonmechfrontknee_2558[1] = {&anim_brevonmechfrontknee_2558_0};
static Animations anim_brevonmechfrontknee_2558 = {1, &anim_array_brevonmechfrontknee_2558[0]};
static bool anim_brevonmechfrontknee_2558_initialized;
class BrevonMechFrontKnee_2558 : public Active
{
public:
    BrevonMechFrontKnee_2558(int x, int y) : Active(x, y, BrevonMechFrontKnee_2558_type)
    {
        // qualifiers: 28
#ifndef NDEBUG
        name = std::string("BrevonMech_FrontKnee", 20);
#endif
        this->animations = &anim_brevonmechfrontknee_2558;
        if (!anim_brevonmechfrontknee_2558_initialized) {
            anim_brevonmechfrontknee_2558_initialized = true;
            images_brevonmechfrontknee_2558_0_0[0] = get_internal_image(14633);
            images_brevonmechfrontknee_2558_0_16[0] = get_internal_image(14636);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_brevonmechfrontknee_2558(int x, int y)
{
    return new (Active::pool.create()) BrevonMechFrontKnee_2558(x, y);
}
static Image* images_brevonmechtorso_2559_0_0[1];
static Direction direction_brevonmechtorso_2559_0_0 = {0, 0, 0, 0, 1, images_brevonmechtorso_2559_0_0, 1};
static Image* images_brevonmechtorso_2559_0_16[1];
static Direction direction_brevonmechtorso_2559_0_16 = {16, 50, 50, 0, 1, images_brevonmechtorso_2559_0_16, 1};
static Animation anim_brevonmechtorso_2559_0 = {&direction_brevonmechtorso_2559_0_0, &direction_brevonmechtorso_2559_0_0, &direction_brevonmechtorso_2559_0_0, &direction_brevonmechtorso_2559_0_0, &direction_brevonmechtorso_2559_0_0, &direction_brevonmechtorso_2559_0_0, &direction_brevonmechtorso_2559_0_0, &direction_brevonmechtorso_2559_0_0, NULL, &direction_brevonmechtorso_2559_0_16, &direction_brevonmechtorso_2559_0_16, &direction_brevonmechtorso_2559_0_16, &direction_brevonmechtorso_2559_0_16, &direction_brevonmechtorso_2559_0_16, &direction_brevonmechtorso_2559_0_16, &direction_brevonmechtorso_2559_0_16, &direction_brevonmechtorso_2559_0_16, &direction_brevonmechtorso_2559_0_16, &direction_brevonmechtorso_2559_0_16, &direction_brevonmechtorso_2559_0_16, &direction_brevonmechtorso_2559_0_16, &direction_brevonmechtorso_2559_0_16, &direction_brevonmechtorso_2559_0_16, &direction_brevonmechtorso_2559_0_16, NULL, &direction_brevonmechtorso_2559_0_0, &direction_brevonmechtorso_2559_0_0, &direction_brevonmechtorso_2559_0_0, &direction_brevonmechtorso_2559_0_0, &direction_brevonmechtorso_2559_0_0, &direction_brevonmechtorso_2559_0_0, &direction_brevonmechtorso_2559_0_0};
static Animation * anim_array_brevonmechtorso_2559[1] = {&anim_brevonmechtorso_2559_0};
static Animations anim_brevonmechtorso_2559 = {1, &anim_array_brevonmechtorso_2559[0]};
static bool anim_brevonmechtorso_2559_initialized;
class BrevonMechTorso_2559 : public Active
{
public:
    BrevonMechTorso_2559(int x, int y) : Active(x, y, BrevonMechTorso_2559_type)
    {
        // qualifiers: 28
#ifndef NDEBUG
        name = std::string("BrevonMech_Torso", 16);
#endif
        this->animations = &anim_brevonmechtorso_2559;
        if (!anim_brevonmechtorso_2559_initialized) {
            anim_brevonmechtorso_2559_initialized = true;
            images_brevonmechtorso_2559_0_0[0] = get_internal_image(14697);
            images_brevonmechtorso_2559_0_16[0] = get_internal_image(14698);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(9, 384);
        alterables->values.set(10, 3328);
        alterables->values.set(11, 560);
        alterables->values.set(12, 3152);
    }
};
FrameObject * create_brevonmechtorso_2559(int x, int y)
{
    return new (Active::pool.create()) BrevonMechTorso_2559(x, y);
}
static Image* images_brevonmechhead_2560_0_0[4];
static Direction direction_brevonmechhead_2560_0_0 = {0, 0, 0, 0, 1, images_brevonmechhead_2560_0_0, 4};
static Image* images_brevonmechhead_2560_0_1[4];
static Direction direction_brevonmechhead_2560_0_1 = {1, 0, 0, 0, 1, images_brevonmechhead_2560_0_1, 4};
static Image* images_brevonmechhead_2560_0_8[2];
static Direction direction_brevonmechhead_2560_0_8 = {8, 50, 50, 0, 1, images_brevonmechhead_2560_0_8, 2};
static Image* images_brevonmechhead_2560_0_16[4];
static Direction direction_brevonmechhead_2560_0_16 = {16, 0, 0, 0, 1, images_brevonmechhead_2560_0_16, 4};
static Image* images_brevonmechhead_2560_0_17[4];
static Direction direction_brevonmechhead_2560_0_17 = {17, 0, 0, 0, 1, images_brevonmechhead_2560_0_17, 4};
static Animation anim_brevonmechhead_2560_0 = {&direction_brevonmechhead_2560_0_0, &direction_brevonmechhead_2560_0_1, &direction_brevonmechhead_2560_0_1, &direction_brevonmechhead_2560_0_1, &direction_brevonmechhead_2560_0_1, &direction_brevonmechhead_2560_0_8, &direction_brevonmechhead_2560_0_8, &direction_brevonmechhead_2560_0_8, &direction_brevonmechhead_2560_0_8, &direction_brevonmechhead_2560_0_8, &direction_brevonmechhead_2560_0_8, &direction_brevonmechhead_2560_0_8, NULL, &direction_brevonmechhead_2560_0_16, &direction_brevonmechhead_2560_0_16, &direction_brevonmechhead_2560_0_16, &direction_brevonmechhead_2560_0_16, &direction_brevonmechhead_2560_0_17, &direction_brevonmechhead_2560_0_17, &direction_brevonmechhead_2560_0_17, &direction_brevonmechhead_2560_0_17, &direction_brevonmechhead_2560_0_17, &direction_brevonmechhead_2560_0_17, &direction_brevonmechhead_2560_0_17, &direction_brevonmechhead_2560_0_17, &direction_brevonmechhead_2560_0_0, &direction_brevonmechhead_2560_0_0, &direction_brevonmechhead_2560_0_0, &direction_brevonmechhead_2560_0_0, &direction_brevonmechhead_2560_0_0, &direction_brevonmechhead_2560_0_0, &direction_brevonmechhead_2560_0_0};
static Image* images_brevonmechhead_2560_10_0[1];
static Direction direction_brevonmechhead_2560_10_0 = {0, 0, 0, 0, -1, images_brevonmechhead_2560_10_0, 1};
static Image* images_brevonmechhead_2560_10_16[1];
static Direction direction_brevonmechhead_2560_10_16 = {16, 0, 0, 0, -1, images_brevonmechhead_2560_10_16, 1};
static Animation anim_brevonmechhead_2560_10 = {&direction_brevonmechhead_2560_10_0, &direction_brevonmechhead_2560_10_0, &direction_brevonmechhead_2560_10_0, &direction_brevonmechhead_2560_10_0, &direction_brevonmechhead_2560_10_0, &direction_brevonmechhead_2560_10_0, &direction_brevonmechhead_2560_10_0, &direction_brevonmechhead_2560_10_0, NULL, &direction_brevonmechhead_2560_10_16, &direction_brevonmechhead_2560_10_16, &direction_brevonmechhead_2560_10_16, &direction_brevonmechhead_2560_10_16, &direction_brevonmechhead_2560_10_16, &direction_brevonmechhead_2560_10_16, &direction_brevonmechhead_2560_10_16, &direction_brevonmechhead_2560_10_16, &direction_brevonmechhead_2560_10_16, &direction_brevonmechhead_2560_10_16, &direction_brevonmechhead_2560_10_16, &direction_brevonmechhead_2560_10_16, &direction_brevonmechhead_2560_10_16, &direction_brevonmechhead_2560_10_16, &direction_brevonmechhead_2560_10_16, NULL, &direction_brevonmechhead_2560_10_0, &direction_brevonmechhead_2560_10_0, &direction_brevonmechhead_2560_10_0, &direction_brevonmechhead_2560_10_0, &direction_brevonmechhead_2560_10_0, &direction_brevonmechhead_2560_10_0, &direction_brevonmechhead_2560_10_0};
static Animation * anim_array_brevonmechhead_2560[11] = {&anim_brevonmechhead_2560_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_brevonmechhead_2560_10};
static Animations anim_brevonmechhead_2560 = {11, &anim_array_brevonmechhead_2560[0]};
static bool anim_brevonmechhead_2560_initialized;
class BrevonMechHead_2560 : public Active
{
public:
    BrevonMechHead_2560(int x, int y) : Active(x, y, BrevonMechHead_2560_type)
    {
        // qualifiers: 28
#ifndef NDEBUG
        name = std::string("BrevonMech_Head", 15);
#endif
        this->animations = &anim_brevonmechhead_2560;
        if (!anim_brevonmechhead_2560_initialized) {
            anim_brevonmechhead_2560_initialized = true;
            images_brevonmechhead_2560_0_0[0] = get_internal_image(14679);
            images_brevonmechhead_2560_0_0[1] = get_internal_image(14682);
            images_brevonmechhead_2560_0_0[2] = get_internal_image(14678);
            images_brevonmechhead_2560_0_0[3] = get_internal_image(14680);
            images_brevonmechhead_2560_0_1[0] = get_internal_image(14683);
            images_brevonmechhead_2560_0_1[1] = get_internal_image(14684);
            images_brevonmechhead_2560_0_1[2] = get_internal_image(14685);
            images_brevonmechhead_2560_0_1[3] = get_internal_image(14686);
            images_brevonmechhead_2560_0_8[0] = get_internal_image(13692);
            images_brevonmechhead_2560_0_8[1] = get_internal_image(13694);
            images_brevonmechhead_2560_0_16[0] = get_internal_image(14681);
            images_brevonmechhead_2560_0_16[1] = get_internal_image(14687);
            images_brevonmechhead_2560_0_16[2] = get_internal_image(14688);
            images_brevonmechhead_2560_0_16[3] = get_internal_image(14689);
            images_brevonmechhead_2560_0_17[0] = get_internal_image(14690);
            images_brevonmechhead_2560_0_17[1] = get_internal_image(14691);
            images_brevonmechhead_2560_0_17[2] = get_internal_image(14692);
            images_brevonmechhead_2560_0_17[3] = get_internal_image(14693);
            images_brevonmechhead_2560_10_0[0] = get_internal_image(14694);
            images_brevonmechhead_2560_10_16[0] = get_internal_image(14696);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(0);
        create_alterables();
    }
};
FrameObject * create_brevonmechhead_2560(int x, int y)
{
    return new (Active::pool.create()) BrevonMechHead_2560(x, y);
}
static Image* images_brevonmechfrontfoot_2561_0_0[1];
static Direction direction_brevonmechfrontfoot_2561_0_0 = {0, 0, 0, 0, 1, images_brevonmechfrontfoot_2561_0_0, 1};
static Image* images_brevonmechfrontfoot_2561_0_16[1];
static Direction direction_brevonmechfrontfoot_2561_0_16 = {16, 0, 0, 0, 1, images_brevonmechfrontfoot_2561_0_16, 1};
static Animation anim_brevonmechfrontfoot_2561_0 = {&direction_brevonmechfrontfoot_2561_0_0, &direction_brevonmechfrontfoot_2561_0_0, &direction_brevonmechfrontfoot_2561_0_0, &direction_brevonmechfrontfoot_2561_0_0, &direction_brevonmechfrontfoot_2561_0_0, &direction_brevonmechfrontfoot_2561_0_0, &direction_brevonmechfrontfoot_2561_0_0, &direction_brevonmechfrontfoot_2561_0_0, NULL, &direction_brevonmechfrontfoot_2561_0_16, &direction_brevonmechfrontfoot_2561_0_16, &direction_brevonmechfrontfoot_2561_0_16, &direction_brevonmechfrontfoot_2561_0_16, &direction_brevonmechfrontfoot_2561_0_16, &direction_brevonmechfrontfoot_2561_0_16, &direction_brevonmechfrontfoot_2561_0_16, &direction_brevonmechfrontfoot_2561_0_16, &direction_brevonmechfrontfoot_2561_0_16, &direction_brevonmechfrontfoot_2561_0_16, &direction_brevonmechfrontfoot_2561_0_16, &direction_brevonmechfrontfoot_2561_0_16, &direction_brevonmechfrontfoot_2561_0_16, &direction_brevonmechfrontfoot_2561_0_16, &direction_brevonmechfrontfoot_2561_0_16, NULL, &direction_brevonmechfrontfoot_2561_0_0, &direction_brevonmechfrontfoot_2561_0_0, &direction_brevonmechfrontfoot_2561_0_0, &direction_brevonmechfrontfoot_2561_0_0, &direction_brevonmechfrontfoot_2561_0_0, &direction_brevonmechfrontfoot_2561_0_0, &direction_brevonmechfrontfoot_2561_0_0};
static Animation * anim_array_brevonmechfrontfoot_2561[1] = {&anim_brevonmechfrontfoot_2561_0};
static Animations anim_brevonmechfrontfoot_2561 = {1, &anim_array_brevonmechfrontfoot_2561[0]};
static bool anim_brevonmechfrontfoot_2561_initialized;
class BrevonMechFrontFoot_2561 : public Active
{
public:
    BrevonMechFrontFoot_2561(int x, int y) : Active(x, y, BrevonMechFrontFoot_2561_type)
    {
        // qualifiers: 28
#ifndef NDEBUG
        name = std::string("BrevonMech_FrontFoot", 20);
#endif
        this->animations = &anim_brevonmechfrontfoot_2561;
        if (!anim_brevonmechfrontfoot_2561_initialized) {
            anim_brevonmechfrontfoot_2561_initialized = true;
            images_brevonmechfrontfoot_2561_0_0[0] = get_internal_image(1282);
            images_brevonmechfrontfoot_2561_0_16[0] = get_internal_image(2735);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_brevonmechfrontfoot_2561(int x, int y)
{
    return new (Active::pool.create()) BrevonMechFrontFoot_2561(x, y);
}
static Image* images_brevonmechfrontwing_2562_0_0[1];
static Direction direction_brevonmechfrontwing_2562_0_0 = {0, 50, 50, 0, 1, images_brevonmechfrontwing_2562_0_0, 1};
static Image* images_brevonmechfrontwing_2562_0_16[1];
static Direction direction_brevonmechfrontwing_2562_0_16 = {16, 50, 50, 0, 1, images_brevonmechfrontwing_2562_0_16, 1};
static Animation anim_brevonmechfrontwing_2562_0 = {&direction_brevonmechfrontwing_2562_0_0, &direction_brevonmechfrontwing_2562_0_0, &direction_brevonmechfrontwing_2562_0_0, &direction_brevonmechfrontwing_2562_0_0, &direction_brevonmechfrontwing_2562_0_0, &direction_brevonmechfrontwing_2562_0_0, &direction_brevonmechfrontwing_2562_0_0, &direction_brevonmechfrontwing_2562_0_0, NULL, &direction_brevonmechfrontwing_2562_0_16, &direction_brevonmechfrontwing_2562_0_16, &direction_brevonmechfrontwing_2562_0_16, &direction_brevonmechfrontwing_2562_0_16, &direction_brevonmechfrontwing_2562_0_16, &direction_brevonmechfrontwing_2562_0_16, &direction_brevonmechfrontwing_2562_0_16, &direction_brevonmechfrontwing_2562_0_16, &direction_brevonmechfrontwing_2562_0_16, &direction_brevonmechfrontwing_2562_0_16, &direction_brevonmechfrontwing_2562_0_16, &direction_brevonmechfrontwing_2562_0_16, &direction_brevonmechfrontwing_2562_0_16, &direction_brevonmechfrontwing_2562_0_16, &direction_brevonmechfrontwing_2562_0_16, NULL, &direction_brevonmechfrontwing_2562_0_0, &direction_brevonmechfrontwing_2562_0_0, &direction_brevonmechfrontwing_2562_0_0, &direction_brevonmechfrontwing_2562_0_0, &direction_brevonmechfrontwing_2562_0_0, &direction_brevonmechfrontwing_2562_0_0, &direction_brevonmechfrontwing_2562_0_0};
static Animation * anim_array_brevonmechfrontwing_2562[1] = {&anim_brevonmechfrontwing_2562_0};
static Animations anim_brevonmechfrontwing_2562 = {1, &anim_array_brevonmechfrontwing_2562[0]};
static bool anim_brevonmechfrontwing_2562_initialized;
class BrevonMechFrontWing_2562 : public Active
{
public:
    BrevonMechFrontWing_2562(int x, int y) : Active(x, y, BrevonMechFrontWing_2562_type)
    {
        // qualifiers: 28
#ifndef NDEBUG
        name = std::string("BrevonMech_FrontWing", 20);
#endif
        this->animations = &anim_brevonmechfrontwing_2562;
        if (!anim_brevonmechfrontwing_2562_initialized) {
            anim_brevonmechfrontwing_2562_initialized = true;
            images_brevonmechfrontwing_2562_0_0[0] = get_internal_image(14668);
            images_brevonmechfrontwing_2562_0_16[0] = get_internal_image(14670);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        set_shader(Render::ADDITIVE);
        create_alterables();
    }
};
FrameObject * create_brevonmechfrontwing_2562(int x, int y)
{
    return new (Active::pool.create()) BrevonMechFrontWing_2562(x, y);
}
static Image* images_brevonmechfrontshoulder_2563_0_0[1];
static Direction direction_brevonmechfrontshoulder_2563_0_0 = {0, 0, 0, 0, 1, images_brevonmechfrontshoulder_2563_0_0, 1};
static Image* images_brevonmechfrontshoulder_2563_0_16[1];
static Direction direction_brevonmechfrontshoulder_2563_0_16 = {16, 50, 50, 0, 1, images_brevonmechfrontshoulder_2563_0_16, 1};
static Animation anim_brevonmechfrontshoulder_2563_0 = {&direction_brevonmechfrontshoulder_2563_0_0, &direction_brevonmechfrontshoulder_2563_0_0, &direction_brevonmechfrontshoulder_2563_0_0, &direction_brevonmechfrontshoulder_2563_0_0, &direction_brevonmechfrontshoulder_2563_0_0, &direction_brevonmechfrontshoulder_2563_0_0, &direction_brevonmechfrontshoulder_2563_0_0, &direction_brevonmechfrontshoulder_2563_0_0, NULL, &direction_brevonmechfrontshoulder_2563_0_16, &direction_brevonmechfrontshoulder_2563_0_16, &direction_brevonmechfrontshoulder_2563_0_16, &direction_brevonmechfrontshoulder_2563_0_16, &direction_brevonmechfrontshoulder_2563_0_16, &direction_brevonmechfrontshoulder_2563_0_16, &direction_brevonmechfrontshoulder_2563_0_16, &direction_brevonmechfrontshoulder_2563_0_16, &direction_brevonmechfrontshoulder_2563_0_16, &direction_brevonmechfrontshoulder_2563_0_16, &direction_brevonmechfrontshoulder_2563_0_16, &direction_brevonmechfrontshoulder_2563_0_16, &direction_brevonmechfrontshoulder_2563_0_16, &direction_brevonmechfrontshoulder_2563_0_16, &direction_brevonmechfrontshoulder_2563_0_16, NULL, &direction_brevonmechfrontshoulder_2563_0_0, &direction_brevonmechfrontshoulder_2563_0_0, &direction_brevonmechfrontshoulder_2563_0_0, &direction_brevonmechfrontshoulder_2563_0_0, &direction_brevonmechfrontshoulder_2563_0_0, &direction_brevonmechfrontshoulder_2563_0_0, &direction_brevonmechfrontshoulder_2563_0_0};
static Animation * anim_array_brevonmechfrontshoulder_2563[1] = {&anim_brevonmechfrontshoulder_2563_0};
static Animations anim_brevonmechfrontshoulder_2563 = {1, &anim_array_brevonmechfrontshoulder_2563[0]};
static bool anim_brevonmechfrontshoulder_2563_initialized;
class BrevonMechFrontShoulder_2563 : public Active
{
public:
    BrevonMechFrontShoulder_2563(int x, int y) : Active(x, y, BrevonMechFrontShoulder_2563_type)
    {
        // qualifiers: 28
#ifndef NDEBUG
        name = std::string("BrevonMech_FrontShoulder", 24);
#endif
        this->animations = &anim_brevonmechfrontshoulder_2563;
        if (!anim_brevonmechfrontshoulder_2563_initialized) {
            anim_brevonmechfrontshoulder_2563_initialized = true;
            images_brevonmechfrontshoulder_2563_0_0[0] = get_internal_image(14676);
            images_brevonmechfrontshoulder_2563_0_16[0] = get_internal_image(14677);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_brevonmechfrontshoulder_2563(int x, int y)
{
    return new (Active::pool.create()) BrevonMechFrontShoulder_2563(x, y);
}
static Image* images_brevonmechfrontarm_2564_0_0[1];
static Direction direction_brevonmechfrontarm_2564_0_0 = {0, 0, 0, 0, 1, images_brevonmechfrontarm_2564_0_0, 1};
static Image* images_brevonmechfrontarm_2564_0_16[1];
static Direction direction_brevonmechfrontarm_2564_0_16 = {16, 50, 50, 0, 1, images_brevonmechfrontarm_2564_0_16, 1};
static Animation anim_brevonmechfrontarm_2564_0 = {&direction_brevonmechfrontarm_2564_0_0, &direction_brevonmechfrontarm_2564_0_0, &direction_brevonmechfrontarm_2564_0_0, &direction_brevonmechfrontarm_2564_0_0, &direction_brevonmechfrontarm_2564_0_0, &direction_brevonmechfrontarm_2564_0_0, &direction_brevonmechfrontarm_2564_0_0, &direction_brevonmechfrontarm_2564_0_0, NULL, &direction_brevonmechfrontarm_2564_0_16, &direction_brevonmechfrontarm_2564_0_16, &direction_brevonmechfrontarm_2564_0_16, &direction_brevonmechfrontarm_2564_0_16, &direction_brevonmechfrontarm_2564_0_16, &direction_brevonmechfrontarm_2564_0_16, &direction_brevonmechfrontarm_2564_0_16, &direction_brevonmechfrontarm_2564_0_16, &direction_brevonmechfrontarm_2564_0_16, &direction_brevonmechfrontarm_2564_0_16, &direction_brevonmechfrontarm_2564_0_16, &direction_brevonmechfrontarm_2564_0_16, &direction_brevonmechfrontarm_2564_0_16, &direction_brevonmechfrontarm_2564_0_16, &direction_brevonmechfrontarm_2564_0_16, NULL, &direction_brevonmechfrontarm_2564_0_0, &direction_brevonmechfrontarm_2564_0_0, &direction_brevonmechfrontarm_2564_0_0, &direction_brevonmechfrontarm_2564_0_0, &direction_brevonmechfrontarm_2564_0_0, &direction_brevonmechfrontarm_2564_0_0, &direction_brevonmechfrontarm_2564_0_0};
static Animation * anim_array_brevonmechfrontarm_2564[1] = {&anim_brevonmechfrontarm_2564_0};
static Animations anim_brevonmechfrontarm_2564 = {1, &anim_array_brevonmechfrontarm_2564[0]};
static bool anim_brevonmechfrontarm_2564_initialized;
class BrevonMechFrontArm_2564 : public Active
{
public:
    BrevonMechFrontArm_2564(int x, int y) : Active(x, y, BrevonMechFrontArm_2564_type)
    {
        // qualifiers: 28
#ifndef NDEBUG
        name = std::string("BrevonMech_FrontArm", 19);
#endif
        this->animations = &anim_brevonmechfrontarm_2564;
        if (!anim_brevonmechfrontarm_2564_initialized) {
            anim_brevonmechfrontarm_2564_initialized = true;
            images_brevonmechfrontarm_2564_0_0[0] = get_internal_image(14667);
            images_brevonmechfrontarm_2564_0_16[0] = get_internal_image(14669);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 323);
    }
};
FrameObject * create_brevonmechfrontarm_2564(int x, int y)
{
    return new (Active::pool.create()) BrevonMechFrontArm_2564(x, y);
}
static Image* images_brevonmechfrontclaw_2565_0_0[1];
static Direction direction_brevonmechfrontclaw_2565_0_0 = {0, 0, 0, 0, 1, images_brevonmechfrontclaw_2565_0_0, 1};
static Image* images_brevonmechfrontclaw_2565_0_16[1];
static Direction direction_brevonmechfrontclaw_2565_0_16 = {16, 0, 0, 0, 1, images_brevonmechfrontclaw_2565_0_16, 1};
static Animation anim_brevonmechfrontclaw_2565_0 = {&direction_brevonmechfrontclaw_2565_0_0, &direction_brevonmechfrontclaw_2565_0_0, &direction_brevonmechfrontclaw_2565_0_0, &direction_brevonmechfrontclaw_2565_0_0, &direction_brevonmechfrontclaw_2565_0_0, &direction_brevonmechfrontclaw_2565_0_0, &direction_brevonmechfrontclaw_2565_0_0, &direction_brevonmechfrontclaw_2565_0_0, NULL, &direction_brevonmechfrontclaw_2565_0_16, &direction_brevonmechfrontclaw_2565_0_16, &direction_brevonmechfrontclaw_2565_0_16, &direction_brevonmechfrontclaw_2565_0_16, &direction_brevonmechfrontclaw_2565_0_16, &direction_brevonmechfrontclaw_2565_0_16, &direction_brevonmechfrontclaw_2565_0_16, &direction_brevonmechfrontclaw_2565_0_16, &direction_brevonmechfrontclaw_2565_0_16, &direction_brevonmechfrontclaw_2565_0_16, &direction_brevonmechfrontclaw_2565_0_16, &direction_brevonmechfrontclaw_2565_0_16, &direction_brevonmechfrontclaw_2565_0_16, &direction_brevonmechfrontclaw_2565_0_16, &direction_brevonmechfrontclaw_2565_0_16, NULL, &direction_brevonmechfrontclaw_2565_0_0, &direction_brevonmechfrontclaw_2565_0_0, &direction_brevonmechfrontclaw_2565_0_0, &direction_brevonmechfrontclaw_2565_0_0, &direction_brevonmechfrontclaw_2565_0_0, &direction_brevonmechfrontclaw_2565_0_0, &direction_brevonmechfrontclaw_2565_0_0};
static Animation * anim_array_brevonmechfrontclaw_2565[1] = {&anim_brevonmechfrontclaw_2565_0};
static Animations anim_brevonmechfrontclaw_2565 = {1, &anim_array_brevonmechfrontclaw_2565[0]};
static bool anim_brevonmechfrontclaw_2565_initialized;
class BrevonMechFrontClaw_2565 : public Active
{
public:
    BrevonMechFrontClaw_2565(int x, int y) : Active(x, y, BrevonMechFrontClaw_2565_type)
    {
        // qualifiers: 28
#ifndef NDEBUG
        name = std::string("BrevonMech_FrontClaw", 20);
#endif
        this->animations = &anim_brevonmechfrontclaw_2565;
        if (!anim_brevonmechfrontclaw_2565_initialized) {
            anim_brevonmechfrontclaw_2565_initialized = true;
            images_brevonmechfrontclaw_2565_0_0[0] = get_internal_image(5917);
            images_brevonmechfrontclaw_2565_0_16[0] = get_internal_image(6102);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_brevonmechfrontclaw_2565(int x, int y)
{
    return new (Active::pool.create()) BrevonMechFrontClaw_2565(x, y);
}
static Image* images_brevonmechaxle_2566_0_0[1];
static Direction direction_brevonmechaxle_2566_0_0 = {0, 0, 0, 0, 1, images_brevonmechaxle_2566_0_0, 1};
static Image* images_brevonmechaxle_2566_0_16[1];
static Direction direction_brevonmechaxle_2566_0_16 = {16, 0, 0, 0, 1, images_brevonmechaxle_2566_0_16, 1};
static Animation anim_brevonmechaxle_2566_0 = {&direction_brevonmechaxle_2566_0_0, &direction_brevonmechaxle_2566_0_0, &direction_brevonmechaxle_2566_0_0, &direction_brevonmechaxle_2566_0_0, &direction_brevonmechaxle_2566_0_0, &direction_brevonmechaxle_2566_0_0, &direction_brevonmechaxle_2566_0_0, &direction_brevonmechaxle_2566_0_0, NULL, &direction_brevonmechaxle_2566_0_16, &direction_brevonmechaxle_2566_0_16, &direction_brevonmechaxle_2566_0_16, &direction_brevonmechaxle_2566_0_16, &direction_brevonmechaxle_2566_0_16, &direction_brevonmechaxle_2566_0_16, &direction_brevonmechaxle_2566_0_16, &direction_brevonmechaxle_2566_0_16, &direction_brevonmechaxle_2566_0_16, &direction_brevonmechaxle_2566_0_16, &direction_brevonmechaxle_2566_0_16, &direction_brevonmechaxle_2566_0_16, &direction_brevonmechaxle_2566_0_16, &direction_brevonmechaxle_2566_0_16, &direction_brevonmechaxle_2566_0_16, NULL, &direction_brevonmechaxle_2566_0_0, &direction_brevonmechaxle_2566_0_0, &direction_brevonmechaxle_2566_0_0, &direction_brevonmechaxle_2566_0_0, &direction_brevonmechaxle_2566_0_0, &direction_brevonmechaxle_2566_0_0, &direction_brevonmechaxle_2566_0_0};
static Animation * anim_array_brevonmechaxle_2566[1] = {&anim_brevonmechaxle_2566_0};
static Animations anim_brevonmechaxle_2566 = {1, &anim_array_brevonmechaxle_2566[0]};
static bool anim_brevonmechaxle_2566_initialized;
class BrevonMechAxle_2566 : public Active
{
public:
    BrevonMechAxle_2566(int x, int y) : Active(x, y, BrevonMechAxle_2566_type)
    {
        // qualifiers: 28
#ifndef NDEBUG
        name = std::string("BrevonMech_Axle", 15);
#endif
        set_visible(false);
        this->animations = &anim_brevonmechaxle_2566;
        if (!anim_brevonmechaxle_2566_initialized) {
            anim_brevonmechaxle_2566_initialized = true;
            images_brevonmechaxle_2566_0_0[0] = get_internal_image(14622);
            images_brevonmechaxle_2566_0_16[0] = get_internal_image(14632);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_brevonmechaxle_2566(int x, int y)
{
    return new (Active::pool.create()) BrevonMechAxle_2566(x, y);
}
static Image* images_brevonmechanimations_2567_0_0[1];
static Direction direction_brevonmechanimations_2567_0_0 = {0, 50, 50, 0, 1, images_brevonmechanimations_2567_0_0, 1};
static Animation anim_brevonmechanimations_2567_0 = {&direction_brevonmechanimations_2567_0_0, &direction_brevonmechanimations_2567_0_0, &direction_brevonmechanimations_2567_0_0, &direction_brevonmechanimations_2567_0_0, &direction_brevonmechanimations_2567_0_0, &direction_brevonmechanimations_2567_0_0, &direction_brevonmechanimations_2567_0_0, &direction_brevonmechanimations_2567_0_0, &direction_brevonmechanimations_2567_0_0, &direction_brevonmechanimations_2567_0_0, &direction_brevonmechanimations_2567_0_0, &direction_brevonmechanimations_2567_0_0, &direction_brevonmechanimations_2567_0_0, &direction_brevonmechanimations_2567_0_0, &direction_brevonmechanimations_2567_0_0, &direction_brevonmechanimations_2567_0_0, NULL, &direction_brevonmechanimations_2567_0_0, &direction_brevonmechanimations_2567_0_0, &direction_brevonmechanimations_2567_0_0, &direction_brevonmechanimations_2567_0_0, &direction_brevonmechanimations_2567_0_0, &direction_brevonmechanimations_2567_0_0, &direction_brevonmechanimations_2567_0_0, &direction_brevonmechanimations_2567_0_0, &direction_brevonmechanimations_2567_0_0, &direction_brevonmechanimations_2567_0_0, &direction_brevonmechanimations_2567_0_0, &direction_brevonmechanimations_2567_0_0, &direction_brevonmechanimations_2567_0_0, &direction_brevonmechanimations_2567_0_0, &direction_brevonmechanimations_2567_0_0};
static Animation * anim_array_brevonmechanimations_2567[1] = {&anim_brevonmechanimations_2567_0};
static Animations anim_brevonmechanimations_2567 = {1, &anim_array_brevonmechanimations_2567[0]};
static bool anim_brevonmechanimations_2567_initialized;
class BrevonMechAnimations_2567 : public Active
{
public:
    BrevonMechAnimations_2567(int x, int y) : Active(x, y, BrevonMechAnimations_2567_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("BrevonMech_Animations", 21);
#endif
        this->animations = &anim_brevonmechanimations_2567;
        if (!anim_brevonmechanimations_2567_initialized) {
            anim_brevonmechanimations_2567_initialized = true;
            images_brevonmechanimations_2567_0_0[0] = get_internal_image(369);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(1, 1);
        alterables->values.set(2, 1);
    }
};
FrameObject * create_brevonmechanimations_2567(int x, int y)
{
    return new (Active::pool.create()) BrevonMechAnimations_2567(x, y);
}
static Image* images_bossserphitbox_2568_0_0[1];
static Direction direction_bossserphitbox_2568_0_0 = {0, 50, 50, 0, 1, images_bossserphitbox_2568_0_0, 1};
static Animation anim_bossserphitbox_2568_0 = {&direction_bossserphitbox_2568_0_0, &direction_bossserphitbox_2568_0_0, &direction_bossserphitbox_2568_0_0, &direction_bossserphitbox_2568_0_0, &direction_bossserphitbox_2568_0_0, &direction_bossserphitbox_2568_0_0, &direction_bossserphitbox_2568_0_0, &direction_bossserphitbox_2568_0_0, &direction_bossserphitbox_2568_0_0, &direction_bossserphitbox_2568_0_0, &direction_bossserphitbox_2568_0_0, &direction_bossserphitbox_2568_0_0, &direction_bossserphitbox_2568_0_0, &direction_bossserphitbox_2568_0_0, &direction_bossserphitbox_2568_0_0, &direction_bossserphitbox_2568_0_0, NULL, &direction_bossserphitbox_2568_0_0, &direction_bossserphitbox_2568_0_0, &direction_bossserphitbox_2568_0_0, &direction_bossserphitbox_2568_0_0, &direction_bossserphitbox_2568_0_0, &direction_bossserphitbox_2568_0_0, &direction_bossserphitbox_2568_0_0, &direction_bossserphitbox_2568_0_0, &direction_bossserphitbox_2568_0_0, &direction_bossserphitbox_2568_0_0, &direction_bossserphitbox_2568_0_0, &direction_bossserphitbox_2568_0_0, &direction_bossserphitbox_2568_0_0, &direction_bossserphitbox_2568_0_0, &direction_bossserphitbox_2568_0_0};
static Animation * anim_array_bossserphitbox_2568[1] = {&anim_bossserphitbox_2568_0};
static Animations anim_bossserphitbox_2568 = {1, &anim_array_bossserphitbox_2568[0]};
static bool anim_bossserphitbox_2568_initialized;
class BossSerpHitbox_2568 : public Active
{
public:
    BossSerpHitbox_2568(int x, int y) : Active(x, y, BossSerpHitbox_2568_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Boss_SerpHitbox", 15);
#endif
        set_visible(false);
        this->animations = &anim_bossserphitbox_2568;
        if (!anim_bossserphitbox_2568_initialized) {
            anim_bossserphitbox_2568_initialized = true;
            images_bossserphitbox_2568_0_0[0] = get_internal_image(7730);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 180);
        alterables->values.set(3, 6);
    }
};
FrameObject * create_bossserphitbox_2568(int x, int y)
{
    return new (Active::pool.create()) BossSerpHitbox_2568(x, y);
}
static Image* images_playerassistcaroltail_2569_0_0[12];
static Direction direction_playerassistcaroltail_2569_0_0 = {0, 18, 18, 0, -1, images_playerassistcaroltail_2569_0_0, 12};
static Image* images_playerassistcaroltail_2569_0_16[12];
static Direction direction_playerassistcaroltail_2569_0_16 = {16, 18, 18, 0, -1, images_playerassistcaroltail_2569_0_16, 12};
static Animation anim_playerassistcaroltail_2569_0 = {&direction_playerassistcaroltail_2569_0_0, &direction_playerassistcaroltail_2569_0_0, &direction_playerassistcaroltail_2569_0_0, &direction_playerassistcaroltail_2569_0_0, &direction_playerassistcaroltail_2569_0_0, &direction_playerassistcaroltail_2569_0_0, &direction_playerassistcaroltail_2569_0_0, &direction_playerassistcaroltail_2569_0_0, NULL, &direction_playerassistcaroltail_2569_0_16, &direction_playerassistcaroltail_2569_0_16, &direction_playerassistcaroltail_2569_0_16, &direction_playerassistcaroltail_2569_0_16, &direction_playerassistcaroltail_2569_0_16, &direction_playerassistcaroltail_2569_0_16, &direction_playerassistcaroltail_2569_0_16, &direction_playerassistcaroltail_2569_0_16, &direction_playerassistcaroltail_2569_0_16, &direction_playerassistcaroltail_2569_0_16, &direction_playerassistcaroltail_2569_0_16, &direction_playerassistcaroltail_2569_0_16, &direction_playerassistcaroltail_2569_0_16, &direction_playerassistcaroltail_2569_0_16, &direction_playerassistcaroltail_2569_0_16, NULL, &direction_playerassistcaroltail_2569_0_0, &direction_playerassistcaroltail_2569_0_0, &direction_playerassistcaroltail_2569_0_0, &direction_playerassistcaroltail_2569_0_0, &direction_playerassistcaroltail_2569_0_0, &direction_playerassistcaroltail_2569_0_0, &direction_playerassistcaroltail_2569_0_0};
static Image* images_playerassistcaroltail_2569_1_0[7];
static Direction direction_playerassistcaroltail_2569_1_0 = {0, 20, 20, 0, -1, images_playerassistcaroltail_2569_1_0, 7};
static Image* images_playerassistcaroltail_2569_1_16[7];
static Direction direction_playerassistcaroltail_2569_1_16 = {16, 20, 20, 0, -1, images_playerassistcaroltail_2569_1_16, 7};
static Animation anim_playerassistcaroltail_2569_1 = {&direction_playerassistcaroltail_2569_1_0, &direction_playerassistcaroltail_2569_1_0, &direction_playerassistcaroltail_2569_1_0, &direction_playerassistcaroltail_2569_1_0, &direction_playerassistcaroltail_2569_1_0, &direction_playerassistcaroltail_2569_1_0, &direction_playerassistcaroltail_2569_1_0, &direction_playerassistcaroltail_2569_1_0, NULL, &direction_playerassistcaroltail_2569_1_16, &direction_playerassistcaroltail_2569_1_16, &direction_playerassistcaroltail_2569_1_16, &direction_playerassistcaroltail_2569_1_16, &direction_playerassistcaroltail_2569_1_16, &direction_playerassistcaroltail_2569_1_16, &direction_playerassistcaroltail_2569_1_16, &direction_playerassistcaroltail_2569_1_16, &direction_playerassistcaroltail_2569_1_16, &direction_playerassistcaroltail_2569_1_16, &direction_playerassistcaroltail_2569_1_16, &direction_playerassistcaroltail_2569_1_16, &direction_playerassistcaroltail_2569_1_16, &direction_playerassistcaroltail_2569_1_16, &direction_playerassistcaroltail_2569_1_16, NULL, &direction_playerassistcaroltail_2569_1_0, &direction_playerassistcaroltail_2569_1_0, &direction_playerassistcaroltail_2569_1_0, &direction_playerassistcaroltail_2569_1_0, &direction_playerassistcaroltail_2569_1_0, &direction_playerassistcaroltail_2569_1_0, &direction_playerassistcaroltail_2569_1_0};
static Image* images_playerassistcaroltail_2569_2_0[7];
static Direction direction_playerassistcaroltail_2569_2_0 = {0, 20, 20, 0, -1, images_playerassistcaroltail_2569_2_0, 7};
static Image* images_playerassistcaroltail_2569_2_16[7];
static Direction direction_playerassistcaroltail_2569_2_16 = {16, 20, 20, 0, -1, images_playerassistcaroltail_2569_2_16, 7};
static Animation anim_playerassistcaroltail_2569_2 = {&direction_playerassistcaroltail_2569_2_0, &direction_playerassistcaroltail_2569_2_0, &direction_playerassistcaroltail_2569_2_0, &direction_playerassistcaroltail_2569_2_0, &direction_playerassistcaroltail_2569_2_0, &direction_playerassistcaroltail_2569_2_0, &direction_playerassistcaroltail_2569_2_0, &direction_playerassistcaroltail_2569_2_0, NULL, &direction_playerassistcaroltail_2569_2_16, &direction_playerassistcaroltail_2569_2_16, &direction_playerassistcaroltail_2569_2_16, &direction_playerassistcaroltail_2569_2_16, &direction_playerassistcaroltail_2569_2_16, &direction_playerassistcaroltail_2569_2_16, &direction_playerassistcaroltail_2569_2_16, &direction_playerassistcaroltail_2569_2_16, &direction_playerassistcaroltail_2569_2_16, &direction_playerassistcaroltail_2569_2_16, &direction_playerassistcaroltail_2569_2_16, &direction_playerassistcaroltail_2569_2_16, &direction_playerassistcaroltail_2569_2_16, &direction_playerassistcaroltail_2569_2_16, &direction_playerassistcaroltail_2569_2_16, NULL, &direction_playerassistcaroltail_2569_2_0, &direction_playerassistcaroltail_2569_2_0, &direction_playerassistcaroltail_2569_2_0, &direction_playerassistcaroltail_2569_2_0, &direction_playerassistcaroltail_2569_2_0, &direction_playerassistcaroltail_2569_2_0, &direction_playerassistcaroltail_2569_2_0};
static Image* images_playerassistcaroltail_2569_8_0[9];
static Direction direction_playerassistcaroltail_2569_8_0 = {0, 50, 50, 8, 3, images_playerassistcaroltail_2569_8_0, 9};
static Image* images_playerassistcaroltail_2569_8_16[9];
static Direction direction_playerassistcaroltail_2569_8_16 = {16, 50, 50, 8, 3, images_playerassistcaroltail_2569_8_16, 9};
static Animation anim_playerassistcaroltail_2569_8 = {&direction_playerassistcaroltail_2569_8_0, &direction_playerassistcaroltail_2569_8_0, &direction_playerassistcaroltail_2569_8_0, &direction_playerassistcaroltail_2569_8_0, &direction_playerassistcaroltail_2569_8_0, &direction_playerassistcaroltail_2569_8_0, &direction_playerassistcaroltail_2569_8_0, &direction_playerassistcaroltail_2569_8_0, NULL, &direction_playerassistcaroltail_2569_8_16, &direction_playerassistcaroltail_2569_8_16, &direction_playerassistcaroltail_2569_8_16, &direction_playerassistcaroltail_2569_8_16, &direction_playerassistcaroltail_2569_8_16, &direction_playerassistcaroltail_2569_8_16, &direction_playerassistcaroltail_2569_8_16, &direction_playerassistcaroltail_2569_8_16, &direction_playerassistcaroltail_2569_8_16, &direction_playerassistcaroltail_2569_8_16, &direction_playerassistcaroltail_2569_8_16, &direction_playerassistcaroltail_2569_8_16, &direction_playerassistcaroltail_2569_8_16, &direction_playerassistcaroltail_2569_8_16, &direction_playerassistcaroltail_2569_8_16, NULL, &direction_playerassistcaroltail_2569_8_0, &direction_playerassistcaroltail_2569_8_0, &direction_playerassistcaroltail_2569_8_0, &direction_playerassistcaroltail_2569_8_0, &direction_playerassistcaroltail_2569_8_0, &direction_playerassistcaroltail_2569_8_0, &direction_playerassistcaroltail_2569_8_0};
static Image* images_playerassistcaroltail_2569_10_0[12];
static Direction direction_playerassistcaroltail_2569_10_0 = {0, 20, 20, 0, -1, images_playerassistcaroltail_2569_10_0, 12};
static Image* images_playerassistcaroltail_2569_10_16[12];
static Direction direction_playerassistcaroltail_2569_10_16 = {16, 20, 20, 0, -1, images_playerassistcaroltail_2569_10_16, 12};
static Animation anim_playerassistcaroltail_2569_10 = {&direction_playerassistcaroltail_2569_10_0, &direction_playerassistcaroltail_2569_10_0, &direction_playerassistcaroltail_2569_10_0, &direction_playerassistcaroltail_2569_10_0, &direction_playerassistcaroltail_2569_10_0, &direction_playerassistcaroltail_2569_10_0, &direction_playerassistcaroltail_2569_10_0, &direction_playerassistcaroltail_2569_10_0, NULL, &direction_playerassistcaroltail_2569_10_16, &direction_playerassistcaroltail_2569_10_16, &direction_playerassistcaroltail_2569_10_16, &direction_playerassistcaroltail_2569_10_16, &direction_playerassistcaroltail_2569_10_16, &direction_playerassistcaroltail_2569_10_16, &direction_playerassistcaroltail_2569_10_16, &direction_playerassistcaroltail_2569_10_16, &direction_playerassistcaroltail_2569_10_16, &direction_playerassistcaroltail_2569_10_16, &direction_playerassistcaroltail_2569_10_16, &direction_playerassistcaroltail_2569_10_16, &direction_playerassistcaroltail_2569_10_16, &direction_playerassistcaroltail_2569_10_16, &direction_playerassistcaroltail_2569_10_16, NULL, &direction_playerassistcaroltail_2569_10_0, &direction_playerassistcaroltail_2569_10_0, &direction_playerassistcaroltail_2569_10_0, &direction_playerassistcaroltail_2569_10_0, &direction_playerassistcaroltail_2569_10_0, &direction_playerassistcaroltail_2569_10_0, &direction_playerassistcaroltail_2569_10_0};
static Image* images_playerassistcaroltail_2569_13_0[12];
static Direction direction_playerassistcaroltail_2569_13_0 = {0, 30, 30, 0, -1, images_playerassistcaroltail_2569_13_0, 12};
static Image* images_playerassistcaroltail_2569_13_16[12];
static Direction direction_playerassistcaroltail_2569_13_16 = {16, 30, 30, 0, -1, images_playerassistcaroltail_2569_13_16, 12};
static Animation anim_playerassistcaroltail_2569_13 = {&direction_playerassistcaroltail_2569_13_0, &direction_playerassistcaroltail_2569_13_0, &direction_playerassistcaroltail_2569_13_0, &direction_playerassistcaroltail_2569_13_0, &direction_playerassistcaroltail_2569_13_0, &direction_playerassistcaroltail_2569_13_0, &direction_playerassistcaroltail_2569_13_0, &direction_playerassistcaroltail_2569_13_0, NULL, &direction_playerassistcaroltail_2569_13_16, &direction_playerassistcaroltail_2569_13_16, &direction_playerassistcaroltail_2569_13_16, &direction_playerassistcaroltail_2569_13_16, &direction_playerassistcaroltail_2569_13_16, &direction_playerassistcaroltail_2569_13_16, &direction_playerassistcaroltail_2569_13_16, &direction_playerassistcaroltail_2569_13_16, &direction_playerassistcaroltail_2569_13_16, &direction_playerassistcaroltail_2569_13_16, &direction_playerassistcaroltail_2569_13_16, &direction_playerassistcaroltail_2569_13_16, &direction_playerassistcaroltail_2569_13_16, &direction_playerassistcaroltail_2569_13_16, &direction_playerassistcaroltail_2569_13_16, NULL, &direction_playerassistcaroltail_2569_13_0, &direction_playerassistcaroltail_2569_13_0, &direction_playerassistcaroltail_2569_13_0, &direction_playerassistcaroltail_2569_13_0, &direction_playerassistcaroltail_2569_13_0, &direction_playerassistcaroltail_2569_13_0, &direction_playerassistcaroltail_2569_13_0};
static Image* images_playerassistcaroltail_2569_16_0[7];
static Direction direction_playerassistcaroltail_2569_16_0 = {0, 50, 50, 0, -1, images_playerassistcaroltail_2569_16_0, 7};
static Image* images_playerassistcaroltail_2569_16_16[7];
static Direction direction_playerassistcaroltail_2569_16_16 = {16, 50, 50, 0, -1, images_playerassistcaroltail_2569_16_16, 7};
static Animation anim_playerassistcaroltail_2569_16 = {&direction_playerassistcaroltail_2569_16_0, &direction_playerassistcaroltail_2569_16_0, &direction_playerassistcaroltail_2569_16_0, &direction_playerassistcaroltail_2569_16_0, &direction_playerassistcaroltail_2569_16_0, &direction_playerassistcaroltail_2569_16_0, &direction_playerassistcaroltail_2569_16_0, &direction_playerassistcaroltail_2569_16_0, NULL, &direction_playerassistcaroltail_2569_16_16, &direction_playerassistcaroltail_2569_16_16, &direction_playerassistcaroltail_2569_16_16, &direction_playerassistcaroltail_2569_16_16, &direction_playerassistcaroltail_2569_16_16, &direction_playerassistcaroltail_2569_16_16, &direction_playerassistcaroltail_2569_16_16, &direction_playerassistcaroltail_2569_16_16, &direction_playerassistcaroltail_2569_16_16, &direction_playerassistcaroltail_2569_16_16, &direction_playerassistcaroltail_2569_16_16, &direction_playerassistcaroltail_2569_16_16, &direction_playerassistcaroltail_2569_16_16, &direction_playerassistcaroltail_2569_16_16, &direction_playerassistcaroltail_2569_16_16, NULL, &direction_playerassistcaroltail_2569_16_0, &direction_playerassistcaroltail_2569_16_0, &direction_playerassistcaroltail_2569_16_0, &direction_playerassistcaroltail_2569_16_0, &direction_playerassistcaroltail_2569_16_0, &direction_playerassistcaroltail_2569_16_0, &direction_playerassistcaroltail_2569_16_0};
static Image* images_playerassistcaroltail_2569_21_0[12];
static Direction direction_playerassistcaroltail_2569_21_0 = {0, 50, 50, 0, -1, images_playerassistcaroltail_2569_21_0, 12};
static Image* images_playerassistcaroltail_2569_21_16[12];
static Direction direction_playerassistcaroltail_2569_21_16 = {16, 50, 50, 0, -1, images_playerassistcaroltail_2569_21_16, 12};
static Animation anim_playerassistcaroltail_2569_21 = {&direction_playerassistcaroltail_2569_21_0, &direction_playerassistcaroltail_2569_21_0, &direction_playerassistcaroltail_2569_21_0, &direction_playerassistcaroltail_2569_21_0, &direction_playerassistcaroltail_2569_21_0, &direction_playerassistcaroltail_2569_21_0, &direction_playerassistcaroltail_2569_21_0, &direction_playerassistcaroltail_2569_21_0, NULL, &direction_playerassistcaroltail_2569_21_16, &direction_playerassistcaroltail_2569_21_16, &direction_playerassistcaroltail_2569_21_16, &direction_playerassistcaroltail_2569_21_16, &direction_playerassistcaroltail_2569_21_16, &direction_playerassistcaroltail_2569_21_16, &direction_playerassistcaroltail_2569_21_16, &direction_playerassistcaroltail_2569_21_16, &direction_playerassistcaroltail_2569_21_16, &direction_playerassistcaroltail_2569_21_16, &direction_playerassistcaroltail_2569_21_16, &direction_playerassistcaroltail_2569_21_16, &direction_playerassistcaroltail_2569_21_16, &direction_playerassistcaroltail_2569_21_16, &direction_playerassistcaroltail_2569_21_16, NULL, &direction_playerassistcaroltail_2569_21_0, &direction_playerassistcaroltail_2569_21_0, &direction_playerassistcaroltail_2569_21_0, &direction_playerassistcaroltail_2569_21_0, &direction_playerassistcaroltail_2569_21_0, &direction_playerassistcaroltail_2569_21_0, &direction_playerassistcaroltail_2569_21_0};
static Image* images_playerassistcaroltail_2569_24_0[9];
static Direction direction_playerassistcaroltail_2569_24_0 = {0, 20, 20, 8, -1, images_playerassistcaroltail_2569_24_0, 9};
static Image* images_playerassistcaroltail_2569_24_16[9];
static Direction direction_playerassistcaroltail_2569_24_16 = {16, 20, 20, 8, -1, images_playerassistcaroltail_2569_24_16, 9};
static Animation anim_playerassistcaroltail_2569_24 = {&direction_playerassistcaroltail_2569_24_0, &direction_playerassistcaroltail_2569_24_0, &direction_playerassistcaroltail_2569_24_0, &direction_playerassistcaroltail_2569_24_0, &direction_playerassistcaroltail_2569_24_0, &direction_playerassistcaroltail_2569_24_0, &direction_playerassistcaroltail_2569_24_0, &direction_playerassistcaroltail_2569_24_0, NULL, &direction_playerassistcaroltail_2569_24_16, &direction_playerassistcaroltail_2569_24_16, &direction_playerassistcaroltail_2569_24_16, &direction_playerassistcaroltail_2569_24_16, &direction_playerassistcaroltail_2569_24_16, &direction_playerassistcaroltail_2569_24_16, &direction_playerassistcaroltail_2569_24_16, &direction_playerassistcaroltail_2569_24_16, &direction_playerassistcaroltail_2569_24_16, &direction_playerassistcaroltail_2569_24_16, &direction_playerassistcaroltail_2569_24_16, &direction_playerassistcaroltail_2569_24_16, &direction_playerassistcaroltail_2569_24_16, &direction_playerassistcaroltail_2569_24_16, &direction_playerassistcaroltail_2569_24_16, NULL, &direction_playerassistcaroltail_2569_24_0, &direction_playerassistcaroltail_2569_24_0, &direction_playerassistcaroltail_2569_24_0, &direction_playerassistcaroltail_2569_24_0, &direction_playerassistcaroltail_2569_24_0, &direction_playerassistcaroltail_2569_24_0, &direction_playerassistcaroltail_2569_24_0};
static Image* images_playerassistcaroltail_2569_25_0[1];
static Direction direction_playerassistcaroltail_2569_25_0 = {0, 70, 70, 0, -1, images_playerassistcaroltail_2569_25_0, 1};
static Animation anim_playerassistcaroltail_2569_25 = {&direction_playerassistcaroltail_2569_25_0, &direction_playerassistcaroltail_2569_25_0, &direction_playerassistcaroltail_2569_25_0, &direction_playerassistcaroltail_2569_25_0, &direction_playerassistcaroltail_2569_25_0, &direction_playerassistcaroltail_2569_25_0, &direction_playerassistcaroltail_2569_25_0, &direction_playerassistcaroltail_2569_25_0, &direction_playerassistcaroltail_2569_25_0, &direction_playerassistcaroltail_2569_25_0, &direction_playerassistcaroltail_2569_25_0, &direction_playerassistcaroltail_2569_25_0, &direction_playerassistcaroltail_2569_25_0, &direction_playerassistcaroltail_2569_25_0, &direction_playerassistcaroltail_2569_25_0, &direction_playerassistcaroltail_2569_25_0, NULL, &direction_playerassistcaroltail_2569_25_0, &direction_playerassistcaroltail_2569_25_0, &direction_playerassistcaroltail_2569_25_0, &direction_playerassistcaroltail_2569_25_0, &direction_playerassistcaroltail_2569_25_0, &direction_playerassistcaroltail_2569_25_0, &direction_playerassistcaroltail_2569_25_0, &direction_playerassistcaroltail_2569_25_0, &direction_playerassistcaroltail_2569_25_0, &direction_playerassistcaroltail_2569_25_0, &direction_playerassistcaroltail_2569_25_0, &direction_playerassistcaroltail_2569_25_0, &direction_playerassistcaroltail_2569_25_0, &direction_playerassistcaroltail_2569_25_0, &direction_playerassistcaroltail_2569_25_0};
static Image* images_playerassistcaroltail_2569_26_0[1];
static Direction direction_playerassistcaroltail_2569_26_0 = {0, 70, 70, 0, -1, images_playerassistcaroltail_2569_26_0, 1};
static Animation anim_playerassistcaroltail_2569_26 = {&direction_playerassistcaroltail_2569_26_0, &direction_playerassistcaroltail_2569_26_0, &direction_playerassistcaroltail_2569_26_0, &direction_playerassistcaroltail_2569_26_0, &direction_playerassistcaroltail_2569_26_0, &direction_playerassistcaroltail_2569_26_0, &direction_playerassistcaroltail_2569_26_0, &direction_playerassistcaroltail_2569_26_0, &direction_playerassistcaroltail_2569_26_0, &direction_playerassistcaroltail_2569_26_0, &direction_playerassistcaroltail_2569_26_0, &direction_playerassistcaroltail_2569_26_0, &direction_playerassistcaroltail_2569_26_0, &direction_playerassistcaroltail_2569_26_0, &direction_playerassistcaroltail_2569_26_0, &direction_playerassistcaroltail_2569_26_0, NULL, &direction_playerassistcaroltail_2569_26_0, &direction_playerassistcaroltail_2569_26_0, &direction_playerassistcaroltail_2569_26_0, &direction_playerassistcaroltail_2569_26_0, &direction_playerassistcaroltail_2569_26_0, &direction_playerassistcaroltail_2569_26_0, &direction_playerassistcaroltail_2569_26_0, &direction_playerassistcaroltail_2569_26_0, &direction_playerassistcaroltail_2569_26_0, &direction_playerassistcaroltail_2569_26_0, &direction_playerassistcaroltail_2569_26_0, &direction_playerassistcaroltail_2569_26_0, &direction_playerassistcaroltail_2569_26_0, &direction_playerassistcaroltail_2569_26_0, &direction_playerassistcaroltail_2569_26_0};
static Image* images_playerassistcaroltail_2569_27_0[4];
static Direction direction_playerassistcaroltail_2569_27_0 = {0, 50, 50, 3, -1, images_playerassistcaroltail_2569_27_0, 4};
static Image* images_playerassistcaroltail_2569_27_16[4];
static Direction direction_playerassistcaroltail_2569_27_16 = {16, 50, 50, 3, -1, images_playerassistcaroltail_2569_27_16, 4};
static Animation anim_playerassistcaroltail_2569_27 = {&direction_playerassistcaroltail_2569_27_0, &direction_playerassistcaroltail_2569_27_0, &direction_playerassistcaroltail_2569_27_0, &direction_playerassistcaroltail_2569_27_0, &direction_playerassistcaroltail_2569_27_0, &direction_playerassistcaroltail_2569_27_0, &direction_playerassistcaroltail_2569_27_0, &direction_playerassistcaroltail_2569_27_0, NULL, &direction_playerassistcaroltail_2569_27_16, &direction_playerassistcaroltail_2569_27_16, &direction_playerassistcaroltail_2569_27_16, &direction_playerassistcaroltail_2569_27_16, &direction_playerassistcaroltail_2569_27_16, &direction_playerassistcaroltail_2569_27_16, &direction_playerassistcaroltail_2569_27_16, &direction_playerassistcaroltail_2569_27_16, &direction_playerassistcaroltail_2569_27_16, &direction_playerassistcaroltail_2569_27_16, &direction_playerassistcaroltail_2569_27_16, &direction_playerassistcaroltail_2569_27_16, &direction_playerassistcaroltail_2569_27_16, &direction_playerassistcaroltail_2569_27_16, &direction_playerassistcaroltail_2569_27_16, NULL, &direction_playerassistcaroltail_2569_27_0, &direction_playerassistcaroltail_2569_27_0, &direction_playerassistcaroltail_2569_27_0, &direction_playerassistcaroltail_2569_27_0, &direction_playerassistcaroltail_2569_27_0, &direction_playerassistcaroltail_2569_27_0, &direction_playerassistcaroltail_2569_27_0};
static Image* images_playerassistcaroltail_2569_28_0[12];
static Direction direction_playerassistcaroltail_2569_28_0 = {0, 30, 30, 0, -1, images_playerassistcaroltail_2569_28_0, 12};
static Image* images_playerassistcaroltail_2569_28_16[12];
static Direction direction_playerassistcaroltail_2569_28_16 = {16, 30, 30, 0, -1, images_playerassistcaroltail_2569_28_16, 12};
static Animation anim_playerassistcaroltail_2569_28 = {&direction_playerassistcaroltail_2569_28_0, &direction_playerassistcaroltail_2569_28_0, &direction_playerassistcaroltail_2569_28_0, &direction_playerassistcaroltail_2569_28_0, &direction_playerassistcaroltail_2569_28_0, &direction_playerassistcaroltail_2569_28_0, &direction_playerassistcaroltail_2569_28_0, &direction_playerassistcaroltail_2569_28_0, NULL, &direction_playerassistcaroltail_2569_28_16, &direction_playerassistcaroltail_2569_28_16, &direction_playerassistcaroltail_2569_28_16, &direction_playerassistcaroltail_2569_28_16, &direction_playerassistcaroltail_2569_28_16, &direction_playerassistcaroltail_2569_28_16, &direction_playerassistcaroltail_2569_28_16, &direction_playerassistcaroltail_2569_28_16, &direction_playerassistcaroltail_2569_28_16, &direction_playerassistcaroltail_2569_28_16, &direction_playerassistcaroltail_2569_28_16, &direction_playerassistcaroltail_2569_28_16, &direction_playerassistcaroltail_2569_28_16, &direction_playerassistcaroltail_2569_28_16, &direction_playerassistcaroltail_2569_28_16, NULL, &direction_playerassistcaroltail_2569_28_0, &direction_playerassistcaroltail_2569_28_0, &direction_playerassistcaroltail_2569_28_0, &direction_playerassistcaroltail_2569_28_0, &direction_playerassistcaroltail_2569_28_0, &direction_playerassistcaroltail_2569_28_0, &direction_playerassistcaroltail_2569_28_0};
static Image* images_playerassistcaroltail_2569_29_0[1];
static Direction direction_playerassistcaroltail_2569_29_0 = {0, 70, 70, 0, -1, images_playerassistcaroltail_2569_29_0, 1};
static Animation anim_playerassistcaroltail_2569_29 = {&direction_playerassistcaroltail_2569_29_0, &direction_playerassistcaroltail_2569_29_0, &direction_playerassistcaroltail_2569_29_0, &direction_playerassistcaroltail_2569_29_0, &direction_playerassistcaroltail_2569_29_0, &direction_playerassistcaroltail_2569_29_0, &direction_playerassistcaroltail_2569_29_0, &direction_playerassistcaroltail_2569_29_0, &direction_playerassistcaroltail_2569_29_0, &direction_playerassistcaroltail_2569_29_0, &direction_playerassistcaroltail_2569_29_0, &direction_playerassistcaroltail_2569_29_0, &direction_playerassistcaroltail_2569_29_0, &direction_playerassistcaroltail_2569_29_0, &direction_playerassistcaroltail_2569_29_0, &direction_playerassistcaroltail_2569_29_0, NULL, &direction_playerassistcaroltail_2569_29_0, &direction_playerassistcaroltail_2569_29_0, &direction_playerassistcaroltail_2569_29_0, &direction_playerassistcaroltail_2569_29_0, &direction_playerassistcaroltail_2569_29_0, &direction_playerassistcaroltail_2569_29_0, &direction_playerassistcaroltail_2569_29_0, &direction_playerassistcaroltail_2569_29_0, &direction_playerassistcaroltail_2569_29_0, &direction_playerassistcaroltail_2569_29_0, &direction_playerassistcaroltail_2569_29_0, &direction_playerassistcaroltail_2569_29_0, &direction_playerassistcaroltail_2569_29_0, &direction_playerassistcaroltail_2569_29_0, &direction_playerassistcaroltail_2569_29_0};
static Image* images_playerassistcaroltail_2569_37_0[1];
static Direction direction_playerassistcaroltail_2569_37_0 = {0, 70, 70, 0, -1, images_playerassistcaroltail_2569_37_0, 1};
static Image* images_playerassistcaroltail_2569_37_1[12];
static Direction direction_playerassistcaroltail_2569_37_1 = {1, 18, 18, 0, -1, images_playerassistcaroltail_2569_37_1, 12};
static Image* images_playerassistcaroltail_2569_37_16[1];
static Direction direction_playerassistcaroltail_2569_37_16 = {16, 70, 70, 0, -1, images_playerassistcaroltail_2569_37_16, 1};
static Image* images_playerassistcaroltail_2569_37_17[12];
static Direction direction_playerassistcaroltail_2569_37_17 = {17, 18, 18, 0, -1, images_playerassistcaroltail_2569_37_17, 12};
static Animation anim_playerassistcaroltail_2569_37 = {&direction_playerassistcaroltail_2569_37_0, &direction_playerassistcaroltail_2569_37_1, &direction_playerassistcaroltail_2569_37_1, &direction_playerassistcaroltail_2569_37_1, &direction_playerassistcaroltail_2569_37_1, &direction_playerassistcaroltail_2569_37_1, &direction_playerassistcaroltail_2569_37_1, &direction_playerassistcaroltail_2569_37_1, &direction_playerassistcaroltail_2569_37_1, &direction_playerassistcaroltail_2569_37_16, &direction_playerassistcaroltail_2569_37_16, &direction_playerassistcaroltail_2569_37_16, &direction_playerassistcaroltail_2569_37_16, &direction_playerassistcaroltail_2569_37_16, &direction_playerassistcaroltail_2569_37_16, &direction_playerassistcaroltail_2569_37_16, &direction_playerassistcaroltail_2569_37_16, &direction_playerassistcaroltail_2569_37_17, &direction_playerassistcaroltail_2569_37_17, &direction_playerassistcaroltail_2569_37_17, &direction_playerassistcaroltail_2569_37_17, &direction_playerassistcaroltail_2569_37_17, &direction_playerassistcaroltail_2569_37_17, &direction_playerassistcaroltail_2569_37_17, &direction_playerassistcaroltail_2569_37_17, &direction_playerassistcaroltail_2569_37_0, &direction_playerassistcaroltail_2569_37_0, &direction_playerassistcaroltail_2569_37_0, &direction_playerassistcaroltail_2569_37_0, &direction_playerassistcaroltail_2569_37_0, &direction_playerassistcaroltail_2569_37_0, &direction_playerassistcaroltail_2569_37_0};
static Image* images_playerassistcaroltail_2569_38_0[1];
static Direction direction_playerassistcaroltail_2569_38_0 = {0, 70, 70, 0, -1, images_playerassistcaroltail_2569_38_0, 1};
static Animation anim_playerassistcaroltail_2569_38 = {&direction_playerassistcaroltail_2569_38_0, &direction_playerassistcaroltail_2569_38_0, &direction_playerassistcaroltail_2569_38_0, &direction_playerassistcaroltail_2569_38_0, &direction_playerassistcaroltail_2569_38_0, &direction_playerassistcaroltail_2569_38_0, &direction_playerassistcaroltail_2569_38_0, &direction_playerassistcaroltail_2569_38_0, &direction_playerassistcaroltail_2569_38_0, &direction_playerassistcaroltail_2569_38_0, &direction_playerassistcaroltail_2569_38_0, &direction_playerassistcaroltail_2569_38_0, &direction_playerassistcaroltail_2569_38_0, &direction_playerassistcaroltail_2569_38_0, &direction_playerassistcaroltail_2569_38_0, &direction_playerassistcaroltail_2569_38_0, NULL, &direction_playerassistcaroltail_2569_38_0, &direction_playerassistcaroltail_2569_38_0, &direction_playerassistcaroltail_2569_38_0, &direction_playerassistcaroltail_2569_38_0, &direction_playerassistcaroltail_2569_38_0, &direction_playerassistcaroltail_2569_38_0, &direction_playerassistcaroltail_2569_38_0, &direction_playerassistcaroltail_2569_38_0, &direction_playerassistcaroltail_2569_38_0, &direction_playerassistcaroltail_2569_38_0, &direction_playerassistcaroltail_2569_38_0, &direction_playerassistcaroltail_2569_38_0, &direction_playerassistcaroltail_2569_38_0, &direction_playerassistcaroltail_2569_38_0, &direction_playerassistcaroltail_2569_38_0};
static Image* images_playerassistcaroltail_2569_41_0[1];
static Direction direction_playerassistcaroltail_2569_41_0 = {0, 70, 70, 0, -1, images_playerassistcaroltail_2569_41_0, 1};
static Animation anim_playerassistcaroltail_2569_41 = {&direction_playerassistcaroltail_2569_41_0, &direction_playerassistcaroltail_2569_41_0, &direction_playerassistcaroltail_2569_41_0, &direction_playerassistcaroltail_2569_41_0, &direction_playerassistcaroltail_2569_41_0, &direction_playerassistcaroltail_2569_41_0, &direction_playerassistcaroltail_2569_41_0, &direction_playerassistcaroltail_2569_41_0, &direction_playerassistcaroltail_2569_41_0, &direction_playerassistcaroltail_2569_41_0, &direction_playerassistcaroltail_2569_41_0, &direction_playerassistcaroltail_2569_41_0, &direction_playerassistcaroltail_2569_41_0, &direction_playerassistcaroltail_2569_41_0, &direction_playerassistcaroltail_2569_41_0, &direction_playerassistcaroltail_2569_41_0, NULL, &direction_playerassistcaroltail_2569_41_0, &direction_playerassistcaroltail_2569_41_0, &direction_playerassistcaroltail_2569_41_0, &direction_playerassistcaroltail_2569_41_0, &direction_playerassistcaroltail_2569_41_0, &direction_playerassistcaroltail_2569_41_0, &direction_playerassistcaroltail_2569_41_0, &direction_playerassistcaroltail_2569_41_0, &direction_playerassistcaroltail_2569_41_0, &direction_playerassistcaroltail_2569_41_0, &direction_playerassistcaroltail_2569_41_0, &direction_playerassistcaroltail_2569_41_0, &direction_playerassistcaroltail_2569_41_0, &direction_playerassistcaroltail_2569_41_0, &direction_playerassistcaroltail_2569_41_0};
static Animation * anim_array_playerassistcaroltail_2569[42] = {&anim_playerassistcaroltail_2569_0, &anim_playerassistcaroltail_2569_1, &anim_playerassistcaroltail_2569_2, NULL, NULL, NULL, NULL, NULL, &anim_playerassistcaroltail_2569_8, NULL, &anim_playerassistcaroltail_2569_10, NULL, NULL, &anim_playerassistcaroltail_2569_13, NULL, NULL, &anim_playerassistcaroltail_2569_16, NULL, NULL, NULL, NULL, &anim_playerassistcaroltail_2569_21, NULL, NULL, &anim_playerassistcaroltail_2569_24, &anim_playerassistcaroltail_2569_25, &anim_playerassistcaroltail_2569_26, &anim_playerassistcaroltail_2569_27, &anim_playerassistcaroltail_2569_28, &anim_playerassistcaroltail_2569_29, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_playerassistcaroltail_2569_37, &anim_playerassistcaroltail_2569_38, NULL, NULL, &anim_playerassistcaroltail_2569_41};
static Animations anim_playerassistcaroltail_2569 = {42, &anim_array_playerassistcaroltail_2569[0]};
static bool anim_playerassistcaroltail_2569_initialized;
class PlayerAssistCarolTail_2569 : public Active
{
public:
    PlayerAssistCarolTail_2569(int x, int y) : Active(x, y, PlayerAssistCarolTail_2569_type)
    {
        // qualifiers: 29
#ifndef NDEBUG
        name = std::string("Player_Assist_CarolTail", 23);
#endif
        this->animations = &anim_playerassistcaroltail_2569;
        if (!anim_playerassistcaroltail_2569_initialized) {
            anim_playerassistcaroltail_2569_initialized = true;
            images_playerassistcaroltail_2569_0_0[0] = get_internal_image(1722);
            images_playerassistcaroltail_2569_0_0[1] = get_internal_image(1723);
            images_playerassistcaroltail_2569_0_0[2] = get_internal_image(1726);
            images_playerassistcaroltail_2569_0_0[3] = get_internal_image(1730);
            images_playerassistcaroltail_2569_0_0[4] = get_internal_image(1731);
            images_playerassistcaroltail_2569_0_0[5] = get_internal_image(1733);
            images_playerassistcaroltail_2569_0_0[6] = get_internal_image(1734);
            images_playerassistcaroltail_2569_0_0[7] = get_internal_image(1901);
            images_playerassistcaroltail_2569_0_0[8] = get_internal_image(2534);
            images_playerassistcaroltail_2569_0_0[9] = get_internal_image(2545);
            images_playerassistcaroltail_2569_0_0[10] = get_internal_image(2546);
            images_playerassistcaroltail_2569_0_0[11] = get_internal_image(2548);
            images_playerassistcaroltail_2569_0_16[0] = get_internal_image(2566);
            images_playerassistcaroltail_2569_0_16[1] = get_internal_image(2819);
            images_playerassistcaroltail_2569_0_16[2] = get_internal_image(3610);
            images_playerassistcaroltail_2569_0_16[3] = get_internal_image(3612);
            images_playerassistcaroltail_2569_0_16[4] = get_internal_image(3648);
            images_playerassistcaroltail_2569_0_16[5] = get_internal_image(3652);
            images_playerassistcaroltail_2569_0_16[6] = get_internal_image(3653);
            images_playerassistcaroltail_2569_0_16[7] = get_internal_image(3656);
            images_playerassistcaroltail_2569_0_16[8] = get_internal_image(3673);
            images_playerassistcaroltail_2569_0_16[9] = get_internal_image(3878);
            images_playerassistcaroltail_2569_0_16[10] = get_internal_image(3882);
            images_playerassistcaroltail_2569_0_16[11] = get_internal_image(3935);
            images_playerassistcaroltail_2569_1_0[0] = get_internal_image(9623);
            images_playerassistcaroltail_2569_1_0[1] = get_internal_image(9624);
            images_playerassistcaroltail_2569_1_0[2] = get_internal_image(9621);
            images_playerassistcaroltail_2569_1_0[3] = get_internal_image(9625);
            images_playerassistcaroltail_2569_1_0[4] = get_internal_image(9626);
            images_playerassistcaroltail_2569_1_0[5] = get_internal_image(9628);
            images_playerassistcaroltail_2569_1_0[6] = get_internal_image(9627);
            images_playerassistcaroltail_2569_1_16[0] = get_internal_image(9629);
            images_playerassistcaroltail_2569_1_16[1] = get_internal_image(9630);
            images_playerassistcaroltail_2569_1_16[2] = get_internal_image(9631);
            images_playerassistcaroltail_2569_1_16[3] = get_internal_image(9632);
            images_playerassistcaroltail_2569_1_16[4] = get_internal_image(9633);
            images_playerassistcaroltail_2569_1_16[5] = get_internal_image(9634);
            images_playerassistcaroltail_2569_1_16[6] = get_internal_image(9635);
            images_playerassistcaroltail_2569_2_0[0] = get_internal_image(9623);
            images_playerassistcaroltail_2569_2_0[1] = get_internal_image(9624);
            images_playerassistcaroltail_2569_2_0[2] = get_internal_image(9621);
            images_playerassistcaroltail_2569_2_0[3] = get_internal_image(9625);
            images_playerassistcaroltail_2569_2_0[4] = get_internal_image(9626);
            images_playerassistcaroltail_2569_2_0[5] = get_internal_image(9628);
            images_playerassistcaroltail_2569_2_0[6] = get_internal_image(9627);
            images_playerassistcaroltail_2569_2_16[0] = get_internal_image(9629);
            images_playerassistcaroltail_2569_2_16[1] = get_internal_image(9630);
            images_playerassistcaroltail_2569_2_16[2] = get_internal_image(9631);
            images_playerassistcaroltail_2569_2_16[3] = get_internal_image(9632);
            images_playerassistcaroltail_2569_2_16[4] = get_internal_image(9633);
            images_playerassistcaroltail_2569_2_16[5] = get_internal_image(9634);
            images_playerassistcaroltail_2569_2_16[6] = get_internal_image(9635);
            images_playerassistcaroltail_2569_8_0[0] = get_internal_image(3506);
            images_playerassistcaroltail_2569_8_0[1] = get_internal_image(9622);
            images_playerassistcaroltail_2569_8_0[2] = get_internal_image(3505);
            images_playerassistcaroltail_2569_8_0[3] = get_internal_image(9622);
            images_playerassistcaroltail_2569_8_0[4] = get_internal_image(3506);
            images_playerassistcaroltail_2569_8_0[5] = get_internal_image(9622);
            images_playerassistcaroltail_2569_8_0[6] = get_internal_image(3505);
            images_playerassistcaroltail_2569_8_0[7] = get_internal_image(9622);
            images_playerassistcaroltail_2569_8_0[8] = get_internal_image(9622);
            images_playerassistcaroltail_2569_8_16[0] = get_internal_image(3523);
            images_playerassistcaroltail_2569_8_16[1] = get_internal_image(4690);
            images_playerassistcaroltail_2569_8_16[2] = get_internal_image(3607);
            images_playerassistcaroltail_2569_8_16[3] = get_internal_image(4690);
            images_playerassistcaroltail_2569_8_16[4] = get_internal_image(3523);
            images_playerassistcaroltail_2569_8_16[5] = get_internal_image(4690);
            images_playerassistcaroltail_2569_8_16[6] = get_internal_image(3607);
            images_playerassistcaroltail_2569_8_16[7] = get_internal_image(4690);
            images_playerassistcaroltail_2569_8_16[8] = get_internal_image(4690);
            images_playerassistcaroltail_2569_10_0[0] = get_internal_image(3939);
            images_playerassistcaroltail_2569_10_0[1] = get_internal_image(3940);
            images_playerassistcaroltail_2569_10_0[2] = get_internal_image(3942);
            images_playerassistcaroltail_2569_10_0[3] = get_internal_image(4032);
            images_playerassistcaroltail_2569_10_0[4] = get_internal_image(4379);
            images_playerassistcaroltail_2569_10_0[5] = get_internal_image(4450);
            images_playerassistcaroltail_2569_10_0[6] = get_internal_image(4534);
            images_playerassistcaroltail_2569_10_0[7] = get_internal_image(4574);
            images_playerassistcaroltail_2569_10_0[8] = get_internal_image(4581);
            images_playerassistcaroltail_2569_10_0[9] = get_internal_image(8928);
            images_playerassistcaroltail_2569_10_0[10] = get_internal_image(9430);
            images_playerassistcaroltail_2569_10_0[11] = get_internal_image(9438);
            images_playerassistcaroltail_2569_10_16[0] = get_internal_image(9442);
            images_playerassistcaroltail_2569_10_16[1] = get_internal_image(9443);
            images_playerassistcaroltail_2569_10_16[2] = get_internal_image(9444);
            images_playerassistcaroltail_2569_10_16[3] = get_internal_image(9445);
            images_playerassistcaroltail_2569_10_16[4] = get_internal_image(9447);
            images_playerassistcaroltail_2569_10_16[5] = get_internal_image(9449);
            images_playerassistcaroltail_2569_10_16[6] = get_internal_image(9451);
            images_playerassistcaroltail_2569_10_16[7] = get_internal_image(9452);
            images_playerassistcaroltail_2569_10_16[8] = get_internal_image(9453);
            images_playerassistcaroltail_2569_10_16[9] = get_internal_image(9454);
            images_playerassistcaroltail_2569_10_16[10] = get_internal_image(9455);
            images_playerassistcaroltail_2569_10_16[11] = get_internal_image(9456);
            images_playerassistcaroltail_2569_13_0[0] = get_internal_image(9473);
            images_playerassistcaroltail_2569_13_0[1] = get_internal_image(9474);
            images_playerassistcaroltail_2569_13_0[2] = get_internal_image(9475);
            images_playerassistcaroltail_2569_13_0[3] = get_internal_image(9476);
            images_playerassistcaroltail_2569_13_0[4] = get_internal_image(9477);
            images_playerassistcaroltail_2569_13_0[5] = get_internal_image(9478);
            images_playerassistcaroltail_2569_13_0[6] = get_internal_image(9479);
            images_playerassistcaroltail_2569_13_0[7] = get_internal_image(9480);
            images_playerassistcaroltail_2569_13_0[8] = get_internal_image(9481);
            images_playerassistcaroltail_2569_13_0[9] = get_internal_image(9482);
            images_playerassistcaroltail_2569_13_0[10] = get_internal_image(9483);
            images_playerassistcaroltail_2569_13_0[11] = get_internal_image(9484);
            images_playerassistcaroltail_2569_13_16[0] = get_internal_image(9485);
            images_playerassistcaroltail_2569_13_16[1] = get_internal_image(9486);
            images_playerassistcaroltail_2569_13_16[2] = get_internal_image(9487);
            images_playerassistcaroltail_2569_13_16[3] = get_internal_image(9488);
            images_playerassistcaroltail_2569_13_16[4] = get_internal_image(9489);
            images_playerassistcaroltail_2569_13_16[5] = get_internal_image(9490);
            images_playerassistcaroltail_2569_13_16[6] = get_internal_image(9491);
            images_playerassistcaroltail_2569_13_16[7] = get_internal_image(9492);
            images_playerassistcaroltail_2569_13_16[8] = get_internal_image(9493);
            images_playerassistcaroltail_2569_13_16[9] = get_internal_image(9494);
            images_playerassistcaroltail_2569_13_16[10] = get_internal_image(9495);
            images_playerassistcaroltail_2569_13_16[11] = get_internal_image(9496);
            images_playerassistcaroltail_2569_16_0[0] = get_internal_image(9551);
            images_playerassistcaroltail_2569_16_0[1] = get_internal_image(9553);
            images_playerassistcaroltail_2569_16_0[2] = get_internal_image(9554);
            images_playerassistcaroltail_2569_16_0[3] = get_internal_image(9555);
            images_playerassistcaroltail_2569_16_0[4] = get_internal_image(9556);
            images_playerassistcaroltail_2569_16_0[5] = get_internal_image(9557);
            images_playerassistcaroltail_2569_16_0[6] = get_internal_image(9558);
            images_playerassistcaroltail_2569_16_16[0] = get_internal_image(9552);
            images_playerassistcaroltail_2569_16_16[1] = get_internal_image(9545);
            images_playerassistcaroltail_2569_16_16[2] = get_internal_image(9547);
            images_playerassistcaroltail_2569_16_16[3] = get_internal_image(9549);
            images_playerassistcaroltail_2569_16_16[4] = get_internal_image(9548);
            images_playerassistcaroltail_2569_16_16[5] = get_internal_image(9546);
            images_playerassistcaroltail_2569_16_16[6] = get_internal_image(9550);
            images_playerassistcaroltail_2569_21_0[0] = get_internal_image(9560);
            images_playerassistcaroltail_2569_21_0[1] = get_internal_image(9561);
            images_playerassistcaroltail_2569_21_0[2] = get_internal_image(9562);
            images_playerassistcaroltail_2569_21_0[3] = get_internal_image(9563);
            images_playerassistcaroltail_2569_21_0[4] = get_internal_image(9564);
            images_playerassistcaroltail_2569_21_0[5] = get_internal_image(9565);
            images_playerassistcaroltail_2569_21_0[6] = get_internal_image(9566);
            images_playerassistcaroltail_2569_21_0[7] = get_internal_image(9567);
            images_playerassistcaroltail_2569_21_0[8] = get_internal_image(9568);
            images_playerassistcaroltail_2569_21_0[9] = get_internal_image(9569);
            images_playerassistcaroltail_2569_21_0[10] = get_internal_image(9570);
            images_playerassistcaroltail_2569_21_0[11] = get_internal_image(9571);
            images_playerassistcaroltail_2569_21_16[0] = get_internal_image(9572);
            images_playerassistcaroltail_2569_21_16[1] = get_internal_image(9573);
            images_playerassistcaroltail_2569_21_16[2] = get_internal_image(9574);
            images_playerassistcaroltail_2569_21_16[3] = get_internal_image(9575);
            images_playerassistcaroltail_2569_21_16[4] = get_internal_image(9576);
            images_playerassistcaroltail_2569_21_16[5] = get_internal_image(9577);
            images_playerassistcaroltail_2569_21_16[6] = get_internal_image(9578);
            images_playerassistcaroltail_2569_21_16[7] = get_internal_image(9579);
            images_playerassistcaroltail_2569_21_16[8] = get_internal_image(9580);
            images_playerassistcaroltail_2569_21_16[9] = get_internal_image(9581);
            images_playerassistcaroltail_2569_21_16[10] = get_internal_image(9582);
            images_playerassistcaroltail_2569_21_16[11] = get_internal_image(9583);
            images_playerassistcaroltail_2569_24_0[0] = get_internal_image(9584);
            images_playerassistcaroltail_2569_24_0[1] = get_internal_image(9584);
            images_playerassistcaroltail_2569_24_0[2] = get_internal_image(9584);
            images_playerassistcaroltail_2569_24_0[3] = get_internal_image(9584);
            images_playerassistcaroltail_2569_24_0[4] = get_internal_image(9586);
            images_playerassistcaroltail_2569_24_0[5] = get_internal_image(9589);
            images_playerassistcaroltail_2569_24_0[6] = get_internal_image(9585);
            images_playerassistcaroltail_2569_24_0[7] = get_internal_image(9588);
            images_playerassistcaroltail_2569_24_0[8] = get_internal_image(9590);
            images_playerassistcaroltail_2569_24_16[0] = get_internal_image(9587);
            images_playerassistcaroltail_2569_24_16[1] = get_internal_image(9587);
            images_playerassistcaroltail_2569_24_16[2] = get_internal_image(9587);
            images_playerassistcaroltail_2569_24_16[3] = get_internal_image(9587);
            images_playerassistcaroltail_2569_24_16[4] = get_internal_image(9591);
            images_playerassistcaroltail_2569_24_16[5] = get_internal_image(9592);
            images_playerassistcaroltail_2569_24_16[6] = get_internal_image(9593);
            images_playerassistcaroltail_2569_24_16[7] = get_internal_image(9594);
            images_playerassistcaroltail_2569_24_16[8] = get_internal_image(9595);
            images_playerassistcaroltail_2569_25_0[0] = get_internal_image(3783);
            images_playerassistcaroltail_2569_26_0[0] = get_internal_image(3783);
            images_playerassistcaroltail_2569_27_0[0] = get_internal_image(9622);
            images_playerassistcaroltail_2569_27_0[1] = get_internal_image(9622);
            images_playerassistcaroltail_2569_27_0[2] = get_internal_image(9622);
            images_playerassistcaroltail_2569_27_0[3] = get_internal_image(9622);
            images_playerassistcaroltail_2569_27_16[0] = get_internal_image(9596);
            images_playerassistcaroltail_2569_27_16[1] = get_internal_image(9596);
            images_playerassistcaroltail_2569_27_16[2] = get_internal_image(9596);
            images_playerassistcaroltail_2569_27_16[3] = get_internal_image(9596);
            images_playerassistcaroltail_2569_28_0[0] = get_internal_image(10163);
            images_playerassistcaroltail_2569_28_0[1] = get_internal_image(10165);
            images_playerassistcaroltail_2569_28_0[2] = get_internal_image(10150);
            images_playerassistcaroltail_2569_28_0[3] = get_internal_image(10154);
            images_playerassistcaroltail_2569_28_0[4] = get_internal_image(10155);
            images_playerassistcaroltail_2569_28_0[5] = get_internal_image(10156);
            images_playerassistcaroltail_2569_28_0[6] = get_internal_image(10157);
            images_playerassistcaroltail_2569_28_0[7] = get_internal_image(10158);
            images_playerassistcaroltail_2569_28_0[8] = get_internal_image(10159);
            images_playerassistcaroltail_2569_28_0[9] = get_internal_image(10160);
            images_playerassistcaroltail_2569_28_0[10] = get_internal_image(10161);
            images_playerassistcaroltail_2569_28_0[11] = get_internal_image(10162);
            images_playerassistcaroltail_2569_28_16[0] = get_internal_image(10164);
            images_playerassistcaroltail_2569_28_16[1] = get_internal_image(10166);
            images_playerassistcaroltail_2569_28_16[2] = get_internal_image(10167);
            images_playerassistcaroltail_2569_28_16[3] = get_internal_image(10168);
            images_playerassistcaroltail_2569_28_16[4] = get_internal_image(10169);
            images_playerassistcaroltail_2569_28_16[5] = get_internal_image(10170);
            images_playerassistcaroltail_2569_28_16[6] = get_internal_image(10171);
            images_playerassistcaroltail_2569_28_16[7] = get_internal_image(10172);
            images_playerassistcaroltail_2569_28_16[8] = get_internal_image(10173);
            images_playerassistcaroltail_2569_28_16[9] = get_internal_image(10174);
            images_playerassistcaroltail_2569_28_16[10] = get_internal_image(10175);
            images_playerassistcaroltail_2569_28_16[11] = get_internal_image(10176);
            images_playerassistcaroltail_2569_29_0[0] = get_internal_image(3783);
            images_playerassistcaroltail_2569_37_0[0] = get_internal_image(3783);
            images_playerassistcaroltail_2569_37_1[0] = get_internal_image(1722);
            images_playerassistcaroltail_2569_37_1[1] = get_internal_image(1723);
            images_playerassistcaroltail_2569_37_1[2] = get_internal_image(1726);
            images_playerassistcaroltail_2569_37_1[3] = get_internal_image(1730);
            images_playerassistcaroltail_2569_37_1[4] = get_internal_image(1731);
            images_playerassistcaroltail_2569_37_1[5] = get_internal_image(1733);
            images_playerassistcaroltail_2569_37_1[6] = get_internal_image(1734);
            images_playerassistcaroltail_2569_37_1[7] = get_internal_image(1901);
            images_playerassistcaroltail_2569_37_1[8] = get_internal_image(2534);
            images_playerassistcaroltail_2569_37_1[9] = get_internal_image(2545);
            images_playerassistcaroltail_2569_37_1[10] = get_internal_image(2546);
            images_playerassistcaroltail_2569_37_1[11] = get_internal_image(2548);
            images_playerassistcaroltail_2569_37_16[0] = get_internal_image(3783);
            images_playerassistcaroltail_2569_37_17[0] = get_internal_image(2566);
            images_playerassistcaroltail_2569_37_17[1] = get_internal_image(2819);
            images_playerassistcaroltail_2569_37_17[2] = get_internal_image(3610);
            images_playerassistcaroltail_2569_37_17[3] = get_internal_image(3612);
            images_playerassistcaroltail_2569_37_17[4] = get_internal_image(3648);
            images_playerassistcaroltail_2569_37_17[5] = get_internal_image(3652);
            images_playerassistcaroltail_2569_37_17[6] = get_internal_image(3653);
            images_playerassistcaroltail_2569_37_17[7] = get_internal_image(3656);
            images_playerassistcaroltail_2569_37_17[8] = get_internal_image(3673);
            images_playerassistcaroltail_2569_37_17[9] = get_internal_image(3878);
            images_playerassistcaroltail_2569_37_17[10] = get_internal_image(3882);
            images_playerassistcaroltail_2569_37_17[11] = get_internal_image(3935);
            images_playerassistcaroltail_2569_38_0[0] = get_internal_image(3783);
            images_playerassistcaroltail_2569_41_0[0] = get_internal_image(3783);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(4, 3);
    }
};
FrameObject * create_playerassistcaroltail_2569(int x, int y)
{
    return new (Active::pool.create()) PlayerAssistCarolTail_2569(x, y);
}
static Image* images_playerassistmillatail_2570_0_0[8];
static Direction direction_playerassistmillatail_2570_0_0 = {0, 10, 10, 0, -1, images_playerassistmillatail_2570_0_0, 8};
static Image* images_playerassistmillatail_2570_0_16[8];
static Direction direction_playerassistmillatail_2570_0_16 = {16, 10, 10, 0, -1, images_playerassistmillatail_2570_0_16, 8};
static Animation anim_playerassistmillatail_2570_0 = {&direction_playerassistmillatail_2570_0_0, &direction_playerassistmillatail_2570_0_0, &direction_playerassistmillatail_2570_0_0, &direction_playerassistmillatail_2570_0_0, &direction_playerassistmillatail_2570_0_0, &direction_playerassistmillatail_2570_0_0, &direction_playerassistmillatail_2570_0_0, &direction_playerassistmillatail_2570_0_0, NULL, &direction_playerassistmillatail_2570_0_16, &direction_playerassistmillatail_2570_0_16, &direction_playerassistmillatail_2570_0_16, &direction_playerassistmillatail_2570_0_16, &direction_playerassistmillatail_2570_0_16, &direction_playerassistmillatail_2570_0_16, &direction_playerassistmillatail_2570_0_16, &direction_playerassistmillatail_2570_0_16, &direction_playerassistmillatail_2570_0_16, &direction_playerassistmillatail_2570_0_16, &direction_playerassistmillatail_2570_0_16, &direction_playerassistmillatail_2570_0_16, &direction_playerassistmillatail_2570_0_16, &direction_playerassistmillatail_2570_0_16, &direction_playerassistmillatail_2570_0_16, NULL, &direction_playerassistmillatail_2570_0_0, &direction_playerassistmillatail_2570_0_0, &direction_playerassistmillatail_2570_0_0, &direction_playerassistmillatail_2570_0_0, &direction_playerassistmillatail_2570_0_0, &direction_playerassistmillatail_2570_0_0, &direction_playerassistmillatail_2570_0_0};
static Image* images_playerassistmillatail_2570_1_0[1];
static Direction direction_playerassistmillatail_2570_1_0 = {0, 50, 50, 0, -1, images_playerassistmillatail_2570_1_0, 1};
static Animation anim_playerassistmillatail_2570_1 = {&direction_playerassistmillatail_2570_1_0, &direction_playerassistmillatail_2570_1_0, &direction_playerassistmillatail_2570_1_0, &direction_playerassistmillatail_2570_1_0, &direction_playerassistmillatail_2570_1_0, &direction_playerassistmillatail_2570_1_0, &direction_playerassistmillatail_2570_1_0, &direction_playerassistmillatail_2570_1_0, &direction_playerassistmillatail_2570_1_0, &direction_playerassistmillatail_2570_1_0, &direction_playerassistmillatail_2570_1_0, &direction_playerassistmillatail_2570_1_0, &direction_playerassistmillatail_2570_1_0, &direction_playerassistmillatail_2570_1_0, &direction_playerassistmillatail_2570_1_0, &direction_playerassistmillatail_2570_1_0, NULL, &direction_playerassistmillatail_2570_1_0, &direction_playerassistmillatail_2570_1_0, &direction_playerassistmillatail_2570_1_0, &direction_playerassistmillatail_2570_1_0, &direction_playerassistmillatail_2570_1_0, &direction_playerassistmillatail_2570_1_0, &direction_playerassistmillatail_2570_1_0, &direction_playerassistmillatail_2570_1_0, &direction_playerassistmillatail_2570_1_0, &direction_playerassistmillatail_2570_1_0, &direction_playerassistmillatail_2570_1_0, &direction_playerassistmillatail_2570_1_0, &direction_playerassistmillatail_2570_1_0, &direction_playerassistmillatail_2570_1_0, &direction_playerassistmillatail_2570_1_0};
static Image* images_playerassistmillatail_2570_2_0[1];
static Direction direction_playerassistmillatail_2570_2_0 = {0, 50, 50, 0, -1, images_playerassistmillatail_2570_2_0, 1};
static Animation anim_playerassistmillatail_2570_2 = {&direction_playerassistmillatail_2570_2_0, &direction_playerassistmillatail_2570_2_0, &direction_playerassistmillatail_2570_2_0, &direction_playerassistmillatail_2570_2_0, &direction_playerassistmillatail_2570_2_0, &direction_playerassistmillatail_2570_2_0, &direction_playerassistmillatail_2570_2_0, &direction_playerassistmillatail_2570_2_0, &direction_playerassistmillatail_2570_2_0, &direction_playerassistmillatail_2570_2_0, &direction_playerassistmillatail_2570_2_0, &direction_playerassistmillatail_2570_2_0, &direction_playerassistmillatail_2570_2_0, &direction_playerassistmillatail_2570_2_0, &direction_playerassistmillatail_2570_2_0, &direction_playerassistmillatail_2570_2_0, NULL, &direction_playerassistmillatail_2570_2_0, &direction_playerassistmillatail_2570_2_0, &direction_playerassistmillatail_2570_2_0, &direction_playerassistmillatail_2570_2_0, &direction_playerassistmillatail_2570_2_0, &direction_playerassistmillatail_2570_2_0, &direction_playerassistmillatail_2570_2_0, &direction_playerassistmillatail_2570_2_0, &direction_playerassistmillatail_2570_2_0, &direction_playerassistmillatail_2570_2_0, &direction_playerassistmillatail_2570_2_0, &direction_playerassistmillatail_2570_2_0, &direction_playerassistmillatail_2570_2_0, &direction_playerassistmillatail_2570_2_0, &direction_playerassistmillatail_2570_2_0};
static Image* images_playerassistmillatail_2570_8_0[1];
static Direction direction_playerassistmillatail_2570_8_0 = {0, 50, 50, 0, -1, images_playerassistmillatail_2570_8_0, 1};
static Animation anim_playerassistmillatail_2570_8 = {&direction_playerassistmillatail_2570_8_0, &direction_playerassistmillatail_2570_8_0, &direction_playerassistmillatail_2570_8_0, &direction_playerassistmillatail_2570_8_0, &direction_playerassistmillatail_2570_8_0, &direction_playerassistmillatail_2570_8_0, &direction_playerassistmillatail_2570_8_0, &direction_playerassistmillatail_2570_8_0, &direction_playerassistmillatail_2570_8_0, &direction_playerassistmillatail_2570_8_0, &direction_playerassistmillatail_2570_8_0, &direction_playerassistmillatail_2570_8_0, &direction_playerassistmillatail_2570_8_0, &direction_playerassistmillatail_2570_8_0, &direction_playerassistmillatail_2570_8_0, &direction_playerassistmillatail_2570_8_0, NULL, &direction_playerassistmillatail_2570_8_0, &direction_playerassistmillatail_2570_8_0, &direction_playerassistmillatail_2570_8_0, &direction_playerassistmillatail_2570_8_0, &direction_playerassistmillatail_2570_8_0, &direction_playerassistmillatail_2570_8_0, &direction_playerassistmillatail_2570_8_0, &direction_playerassistmillatail_2570_8_0, &direction_playerassistmillatail_2570_8_0, &direction_playerassistmillatail_2570_8_0, &direction_playerassistmillatail_2570_8_0, &direction_playerassistmillatail_2570_8_0, &direction_playerassistmillatail_2570_8_0, &direction_playerassistmillatail_2570_8_0, &direction_playerassistmillatail_2570_8_0};
static Image* images_playerassistmillatail_2570_9_0[1];
static Direction direction_playerassistmillatail_2570_9_0 = {0, 50, 50, 0, -1, images_playerassistmillatail_2570_9_0, 1};
static Animation anim_playerassistmillatail_2570_9 = {&direction_playerassistmillatail_2570_9_0, &direction_playerassistmillatail_2570_9_0, &direction_playerassistmillatail_2570_9_0, &direction_playerassistmillatail_2570_9_0, &direction_playerassistmillatail_2570_9_0, &direction_playerassistmillatail_2570_9_0, &direction_playerassistmillatail_2570_9_0, &direction_playerassistmillatail_2570_9_0, &direction_playerassistmillatail_2570_9_0, &direction_playerassistmillatail_2570_9_0, &direction_playerassistmillatail_2570_9_0, &direction_playerassistmillatail_2570_9_0, &direction_playerassistmillatail_2570_9_0, &direction_playerassistmillatail_2570_9_0, &direction_playerassistmillatail_2570_9_0, &direction_playerassistmillatail_2570_9_0, NULL, &direction_playerassistmillatail_2570_9_0, &direction_playerassistmillatail_2570_9_0, &direction_playerassistmillatail_2570_9_0, &direction_playerassistmillatail_2570_9_0, &direction_playerassistmillatail_2570_9_0, &direction_playerassistmillatail_2570_9_0, &direction_playerassistmillatail_2570_9_0, &direction_playerassistmillatail_2570_9_0, &direction_playerassistmillatail_2570_9_0, &direction_playerassistmillatail_2570_9_0, &direction_playerassistmillatail_2570_9_0, &direction_playerassistmillatail_2570_9_0, &direction_playerassistmillatail_2570_9_0, &direction_playerassistmillatail_2570_9_0, &direction_playerassistmillatail_2570_9_0};
static Image* images_playerassistmillatail_2570_10_0[1];
static Direction direction_playerassistmillatail_2570_10_0 = {0, 50, 50, 0, -1, images_playerassistmillatail_2570_10_0, 1};
static Animation anim_playerassistmillatail_2570_10 = {&direction_playerassistmillatail_2570_10_0, &direction_playerassistmillatail_2570_10_0, &direction_playerassistmillatail_2570_10_0, &direction_playerassistmillatail_2570_10_0, &direction_playerassistmillatail_2570_10_0, &direction_playerassistmillatail_2570_10_0, &direction_playerassistmillatail_2570_10_0, &direction_playerassistmillatail_2570_10_0, &direction_playerassistmillatail_2570_10_0, &direction_playerassistmillatail_2570_10_0, &direction_playerassistmillatail_2570_10_0, &direction_playerassistmillatail_2570_10_0, &direction_playerassistmillatail_2570_10_0, &direction_playerassistmillatail_2570_10_0, &direction_playerassistmillatail_2570_10_0, &direction_playerassistmillatail_2570_10_0, NULL, &direction_playerassistmillatail_2570_10_0, &direction_playerassistmillatail_2570_10_0, &direction_playerassistmillatail_2570_10_0, &direction_playerassistmillatail_2570_10_0, &direction_playerassistmillatail_2570_10_0, &direction_playerassistmillatail_2570_10_0, &direction_playerassistmillatail_2570_10_0, &direction_playerassistmillatail_2570_10_0, &direction_playerassistmillatail_2570_10_0, &direction_playerassistmillatail_2570_10_0, &direction_playerassistmillatail_2570_10_0, &direction_playerassistmillatail_2570_10_0, &direction_playerassistmillatail_2570_10_0, &direction_playerassistmillatail_2570_10_0, &direction_playerassistmillatail_2570_10_0};
static Image* images_playerassistmillatail_2570_11_0[8];
static Direction direction_playerassistmillatail_2570_11_0 = {0, 20, 20, 0, -1, images_playerassistmillatail_2570_11_0, 8};
static Image* images_playerassistmillatail_2570_11_16[8];
static Direction direction_playerassistmillatail_2570_11_16 = {16, 20, 20, 0, -1, images_playerassistmillatail_2570_11_16, 8};
static Animation anim_playerassistmillatail_2570_11 = {&direction_playerassistmillatail_2570_11_0, &direction_playerassistmillatail_2570_11_0, &direction_playerassistmillatail_2570_11_0, &direction_playerassistmillatail_2570_11_0, &direction_playerassistmillatail_2570_11_0, &direction_playerassistmillatail_2570_11_0, &direction_playerassistmillatail_2570_11_0, &direction_playerassistmillatail_2570_11_0, NULL, &direction_playerassistmillatail_2570_11_16, &direction_playerassistmillatail_2570_11_16, &direction_playerassistmillatail_2570_11_16, &direction_playerassistmillatail_2570_11_16, &direction_playerassistmillatail_2570_11_16, &direction_playerassistmillatail_2570_11_16, &direction_playerassistmillatail_2570_11_16, &direction_playerassistmillatail_2570_11_16, &direction_playerassistmillatail_2570_11_16, &direction_playerassistmillatail_2570_11_16, &direction_playerassistmillatail_2570_11_16, &direction_playerassistmillatail_2570_11_16, &direction_playerassistmillatail_2570_11_16, &direction_playerassistmillatail_2570_11_16, &direction_playerassistmillatail_2570_11_16, NULL, &direction_playerassistmillatail_2570_11_0, &direction_playerassistmillatail_2570_11_0, &direction_playerassistmillatail_2570_11_0, &direction_playerassistmillatail_2570_11_0, &direction_playerassistmillatail_2570_11_0, &direction_playerassistmillatail_2570_11_0, &direction_playerassistmillatail_2570_11_0};
static Image* images_playerassistmillatail_2570_16_0[1];
static Direction direction_playerassistmillatail_2570_16_0 = {0, 50, 50, 0, -1, images_playerassistmillatail_2570_16_0, 1};
static Animation anim_playerassistmillatail_2570_16 = {&direction_playerassistmillatail_2570_16_0, &direction_playerassistmillatail_2570_16_0, &direction_playerassistmillatail_2570_16_0, &direction_playerassistmillatail_2570_16_0, &direction_playerassistmillatail_2570_16_0, &direction_playerassistmillatail_2570_16_0, &direction_playerassistmillatail_2570_16_0, &direction_playerassistmillatail_2570_16_0, &direction_playerassistmillatail_2570_16_0, &direction_playerassistmillatail_2570_16_0, &direction_playerassistmillatail_2570_16_0, &direction_playerassistmillatail_2570_16_0, &direction_playerassistmillatail_2570_16_0, &direction_playerassistmillatail_2570_16_0, &direction_playerassistmillatail_2570_16_0, &direction_playerassistmillatail_2570_16_0, NULL, &direction_playerassistmillatail_2570_16_0, &direction_playerassistmillatail_2570_16_0, &direction_playerassistmillatail_2570_16_0, &direction_playerassistmillatail_2570_16_0, &direction_playerassistmillatail_2570_16_0, &direction_playerassistmillatail_2570_16_0, &direction_playerassistmillatail_2570_16_0, &direction_playerassistmillatail_2570_16_0, &direction_playerassistmillatail_2570_16_0, &direction_playerassistmillatail_2570_16_0, &direction_playerassistmillatail_2570_16_0, &direction_playerassistmillatail_2570_16_0, &direction_playerassistmillatail_2570_16_0, &direction_playerassistmillatail_2570_16_0, &direction_playerassistmillatail_2570_16_0};
static Image* images_playerassistmillatail_2570_18_0[1];
static Direction direction_playerassistmillatail_2570_18_0 = {0, 50, 50, 0, -1, images_playerassistmillatail_2570_18_0, 1};
static Animation anim_playerassistmillatail_2570_18 = {&direction_playerassistmillatail_2570_18_0, &direction_playerassistmillatail_2570_18_0, &direction_playerassistmillatail_2570_18_0, &direction_playerassistmillatail_2570_18_0, &direction_playerassistmillatail_2570_18_0, &direction_playerassistmillatail_2570_18_0, &direction_playerassistmillatail_2570_18_0, &direction_playerassistmillatail_2570_18_0, &direction_playerassistmillatail_2570_18_0, &direction_playerassistmillatail_2570_18_0, &direction_playerassistmillatail_2570_18_0, &direction_playerassistmillatail_2570_18_0, &direction_playerassistmillatail_2570_18_0, &direction_playerassistmillatail_2570_18_0, &direction_playerassistmillatail_2570_18_0, &direction_playerassistmillatail_2570_18_0, NULL, &direction_playerassistmillatail_2570_18_0, &direction_playerassistmillatail_2570_18_0, &direction_playerassistmillatail_2570_18_0, &direction_playerassistmillatail_2570_18_0, &direction_playerassistmillatail_2570_18_0, &direction_playerassistmillatail_2570_18_0, &direction_playerassistmillatail_2570_18_0, &direction_playerassistmillatail_2570_18_0, &direction_playerassistmillatail_2570_18_0, &direction_playerassistmillatail_2570_18_0, &direction_playerassistmillatail_2570_18_0, &direction_playerassistmillatail_2570_18_0, &direction_playerassistmillatail_2570_18_0, &direction_playerassistmillatail_2570_18_0, &direction_playerassistmillatail_2570_18_0};
static Image* images_playerassistmillatail_2570_23_0[1];
static Direction direction_playerassistmillatail_2570_23_0 = {0, 50, 50, 0, -1, images_playerassistmillatail_2570_23_0, 1};
static Animation anim_playerassistmillatail_2570_23 = {&direction_playerassistmillatail_2570_23_0, &direction_playerassistmillatail_2570_23_0, &direction_playerassistmillatail_2570_23_0, &direction_playerassistmillatail_2570_23_0, &direction_playerassistmillatail_2570_23_0, &direction_playerassistmillatail_2570_23_0, &direction_playerassistmillatail_2570_23_0, &direction_playerassistmillatail_2570_23_0, &direction_playerassistmillatail_2570_23_0, &direction_playerassistmillatail_2570_23_0, &direction_playerassistmillatail_2570_23_0, &direction_playerassistmillatail_2570_23_0, &direction_playerassistmillatail_2570_23_0, &direction_playerassistmillatail_2570_23_0, &direction_playerassistmillatail_2570_23_0, &direction_playerassistmillatail_2570_23_0, NULL, &direction_playerassistmillatail_2570_23_0, &direction_playerassistmillatail_2570_23_0, &direction_playerassistmillatail_2570_23_0, &direction_playerassistmillatail_2570_23_0, &direction_playerassistmillatail_2570_23_0, &direction_playerassistmillatail_2570_23_0, &direction_playerassistmillatail_2570_23_0, &direction_playerassistmillatail_2570_23_0, &direction_playerassistmillatail_2570_23_0, &direction_playerassistmillatail_2570_23_0, &direction_playerassistmillatail_2570_23_0, &direction_playerassistmillatail_2570_23_0, &direction_playerassistmillatail_2570_23_0, &direction_playerassistmillatail_2570_23_0, &direction_playerassistmillatail_2570_23_0};
static Image* images_playerassistmillatail_2570_24_0[1];
static Direction direction_playerassistmillatail_2570_24_0 = {0, 50, 50, 0, -1, images_playerassistmillatail_2570_24_0, 1};
static Animation anim_playerassistmillatail_2570_24 = {&direction_playerassistmillatail_2570_24_0, &direction_playerassistmillatail_2570_24_0, &direction_playerassistmillatail_2570_24_0, &direction_playerassistmillatail_2570_24_0, &direction_playerassistmillatail_2570_24_0, &direction_playerassistmillatail_2570_24_0, &direction_playerassistmillatail_2570_24_0, &direction_playerassistmillatail_2570_24_0, &direction_playerassistmillatail_2570_24_0, &direction_playerassistmillatail_2570_24_0, &direction_playerassistmillatail_2570_24_0, &direction_playerassistmillatail_2570_24_0, &direction_playerassistmillatail_2570_24_0, &direction_playerassistmillatail_2570_24_0, &direction_playerassistmillatail_2570_24_0, &direction_playerassistmillatail_2570_24_0, NULL, &direction_playerassistmillatail_2570_24_0, &direction_playerassistmillatail_2570_24_0, &direction_playerassistmillatail_2570_24_0, &direction_playerassistmillatail_2570_24_0, &direction_playerassistmillatail_2570_24_0, &direction_playerassistmillatail_2570_24_0, &direction_playerassistmillatail_2570_24_0, &direction_playerassistmillatail_2570_24_0, &direction_playerassistmillatail_2570_24_0, &direction_playerassistmillatail_2570_24_0, &direction_playerassistmillatail_2570_24_0, &direction_playerassistmillatail_2570_24_0, &direction_playerassistmillatail_2570_24_0, &direction_playerassistmillatail_2570_24_0, &direction_playerassistmillatail_2570_24_0};
static Image* images_playerassistmillatail_2570_25_0[8];
static Direction direction_playerassistmillatail_2570_25_0 = {0, 20, 20, 0, -1, images_playerassistmillatail_2570_25_0, 8};
static Image* images_playerassistmillatail_2570_25_16[8];
static Direction direction_playerassistmillatail_2570_25_16 = {16, 20, 20, 0, -1, images_playerassistmillatail_2570_25_16, 8};
static Animation anim_playerassistmillatail_2570_25 = {&direction_playerassistmillatail_2570_25_0, &direction_playerassistmillatail_2570_25_0, &direction_playerassistmillatail_2570_25_0, &direction_playerassistmillatail_2570_25_0, &direction_playerassistmillatail_2570_25_0, &direction_playerassistmillatail_2570_25_0, &direction_playerassistmillatail_2570_25_0, &direction_playerassistmillatail_2570_25_0, NULL, &direction_playerassistmillatail_2570_25_16, &direction_playerassistmillatail_2570_25_16, &direction_playerassistmillatail_2570_25_16, &direction_playerassistmillatail_2570_25_16, &direction_playerassistmillatail_2570_25_16, &direction_playerassistmillatail_2570_25_16, &direction_playerassistmillatail_2570_25_16, &direction_playerassistmillatail_2570_25_16, &direction_playerassistmillatail_2570_25_16, &direction_playerassistmillatail_2570_25_16, &direction_playerassistmillatail_2570_25_16, &direction_playerassistmillatail_2570_25_16, &direction_playerassistmillatail_2570_25_16, &direction_playerassistmillatail_2570_25_16, &direction_playerassistmillatail_2570_25_16, NULL, &direction_playerassistmillatail_2570_25_0, &direction_playerassistmillatail_2570_25_0, &direction_playerassistmillatail_2570_25_0, &direction_playerassistmillatail_2570_25_0, &direction_playerassistmillatail_2570_25_0, &direction_playerassistmillatail_2570_25_0, &direction_playerassistmillatail_2570_25_0};
static Image* images_playerassistmillatail_2570_26_0[1];
static Direction direction_playerassistmillatail_2570_26_0 = {0, 50, 50, 0, -1, images_playerassistmillatail_2570_26_0, 1};
static Animation anim_playerassistmillatail_2570_26 = {&direction_playerassistmillatail_2570_26_0, &direction_playerassistmillatail_2570_26_0, &direction_playerassistmillatail_2570_26_0, &direction_playerassistmillatail_2570_26_0, &direction_playerassistmillatail_2570_26_0, &direction_playerassistmillatail_2570_26_0, &direction_playerassistmillatail_2570_26_0, &direction_playerassistmillatail_2570_26_0, &direction_playerassistmillatail_2570_26_0, &direction_playerassistmillatail_2570_26_0, &direction_playerassistmillatail_2570_26_0, &direction_playerassistmillatail_2570_26_0, &direction_playerassistmillatail_2570_26_0, &direction_playerassistmillatail_2570_26_0, &direction_playerassistmillatail_2570_26_0, &direction_playerassistmillatail_2570_26_0, NULL, &direction_playerassistmillatail_2570_26_0, &direction_playerassistmillatail_2570_26_0, &direction_playerassistmillatail_2570_26_0, &direction_playerassistmillatail_2570_26_0, &direction_playerassistmillatail_2570_26_0, &direction_playerassistmillatail_2570_26_0, &direction_playerassistmillatail_2570_26_0, &direction_playerassistmillatail_2570_26_0, &direction_playerassistmillatail_2570_26_0, &direction_playerassistmillatail_2570_26_0, &direction_playerassistmillatail_2570_26_0, &direction_playerassistmillatail_2570_26_0, &direction_playerassistmillatail_2570_26_0, &direction_playerassistmillatail_2570_26_0, &direction_playerassistmillatail_2570_26_0};
static Image* images_playerassistmillatail_2570_27_0[1];
static Direction direction_playerassistmillatail_2570_27_0 = {0, 50, 50, 0, -1, images_playerassistmillatail_2570_27_0, 1};
static Animation anim_playerassistmillatail_2570_27 = {&direction_playerassistmillatail_2570_27_0, &direction_playerassistmillatail_2570_27_0, &direction_playerassistmillatail_2570_27_0, &direction_playerassistmillatail_2570_27_0, &direction_playerassistmillatail_2570_27_0, &direction_playerassistmillatail_2570_27_0, &direction_playerassistmillatail_2570_27_0, &direction_playerassistmillatail_2570_27_0, &direction_playerassistmillatail_2570_27_0, &direction_playerassistmillatail_2570_27_0, &direction_playerassistmillatail_2570_27_0, &direction_playerassistmillatail_2570_27_0, &direction_playerassistmillatail_2570_27_0, &direction_playerassistmillatail_2570_27_0, &direction_playerassistmillatail_2570_27_0, &direction_playerassistmillatail_2570_27_0, NULL, &direction_playerassistmillatail_2570_27_0, &direction_playerassistmillatail_2570_27_0, &direction_playerassistmillatail_2570_27_0, &direction_playerassistmillatail_2570_27_0, &direction_playerassistmillatail_2570_27_0, &direction_playerassistmillatail_2570_27_0, &direction_playerassistmillatail_2570_27_0, &direction_playerassistmillatail_2570_27_0, &direction_playerassistmillatail_2570_27_0, &direction_playerassistmillatail_2570_27_0, &direction_playerassistmillatail_2570_27_0, &direction_playerassistmillatail_2570_27_0, &direction_playerassistmillatail_2570_27_0, &direction_playerassistmillatail_2570_27_0, &direction_playerassistmillatail_2570_27_0};
static Image* images_playerassistmillatail_2570_37_0[15];
static Direction direction_playerassistmillatail_2570_37_0 = {0, 20, 20, 7, -1, images_playerassistmillatail_2570_37_0, 15};
static Image* images_playerassistmillatail_2570_37_16[15];
static Direction direction_playerassistmillatail_2570_37_16 = {16, 20, 20, 7, -1, images_playerassistmillatail_2570_37_16, 15};
static Animation anim_playerassistmillatail_2570_37 = {&direction_playerassistmillatail_2570_37_0, &direction_playerassistmillatail_2570_37_0, &direction_playerassistmillatail_2570_37_0, &direction_playerassistmillatail_2570_37_0, &direction_playerassistmillatail_2570_37_0, &direction_playerassistmillatail_2570_37_0, &direction_playerassistmillatail_2570_37_0, &direction_playerassistmillatail_2570_37_0, NULL, &direction_playerassistmillatail_2570_37_16, &direction_playerassistmillatail_2570_37_16, &direction_playerassistmillatail_2570_37_16, &direction_playerassistmillatail_2570_37_16, &direction_playerassistmillatail_2570_37_16, &direction_playerassistmillatail_2570_37_16, &direction_playerassistmillatail_2570_37_16, &direction_playerassistmillatail_2570_37_16, &direction_playerassistmillatail_2570_37_16, &direction_playerassistmillatail_2570_37_16, &direction_playerassistmillatail_2570_37_16, &direction_playerassistmillatail_2570_37_16, &direction_playerassistmillatail_2570_37_16, &direction_playerassistmillatail_2570_37_16, &direction_playerassistmillatail_2570_37_16, NULL, &direction_playerassistmillatail_2570_37_0, &direction_playerassistmillatail_2570_37_0, &direction_playerassistmillatail_2570_37_0, &direction_playerassistmillatail_2570_37_0, &direction_playerassistmillatail_2570_37_0, &direction_playerassistmillatail_2570_37_0, &direction_playerassistmillatail_2570_37_0};
static Image* images_playerassistmillatail_2570_38_0[1];
static Direction direction_playerassistmillatail_2570_38_0 = {0, 50, 50, 0, -1, images_playerassistmillatail_2570_38_0, 1};
static Animation anim_playerassistmillatail_2570_38 = {&direction_playerassistmillatail_2570_38_0, &direction_playerassistmillatail_2570_38_0, &direction_playerassistmillatail_2570_38_0, &direction_playerassistmillatail_2570_38_0, &direction_playerassistmillatail_2570_38_0, &direction_playerassistmillatail_2570_38_0, &direction_playerassistmillatail_2570_38_0, &direction_playerassistmillatail_2570_38_0, &direction_playerassistmillatail_2570_38_0, &direction_playerassistmillatail_2570_38_0, &direction_playerassistmillatail_2570_38_0, &direction_playerassistmillatail_2570_38_0, &direction_playerassistmillatail_2570_38_0, &direction_playerassistmillatail_2570_38_0, &direction_playerassistmillatail_2570_38_0, &direction_playerassistmillatail_2570_38_0, NULL, &direction_playerassistmillatail_2570_38_0, &direction_playerassistmillatail_2570_38_0, &direction_playerassistmillatail_2570_38_0, &direction_playerassistmillatail_2570_38_0, &direction_playerassistmillatail_2570_38_0, &direction_playerassistmillatail_2570_38_0, &direction_playerassistmillatail_2570_38_0, &direction_playerassistmillatail_2570_38_0, &direction_playerassistmillatail_2570_38_0, &direction_playerassistmillatail_2570_38_0, &direction_playerassistmillatail_2570_38_0, &direction_playerassistmillatail_2570_38_0, &direction_playerassistmillatail_2570_38_0, &direction_playerassistmillatail_2570_38_0, &direction_playerassistmillatail_2570_38_0};
static Image* images_playerassistmillatail_2570_41_0[1];
static Direction direction_playerassistmillatail_2570_41_0 = {0, 20, 20, 0, -1, images_playerassistmillatail_2570_41_0, 1};
static Animation anim_playerassistmillatail_2570_41 = {&direction_playerassistmillatail_2570_41_0, &direction_playerassistmillatail_2570_41_0, &direction_playerassistmillatail_2570_41_0, &direction_playerassistmillatail_2570_41_0, &direction_playerassistmillatail_2570_41_0, &direction_playerassistmillatail_2570_41_0, &direction_playerassistmillatail_2570_41_0, &direction_playerassistmillatail_2570_41_0, &direction_playerassistmillatail_2570_41_0, &direction_playerassistmillatail_2570_41_0, &direction_playerassistmillatail_2570_41_0, &direction_playerassistmillatail_2570_41_0, &direction_playerassistmillatail_2570_41_0, &direction_playerassistmillatail_2570_41_0, &direction_playerassistmillatail_2570_41_0, &direction_playerassistmillatail_2570_41_0, NULL, &direction_playerassistmillatail_2570_41_0, &direction_playerassistmillatail_2570_41_0, &direction_playerassistmillatail_2570_41_0, &direction_playerassistmillatail_2570_41_0, &direction_playerassistmillatail_2570_41_0, &direction_playerassistmillatail_2570_41_0, &direction_playerassistmillatail_2570_41_0, &direction_playerassistmillatail_2570_41_0, &direction_playerassistmillatail_2570_41_0, &direction_playerassistmillatail_2570_41_0, &direction_playerassistmillatail_2570_41_0, &direction_playerassistmillatail_2570_41_0, &direction_playerassistmillatail_2570_41_0, &direction_playerassistmillatail_2570_41_0, &direction_playerassistmillatail_2570_41_0};
static Animation * anim_array_playerassistmillatail_2570[42] = {&anim_playerassistmillatail_2570_0, &anim_playerassistmillatail_2570_1, &anim_playerassistmillatail_2570_2, NULL, NULL, NULL, NULL, NULL, &anim_playerassistmillatail_2570_8, &anim_playerassistmillatail_2570_9, &anim_playerassistmillatail_2570_10, &anim_playerassistmillatail_2570_11, NULL, NULL, NULL, NULL, &anim_playerassistmillatail_2570_16, NULL, &anim_playerassistmillatail_2570_18, NULL, NULL, NULL, NULL, &anim_playerassistmillatail_2570_23, &anim_playerassistmillatail_2570_24, &anim_playerassistmillatail_2570_25, &anim_playerassistmillatail_2570_26, &anim_playerassistmillatail_2570_27, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_playerassistmillatail_2570_37, &anim_playerassistmillatail_2570_38, NULL, NULL, &anim_playerassistmillatail_2570_41};
static Animations anim_playerassistmillatail_2570 = {42, &anim_array_playerassistmillatail_2570[0]};
static bool anim_playerassistmillatail_2570_initialized;
class PlayerAssistMillaTail_2570 : public Active
{
public:
    PlayerAssistMillaTail_2570(int x, int y) : Active(x, y, PlayerAssistMillaTail_2570_type)
    {
        // qualifiers: 29
#ifndef NDEBUG
        name = std::string("Player_Assist_MillaTail", 23);
#endif
        this->animations = &anim_playerassistmillatail_2570;
        if (!anim_playerassistmillatail_2570_initialized) {
            anim_playerassistmillatail_2570_initialized = true;
            images_playerassistmillatail_2570_0_0[0] = get_internal_image(7457);
            images_playerassistmillatail_2570_0_0[1] = get_internal_image(7461);
            images_playerassistmillatail_2570_0_0[2] = get_internal_image(7463);
            images_playerassistmillatail_2570_0_0[3] = get_internal_image(7462);
            images_playerassistmillatail_2570_0_0[4] = get_internal_image(7464);
            images_playerassistmillatail_2570_0_0[5] = get_internal_image(7465);
            images_playerassistmillatail_2570_0_0[6] = get_internal_image(7467);
            images_playerassistmillatail_2570_0_0[7] = get_internal_image(7468);
            images_playerassistmillatail_2570_0_16[0] = get_internal_image(7466);
            images_playerassistmillatail_2570_0_16[1] = get_internal_image(7469);
            images_playerassistmillatail_2570_0_16[2] = get_internal_image(7470);
            images_playerassistmillatail_2570_0_16[3] = get_internal_image(7471);
            images_playerassistmillatail_2570_0_16[4] = get_internal_image(7472);
            images_playerassistmillatail_2570_0_16[5] = get_internal_image(7473);
            images_playerassistmillatail_2570_0_16[6] = get_internal_image(7474);
            images_playerassistmillatail_2570_0_16[7] = get_internal_image(7475);
            images_playerassistmillatail_2570_1_0[0] = get_internal_image(2883);
            images_playerassistmillatail_2570_2_0[0] = get_internal_image(2883);
            images_playerassistmillatail_2570_8_0[0] = get_internal_image(2883);
            images_playerassistmillatail_2570_9_0[0] = get_internal_image(2883);
            images_playerassistmillatail_2570_10_0[0] = get_internal_image(2883);
            images_playerassistmillatail_2570_11_0[0] = get_internal_image(7511);
            images_playerassistmillatail_2570_11_0[1] = get_internal_image(7512);
            images_playerassistmillatail_2570_11_0[2] = get_internal_image(7513);
            images_playerassistmillatail_2570_11_0[3] = get_internal_image(7514);
            images_playerassistmillatail_2570_11_0[4] = get_internal_image(7515);
            images_playerassistmillatail_2570_11_0[5] = get_internal_image(7516);
            images_playerassistmillatail_2570_11_0[6] = get_internal_image(7517);
            images_playerassistmillatail_2570_11_0[7] = get_internal_image(7518);
            images_playerassistmillatail_2570_11_16[0] = get_internal_image(7510);
            images_playerassistmillatail_2570_11_16[1] = get_internal_image(7503);
            images_playerassistmillatail_2570_11_16[2] = get_internal_image(7504);
            images_playerassistmillatail_2570_11_16[3] = get_internal_image(7505);
            images_playerassistmillatail_2570_11_16[4] = get_internal_image(7506);
            images_playerassistmillatail_2570_11_16[5] = get_internal_image(7507);
            images_playerassistmillatail_2570_11_16[6] = get_internal_image(7508);
            images_playerassistmillatail_2570_11_16[7] = get_internal_image(7509);
            images_playerassistmillatail_2570_16_0[0] = get_internal_image(2883);
            images_playerassistmillatail_2570_18_0[0] = get_internal_image(2883);
            images_playerassistmillatail_2570_23_0[0] = get_internal_image(2883);
            images_playerassistmillatail_2570_24_0[0] = get_internal_image(2883);
            images_playerassistmillatail_2570_25_0[0] = get_internal_image(5591);
            images_playerassistmillatail_2570_25_0[1] = get_internal_image(5593);
            images_playerassistmillatail_2570_25_0[2] = get_internal_image(5594);
            images_playerassistmillatail_2570_25_0[3] = get_internal_image(6791);
            images_playerassistmillatail_2570_25_0[4] = get_internal_image(5587);
            images_playerassistmillatail_2570_25_0[5] = get_internal_image(5588);
            images_playerassistmillatail_2570_25_0[6] = get_internal_image(5589);
            images_playerassistmillatail_2570_25_0[7] = get_internal_image(5590);
            images_playerassistmillatail_2570_25_16[0] = get_internal_image(5592);
            images_playerassistmillatail_2570_25_16[1] = get_internal_image(6792);
            images_playerassistmillatail_2570_25_16[2] = get_internal_image(6793);
            images_playerassistmillatail_2570_25_16[3] = get_internal_image(6794);
            images_playerassistmillatail_2570_25_16[4] = get_internal_image(6795);
            images_playerassistmillatail_2570_25_16[5] = get_internal_image(6796);
            images_playerassistmillatail_2570_25_16[6] = get_internal_image(6797);
            images_playerassistmillatail_2570_25_16[7] = get_internal_image(6798);
            images_playerassistmillatail_2570_26_0[0] = get_internal_image(2883);
            images_playerassistmillatail_2570_27_0[0] = get_internal_image(2883);
            images_playerassistmillatail_2570_37_0[0] = get_internal_image(8377);
            images_playerassistmillatail_2570_37_0[1] = get_internal_image(8379);
            images_playerassistmillatail_2570_37_0[2] = get_internal_image(8380);
            images_playerassistmillatail_2570_37_0[3] = get_internal_image(8380);
            images_playerassistmillatail_2570_37_0[4] = get_internal_image(8381);
            images_playerassistmillatail_2570_37_0[5] = get_internal_image(8382);
            images_playerassistmillatail_2570_37_0[6] = get_internal_image(8377);
            images_playerassistmillatail_2570_37_0[7] = get_internal_image(7457);
            images_playerassistmillatail_2570_37_0[8] = get_internal_image(7461);
            images_playerassistmillatail_2570_37_0[9] = get_internal_image(7463);
            images_playerassistmillatail_2570_37_0[10] = get_internal_image(7462);
            images_playerassistmillatail_2570_37_0[11] = get_internal_image(7464);
            images_playerassistmillatail_2570_37_0[12] = get_internal_image(7465);
            images_playerassistmillatail_2570_37_0[13] = get_internal_image(7467);
            images_playerassistmillatail_2570_37_0[14] = get_internal_image(7468);
            images_playerassistmillatail_2570_37_16[0] = get_internal_image(8377);
            images_playerassistmillatail_2570_37_16[1] = get_internal_image(8379);
            images_playerassistmillatail_2570_37_16[2] = get_internal_image(8380);
            images_playerassistmillatail_2570_37_16[3] = get_internal_image(8380);
            images_playerassistmillatail_2570_37_16[4] = get_internal_image(8381);
            images_playerassistmillatail_2570_37_16[5] = get_internal_image(8382);
            images_playerassistmillatail_2570_37_16[6] = get_internal_image(8377);
            images_playerassistmillatail_2570_37_16[7] = get_internal_image(7466);
            images_playerassistmillatail_2570_37_16[8] = get_internal_image(7469);
            images_playerassistmillatail_2570_37_16[9] = get_internal_image(7470);
            images_playerassistmillatail_2570_37_16[10] = get_internal_image(7471);
            images_playerassistmillatail_2570_37_16[11] = get_internal_image(7472);
            images_playerassistmillatail_2570_37_16[12] = get_internal_image(7473);
            images_playerassistmillatail_2570_37_16[13] = get_internal_image(7474);
            images_playerassistmillatail_2570_37_16[14] = get_internal_image(7475);
            images_playerassistmillatail_2570_38_0[0] = get_internal_image(8378);
            images_playerassistmillatail_2570_41_0[0] = get_internal_image(7457);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_playerassistmillatail_2570(int x, int y)
{
    return new (Active::pool.create()) PlayerAssistMillaTail_2570(x, y);
}
static Image* images_playerassistlilacmask_2571_0_0[1];
static Direction direction_playerassistlilacmask_2571_0_0 = {0, 50, 50, 0, 1, images_playerassistlilacmask_2571_0_0, 1};
static Animation anim_playerassistlilacmask_2571_0 = {&direction_playerassistlilacmask_2571_0_0, &direction_playerassistlilacmask_2571_0_0, &direction_playerassistlilacmask_2571_0_0, &direction_playerassistlilacmask_2571_0_0, &direction_playerassistlilacmask_2571_0_0, &direction_playerassistlilacmask_2571_0_0, &direction_playerassistlilacmask_2571_0_0, &direction_playerassistlilacmask_2571_0_0, &direction_playerassistlilacmask_2571_0_0, &direction_playerassistlilacmask_2571_0_0, &direction_playerassistlilacmask_2571_0_0, &direction_playerassistlilacmask_2571_0_0, &direction_playerassistlilacmask_2571_0_0, &direction_playerassistlilacmask_2571_0_0, &direction_playerassistlilacmask_2571_0_0, &direction_playerassistlilacmask_2571_0_0, NULL, &direction_playerassistlilacmask_2571_0_0, &direction_playerassistlilacmask_2571_0_0, &direction_playerassistlilacmask_2571_0_0, &direction_playerassistlilacmask_2571_0_0, &direction_playerassistlilacmask_2571_0_0, &direction_playerassistlilacmask_2571_0_0, &direction_playerassistlilacmask_2571_0_0, &direction_playerassistlilacmask_2571_0_0, &direction_playerassistlilacmask_2571_0_0, &direction_playerassistlilacmask_2571_0_0, &direction_playerassistlilacmask_2571_0_0, &direction_playerassistlilacmask_2571_0_0, &direction_playerassistlilacmask_2571_0_0, &direction_playerassistlilacmask_2571_0_0, &direction_playerassistlilacmask_2571_0_0};
static Animation * anim_array_playerassistlilacmask_2571[1] = {&anim_playerassistlilacmask_2571_0};
static Animations anim_playerassistlilacmask_2571 = {1, &anim_array_playerassistlilacmask_2571[0]};
static bool anim_playerassistlilacmask_2571_initialized;
class PlayerAssistLilacMask_2571 : public Active
{
public:
    PlayerAssistLilacMask_2571(int x, int y) : Active(x, y, PlayerAssistLilacMask_2571_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Player_Assist_LilacMask", 23);
#endif
        set_visible(false);
        this->animations = &anim_playerassistlilacmask_2571;
        if (!anim_playerassistlilacmask_2571_initialized) {
            anim_playerassistlilacmask_2571_initialized = true;
            images_playerassistlilacmask_2571_0_0[0] = get_internal_image(5943);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(7, 1);
    }
};
FrameObject * create_playerassistlilacmask_2571(int x, int y)
{
    return new (Active::pool.create()) PlayerAssistLilacMask_2571(x, y);
}
static Image* images_playerassistcarolmask_2572_0_0[1];
static Direction direction_playerassistcarolmask_2572_0_0 = {0, 50, 50, 0, 1, images_playerassistcarolmask_2572_0_0, 1};
static Animation anim_playerassistcarolmask_2572_0 = {&direction_playerassistcarolmask_2572_0_0, &direction_playerassistcarolmask_2572_0_0, &direction_playerassistcarolmask_2572_0_0, &direction_playerassistcarolmask_2572_0_0, &direction_playerassistcarolmask_2572_0_0, &direction_playerassistcarolmask_2572_0_0, &direction_playerassistcarolmask_2572_0_0, &direction_playerassistcarolmask_2572_0_0, &direction_playerassistcarolmask_2572_0_0, &direction_playerassistcarolmask_2572_0_0, &direction_playerassistcarolmask_2572_0_0, &direction_playerassistcarolmask_2572_0_0, &direction_playerassistcarolmask_2572_0_0, &direction_playerassistcarolmask_2572_0_0, &direction_playerassistcarolmask_2572_0_0, &direction_playerassistcarolmask_2572_0_0, NULL, &direction_playerassistcarolmask_2572_0_0, &direction_playerassistcarolmask_2572_0_0, &direction_playerassistcarolmask_2572_0_0, &direction_playerassistcarolmask_2572_0_0, &direction_playerassistcarolmask_2572_0_0, &direction_playerassistcarolmask_2572_0_0, &direction_playerassistcarolmask_2572_0_0, &direction_playerassistcarolmask_2572_0_0, &direction_playerassistcarolmask_2572_0_0, &direction_playerassistcarolmask_2572_0_0, &direction_playerassistcarolmask_2572_0_0, &direction_playerassistcarolmask_2572_0_0, &direction_playerassistcarolmask_2572_0_0, &direction_playerassistcarolmask_2572_0_0, &direction_playerassistcarolmask_2572_0_0};
static Animation * anim_array_playerassistcarolmask_2572[1] = {&anim_playerassistcarolmask_2572_0};
static Animations anim_playerassistcarolmask_2572 = {1, &anim_array_playerassistcarolmask_2572[0]};
static bool anim_playerassistcarolmask_2572_initialized;
class PlayerAssistCarolMask_2572 : public Active
{
public:
    PlayerAssistCarolMask_2572(int x, int y) : Active(x, y, PlayerAssistCarolMask_2572_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Player_Assist_CarolMask", 23);
#endif
        set_visible(false);
        this->animations = &anim_playerassistcarolmask_2572;
        if (!anim_playerassistcarolmask_2572_initialized) {
            anim_playerassistcarolmask_2572_initialized = true;
            images_playerassistcarolmask_2572_0_0[0] = get_internal_image(5944);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(7, 1);
    }
};
FrameObject * create_playerassistcarolmask_2572(int x, int y)
{
    return new (Active::pool.create()) PlayerAssistCarolMask_2572(x, y);
}
static Image* images_playerassistmillamask_2573_0_0[1];
static Direction direction_playerassistmillamask_2573_0_0 = {0, 50, 50, 0, 1, images_playerassistmillamask_2573_0_0, 1};
static Animation anim_playerassistmillamask_2573_0 = {&direction_playerassistmillamask_2573_0_0, &direction_playerassistmillamask_2573_0_0, &direction_playerassistmillamask_2573_0_0, &direction_playerassistmillamask_2573_0_0, &direction_playerassistmillamask_2573_0_0, &direction_playerassistmillamask_2573_0_0, &direction_playerassistmillamask_2573_0_0, &direction_playerassistmillamask_2573_0_0, &direction_playerassistmillamask_2573_0_0, &direction_playerassistmillamask_2573_0_0, &direction_playerassistmillamask_2573_0_0, &direction_playerassistmillamask_2573_0_0, &direction_playerassistmillamask_2573_0_0, &direction_playerassistmillamask_2573_0_0, &direction_playerassistmillamask_2573_0_0, &direction_playerassistmillamask_2573_0_0, NULL, &direction_playerassistmillamask_2573_0_0, &direction_playerassistmillamask_2573_0_0, &direction_playerassistmillamask_2573_0_0, &direction_playerassistmillamask_2573_0_0, &direction_playerassistmillamask_2573_0_0, &direction_playerassistmillamask_2573_0_0, &direction_playerassistmillamask_2573_0_0, &direction_playerassistmillamask_2573_0_0, &direction_playerassistmillamask_2573_0_0, &direction_playerassistmillamask_2573_0_0, &direction_playerassistmillamask_2573_0_0, &direction_playerassistmillamask_2573_0_0, &direction_playerassistmillamask_2573_0_0, &direction_playerassistmillamask_2573_0_0, &direction_playerassistmillamask_2573_0_0};
static Animation * anim_array_playerassistmillamask_2573[1] = {&anim_playerassistmillamask_2573_0};
static Animations anim_playerassistmillamask_2573 = {1, &anim_array_playerassistmillamask_2573[0]};
static bool anim_playerassistmillamask_2573_initialized;
class PlayerAssistMillaMask_2573 : public Active
{
public:
    PlayerAssistMillaMask_2573(int x, int y) : Active(x, y, PlayerAssistMillaMask_2573_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Player_Assist_MillaMask", 23);
#endif
        set_visible(false);
        this->animations = &anim_playerassistmillamask_2573;
        if (!anim_playerassistmillamask_2573_initialized) {
            anim_playerassistmillamask_2573_initialized = true;
            images_playerassistmillamask_2573_0_0[0] = get_internal_image(5949);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(7, 1);
    }
};
FrameObject * create_playerassistmillamask_2573(int x, int y)
{
    return new (Active::pool.create()) PlayerAssistMillaMask_2573(x, y);
}
static Image* images_playerassistmilla_2574_0_0[16];
static Direction direction_playerassistmilla_2574_0_0 = {0, 20, 20, 0, -1, images_playerassistmilla_2574_0_0, 16};
static Image* images_playerassistmilla_2574_0_15[16];
static Direction direction_playerassistmilla_2574_0_15 = {15, 20, 20, 0, -1, images_playerassistmilla_2574_0_15, 16};
static Image* images_playerassistmilla_2574_0_16[16];
static Direction direction_playerassistmilla_2574_0_16 = {16, 20, 20, 0, -1, images_playerassistmilla_2574_0_16, 16};
static Image* images_playerassistmilla_2574_0_31[16];
static Direction direction_playerassistmilla_2574_0_31 = {31, 20, 20, 0, -1, images_playerassistmilla_2574_0_31, 16};
static Animation anim_playerassistmilla_2574_0 = {&direction_playerassistmilla_2574_0_0, &direction_playerassistmilla_2574_0_0, &direction_playerassistmilla_2574_0_0, &direction_playerassistmilla_2574_0_0, &direction_playerassistmilla_2574_0_0, &direction_playerassistmilla_2574_0_0, &direction_playerassistmilla_2574_0_0, &direction_playerassistmilla_2574_0_0, &direction_playerassistmilla_2574_0_15, &direction_playerassistmilla_2574_0_15, &direction_playerassistmilla_2574_0_15, &direction_playerassistmilla_2574_0_15, &direction_playerassistmilla_2574_0_15, &direction_playerassistmilla_2574_0_15, &direction_playerassistmilla_2574_0_15, &direction_playerassistmilla_2574_0_15, &direction_playerassistmilla_2574_0_16, &direction_playerassistmilla_2574_0_16, &direction_playerassistmilla_2574_0_16, &direction_playerassistmilla_2574_0_16, &direction_playerassistmilla_2574_0_16, &direction_playerassistmilla_2574_0_16, &direction_playerassistmilla_2574_0_16, &direction_playerassistmilla_2574_0_16, &direction_playerassistmilla_2574_0_31, &direction_playerassistmilla_2574_0_31, &direction_playerassistmilla_2574_0_31, &direction_playerassistmilla_2574_0_31, &direction_playerassistmilla_2574_0_31, &direction_playerassistmilla_2574_0_31, &direction_playerassistmilla_2574_0_31, &direction_playerassistmilla_2574_0_31};
static Image* images_playerassistmilla_2574_1_0[10];
static Direction direction_playerassistmilla_2574_1_0 = {0, 50, 50, 0, -1, images_playerassistmilla_2574_1_0, 10};
static Image* images_playerassistmilla_2574_1_15[10];
static Direction direction_playerassistmilla_2574_1_15 = {15, 50, 50, 0, -1, images_playerassistmilla_2574_1_15, 10};
static Image* images_playerassistmilla_2574_1_16[10];
static Direction direction_playerassistmilla_2574_1_16 = {16, 50, 50, 0, -1, images_playerassistmilla_2574_1_16, 10};
static Image* images_playerassistmilla_2574_1_31[10];
static Direction direction_playerassistmilla_2574_1_31 = {31, 50, 50, 0, -1, images_playerassistmilla_2574_1_31, 10};
static Animation anim_playerassistmilla_2574_1 = {&direction_playerassistmilla_2574_1_0, &direction_playerassistmilla_2574_1_0, &direction_playerassistmilla_2574_1_0, &direction_playerassistmilla_2574_1_0, &direction_playerassistmilla_2574_1_0, &direction_playerassistmilla_2574_1_0, &direction_playerassistmilla_2574_1_0, &direction_playerassistmilla_2574_1_0, &direction_playerassistmilla_2574_1_15, &direction_playerassistmilla_2574_1_15, &direction_playerassistmilla_2574_1_15, &direction_playerassistmilla_2574_1_15, &direction_playerassistmilla_2574_1_15, &direction_playerassistmilla_2574_1_15, &direction_playerassistmilla_2574_1_15, &direction_playerassistmilla_2574_1_15, &direction_playerassistmilla_2574_1_16, &direction_playerassistmilla_2574_1_16, &direction_playerassistmilla_2574_1_16, &direction_playerassistmilla_2574_1_16, &direction_playerassistmilla_2574_1_16, &direction_playerassistmilla_2574_1_16, &direction_playerassistmilla_2574_1_16, &direction_playerassistmilla_2574_1_16, &direction_playerassistmilla_2574_1_31, &direction_playerassistmilla_2574_1_31, &direction_playerassistmilla_2574_1_31, &direction_playerassistmilla_2574_1_31, &direction_playerassistmilla_2574_1_31, &direction_playerassistmilla_2574_1_31, &direction_playerassistmilla_2574_1_31, &direction_playerassistmilla_2574_1_31};
static Image* images_playerassistmilla_2574_2_0[8];
static Direction direction_playerassistmilla_2574_2_0 = {0, 50, 50, 2, -1, images_playerassistmilla_2574_2_0, 8};
static Image* images_playerassistmilla_2574_2_15[10];
static Direction direction_playerassistmilla_2574_2_15 = {15, 50, 50, 0, -1, images_playerassistmilla_2574_2_15, 10};
static Image* images_playerassistmilla_2574_2_16[8];
static Direction direction_playerassistmilla_2574_2_16 = {16, 50, 50, 2, -1, images_playerassistmilla_2574_2_16, 8};
static Image* images_playerassistmilla_2574_2_31[10];
static Direction direction_playerassistmilla_2574_2_31 = {31, 50, 50, 0, -1, images_playerassistmilla_2574_2_31, 10};
static Animation anim_playerassistmilla_2574_2 = {&direction_playerassistmilla_2574_2_0, &direction_playerassistmilla_2574_2_0, &direction_playerassistmilla_2574_2_0, &direction_playerassistmilla_2574_2_0, &direction_playerassistmilla_2574_2_0, &direction_playerassistmilla_2574_2_0, &direction_playerassistmilla_2574_2_0, &direction_playerassistmilla_2574_2_0, &direction_playerassistmilla_2574_2_15, &direction_playerassistmilla_2574_2_15, &direction_playerassistmilla_2574_2_15, &direction_playerassistmilla_2574_2_15, &direction_playerassistmilla_2574_2_15, &direction_playerassistmilla_2574_2_15, &direction_playerassistmilla_2574_2_15, &direction_playerassistmilla_2574_2_15, &direction_playerassistmilla_2574_2_16, &direction_playerassistmilla_2574_2_16, &direction_playerassistmilla_2574_2_16, &direction_playerassistmilla_2574_2_16, &direction_playerassistmilla_2574_2_16, &direction_playerassistmilla_2574_2_16, &direction_playerassistmilla_2574_2_16, &direction_playerassistmilla_2574_2_16, &direction_playerassistmilla_2574_2_31, &direction_playerassistmilla_2574_2_31, &direction_playerassistmilla_2574_2_31, &direction_playerassistmilla_2574_2_31, &direction_playerassistmilla_2574_2_31, &direction_playerassistmilla_2574_2_31, &direction_playerassistmilla_2574_2_31, &direction_playerassistmilla_2574_2_31};
static Image* images_playerassistmilla_2574_8_0[9];
static Direction direction_playerassistmilla_2574_8_0 = {0, 50, 50, 8, 3, images_playerassistmilla_2574_8_0, 9};
static Image* images_playerassistmilla_2574_8_8[2];
static Direction direction_playerassistmilla_2574_8_8 = {8, 50, 50, 0, 1, images_playerassistmilla_2574_8_8, 2};
static Image* images_playerassistmilla_2574_8_16[9];
static Direction direction_playerassistmilla_2574_8_16 = {16, 50, 50, 8, 3, images_playerassistmilla_2574_8_16, 9};
static Animation anim_playerassistmilla_2574_8 = {&direction_playerassistmilla_2574_8_0, &direction_playerassistmilla_2574_8_0, &direction_playerassistmilla_2574_8_0, &direction_playerassistmilla_2574_8_0, NULL, &direction_playerassistmilla_2574_8_8, &direction_playerassistmilla_2574_8_8, &direction_playerassistmilla_2574_8_8, &direction_playerassistmilla_2574_8_8, &direction_playerassistmilla_2574_8_8, &direction_playerassistmilla_2574_8_8, &direction_playerassistmilla_2574_8_8, NULL, &direction_playerassistmilla_2574_8_16, &direction_playerassistmilla_2574_8_16, &direction_playerassistmilla_2574_8_16, &direction_playerassistmilla_2574_8_16, &direction_playerassistmilla_2574_8_16, &direction_playerassistmilla_2574_8_16, &direction_playerassistmilla_2574_8_16, &direction_playerassistmilla_2574_8_16, &direction_playerassistmilla_2574_8_16, &direction_playerassistmilla_2574_8_16, &direction_playerassistmilla_2574_8_16, NULL, &direction_playerassistmilla_2574_8_0, &direction_playerassistmilla_2574_8_0, &direction_playerassistmilla_2574_8_0, &direction_playerassistmilla_2574_8_0, &direction_playerassistmilla_2574_8_0, &direction_playerassistmilla_2574_8_0, &direction_playerassistmilla_2574_8_0};
static Image* images_playerassistmilla_2574_10_0[7];
static Direction direction_playerassistmilla_2574_10_0 = {0, 12, 12, 2, -1, images_playerassistmilla_2574_10_0, 7};
static Image* images_playerassistmilla_2574_10_16[7];
static Direction direction_playerassistmilla_2574_10_16 = {16, 12, 12, 2, -1, images_playerassistmilla_2574_10_16, 7};
static Animation anim_playerassistmilla_2574_10 = {&direction_playerassistmilla_2574_10_0, &direction_playerassistmilla_2574_10_0, &direction_playerassistmilla_2574_10_0, &direction_playerassistmilla_2574_10_0, &direction_playerassistmilla_2574_10_0, &direction_playerassistmilla_2574_10_0, &direction_playerassistmilla_2574_10_0, &direction_playerassistmilla_2574_10_0, NULL, &direction_playerassistmilla_2574_10_16, &direction_playerassistmilla_2574_10_16, &direction_playerassistmilla_2574_10_16, &direction_playerassistmilla_2574_10_16, &direction_playerassistmilla_2574_10_16, &direction_playerassistmilla_2574_10_16, &direction_playerassistmilla_2574_10_16, &direction_playerassistmilla_2574_10_16, &direction_playerassistmilla_2574_10_16, &direction_playerassistmilla_2574_10_16, &direction_playerassistmilla_2574_10_16, &direction_playerassistmilla_2574_10_16, &direction_playerassistmilla_2574_10_16, &direction_playerassistmilla_2574_10_16, &direction_playerassistmilla_2574_10_16, NULL, &direction_playerassistmilla_2574_10_0, &direction_playerassistmilla_2574_10_0, &direction_playerassistmilla_2574_10_0, &direction_playerassistmilla_2574_10_0, &direction_playerassistmilla_2574_10_0, &direction_playerassistmilla_2574_10_0, &direction_playerassistmilla_2574_10_0};
static Image* images_playerassistmilla_2574_14_0[7];
static Direction direction_playerassistmilla_2574_14_0 = {0, 50, 50, 0, -1, images_playerassistmilla_2574_14_0, 7};
static Image* images_playerassistmilla_2574_14_8[7];
static Direction direction_playerassistmilla_2574_14_8 = {8, 50, 50, 0, -1, images_playerassistmilla_2574_14_8, 7};
static Image* images_playerassistmilla_2574_14_16[7];
static Direction direction_playerassistmilla_2574_14_16 = {16, 50, 50, 0, -1, images_playerassistmilla_2574_14_16, 7};
static Animation anim_playerassistmilla_2574_14 = {&direction_playerassistmilla_2574_14_0, &direction_playerassistmilla_2574_14_0, &direction_playerassistmilla_2574_14_0, &direction_playerassistmilla_2574_14_0, NULL, &direction_playerassistmilla_2574_14_8, &direction_playerassistmilla_2574_14_8, &direction_playerassistmilla_2574_14_8, &direction_playerassistmilla_2574_14_8, &direction_playerassistmilla_2574_14_8, &direction_playerassistmilla_2574_14_8, &direction_playerassistmilla_2574_14_8, NULL, &direction_playerassistmilla_2574_14_16, &direction_playerassistmilla_2574_14_16, &direction_playerassistmilla_2574_14_16, &direction_playerassistmilla_2574_14_16, &direction_playerassistmilla_2574_14_16, &direction_playerassistmilla_2574_14_16, &direction_playerassistmilla_2574_14_16, &direction_playerassistmilla_2574_14_16, &direction_playerassistmilla_2574_14_16, &direction_playerassistmilla_2574_14_16, &direction_playerassistmilla_2574_14_16, NULL, &direction_playerassistmilla_2574_14_0, &direction_playerassistmilla_2574_14_0, &direction_playerassistmilla_2574_14_0, &direction_playerassistmilla_2574_14_0, &direction_playerassistmilla_2574_14_0, &direction_playerassistmilla_2574_14_0, &direction_playerassistmilla_2574_14_0};
static Image* images_playerassistmilla_2574_16_0[2];
static Direction direction_playerassistmilla_2574_16_0 = {0, 14, 14, 0, -1, images_playerassistmilla_2574_16_0, 2};
static Image* images_playerassistmilla_2574_16_15[10];
static Direction direction_playerassistmilla_2574_16_15 = {15, 100, 100, 0, -1, images_playerassistmilla_2574_16_15, 10};
static Image* images_playerassistmilla_2574_16_16[2];
static Direction direction_playerassistmilla_2574_16_16 = {16, 14, 14, 0, -1, images_playerassistmilla_2574_16_16, 2};
static Image* images_playerassistmilla_2574_16_31[10];
static Direction direction_playerassistmilla_2574_16_31 = {31, 100, 100, 0, -1, images_playerassistmilla_2574_16_31, 10};
static Animation anim_playerassistmilla_2574_16 = {&direction_playerassistmilla_2574_16_0, &direction_playerassistmilla_2574_16_0, &direction_playerassistmilla_2574_16_0, &direction_playerassistmilla_2574_16_0, &direction_playerassistmilla_2574_16_0, &direction_playerassistmilla_2574_16_0, &direction_playerassistmilla_2574_16_0, &direction_playerassistmilla_2574_16_0, &direction_playerassistmilla_2574_16_15, &direction_playerassistmilla_2574_16_15, &direction_playerassistmilla_2574_16_15, &direction_playerassistmilla_2574_16_15, &direction_playerassistmilla_2574_16_15, &direction_playerassistmilla_2574_16_15, &direction_playerassistmilla_2574_16_15, &direction_playerassistmilla_2574_16_15, &direction_playerassistmilla_2574_16_16, &direction_playerassistmilla_2574_16_16, &direction_playerassistmilla_2574_16_16, &direction_playerassistmilla_2574_16_16, &direction_playerassistmilla_2574_16_16, &direction_playerassistmilla_2574_16_16, &direction_playerassistmilla_2574_16_16, &direction_playerassistmilla_2574_16_16, &direction_playerassistmilla_2574_16_31, &direction_playerassistmilla_2574_16_31, &direction_playerassistmilla_2574_16_31, &direction_playerassistmilla_2574_16_31, &direction_playerassistmilla_2574_16_31, &direction_playerassistmilla_2574_16_31, &direction_playerassistmilla_2574_16_31, &direction_playerassistmilla_2574_16_31};
static Image* images_playerassistmilla_2574_18_0[5];
static Direction direction_playerassistmilla_2574_18_0 = {0, 70, 70, 0, -1, images_playerassistmilla_2574_18_0, 5};
static Image* images_playerassistmilla_2574_18_8[4];
static Direction direction_playerassistmilla_2574_18_8 = {8, 50, 50, 0, 1, images_playerassistmilla_2574_18_8, 4};
static Image* images_playerassistmilla_2574_18_16[5];
static Direction direction_playerassistmilla_2574_18_16 = {16, 70, 70, 0, -1, images_playerassistmilla_2574_18_16, 5};
static Animation anim_playerassistmilla_2574_18 = {&direction_playerassistmilla_2574_18_0, &direction_playerassistmilla_2574_18_0, &direction_playerassistmilla_2574_18_0, &direction_playerassistmilla_2574_18_0, NULL, &direction_playerassistmilla_2574_18_8, &direction_playerassistmilla_2574_18_8, &direction_playerassistmilla_2574_18_8, &direction_playerassistmilla_2574_18_8, &direction_playerassistmilla_2574_18_8, &direction_playerassistmilla_2574_18_8, &direction_playerassistmilla_2574_18_8, NULL, &direction_playerassistmilla_2574_18_16, &direction_playerassistmilla_2574_18_16, &direction_playerassistmilla_2574_18_16, &direction_playerassistmilla_2574_18_16, &direction_playerassistmilla_2574_18_16, &direction_playerassistmilla_2574_18_16, &direction_playerassistmilla_2574_18_16, &direction_playerassistmilla_2574_18_16, &direction_playerassistmilla_2574_18_16, &direction_playerassistmilla_2574_18_16, &direction_playerassistmilla_2574_18_16, NULL, &direction_playerassistmilla_2574_18_0, &direction_playerassistmilla_2574_18_0, &direction_playerassistmilla_2574_18_0, &direction_playerassistmilla_2574_18_0, &direction_playerassistmilla_2574_18_0, &direction_playerassistmilla_2574_18_0, &direction_playerassistmilla_2574_18_0};
static Image* images_playerassistmilla_2574_23_0[6];
static Direction direction_playerassistmilla_2574_23_0 = {0, 100, 100, 0, -1, images_playerassistmilla_2574_23_0, 6};
static Image* images_playerassistmilla_2574_23_15[10];
static Direction direction_playerassistmilla_2574_23_15 = {15, 100, 100, 0, -1, images_playerassistmilla_2574_23_15, 10};
static Image* images_playerassistmilla_2574_23_16[6];
static Direction direction_playerassistmilla_2574_23_16 = {16, 100, 100, 0, -1, images_playerassistmilla_2574_23_16, 6};
static Image* images_playerassistmilla_2574_23_31[10];
static Direction direction_playerassistmilla_2574_23_31 = {31, 100, 100, 0, -1, images_playerassistmilla_2574_23_31, 10};
static Animation anim_playerassistmilla_2574_23 = {&direction_playerassistmilla_2574_23_0, &direction_playerassistmilla_2574_23_0, &direction_playerassistmilla_2574_23_0, &direction_playerassistmilla_2574_23_0, &direction_playerassistmilla_2574_23_0, &direction_playerassistmilla_2574_23_0, &direction_playerassistmilla_2574_23_0, &direction_playerassistmilla_2574_23_0, &direction_playerassistmilla_2574_23_15, &direction_playerassistmilla_2574_23_15, &direction_playerassistmilla_2574_23_15, &direction_playerassistmilla_2574_23_15, &direction_playerassistmilla_2574_23_15, &direction_playerassistmilla_2574_23_15, &direction_playerassistmilla_2574_23_15, &direction_playerassistmilla_2574_23_15, &direction_playerassistmilla_2574_23_16, &direction_playerassistmilla_2574_23_16, &direction_playerassistmilla_2574_23_16, &direction_playerassistmilla_2574_23_16, &direction_playerassistmilla_2574_23_16, &direction_playerassistmilla_2574_23_16, &direction_playerassistmilla_2574_23_16, &direction_playerassistmilla_2574_23_16, &direction_playerassistmilla_2574_23_31, &direction_playerassistmilla_2574_23_31, &direction_playerassistmilla_2574_23_31, &direction_playerassistmilla_2574_23_31, &direction_playerassistmilla_2574_23_31, &direction_playerassistmilla_2574_23_31, &direction_playerassistmilla_2574_23_31, &direction_playerassistmilla_2574_23_31};
static Image* images_playerassistmilla_2574_24_0[13];
static Direction direction_playerassistmilla_2574_24_0 = {0, 20, 20, 10, -1, images_playerassistmilla_2574_24_0, 13};
static Image* images_playerassistmilla_2574_24_15[13];
static Direction direction_playerassistmilla_2574_24_15 = {15, 20, 20, 10, -1, images_playerassistmilla_2574_24_15, 13};
static Image* images_playerassistmilla_2574_24_16[13];
static Direction direction_playerassistmilla_2574_24_16 = {16, 20, 20, 10, -1, images_playerassistmilla_2574_24_16, 13};
static Image* images_playerassistmilla_2574_24_31[13];
static Direction direction_playerassistmilla_2574_24_31 = {31, 20, 20, 10, -1, images_playerassistmilla_2574_24_31, 13};
static Animation anim_playerassistmilla_2574_24 = {&direction_playerassistmilla_2574_24_0, &direction_playerassistmilla_2574_24_0, &direction_playerassistmilla_2574_24_0, &direction_playerassistmilla_2574_24_0, &direction_playerassistmilla_2574_24_0, &direction_playerassistmilla_2574_24_0, &direction_playerassistmilla_2574_24_0, &direction_playerassistmilla_2574_24_0, &direction_playerassistmilla_2574_24_15, &direction_playerassistmilla_2574_24_15, &direction_playerassistmilla_2574_24_15, &direction_playerassistmilla_2574_24_15, &direction_playerassistmilla_2574_24_15, &direction_playerassistmilla_2574_24_15, &direction_playerassistmilla_2574_24_15, &direction_playerassistmilla_2574_24_15, &direction_playerassistmilla_2574_24_16, &direction_playerassistmilla_2574_24_16, &direction_playerassistmilla_2574_24_16, &direction_playerassistmilla_2574_24_16, &direction_playerassistmilla_2574_24_16, &direction_playerassistmilla_2574_24_16, &direction_playerassistmilla_2574_24_16, &direction_playerassistmilla_2574_24_16, &direction_playerassistmilla_2574_24_31, &direction_playerassistmilla_2574_24_31, &direction_playerassistmilla_2574_24_31, &direction_playerassistmilla_2574_24_31, &direction_playerassistmilla_2574_24_31, &direction_playerassistmilla_2574_24_31, &direction_playerassistmilla_2574_24_31, &direction_playerassistmilla_2574_24_31};
static Image* images_playerassistmilla_2574_25_0[7];
static Direction direction_playerassistmilla_2574_25_0 = {0, 0, 0, 0, -1, images_playerassistmilla_2574_25_0, 7};
static Image* images_playerassistmilla_2574_25_16[7];
static Direction direction_playerassistmilla_2574_25_16 = {16, 0, 0, 0, -1, images_playerassistmilla_2574_25_16, 7};
static Animation anim_playerassistmilla_2574_25 = {&direction_playerassistmilla_2574_25_0, &direction_playerassistmilla_2574_25_0, &direction_playerassistmilla_2574_25_0, &direction_playerassistmilla_2574_25_0, &direction_playerassistmilla_2574_25_0, &direction_playerassistmilla_2574_25_0, &direction_playerassistmilla_2574_25_0, &direction_playerassistmilla_2574_25_0, NULL, &direction_playerassistmilla_2574_25_16, &direction_playerassistmilla_2574_25_16, &direction_playerassistmilla_2574_25_16, &direction_playerassistmilla_2574_25_16, &direction_playerassistmilla_2574_25_16, &direction_playerassistmilla_2574_25_16, &direction_playerassistmilla_2574_25_16, &direction_playerassistmilla_2574_25_16, &direction_playerassistmilla_2574_25_16, &direction_playerassistmilla_2574_25_16, &direction_playerassistmilla_2574_25_16, &direction_playerassistmilla_2574_25_16, &direction_playerassistmilla_2574_25_16, &direction_playerassistmilla_2574_25_16, &direction_playerassistmilla_2574_25_16, NULL, &direction_playerassistmilla_2574_25_0, &direction_playerassistmilla_2574_25_0, &direction_playerassistmilla_2574_25_0, &direction_playerassistmilla_2574_25_0, &direction_playerassistmilla_2574_25_0, &direction_playerassistmilla_2574_25_0, &direction_playerassistmilla_2574_25_0};
static Image* images_playerassistmilla_2574_27_0[9];
static Direction direction_playerassistmilla_2574_27_0 = {0, 50, 50, 8, 3, images_playerassistmilla_2574_27_0, 9};
static Image* images_playerassistmilla_2574_27_16[9];
static Direction direction_playerassistmilla_2574_27_16 = {16, 50, 50, 8, 3, images_playerassistmilla_2574_27_16, 9};
static Animation anim_playerassistmilla_2574_27 = {&direction_playerassistmilla_2574_27_0, &direction_playerassistmilla_2574_27_0, &direction_playerassistmilla_2574_27_0, &direction_playerassistmilla_2574_27_0, &direction_playerassistmilla_2574_27_0, &direction_playerassistmilla_2574_27_0, &direction_playerassistmilla_2574_27_0, &direction_playerassistmilla_2574_27_0, NULL, &direction_playerassistmilla_2574_27_16, &direction_playerassistmilla_2574_27_16, &direction_playerassistmilla_2574_27_16, &direction_playerassistmilla_2574_27_16, &direction_playerassistmilla_2574_27_16, &direction_playerassistmilla_2574_27_16, &direction_playerassistmilla_2574_27_16, &direction_playerassistmilla_2574_27_16, &direction_playerassistmilla_2574_27_16, &direction_playerassistmilla_2574_27_16, &direction_playerassistmilla_2574_27_16, &direction_playerassistmilla_2574_27_16, &direction_playerassistmilla_2574_27_16, &direction_playerassistmilla_2574_27_16, &direction_playerassistmilla_2574_27_16, NULL, &direction_playerassistmilla_2574_27_0, &direction_playerassistmilla_2574_27_0, &direction_playerassistmilla_2574_27_0, &direction_playerassistmilla_2574_27_0, &direction_playerassistmilla_2574_27_0, &direction_playerassistmilla_2574_27_0, &direction_playerassistmilla_2574_27_0};
static Image* images_playerassistmilla_2574_37_0[13];
static Direction direction_playerassistmilla_2574_37_0 = {0, 16, 16, 12, -1, images_playerassistmilla_2574_37_0, 13};
static Image* images_playerassistmilla_2574_37_8[4];
static Direction direction_playerassistmilla_2574_37_8 = {8, 50, 50, 0, 1, images_playerassistmilla_2574_37_8, 4};
static Image* images_playerassistmilla_2574_37_16[13];
static Direction direction_playerassistmilla_2574_37_16 = {16, 16, 16, 12, -1, images_playerassistmilla_2574_37_16, 13};
static Animation anim_playerassistmilla_2574_37 = {&direction_playerassistmilla_2574_37_0, &direction_playerassistmilla_2574_37_0, &direction_playerassistmilla_2574_37_0, &direction_playerassistmilla_2574_37_0, NULL, &direction_playerassistmilla_2574_37_8, &direction_playerassistmilla_2574_37_8, &direction_playerassistmilla_2574_37_8, &direction_playerassistmilla_2574_37_8, &direction_playerassistmilla_2574_37_8, &direction_playerassistmilla_2574_37_8, &direction_playerassistmilla_2574_37_8, NULL, &direction_playerassistmilla_2574_37_16, &direction_playerassistmilla_2574_37_16, &direction_playerassistmilla_2574_37_16, &direction_playerassistmilla_2574_37_16, &direction_playerassistmilla_2574_37_16, &direction_playerassistmilla_2574_37_16, &direction_playerassistmilla_2574_37_16, &direction_playerassistmilla_2574_37_16, &direction_playerassistmilla_2574_37_16, &direction_playerassistmilla_2574_37_16, &direction_playerassistmilla_2574_37_16, NULL, &direction_playerassistmilla_2574_37_0, &direction_playerassistmilla_2574_37_0, &direction_playerassistmilla_2574_37_0, &direction_playerassistmilla_2574_37_0, &direction_playerassistmilla_2574_37_0, &direction_playerassistmilla_2574_37_0, &direction_playerassistmilla_2574_37_0};
static Image* images_playerassistmilla_2574_38_0[4];
static Direction direction_playerassistmilla_2574_38_0 = {0, 18, 18, 3, -1, images_playerassistmilla_2574_38_0, 4};
static Image* images_playerassistmilla_2574_38_16[4];
static Direction direction_playerassistmilla_2574_38_16 = {16, 18, 18, 3, -1, images_playerassistmilla_2574_38_16, 4};
static Animation anim_playerassistmilla_2574_38 = {&direction_playerassistmilla_2574_38_0, &direction_playerassistmilla_2574_38_0, &direction_playerassistmilla_2574_38_0, &direction_playerassistmilla_2574_38_0, &direction_playerassistmilla_2574_38_0, &direction_playerassistmilla_2574_38_0, &direction_playerassistmilla_2574_38_0, &direction_playerassistmilla_2574_38_0, NULL, &direction_playerassistmilla_2574_38_16, &direction_playerassistmilla_2574_38_16, &direction_playerassistmilla_2574_38_16, &direction_playerassistmilla_2574_38_16, &direction_playerassistmilla_2574_38_16, &direction_playerassistmilla_2574_38_16, &direction_playerassistmilla_2574_38_16, &direction_playerassistmilla_2574_38_16, &direction_playerassistmilla_2574_38_16, &direction_playerassistmilla_2574_38_16, &direction_playerassistmilla_2574_38_16, &direction_playerassistmilla_2574_38_16, &direction_playerassistmilla_2574_38_16, &direction_playerassistmilla_2574_38_16, &direction_playerassistmilla_2574_38_16, NULL, &direction_playerassistmilla_2574_38_0, &direction_playerassistmilla_2574_38_0, &direction_playerassistmilla_2574_38_0, &direction_playerassistmilla_2574_38_0, &direction_playerassistmilla_2574_38_0, &direction_playerassistmilla_2574_38_0, &direction_playerassistmilla_2574_38_0};
static Image* images_playerassistmilla_2574_41_0[1];
static Direction direction_playerassistmilla_2574_41_0 = {0, 50, 50, 0, 1, images_playerassistmilla_2574_41_0, 1};
static Animation anim_playerassistmilla_2574_41 = {&direction_playerassistmilla_2574_41_0, &direction_playerassistmilla_2574_41_0, &direction_playerassistmilla_2574_41_0, &direction_playerassistmilla_2574_41_0, &direction_playerassistmilla_2574_41_0, &direction_playerassistmilla_2574_41_0, &direction_playerassistmilla_2574_41_0, &direction_playerassistmilla_2574_41_0, &direction_playerassistmilla_2574_41_0, &direction_playerassistmilla_2574_41_0, &direction_playerassistmilla_2574_41_0, &direction_playerassistmilla_2574_41_0, &direction_playerassistmilla_2574_41_0, &direction_playerassistmilla_2574_41_0, &direction_playerassistmilla_2574_41_0, &direction_playerassistmilla_2574_41_0, NULL, &direction_playerassistmilla_2574_41_0, &direction_playerassistmilla_2574_41_0, &direction_playerassistmilla_2574_41_0, &direction_playerassistmilla_2574_41_0, &direction_playerassistmilla_2574_41_0, &direction_playerassistmilla_2574_41_0, &direction_playerassistmilla_2574_41_0, &direction_playerassistmilla_2574_41_0, &direction_playerassistmilla_2574_41_0, &direction_playerassistmilla_2574_41_0, &direction_playerassistmilla_2574_41_0, &direction_playerassistmilla_2574_41_0, &direction_playerassistmilla_2574_41_0, &direction_playerassistmilla_2574_41_0, &direction_playerassistmilla_2574_41_0};
static Animation * anim_array_playerassistmilla_2574[42] = {&anim_playerassistmilla_2574_0, &anim_playerassistmilla_2574_1, &anim_playerassistmilla_2574_2, NULL, NULL, NULL, NULL, NULL, &anim_playerassistmilla_2574_8, NULL, &anim_playerassistmilla_2574_10, NULL, NULL, NULL, &anim_playerassistmilla_2574_14, NULL, &anim_playerassistmilla_2574_16, NULL, &anim_playerassistmilla_2574_18, NULL, NULL, NULL, NULL, &anim_playerassistmilla_2574_23, &anim_playerassistmilla_2574_24, &anim_playerassistmilla_2574_25, NULL, &anim_playerassistmilla_2574_27, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_playerassistmilla_2574_37, &anim_playerassistmilla_2574_38, NULL, NULL, &anim_playerassistmilla_2574_41};
static Animations anim_playerassistmilla_2574 = {42, &anim_array_playerassistmilla_2574[0]};
static bool anim_playerassistmilla_2574_initialized;
class PlayerAssistMilla_2574 : public Active
{
public:
    PlayerAssistMilla_2574(int x, int y) : Active(x, y, PlayerAssistMilla_2574_type)
    {
        // qualifiers: 29
#ifndef NDEBUG
        name = std::string("Player_Assist_Milla", 19);
#endif
        this->animations = &anim_playerassistmilla_2574;
        if (!anim_playerassistmilla_2574_initialized) {
            anim_playerassistmilla_2574_initialized = true;
            images_playerassistmilla_2574_0_0[0] = get_internal_image(10764);
            images_playerassistmilla_2574_0_0[1] = get_internal_image(10764);
            images_playerassistmilla_2574_0_0[2] = get_internal_image(10760);
            images_playerassistmilla_2574_0_0[3] = get_internal_image(10760);
            images_playerassistmilla_2574_0_0[4] = get_internal_image(10766);
            images_playerassistmilla_2574_0_0[5] = get_internal_image(10766);
            images_playerassistmilla_2574_0_0[6] = get_internal_image(10771);
            images_playerassistmilla_2574_0_0[7] = get_internal_image(10771);
            images_playerassistmilla_2574_0_0[8] = get_internal_image(10764);
            images_playerassistmilla_2574_0_0[9] = get_internal_image(10764);
            images_playerassistmilla_2574_0_0[10] = get_internal_image(10762);
            images_playerassistmilla_2574_0_0[11] = get_internal_image(10763);
            images_playerassistmilla_2574_0_0[12] = get_internal_image(10766);
            images_playerassistmilla_2574_0_0[13] = get_internal_image(10766);
            images_playerassistmilla_2574_0_0[14] = get_internal_image(10771);
            images_playerassistmilla_2574_0_0[15] = get_internal_image(10771);
            images_playerassistmilla_2574_0_15[0] = get_internal_image(10782);
            images_playerassistmilla_2574_0_15[1] = get_internal_image(10782);
            images_playerassistmilla_2574_0_15[2] = get_internal_image(10783);
            images_playerassistmilla_2574_0_15[3] = get_internal_image(10783);
            images_playerassistmilla_2574_0_15[4] = get_internal_image(10784);
            images_playerassistmilla_2574_0_15[5] = get_internal_image(10784);
            images_playerassistmilla_2574_0_15[6] = get_internal_image(10785);
            images_playerassistmilla_2574_0_15[7] = get_internal_image(10785);
            images_playerassistmilla_2574_0_15[8] = get_internal_image(10782);
            images_playerassistmilla_2574_0_15[9] = get_internal_image(10782);
            images_playerassistmilla_2574_0_15[10] = get_internal_image(10783);
            images_playerassistmilla_2574_0_15[11] = get_internal_image(10783);
            images_playerassistmilla_2574_0_15[12] = get_internal_image(10784);
            images_playerassistmilla_2574_0_15[13] = get_internal_image(10784);
            images_playerassistmilla_2574_0_15[14] = get_internal_image(10785);
            images_playerassistmilla_2574_0_15[15] = get_internal_image(10785);
            images_playerassistmilla_2574_0_16[0] = get_internal_image(10761);
            images_playerassistmilla_2574_0_16[1] = get_internal_image(10761);
            images_playerassistmilla_2574_0_16[2] = get_internal_image(10765);
            images_playerassistmilla_2574_0_16[3] = get_internal_image(10765);
            images_playerassistmilla_2574_0_16[4] = get_internal_image(10767);
            images_playerassistmilla_2574_0_16[5] = get_internal_image(10767);
            images_playerassistmilla_2574_0_16[6] = get_internal_image(10772);
            images_playerassistmilla_2574_0_16[7] = get_internal_image(10772);
            images_playerassistmilla_2574_0_16[8] = get_internal_image(10761);
            images_playerassistmilla_2574_0_16[9] = get_internal_image(10761);
            images_playerassistmilla_2574_0_16[10] = get_internal_image(10769);
            images_playerassistmilla_2574_0_16[11] = get_internal_image(10770);
            images_playerassistmilla_2574_0_16[12] = get_internal_image(10767);
            images_playerassistmilla_2574_0_16[13] = get_internal_image(10767);
            images_playerassistmilla_2574_0_16[14] = get_internal_image(10772);
            images_playerassistmilla_2574_0_16[15] = get_internal_image(10772);
            images_playerassistmilla_2574_0_31[0] = get_internal_image(10779);
            images_playerassistmilla_2574_0_31[1] = get_internal_image(10779);
            images_playerassistmilla_2574_0_31[2] = get_internal_image(10776);
            images_playerassistmilla_2574_0_31[3] = get_internal_image(10776);
            images_playerassistmilla_2574_0_31[4] = get_internal_image(10780);
            images_playerassistmilla_2574_0_31[5] = get_internal_image(10780);
            images_playerassistmilla_2574_0_31[6] = get_internal_image(10781);
            images_playerassistmilla_2574_0_31[7] = get_internal_image(10781);
            images_playerassistmilla_2574_0_31[8] = get_internal_image(10779);
            images_playerassistmilla_2574_0_31[9] = get_internal_image(10779);
            images_playerassistmilla_2574_0_31[10] = get_internal_image(10776);
            images_playerassistmilla_2574_0_31[11] = get_internal_image(10776);
            images_playerassistmilla_2574_0_31[12] = get_internal_image(10780);
            images_playerassistmilla_2574_0_31[13] = get_internal_image(10780);
            images_playerassistmilla_2574_0_31[14] = get_internal_image(10781);
            images_playerassistmilla_2574_0_31[15] = get_internal_image(10781);
            images_playerassistmilla_2574_1_0[0] = get_internal_image(4648);
            images_playerassistmilla_2574_1_0[1] = get_internal_image(4817);
            images_playerassistmilla_2574_1_0[2] = get_internal_image(3991);
            images_playerassistmilla_2574_1_0[3] = get_internal_image(4820);
            images_playerassistmilla_2574_1_0[4] = get_internal_image(4819);
            images_playerassistmilla_2574_1_0[5] = get_internal_image(4818);
            images_playerassistmilla_2574_1_0[6] = get_internal_image(4823);
            images_playerassistmilla_2574_1_0[7] = get_internal_image(4822);
            images_playerassistmilla_2574_1_0[8] = get_internal_image(4821);
            images_playerassistmilla_2574_1_0[9] = get_internal_image(4824);
            images_playerassistmilla_2574_1_15[0] = get_internal_image(6536);
            images_playerassistmilla_2574_1_15[1] = get_internal_image(6553);
            images_playerassistmilla_2574_1_15[2] = get_internal_image(6586);
            images_playerassistmilla_2574_1_15[3] = get_internal_image(6644);
            images_playerassistmilla_2574_1_15[4] = get_internal_image(6730);
            images_playerassistmilla_2574_1_15[5] = get_internal_image(6735);
            images_playerassistmilla_2574_1_15[6] = get_internal_image(6948);
            images_playerassistmilla_2574_1_15[7] = get_internal_image(7479);
            images_playerassistmilla_2574_1_15[8] = get_internal_image(7480);
            images_playerassistmilla_2574_1_15[9] = get_internal_image(7482);
            images_playerassistmilla_2574_1_16[0] = get_internal_image(4825);
            images_playerassistmilla_2574_1_16[1] = get_internal_image(4826);
            images_playerassistmilla_2574_1_16[2] = get_internal_image(4830);
            images_playerassistmilla_2574_1_16[3] = get_internal_image(4840);
            images_playerassistmilla_2574_1_16[4] = get_internal_image(4842);
            images_playerassistmilla_2574_1_16[5] = get_internal_image(4887);
            images_playerassistmilla_2574_1_16[6] = get_internal_image(4888);
            images_playerassistmilla_2574_1_16[7] = get_internal_image(4894);
            images_playerassistmilla_2574_1_16[8] = get_internal_image(4922);
            images_playerassistmilla_2574_1_16[9] = get_internal_image(4923);
            images_playerassistmilla_2574_1_31[0] = get_internal_image(4082);
            images_playerassistmilla_2574_1_31[1] = get_internal_image(4717);
            images_playerassistmilla_2574_1_31[2] = get_internal_image(4718);
            images_playerassistmilla_2574_1_31[3] = get_internal_image(4719);
            images_playerassistmilla_2574_1_31[4] = get_internal_image(4722);
            images_playerassistmilla_2574_1_31[5] = get_internal_image(4723);
            images_playerassistmilla_2574_1_31[6] = get_internal_image(4812);
            images_playerassistmilla_2574_1_31[7] = get_internal_image(4815);
            images_playerassistmilla_2574_1_31[8] = get_internal_image(6241);
            images_playerassistmilla_2574_1_31[9] = get_internal_image(5471);
            images_playerassistmilla_2574_2_0[0] = get_internal_image(4695);
            images_playerassistmilla_2574_2_0[1] = get_internal_image(4695);
            images_playerassistmilla_2574_2_0[2] = get_internal_image(4698);
            images_playerassistmilla_2574_2_0[3] = get_internal_image(8916);
            images_playerassistmilla_2574_2_0[4] = get_internal_image(4701);
            images_playerassistmilla_2574_2_0[5] = get_internal_image(6816);
            images_playerassistmilla_2574_2_0[6] = get_internal_image(4699);
            images_playerassistmilla_2574_2_0[7] = get_internal_image(8917);
            images_playerassistmilla_2574_2_15[0] = get_internal_image(6536);
            images_playerassistmilla_2574_2_15[1] = get_internal_image(6553);
            images_playerassistmilla_2574_2_15[2] = get_internal_image(6586);
            images_playerassistmilla_2574_2_15[3] = get_internal_image(6644);
            images_playerassistmilla_2574_2_15[4] = get_internal_image(6730);
            images_playerassistmilla_2574_2_15[5] = get_internal_image(6735);
            images_playerassistmilla_2574_2_15[6] = get_internal_image(6948);
            images_playerassistmilla_2574_2_15[7] = get_internal_image(7479);
            images_playerassistmilla_2574_2_15[8] = get_internal_image(7480);
            images_playerassistmilla_2574_2_15[9] = get_internal_image(7482);
            images_playerassistmilla_2574_2_16[0] = get_internal_image(4697);
            images_playerassistmilla_2574_2_16[1] = get_internal_image(4697);
            images_playerassistmilla_2574_2_16[2] = get_internal_image(8918);
            images_playerassistmilla_2574_2_16[3] = get_internal_image(8919);
            images_playerassistmilla_2574_2_16[4] = get_internal_image(8920);
            images_playerassistmilla_2574_2_16[5] = get_internal_image(8921);
            images_playerassistmilla_2574_2_16[6] = get_internal_image(8922);
            images_playerassistmilla_2574_2_16[7] = get_internal_image(9236);
            images_playerassistmilla_2574_2_31[0] = get_internal_image(4082);
            images_playerassistmilla_2574_2_31[1] = get_internal_image(4717);
            images_playerassistmilla_2574_2_31[2] = get_internal_image(4718);
            images_playerassistmilla_2574_2_31[3] = get_internal_image(4719);
            images_playerassistmilla_2574_2_31[4] = get_internal_image(4722);
            images_playerassistmilla_2574_2_31[5] = get_internal_image(4723);
            images_playerassistmilla_2574_2_31[6] = get_internal_image(4812);
            images_playerassistmilla_2574_2_31[7] = get_internal_image(4815);
            images_playerassistmilla_2574_2_31[8] = get_internal_image(6241);
            images_playerassistmilla_2574_2_31[9] = get_internal_image(5471);
            images_playerassistmilla_2574_8_0[0] = get_internal_image(3851);
            images_playerassistmilla_2574_8_0[1] = get_internal_image(11124);
            images_playerassistmilla_2574_8_0[2] = get_internal_image(3853);
            images_playerassistmilla_2574_8_0[3] = get_internal_image(11123);
            images_playerassistmilla_2574_8_0[4] = get_internal_image(3852);
            images_playerassistmilla_2574_8_0[5] = get_internal_image(11123);
            images_playerassistmilla_2574_8_0[6] = get_internal_image(4562);
            images_playerassistmilla_2574_8_0[7] = get_internal_image(11123);
            images_playerassistmilla_2574_8_0[8] = get_internal_image(11124);
            images_playerassistmilla_2574_8_8[0] = get_internal_image(1231);
            images_playerassistmilla_2574_8_8[1] = get_internal_image(1234);
            images_playerassistmilla_2574_8_16[0] = get_internal_image(6155);
            images_playerassistmilla_2574_8_16[1] = get_internal_image(11125);
            images_playerassistmilla_2574_8_16[2] = get_internal_image(6421);
            images_playerassistmilla_2574_8_16[3] = get_internal_image(11126);
            images_playerassistmilla_2574_8_16[4] = get_internal_image(6514);
            images_playerassistmilla_2574_8_16[5] = get_internal_image(11126);
            images_playerassistmilla_2574_8_16[6] = get_internal_image(6539);
            images_playerassistmilla_2574_8_16[7] = get_internal_image(11126);
            images_playerassistmilla_2574_8_16[8] = get_internal_image(11125);
            images_playerassistmilla_2574_10_0[0] = get_internal_image(11108);
            images_playerassistmilla_2574_10_0[1] = get_internal_image(436);
            images_playerassistmilla_2574_10_0[2] = get_internal_image(5052);
            images_playerassistmilla_2574_10_0[3] = get_internal_image(5056);
            images_playerassistmilla_2574_10_0[4] = get_internal_image(390);
            images_playerassistmilla_2574_10_0[5] = get_internal_image(5297);
            images_playerassistmilla_2574_10_0[6] = get_internal_image(8944);
            images_playerassistmilla_2574_10_16[0] = get_internal_image(11109);
            images_playerassistmilla_2574_10_16[1] = get_internal_image(11110);
            images_playerassistmilla_2574_10_16[2] = get_internal_image(11111);
            images_playerassistmilla_2574_10_16[3] = get_internal_image(11112);
            images_playerassistmilla_2574_10_16[4] = get_internal_image(11113);
            images_playerassistmilla_2574_10_16[5] = get_internal_image(11114);
            images_playerassistmilla_2574_10_16[6] = get_internal_image(11115);
            images_playerassistmilla_2574_14_0[0] = get_internal_image(7436);
            images_playerassistmilla_2574_14_0[1] = get_internal_image(7435);
            images_playerassistmilla_2574_14_0[2] = get_internal_image(6907);
            images_playerassistmilla_2574_14_0[3] = get_internal_image(6902);
            images_playerassistmilla_2574_14_0[4] = get_internal_image(6903);
            images_playerassistmilla_2574_14_0[5] = get_internal_image(7437);
            images_playerassistmilla_2574_14_0[6] = get_internal_image(7639);
            images_playerassistmilla_2574_14_8[0] = get_internal_image(7166);
            images_playerassistmilla_2574_14_8[1] = get_internal_image(7156);
            images_playerassistmilla_2574_14_8[2] = get_internal_image(7167);
            images_playerassistmilla_2574_14_8[3] = get_internal_image(7162);
            images_playerassistmilla_2574_14_8[4] = get_internal_image(7160);
            images_playerassistmilla_2574_14_8[5] = get_internal_image(7165);
            images_playerassistmilla_2574_14_8[6] = get_internal_image(7163);
            images_playerassistmilla_2574_14_16[0] = get_internal_image(7481);
            images_playerassistmilla_2574_14_16[1] = get_internal_image(7640);
            images_playerassistmilla_2574_14_16[2] = get_internal_image(7632);
            images_playerassistmilla_2574_14_16[3] = get_internal_image(7637);
            images_playerassistmilla_2574_14_16[4] = get_internal_image(7638);
            images_playerassistmilla_2574_14_16[5] = get_internal_image(7641);
            images_playerassistmilla_2574_14_16[6] = get_internal_image(7642);
            images_playerassistmilla_2574_16_0[0] = get_internal_image(1890);
            images_playerassistmilla_2574_16_0[1] = get_internal_image(1888);
            images_playerassistmilla_2574_16_15[0] = get_internal_image(6536);
            images_playerassistmilla_2574_16_15[1] = get_internal_image(6553);
            images_playerassistmilla_2574_16_15[2] = get_internal_image(6586);
            images_playerassistmilla_2574_16_15[3] = get_internal_image(6644);
            images_playerassistmilla_2574_16_15[4] = get_internal_image(6730);
            images_playerassistmilla_2574_16_15[5] = get_internal_image(6735);
            images_playerassistmilla_2574_16_15[6] = get_internal_image(6948);
            images_playerassistmilla_2574_16_15[7] = get_internal_image(7479);
            images_playerassistmilla_2574_16_15[8] = get_internal_image(7480);
            images_playerassistmilla_2574_16_15[9] = get_internal_image(7482);
            images_playerassistmilla_2574_16_16[0] = get_internal_image(928);
            images_playerassistmilla_2574_16_16[1] = get_internal_image(3305);
            images_playerassistmilla_2574_16_31[0] = get_internal_image(4082);
            images_playerassistmilla_2574_16_31[1] = get_internal_image(4717);
            images_playerassistmilla_2574_16_31[2] = get_internal_image(4718);
            images_playerassistmilla_2574_16_31[3] = get_internal_image(4719);
            images_playerassistmilla_2574_16_31[4] = get_internal_image(4722);
            images_playerassistmilla_2574_16_31[5] = get_internal_image(4723);
            images_playerassistmilla_2574_16_31[6] = get_internal_image(4812);
            images_playerassistmilla_2574_16_31[7] = get_internal_image(4815);
            images_playerassistmilla_2574_16_31[8] = get_internal_image(6241);
            images_playerassistmilla_2574_16_31[9] = get_internal_image(5471);
            images_playerassistmilla_2574_18_0[0] = get_internal_image(8325);
            images_playerassistmilla_2574_18_0[1] = get_internal_image(8319);
            images_playerassistmilla_2574_18_0[2] = get_internal_image(8327);
            images_playerassistmilla_2574_18_0[3] = get_internal_image(8326);
            images_playerassistmilla_2574_18_0[4] = get_internal_image(8543);
            images_playerassistmilla_2574_18_8[0] = get_internal_image(6418);
            images_playerassistmilla_2574_18_8[1] = get_internal_image(6807);
            images_playerassistmilla_2574_18_8[2] = get_internal_image(6810);
            images_playerassistmilla_2574_18_8[3] = get_internal_image(6694);
            images_playerassistmilla_2574_18_16[0] = get_internal_image(8328);
            images_playerassistmilla_2574_18_16[1] = get_internal_image(8555);
            images_playerassistmilla_2574_18_16[2] = get_internal_image(8556);
            images_playerassistmilla_2574_18_16[3] = get_internal_image(8557);
            images_playerassistmilla_2574_18_16[4] = get_internal_image(8558);
            images_playerassistmilla_2574_23_0[0] = get_internal_image(4698);
            images_playerassistmilla_2574_23_0[1] = get_internal_image(8916);
            images_playerassistmilla_2574_23_0[2] = get_internal_image(4701);
            images_playerassistmilla_2574_23_0[3] = get_internal_image(6816);
            images_playerassistmilla_2574_23_0[4] = get_internal_image(4699);
            images_playerassistmilla_2574_23_0[5] = get_internal_image(8917);
            images_playerassistmilla_2574_23_15[0] = get_internal_image(6536);
            images_playerassistmilla_2574_23_15[1] = get_internal_image(6553);
            images_playerassistmilla_2574_23_15[2] = get_internal_image(6586);
            images_playerassistmilla_2574_23_15[3] = get_internal_image(6644);
            images_playerassistmilla_2574_23_15[4] = get_internal_image(6730);
            images_playerassistmilla_2574_23_15[5] = get_internal_image(6735);
            images_playerassistmilla_2574_23_15[6] = get_internal_image(6948);
            images_playerassistmilla_2574_23_15[7] = get_internal_image(7479);
            images_playerassistmilla_2574_23_15[8] = get_internal_image(7480);
            images_playerassistmilla_2574_23_15[9] = get_internal_image(7482);
            images_playerassistmilla_2574_23_16[0] = get_internal_image(8918);
            images_playerassistmilla_2574_23_16[1] = get_internal_image(8919);
            images_playerassistmilla_2574_23_16[2] = get_internal_image(8920);
            images_playerassistmilla_2574_23_16[3] = get_internal_image(8921);
            images_playerassistmilla_2574_23_16[4] = get_internal_image(8922);
            images_playerassistmilla_2574_23_16[5] = get_internal_image(9236);
            images_playerassistmilla_2574_23_31[0] = get_internal_image(4082);
            images_playerassistmilla_2574_23_31[1] = get_internal_image(4717);
            images_playerassistmilla_2574_23_31[2] = get_internal_image(4718);
            images_playerassistmilla_2574_23_31[3] = get_internal_image(4719);
            images_playerassistmilla_2574_23_31[4] = get_internal_image(4722);
            images_playerassistmilla_2574_23_31[5] = get_internal_image(4723);
            images_playerassistmilla_2574_23_31[6] = get_internal_image(4812);
            images_playerassistmilla_2574_23_31[7] = get_internal_image(4815);
            images_playerassistmilla_2574_23_31[8] = get_internal_image(6241);
            images_playerassistmilla_2574_23_31[9] = get_internal_image(5471);
            images_playerassistmilla_2574_24_0[0] = get_internal_image(11171);
            images_playerassistmilla_2574_24_0[1] = get_internal_image(11171);
            images_playerassistmilla_2574_24_0[2] = get_internal_image(11171);
            images_playerassistmilla_2574_24_0[3] = get_internal_image(11171);
            images_playerassistmilla_2574_24_0[4] = get_internal_image(11171);
            images_playerassistmilla_2574_24_0[5] = get_internal_image(6646);
            images_playerassistmilla_2574_24_0[6] = get_internal_image(6395);
            images_playerassistmilla_2574_24_0[7] = get_internal_image(6381);
            images_playerassistmilla_2574_24_0[8] = get_internal_image(6334);
            images_playerassistmilla_2574_24_0[9] = get_internal_image(6326);
            images_playerassistmilla_2574_24_0[10] = get_internal_image(1329);
            images_playerassistmilla_2574_24_0[11] = get_internal_image(936);
            images_playerassistmilla_2574_24_0[12] = get_internal_image(1715);
            images_playerassistmilla_2574_24_15[0] = get_internal_image(6647);
            images_playerassistmilla_2574_24_15[1] = get_internal_image(6647);
            images_playerassistmilla_2574_24_15[2] = get_internal_image(6647);
            images_playerassistmilla_2574_24_15[3] = get_internal_image(6647);
            images_playerassistmilla_2574_24_15[4] = get_internal_image(6647);
            images_playerassistmilla_2574_24_15[5] = get_internal_image(6648);
            images_playerassistmilla_2574_24_15[6] = get_internal_image(7104);
            images_playerassistmilla_2574_24_15[7] = get_internal_image(7110);
            images_playerassistmilla_2574_24_15[8] = get_internal_image(7114);
            images_playerassistmilla_2574_24_15[9] = get_internal_image(7115);
            images_playerassistmilla_2574_24_15[10] = get_internal_image(7116);
            images_playerassistmilla_2574_24_15[11] = get_internal_image(7117);
            images_playerassistmilla_2574_24_15[12] = get_internal_image(7119);
            images_playerassistmilla_2574_24_16[0] = get_internal_image(11172);
            images_playerassistmilla_2574_24_16[1] = get_internal_image(11172);
            images_playerassistmilla_2574_24_16[2] = get_internal_image(11172);
            images_playerassistmilla_2574_24_16[3] = get_internal_image(11172);
            images_playerassistmilla_2574_24_16[4] = get_internal_image(11172);
            images_playerassistmilla_2574_24_16[5] = get_internal_image(6638);
            images_playerassistmilla_2574_24_16[6] = get_internal_image(7127);
            images_playerassistmilla_2574_24_16[7] = get_internal_image(7129);
            images_playerassistmilla_2574_24_16[8] = get_internal_image(7130);
            images_playerassistmilla_2574_24_16[9] = get_internal_image(7431);
            images_playerassistmilla_2574_24_16[10] = get_internal_image(7432);
            images_playerassistmilla_2574_24_16[11] = get_internal_image(7433);
            images_playerassistmilla_2574_24_16[12] = get_internal_image(7434);
            images_playerassistmilla_2574_24_31[0] = get_internal_image(6332);
            images_playerassistmilla_2574_24_31[1] = get_internal_image(6332);
            images_playerassistmilla_2574_24_31[2] = get_internal_image(6332);
            images_playerassistmilla_2574_24_31[3] = get_internal_image(6332);
            images_playerassistmilla_2574_24_31[4] = get_internal_image(6332);
            images_playerassistmilla_2574_24_31[5] = get_internal_image(6378);
            images_playerassistmilla_2574_24_31[6] = get_internal_image(7100);
            images_playerassistmilla_2574_24_31[7] = get_internal_image(6299);
            images_playerassistmilla_2574_24_31[8] = get_internal_image(7034);
            images_playerassistmilla_2574_24_31[9] = get_internal_image(7074);
            images_playerassistmilla_2574_24_31[10] = get_internal_image(7079);
            images_playerassistmilla_2574_24_31[11] = get_internal_image(7081);
            images_playerassistmilla_2574_24_31[12] = get_internal_image(7085);
            images_playerassistmilla_2574_25_0[0] = get_internal_image(5222);
            images_playerassistmilla_2574_25_0[1] = get_internal_image(2988);
            images_playerassistmilla_2574_25_0[2] = get_internal_image(11141);
            images_playerassistmilla_2574_25_0[3] = get_internal_image(11332);
            images_playerassistmilla_2574_25_0[4] = get_internal_image(11150);
            images_playerassistmilla_2574_25_0[5] = get_internal_image(11147);
            images_playerassistmilla_2574_25_0[6] = get_internal_image(11148);
            images_playerassistmilla_2574_25_16[0] = get_internal_image(2128);
            images_playerassistmilla_2574_25_16[1] = get_internal_image(6568);
            images_playerassistmilla_2574_25_16[2] = get_internal_image(6475);
            images_playerassistmilla_2574_25_16[3] = get_internal_image(11327);
            images_playerassistmilla_2574_25_16[4] = get_internal_image(11149);
            images_playerassistmilla_2574_25_16[5] = get_internal_image(11151);
            images_playerassistmilla_2574_25_16[6] = get_internal_image(11152);
            images_playerassistmilla_2574_27_0[0] = get_internal_image(11124);
            images_playerassistmilla_2574_27_0[1] = get_internal_image(11124);
            images_playerassistmilla_2574_27_0[2] = get_internal_image(11124);
            images_playerassistmilla_2574_27_0[3] = get_internal_image(11123);
            images_playerassistmilla_2574_27_0[4] = get_internal_image(11123);
            images_playerassistmilla_2574_27_0[5] = get_internal_image(11123);
            images_playerassistmilla_2574_27_0[6] = get_internal_image(11123);
            images_playerassistmilla_2574_27_0[7] = get_internal_image(11123);
            images_playerassistmilla_2574_27_0[8] = get_internal_image(11124);
            images_playerassistmilla_2574_27_16[0] = get_internal_image(11125);
            images_playerassistmilla_2574_27_16[1] = get_internal_image(11125);
            images_playerassistmilla_2574_27_16[2] = get_internal_image(11125);
            images_playerassistmilla_2574_27_16[3] = get_internal_image(11126);
            images_playerassistmilla_2574_27_16[4] = get_internal_image(11126);
            images_playerassistmilla_2574_27_16[5] = get_internal_image(11126);
            images_playerassistmilla_2574_27_16[6] = get_internal_image(11126);
            images_playerassistmilla_2574_27_16[7] = get_internal_image(11126);
            images_playerassistmilla_2574_27_16[8] = get_internal_image(11125);
            images_playerassistmilla_2574_37_0[0] = get_internal_image(10764);
            images_playerassistmilla_2574_37_0[1] = get_internal_image(8871);
            images_playerassistmilla_2574_37_0[2] = get_internal_image(8874);
            images_playerassistmilla_2574_37_0[3] = get_internal_image(839);
            images_playerassistmilla_2574_37_0[4] = get_internal_image(855);
            images_playerassistmilla_2574_37_0[5] = get_internal_image(5092);
            images_playerassistmilla_2574_37_0[6] = get_internal_image(4120);
            images_playerassistmilla_2574_37_0[7] = get_internal_image(8867);
            images_playerassistmilla_2574_37_0[8] = get_internal_image(8873);
            images_playerassistmilla_2574_37_0[9] = get_internal_image(8872);
            images_playerassistmilla_2574_37_0[10] = get_internal_image(8869);
            images_playerassistmilla_2574_37_0[11] = get_internal_image(8868);
            images_playerassistmilla_2574_37_0[12] = get_internal_image(8888);
            images_playerassistmilla_2574_37_8[0] = get_internal_image(843);
            images_playerassistmilla_2574_37_8[1] = get_internal_image(8876);
            images_playerassistmilla_2574_37_8[2] = get_internal_image(8877);
            images_playerassistmilla_2574_37_8[3] = get_internal_image(856);
            images_playerassistmilla_2574_37_16[0] = get_internal_image(10761);
            images_playerassistmilla_2574_37_16[1] = get_internal_image(8864);
            images_playerassistmilla_2574_37_16[2] = get_internal_image(8891);
            images_playerassistmilla_2574_37_16[3] = get_internal_image(8893);
            images_playerassistmilla_2574_37_16[4] = get_internal_image(8894);
            images_playerassistmilla_2574_37_16[5] = get_internal_image(8895);
            images_playerassistmilla_2574_37_16[6] = get_internal_image(8896);
            images_playerassistmilla_2574_37_16[7] = get_internal_image(8897);
            images_playerassistmilla_2574_37_16[8] = get_internal_image(8898);
            images_playerassistmilla_2574_37_16[9] = get_internal_image(8899);
            images_playerassistmilla_2574_37_16[10] = get_internal_image(8900);
            images_playerassistmilla_2574_37_16[11] = get_internal_image(8932);
            images_playerassistmilla_2574_37_16[12] = get_internal_image(8934);
            images_playerassistmilla_2574_38_0[0] = get_internal_image(8849);
            images_playerassistmilla_2574_38_0[1] = get_internal_image(7168);
            images_playerassistmilla_2574_38_0[2] = get_internal_image(7171);
            images_playerassistmilla_2574_38_0[3] = get_internal_image(8852);
            images_playerassistmilla_2574_38_16[0] = get_internal_image(8863);
            images_playerassistmilla_2574_38_16[1] = get_internal_image(8865);
            images_playerassistmilla_2574_38_16[2] = get_internal_image(8875);
            images_playerassistmilla_2574_38_16[3] = get_internal_image(8887);
            images_playerassistmilla_2574_41_0[0] = get_internal_image(10965);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_playerassistmilla_2574(int x, int y)
{
    return new (Active::pool.create()) PlayerAssistMilla_2574(x, y);
}
static Image* images_playerassistcarol_2575_0_0[12];
static Direction direction_playerassistcarol_2575_0_0 = {0, 18, 18, 0, -1, images_playerassistcarol_2575_0_0, 12};
static Image* images_playerassistcarol_2575_0_16[12];
static Direction direction_playerassistcarol_2575_0_16 = {16, 18, 18, 0, -1, images_playerassistcarol_2575_0_16, 12};
static Animation anim_playerassistcarol_2575_0 = {&direction_playerassistcarol_2575_0_0, &direction_playerassistcarol_2575_0_0, &direction_playerassistcarol_2575_0_0, &direction_playerassistcarol_2575_0_0, &direction_playerassistcarol_2575_0_0, &direction_playerassistcarol_2575_0_0, &direction_playerassistcarol_2575_0_0, &direction_playerassistcarol_2575_0_0, NULL, &direction_playerassistcarol_2575_0_16, &direction_playerassistcarol_2575_0_16, &direction_playerassistcarol_2575_0_16, &direction_playerassistcarol_2575_0_16, &direction_playerassistcarol_2575_0_16, &direction_playerassistcarol_2575_0_16, &direction_playerassistcarol_2575_0_16, &direction_playerassistcarol_2575_0_16, &direction_playerassistcarol_2575_0_16, &direction_playerassistcarol_2575_0_16, &direction_playerassistcarol_2575_0_16, &direction_playerassistcarol_2575_0_16, &direction_playerassistcarol_2575_0_16, &direction_playerassistcarol_2575_0_16, &direction_playerassistcarol_2575_0_16, NULL, &direction_playerassistcarol_2575_0_0, &direction_playerassistcarol_2575_0_0, &direction_playerassistcarol_2575_0_0, &direction_playerassistcarol_2575_0_0, &direction_playerassistcarol_2575_0_0, &direction_playerassistcarol_2575_0_0, &direction_playerassistcarol_2575_0_0};
static Image* images_playerassistcarol_2575_1_0[12];
static Direction direction_playerassistcarol_2575_1_0 = {0, 50, 50, 0, -1, images_playerassistcarol_2575_1_0, 12};
static Image* images_playerassistcarol_2575_1_16[12];
static Direction direction_playerassistcarol_2575_1_16 = {16, 50, 50, 0, -1, images_playerassistcarol_2575_1_16, 12};
static Animation anim_playerassistcarol_2575_1 = {&direction_playerassistcarol_2575_1_0, &direction_playerassistcarol_2575_1_0, &direction_playerassistcarol_2575_1_0, &direction_playerassistcarol_2575_1_0, &direction_playerassistcarol_2575_1_0, &direction_playerassistcarol_2575_1_0, &direction_playerassistcarol_2575_1_0, &direction_playerassistcarol_2575_1_0, NULL, &direction_playerassistcarol_2575_1_16, &direction_playerassistcarol_2575_1_16, &direction_playerassistcarol_2575_1_16, &direction_playerassistcarol_2575_1_16, &direction_playerassistcarol_2575_1_16, &direction_playerassistcarol_2575_1_16, &direction_playerassistcarol_2575_1_16, &direction_playerassistcarol_2575_1_16, &direction_playerassistcarol_2575_1_16, &direction_playerassistcarol_2575_1_16, &direction_playerassistcarol_2575_1_16, &direction_playerassistcarol_2575_1_16, &direction_playerassistcarol_2575_1_16, &direction_playerassistcarol_2575_1_16, &direction_playerassistcarol_2575_1_16, NULL, &direction_playerassistcarol_2575_1_0, &direction_playerassistcarol_2575_1_0, &direction_playerassistcarol_2575_1_0, &direction_playerassistcarol_2575_1_0, &direction_playerassistcarol_2575_1_0, &direction_playerassistcarol_2575_1_0, &direction_playerassistcarol_2575_1_0};
static Image* images_playerassistcarol_2575_2_0[8];
static Direction direction_playerassistcarol_2575_2_0 = {0, 10, 10, 0, -1, images_playerassistcarol_2575_2_0, 8};
static Image* images_playerassistcarol_2575_2_16[8];
static Direction direction_playerassistcarol_2575_2_16 = {16, 10, 10, 0, -1, images_playerassistcarol_2575_2_16, 8};
static Animation anim_playerassistcarol_2575_2 = {&direction_playerassistcarol_2575_2_0, &direction_playerassistcarol_2575_2_0, &direction_playerassistcarol_2575_2_0, &direction_playerassistcarol_2575_2_0, &direction_playerassistcarol_2575_2_0, &direction_playerassistcarol_2575_2_0, &direction_playerassistcarol_2575_2_0, &direction_playerassistcarol_2575_2_0, NULL, &direction_playerassistcarol_2575_2_16, &direction_playerassistcarol_2575_2_16, &direction_playerassistcarol_2575_2_16, &direction_playerassistcarol_2575_2_16, &direction_playerassistcarol_2575_2_16, &direction_playerassistcarol_2575_2_16, &direction_playerassistcarol_2575_2_16, &direction_playerassistcarol_2575_2_16, &direction_playerassistcarol_2575_2_16, &direction_playerassistcarol_2575_2_16, &direction_playerassistcarol_2575_2_16, &direction_playerassistcarol_2575_2_16, &direction_playerassistcarol_2575_2_16, &direction_playerassistcarol_2575_2_16, &direction_playerassistcarol_2575_2_16, NULL, &direction_playerassistcarol_2575_2_0, &direction_playerassistcarol_2575_2_0, &direction_playerassistcarol_2575_2_0, &direction_playerassistcarol_2575_2_0, &direction_playerassistcarol_2575_2_0, &direction_playerassistcarol_2575_2_0, &direction_playerassistcarol_2575_2_0};
static Image* images_playerassistcarol_2575_8_0[9];
static Direction direction_playerassistcarol_2575_8_0 = {0, 50, 50, 8, 3, images_playerassistcarol_2575_8_0, 9};
static Image* images_playerassistcarol_2575_8_16[9];
static Direction direction_playerassistcarol_2575_8_16 = {16, 50, 50, 8, 3, images_playerassistcarol_2575_8_16, 9};
static Animation anim_playerassistcarol_2575_8 = {&direction_playerassistcarol_2575_8_0, &direction_playerassistcarol_2575_8_0, &direction_playerassistcarol_2575_8_0, &direction_playerassistcarol_2575_8_0, &direction_playerassistcarol_2575_8_0, &direction_playerassistcarol_2575_8_0, &direction_playerassistcarol_2575_8_0, &direction_playerassistcarol_2575_8_0, NULL, &direction_playerassistcarol_2575_8_16, &direction_playerassistcarol_2575_8_16, &direction_playerassistcarol_2575_8_16, &direction_playerassistcarol_2575_8_16, &direction_playerassistcarol_2575_8_16, &direction_playerassistcarol_2575_8_16, &direction_playerassistcarol_2575_8_16, &direction_playerassistcarol_2575_8_16, &direction_playerassistcarol_2575_8_16, &direction_playerassistcarol_2575_8_16, &direction_playerassistcarol_2575_8_16, &direction_playerassistcarol_2575_8_16, &direction_playerassistcarol_2575_8_16, &direction_playerassistcarol_2575_8_16, &direction_playerassistcarol_2575_8_16, NULL, &direction_playerassistcarol_2575_8_0, &direction_playerassistcarol_2575_8_0, &direction_playerassistcarol_2575_8_0, &direction_playerassistcarol_2575_8_0, &direction_playerassistcarol_2575_8_0, &direction_playerassistcarol_2575_8_0, &direction_playerassistcarol_2575_8_0};
static Image* images_playerassistcarol_2575_10_0[7];
static Direction direction_playerassistcarol_2575_10_0 = {0, 18, 18, 1, -1, images_playerassistcarol_2575_10_0, 7};
static Image* images_playerassistcarol_2575_10_16[7];
static Direction direction_playerassistcarol_2575_10_16 = {16, 18, 18, 1, -1, images_playerassistcarol_2575_10_16, 7};
static Animation anim_playerassistcarol_2575_10 = {&direction_playerassistcarol_2575_10_0, &direction_playerassistcarol_2575_10_0, &direction_playerassistcarol_2575_10_0, &direction_playerassistcarol_2575_10_0, &direction_playerassistcarol_2575_10_0, &direction_playerassistcarol_2575_10_0, &direction_playerassistcarol_2575_10_0, &direction_playerassistcarol_2575_10_0, NULL, &direction_playerassistcarol_2575_10_16, &direction_playerassistcarol_2575_10_16, &direction_playerassistcarol_2575_10_16, &direction_playerassistcarol_2575_10_16, &direction_playerassistcarol_2575_10_16, &direction_playerassistcarol_2575_10_16, &direction_playerassistcarol_2575_10_16, &direction_playerassistcarol_2575_10_16, &direction_playerassistcarol_2575_10_16, &direction_playerassistcarol_2575_10_16, &direction_playerassistcarol_2575_10_16, &direction_playerassistcarol_2575_10_16, &direction_playerassistcarol_2575_10_16, &direction_playerassistcarol_2575_10_16, &direction_playerassistcarol_2575_10_16, NULL, &direction_playerassistcarol_2575_10_0, &direction_playerassistcarol_2575_10_0, &direction_playerassistcarol_2575_10_0, &direction_playerassistcarol_2575_10_0, &direction_playerassistcarol_2575_10_0, &direction_playerassistcarol_2575_10_0, &direction_playerassistcarol_2575_10_0};
static Image* images_playerassistcarol_2575_13_0[4];
static Direction direction_playerassistcarol_2575_13_0 = {0, 25, 25, 3, -1, images_playerassistcarol_2575_13_0, 4};
static Image* images_playerassistcarol_2575_13_16[4];
static Direction direction_playerassistcarol_2575_13_16 = {16, 25, 25, 3, -1, images_playerassistcarol_2575_13_16, 4};
static Animation anim_playerassistcarol_2575_13 = {&direction_playerassistcarol_2575_13_0, &direction_playerassistcarol_2575_13_0, &direction_playerassistcarol_2575_13_0, &direction_playerassistcarol_2575_13_0, &direction_playerassistcarol_2575_13_0, &direction_playerassistcarol_2575_13_0, &direction_playerassistcarol_2575_13_0, &direction_playerassistcarol_2575_13_0, NULL, &direction_playerassistcarol_2575_13_16, &direction_playerassistcarol_2575_13_16, &direction_playerassistcarol_2575_13_16, &direction_playerassistcarol_2575_13_16, &direction_playerassistcarol_2575_13_16, &direction_playerassistcarol_2575_13_16, &direction_playerassistcarol_2575_13_16, &direction_playerassistcarol_2575_13_16, &direction_playerassistcarol_2575_13_16, &direction_playerassistcarol_2575_13_16, &direction_playerassistcarol_2575_13_16, &direction_playerassistcarol_2575_13_16, &direction_playerassistcarol_2575_13_16, &direction_playerassistcarol_2575_13_16, &direction_playerassistcarol_2575_13_16, NULL, &direction_playerassistcarol_2575_13_0, &direction_playerassistcarol_2575_13_0, &direction_playerassistcarol_2575_13_0, &direction_playerassistcarol_2575_13_0, &direction_playerassistcarol_2575_13_0, &direction_playerassistcarol_2575_13_0, &direction_playerassistcarol_2575_13_0};
static Image* images_playerassistcarol_2575_16_0[2];
static Direction direction_playerassistcarol_2575_16_0 = {0, 14, 14, 0, -1, images_playerassistcarol_2575_16_0, 2};
static Image* images_playerassistcarol_2575_16_16[2];
static Direction direction_playerassistcarol_2575_16_16 = {16, 14, 14, 0, -1, images_playerassistcarol_2575_16_16, 2};
static Animation anim_playerassistcarol_2575_16 = {&direction_playerassistcarol_2575_16_0, &direction_playerassistcarol_2575_16_0, &direction_playerassistcarol_2575_16_0, &direction_playerassistcarol_2575_16_0, &direction_playerassistcarol_2575_16_0, &direction_playerassistcarol_2575_16_0, &direction_playerassistcarol_2575_16_0, &direction_playerassistcarol_2575_16_0, NULL, &direction_playerassistcarol_2575_16_16, &direction_playerassistcarol_2575_16_16, &direction_playerassistcarol_2575_16_16, &direction_playerassistcarol_2575_16_16, &direction_playerassistcarol_2575_16_16, &direction_playerassistcarol_2575_16_16, &direction_playerassistcarol_2575_16_16, &direction_playerassistcarol_2575_16_16, &direction_playerassistcarol_2575_16_16, &direction_playerassistcarol_2575_16_16, &direction_playerassistcarol_2575_16_16, &direction_playerassistcarol_2575_16_16, &direction_playerassistcarol_2575_16_16, &direction_playerassistcarol_2575_16_16, &direction_playerassistcarol_2575_16_16, NULL, &direction_playerassistcarol_2575_16_0, &direction_playerassistcarol_2575_16_0, &direction_playerassistcarol_2575_16_0, &direction_playerassistcarol_2575_16_0, &direction_playerassistcarol_2575_16_0, &direction_playerassistcarol_2575_16_0, &direction_playerassistcarol_2575_16_0};
static Image* images_playerassistcarol_2575_21_0[9];
static Direction direction_playerassistcarol_2575_21_0 = {0, 50, 50, 1, -1, images_playerassistcarol_2575_21_0, 9};
static Image* images_playerassistcarol_2575_21_1[9];
static Direction direction_playerassistcarol_2575_21_1 = {1, 50, 50, 1, -1, images_playerassistcarol_2575_21_1, 9};
static Image* images_playerassistcarol_2575_21_16[9];
static Direction direction_playerassistcarol_2575_21_16 = {16, 50, 50, 1, -1, images_playerassistcarol_2575_21_16, 9};
static Image* images_playerassistcarol_2575_21_17[9];
static Direction direction_playerassistcarol_2575_21_17 = {17, 50, 50, 1, -1, images_playerassistcarol_2575_21_17, 9};
static Animation anim_playerassistcarol_2575_21 = {&direction_playerassistcarol_2575_21_0, &direction_playerassistcarol_2575_21_1, &direction_playerassistcarol_2575_21_1, &direction_playerassistcarol_2575_21_1, &direction_playerassistcarol_2575_21_1, &direction_playerassistcarol_2575_21_1, &direction_playerassistcarol_2575_21_1, &direction_playerassistcarol_2575_21_1, &direction_playerassistcarol_2575_21_1, &direction_playerassistcarol_2575_21_16, &direction_playerassistcarol_2575_21_16, &direction_playerassistcarol_2575_21_16, &direction_playerassistcarol_2575_21_16, &direction_playerassistcarol_2575_21_16, &direction_playerassistcarol_2575_21_16, &direction_playerassistcarol_2575_21_16, &direction_playerassistcarol_2575_21_16, &direction_playerassistcarol_2575_21_17, &direction_playerassistcarol_2575_21_17, &direction_playerassistcarol_2575_21_17, &direction_playerassistcarol_2575_21_17, &direction_playerassistcarol_2575_21_17, &direction_playerassistcarol_2575_21_17, &direction_playerassistcarol_2575_21_17, &direction_playerassistcarol_2575_21_17, &direction_playerassistcarol_2575_21_0, &direction_playerassistcarol_2575_21_0, &direction_playerassistcarol_2575_21_0, &direction_playerassistcarol_2575_21_0, &direction_playerassistcarol_2575_21_0, &direction_playerassistcarol_2575_21_0, &direction_playerassistcarol_2575_21_0};
static Image* images_playerassistcarol_2575_24_0[9];
static Direction direction_playerassistcarol_2575_24_0 = {0, 20, 20, 8, -1, images_playerassistcarol_2575_24_0, 9};
static Image* images_playerassistcarol_2575_24_16[9];
static Direction direction_playerassistcarol_2575_24_16 = {16, 20, 20, 8, -1, images_playerassistcarol_2575_24_16, 9};
static Animation anim_playerassistcarol_2575_24 = {&direction_playerassistcarol_2575_24_0, &direction_playerassistcarol_2575_24_0, &direction_playerassistcarol_2575_24_0, &direction_playerassistcarol_2575_24_0, &direction_playerassistcarol_2575_24_0, &direction_playerassistcarol_2575_24_0, &direction_playerassistcarol_2575_24_0, &direction_playerassistcarol_2575_24_0, NULL, &direction_playerassistcarol_2575_24_16, &direction_playerassistcarol_2575_24_16, &direction_playerassistcarol_2575_24_16, &direction_playerassistcarol_2575_24_16, &direction_playerassistcarol_2575_24_16, &direction_playerassistcarol_2575_24_16, &direction_playerassistcarol_2575_24_16, &direction_playerassistcarol_2575_24_16, &direction_playerassistcarol_2575_24_16, &direction_playerassistcarol_2575_24_16, &direction_playerassistcarol_2575_24_16, &direction_playerassistcarol_2575_24_16, &direction_playerassistcarol_2575_24_16, &direction_playerassistcarol_2575_24_16, &direction_playerassistcarol_2575_24_16, NULL, &direction_playerassistcarol_2575_24_0, &direction_playerassistcarol_2575_24_0, &direction_playerassistcarol_2575_24_0, &direction_playerassistcarol_2575_24_0, &direction_playerassistcarol_2575_24_0, &direction_playerassistcarol_2575_24_0, &direction_playerassistcarol_2575_24_0};
static Image* images_playerassistcarol_2575_25_0[6];
static Direction direction_playerassistcarol_2575_25_0 = {0, 35, 35, 5, -1, images_playerassistcarol_2575_25_0, 6};
static Image* images_playerassistcarol_2575_25_16[6];
static Direction direction_playerassistcarol_2575_25_16 = {16, 35, 35, 5, -1, images_playerassistcarol_2575_25_16, 6};
static Animation anim_playerassistcarol_2575_25 = {&direction_playerassistcarol_2575_25_0, &direction_playerassistcarol_2575_25_0, &direction_playerassistcarol_2575_25_0, &direction_playerassistcarol_2575_25_0, &direction_playerassistcarol_2575_25_0, &direction_playerassistcarol_2575_25_0, &direction_playerassistcarol_2575_25_0, &direction_playerassistcarol_2575_25_0, NULL, &direction_playerassistcarol_2575_25_16, &direction_playerassistcarol_2575_25_16, &direction_playerassistcarol_2575_25_16, &direction_playerassistcarol_2575_25_16, &direction_playerassistcarol_2575_25_16, &direction_playerassistcarol_2575_25_16, &direction_playerassistcarol_2575_25_16, &direction_playerassistcarol_2575_25_16, &direction_playerassistcarol_2575_25_16, &direction_playerassistcarol_2575_25_16, &direction_playerassistcarol_2575_25_16, &direction_playerassistcarol_2575_25_16, &direction_playerassistcarol_2575_25_16, &direction_playerassistcarol_2575_25_16, &direction_playerassistcarol_2575_25_16, NULL, &direction_playerassistcarol_2575_25_0, &direction_playerassistcarol_2575_25_0, &direction_playerassistcarol_2575_25_0, &direction_playerassistcarol_2575_25_0, &direction_playerassistcarol_2575_25_0, &direction_playerassistcarol_2575_25_0, &direction_playerassistcarol_2575_25_0};
static Image* images_playerassistcarol_2575_26_0[6];
static Direction direction_playerassistcarol_2575_26_0 = {0, 35, 35, 5, -1, images_playerassistcarol_2575_26_0, 6};
static Image* images_playerassistcarol_2575_26_16[6];
static Direction direction_playerassistcarol_2575_26_16 = {16, 35, 35, 5, -1, images_playerassistcarol_2575_26_16, 6};
static Animation anim_playerassistcarol_2575_26 = {&direction_playerassistcarol_2575_26_0, &direction_playerassistcarol_2575_26_0, &direction_playerassistcarol_2575_26_0, &direction_playerassistcarol_2575_26_0, &direction_playerassistcarol_2575_26_0, &direction_playerassistcarol_2575_26_0, &direction_playerassistcarol_2575_26_0, &direction_playerassistcarol_2575_26_0, NULL, &direction_playerassistcarol_2575_26_16, &direction_playerassistcarol_2575_26_16, &direction_playerassistcarol_2575_26_16, &direction_playerassistcarol_2575_26_16, &direction_playerassistcarol_2575_26_16, &direction_playerassistcarol_2575_26_16, &direction_playerassistcarol_2575_26_16, &direction_playerassistcarol_2575_26_16, &direction_playerassistcarol_2575_26_16, &direction_playerassistcarol_2575_26_16, &direction_playerassistcarol_2575_26_16, &direction_playerassistcarol_2575_26_16, &direction_playerassistcarol_2575_26_16, &direction_playerassistcarol_2575_26_16, &direction_playerassistcarol_2575_26_16, NULL, &direction_playerassistcarol_2575_26_0, &direction_playerassistcarol_2575_26_0, &direction_playerassistcarol_2575_26_0, &direction_playerassistcarol_2575_26_0, &direction_playerassistcarol_2575_26_0, &direction_playerassistcarol_2575_26_0, &direction_playerassistcarol_2575_26_0};
static Image* images_playerassistcarol_2575_27_0[9];
static Direction direction_playerassistcarol_2575_27_0 = {0, 50, 50, 8, 3, images_playerassistcarol_2575_27_0, 9};
static Image* images_playerassistcarol_2575_27_16[9];
static Direction direction_playerassistcarol_2575_27_16 = {16, 50, 50, 8, 3, images_playerassistcarol_2575_27_16, 9};
static Animation anim_playerassistcarol_2575_27 = {&direction_playerassistcarol_2575_27_0, &direction_playerassistcarol_2575_27_0, &direction_playerassistcarol_2575_27_0, &direction_playerassistcarol_2575_27_0, &direction_playerassistcarol_2575_27_0, &direction_playerassistcarol_2575_27_0, &direction_playerassistcarol_2575_27_0, &direction_playerassistcarol_2575_27_0, NULL, &direction_playerassistcarol_2575_27_16, &direction_playerassistcarol_2575_27_16, &direction_playerassistcarol_2575_27_16, &direction_playerassistcarol_2575_27_16, &direction_playerassistcarol_2575_27_16, &direction_playerassistcarol_2575_27_16, &direction_playerassistcarol_2575_27_16, &direction_playerassistcarol_2575_27_16, &direction_playerassistcarol_2575_27_16, &direction_playerassistcarol_2575_27_16, &direction_playerassistcarol_2575_27_16, &direction_playerassistcarol_2575_27_16, &direction_playerassistcarol_2575_27_16, &direction_playerassistcarol_2575_27_16, &direction_playerassistcarol_2575_27_16, NULL, &direction_playerassistcarol_2575_27_0, &direction_playerassistcarol_2575_27_0, &direction_playerassistcarol_2575_27_0, &direction_playerassistcarol_2575_27_0, &direction_playerassistcarol_2575_27_0, &direction_playerassistcarol_2575_27_0, &direction_playerassistcarol_2575_27_0};
static Image* images_playerassistcarol_2575_28_0[3];
static Direction direction_playerassistcarol_2575_28_0 = {0, 25, 25, 2, -1, images_playerassistcarol_2575_28_0, 3};
static Image* images_playerassistcarol_2575_28_16[3];
static Direction direction_playerassistcarol_2575_28_16 = {16, 25, 25, 2, -1, images_playerassistcarol_2575_28_16, 3};
static Animation anim_playerassistcarol_2575_28 = {&direction_playerassistcarol_2575_28_0, &direction_playerassistcarol_2575_28_0, &direction_playerassistcarol_2575_28_0, &direction_playerassistcarol_2575_28_0, &direction_playerassistcarol_2575_28_0, &direction_playerassistcarol_2575_28_0, &direction_playerassistcarol_2575_28_0, &direction_playerassistcarol_2575_28_0, NULL, &direction_playerassistcarol_2575_28_16, &direction_playerassistcarol_2575_28_16, &direction_playerassistcarol_2575_28_16, &direction_playerassistcarol_2575_28_16, &direction_playerassistcarol_2575_28_16, &direction_playerassistcarol_2575_28_16, &direction_playerassistcarol_2575_28_16, &direction_playerassistcarol_2575_28_16, &direction_playerassistcarol_2575_28_16, &direction_playerassistcarol_2575_28_16, &direction_playerassistcarol_2575_28_16, &direction_playerassistcarol_2575_28_16, &direction_playerassistcarol_2575_28_16, &direction_playerassistcarol_2575_28_16, &direction_playerassistcarol_2575_28_16, NULL, &direction_playerassistcarol_2575_28_0, &direction_playerassistcarol_2575_28_0, &direction_playerassistcarol_2575_28_0, &direction_playerassistcarol_2575_28_0, &direction_playerassistcarol_2575_28_0, &direction_playerassistcarol_2575_28_0, &direction_playerassistcarol_2575_28_0};
static Image* images_playerassistcarol_2575_29_0[6];
static Direction direction_playerassistcarol_2575_29_0 = {0, 35, 35, 5, -1, images_playerassistcarol_2575_29_0, 6};
static Image* images_playerassistcarol_2575_29_16[6];
static Direction direction_playerassistcarol_2575_29_16 = {16, 35, 35, 5, -1, images_playerassistcarol_2575_29_16, 6};
static Animation anim_playerassistcarol_2575_29 = {&direction_playerassistcarol_2575_29_0, &direction_playerassistcarol_2575_29_0, &direction_playerassistcarol_2575_29_0, &direction_playerassistcarol_2575_29_0, &direction_playerassistcarol_2575_29_0, &direction_playerassistcarol_2575_29_0, &direction_playerassistcarol_2575_29_0, &direction_playerassistcarol_2575_29_0, NULL, &direction_playerassistcarol_2575_29_16, &direction_playerassistcarol_2575_29_16, &direction_playerassistcarol_2575_29_16, &direction_playerassistcarol_2575_29_16, &direction_playerassistcarol_2575_29_16, &direction_playerassistcarol_2575_29_16, &direction_playerassistcarol_2575_29_16, &direction_playerassistcarol_2575_29_16, &direction_playerassistcarol_2575_29_16, &direction_playerassistcarol_2575_29_16, &direction_playerassistcarol_2575_29_16, &direction_playerassistcarol_2575_29_16, &direction_playerassistcarol_2575_29_16, &direction_playerassistcarol_2575_29_16, &direction_playerassistcarol_2575_29_16, NULL, &direction_playerassistcarol_2575_29_0, &direction_playerassistcarol_2575_29_0, &direction_playerassistcarol_2575_29_0, &direction_playerassistcarol_2575_29_0, &direction_playerassistcarol_2575_29_0, &direction_playerassistcarol_2575_29_0, &direction_playerassistcarol_2575_29_0};
static Image* images_playerassistcarol_2575_37_0[15];
static Direction direction_playerassistcarol_2575_37_0 = {0, 18, 18, 14, -1, images_playerassistcarol_2575_37_0, 15};
static Image* images_playerassistcarol_2575_37_1[8];
static Direction direction_playerassistcarol_2575_37_1 = {1, 18, 18, 7, -1, images_playerassistcarol_2575_37_1, 8};
static Image* images_playerassistcarol_2575_37_16[15];
static Direction direction_playerassistcarol_2575_37_16 = {16, 18, 18, 14, -1, images_playerassistcarol_2575_37_16, 15};
static Image* images_playerassistcarol_2575_37_17[8];
static Direction direction_playerassistcarol_2575_37_17 = {17, 18, 18, 7, -1, images_playerassistcarol_2575_37_17, 8};
static Animation anim_playerassistcarol_2575_37 = {&direction_playerassistcarol_2575_37_0, &direction_playerassistcarol_2575_37_1, &direction_playerassistcarol_2575_37_1, &direction_playerassistcarol_2575_37_1, &direction_playerassistcarol_2575_37_1, &direction_playerassistcarol_2575_37_1, &direction_playerassistcarol_2575_37_1, &direction_playerassistcarol_2575_37_1, &direction_playerassistcarol_2575_37_1, &direction_playerassistcarol_2575_37_16, &direction_playerassistcarol_2575_37_16, &direction_playerassistcarol_2575_37_16, &direction_playerassistcarol_2575_37_16, &direction_playerassistcarol_2575_37_16, &direction_playerassistcarol_2575_37_16, &direction_playerassistcarol_2575_37_16, &direction_playerassistcarol_2575_37_16, &direction_playerassistcarol_2575_37_17, &direction_playerassistcarol_2575_37_17, &direction_playerassistcarol_2575_37_17, &direction_playerassistcarol_2575_37_17, &direction_playerassistcarol_2575_37_17, &direction_playerassistcarol_2575_37_17, &direction_playerassistcarol_2575_37_17, &direction_playerassistcarol_2575_37_17, &direction_playerassistcarol_2575_37_0, &direction_playerassistcarol_2575_37_0, &direction_playerassistcarol_2575_37_0, &direction_playerassistcarol_2575_37_0, &direction_playerassistcarol_2575_37_0, &direction_playerassistcarol_2575_37_0, &direction_playerassistcarol_2575_37_0};
static Image* images_playerassistcarol_2575_38_0[7];
static Direction direction_playerassistcarol_2575_38_0 = {0, 15, 15, 6, -1, images_playerassistcarol_2575_38_0, 7};
static Image* images_playerassistcarol_2575_38_16[7];
static Direction direction_playerassistcarol_2575_38_16 = {16, 15, 15, 6, -1, images_playerassistcarol_2575_38_16, 7};
static Animation anim_playerassistcarol_2575_38 = {&direction_playerassistcarol_2575_38_0, &direction_playerassistcarol_2575_38_0, &direction_playerassistcarol_2575_38_0, &direction_playerassistcarol_2575_38_0, &direction_playerassistcarol_2575_38_0, &direction_playerassistcarol_2575_38_0, &direction_playerassistcarol_2575_38_0, &direction_playerassistcarol_2575_38_0, NULL, &direction_playerassistcarol_2575_38_16, &direction_playerassistcarol_2575_38_16, &direction_playerassistcarol_2575_38_16, &direction_playerassistcarol_2575_38_16, &direction_playerassistcarol_2575_38_16, &direction_playerassistcarol_2575_38_16, &direction_playerassistcarol_2575_38_16, &direction_playerassistcarol_2575_38_16, &direction_playerassistcarol_2575_38_16, &direction_playerassistcarol_2575_38_16, &direction_playerassistcarol_2575_38_16, &direction_playerassistcarol_2575_38_16, &direction_playerassistcarol_2575_38_16, &direction_playerassistcarol_2575_38_16, &direction_playerassistcarol_2575_38_16, NULL, &direction_playerassistcarol_2575_38_0, &direction_playerassistcarol_2575_38_0, &direction_playerassistcarol_2575_38_0, &direction_playerassistcarol_2575_38_0, &direction_playerassistcarol_2575_38_0, &direction_playerassistcarol_2575_38_0, &direction_playerassistcarol_2575_38_0};
static Image* images_playerassistcarol_2575_41_0[1];
static Direction direction_playerassistcarol_2575_41_0 = {0, 50, 50, 0, 1, images_playerassistcarol_2575_41_0, 1};
static Animation anim_playerassistcarol_2575_41 = {&direction_playerassistcarol_2575_41_0, &direction_playerassistcarol_2575_41_0, &direction_playerassistcarol_2575_41_0, &direction_playerassistcarol_2575_41_0, &direction_playerassistcarol_2575_41_0, &direction_playerassistcarol_2575_41_0, &direction_playerassistcarol_2575_41_0, &direction_playerassistcarol_2575_41_0, &direction_playerassistcarol_2575_41_0, &direction_playerassistcarol_2575_41_0, &direction_playerassistcarol_2575_41_0, &direction_playerassistcarol_2575_41_0, &direction_playerassistcarol_2575_41_0, &direction_playerassistcarol_2575_41_0, &direction_playerassistcarol_2575_41_0, &direction_playerassistcarol_2575_41_0, NULL, &direction_playerassistcarol_2575_41_0, &direction_playerassistcarol_2575_41_0, &direction_playerassistcarol_2575_41_0, &direction_playerassistcarol_2575_41_0, &direction_playerassistcarol_2575_41_0, &direction_playerassistcarol_2575_41_0, &direction_playerassistcarol_2575_41_0, &direction_playerassistcarol_2575_41_0, &direction_playerassistcarol_2575_41_0, &direction_playerassistcarol_2575_41_0, &direction_playerassistcarol_2575_41_0, &direction_playerassistcarol_2575_41_0, &direction_playerassistcarol_2575_41_0, &direction_playerassistcarol_2575_41_0, &direction_playerassistcarol_2575_41_0};
static Animation * anim_array_playerassistcarol_2575[42] = {&anim_playerassistcarol_2575_0, &anim_playerassistcarol_2575_1, &anim_playerassistcarol_2575_2, NULL, NULL, NULL, NULL, NULL, &anim_playerassistcarol_2575_8, NULL, &anim_playerassistcarol_2575_10, NULL, NULL, &anim_playerassistcarol_2575_13, NULL, NULL, &anim_playerassistcarol_2575_16, NULL, NULL, NULL, NULL, &anim_playerassistcarol_2575_21, NULL, NULL, &anim_playerassistcarol_2575_24, &anim_playerassistcarol_2575_25, &anim_playerassistcarol_2575_26, &anim_playerassistcarol_2575_27, &anim_playerassistcarol_2575_28, &anim_playerassistcarol_2575_29, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_playerassistcarol_2575_37, &anim_playerassistcarol_2575_38, NULL, NULL, &anim_playerassistcarol_2575_41};
static Animations anim_playerassistcarol_2575 = {42, &anim_array_playerassistcarol_2575[0]};
static bool anim_playerassistcarol_2575_initialized;
class PlayerAssistCarol_2575 : public Active
{
public:
    PlayerAssistCarol_2575(int x, int y) : Active(x, y, PlayerAssistCarol_2575_type)
    {
        // qualifiers: 29
#ifndef NDEBUG
        name = std::string("Player_Assist_Carol", 19);
#endif
        this->animations = &anim_playerassistcarol_2575;
        if (!anim_playerassistcarol_2575_initialized) {
            anim_playerassistcarol_2575_initialized = true;
            images_playerassistcarol_2575_0_0[0] = get_internal_image(9678);
            images_playerassistcarol_2575_0_0[1] = get_internal_image(9680);
            images_playerassistcarol_2575_0_0[2] = get_internal_image(9681);
            images_playerassistcarol_2575_0_0[3] = get_internal_image(10178);
            images_playerassistcarol_2575_0_0[4] = get_internal_image(9679);
            images_playerassistcarol_2575_0_0[5] = get_internal_image(9683);
            images_playerassistcarol_2575_0_0[6] = get_internal_image(9684);
            images_playerassistcarol_2575_0_0[7] = get_internal_image(9680);
            images_playerassistcarol_2575_0_0[8] = get_internal_image(9688);
            images_playerassistcarol_2575_0_0[9] = get_internal_image(10177);
            images_playerassistcarol_2575_0_0[10] = get_internal_image(9687);
            images_playerassistcarol_2575_0_0[11] = get_internal_image(9686);
            images_playerassistcarol_2575_0_16[0] = get_internal_image(9689);
            images_playerassistcarol_2575_0_16[1] = get_internal_image(9690);
            images_playerassistcarol_2575_0_16[2] = get_internal_image(9691);
            images_playerassistcarol_2575_0_16[3] = get_internal_image(10179);
            images_playerassistcarol_2575_0_16[4] = get_internal_image(9693);
            images_playerassistcarol_2575_0_16[5] = get_internal_image(9694);
            images_playerassistcarol_2575_0_16[6] = get_internal_image(9695);
            images_playerassistcarol_2575_0_16[7] = get_internal_image(9690);
            images_playerassistcarol_2575_0_16[8] = get_internal_image(9696);
            images_playerassistcarol_2575_0_16[9] = get_internal_image(10180);
            images_playerassistcarol_2575_0_16[10] = get_internal_image(9698);
            images_playerassistcarol_2575_0_16[11] = get_internal_image(9699);
            images_playerassistcarol_2575_1_0[0] = get_internal_image(9775);
            images_playerassistcarol_2575_1_0[1] = get_internal_image(9780);
            images_playerassistcarol_2575_1_0[2] = get_internal_image(9776);
            images_playerassistcarol_2575_1_0[3] = get_internal_image(9777);
            images_playerassistcarol_2575_1_0[4] = get_internal_image(9778);
            images_playerassistcarol_2575_1_0[5] = get_internal_image(9779);
            images_playerassistcarol_2575_1_0[6] = get_internal_image(9785);
            images_playerassistcarol_2575_1_0[7] = get_internal_image(9781);
            images_playerassistcarol_2575_1_0[8] = get_internal_image(9782);
            images_playerassistcarol_2575_1_0[9] = get_internal_image(9783);
            images_playerassistcarol_2575_1_0[10] = get_internal_image(9784);
            images_playerassistcarol_2575_1_0[11] = get_internal_image(9786);
            images_playerassistcarol_2575_1_16[0] = get_internal_image(9774);
            images_playerassistcarol_2575_1_16[1] = get_internal_image(9787);
            images_playerassistcarol_2575_1_16[2] = get_internal_image(9788);
            images_playerassistcarol_2575_1_16[3] = get_internal_image(9789);
            images_playerassistcarol_2575_1_16[4] = get_internal_image(9790);
            images_playerassistcarol_2575_1_16[5] = get_internal_image(9791);
            images_playerassistcarol_2575_1_16[6] = get_internal_image(9792);
            images_playerassistcarol_2575_1_16[7] = get_internal_image(9793);
            images_playerassistcarol_2575_1_16[8] = get_internal_image(9794);
            images_playerassistcarol_2575_1_16[9] = get_internal_image(9795);
            images_playerassistcarol_2575_1_16[10] = get_internal_image(9796);
            images_playerassistcarol_2575_1_16[11] = get_internal_image(9797);
            images_playerassistcarol_2575_2_0[0] = get_internal_image(9799);
            images_playerassistcarol_2575_2_0[1] = get_internal_image(9800);
            images_playerassistcarol_2575_2_0[2] = get_internal_image(9801);
            images_playerassistcarol_2575_2_0[3] = get_internal_image(9802);
            images_playerassistcarol_2575_2_0[4] = get_internal_image(9803);
            images_playerassistcarol_2575_2_0[5] = get_internal_image(9798);
            images_playerassistcarol_2575_2_0[6] = get_internal_image(9804);
            images_playerassistcarol_2575_2_0[7] = get_internal_image(9806);
            images_playerassistcarol_2575_2_16[0] = get_internal_image(9805);
            images_playerassistcarol_2575_2_16[1] = get_internal_image(9807);
            images_playerassistcarol_2575_2_16[2] = get_internal_image(9808);
            images_playerassistcarol_2575_2_16[3] = get_internal_image(9809);
            images_playerassistcarol_2575_2_16[4] = get_internal_image(9810);
            images_playerassistcarol_2575_2_16[5] = get_internal_image(9811);
            images_playerassistcarol_2575_2_16[6] = get_internal_image(9812);
            images_playerassistcarol_2575_2_16[7] = get_internal_image(9813);
            images_playerassistcarol_2575_8_0[0] = get_internal_image(4282);
            images_playerassistcarol_2575_8_0[1] = get_internal_image(9971);
            images_playerassistcarol_2575_8_0[2] = get_internal_image(4284);
            images_playerassistcarol_2575_8_0[3] = get_internal_image(9972);
            images_playerassistcarol_2575_8_0[4] = get_internal_image(4285);
            images_playerassistcarol_2575_8_0[5] = get_internal_image(9972);
            images_playerassistcarol_2575_8_0[6] = get_internal_image(4283);
            images_playerassistcarol_2575_8_0[7] = get_internal_image(9972);
            images_playerassistcarol_2575_8_0[8] = get_internal_image(9971);
            images_playerassistcarol_2575_8_16[0] = get_internal_image(4286);
            images_playerassistcarol_2575_8_16[1] = get_internal_image(9973);
            images_playerassistcarol_2575_8_16[2] = get_internal_image(4287);
            images_playerassistcarol_2575_8_16[3] = get_internal_image(9974);
            images_playerassistcarol_2575_8_16[4] = get_internal_image(4288);
            images_playerassistcarol_2575_8_16[5] = get_internal_image(9974);
            images_playerassistcarol_2575_8_16[6] = get_internal_image(4289);
            images_playerassistcarol_2575_8_16[7] = get_internal_image(9974);
            images_playerassistcarol_2575_8_16[8] = get_internal_image(9973);
            images_playerassistcarol_2575_10_0[0] = get_internal_image(9839);
            images_playerassistcarol_2575_10_0[1] = get_internal_image(9852);
            images_playerassistcarol_2575_10_0[2] = get_internal_image(9847);
            images_playerassistcarol_2575_10_0[3] = get_internal_image(9848);
            images_playerassistcarol_2575_10_0[4] = get_internal_image(9849);
            images_playerassistcarol_2575_10_0[5] = get_internal_image(9850);
            images_playerassistcarol_2575_10_0[6] = get_internal_image(9851);
            images_playerassistcarol_2575_10_16[0] = get_internal_image(9853);
            images_playerassistcarol_2575_10_16[1] = get_internal_image(9854);
            images_playerassistcarol_2575_10_16[2] = get_internal_image(9855);
            images_playerassistcarol_2575_10_16[3] = get_internal_image(9856);
            images_playerassistcarol_2575_10_16[4] = get_internal_image(9857);
            images_playerassistcarol_2575_10_16[5] = get_internal_image(9858);
            images_playerassistcarol_2575_10_16[6] = get_internal_image(9859);
            images_playerassistcarol_2575_13_0[0] = get_internal_image(2926);
            images_playerassistcarol_2575_13_0[1] = get_internal_image(2928);
            images_playerassistcarol_2575_13_0[2] = get_internal_image(2929);
            images_playerassistcarol_2575_13_0[3] = get_internal_image(2929);
            images_playerassistcarol_2575_13_16[0] = get_internal_image(2927);
            images_playerassistcarol_2575_13_16[1] = get_internal_image(2932);
            images_playerassistcarol_2575_13_16[2] = get_internal_image(2933);
            images_playerassistcarol_2575_13_16[3] = get_internal_image(2933);
            images_playerassistcarol_2575_16_0[0] = get_internal_image(9893);
            images_playerassistcarol_2575_16_0[1] = get_internal_image(9894);
            images_playerassistcarol_2575_16_16[0] = get_internal_image(9892);
            images_playerassistcarol_2575_16_16[1] = get_internal_image(9895);
            images_playerassistcarol_2575_21_0[0] = get_internal_image(9910);
            images_playerassistcarol_2575_21_0[1] = get_internal_image(9915);
            images_playerassistcarol_2575_21_0[2] = get_internal_image(9912);
            images_playerassistcarol_2575_21_0[3] = get_internal_image(9913);
            images_playerassistcarol_2575_21_0[4] = get_internal_image(9914);
            images_playerassistcarol_2575_21_0[5] = get_internal_image(9917);
            images_playerassistcarol_2575_21_0[6] = get_internal_image(9916);
            images_playerassistcarol_2575_21_0[7] = get_internal_image(9909);
            images_playerassistcarol_2575_21_0[8] = get_internal_image(9918);
            images_playerassistcarol_2575_21_1[0] = get_internal_image(9920);
            images_playerassistcarol_2575_21_1[1] = get_internal_image(9911);
            images_playerassistcarol_2575_21_1[2] = get_internal_image(9921);
            images_playerassistcarol_2575_21_1[3] = get_internal_image(9919);
            images_playerassistcarol_2575_21_1[4] = get_internal_image(9926);
            images_playerassistcarol_2575_21_1[5] = get_internal_image(9924);
            images_playerassistcarol_2575_21_1[6] = get_internal_image(9923);
            images_playerassistcarol_2575_21_1[7] = get_internal_image(9925);
            images_playerassistcarol_2575_21_1[8] = get_internal_image(9927);
            images_playerassistcarol_2575_21_16[0] = get_internal_image(9922);
            images_playerassistcarol_2575_21_16[1] = get_internal_image(9928);
            images_playerassistcarol_2575_21_16[2] = get_internal_image(9929);
            images_playerassistcarol_2575_21_16[3] = get_internal_image(9930);
            images_playerassistcarol_2575_21_16[4] = get_internal_image(9931);
            images_playerassistcarol_2575_21_16[5] = get_internal_image(9932);
            images_playerassistcarol_2575_21_16[6] = get_internal_image(9933);
            images_playerassistcarol_2575_21_16[7] = get_internal_image(9934);
            images_playerassistcarol_2575_21_16[8] = get_internal_image(9935);
            images_playerassistcarol_2575_21_17[0] = get_internal_image(9936);
            images_playerassistcarol_2575_21_17[1] = get_internal_image(9937);
            images_playerassistcarol_2575_21_17[2] = get_internal_image(9938);
            images_playerassistcarol_2575_21_17[3] = get_internal_image(9939);
            images_playerassistcarol_2575_21_17[4] = get_internal_image(9940);
            images_playerassistcarol_2575_21_17[5] = get_internal_image(9941);
            images_playerassistcarol_2575_21_17[6] = get_internal_image(9942);
            images_playerassistcarol_2575_21_17[7] = get_internal_image(9943);
            images_playerassistcarol_2575_21_17[8] = get_internal_image(9944);
            images_playerassistcarol_2575_24_0[0] = get_internal_image(9946);
            images_playerassistcarol_2575_24_0[1] = get_internal_image(9946);
            images_playerassistcarol_2575_24_0[2] = get_internal_image(9946);
            images_playerassistcarol_2575_24_0[3] = get_internal_image(9946);
            images_playerassistcarol_2575_24_0[4] = get_internal_image(9946);
            images_playerassistcarol_2575_24_0[5] = get_internal_image(9948);
            images_playerassistcarol_2575_24_0[6] = get_internal_image(9947);
            images_playerassistcarol_2575_24_0[7] = get_internal_image(9945);
            images_playerassistcarol_2575_24_0[8] = get_internal_image(9950);
            images_playerassistcarol_2575_24_16[0] = get_internal_image(9949);
            images_playerassistcarol_2575_24_16[1] = get_internal_image(9949);
            images_playerassistcarol_2575_24_16[2] = get_internal_image(9949);
            images_playerassistcarol_2575_24_16[3] = get_internal_image(9949);
            images_playerassistcarol_2575_24_16[4] = get_internal_image(9949);
            images_playerassistcarol_2575_24_16[5] = get_internal_image(9951);
            images_playerassistcarol_2575_24_16[6] = get_internal_image(9952);
            images_playerassistcarol_2575_24_16[7] = get_internal_image(9953);
            images_playerassistcarol_2575_24_16[8] = get_internal_image(9954);
            images_playerassistcarol_2575_25_0[0] = get_internal_image(9956);
            images_playerassistcarol_2575_25_0[1] = get_internal_image(9956);
            images_playerassistcarol_2575_25_0[2] = get_internal_image(9957);
            images_playerassistcarol_2575_25_0[3] = get_internal_image(9959);
            images_playerassistcarol_2575_25_0[4] = get_internal_image(9958);
            images_playerassistcarol_2575_25_0[5] = get_internal_image(9958);
            images_playerassistcarol_2575_25_16[0] = get_internal_image(9955);
            images_playerassistcarol_2575_25_16[1] = get_internal_image(9955);
            images_playerassistcarol_2575_25_16[2] = get_internal_image(9960);
            images_playerassistcarol_2575_25_16[3] = get_internal_image(9961);
            images_playerassistcarol_2575_25_16[4] = get_internal_image(9962);
            images_playerassistcarol_2575_25_16[5] = get_internal_image(9962);
            images_playerassistcarol_2575_26_0[0] = get_internal_image(9964);
            images_playerassistcarol_2575_26_0[1] = get_internal_image(9964);
            images_playerassistcarol_2575_26_0[2] = get_internal_image(9963);
            images_playerassistcarol_2575_26_0[3] = get_internal_image(9967);
            images_playerassistcarol_2575_26_0[4] = get_internal_image(9966);
            images_playerassistcarol_2575_26_0[5] = get_internal_image(9966);
            images_playerassistcarol_2575_26_16[0] = get_internal_image(9965);
            images_playerassistcarol_2575_26_16[1] = get_internal_image(9965);
            images_playerassistcarol_2575_26_16[2] = get_internal_image(9968);
            images_playerassistcarol_2575_26_16[3] = get_internal_image(9969);
            images_playerassistcarol_2575_26_16[4] = get_internal_image(9970);
            images_playerassistcarol_2575_26_16[5] = get_internal_image(9970);
            images_playerassistcarol_2575_27_0[0] = get_internal_image(9971);
            images_playerassistcarol_2575_27_0[1] = get_internal_image(9971);
            images_playerassistcarol_2575_27_0[2] = get_internal_image(9971);
            images_playerassistcarol_2575_27_0[3] = get_internal_image(9972);
            images_playerassistcarol_2575_27_0[4] = get_internal_image(9972);
            images_playerassistcarol_2575_27_0[5] = get_internal_image(9972);
            images_playerassistcarol_2575_27_0[6] = get_internal_image(9972);
            images_playerassistcarol_2575_27_0[7] = get_internal_image(9972);
            images_playerassistcarol_2575_27_0[8] = get_internal_image(9971);
            images_playerassistcarol_2575_27_16[0] = get_internal_image(9973);
            images_playerassistcarol_2575_27_16[1] = get_internal_image(9973);
            images_playerassistcarol_2575_27_16[2] = get_internal_image(9973);
            images_playerassistcarol_2575_27_16[3] = get_internal_image(9974);
            images_playerassistcarol_2575_27_16[4] = get_internal_image(9974);
            images_playerassistcarol_2575_27_16[5] = get_internal_image(9974);
            images_playerassistcarol_2575_27_16[6] = get_internal_image(9974);
            images_playerassistcarol_2575_27_16[7] = get_internal_image(9974);
            images_playerassistcarol_2575_27_16[8] = get_internal_image(9973);
            images_playerassistcarol_2575_28_0[0] = get_internal_image(9976);
            images_playerassistcarol_2575_28_0[1] = get_internal_image(9977);
            images_playerassistcarol_2575_28_0[2] = get_internal_image(9978);
            images_playerassistcarol_2575_28_16[0] = get_internal_image(9975);
            images_playerassistcarol_2575_28_16[1] = get_internal_image(9979);
            images_playerassistcarol_2575_28_16[2] = get_internal_image(9980);
            images_playerassistcarol_2575_29_0[0] = get_internal_image(9982);
            images_playerassistcarol_2575_29_0[1] = get_internal_image(9982);
            images_playerassistcarol_2575_29_0[2] = get_internal_image(9984);
            images_playerassistcarol_2575_29_0[3] = get_internal_image(9983);
            images_playerassistcarol_2575_29_0[4] = get_internal_image(9985);
            images_playerassistcarol_2575_29_0[5] = get_internal_image(9985);
            images_playerassistcarol_2575_29_16[0] = get_internal_image(9981);
            images_playerassistcarol_2575_29_16[1] = get_internal_image(9981);
            images_playerassistcarol_2575_29_16[2] = get_internal_image(9986);
            images_playerassistcarol_2575_29_16[3] = get_internal_image(9987);
            images_playerassistcarol_2575_29_16[4] = get_internal_image(9988);
            images_playerassistcarol_2575_29_16[5] = get_internal_image(9988);
            images_playerassistcarol_2575_37_0[0] = get_internal_image(1322);
            images_playerassistcarol_2575_37_0[1] = get_internal_image(1936);
            images_playerassistcarol_2575_37_0[2] = get_internal_image(1938);
            images_playerassistcarol_2575_37_0[3] = get_internal_image(2393);
            images_playerassistcarol_2575_37_0[4] = get_internal_image(2617);
            images_playerassistcarol_2575_37_0[5] = get_internal_image(2600);
            images_playerassistcarol_2575_37_0[6] = get_internal_image(1938);
            images_playerassistcarol_2575_37_0[7] = get_internal_image(2393);
            images_playerassistcarol_2575_37_0[8] = get_internal_image(2617);
            images_playerassistcarol_2575_37_0[9] = get_internal_image(2600);
            images_playerassistcarol_2575_37_0[10] = get_internal_image(2804);
            images_playerassistcarol_2575_37_0[11] = get_internal_image(2815);
            images_playerassistcarol_2575_37_0[12] = get_internal_image(2813);
            images_playerassistcarol_2575_37_0[13] = get_internal_image(2817);
            images_playerassistcarol_2575_37_0[14] = get_internal_image(2818);
            images_playerassistcarol_2575_37_1[0] = get_internal_image(9708);
            images_playerassistcarol_2575_37_1[1] = get_internal_image(11771);
            images_playerassistcarol_2575_37_1[2] = get_internal_image(11770);
            images_playerassistcarol_2575_37_1[3] = get_internal_image(11776);
            images_playerassistcarol_2575_37_1[4] = get_internal_image(11775);
            images_playerassistcarol_2575_37_1[5] = get_internal_image(11777);
            images_playerassistcarol_2575_37_1[6] = get_internal_image(11773);
            images_playerassistcarol_2575_37_1[7] = get_internal_image(11774);
            images_playerassistcarol_2575_37_16[0] = get_internal_image(1937);
            images_playerassistcarol_2575_37_16[1] = get_internal_image(2820);
            images_playerassistcarol_2575_37_16[2] = get_internal_image(2822);
            images_playerassistcarol_2575_37_16[3] = get_internal_image(2823);
            images_playerassistcarol_2575_37_16[4] = get_internal_image(2824);
            images_playerassistcarol_2575_37_16[5] = get_internal_image(2889);
            images_playerassistcarol_2575_37_16[6] = get_internal_image(2822);
            images_playerassistcarol_2575_37_16[7] = get_internal_image(2823);
            images_playerassistcarol_2575_37_16[8] = get_internal_image(2824);
            images_playerassistcarol_2575_37_16[9] = get_internal_image(2889);
            images_playerassistcarol_2575_37_16[10] = get_internal_image(2905);
            images_playerassistcarol_2575_37_16[11] = get_internal_image(2916);
            images_playerassistcarol_2575_37_16[12] = get_internal_image(2919);
            images_playerassistcarol_2575_37_16[13] = get_internal_image(2920);
            images_playerassistcarol_2575_37_16[14] = get_internal_image(2921);
            images_playerassistcarol_2575_37_17[0] = get_internal_image(9702);
            images_playerassistcarol_2575_37_17[1] = get_internal_image(11772);
            images_playerassistcarol_2575_37_17[2] = get_internal_image(11778);
            images_playerassistcarol_2575_37_17[3] = get_internal_image(11779);
            images_playerassistcarol_2575_37_17[4] = get_internal_image(11780);
            images_playerassistcarol_2575_37_17[5] = get_internal_image(11781);
            images_playerassistcarol_2575_37_17[6] = get_internal_image(11782);
            images_playerassistcarol_2575_37_17[7] = get_internal_image(11783);
            images_playerassistcarol_2575_38_0[0] = get_internal_image(10023);
            images_playerassistcarol_2575_38_0[1] = get_internal_image(10022);
            images_playerassistcarol_2575_38_0[2] = get_internal_image(10025);
            images_playerassistcarol_2575_38_0[3] = get_internal_image(10026);
            images_playerassistcarol_2575_38_0[4] = get_internal_image(10027);
            images_playerassistcarol_2575_38_0[5] = get_internal_image(10028);
            images_playerassistcarol_2575_38_0[6] = get_internal_image(10029);
            images_playerassistcarol_2575_38_16[0] = get_internal_image(10024);
            images_playerassistcarol_2575_38_16[1] = get_internal_image(10030);
            images_playerassistcarol_2575_38_16[2] = get_internal_image(10031);
            images_playerassistcarol_2575_38_16[3] = get_internal_image(10032);
            images_playerassistcarol_2575_38_16[4] = get_internal_image(10033);
            images_playerassistcarol_2575_38_16[5] = get_internal_image(10034);
            images_playerassistcarol_2575_38_16[6] = get_internal_image(10035);
            images_playerassistcarol_2575_41_0[0] = get_internal_image(9708);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_playerassistcarol_2575(int x, int y)
{
    return new (Active::pool.create()) PlayerAssistCarol_2575(x, y);
}
static Image* images_playerassistmillaradar_2576_0_0[1];
static Direction direction_playerassistmillaradar_2576_0_0 = {0, 50, 50, 0, 1, images_playerassistmillaradar_2576_0_0, 1};
static Animation anim_playerassistmillaradar_2576_0 = {&direction_playerassistmillaradar_2576_0_0, &direction_playerassistmillaradar_2576_0_0, &direction_playerassistmillaradar_2576_0_0, &direction_playerassistmillaradar_2576_0_0, &direction_playerassistmillaradar_2576_0_0, &direction_playerassistmillaradar_2576_0_0, &direction_playerassistmillaradar_2576_0_0, &direction_playerassistmillaradar_2576_0_0, &direction_playerassistmillaradar_2576_0_0, &direction_playerassistmillaradar_2576_0_0, &direction_playerassistmillaradar_2576_0_0, &direction_playerassistmillaradar_2576_0_0, &direction_playerassistmillaradar_2576_0_0, &direction_playerassistmillaradar_2576_0_0, &direction_playerassistmillaradar_2576_0_0, &direction_playerassistmillaradar_2576_0_0, NULL, &direction_playerassistmillaradar_2576_0_0, &direction_playerassistmillaradar_2576_0_0, &direction_playerassistmillaradar_2576_0_0, &direction_playerassistmillaradar_2576_0_0, &direction_playerassistmillaradar_2576_0_0, &direction_playerassistmillaradar_2576_0_0, &direction_playerassistmillaradar_2576_0_0, &direction_playerassistmillaradar_2576_0_0, &direction_playerassistmillaradar_2576_0_0, &direction_playerassistmillaradar_2576_0_0, &direction_playerassistmillaradar_2576_0_0, &direction_playerassistmillaradar_2576_0_0, &direction_playerassistmillaradar_2576_0_0, &direction_playerassistmillaradar_2576_0_0, &direction_playerassistmillaradar_2576_0_0};
static Animation * anim_array_playerassistmillaradar_2576[1] = {&anim_playerassistmillaradar_2576_0};
static Animations anim_playerassistmillaradar_2576 = {1, &anim_array_playerassistmillaradar_2576[0]};
static bool anim_playerassistmillaradar_2576_initialized;
class PlayerAssistMillaRadar_2576 : public Active
{
public:
    PlayerAssistMillaRadar_2576(int x, int y) : Active(x, y, PlayerAssistMillaRadar_2576_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Player_Assist_MillaRadar", 24);
#endif
        set_visible(false);
        this->animations = &anim_playerassistmillaradar_2576;
        if (!anim_playerassistmillaradar_2576_initialized) {
            anim_playerassistmillaradar_2576_initialized = true;
            images_playerassistmillaradar_2576_0_0[0] = get_internal_image(5950);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_playerassistmillaradar_2576(int x, int y)
{
    return new (Active::pool.create()) PlayerAssistMillaRadar_2576(x, y);
}
static Image* images_playerassistfinisher_2577_0_0[4];
static Direction direction_playerassistfinisher_2577_0_0 = {0, 90, 90, 0, -1, images_playerassistfinisher_2577_0_0, 4};
static Image* images_playerassistfinisher_2577_0_1[9];
static Direction direction_playerassistfinisher_2577_0_1 = {1, 50, 50, 1, -1, images_playerassistfinisher_2577_0_1, 9};
static Animation anim_playerassistfinisher_2577_0 = {&direction_playerassistfinisher_2577_0_0, &direction_playerassistfinisher_2577_0_1, &direction_playerassistfinisher_2577_0_1, &direction_playerassistfinisher_2577_0_1, &direction_playerassistfinisher_2577_0_1, &direction_playerassistfinisher_2577_0_1, &direction_playerassistfinisher_2577_0_1, &direction_playerassistfinisher_2577_0_1, &direction_playerassistfinisher_2577_0_1, &direction_playerassistfinisher_2577_0_1, &direction_playerassistfinisher_2577_0_1, &direction_playerassistfinisher_2577_0_1, &direction_playerassistfinisher_2577_0_1, &direction_playerassistfinisher_2577_0_1, &direction_playerassistfinisher_2577_0_1, &direction_playerassistfinisher_2577_0_1, &direction_playerassistfinisher_2577_0_1, &direction_playerassistfinisher_2577_0_0, &direction_playerassistfinisher_2577_0_0, &direction_playerassistfinisher_2577_0_0, &direction_playerassistfinisher_2577_0_0, &direction_playerassistfinisher_2577_0_0, &direction_playerassistfinisher_2577_0_0, &direction_playerassistfinisher_2577_0_0, &direction_playerassistfinisher_2577_0_0, &direction_playerassistfinisher_2577_0_0, &direction_playerassistfinisher_2577_0_0, &direction_playerassistfinisher_2577_0_0, &direction_playerassistfinisher_2577_0_0, &direction_playerassistfinisher_2577_0_0, &direction_playerassistfinisher_2577_0_0, &direction_playerassistfinisher_2577_0_0};
static Animation * anim_array_playerassistfinisher_2577[1] = {&anim_playerassistfinisher_2577_0};
static Animations anim_playerassistfinisher_2577 = {1, &anim_array_playerassistfinisher_2577[0]};
static bool anim_playerassistfinisher_2577_initialized;
class PlayerAssistFinisher_2577 : public Active
{
public:
    PlayerAssistFinisher_2577(int x, int y) : Active(x, y, PlayerAssistFinisher_2577_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Player_Assist_Finisher", 22);
#endif
        this->animations = &anim_playerassistfinisher_2577;
        if (!anim_playerassistfinisher_2577_initialized) {
            anim_playerassistfinisher_2577_initialized = true;
            images_playerassistfinisher_2577_0_0[0] = get_internal_image(5901);
            images_playerassistfinisher_2577_0_0[1] = get_internal_image(5868);
            images_playerassistfinisher_2577_0_0[2] = get_internal_image(5898);
            images_playerassistfinisher_2577_0_0[3] = get_internal_image(5899);
            images_playerassistfinisher_2577_0_1[0] = get_internal_image(1149);
            images_playerassistfinisher_2577_0_1[1] = get_internal_image(1193);
            images_playerassistfinisher_2577_0_1[2] = get_internal_image(1215);
            images_playerassistfinisher_2577_0_1[3] = get_internal_image(1217);
            images_playerassistfinisher_2577_0_1[4] = get_internal_image(1216);
            images_playerassistfinisher_2577_0_1[5] = get_internal_image(1218);
            images_playerassistfinisher_2577_0_1[6] = get_internal_image(439);
            images_playerassistfinisher_2577_0_1[7] = get_internal_image(1219);
            images_playerassistfinisher_2577_0_1[8] = get_internal_image(1220);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_playerassistfinisher_2577(int x, int y)
{
    return new (Active::pool.create()) PlayerAssistFinisher_2577(x, y);
}
static Image* images_brevonmechweakspot_2578_0_0[4];
static Direction direction_brevonmechweakspot_2578_0_0 = {0, 20, 20, 0, -1, images_brevonmechweakspot_2578_0_0, 4};
static Image* images_brevonmechweakspot_2578_0_1[4];
static Direction direction_brevonmechweakspot_2578_0_1 = {1, 20, 20, 0, -1, images_brevonmechweakspot_2578_0_1, 4};
static Image* images_brevonmechweakspot_2578_0_2[4];
static Direction direction_brevonmechweakspot_2578_0_2 = {2, 20, 20, 0, -1, images_brevonmechweakspot_2578_0_2, 4};
static Image* images_brevonmechweakspot_2578_0_3[4];
static Direction direction_brevonmechweakspot_2578_0_3 = {3, 20, 20, 0, -1, images_brevonmechweakspot_2578_0_3, 4};
static Image* images_brevonmechweakspot_2578_0_16[4];
static Direction direction_brevonmechweakspot_2578_0_16 = {16, 20, 20, 0, -1, images_brevonmechweakspot_2578_0_16, 4};
static Image* images_brevonmechweakspot_2578_0_17[4];
static Direction direction_brevonmechweakspot_2578_0_17 = {17, 20, 20, 0, -1, images_brevonmechweakspot_2578_0_17, 4};
static Image* images_brevonmechweakspot_2578_0_18[4];
static Direction direction_brevonmechweakspot_2578_0_18 = {18, 20, 20, 0, -1, images_brevonmechweakspot_2578_0_18, 4};
static Image* images_brevonmechweakspot_2578_0_19[4];
static Direction direction_brevonmechweakspot_2578_0_19 = {19, 20, 20, 0, -1, images_brevonmechweakspot_2578_0_19, 4};
static Animation anim_brevonmechweakspot_2578_0 = {&direction_brevonmechweakspot_2578_0_0, &direction_brevonmechweakspot_2578_0_1, &direction_brevonmechweakspot_2578_0_2, &direction_brevonmechweakspot_2578_0_3, &direction_brevonmechweakspot_2578_0_3, &direction_brevonmechweakspot_2578_0_3, &direction_brevonmechweakspot_2578_0_3, &direction_brevonmechweakspot_2578_0_3, &direction_brevonmechweakspot_2578_0_3, &direction_brevonmechweakspot_2578_0_3, &direction_brevonmechweakspot_2578_0_16, &direction_brevonmechweakspot_2578_0_16, &direction_brevonmechweakspot_2578_0_16, &direction_brevonmechweakspot_2578_0_16, &direction_brevonmechweakspot_2578_0_16, &direction_brevonmechweakspot_2578_0_16, &direction_brevonmechweakspot_2578_0_16, &direction_brevonmechweakspot_2578_0_17, &direction_brevonmechweakspot_2578_0_18, &direction_brevonmechweakspot_2578_0_19, &direction_brevonmechweakspot_2578_0_19, &direction_brevonmechweakspot_2578_0_19, &direction_brevonmechweakspot_2578_0_19, &direction_brevonmechweakspot_2578_0_19, &direction_brevonmechweakspot_2578_0_19, &direction_brevonmechweakspot_2578_0_19, &direction_brevonmechweakspot_2578_0_0, &direction_brevonmechweakspot_2578_0_0, &direction_brevonmechweakspot_2578_0_0, &direction_brevonmechweakspot_2578_0_0, &direction_brevonmechweakspot_2578_0_0, &direction_brevonmechweakspot_2578_0_0};
static Animation * anim_array_brevonmechweakspot_2578[1] = {&anim_brevonmechweakspot_2578_0};
static Animations anim_brevonmechweakspot_2578 = {1, &anim_array_brevonmechweakspot_2578[0]};
static bool anim_brevonmechweakspot_2578_initialized;
class BrevonMechWeakSpot_2578 : public Active
{
public:
    BrevonMechWeakSpot_2578(int x, int y) : Active(x, y, BrevonMechWeakSpot_2578_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("BrevonMech_WeakSpot", 19);
#endif
        this->animations = &anim_brevonmechweakspot_2578;
        if (!anim_brevonmechweakspot_2578_initialized) {
            anim_brevonmechweakspot_2578_initialized = true;
            images_brevonmechweakspot_2578_0_0[0] = get_internal_image(11630);
            images_brevonmechweakspot_2578_0_0[1] = get_internal_image(13746);
            images_brevonmechweakspot_2578_0_0[2] = get_internal_image(13788);
            images_brevonmechweakspot_2578_0_0[3] = get_internal_image(13746);
            images_brevonmechweakspot_2578_0_1[0] = get_internal_image(13790);
            images_brevonmechweakspot_2578_0_1[1] = get_internal_image(11632);
            images_brevonmechweakspot_2578_0_1[2] = get_internal_image(13791);
            images_brevonmechweakspot_2578_0_1[3] = get_internal_image(11632);
            images_brevonmechweakspot_2578_0_2[0] = get_internal_image(13792);
            images_brevonmechweakspot_2578_0_2[1] = get_internal_image(11631);
            images_brevonmechweakspot_2578_0_2[2] = get_internal_image(13794);
            images_brevonmechweakspot_2578_0_2[3] = get_internal_image(11631);
            images_brevonmechweakspot_2578_0_3[0] = get_internal_image(13793);
            images_brevonmechweakspot_2578_0_3[1] = get_internal_image(13799);
            images_brevonmechweakspot_2578_0_3[2] = get_internal_image(13800);
            images_brevonmechweakspot_2578_0_3[3] = get_internal_image(13799);
            images_brevonmechweakspot_2578_0_16[0] = get_internal_image(13795);
            images_brevonmechweakspot_2578_0_16[1] = get_internal_image(13797);
            images_brevonmechweakspot_2578_0_16[2] = get_internal_image(13801);
            images_brevonmechweakspot_2578_0_16[3] = get_internal_image(13797);
            images_brevonmechweakspot_2578_0_17[0] = get_internal_image(13802);
            images_brevonmechweakspot_2578_0_17[1] = get_internal_image(13803);
            images_brevonmechweakspot_2578_0_17[2] = get_internal_image(13804);
            images_brevonmechweakspot_2578_0_17[3] = get_internal_image(13803);
            images_brevonmechweakspot_2578_0_18[0] = get_internal_image(13805);
            images_brevonmechweakspot_2578_0_18[1] = get_internal_image(13806);
            images_brevonmechweakspot_2578_0_18[2] = get_internal_image(13807);
            images_brevonmechweakspot_2578_0_18[3] = get_internal_image(13806);
            images_brevonmechweakspot_2578_0_19[0] = get_internal_image(13808);
            images_brevonmechweakspot_2578_0_19[1] = get_internal_image(13809);
            images_brevonmechweakspot_2578_0_19[2] = get_internal_image(13810);
            images_brevonmechweakspot_2578_0_19[3] = get_internal_image(13809);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 50);
        alterables->values.set(4, 16);
    }
};
FrameObject * create_brevonmechweakspot_2578(int x, int y)
{
    return new (Active::pool.create()) BrevonMechWeakSpot_2578(x, y);
}
static Image* images_brevonmechlaser_2579_0_0[4];
static Direction direction_brevonmechlaser_2579_0_0 = {0, 90, 90, 0, -1, images_brevonmechlaser_2579_0_0, 4};
static Image* images_brevonmechlaser_2579_0_8[2];
static Direction direction_brevonmechlaser_2579_0_8 = {8, 50, 50, 0, 1, images_brevonmechlaser_2579_0_8, 2};
static Image* images_brevonmechlaser_2579_0_16[4];
static Direction direction_brevonmechlaser_2579_0_16 = {16, 90, 90, 0, -1, images_brevonmechlaser_2579_0_16, 4};
static Animation anim_brevonmechlaser_2579_0 = {&direction_brevonmechlaser_2579_0_0, &direction_brevonmechlaser_2579_0_0, &direction_brevonmechlaser_2579_0_0, &direction_brevonmechlaser_2579_0_0, NULL, &direction_brevonmechlaser_2579_0_8, &direction_brevonmechlaser_2579_0_8, &direction_brevonmechlaser_2579_0_8, &direction_brevonmechlaser_2579_0_8, &direction_brevonmechlaser_2579_0_8, &direction_brevonmechlaser_2579_0_8, &direction_brevonmechlaser_2579_0_8, NULL, &direction_brevonmechlaser_2579_0_16, &direction_brevonmechlaser_2579_0_16, &direction_brevonmechlaser_2579_0_16, &direction_brevonmechlaser_2579_0_16, &direction_brevonmechlaser_2579_0_16, &direction_brevonmechlaser_2579_0_16, &direction_brevonmechlaser_2579_0_16, &direction_brevonmechlaser_2579_0_16, &direction_brevonmechlaser_2579_0_16, &direction_brevonmechlaser_2579_0_16, &direction_brevonmechlaser_2579_0_16, NULL, &direction_brevonmechlaser_2579_0_0, &direction_brevonmechlaser_2579_0_0, &direction_brevonmechlaser_2579_0_0, &direction_brevonmechlaser_2579_0_0, &direction_brevonmechlaser_2579_0_0, &direction_brevonmechlaser_2579_0_0, &direction_brevonmechlaser_2579_0_0};
static Animation * anim_array_brevonmechlaser_2579[1] = {&anim_brevonmechlaser_2579_0};
static Animations anim_brevonmechlaser_2579 = {1, &anim_array_brevonmechlaser_2579[0]};
static bool anim_brevonmechlaser_2579_initialized;
class BrevonMechLaser_2579 : public Active
{
public:
    BrevonMechLaser_2579(int x, int y) : Active(x, y, BrevonMechLaser_2579_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("BrevonMech_Laser", 16);
#endif
        this->animations = &anim_brevonmechlaser_2579;
        if (!anim_brevonmechlaser_2579_initialized) {
            anim_brevonmechlaser_2579_initialized = true;
            images_brevonmechlaser_2579_0_0[0] = get_internal_image(11680);
            images_brevonmechlaser_2579_0_0[1] = get_internal_image(11684);
            images_brevonmechlaser_2579_0_0[2] = get_internal_image(13720);
            images_brevonmechlaser_2579_0_0[3] = get_internal_image(13721);
            images_brevonmechlaser_2579_0_8[0] = get_internal_image(13722);
            images_brevonmechlaser_2579_0_8[1] = get_internal_image(13724);
            images_brevonmechlaser_2579_0_16[0] = get_internal_image(13725);
            images_brevonmechlaser_2579_0_16[1] = get_internal_image(13726);
            images_brevonmechlaser_2579_0_16[2] = get_internal_image(13727);
            images_brevonmechlaser_2579_0_16[3] = get_internal_image(13728);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 50);
        alterables->values.set(1, 8);
    }
};
FrameObject * create_brevonmechlaser_2579(int x, int y)
{
    return new (Active::pool.create()) BrevonMechLaser_2579(x, y);
}
static Image* images_brevonmechcharge_2580_0_0[8];
static Direction direction_brevonmechcharge_2580_0_0 = {0, 100, 100, 0, -1, images_brevonmechcharge_2580_0_0, 8};
static Animation anim_brevonmechcharge_2580_0 = {&direction_brevonmechcharge_2580_0_0, &direction_brevonmechcharge_2580_0_0, &direction_brevonmechcharge_2580_0_0, &direction_brevonmechcharge_2580_0_0, &direction_brevonmechcharge_2580_0_0, &direction_brevonmechcharge_2580_0_0, &direction_brevonmechcharge_2580_0_0, &direction_brevonmechcharge_2580_0_0, &direction_brevonmechcharge_2580_0_0, &direction_brevonmechcharge_2580_0_0, &direction_brevonmechcharge_2580_0_0, &direction_brevonmechcharge_2580_0_0, &direction_brevonmechcharge_2580_0_0, &direction_brevonmechcharge_2580_0_0, &direction_brevonmechcharge_2580_0_0, &direction_brevonmechcharge_2580_0_0, NULL, &direction_brevonmechcharge_2580_0_0, &direction_brevonmechcharge_2580_0_0, &direction_brevonmechcharge_2580_0_0, &direction_brevonmechcharge_2580_0_0, &direction_brevonmechcharge_2580_0_0, &direction_brevonmechcharge_2580_0_0, &direction_brevonmechcharge_2580_0_0, &direction_brevonmechcharge_2580_0_0, &direction_brevonmechcharge_2580_0_0, &direction_brevonmechcharge_2580_0_0, &direction_brevonmechcharge_2580_0_0, &direction_brevonmechcharge_2580_0_0, &direction_brevonmechcharge_2580_0_0, &direction_brevonmechcharge_2580_0_0, &direction_brevonmechcharge_2580_0_0};
static Animation * anim_array_brevonmechcharge_2580[1] = {&anim_brevonmechcharge_2580_0};
static Animations anim_brevonmechcharge_2580 = {1, &anim_array_brevonmechcharge_2580[0]};
static bool anim_brevonmechcharge_2580_initialized;
class BrevonMechCharge_2580 : public Active
{
public:
    BrevonMechCharge_2580(int x, int y) : Active(x, y, BrevonMechCharge_2580_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("BrevonMech_Charge", 17);
#endif
        this->animations = &anim_brevonmechcharge_2580;
        if (!anim_brevonmechcharge_2580_initialized) {
            anim_brevonmechcharge_2580_initialized = true;
            images_brevonmechcharge_2580_0_0[0] = get_internal_image(13709);
            images_brevonmechcharge_2580_0_0[1] = get_internal_image(13710);
            images_brevonmechcharge_2580_0_0[2] = get_internal_image(13711);
            images_brevonmechcharge_2580_0_0[3] = get_internal_image(13712);
            images_brevonmechcharge_2580_0_0[4] = get_internal_image(13716);
            images_brevonmechcharge_2580_0_0[5] = get_internal_image(13732);
            images_brevonmechcharge_2580_0_0[6] = get_internal_image(13733);
            images_brevonmechcharge_2580_0_0[7] = get_internal_image(13737);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_shader(Render::ADDITIVE);
        create_alterables();
    }
};
FrameObject * create_brevonmechcharge_2580(int x, int y)
{
    return new (Active::pool.create()) BrevonMechCharge_2580(x, y);
}
static Image* images_effectbrevonmechwarning2_2581_0_0[3];
static Direction direction_effectbrevonmechwarning2_2581_0_0 = {0, 50, 50, 0, -1, images_effectbrevonmechwarning2_2581_0_0, 3};
static Animation anim_effectbrevonmechwarning2_2581_0 = {&direction_effectbrevonmechwarning2_2581_0_0, &direction_effectbrevonmechwarning2_2581_0_0, &direction_effectbrevonmechwarning2_2581_0_0, &direction_effectbrevonmechwarning2_2581_0_0, &direction_effectbrevonmechwarning2_2581_0_0, &direction_effectbrevonmechwarning2_2581_0_0, &direction_effectbrevonmechwarning2_2581_0_0, &direction_effectbrevonmechwarning2_2581_0_0, &direction_effectbrevonmechwarning2_2581_0_0, &direction_effectbrevonmechwarning2_2581_0_0, &direction_effectbrevonmechwarning2_2581_0_0, &direction_effectbrevonmechwarning2_2581_0_0, &direction_effectbrevonmechwarning2_2581_0_0, &direction_effectbrevonmechwarning2_2581_0_0, &direction_effectbrevonmechwarning2_2581_0_0, &direction_effectbrevonmechwarning2_2581_0_0, NULL, &direction_effectbrevonmechwarning2_2581_0_0, &direction_effectbrevonmechwarning2_2581_0_0, &direction_effectbrevonmechwarning2_2581_0_0, &direction_effectbrevonmechwarning2_2581_0_0, &direction_effectbrevonmechwarning2_2581_0_0, &direction_effectbrevonmechwarning2_2581_0_0, &direction_effectbrevonmechwarning2_2581_0_0, &direction_effectbrevonmechwarning2_2581_0_0, &direction_effectbrevonmechwarning2_2581_0_0, &direction_effectbrevonmechwarning2_2581_0_0, &direction_effectbrevonmechwarning2_2581_0_0, &direction_effectbrevonmechwarning2_2581_0_0, &direction_effectbrevonmechwarning2_2581_0_0, &direction_effectbrevonmechwarning2_2581_0_0, &direction_effectbrevonmechwarning2_2581_0_0};
static Animation * anim_array_effectbrevonmechwarning2_2581[1] = {&anim_effectbrevonmechwarning2_2581_0};
static Animations anim_effectbrevonmechwarning2_2581 = {1, &anim_array_effectbrevonmechwarning2_2581[0]};
static bool anim_effectbrevonmechwarning2_2581_initialized;
class EffectBrevonMechWarning2_2581 : public Active
{
public:
    EffectBrevonMechWarning2_2581(int x, int y) : Active(x, y, EffectBrevonMechWarning2_2581_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Effect_BrevonMechWarning 2", 26);
#endif
        set_visible(false);
        this->animations = &anim_effectbrevonmechwarning2_2581;
        if (!anim_effectbrevonmechwarning2_2581_initialized) {
            anim_effectbrevonmechwarning2_2581_initialized = true;
            images_effectbrevonmechwarning2_2581_0_0[0] = get_internal_image(12010);
            images_effectbrevonmechwarning2_2581_0_0[1] = get_internal_image(12011);
            images_effectbrevonmechwarning2_2581_0_0[2] = get_internal_image(12012);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_effectbrevonmechwarning2_2581(int x, int y)
{
    return new (Active::pool.create()) EffectBrevonMechWarning2_2581(x, y);
}
static Image* images_bosssparkyplasmashot_2582_0_0[1];
static Direction direction_bosssparkyplasmashot_2582_0_0 = {0, 50, 50, 0, 1, images_bosssparkyplasmashot_2582_0_0, 1};
static Animation anim_bosssparkyplasmashot_2582_0 = {&direction_bosssparkyplasmashot_2582_0_0, &direction_bosssparkyplasmashot_2582_0_0, &direction_bosssparkyplasmashot_2582_0_0, &direction_bosssparkyplasmashot_2582_0_0, &direction_bosssparkyplasmashot_2582_0_0, &direction_bosssparkyplasmashot_2582_0_0, &direction_bosssparkyplasmashot_2582_0_0, &direction_bosssparkyplasmashot_2582_0_0, &direction_bosssparkyplasmashot_2582_0_0, &direction_bosssparkyplasmashot_2582_0_0, &direction_bosssparkyplasmashot_2582_0_0, &direction_bosssparkyplasmashot_2582_0_0, &direction_bosssparkyplasmashot_2582_0_0, &direction_bosssparkyplasmashot_2582_0_0, &direction_bosssparkyplasmashot_2582_0_0, &direction_bosssparkyplasmashot_2582_0_0, NULL, &direction_bosssparkyplasmashot_2582_0_0, &direction_bosssparkyplasmashot_2582_0_0, &direction_bosssparkyplasmashot_2582_0_0, &direction_bosssparkyplasmashot_2582_0_0, &direction_bosssparkyplasmashot_2582_0_0, &direction_bosssparkyplasmashot_2582_0_0, &direction_bosssparkyplasmashot_2582_0_0, &direction_bosssparkyplasmashot_2582_0_0, &direction_bosssparkyplasmashot_2582_0_0, &direction_bosssparkyplasmashot_2582_0_0, &direction_bosssparkyplasmashot_2582_0_0, &direction_bosssparkyplasmashot_2582_0_0, &direction_bosssparkyplasmashot_2582_0_0, &direction_bosssparkyplasmashot_2582_0_0, &direction_bosssparkyplasmashot_2582_0_0};
static Animation * anim_array_bosssparkyplasmashot_2582[1] = {&anim_bosssparkyplasmashot_2582_0};
static Animations anim_bosssparkyplasmashot_2582 = {1, &anim_array_bosssparkyplasmashot_2582[0]};
static bool anim_bosssparkyplasmashot_2582_initialized;
class BossSparkyPlasmaShot_2582 : public Active
{
public:
    BossSparkyPlasmaShot_2582(int x, int y) : Active(x, y, BossSparkyPlasmaShot_2582_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_SparkyPlasmaShot", 21);
#endif
        this->animations = &anim_bosssparkyplasmashot_2582;
        if (!anim_bosssparkyplasmashot_2582_initialized) {
            anim_bosssparkyplasmashot_2582_initialized = true;
            images_bosssparkyplasmashot_2582_0_0[0] = get_internal_image(13837);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        movement_count = 2;
        movements = new Movement*[2];
        set_direction(randrange(32));
        movements[0] = new BallMovement(this);
        movements[0]->index = 0;
        movements[0]->flags |= Movement::MOVE_AT_START;
        ((BallMovement*)movements[0])->set_max_speed(80);
        ((BallMovement*)movements[0])->set_deceleration(0);
        ((BallMovement*)movements[0])->randomizer = 20;
        movements[1] = new StaticMovement(this);
        movements[1]->index = 1;
        movements[1]->flags |= Movement::MOVE_AT_START;
        set_movement(0);
        create_alterables();
    }
};
FrameObject * create_bosssparkyplasmashot_2582(int x, int y)
{
    return new (Active::pool.create()) BossSparkyPlasmaShot_2582(x, y);
}
class DialogData_2583 : public Text
{
public:
    DialogData_2583(int x, int y) : Text(x, y, DialogData_2583_type)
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
        add_line(std::string("03 24 mi_16_01 What do we do\?", 29));
        add_line(std::string("03 24 mi_16_02 Lilac\?", 21));
        add_line(std::string("01 66 li_26_02 I don't know!", 28));
        add_line(std::string("01 39 li_26_03 I don't know...", 30));
        create_alterables();
    }
};
FrameObject * create_dialogdata_2583(int x, int y)
{
    return new (Text::pool.create()) DialogData_2583(x, y);
}
static Image* images_effectbrevonmechwarning_2584_0_0[3];
static Direction direction_effectbrevonmechwarning_2584_0_0 = {0, 50, 50, 0, -1, images_effectbrevonmechwarning_2584_0_0, 3};
static Animation anim_effectbrevonmechwarning_2584_0 = {&direction_effectbrevonmechwarning_2584_0_0, &direction_effectbrevonmechwarning_2584_0_0, &direction_effectbrevonmechwarning_2584_0_0, &direction_effectbrevonmechwarning_2584_0_0, &direction_effectbrevonmechwarning_2584_0_0, &direction_effectbrevonmechwarning_2584_0_0, &direction_effectbrevonmechwarning_2584_0_0, &direction_effectbrevonmechwarning_2584_0_0, &direction_effectbrevonmechwarning_2584_0_0, &direction_effectbrevonmechwarning_2584_0_0, &direction_effectbrevonmechwarning_2584_0_0, &direction_effectbrevonmechwarning_2584_0_0, &direction_effectbrevonmechwarning_2584_0_0, &direction_effectbrevonmechwarning_2584_0_0, &direction_effectbrevonmechwarning_2584_0_0, &direction_effectbrevonmechwarning_2584_0_0, NULL, &direction_effectbrevonmechwarning_2584_0_0, &direction_effectbrevonmechwarning_2584_0_0, &direction_effectbrevonmechwarning_2584_0_0, &direction_effectbrevonmechwarning_2584_0_0, &direction_effectbrevonmechwarning_2584_0_0, &direction_effectbrevonmechwarning_2584_0_0, &direction_effectbrevonmechwarning_2584_0_0, &direction_effectbrevonmechwarning_2584_0_0, &direction_effectbrevonmechwarning_2584_0_0, &direction_effectbrevonmechwarning_2584_0_0, &direction_effectbrevonmechwarning_2584_0_0, &direction_effectbrevonmechwarning_2584_0_0, &direction_effectbrevonmechwarning_2584_0_0, &direction_effectbrevonmechwarning_2584_0_0, &direction_effectbrevonmechwarning_2584_0_0};
static Animation * anim_array_effectbrevonmechwarning_2584[1] = {&anim_effectbrevonmechwarning_2584_0};
static Animations anim_effectbrevonmechwarning_2584 = {1, &anim_array_effectbrevonmechwarning_2584[0]};
static bool anim_effectbrevonmechwarning_2584_initialized;
class EffectBrevonMechWarning_2584 : public Active
{
public:
    EffectBrevonMechWarning_2584(int x, int y) : Active(x, y, EffectBrevonMechWarning_2584_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Effect_BrevonMechWarning", 24);
#endif
        set_visible(false);
        this->animations = &anim_effectbrevonmechwarning_2584;
        if (!anim_effectbrevonmechwarning_2584_initialized) {
            anim_effectbrevonmechwarning_2584_initialized = true;
            images_effectbrevonmechwarning_2584_0_0[0] = get_internal_image(12010);
            images_effectbrevonmechwarning_2584_0_0[1] = get_internal_image(12011);
            images_effectbrevonmechwarning_2584_0_0[2] = get_internal_image(12012);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_effectbrevonmechwarning_2584(int x, int y)
{
    return new (Active::pool.create()) EffectBrevonMechWarning_2584(x, y);
}
class LevelParallaxPiece0_2585 : public SystemBox
{
public:
    LevelParallaxPiece0_2585(int x, int y) : SystemBox(x, y, LevelParallaxPiece0_2585_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece0", 21);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 256;
        image = get_internal_image(6778);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece0_2585(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece0_2585(x, y);
}
class LevelParallaxPiece1_2586 : public SystemBox
{
public:
    LevelParallaxPiece1_2586(int x, int y) : SystemBox(x, y, LevelParallaxPiece1_2586_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece1", 21);
#endif
        flags |= BACKGROUND;
        width = 480;
        height = 160;
        image = get_internal_image(4696);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece1_2586(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece1_2586(x, y);
}
class LevelParallaxPiece2_2587 : public SystemBox
{
public:
    LevelParallaxPiece2_2587(int x, int y) : SystemBox(x, y, LevelParallaxPiece2_2587_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 2", 22);
#endif
        flags |= BACKGROUND;
        width = 480;
        height = 96;
        image = get_internal_image(6111);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece2_2587(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece2_2587(x, y);
}
class LevelParallaxPiece5_2588 : public SystemBox
{
public:
    LevelParallaxPiece5_2588(int x, int y) : SystemBox(x, y, LevelParallaxPiece5_2588_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 5", 22);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 160;
        image = get_internal_image(6354);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece5_2588(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece5_2588(x, y);
}
class LevelParallaxPiece6_2589 : public SystemBox
{
public:
    LevelParallaxPiece6_2589(int x, int y) : SystemBox(x, y, LevelParallaxPiece6_2589_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 6", 22);
#endif
        flags |= BACKGROUND;
        width = 384;
        height = 416;
        image = get_internal_image(9293);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece6_2589(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece6_2589(x, y);
}
static Image* images_enemyhomingbullet_2590_0_0[2];
static Direction direction_enemyhomingbullet_2590_0_0 = {0, 16, 16, 0, -1, images_enemyhomingbullet_2590_0_0, 2};
static Animation anim_enemyhomingbullet_2590_0 = {&direction_enemyhomingbullet_2590_0_0, &direction_enemyhomingbullet_2590_0_0, &direction_enemyhomingbullet_2590_0_0, &direction_enemyhomingbullet_2590_0_0, &direction_enemyhomingbullet_2590_0_0, &direction_enemyhomingbullet_2590_0_0, &direction_enemyhomingbullet_2590_0_0, &direction_enemyhomingbullet_2590_0_0, &direction_enemyhomingbullet_2590_0_0, &direction_enemyhomingbullet_2590_0_0, &direction_enemyhomingbullet_2590_0_0, &direction_enemyhomingbullet_2590_0_0, &direction_enemyhomingbullet_2590_0_0, &direction_enemyhomingbullet_2590_0_0, &direction_enemyhomingbullet_2590_0_0, &direction_enemyhomingbullet_2590_0_0, NULL, &direction_enemyhomingbullet_2590_0_0, &direction_enemyhomingbullet_2590_0_0, &direction_enemyhomingbullet_2590_0_0, &direction_enemyhomingbullet_2590_0_0, &direction_enemyhomingbullet_2590_0_0, &direction_enemyhomingbullet_2590_0_0, &direction_enemyhomingbullet_2590_0_0, &direction_enemyhomingbullet_2590_0_0, &direction_enemyhomingbullet_2590_0_0, &direction_enemyhomingbullet_2590_0_0, &direction_enemyhomingbullet_2590_0_0, &direction_enemyhomingbullet_2590_0_0, &direction_enemyhomingbullet_2590_0_0, &direction_enemyhomingbullet_2590_0_0, &direction_enemyhomingbullet_2590_0_0};
static Animation * anim_array_enemyhomingbullet_2590[1] = {&anim_enemyhomingbullet_2590_0};
static Animations anim_enemyhomingbullet_2590 = {1, &anim_array_enemyhomingbullet_2590[0]};
static bool anim_enemyhomingbullet_2590_initialized;
class EnemyHomingBullet_2590 : public Active
{
public:
    EnemyHomingBullet_2590(int x, int y) : Active(x, y, EnemyHomingBullet_2590_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_HomingBullet", 18);
#endif
        this->animations = &anim_enemyhomingbullet_2590;
        if (!anim_enemyhomingbullet_2590_initialized) {
            anim_enemyhomingbullet_2590_initialized = true;
            images_enemyhomingbullet_2590_0_0[0] = get_internal_image(5655);
            images_enemyhomingbullet_2590_0_0[1] = get_internal_image(11309);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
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
FrameObject * create_enemyhomingbullet_2590(int x, int y)
{
    return new (Active::pool.create()) EnemyHomingBullet_2590(x, y);
}
static Image* images_enemypushupdebris_2591_0_0[5];
static Direction direction_enemypushupdebris_2591_0_0 = {0, 50, 50, 0, 1, images_enemypushupdebris_2591_0_0, 5};
static Animation anim_enemypushupdebris_2591_0 = {&direction_enemypushupdebris_2591_0_0, &direction_enemypushupdebris_2591_0_0, &direction_enemypushupdebris_2591_0_0, &direction_enemypushupdebris_2591_0_0, &direction_enemypushupdebris_2591_0_0, &direction_enemypushupdebris_2591_0_0, &direction_enemypushupdebris_2591_0_0, &direction_enemypushupdebris_2591_0_0, &direction_enemypushupdebris_2591_0_0, &direction_enemypushupdebris_2591_0_0, &direction_enemypushupdebris_2591_0_0, &direction_enemypushupdebris_2591_0_0, &direction_enemypushupdebris_2591_0_0, &direction_enemypushupdebris_2591_0_0, &direction_enemypushupdebris_2591_0_0, &direction_enemypushupdebris_2591_0_0, NULL, &direction_enemypushupdebris_2591_0_0, &direction_enemypushupdebris_2591_0_0, &direction_enemypushupdebris_2591_0_0, &direction_enemypushupdebris_2591_0_0, &direction_enemypushupdebris_2591_0_0, &direction_enemypushupdebris_2591_0_0, &direction_enemypushupdebris_2591_0_0, &direction_enemypushupdebris_2591_0_0, &direction_enemypushupdebris_2591_0_0, &direction_enemypushupdebris_2591_0_0, &direction_enemypushupdebris_2591_0_0, &direction_enemypushupdebris_2591_0_0, &direction_enemypushupdebris_2591_0_0, &direction_enemypushupdebris_2591_0_0, &direction_enemypushupdebris_2591_0_0};
static Animation * anim_array_enemypushupdebris_2591[1] = {&anim_enemypushupdebris_2591_0};
static Animations anim_enemypushupdebris_2591 = {1, &anim_array_enemypushupdebris_2591[0]};
static bool anim_enemypushupdebris_2591_initialized;
class EnemyPushupDebris_2591 : public Active
{
public:
    EnemyPushupDebris_2591(int x, int y) : Active(x, y, EnemyPushupDebris_2591_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_PushupDebris", 18);
#endif
        this->animations = &anim_enemypushupdebris_2591;
        if (!anim_enemypushupdebris_2591_initialized) {
            anim_enemypushupdebris_2591_initialized = true;
            images_enemypushupdebris_2591_0_0[0] = get_internal_image(8594);
            images_enemypushupdebris_2591_0_0[1] = get_internal_image(10892);
            images_enemypushupdebris_2591_0_0[2] = get_internal_image(6739);
            images_enemypushupdebris_2591_0_0[3] = get_internal_image(11194);
            images_enemypushupdebris_2591_0_0[4] = get_internal_image(6739);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(pick_random(13, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14));
        set_direction(pick_random(13, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14));
        movement = new PinballMovement(this);
        movement->index = 0;
        movement->flags |= Movement::MOVE_AT_START;
        ((PinballMovement*)movement)->set_max_speed(50);
        ((PinballMovement*)movement)->set_deceleration(0);
        ((PinballMovement*)movement)->set_gravity(50);
        ((PinballMovement*)movement)->init();
        create_alterables();
    }
};
FrameObject * create_enemypushupdebris_2591(int x, int y)
{
    return new (Active::pool.create()) EnemyPushupDebris_2591(x, y);
}
static Image* images_enemypushuplaser_2592_0_0[1];
static Direction direction_enemypushuplaser_2592_0_0 = {0, 50, 50, 0, 1, images_enemypushuplaser_2592_0_0, 1};
static Animation anim_enemypushuplaser_2592_0 = {&direction_enemypushuplaser_2592_0_0, &direction_enemypushuplaser_2592_0_0, &direction_enemypushuplaser_2592_0_0, &direction_enemypushuplaser_2592_0_0, &direction_enemypushuplaser_2592_0_0, &direction_enemypushuplaser_2592_0_0, &direction_enemypushuplaser_2592_0_0, &direction_enemypushuplaser_2592_0_0, &direction_enemypushuplaser_2592_0_0, &direction_enemypushuplaser_2592_0_0, &direction_enemypushuplaser_2592_0_0, &direction_enemypushuplaser_2592_0_0, &direction_enemypushuplaser_2592_0_0, &direction_enemypushuplaser_2592_0_0, &direction_enemypushuplaser_2592_0_0, &direction_enemypushuplaser_2592_0_0, NULL, &direction_enemypushuplaser_2592_0_0, &direction_enemypushuplaser_2592_0_0, &direction_enemypushuplaser_2592_0_0, &direction_enemypushuplaser_2592_0_0, &direction_enemypushuplaser_2592_0_0, &direction_enemypushuplaser_2592_0_0, &direction_enemypushuplaser_2592_0_0, &direction_enemypushuplaser_2592_0_0, &direction_enemypushuplaser_2592_0_0, &direction_enemypushuplaser_2592_0_0, &direction_enemypushuplaser_2592_0_0, &direction_enemypushuplaser_2592_0_0, &direction_enemypushuplaser_2592_0_0, &direction_enemypushuplaser_2592_0_0, &direction_enemypushuplaser_2592_0_0};
static Animation * anim_array_enemypushuplaser_2592[1] = {&anim_enemypushuplaser_2592_0};
static Animations anim_enemypushuplaser_2592 = {1, &anim_array_enemypushuplaser_2592[0]};
static bool anim_enemypushuplaser_2592_initialized;
class EnemyPushupLaser_2592 : public Active
{
public:
    EnemyPushupLaser_2592(int x, int y) : Active(x, y, EnemyPushupLaser_2592_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_PushupLaser", 17);
#endif
        this->animations = &anim_enemypushuplaser_2592;
        if (!anim_enemypushuplaser_2592_initialized) {
            anim_enemypushuplaser_2592_initialized = true;
            images_enemypushuplaser_2592_0_0[0] = get_internal_image(5209);
        }
        active_flags |= AUTO_ROTATE;
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(pick_random(2, 8, 24));
        movement = new BallMovement(this);
        movement->index = 0;
        movement->flags |= Movement::MOVE_AT_START;
        ((BallMovement*)movement)->set_max_speed(60);
        ((BallMovement*)movement)->set_deceleration(0);
        ((BallMovement*)movement)->randomizer = 0;
        ((BallMovement*)movement)->init();
        create_alterables();
    }
};
FrameObject * create_enemypushuplaser_2592(int x, int y)
{
    return new (Active::pool.create()) EnemyPushupLaser_2592(x, y);
}
static Image* images_enemypushuplaser2_2593_0_0[1];
static Direction direction_enemypushuplaser2_2593_0_0 = {0, 50, 50, 0, 1, images_enemypushuplaser2_2593_0_0, 1};
static Animation anim_enemypushuplaser2_2593_0 = {&direction_enemypushuplaser2_2593_0_0, &direction_enemypushuplaser2_2593_0_0, &direction_enemypushuplaser2_2593_0_0, &direction_enemypushuplaser2_2593_0_0, &direction_enemypushuplaser2_2593_0_0, &direction_enemypushuplaser2_2593_0_0, &direction_enemypushuplaser2_2593_0_0, &direction_enemypushuplaser2_2593_0_0, &direction_enemypushuplaser2_2593_0_0, &direction_enemypushuplaser2_2593_0_0, &direction_enemypushuplaser2_2593_0_0, &direction_enemypushuplaser2_2593_0_0, &direction_enemypushuplaser2_2593_0_0, &direction_enemypushuplaser2_2593_0_0, &direction_enemypushuplaser2_2593_0_0, &direction_enemypushuplaser2_2593_0_0, NULL, &direction_enemypushuplaser2_2593_0_0, &direction_enemypushuplaser2_2593_0_0, &direction_enemypushuplaser2_2593_0_0, &direction_enemypushuplaser2_2593_0_0, &direction_enemypushuplaser2_2593_0_0, &direction_enemypushuplaser2_2593_0_0, &direction_enemypushuplaser2_2593_0_0, &direction_enemypushuplaser2_2593_0_0, &direction_enemypushuplaser2_2593_0_0, &direction_enemypushuplaser2_2593_0_0, &direction_enemypushuplaser2_2593_0_0, &direction_enemypushuplaser2_2593_0_0, &direction_enemypushuplaser2_2593_0_0, &direction_enemypushuplaser2_2593_0_0, &direction_enemypushuplaser2_2593_0_0};
static Animation * anim_array_enemypushuplaser2_2593[1] = {&anim_enemypushuplaser2_2593_0};
static Animations anim_enemypushuplaser2_2593 = {1, &anim_array_enemypushuplaser2_2593[0]};
static bool anim_enemypushuplaser2_2593_initialized;
class EnemyPushupLaser2_2593 : public Active
{
public:
    EnemyPushupLaser2_2593(int x, int y) : Active(x, y, EnemyPushupLaser2_2593_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_PushupLaser 2", 19);
#endif
        set_visible(false);
        this->animations = &anim_enemypushuplaser2_2593;
        if (!anim_enemypushuplaser2_2593_initialized) {
            anim_enemypushuplaser2_2593_initialized = true;
            images_enemypushuplaser2_2593_0_0[0] = get_internal_image(4880);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(pick_random(2, 0, 16));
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
FrameObject * create_enemypushuplaser2_2593(int x, int y)
{
    return new (Active::pool.create()) EnemyPushupLaser2_2593(x, y);
}
static Image* images_enemypushuplaser3_2594_4_0[6];
static Direction direction_enemypushuplaser3_2594_4_0 = {0, 50, 50, 0, 1, images_enemypushuplaser3_2594_4_0, 6};
static Animation anim_enemypushuplaser3_2594_4 = {&direction_enemypushuplaser3_2594_4_0, &direction_enemypushuplaser3_2594_4_0, &direction_enemypushuplaser3_2594_4_0, &direction_enemypushuplaser3_2594_4_0, &direction_enemypushuplaser3_2594_4_0, &direction_enemypushuplaser3_2594_4_0, &direction_enemypushuplaser3_2594_4_0, &direction_enemypushuplaser3_2594_4_0, &direction_enemypushuplaser3_2594_4_0, &direction_enemypushuplaser3_2594_4_0, &direction_enemypushuplaser3_2594_4_0, &direction_enemypushuplaser3_2594_4_0, &direction_enemypushuplaser3_2594_4_0, &direction_enemypushuplaser3_2594_4_0, &direction_enemypushuplaser3_2594_4_0, &direction_enemypushuplaser3_2594_4_0, NULL, &direction_enemypushuplaser3_2594_4_0, &direction_enemypushuplaser3_2594_4_0, &direction_enemypushuplaser3_2594_4_0, &direction_enemypushuplaser3_2594_4_0, &direction_enemypushuplaser3_2594_4_0, &direction_enemypushuplaser3_2594_4_0, &direction_enemypushuplaser3_2594_4_0, &direction_enemypushuplaser3_2594_4_0, &direction_enemypushuplaser3_2594_4_0, &direction_enemypushuplaser3_2594_4_0, &direction_enemypushuplaser3_2594_4_0, &direction_enemypushuplaser3_2594_4_0, &direction_enemypushuplaser3_2594_4_0, &direction_enemypushuplaser3_2594_4_0, &direction_enemypushuplaser3_2594_4_0};
static Animation * anim_array_enemypushuplaser3_2594[5] = {NULL, NULL, NULL, NULL, &anim_enemypushuplaser3_2594_4};
static Animations anim_enemypushuplaser3_2594 = {5, &anim_array_enemypushuplaser3_2594[0]};
static bool anim_enemypushuplaser3_2594_initialized;
class EnemyPushupLaser3_2594 : public Active
{
public:
    EnemyPushupLaser3_2594(int x, int y) : Active(x, y, EnemyPushupLaser3_2594_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_PushupLaser 3", 19);
#endif
        this->animations = &anim_enemypushuplaser3_2594;
        if (!anim_enemypushuplaser3_2594_initialized) {
            anim_enemypushuplaser3_2594_initialized = true;
            images_enemypushuplaser3_2594_4_0[0] = get_internal_image(4881);
            images_enemypushuplaser3_2594_4_0[1] = get_internal_image(6548);
            images_enemypushuplaser3_2594_4_0[2] = get_internal_image(11250);
            images_enemypushuplaser3_2594_4_0[3] = get_internal_image(11251);
            images_enemypushuplaser3_2594_4_0[4] = get_internal_image(11252);
            images_enemypushuplaser3_2594_4_0[5] = get_internal_image(11254);
        }
        active_flags |= AUTO_ROTATE;
        active_flags |= TRANSPARENT;
        animation = DISAPPEARING;
        current_animation = animation;
        flags |= FADEOUT;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_enemypushuplaser3_2594(int x, int y)
{
    return new (Active::pool.create()) EnemyPushupLaser3_2594(x, y);
}
class TBWall3_2595 : public Backdrop
{
public:
    TBWall3_2595(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Wall 3", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_WALL_3
        manager.frame->back_instances[BACK_ID_TB_WALL_3].push_back(this);
#endif
        image = get_internal_image(10898);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbwall3_2595(int x, int y)
{
    return new (Backdrop::pool.create()) TBWall3_2595(x, y);
}
class TBWall4_2596 : public Backdrop
{
public:
    TBWall4_2596(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Wall 4", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_WALL_4
        manager.frame->back_instances[BACK_ID_TB_WALL_4].push_back(this);
#endif
        image = get_internal_image(568);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbwall4_2596(int x, int y)
{
    return new (Backdrop::pool.create()) TBWall4_2596(x, y);
}
class TBWall1_2597 : public Backdrop
{
public:
    TBWall1_2597(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Wall 1", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_WALL_1
        manager.frame->back_instances[BACK_ID_TB_WALL_1].push_back(this);
#endif
        image = get_internal_image(10925);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbwall1_2597(int x, int y)
{
    return new (Backdrop::pool.create()) TBWall1_2597(x, y);
}
class TBTunnelBottom1_2598 : public Backdrop
{
public:
    TBTunnelBottom1_2598(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_TunnelBottom1", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_TUNNELBOTTOM1
        manager.frame->back_instances[BACK_ID_TB_TUNNELBOTTOM1].push_back(this);
#endif
        image = get_internal_image(11033);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbtunnelbottom1_2598(int x, int y)
{
    return new (Backdrop::pool.create()) TBTunnelBottom1_2598(x, y);
}
class TBTunnelTop1_2599 : public Backdrop
{
public:
    TBTunnelTop1_2599(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_TunnelTop1", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_TUNNELTOP1
        manager.frame->back_instances[BACK_ID_TB_TUNNELTOP1].push_back(this);
#endif
        image = get_internal_image(11029);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbtunneltop1_2599(int x, int y)
{
    return new (Backdrop::pool.create()) TBTunnelTop1_2599(x, y);
}
class TBTunnelWall_2600 : public Backdrop
{
public:
    TBTunnelWall_2600(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_TunnelWall", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_TUNNELWALL
        manager.frame->back_instances[BACK_ID_TB_TUNNELWALL].push_back(this);
#endif
        image = get_internal_image(11026);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbtunnelwall_2600(int x, int y)
{
    return new (Backdrop::pool.create()) TBTunnelWall_2600(x, y);
}
class TBTunnelTop6_2601 : public Backdrop
{
public:
    TBTunnelTop6_2601(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_TunnelTop6", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_TUNNELTOP6
        manager.frame->back_instances[BACK_ID_TB_TUNNELTOP6].push_back(this);
#endif
        image = get_internal_image(11304);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbtunneltop6_2601(int x, int y)
{
    return new (Backdrop::pool.create()) TBTunnelTop6_2601(x, y);
}
class TBWall2_2602 : public Backdrop
{
public:
    TBWall2_2602(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_Wall 2", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_WALL_2
        manager.frame->back_instances[BACK_ID_TB_WALL_2].push_back(this);
#endif
        image = get_internal_image(10944);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbwall2_2602(int x, int y)
{
    return new (Backdrop::pool.create()) TBWall2_2602(x, y);
}
class TBWallEdge1_2603 : public Backdrop
{
public:
    TBWallEdge1_2603(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_WallEdge 1", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_WALLEDGE_1
        manager.frame->back_instances[BACK_ID_TB_WALLEDGE_1].push_back(this);
#endif
        image = get_internal_image(11048);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbwalledge1_2603(int x, int y)
{
    return new (Backdrop::pool.create()) TBWallEdge1_2603(x, y);
}
class TBWallLight_2604 : public Backdrop
{
public:
    TBWallLight_2604(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_WallLight", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_WALLLIGHT
        manager.frame->back_instances[BACK_ID_TB_WALLLIGHT].push_back(this);
#endif
        image = get_internal_image(11046);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbwalllight_2604(int x, int y)
{
    return new (Backdrop::pool.create()) TBWallLight_2604(x, y);
}
class TBTunnelTop4_2605 : public Backdrop
{
public:
    TBTunnelTop4_2605(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_TunnelTop4", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_TUNNELTOP4
        manager.frame->back_instances[BACK_ID_TB_TUNNELTOP4].push_back(this);
#endif
        image = get_internal_image(7589);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbtunneltop4_2605(int x, int y)
{
    return new (Backdrop::pool.create()) TBTunnelTop4_2605(x, y);
}
class TBTunnelBottom4_2606 : public Backdrop
{
public:
    TBTunnelBottom4_2606(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_TunnelBottom4", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_TUNNELBOTTOM4
        manager.frame->back_instances[BACK_ID_TB_TUNNELBOTTOM4].push_back(this);
#endif
        image = get_internal_image(7587);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbtunnelbottom4_2606(int x, int y)
{
    return new (Backdrop::pool.create()) TBTunnelBottom4_2606(x, y);
}
class TBTunnelTop3_2607 : public Backdrop
{
public:
    TBTunnelTop3_2607(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_TunnelTop3", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_TUNNELTOP3
        manager.frame->back_instances[BACK_ID_TB_TUNNELTOP3].push_back(this);
#endif
        image = get_internal_image(11306);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbtunneltop3_2607(int x, int y)
{
    return new (Backdrop::pool.create()) TBTunnelTop3_2607(x, y);
}
class TBTunnelBottom3_2608 : public Backdrop
{
public:
    TBTunnelBottom3_2608(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_TunnelBottom3", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_TUNNELBOTTOM3
        manager.frame->back_instances[BACK_ID_TB_TUNNELBOTTOM3].push_back(this);
#endif
        image = get_internal_image(11305);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbtunnelbottom3_2608(int x, int y)
{
    return new (Backdrop::pool.create()) TBTunnelBottom3_2608(x, y);
}
class TBTunnelTop2_2609 : public Backdrop
{
public:
    TBTunnelTop2_2609(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_TunnelTop2", 13);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_TUNNELTOP2
        manager.frame->back_instances[BACK_ID_TB_TUNNELTOP2].push_back(this);
#endif
        image = get_internal_image(11028);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbtunneltop2_2609(int x, int y)
{
    return new (Backdrop::pool.create()) TBTunnelTop2_2609(x, y);
}
class TBTunnelBottom2_2610 : public Backdrop
{
public:
    TBTunnelBottom2_2610(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_TunnelBottom2", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_TUNNELBOTTOM2
        manager.frame->back_instances[BACK_ID_TB_TUNNELBOTTOM2].push_back(this);
#endif
        image = get_internal_image(6865);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbtunnelbottom2_2610(int x, int y)
{
    return new (Backdrop::pool.create()) TBTunnelBottom2_2610(x, y);
}
