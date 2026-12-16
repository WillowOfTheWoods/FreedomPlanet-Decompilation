#include "objects.h"
#include "common.h"
#include "fonts.h"
#include "font.h"
#include "lists.h"

static Image* images_characterslot_4014_0_0[2];
static Direction direction_characterslot_4014_0_0 = {0, 50, 50, 0, 1, images_characterslot_4014_0_0, 2};
static Image* images_characterslot_4014_0_1[2];
static Direction direction_characterslot_4014_0_1 = {1, 50, 50, 0, -1, images_characterslot_4014_0_1, 2};
static Animation anim_characterslot_4014_0 = {&direction_characterslot_4014_0_0, &direction_characterslot_4014_0_1, &direction_characterslot_4014_0_1, &direction_characterslot_4014_0_1, &direction_characterslot_4014_0_1, &direction_characterslot_4014_0_1, &direction_characterslot_4014_0_1, &direction_characterslot_4014_0_1, &direction_characterslot_4014_0_1, &direction_characterslot_4014_0_1, &direction_characterslot_4014_0_1, &direction_characterslot_4014_0_1, &direction_characterslot_4014_0_1, &direction_characterslot_4014_0_1, &direction_characterslot_4014_0_1, &direction_characterslot_4014_0_1, &direction_characterslot_4014_0_1, &direction_characterslot_4014_0_0, &direction_characterslot_4014_0_0, &direction_characterslot_4014_0_0, &direction_characterslot_4014_0_0, &direction_characterslot_4014_0_0, &direction_characterslot_4014_0_0, &direction_characterslot_4014_0_0, &direction_characterslot_4014_0_0, &direction_characterslot_4014_0_0, &direction_characterslot_4014_0_0, &direction_characterslot_4014_0_0, &direction_characterslot_4014_0_0, &direction_characterslot_4014_0_0, &direction_characterslot_4014_0_0, &direction_characterslot_4014_0_0};
static Image* images_characterslot_4014_10_0[2];
static Direction direction_characterslot_4014_10_0 = {0, 50, 50, 0, -1, images_characterslot_4014_10_0, 2};
static Image* images_characterslot_4014_10_1[2];
static Direction direction_characterslot_4014_10_1 = {1, 50, 50, 0, -1, images_characterslot_4014_10_1, 2};
static Animation anim_characterslot_4014_10 = {&direction_characterslot_4014_10_0, &direction_characterslot_4014_10_1, &direction_characterslot_4014_10_1, &direction_characterslot_4014_10_1, &direction_characterslot_4014_10_1, &direction_characterslot_4014_10_1, &direction_characterslot_4014_10_1, &direction_characterslot_4014_10_1, &direction_characterslot_4014_10_1, &direction_characterslot_4014_10_1, &direction_characterslot_4014_10_1, &direction_characterslot_4014_10_1, &direction_characterslot_4014_10_1, &direction_characterslot_4014_10_1, &direction_characterslot_4014_10_1, &direction_characterslot_4014_10_1, &direction_characterslot_4014_10_1, &direction_characterslot_4014_10_0, &direction_characterslot_4014_10_0, &direction_characterslot_4014_10_0, &direction_characterslot_4014_10_0, &direction_characterslot_4014_10_0, &direction_characterslot_4014_10_0, &direction_characterslot_4014_10_0, &direction_characterslot_4014_10_0, &direction_characterslot_4014_10_0, &direction_characterslot_4014_10_0, &direction_characterslot_4014_10_0, &direction_characterslot_4014_10_0, &direction_characterslot_4014_10_0, &direction_characterslot_4014_10_0, &direction_characterslot_4014_10_0};
static Animation * anim_array_characterslot_4014[11] = {&anim_characterslot_4014_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_characterslot_4014_10};
static Animations anim_characterslot_4014 = {11, &anim_array_characterslot_4014[0]};
static bool anim_characterslot_4014_initialized;
class CharacterSlot_4014 : public Active
{
public:
    CharacterSlot_4014(int x, int y) : Active(x, y, CharacterSlot_4014_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Character slot", 14);
#endif
        this->animations = &anim_characterslot_4014;
        if (!anim_characterslot_4014_initialized) {
            anim_characterslot_4014_initialized = true;
            images_characterslot_4014_0_0[0] = get_internal_image(10605);
            images_characterslot_4014_0_0[1] = get_internal_image(10605);
            images_characterslot_4014_0_1[0] = get_internal_image(10609);
            images_characterslot_4014_0_1[1] = get_internal_image(10602);
            images_characterslot_4014_10_0[0] = get_internal_image(705);
            images_characterslot_4014_10_0[1] = get_internal_image(705);
            images_characterslot_4014_10_1[0] = get_internal_image(951);
            images_characterslot_4014_10_1[1] = get_internal_image(665);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_characterslot_4014(int x, int y)
{
    return new (Active::pool.create()) CharacterSlot_4014(x, y);
}
static Image* images_breakableruinspiece_4015_0_0[5];
static Direction direction_breakableruinspiece_4015_0_0 = {0, 0, 0, 0, 1, images_breakableruinspiece_4015_0_0, 5};
static Animation anim_breakableruinspiece_4015_0 = {&direction_breakableruinspiece_4015_0_0, &direction_breakableruinspiece_4015_0_0, &direction_breakableruinspiece_4015_0_0, &direction_breakableruinspiece_4015_0_0, &direction_breakableruinspiece_4015_0_0, &direction_breakableruinspiece_4015_0_0, &direction_breakableruinspiece_4015_0_0, &direction_breakableruinspiece_4015_0_0, &direction_breakableruinspiece_4015_0_0, &direction_breakableruinspiece_4015_0_0, &direction_breakableruinspiece_4015_0_0, &direction_breakableruinspiece_4015_0_0, &direction_breakableruinspiece_4015_0_0, &direction_breakableruinspiece_4015_0_0, &direction_breakableruinspiece_4015_0_0, &direction_breakableruinspiece_4015_0_0, NULL, &direction_breakableruinspiece_4015_0_0, &direction_breakableruinspiece_4015_0_0, &direction_breakableruinspiece_4015_0_0, &direction_breakableruinspiece_4015_0_0, &direction_breakableruinspiece_4015_0_0, &direction_breakableruinspiece_4015_0_0, &direction_breakableruinspiece_4015_0_0, &direction_breakableruinspiece_4015_0_0, &direction_breakableruinspiece_4015_0_0, &direction_breakableruinspiece_4015_0_0, &direction_breakableruinspiece_4015_0_0, &direction_breakableruinspiece_4015_0_0, &direction_breakableruinspiece_4015_0_0, &direction_breakableruinspiece_4015_0_0, &direction_breakableruinspiece_4015_0_0};
static Animation * anim_array_breakableruinspiece_4015[1] = {&anim_breakableruinspiece_4015_0};
static Animations anim_breakableruinspiece_4015 = {1, &anim_array_breakableruinspiece_4015[0]};
static bool anim_breakableruinspiece_4015_initialized;
class BreakableRuinsPiece_4015 : public Active
{
public:
    BreakableRuinsPiece_4015(int x, int y) : Active(x, y, BreakableRuinsPiece_4015_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("BreakableRuins_piece", 20);
#endif
        this->animations = &anim_breakableruinspiece_4015;
        if (!anim_breakableruinspiece_4015_initialized) {
            anim_breakableruinspiece_4015_initialized = true;
            images_breakableruinspiece_4015_0_0[0] = get_internal_image(2748);
            images_breakableruinspiece_4015_0_0[1] = get_internal_image(2748);
            images_breakableruinspiece_4015_0_0[2] = get_internal_image(2748);
            images_breakableruinspiece_4015_0_0[3] = get_internal_image(6271);
            images_breakableruinspiece_4015_0_0[4] = get_internal_image(13220);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(2, 1);
    }
};
FrameObject * create_breakableruinspiece_4015(int x, int y)
{
    return new (Active::pool.create()) BreakableRuinsPiece_4015(x, y);
}
static Image* images_breakableruinspiece2_4016_0_0[1];
static Direction direction_breakableruinspiece2_4016_0_0 = {0, 50, 50, 0, 1, images_breakableruinspiece2_4016_0_0, 1};
static Animation anim_breakableruinspiece2_4016_0 = {&direction_breakableruinspiece2_4016_0_0, &direction_breakableruinspiece2_4016_0_0, &direction_breakableruinspiece2_4016_0_0, &direction_breakableruinspiece2_4016_0_0, &direction_breakableruinspiece2_4016_0_0, &direction_breakableruinspiece2_4016_0_0, &direction_breakableruinspiece2_4016_0_0, &direction_breakableruinspiece2_4016_0_0, &direction_breakableruinspiece2_4016_0_0, &direction_breakableruinspiece2_4016_0_0, &direction_breakableruinspiece2_4016_0_0, &direction_breakableruinspiece2_4016_0_0, &direction_breakableruinspiece2_4016_0_0, &direction_breakableruinspiece2_4016_0_0, &direction_breakableruinspiece2_4016_0_0, &direction_breakableruinspiece2_4016_0_0, NULL, &direction_breakableruinspiece2_4016_0_0, &direction_breakableruinspiece2_4016_0_0, &direction_breakableruinspiece2_4016_0_0, &direction_breakableruinspiece2_4016_0_0, &direction_breakableruinspiece2_4016_0_0, &direction_breakableruinspiece2_4016_0_0, &direction_breakableruinspiece2_4016_0_0, &direction_breakableruinspiece2_4016_0_0, &direction_breakableruinspiece2_4016_0_0, &direction_breakableruinspiece2_4016_0_0, &direction_breakableruinspiece2_4016_0_0, &direction_breakableruinspiece2_4016_0_0, &direction_breakableruinspiece2_4016_0_0, &direction_breakableruinspiece2_4016_0_0, &direction_breakableruinspiece2_4016_0_0};
static Animation * anim_array_breakableruinspiece2_4016[1] = {&anim_breakableruinspiece2_4016_0};
static Animations anim_breakableruinspiece2_4016 = {1, &anim_array_breakableruinspiece2_4016[0]};
static bool anim_breakableruinspiece2_4016_initialized;
class BreakableRuinsPiece2_4016 : public Active
{
public:
    BreakableRuinsPiece2_4016(int x, int y) : Active(x, y, BreakableRuinsPiece2_4016_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("BreakableRuins_piece 2", 22);
#endif
        this->animations = &anim_breakableruinspiece2_4016;
        if (!anim_breakableruinspiece2_4016_initialized) {
            anim_breakableruinspiece2_4016_initialized = true;
            images_breakableruinspiece2_4016_0_0[0] = get_internal_image(3280);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(2, 1);
    }
};
FrameObject * create_breakableruinspiece2_4016(int x, int y)
{
    return new (Active::pool.create()) BreakableRuinsPiece2_4016(x, y);
}
class Backdrop_4017 : public Backdrop
{
public:
    Backdrop_4017(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP
        manager.frame->back_instances[BACK_ID_BACKDROP].push_back(this);
#endif
        image = get_internal_image(940);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop_4017(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop_4017(x, y);
}
class CaravanTruck2_4018 : public Backdrop
{
public:
    CaravanTruck2_4018(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Caravan_Truck 2", 15);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CARAVAN_TRUCK_2
        manager.frame->back_instances[BACK_ID_CARAVAN_TRUCK_2].push_back(this);
#endif
        image = get_internal_image(3313);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_caravantruck2_4018(int x, int y)
{
    return new (Backdrop::pool.create()) CaravanTruck2_4018(x, y);
}
class CaravanDoor_4019 : public Backdrop
{
public:
    CaravanDoor_4019(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Caravan_Door", 12);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_CARAVAN_DOOR
        manager.frame->back_instances[BACK_ID_CARAVAN_DOOR].push_back(this);
#endif
        image = get_internal_image(4034);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_caravandoor_4019(int x, int y)
{
    return new (Backdrop::pool.create()) CaravanDoor_4019(x, y);
}
static Image* images_hazardspikesup2_4020_0_0[1];
static Direction direction_hazardspikesup2_4020_0_0 = {0, 50, 50, 0, 1, images_hazardspikesup2_4020_0_0, 1};
static Animation anim_hazardspikesup2_4020_0 = {&direction_hazardspikesup2_4020_0_0, &direction_hazardspikesup2_4020_0_0, &direction_hazardspikesup2_4020_0_0, &direction_hazardspikesup2_4020_0_0, &direction_hazardspikesup2_4020_0_0, &direction_hazardspikesup2_4020_0_0, &direction_hazardspikesup2_4020_0_0, &direction_hazardspikesup2_4020_0_0, &direction_hazardspikesup2_4020_0_0, &direction_hazardspikesup2_4020_0_0, &direction_hazardspikesup2_4020_0_0, &direction_hazardspikesup2_4020_0_0, &direction_hazardspikesup2_4020_0_0, &direction_hazardspikesup2_4020_0_0, &direction_hazardspikesup2_4020_0_0, &direction_hazardspikesup2_4020_0_0, NULL, &direction_hazardspikesup2_4020_0_0, &direction_hazardspikesup2_4020_0_0, &direction_hazardspikesup2_4020_0_0, &direction_hazardspikesup2_4020_0_0, &direction_hazardspikesup2_4020_0_0, &direction_hazardspikesup2_4020_0_0, &direction_hazardspikesup2_4020_0_0, &direction_hazardspikesup2_4020_0_0, &direction_hazardspikesup2_4020_0_0, &direction_hazardspikesup2_4020_0_0, &direction_hazardspikesup2_4020_0_0, &direction_hazardspikesup2_4020_0_0, &direction_hazardspikesup2_4020_0_0, &direction_hazardspikesup2_4020_0_0, &direction_hazardspikesup2_4020_0_0};
static Animation * anim_array_hazardspikesup2_4020[1] = {&anim_hazardspikesup2_4020_0};
static Animations anim_hazardspikesup2_4020 = {1, &anim_array_hazardspikesup2_4020[0]};
static bool anim_hazardspikesup2_4020_initialized;
class HazardSpikesUp2_4020 : public Active
{
public:
    HazardSpikesUp2_4020(int x, int y) : Active(x, y, HazardSpikesUp2_4020_type)
    {
        // qualifiers: 14, 16
#ifndef NDEBUG
        name = std::string("Hazard_Spikes_Up 2", 18);
#endif
        this->animations = &anim_hazardspikesup2_4020;
        if (!anim_hazardspikesup2_4020_initialized) {
            anim_hazardspikesup2_4020_initialized = true;
            images_hazardspikesup2_4020_0_0[0] = get_internal_image(7137);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_hazardspikesup2_4020(int x, int y)
{
    return new (Active::pool.create()) HazardSpikesUp2_4020(x, y);
}
static Image* images_hazardspikesright2_4021_0_0[1];
static Direction direction_hazardspikesright2_4021_0_0 = {0, 50, 50, 0, 1, images_hazardspikesright2_4021_0_0, 1};
static Animation anim_hazardspikesright2_4021_0 = {&direction_hazardspikesright2_4021_0_0, &direction_hazardspikesright2_4021_0_0, &direction_hazardspikesright2_4021_0_0, &direction_hazardspikesright2_4021_0_0, &direction_hazardspikesright2_4021_0_0, &direction_hazardspikesright2_4021_0_0, &direction_hazardspikesright2_4021_0_0, &direction_hazardspikesright2_4021_0_0, &direction_hazardspikesright2_4021_0_0, &direction_hazardspikesright2_4021_0_0, &direction_hazardspikesright2_4021_0_0, &direction_hazardspikesright2_4021_0_0, &direction_hazardspikesright2_4021_0_0, &direction_hazardspikesright2_4021_0_0, &direction_hazardspikesright2_4021_0_0, &direction_hazardspikesright2_4021_0_0, NULL, &direction_hazardspikesright2_4021_0_0, &direction_hazardspikesright2_4021_0_0, &direction_hazardspikesright2_4021_0_0, &direction_hazardspikesright2_4021_0_0, &direction_hazardspikesright2_4021_0_0, &direction_hazardspikesright2_4021_0_0, &direction_hazardspikesright2_4021_0_0, &direction_hazardspikesright2_4021_0_0, &direction_hazardspikesright2_4021_0_0, &direction_hazardspikesright2_4021_0_0, &direction_hazardspikesright2_4021_0_0, &direction_hazardspikesright2_4021_0_0, &direction_hazardspikesright2_4021_0_0, &direction_hazardspikesright2_4021_0_0, &direction_hazardspikesright2_4021_0_0};
static Animation * anim_array_hazardspikesright2_4021[1] = {&anim_hazardspikesright2_4021_0};
static Animations anim_hazardspikesright2_4021 = {1, &anim_array_hazardspikesright2_4021[0]};
static bool anim_hazardspikesright2_4021_initialized;
class HazardSpikesRight2_4021 : public Active
{
public:
    HazardSpikesRight2_4021(int x, int y) : Active(x, y, HazardSpikesRight2_4021_type)
    {
        // qualifiers: 14, 16
#ifndef NDEBUG
        name = std::string("Hazard_Spikes_Right 2", 21);
#endif
        this->animations = &anim_hazardspikesright2_4021;
        if (!anim_hazardspikesright2_4021_initialized) {
            anim_hazardspikesright2_4021_initialized = true;
            images_hazardspikesright2_4021_0_0[0] = get_internal_image(7769);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_hazardspikesright2_4021(int x, int y)
{
    return new (Active::pool.create()) HazardSpikesRight2_4021(x, y);
}
static Image* images_active_4022_0_0[1];
static Direction direction_active_4022_0_0 = {0, 50, 50, 0, 1, images_active_4022_0_0, 1};
static Animation anim_active_4022_0 = {&direction_active_4022_0_0, &direction_active_4022_0_0, &direction_active_4022_0_0, &direction_active_4022_0_0, &direction_active_4022_0_0, &direction_active_4022_0_0, &direction_active_4022_0_0, &direction_active_4022_0_0, &direction_active_4022_0_0, &direction_active_4022_0_0, &direction_active_4022_0_0, &direction_active_4022_0_0, &direction_active_4022_0_0, &direction_active_4022_0_0, &direction_active_4022_0_0, &direction_active_4022_0_0, NULL, &direction_active_4022_0_0, &direction_active_4022_0_0, &direction_active_4022_0_0, &direction_active_4022_0_0, &direction_active_4022_0_0, &direction_active_4022_0_0, &direction_active_4022_0_0, &direction_active_4022_0_0, &direction_active_4022_0_0, &direction_active_4022_0_0, &direction_active_4022_0_0, &direction_active_4022_0_0, &direction_active_4022_0_0, &direction_active_4022_0_0, &direction_active_4022_0_0};
static Animation * anim_array_active_4022[1] = {&anim_active_4022_0};
static Animations anim_active_4022 = {1, &anim_array_active_4022[0]};
static bool anim_active_4022_initialized;
class Active_4022 : public Active
{
public:
    Active_4022(int x, int y) : Active(x, y, Active_4022_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Active", 6);
#endif
        this->animations = &anim_active_4022;
        if (!anim_active_4022_initialized) {
            anim_active_4022_initialized = true;
            images_active_4022_0_0[0] = get_internal_image(16589);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_active_4022(int x, int y)
{
    return new (Active::pool.create()) Active_4022(x, y);
}
static Image* images_collapsingsegment1_4023_0_0[1];
static Direction direction_collapsingsegment1_4023_0_0 = {0, 50, 50, 0, 1, images_collapsingsegment1_4023_0_0, 1};
static Animation anim_collapsingsegment1_4023_0 = {&direction_collapsingsegment1_4023_0_0, &direction_collapsingsegment1_4023_0_0, &direction_collapsingsegment1_4023_0_0, &direction_collapsingsegment1_4023_0_0, &direction_collapsingsegment1_4023_0_0, &direction_collapsingsegment1_4023_0_0, &direction_collapsingsegment1_4023_0_0, &direction_collapsingsegment1_4023_0_0, &direction_collapsingsegment1_4023_0_0, &direction_collapsingsegment1_4023_0_0, &direction_collapsingsegment1_4023_0_0, &direction_collapsingsegment1_4023_0_0, &direction_collapsingsegment1_4023_0_0, &direction_collapsingsegment1_4023_0_0, &direction_collapsingsegment1_4023_0_0, &direction_collapsingsegment1_4023_0_0, NULL, &direction_collapsingsegment1_4023_0_0, &direction_collapsingsegment1_4023_0_0, &direction_collapsingsegment1_4023_0_0, &direction_collapsingsegment1_4023_0_0, &direction_collapsingsegment1_4023_0_0, &direction_collapsingsegment1_4023_0_0, &direction_collapsingsegment1_4023_0_0, &direction_collapsingsegment1_4023_0_0, &direction_collapsingsegment1_4023_0_0, &direction_collapsingsegment1_4023_0_0, &direction_collapsingsegment1_4023_0_0, &direction_collapsingsegment1_4023_0_0, &direction_collapsingsegment1_4023_0_0, &direction_collapsingsegment1_4023_0_0, &direction_collapsingsegment1_4023_0_0};
static Animation * anim_array_collapsingsegment1_4023[1] = {&anim_collapsingsegment1_4023_0};
static Animations anim_collapsingsegment1_4023 = {1, &anim_array_collapsingsegment1_4023[0]};
static bool anim_collapsingsegment1_4023_initialized;
class CollapsingSegment1_4023 : public Active
{
public:
    CollapsingSegment1_4023(int x, int y) : Active(x, y, CollapsingSegment1_4023_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("CollapsingSegment 1", 19);
#endif
        this->animations = &anim_collapsingsegment1_4023;
        if (!anim_collapsingsegment1_4023_initialized) {
            anim_collapsingsegment1_4023_initialized = true;
            images_collapsingsegment1_4023_0_0[0] = get_internal_image(13080);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_collapsingsegment1_4023(int x, int y)
{
    return new (Active::pool.create()) CollapsingSegment1_4023(x, y);
}
static Image* images_mrstumpy_4024_0_0[1];
static Direction direction_mrstumpy_4024_0_0 = {0, 0, 0, 0, 1, images_mrstumpy_4024_0_0, 1};
static Animation anim_mrstumpy_4024_0 = {&direction_mrstumpy_4024_0_0, &direction_mrstumpy_4024_0_0, &direction_mrstumpy_4024_0_0, &direction_mrstumpy_4024_0_0, &direction_mrstumpy_4024_0_0, &direction_mrstumpy_4024_0_0, &direction_mrstumpy_4024_0_0, &direction_mrstumpy_4024_0_0, &direction_mrstumpy_4024_0_0, &direction_mrstumpy_4024_0_0, &direction_mrstumpy_4024_0_0, &direction_mrstumpy_4024_0_0, &direction_mrstumpy_4024_0_0, &direction_mrstumpy_4024_0_0, &direction_mrstumpy_4024_0_0, &direction_mrstumpy_4024_0_0, NULL, &direction_mrstumpy_4024_0_0, &direction_mrstumpy_4024_0_0, &direction_mrstumpy_4024_0_0, &direction_mrstumpy_4024_0_0, &direction_mrstumpy_4024_0_0, &direction_mrstumpy_4024_0_0, &direction_mrstumpy_4024_0_0, &direction_mrstumpy_4024_0_0, &direction_mrstumpy_4024_0_0, &direction_mrstumpy_4024_0_0, &direction_mrstumpy_4024_0_0, &direction_mrstumpy_4024_0_0, &direction_mrstumpy_4024_0_0, &direction_mrstumpy_4024_0_0, &direction_mrstumpy_4024_0_0};
static Animation * anim_array_mrstumpy_4024[1] = {&anim_mrstumpy_4024_0};
static Animations anim_mrstumpy_4024 = {1, &anim_array_mrstumpy_4024[0]};
static bool anim_mrstumpy_4024_initialized;
class MrStumpy_4024 : public Active
{
public:
    MrStumpy_4024(int x, int y) : Active(x, y, MrStumpy_4024_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("MrStumpy", 8);
#endif
        this->animations = &anim_mrstumpy_4024;
        if (!anim_mrstumpy_4024_initialized) {
            anim_mrstumpy_4024_initialized = true;
            images_mrstumpy_4024_0_0[0] = get_internal_image(10939);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_mrstumpy_4024(int x, int y)
{
    return new (Active::pool.create()) MrStumpy_4024(x, y);
}
static Image* images_collapsingsegment2_4025_0_0[1];
static Direction direction_collapsingsegment2_4025_0_0 = {0, 50, 50, 0, 1, images_collapsingsegment2_4025_0_0, 1};
static Animation anim_collapsingsegment2_4025_0 = {&direction_collapsingsegment2_4025_0_0, &direction_collapsingsegment2_4025_0_0, &direction_collapsingsegment2_4025_0_0, &direction_collapsingsegment2_4025_0_0, &direction_collapsingsegment2_4025_0_0, &direction_collapsingsegment2_4025_0_0, &direction_collapsingsegment2_4025_0_0, &direction_collapsingsegment2_4025_0_0, &direction_collapsingsegment2_4025_0_0, &direction_collapsingsegment2_4025_0_0, &direction_collapsingsegment2_4025_0_0, &direction_collapsingsegment2_4025_0_0, &direction_collapsingsegment2_4025_0_0, &direction_collapsingsegment2_4025_0_0, &direction_collapsingsegment2_4025_0_0, &direction_collapsingsegment2_4025_0_0, NULL, &direction_collapsingsegment2_4025_0_0, &direction_collapsingsegment2_4025_0_0, &direction_collapsingsegment2_4025_0_0, &direction_collapsingsegment2_4025_0_0, &direction_collapsingsegment2_4025_0_0, &direction_collapsingsegment2_4025_0_0, &direction_collapsingsegment2_4025_0_0, &direction_collapsingsegment2_4025_0_0, &direction_collapsingsegment2_4025_0_0, &direction_collapsingsegment2_4025_0_0, &direction_collapsingsegment2_4025_0_0, &direction_collapsingsegment2_4025_0_0, &direction_collapsingsegment2_4025_0_0, &direction_collapsingsegment2_4025_0_0, &direction_collapsingsegment2_4025_0_0};
static Animation * anim_array_collapsingsegment2_4025[1] = {&anim_collapsingsegment2_4025_0};
static Animations anim_collapsingsegment2_4025 = {1, &anim_array_collapsingsegment2_4025[0]};
static bool anim_collapsingsegment2_4025_initialized;
class CollapsingSegment2_4025 : public Active
{
public:
    CollapsingSegment2_4025(int x, int y) : Active(x, y, CollapsingSegment2_4025_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("CollapsingSegment 2", 19);
#endif
        this->animations = &anim_collapsingsegment2_4025;
        if (!anim_collapsingsegment2_4025_initialized) {
            anim_collapsingsegment2_4025_initialized = true;
            images_collapsingsegment2_4025_0_0[0] = get_internal_image(13263);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_collapsingsegment2_4025(int x, int y)
{
    return new (Active::pool.create()) CollapsingSegment2_4025(x, y);
}
class DialogData_4026 : public Text
{
public:
    DialogData_4026(int x, int y) : Text(x, y, DialogData_4026_type)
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
        add_line(std::string("03 06 mi_01_01 Guess what I got, Mr. Stumpy! The secret ingredient for my SUPER feather potion!", 95));
        add_line(std::string("03 09 mi_01_02 I'll fly real high in the clouds so I can find my mommy and daddy, and we'll all live happily ever after,", 120));
        add_line(std::string("03 xx xx_xx_xx like in the stories!", 35));
        add_line(std::string("03 15 mi_01_03 Doesn't that sound great\?!", 41));
        add_line(std::string("03 03 mi_01_04 You're so funny when you don't say anything!", 59));
        add_line(std::string("03 27 mi_01_06 What's going on\?", 31));
        add_line(std::string("03 00 mi_01_08 A dragon\?", 24));
        add_line(std::string("03 03 mi_01_09 I always wanted to meet a dragon!", 48));
        add_line(std::string("01 18 li_03_01 General Gong!", 28));
        add_line(std::string("07 06 go_01_01 You two again\?", 29));
        add_line(std::string("02 15 ca_03_01 Nice to see you too.", 35));
        add_line(std::string("01 21 li_03_02 We have to talk to you. The Kingdom Stone is in danger!", 70));
        add_line(std::string("07 03 go_01_02 Don't be ridiculous! Nothing gets past MY nose!", 62));
        add_line(std::string("02 15 ca_03_02 Will you just listen for a minute\?!", 50));
        add_line(std::string("08 03 ne_01_01 What is the meaning of this\?", 43));
        add_line(std::string("01 36 li_03_03 We mean no disrespect. We're just trying to-", 59));
        add_line(std::string("08 03 ne_01_02 You heard what the General said. There is nothing to worry about.", 80));
        add_line(std::string("02 00 ca_03_03 Then why are you here\?", 37));
        add_line(std::string("07 06 go_01_03 She's protecting our guests this evening. Can't be too careful with all these robots runnin' around.", 115));
        add_line(std::string("08 09 ne_01_03 If you're here to recharge, there's a line over there. Otherwise I suggest you let us do our jobs.", 113));
        add_line(std::string("08 09 ne_01_04 Don't make me repeat myself.", 43));
        add_line(std::string("02 21 ca_03_05 Well, they sound like they know what they're doin'. Why don't we just charge up and go home\? Whaddya say\?", 120));
        add_line(std::string("01 39 li_03_05 I don't know. I feel like they're hiding something from us...", 76));
        add_line(std::string("01 24 li_03_06 Follow me!", 25));
        add_line(std::string("01 00 li_03_07 We're gonna steal the Kingdom Stone before they do!", 66));
        add_line(std::string("02 00 ca_03_07 Whoa, really\?", 28));
        add_line(std::string("01 00 li_03_08 Well, we'll give it right back. Come on!", 55));
        add_line(std::string("02 30 ca_06_01 Wha... How did I...\?", 35));
        add_line(std::string("01 09 li_05_01 CAROL!!", 22));
        add_line(std::string("01 09 li_05_02 CAROOOL!!", 24));
        add_line(std::string("02 03 ca_06_02 I'm over here!", 29));
        add_line(std::string("02 33 ca_06_03 You made it out!", 31));
        add_line(std::string("01 18 li_05_03 Your ear!", 24));
        add_line(std::string("02 21 ca_06_04 It's just a scratch. I'm fine.", 45));
        add_line(std::string("01 00 li_05_04 Well, we better find Torque and get home so I can patch it up.", 77));
        add_line(std::string("02 00 ca_06_05 Well this stinks. How are we gonna get more money\?", 65));
        add_line(std::string("01 00 li_05_05 We'll think of something. What I really want to know is why Spade is working for Mayor Zao.", 106));
        add_line(std::string("02 24 ca_06_06 Buttloads of cash\?", 33));
        add_line(std::string("01 39 li_05_06 Well, Zao might know something about the assassination... but that still doesn't explain what he needs the", 121));
        add_line(std::string("01 39 xx_xx_xx stone for.", 25));
        add_line(std::string("01 39 li_05_07 I have a bad feeling about all this...", 53));
        add_line(std::string("01 00 li_05_08 What\?", 20));
        add_line(std::string("02 36 ca_06_07 Someone's following us...", 40));
        add_line(std::string("01 00 li_05_09 What do you mean\?", 32));
        add_line(std::string("02 00 ca_06_08 Wait... Someone with a shield pulled me out of the cave. It must'a been her.", 91));
        add_line(std::string("02 09 ca_06_09 Eheh... Sorry about pouncing on ya.", 50));
        add_line(std::string("02 06 ca_06_10 Hello\? I'm sorry\?", 32));
        add_line(std::string("01 45 li_05_10 Don't be scared. I promise we'll keep you safe.", 62));
        add_line(std::string("03 21 mi_02_01 Are you a dragon\?", 32));
        add_line(std::string("01 45 li_05_11 Yeah!", 20));
        add_line(std::string("03 21 mi_02_02 Can... can I touch your hair\?", 44));
        add_line(std::string("01 48 li_05_12 Huh\?", 19));
        add_line(std::string("03 12 mi_02_03 Oh, okay, nevermind...", 37));
        add_line(std::string("01 48 li_05_13 No, no, it's okay. I was just surprised, is all. Go ahead.", 73));
        add_line(std::string("01 51 li_05_14 I won't hurt you.", 32));
        add_line(std::string("03 30 mi_02_04 It's like a rope!", 32));
        add_line(std::string("01 51 li_05_15 Yeah.", 20));
        add_line(std::string("03 03 mi_02_05 Maybe we can be friends!", 39));
        add_line(std::string("01 27 li_05_16 Sure!", 20));
        add_line(std::string("03 03 mi_02_06 I'm Milla! What's your name\?", 43));
        add_line(std::string("01 27 li_05_17 Lilac.", 21));
        add_line(std::string("03 18 mi_02_07 That's a pretty name.", 36));
        add_line(std::string("01 27 li_05_18 Thanks. This is my friend Carol.", 47));
        add_line(std::string("03 24 mi_02_08 Hi...", 20));
        add_line(std::string("02 21 ca_06_11 So, thanks for saving me back there... but what are you doing all the way out here\?", 98));
        add_line(std::string("03 00 mi_02_09 I was playing over here, and then those people came. They're not very nice.", 90));
        add_line(std::string("02 00 ca_06_12 I'll say...", 26));
        add_line(std::string("01 27 li_05_19 You know what\? You can come to our secret hideout!", 65));
        add_line(std::string("03 33 mi_02_10 Really\?", 22));
        add_line(std::string("01 27 li_05_20 Yeah! Nobody knows where it is except us.", 56));
        add_line(std::string("03 03 mi_02_11 That sounds like fun!", 36));
        add_line(std::string("01 09 li_04_06 Carol! Where are you\?!", 37));
        add_line(std::string("02 03 ca_05_01 I can't break it!", 32));
        add_line(std::string("01 09 li_04_07 Don't worry about me! Keep going!", 48));
        add_line(std::string("02 03 ca_05_02 But I-", 21));
        add_line(std::string("01 12 li_04_08 DO IT!", 21));
        add_line(std::string("07 18 go_01_04 It's an ambush!", 30));
        create_alterables();
    }
};
FrameObject * create_dialogdata_4026(int x, int y)
{
    return new (Text::pool.create()) DialogData_4026(x, y);
}
static Image* images_basementlight_4027_0_0[1];
static Direction direction_basementlight_4027_0_0 = {0, 50, 50, 0, 1, images_basementlight_4027_0_0, 1};
static Animation anim_basementlight_4027_0 = {&direction_basementlight_4027_0_0, &direction_basementlight_4027_0_0, &direction_basementlight_4027_0_0, &direction_basementlight_4027_0_0, &direction_basementlight_4027_0_0, &direction_basementlight_4027_0_0, &direction_basementlight_4027_0_0, &direction_basementlight_4027_0_0, &direction_basementlight_4027_0_0, &direction_basementlight_4027_0_0, &direction_basementlight_4027_0_0, &direction_basementlight_4027_0_0, &direction_basementlight_4027_0_0, &direction_basementlight_4027_0_0, &direction_basementlight_4027_0_0, &direction_basementlight_4027_0_0, NULL, &direction_basementlight_4027_0_0, &direction_basementlight_4027_0_0, &direction_basementlight_4027_0_0, &direction_basementlight_4027_0_0, &direction_basementlight_4027_0_0, &direction_basementlight_4027_0_0, &direction_basementlight_4027_0_0, &direction_basementlight_4027_0_0, &direction_basementlight_4027_0_0, &direction_basementlight_4027_0_0, &direction_basementlight_4027_0_0, &direction_basementlight_4027_0_0, &direction_basementlight_4027_0_0, &direction_basementlight_4027_0_0, &direction_basementlight_4027_0_0};
static Animation * anim_array_basementlight_4027[1] = {&anim_basementlight_4027_0};
static Animations anim_basementlight_4027 = {1, &anim_array_basementlight_4027[0]};
static bool anim_basementlight_4027_initialized;
class BasementLight_4027 : public Active
{
public:
    BasementLight_4027(int x, int y) : Active(x, y, BasementLight_4027_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Basement_Light", 14);
#endif
        set_visible(false);
        this->animations = &anim_basementlight_4027;
        if (!anim_basementlight_4027_initialized) {
            anim_basementlight_4027_initialized = true;
            images_basementlight_4027_0_0[0] = get_internal_image(5192);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_basementlight_4027(int x, int y)
{
    return new (Active::pool.create()) BasementLight_4027(x, y);
}
class LevelParallaxPiece0_4028 : public SystemBox
{
public:
    LevelParallaxPiece0_4028(int x, int y) : SystemBox(x, y, LevelParallaxPiece0_4028_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece0", 21);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 240;
        image = get_internal_image(14716);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece0_4028(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece0_4028(x, y);
}
class LevelParallaxPiece1_4029 : public SystemBox
{
public:
    LevelParallaxPiece1_4029(int x, int y) : SystemBox(x, y, LevelParallaxPiece1_4029_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece1", 21);
#endif
        flags |= BACKGROUND;
        width = 480;
        height = 72;
        image = get_internal_image(6437);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece1_4029(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece1_4029(x, y);
}
class LevelParallaxPiece2_4030 : public SystemBox
{
public:
    LevelParallaxPiece2_4030(int x, int y) : SystemBox(x, y, LevelParallaxPiece2_4030_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 2", 22);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 180;
        image = get_internal_image(10957);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece2_4030(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece2_4030(x, y);
}
class LevelParallaxPiece5_4031 : public SystemBox
{
public:
    LevelParallaxPiece5_4031(int x, int y) : SystemBox(x, y, LevelParallaxPiece5_4031_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 5", 22);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 320;
        image = get_internal_image(12104);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece5_4031(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece5_4031(x, y);
}
class LevelParallaxPiece6_4032 : public SystemBox
{
public:
    LevelParallaxPiece6_4032(int x, int y) : SystemBox(x, y, LevelParallaxPiece6_4032_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 6", 22);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 180;
        image = get_internal_image(13785);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece6_4032(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece6_4032(x, y);
}
class RYGrass_4033 : public Backdrop
{
public:
    RYGrass_4033(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RY_Grass", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RY_GRASS
        manager.frame->back_instances[BACK_ID_RY_GRASS].push_back(this);
#endif
        image = get_internal_image(10959);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rygrass_4033(int x, int y)
{
    return new (Backdrop::pool.create()) RYGrass_4033(x, y);
}
class RYBlossomTree1_4034 : public Backdrop
{
public:
    RYBlossomTree1_4034(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RY_BlossomTree 1", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RY_BLOSSOMTREE_1
        manager.frame->back_instances[BACK_ID_RY_BLOSSOMTREE_1].push_back(this);
#endif
        image = get_internal_image(11878);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_ryblossomtree1_4034(int x, int y)
{
    return new (Backdrop::pool.create()) RYBlossomTree1_4034(x, y);
}
class RYSoil1_4035 : public Backdrop
{
public:
    RYSoil1_4035(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RY_Soil 1", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RY_SOIL_1
        manager.frame->back_instances[BACK_ID_RY_SOIL_1].push_back(this);
#endif
        image = get_internal_image(14699);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_rysoil1_4035(int x, int y)
{
    return new (Backdrop::pool.create()) RYSoil1_4035(x, y);
}
class RYSoil8_4036 : public Backdrop
{
public:
    RYSoil8_4036(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RY_Soil 8", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RY_SOIL_8
        manager.frame->back_instances[BACK_ID_RY_SOIL_8].push_back(this);
#endif
        image = get_internal_image(14714);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_rysoil8_4036(int x, int y)
{
    return new (Backdrop::pool.create()) RYSoil8_4036(x, y);
}
class RYSoil2_4037 : public Backdrop
{
public:
    RYSoil2_4037(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RY_Soil 2", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RY_SOIL_2
        manager.frame->back_instances[BACK_ID_RY_SOIL_2].push_back(this);
#endif
        image = get_internal_image(14707);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_rysoil2_4037(int x, int y)
{
    return new (Backdrop::pool.create()) RYSoil2_4037(x, y);
}
class RYSoil3_4038 : public Backdrop
{
public:
    RYSoil3_4038(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RY_Soil 3", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RY_SOIL_3
        manager.frame->back_instances[BACK_ID_RY_SOIL_3].push_back(this);
#endif
        image = get_internal_image(14708);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_rysoil3_4038(int x, int y)
{
    return new (Backdrop::pool.create()) RYSoil3_4038(x, y);
}
class RYSoil4_4039 : public Backdrop
{
public:
    RYSoil4_4039(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RY_Soil 4", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RY_SOIL_4
        manager.frame->back_instances[BACK_ID_RY_SOIL_4].push_back(this);
#endif
        image = get_internal_image(14712);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_rysoil4_4039(int x, int y)
{
    return new (Backdrop::pool.create()) RYSoil4_4039(x, y);
}
class RYSoil7_4040 : public Backdrop
{
public:
    RYSoil7_4040(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RY_Soil 7", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RY_SOIL_7
        manager.frame->back_instances[BACK_ID_RY_SOIL_7].push_back(this);
#endif
        image = get_internal_image(14713);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_rysoil7_4040(int x, int y)
{
    return new (Backdrop::pool.create()) RYSoil7_4040(x, y);
}
class RYSoil5_4041 : public Backdrop
{
public:
    RYSoil5_4041(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RY_Soil 5", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RY_SOIL_5
        manager.frame->back_instances[BACK_ID_RY_SOIL_5].push_back(this);
#endif
        image = get_internal_image(14709);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_rysoil5_4041(int x, int y)
{
    return new (Backdrop::pool.create()) RYSoil5_4041(x, y);
}
class RYSoil6_4042 : public Backdrop
{
public:
    RYSoil6_4042(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RY_Soil 6", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RY_SOIL_6
        manager.frame->back_instances[BACK_ID_RY_SOIL_6].push_back(this);
#endif
        image = get_internal_image(14710);
        width = image->width;
        height = image->height;
        collision = new BackdropCollision(this, image);
    }
};
FrameObject * create_rysoil6_4042(int x, int y)
{
    return new (Backdrop::pool.create()) RYSoil6_4042(x, y);
}
class RYSoil9_4043 : public Backdrop
{
public:
    RYSoil9_4043(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RY_Soil 9", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RY_SOIL_9
        manager.frame->back_instances[BACK_ID_RY_SOIL_9].push_back(this);
#endif
        image = get_internal_image(14706);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_rysoil9_4043(int x, int y)
{
    return new (Backdrop::pool.create()) RYSoil9_4043(x, y);
}
class RYSoil11_4044 : public Backdrop
{
public:
    RYSoil11_4044(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RY_Soil 11", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RY_SOIL_11
        manager.frame->back_instances[BACK_ID_RY_SOIL_11].push_back(this);
#endif
        image = get_internal_image(14705);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_rysoil11_4044(int x, int y)
{
    return new (Backdrop::pool.create()) RYSoil11_4044(x, y);
}
class RYSoil10_4045 : public Backdrop
{
public:
    RYSoil10_4045(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RY_Soil 10", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RY_SOIL_10
        manager.frame->back_instances[BACK_ID_RY_SOIL_10].push_back(this);
#endif
        image = get_internal_image(14715);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_rysoil10_4045(int x, int y)
{
    return new (Backdrop::pool.create()) RYSoil10_4045(x, y);
}
class RYSoil12_4046 : public Backdrop
{
public:
    RYSoil12_4046(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RY_Soil 12", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RY_SOIL_12
        manager.frame->back_instances[BACK_ID_RY_SOIL_12].push_back(this);
#endif
        image = get_internal_image(2732);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_rysoil12_4046(int x, int y)
{
    return new (Backdrop::pool.create()) RYSoil12_4046(x, y);
}
class RYWood1_4047 : public Backdrop
{
public:
    RYWood1_4047(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RY_Wood 1", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RY_WOOD_1
        manager.frame->back_instances[BACK_ID_RY_WOOD_1].push_back(this);
#endif
        image = get_internal_image(14711);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_rywood1_4047(int x, int y)
{
    return new (Backdrop::pool.create()) RYWood1_4047(x, y);
}
class Backdrop3_4048 : public Backdrop
{
public:
    Backdrop3_4048(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 3", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_3
        manager.frame->back_instances[BACK_ID_BACKDROP_3].push_back(this);
#endif
        image = get_internal_image(11910);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop3_4048(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop3_4048(x, y);
}
class RYWood2_4049 : public Backdrop
{
public:
    RYWood2_4049(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("RY_Wood 2", 9);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_RY_WOOD_2
        manager.frame->back_instances[BACK_ID_RY_WOOD_2].push_back(this);
#endif
        image = get_internal_image(1044);
        width = image->width;
        height = image->height;
        collision = new InstanceBox(this);
    }
};
FrameObject * create_rywood2_4049(int x, int y)
{
    return new (Backdrop::pool.create()) RYWood2_4049(x, y);
}
static Image* images_enemymallet_4050_0_0[1];
static Direction direction_enemymallet_4050_0_0 = {0, 50, 50, 0, 1, images_enemymallet_4050_0_0, 1};
static Animation anim_enemymallet_4050_0 = {&direction_enemymallet_4050_0_0, &direction_enemymallet_4050_0_0, &direction_enemymallet_4050_0_0, &direction_enemymallet_4050_0_0, &direction_enemymallet_4050_0_0, &direction_enemymallet_4050_0_0, &direction_enemymallet_4050_0_0, &direction_enemymallet_4050_0_0, &direction_enemymallet_4050_0_0, &direction_enemymallet_4050_0_0, &direction_enemymallet_4050_0_0, &direction_enemymallet_4050_0_0, &direction_enemymallet_4050_0_0, &direction_enemymallet_4050_0_0, &direction_enemymallet_4050_0_0, &direction_enemymallet_4050_0_0, NULL, &direction_enemymallet_4050_0_0, &direction_enemymallet_4050_0_0, &direction_enemymallet_4050_0_0, &direction_enemymallet_4050_0_0, &direction_enemymallet_4050_0_0, &direction_enemymallet_4050_0_0, &direction_enemymallet_4050_0_0, &direction_enemymallet_4050_0_0, &direction_enemymallet_4050_0_0, &direction_enemymallet_4050_0_0, &direction_enemymallet_4050_0_0, &direction_enemymallet_4050_0_0, &direction_enemymallet_4050_0_0, &direction_enemymallet_4050_0_0, &direction_enemymallet_4050_0_0};
static Animation * anim_array_enemymallet_4050[1] = {&anim_enemymallet_4050_0};
static Animations anim_enemymallet_4050 = {1, &anim_array_enemymallet_4050[0]};
static bool anim_enemymallet_4050_initialized;
class EnemyMallet_4050 : public Active
{
public:
    EnemyMallet_4050(int x, int y) : Active(x, y, EnemyMallet_4050_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_Mallet", 12);
#endif
        this->animations = &anim_enemymallet_4050;
        if (!anim_enemymallet_4050_initialized) {
            anim_enemymallet_4050_initialized = true;
            images_enemymallet_4050_0_0[0] = get_internal_image(12609);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 15);
        alterables->values.set(4, -1);
    }
};
FrameObject * create_enemymallet_4050(int x, int y)
{
    return new (Active::pool.create()) EnemyMallet_4050(x, y);
}
static Image* images_npcplane_4051_0_0[2];
static Direction direction_npcplane_4051_0_0 = {0, 0, 0, 0, 1, images_npcplane_4051_0_0, 2};
static Image* images_npcplane_4051_0_1[4];
static Direction direction_npcplane_4051_0_1 = {1, 100, 100, 0, -1, images_npcplane_4051_0_1, 4};
static Animation anim_npcplane_4051_0 = {&direction_npcplane_4051_0_0, &direction_npcplane_4051_0_1, &direction_npcplane_4051_0_1, &direction_npcplane_4051_0_1, &direction_npcplane_4051_0_1, &direction_npcplane_4051_0_1, &direction_npcplane_4051_0_1, &direction_npcplane_4051_0_1, &direction_npcplane_4051_0_1, &direction_npcplane_4051_0_1, &direction_npcplane_4051_0_1, &direction_npcplane_4051_0_1, &direction_npcplane_4051_0_1, &direction_npcplane_4051_0_1, &direction_npcplane_4051_0_1, &direction_npcplane_4051_0_1, &direction_npcplane_4051_0_1, &direction_npcplane_4051_0_0, &direction_npcplane_4051_0_0, &direction_npcplane_4051_0_0, &direction_npcplane_4051_0_0, &direction_npcplane_4051_0_0, &direction_npcplane_4051_0_0, &direction_npcplane_4051_0_0, &direction_npcplane_4051_0_0, &direction_npcplane_4051_0_0, &direction_npcplane_4051_0_0, &direction_npcplane_4051_0_0, &direction_npcplane_4051_0_0, &direction_npcplane_4051_0_0, &direction_npcplane_4051_0_0, &direction_npcplane_4051_0_0};
static Animation * anim_array_npcplane_4051[1] = {&anim_npcplane_4051_0};
static Animations anim_npcplane_4051 = {1, &anim_array_npcplane_4051[0]};
static bool anim_npcplane_4051_initialized;
class NPCPlane_4051 : public Active
{
public:
    NPCPlane_4051(int x, int y) : Active(x, y, NPCPlane_4051_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("NPC_Plane", 9);
#endif
        this->animations = &anim_npcplane_4051;
        if (!anim_npcplane_4051_initialized) {
            anim_npcplane_4051_initialized = true;
            images_npcplane_4051_0_0[0] = get_internal_image(501);
            images_npcplane_4051_0_0[1] = get_internal_image(3341);
            images_npcplane_4051_0_1[0] = get_internal_image(3048);
            images_npcplane_4051_0_1[1] = get_internal_image(523);
            images_npcplane_4051_0_1[2] = get_internal_image(538);
            images_npcplane_4051_0_1[3] = get_internal_image(3351);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_npcplane_4051(int x, int y)
{
    return new (Active::pool.create()) NPCPlane_4051(x, y);
}
static Image* images_enemyhoppermissile_4052_0_0[4];
static Direction direction_enemyhoppermissile_4052_0_0 = {0, 25, 25, 0, -1, images_enemyhoppermissile_4052_0_0, 4};
static Animation anim_enemyhoppermissile_4052_0 = {&direction_enemyhoppermissile_4052_0_0, &direction_enemyhoppermissile_4052_0_0, &direction_enemyhoppermissile_4052_0_0, &direction_enemyhoppermissile_4052_0_0, &direction_enemyhoppermissile_4052_0_0, &direction_enemyhoppermissile_4052_0_0, &direction_enemyhoppermissile_4052_0_0, &direction_enemyhoppermissile_4052_0_0, &direction_enemyhoppermissile_4052_0_0, &direction_enemyhoppermissile_4052_0_0, &direction_enemyhoppermissile_4052_0_0, &direction_enemyhoppermissile_4052_0_0, &direction_enemyhoppermissile_4052_0_0, &direction_enemyhoppermissile_4052_0_0, &direction_enemyhoppermissile_4052_0_0, &direction_enemyhoppermissile_4052_0_0, NULL, &direction_enemyhoppermissile_4052_0_0, &direction_enemyhoppermissile_4052_0_0, &direction_enemyhoppermissile_4052_0_0, &direction_enemyhoppermissile_4052_0_0, &direction_enemyhoppermissile_4052_0_0, &direction_enemyhoppermissile_4052_0_0, &direction_enemyhoppermissile_4052_0_0, &direction_enemyhoppermissile_4052_0_0, &direction_enemyhoppermissile_4052_0_0, &direction_enemyhoppermissile_4052_0_0, &direction_enemyhoppermissile_4052_0_0, &direction_enemyhoppermissile_4052_0_0, &direction_enemyhoppermissile_4052_0_0, &direction_enemyhoppermissile_4052_0_0, &direction_enemyhoppermissile_4052_0_0};
static Animation * anim_array_enemyhoppermissile_4052[1] = {&anim_enemyhoppermissile_4052_0};
static Animations anim_enemyhoppermissile_4052 = {1, &anim_array_enemyhoppermissile_4052[0]};
static bool anim_enemyhoppermissile_4052_initialized;
class EnemyHopperMissile_4052 : public Active
{
public:
    EnemyHopperMissile_4052(int x, int y) : Active(x, y, EnemyHopperMissile_4052_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_HopperMissile", 19);
#endif
        this->animations = &anim_enemyhoppermissile_4052;
        if (!anim_enemyhoppermissile_4052_initialized) {
            anim_enemyhoppermissile_4052_initialized = true;
            images_enemyhoppermissile_4052_0_0[0] = get_internal_image(2527);
            images_enemyhoppermissile_4052_0_0[1] = get_internal_image(2451);
            images_enemyhoppermissile_4052_0_0[2] = get_internal_image(5180);
            images_enemyhoppermissile_4052_0_0[3] = get_internal_image(3329);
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
FrameObject * create_enemyhoppermissile_4052(int x, int y)
{
    return new (Active::pool.create()) EnemyHopperMissile_4052(x, y);
}
class DialogData_4053 : public Text
{
public:
    DialogData_4053(int x, int y) : Text(x, y, DialogData_4053_type)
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
        add_line(std::string("05 18 to_05_01 According to the radar, we seem to be at the right location...", 77));
        add_line(std::string("02 36 ca_10_01 Umm... I think it's a little off.", 48));
        add_line(std::string("03 09 mi_06_01 This way!", 24));
        add_line(std::string("05 00 to_05_02 She's got a good nose.", 37));
        add_line(std::string("01 27 li_09_01 I'll say.", 24));
        add_line(std::string("07 15 go_03_01 Allow me to properly introduce myself. I am General Gong of Shang Tu.", 84));
        add_line(std::string("01 36 li_09_02 It's an honor, General.", 38));
        add_line(std::string("07 00 go_03_02 The Royal Magister has a proposal. We'd like you to help us get the Stone back.", 94));
        add_line(std::string("07 00 go_03_03 It's in the greedy little hands of Mayor Zao, in our neighbor city Shang Mu.", 91));
        add_line(std::string("02 36 ca_10_02 Why do you need our help\? Don't you have soldiers and spies and stuff\?", 85));
        add_line(std::string("07 00 go_03_04 We wanna try and resolve this thing peacefully if we can, so we're sending a neutral party to negotiate.", 119));
        add_line(std::string("07 00 go_03_05 Given the, uh, current state of affairs in Shuigang, they're out of the picture.", 95));
        add_line(std::string("05 00 to_05_03 So you need us to fly to Shang Mu and convince Zao to give the stone back.", 89));
        add_line(std::string("07 00 go_03_06 Precisely.", 25));
        add_line(std::string("01 30 li_09_03 Let's give it a shot!", 36));
        add_line(std::string("05 12 to_05_04 Right! I assume we'll be taking one of these planes...", 69));
        add_line(std::string("07 06 go_03_07 Uh huh. You do know how to fly it\?", 49));
        add_line(std::string("05 06 to_05_05 Of course I do!", 30));
        add_line(std::string("07 00 go_03_08 Good. When you get there, head straight for the city hall.", 73));
        add_line(std::string("05 00 to_05_06 Yes, sir!", 24));
        add_line(std::string("01 00 li_09_04 Hope you're not afraid of heights!", 49));
        add_line(std::string("03 00 mi_06_02 I'll be okay!", 28));
        create_alterables();
    }
};
FrameObject * create_dialogdata_4053(int x, int y)
{
    return new (Text::pool.create()) DialogData_4053(x, y);
}
class LevelParallaxZaoShip2_4054 : public SystemBox
{
public:
    LevelParallaxZaoShip2_4054(int x, int y) : SystemBox(x, y, LevelParallaxZaoShip2_4054_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Level_Parallax_ZaoShip2", 23);
#endif
        flags |= BACKGROUND;
        width = 338;
        height = 215;
        image = get_internal_image(3099);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxzaoship2_4054(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxZaoShip2_4054(x, y);
}
class LevelParallaxCar2_4055 : public SystemBox
{
public:
    LevelParallaxCar2_4055(int x, int y) : SystemBox(x, y, LevelParallaxCar2_4055_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Car2", 19);
#endif
        flags |= BACKGROUND;
        width = 640;
        height = 16;
        image = get_internal_image(11819);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxcar2_4055(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxCar2_4055(x, y);
}
class LevelParallaxCar3_4056 : public SystemBox
{
public:
    LevelParallaxCar3_4056(int x, int y) : SystemBox(x, y, LevelParallaxCar3_4056_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Car 3", 20);
#endif
        flags |= BACKGROUND;
        width = 640;
        height = 16;
        image = get_internal_image(11820);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxcar3_4056(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxCar3_4056(x, y);
}
static Image* images_effectzaobuff_4057_0_0[2];
static Direction direction_effectzaobuff_4057_0_0 = {0, 25, 25, 0, -1, images_effectzaobuff_4057_0_0, 2};
static Image* images_effectzaobuff_4057_0_1[2];
static Direction direction_effectzaobuff_4057_0_1 = {1, 25, 25, 0, -1, images_effectzaobuff_4057_0_1, 2};
static Image* images_effectzaobuff_4057_0_2[2];
static Direction direction_effectzaobuff_4057_0_2 = {2, 25, 25, 0, -1, images_effectzaobuff_4057_0_2, 2};
static Image* images_effectzaobuff_4057_0_3[2];
static Direction direction_effectzaobuff_4057_0_3 = {3, 25, 25, 0, -1, images_effectzaobuff_4057_0_3, 2};
static Animation anim_effectzaobuff_4057_0 = {&direction_effectzaobuff_4057_0_0, &direction_effectzaobuff_4057_0_1, &direction_effectzaobuff_4057_0_2, &direction_effectzaobuff_4057_0_3, &direction_effectzaobuff_4057_0_3, &direction_effectzaobuff_4057_0_3, &direction_effectzaobuff_4057_0_3, &direction_effectzaobuff_4057_0_3, &direction_effectzaobuff_4057_0_3, &direction_effectzaobuff_4057_0_3, &direction_effectzaobuff_4057_0_3, &direction_effectzaobuff_4057_0_3, &direction_effectzaobuff_4057_0_3, &direction_effectzaobuff_4057_0_3, &direction_effectzaobuff_4057_0_3, &direction_effectzaobuff_4057_0_3, &direction_effectzaobuff_4057_0_3, &direction_effectzaobuff_4057_0_3, &direction_effectzaobuff_4057_0_0, &direction_effectzaobuff_4057_0_0, &direction_effectzaobuff_4057_0_0, &direction_effectzaobuff_4057_0_0, &direction_effectzaobuff_4057_0_0, &direction_effectzaobuff_4057_0_0, &direction_effectzaobuff_4057_0_0, &direction_effectzaobuff_4057_0_0, &direction_effectzaobuff_4057_0_0, &direction_effectzaobuff_4057_0_0, &direction_effectzaobuff_4057_0_0, &direction_effectzaobuff_4057_0_0, &direction_effectzaobuff_4057_0_0, &direction_effectzaobuff_4057_0_0};
static Animation * anim_array_effectzaobuff_4057[1] = {&anim_effectzaobuff_4057_0};
static Animations anim_effectzaobuff_4057 = {1, &anim_array_effectzaobuff_4057[0]};
static bool anim_effectzaobuff_4057_initialized;
class EffectZaoBuff_4057 : public Active
{
public:
    EffectZaoBuff_4057(int x, int y) : Active(x, y, EffectZaoBuff_4057_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Effect_ZaoBuff", 14);
#endif
        this->animations = &anim_effectzaobuff_4057;
        if (!anim_effectzaobuff_4057_initialized) {
            anim_effectzaobuff_4057_initialized = true;
            images_effectzaobuff_4057_0_0[0] = get_internal_image(15831);
            images_effectzaobuff_4057_0_0[1] = get_internal_image(15841);
            images_effectzaobuff_4057_0_1[0] = get_internal_image(15840);
            images_effectzaobuff_4057_0_1[1] = get_internal_image(15839);
            images_effectzaobuff_4057_0_2[0] = get_internal_image(1769);
            images_effectzaobuff_4057_0_2[1] = get_internal_image(2338);
            images_effectzaobuff_4057_0_3[0] = get_internal_image(11980);
            images_effectzaobuff_4057_0_3[1] = get_internal_image(12218);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_effectzaobuff_4057(int x, int y)
{
    return new (Active::pool.create()) EffectZaoBuff_4057(x, y);
}
class PantherHeadDeactivated_4058 : public Backdrop
{
public:
    PantherHeadDeactivated_4058(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("PantherHead_deactivated", 23);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_PANTHERHEAD_DEACTIVATED
        manager.frame->back_instances[BACK_ID_PANTHERHEAD_DEACTIVATED].push_back(this);
#endif
        image = get_internal_image(2069);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_pantherheaddeactivated_4058(int x, int y)
{
    return new (Backdrop::pool.create()) PantherHeadDeactivated_4058(x, y);
}
class BackGuard_4059 : public Backdrop
{
public:
    BackGuard_4059(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Back_guard", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACK_GUARD
        manager.frame->back_instances[BACK_ID_BACK_GUARD].push_back(this);
#endif
        image = get_internal_image(1235);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backguard_4059(int x, int y)
{
    return new (Backdrop::pool.create()) BackGuard_4059(x, y);
}
static Image* images_npcmayor_4060_0_0[1];
static Direction direction_npcmayor_4060_0_0 = {0, 50, 50, 0, 1, images_npcmayor_4060_0_0, 1};
static Image* images_npcmayor_4060_0_16[1];
static Direction direction_npcmayor_4060_0_16 = {16, 50, 50, 0, 1, images_npcmayor_4060_0_16, 1};
static Animation anim_npcmayor_4060_0 = {&direction_npcmayor_4060_0_0, &direction_npcmayor_4060_0_0, &direction_npcmayor_4060_0_0, &direction_npcmayor_4060_0_0, &direction_npcmayor_4060_0_0, &direction_npcmayor_4060_0_0, &direction_npcmayor_4060_0_0, &direction_npcmayor_4060_0_0, NULL, &direction_npcmayor_4060_0_16, &direction_npcmayor_4060_0_16, &direction_npcmayor_4060_0_16, &direction_npcmayor_4060_0_16, &direction_npcmayor_4060_0_16, &direction_npcmayor_4060_0_16, &direction_npcmayor_4060_0_16, &direction_npcmayor_4060_0_16, &direction_npcmayor_4060_0_16, &direction_npcmayor_4060_0_16, &direction_npcmayor_4060_0_16, &direction_npcmayor_4060_0_16, &direction_npcmayor_4060_0_16, &direction_npcmayor_4060_0_16, &direction_npcmayor_4060_0_16, NULL, &direction_npcmayor_4060_0_0, &direction_npcmayor_4060_0_0, &direction_npcmayor_4060_0_0, &direction_npcmayor_4060_0_0, &direction_npcmayor_4060_0_0, &direction_npcmayor_4060_0_0, &direction_npcmayor_4060_0_0};
static Image* images_npcmayor_4060_1_0[8];
static Direction direction_npcmayor_4060_1_0 = {0, 35, 35, 0, -1, images_npcmayor_4060_1_0, 8};
static Image* images_npcmayor_4060_1_1[8];
static Direction direction_npcmayor_4060_1_1 = {1, 35, 35, 0, -1, images_npcmayor_4060_1_1, 8};
static Image* images_npcmayor_4060_1_8[8];
static Direction direction_npcmayor_4060_1_8 = {8, 80, 80, 0, -1, images_npcmayor_4060_1_8, 8};
static Image* images_npcmayor_4060_1_16[8];
static Direction direction_npcmayor_4060_1_16 = {16, 35, 35, 0, -1, images_npcmayor_4060_1_16, 8};
static Image* images_npcmayor_4060_1_17[8];
static Direction direction_npcmayor_4060_1_17 = {17, 35, 35, 0, -1, images_npcmayor_4060_1_17, 8};
static Animation anim_npcmayor_4060_1 = {&direction_npcmayor_4060_1_0, &direction_npcmayor_4060_1_1, &direction_npcmayor_4060_1_1, &direction_npcmayor_4060_1_1, &direction_npcmayor_4060_1_1, &direction_npcmayor_4060_1_8, &direction_npcmayor_4060_1_8, &direction_npcmayor_4060_1_8, &direction_npcmayor_4060_1_8, &direction_npcmayor_4060_1_8, &direction_npcmayor_4060_1_8, &direction_npcmayor_4060_1_8, NULL, &direction_npcmayor_4060_1_16, &direction_npcmayor_4060_1_16, &direction_npcmayor_4060_1_16, &direction_npcmayor_4060_1_16, &direction_npcmayor_4060_1_17, &direction_npcmayor_4060_1_17, &direction_npcmayor_4060_1_17, &direction_npcmayor_4060_1_17, &direction_npcmayor_4060_1_17, &direction_npcmayor_4060_1_17, &direction_npcmayor_4060_1_17, &direction_npcmayor_4060_1_17, &direction_npcmayor_4060_1_0, &direction_npcmayor_4060_1_0, &direction_npcmayor_4060_1_0, &direction_npcmayor_4060_1_0, &direction_npcmayor_4060_1_0, &direction_npcmayor_4060_1_0, &direction_npcmayor_4060_1_0};
static Image* images_npcmayor_4060_5_0[42];
static Direction direction_npcmayor_4060_5_0 = {0, 50, 50, 0, 1, images_npcmayor_4060_5_0, 42};
static Image* images_npcmayor_4060_5_16[42];
static Direction direction_npcmayor_4060_5_16 = {16, 50, 50, 0, 1, images_npcmayor_4060_5_16, 42};
static Animation anim_npcmayor_4060_5 = {&direction_npcmayor_4060_5_0, &direction_npcmayor_4060_5_0, &direction_npcmayor_4060_5_0, &direction_npcmayor_4060_5_0, &direction_npcmayor_4060_5_0, &direction_npcmayor_4060_5_0, &direction_npcmayor_4060_5_0, &direction_npcmayor_4060_5_0, NULL, &direction_npcmayor_4060_5_16, &direction_npcmayor_4060_5_16, &direction_npcmayor_4060_5_16, &direction_npcmayor_4060_5_16, &direction_npcmayor_4060_5_16, &direction_npcmayor_4060_5_16, &direction_npcmayor_4060_5_16, &direction_npcmayor_4060_5_16, &direction_npcmayor_4060_5_16, &direction_npcmayor_4060_5_16, &direction_npcmayor_4060_5_16, &direction_npcmayor_4060_5_16, &direction_npcmayor_4060_5_16, &direction_npcmayor_4060_5_16, &direction_npcmayor_4060_5_16, NULL, &direction_npcmayor_4060_5_0, &direction_npcmayor_4060_5_0, &direction_npcmayor_4060_5_0, &direction_npcmayor_4060_5_0, &direction_npcmayor_4060_5_0, &direction_npcmayor_4060_5_0, &direction_npcmayor_4060_5_0};
static Image* images_npcmayor_4060_9_0[2];
static Direction direction_npcmayor_4060_9_0 = {0, 13, 13, 0, -1, images_npcmayor_4060_9_0, 2};
static Image* images_npcmayor_4060_9_1[6];
static Direction direction_npcmayor_4060_9_1 = {1, 25, 25, 5, -1, images_npcmayor_4060_9_1, 6};
static Image* images_npcmayor_4060_9_2[1];
static Direction direction_npcmayor_4060_9_2 = {2, 50, 50, 0, 1, images_npcmayor_4060_9_2, 1};
static Image* images_npcmayor_4060_9_3[1];
static Direction direction_npcmayor_4060_9_3 = {3, 50, 50, 0, -1, images_npcmayor_4060_9_3, 1};
static Image* images_npcmayor_4060_9_4[1];
static Direction direction_npcmayor_4060_9_4 = {4, 50, 50, 0, -1, images_npcmayor_4060_9_4, 1};
static Image* images_npcmayor_4060_9_5[2];
static Direction direction_npcmayor_4060_9_5 = {5, 14, 14, 0, -1, images_npcmayor_4060_9_5, 2};
static Image* images_npcmayor_4060_9_6[3];
static Direction direction_npcmayor_4060_9_6 = {6, 70, 70, 0, -1, images_npcmayor_4060_9_6, 3};
static Image* images_npcmayor_4060_9_7[1];
static Direction direction_npcmayor_4060_9_7 = {7, 50, 50, 0, -1, images_npcmayor_4060_9_7, 1};
static Image* images_npcmayor_4060_9_16[2];
static Direction direction_npcmayor_4060_9_16 = {16, 13, 13, 0, -1, images_npcmayor_4060_9_16, 2};
static Image* images_npcmayor_4060_9_17[6];
static Direction direction_npcmayor_4060_9_17 = {17, 25, 25, 5, -1, images_npcmayor_4060_9_17, 6};
static Image* images_npcmayor_4060_9_18[1];
static Direction direction_npcmayor_4060_9_18 = {18, 50, 50, 0, 1, images_npcmayor_4060_9_18, 1};
static Image* images_npcmayor_4060_9_19[1];
static Direction direction_npcmayor_4060_9_19 = {19, 50, 50, 0, -1, images_npcmayor_4060_9_19, 1};
static Image* images_npcmayor_4060_9_20[1];
static Direction direction_npcmayor_4060_9_20 = {20, 50, 50, 0, -1, images_npcmayor_4060_9_20, 1};
static Image* images_npcmayor_4060_9_21[2];
static Direction direction_npcmayor_4060_9_21 = {21, 14, 14, 0, -1, images_npcmayor_4060_9_21, 2};
static Image* images_npcmayor_4060_9_22[3];
static Direction direction_npcmayor_4060_9_22 = {22, 70, 70, 0, -1, images_npcmayor_4060_9_22, 3};
static Image* images_npcmayor_4060_9_31[3];
static Direction direction_npcmayor_4060_9_31 = {31, 24, 24, 0, -1, images_npcmayor_4060_9_31, 3};
static Animation anim_npcmayor_4060_9 = {&direction_npcmayor_4060_9_0, &direction_npcmayor_4060_9_1, &direction_npcmayor_4060_9_2, &direction_npcmayor_4060_9_3, &direction_npcmayor_4060_9_4, &direction_npcmayor_4060_9_5, &direction_npcmayor_4060_9_6, &direction_npcmayor_4060_9_7, &direction_npcmayor_4060_9_7, &direction_npcmayor_4060_9_7, &direction_npcmayor_4060_9_7, &direction_npcmayor_4060_9_7, &direction_npcmayor_4060_9_16, &direction_npcmayor_4060_9_16, &direction_npcmayor_4060_9_16, &direction_npcmayor_4060_9_16, &direction_npcmayor_4060_9_16, &direction_npcmayor_4060_9_17, &direction_npcmayor_4060_9_18, &direction_npcmayor_4060_9_19, &direction_npcmayor_4060_9_20, &direction_npcmayor_4060_9_21, &direction_npcmayor_4060_9_22, &direction_npcmayor_4060_9_22, &direction_npcmayor_4060_9_22, &direction_npcmayor_4060_9_22, &direction_npcmayor_4060_9_22, &direction_npcmayor_4060_9_31, &direction_npcmayor_4060_9_31, &direction_npcmayor_4060_9_31, &direction_npcmayor_4060_9_31, &direction_npcmayor_4060_9_31};
static Animation * anim_array_npcmayor_4060[10] = {&anim_npcmayor_4060_0, &anim_npcmayor_4060_1, NULL, NULL, NULL, &anim_npcmayor_4060_5, NULL, NULL, NULL, &anim_npcmayor_4060_9};
static Animations anim_npcmayor_4060 = {10, &anim_array_npcmayor_4060[0]};
static bool anim_npcmayor_4060_initialized;
class NPCMayor_4060 : public Active
{
public:
    NPCMayor_4060(int x, int y) : Active(x, y, NPCMayor_4060_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("NPC_Mayor", 9);
#endif
        this->animations = &anim_npcmayor_4060;
        if (!anim_npcmayor_4060_initialized) {
            anim_npcmayor_4060_initialized = true;
            images_npcmayor_4060_0_0[0] = get_internal_image(8125);
            images_npcmayor_4060_0_16[0] = get_internal_image(17066);
            images_npcmayor_4060_1_0[0] = get_internal_image(15794);
            images_npcmayor_4060_1_0[1] = get_internal_image(13761);
            images_npcmayor_4060_1_0[2] = get_internal_image(13762);
            images_npcmayor_4060_1_0[3] = get_internal_image(13783);
            images_npcmayor_4060_1_0[4] = get_internal_image(13769);
            images_npcmayor_4060_1_0[5] = get_internal_image(14008);
            images_npcmayor_4060_1_0[6] = get_internal_image(15221);
            images_npcmayor_4060_1_0[7] = get_internal_image(15695);
            images_npcmayor_4060_1_1[0] = get_internal_image(15768);
            images_npcmayor_4060_1_1[1] = get_internal_image(15770);
            images_npcmayor_4060_1_1[2] = get_internal_image(15771);
            images_npcmayor_4060_1_1[3] = get_internal_image(15774);
            images_npcmayor_4060_1_1[4] = get_internal_image(15772);
            images_npcmayor_4060_1_1[5] = get_internal_image(15773);
            images_npcmayor_4060_1_1[6] = get_internal_image(15776);
            images_npcmayor_4060_1_1[7] = get_internal_image(15775);
            images_npcmayor_4060_1_8[0] = get_internal_image(15749);
            images_npcmayor_4060_1_8[1] = get_internal_image(15757);
            images_npcmayor_4060_1_8[2] = get_internal_image(15758);
            images_npcmayor_4060_1_8[3] = get_internal_image(15759);
            images_npcmayor_4060_1_8[4] = get_internal_image(15760);
            images_npcmayor_4060_1_8[5] = get_internal_image(15761);
            images_npcmayor_4060_1_8[6] = get_internal_image(15762);
            images_npcmayor_4060_1_8[7] = get_internal_image(15763);
            images_npcmayor_4060_1_16[0] = get_internal_image(15799);
            images_npcmayor_4060_1_16[1] = get_internal_image(15697);
            images_npcmayor_4060_1_16[2] = get_internal_image(15699);
            images_npcmayor_4060_1_16[3] = get_internal_image(15701);
            images_npcmayor_4060_1_16[4] = get_internal_image(15702);
            images_npcmayor_4060_1_16[5] = get_internal_image(15764);
            images_npcmayor_4060_1_16[6] = get_internal_image(15765);
            images_npcmayor_4060_1_16[7] = get_internal_image(15766);
            images_npcmayor_4060_1_17[0] = get_internal_image(15769);
            images_npcmayor_4060_1_17[1] = get_internal_image(15777);
            images_npcmayor_4060_1_17[2] = get_internal_image(15778);
            images_npcmayor_4060_1_17[3] = get_internal_image(15781);
            images_npcmayor_4060_1_17[4] = get_internal_image(15782);
            images_npcmayor_4060_1_17[5] = get_internal_image(15783);
            images_npcmayor_4060_1_17[6] = get_internal_image(15784);
            images_npcmayor_4060_1_17[7] = get_internal_image(15786);
            images_npcmayor_4060_5_0[0] = get_internal_image(17138);
            images_npcmayor_4060_5_0[1] = get_internal_image(17139);
            images_npcmayor_4060_5_0[2] = get_internal_image(17140);
            images_npcmayor_4060_5_0[3] = get_internal_image(8769);
            images_npcmayor_4060_5_0[4] = get_internal_image(8779);
            images_npcmayor_4060_5_0[5] = get_internal_image(8781);
            images_npcmayor_4060_5_0[6] = get_internal_image(8782);
            images_npcmayor_4060_5_0[7] = get_internal_image(8783);
            images_npcmayor_4060_5_0[8] = get_internal_image(13329);
            images_npcmayor_4060_5_0[9] = get_internal_image(8784);
            images_npcmayor_4060_5_0[10] = get_internal_image(8148);
            images_npcmayor_4060_5_0[11] = get_internal_image(13336);
            images_npcmayor_4060_5_0[12] = get_internal_image(13338);
            images_npcmayor_4060_5_0[13] = get_internal_image(17116);
            images_npcmayor_4060_5_0[14] = get_internal_image(17117);
            images_npcmayor_4060_5_0[15] = get_internal_image(13341);
            images_npcmayor_4060_5_0[16] = get_internal_image(13388);
            images_npcmayor_4060_5_0[17] = get_internal_image(13389);
            images_npcmayor_4060_5_0[18] = get_internal_image(17118);
            images_npcmayor_4060_5_0[19] = get_internal_image(17119);
            images_npcmayor_4060_5_0[20] = get_internal_image(17120);
            images_npcmayor_4060_5_0[21] = get_internal_image(17113);
            images_npcmayor_4060_5_0[22] = get_internal_image(17121);
            images_npcmayor_4060_5_0[23] = get_internal_image(17122);
            images_npcmayor_4060_5_0[24] = get_internal_image(17124);
            images_npcmayor_4060_5_0[25] = get_internal_image(17125);
            images_npcmayor_4060_5_0[26] = get_internal_image(17126);
            images_npcmayor_4060_5_0[27] = get_internal_image(17127);
            images_npcmayor_4060_5_0[28] = get_internal_image(17128);
            images_npcmayor_4060_5_0[29] = get_internal_image(17129);
            images_npcmayor_4060_5_0[30] = get_internal_image(17123);
            images_npcmayor_4060_5_0[31] = get_internal_image(17130);
            images_npcmayor_4060_5_0[32] = get_internal_image(17131);
            images_npcmayor_4060_5_0[33] = get_internal_image(17057);
            images_npcmayor_4060_5_0[34] = get_internal_image(17058);
            images_npcmayor_4060_5_0[35] = get_internal_image(17059);
            images_npcmayor_4060_5_0[36] = get_internal_image(17132);
            images_npcmayor_4060_5_0[37] = get_internal_image(17133);
            images_npcmayor_4060_5_0[38] = get_internal_image(17134);
            images_npcmayor_4060_5_0[39] = get_internal_image(17135);
            images_npcmayor_4060_5_0[40] = get_internal_image(17136);
            images_npcmayor_4060_5_0[41] = get_internal_image(17137);
            images_npcmayor_4060_5_16[0] = get_internal_image(17067);
            images_npcmayor_4060_5_16[1] = get_internal_image(17068);
            images_npcmayor_4060_5_16[2] = get_internal_image(17069);
            images_npcmayor_4060_5_16[3] = get_internal_image(17070);
            images_npcmayor_4060_5_16[4] = get_internal_image(17071);
            images_npcmayor_4060_5_16[5] = get_internal_image(17072);
            images_npcmayor_4060_5_16[6] = get_internal_image(17073);
            images_npcmayor_4060_5_16[7] = get_internal_image(17074);
            images_npcmayor_4060_5_16[8] = get_internal_image(17075);
            images_npcmayor_4060_5_16[9] = get_internal_image(17076);
            images_npcmayor_4060_5_16[10] = get_internal_image(17077);
            images_npcmayor_4060_5_16[11] = get_internal_image(17078);
            images_npcmayor_4060_5_16[12] = get_internal_image(17079);
            images_npcmayor_4060_5_16[13] = get_internal_image(17080);
            images_npcmayor_4060_5_16[14] = get_internal_image(17081);
            images_npcmayor_4060_5_16[15] = get_internal_image(17082);
            images_npcmayor_4060_5_16[16] = get_internal_image(17083);
            images_npcmayor_4060_5_16[17] = get_internal_image(17084);
            images_npcmayor_4060_5_16[18] = get_internal_image(17085);
            images_npcmayor_4060_5_16[19] = get_internal_image(17086);
            images_npcmayor_4060_5_16[20] = get_internal_image(17087);
            images_npcmayor_4060_5_16[21] = get_internal_image(17088);
            images_npcmayor_4060_5_16[22] = get_internal_image(17089);
            images_npcmayor_4060_5_16[23] = get_internal_image(17090);
            images_npcmayor_4060_5_16[24] = get_internal_image(17091);
            images_npcmayor_4060_5_16[25] = get_internal_image(17092);
            images_npcmayor_4060_5_16[26] = get_internal_image(17093);
            images_npcmayor_4060_5_16[27] = get_internal_image(17094);
            images_npcmayor_4060_5_16[28] = get_internal_image(17095);
            images_npcmayor_4060_5_16[29] = get_internal_image(17096);
            images_npcmayor_4060_5_16[30] = get_internal_image(17097);
            images_npcmayor_4060_5_16[31] = get_internal_image(17098);
            images_npcmayor_4060_5_16[32] = get_internal_image(17099);
            images_npcmayor_4060_5_16[33] = get_internal_image(17100);
            images_npcmayor_4060_5_16[34] = get_internal_image(17101);
            images_npcmayor_4060_5_16[35] = get_internal_image(17102);
            images_npcmayor_4060_5_16[36] = get_internal_image(17103);
            images_npcmayor_4060_5_16[37] = get_internal_image(17104);
            images_npcmayor_4060_5_16[38] = get_internal_image(17105);
            images_npcmayor_4060_5_16[39] = get_internal_image(17106);
            images_npcmayor_4060_5_16[40] = get_internal_image(17107);
            images_npcmayor_4060_5_16[41] = get_internal_image(17141);
            images_npcmayor_4060_9_0[0] = get_internal_image(8744);
            images_npcmayor_4060_9_0[1] = get_internal_image(17109);
            images_npcmayor_4060_9_1[0] = get_internal_image(17115);
            images_npcmayor_4060_9_1[1] = get_internal_image(17114);
            images_npcmayor_4060_9_1[2] = get_internal_image(17115);
            images_npcmayor_4060_9_1[3] = get_internal_image(17114);
            images_npcmayor_4060_9_1[4] = get_internal_image(17115);
            images_npcmayor_4060_9_1[5] = get_internal_image(17114);
            images_npcmayor_4060_9_2[0] = get_internal_image(5883);
            images_npcmayor_4060_9_3[0] = get_internal_image(5888);
            images_npcmayor_4060_9_4[0] = get_internal_image(5890);
            images_npcmayor_4060_9_5[0] = get_internal_image(15837);
            images_npcmayor_4060_9_5[1] = get_internal_image(15818);
            images_npcmayor_4060_9_6[0] = get_internal_image(7833);
            images_npcmayor_4060_9_6[1] = get_internal_image(7718);
            images_npcmayor_4060_9_6[2] = get_internal_image(11441);
            images_npcmayor_4060_9_7[0] = get_internal_image(13390);
            images_npcmayor_4060_9_16[0] = get_internal_image(17108);
            images_npcmayor_4060_9_16[1] = get_internal_image(17110);
            images_npcmayor_4060_9_17[0] = get_internal_image(17111);
            images_npcmayor_4060_9_17[1] = get_internal_image(17112);
            images_npcmayor_4060_9_17[2] = get_internal_image(17111);
            images_npcmayor_4060_9_17[3] = get_internal_image(17112);
            images_npcmayor_4060_9_17[4] = get_internal_image(17111);
            images_npcmayor_4060_9_17[5] = get_internal_image(17112);
            images_npcmayor_4060_9_18[0] = get_internal_image(5881);
            images_npcmayor_4060_9_19[0] = get_internal_image(5889);
            images_npcmayor_4060_9_20[0] = get_internal_image(5891);
            images_npcmayor_4060_9_21[0] = get_internal_image(15836);
            images_npcmayor_4060_9_21[1] = get_internal_image(15838);
            images_npcmayor_4060_9_22[0] = get_internal_image(8126);
            images_npcmayor_4060_9_22[1] = get_internal_image(13339);
            images_npcmayor_4060_9_22[2] = get_internal_image(13340);
            images_npcmayor_4060_9_31[0] = get_internal_image(17143);
            images_npcmayor_4060_9_31[1] = get_internal_image(17143);
            images_npcmayor_4060_9_31[2] = get_internal_image(17142);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_npcmayor_4060(int x, int y)
{
    return new (Active::pool.create()) NPCMayor_4060(x, y);
}
static Image* images_npcplane_4061_0_16[4];
static Direction direction_npcplane_4061_0_16 = {16, 100, 100, 0, -1, images_npcplane_4061_0_16, 4};
static Animation anim_npcplane_4061_0 = {NULL, &direction_npcplane_4061_0_16, &direction_npcplane_4061_0_16, &direction_npcplane_4061_0_16, &direction_npcplane_4061_0_16, &direction_npcplane_4061_0_16, &direction_npcplane_4061_0_16, &direction_npcplane_4061_0_16, &direction_npcplane_4061_0_16, &direction_npcplane_4061_0_16, &direction_npcplane_4061_0_16, &direction_npcplane_4061_0_16, &direction_npcplane_4061_0_16, &direction_npcplane_4061_0_16, &direction_npcplane_4061_0_16, &direction_npcplane_4061_0_16, &direction_npcplane_4061_0_16, &direction_npcplane_4061_0_16, &direction_npcplane_4061_0_16, &direction_npcplane_4061_0_16, &direction_npcplane_4061_0_16, &direction_npcplane_4061_0_16, &direction_npcplane_4061_0_16, &direction_npcplane_4061_0_16, &direction_npcplane_4061_0_16, &direction_npcplane_4061_0_16, &direction_npcplane_4061_0_16, &direction_npcplane_4061_0_16, &direction_npcplane_4061_0_16, &direction_npcplane_4061_0_16, &direction_npcplane_4061_0_16, &direction_npcplane_4061_0_16};
static Animation * anim_array_npcplane_4061[1] = {&anim_npcplane_4061_0};
static Animations anim_npcplane_4061 = {1, &anim_array_npcplane_4061[0]};
static bool anim_npcplane_4061_initialized;
class NPCPlane_4061 : public Active
{
public:
    NPCPlane_4061(int x, int y) : Active(x, y, NPCPlane_4061_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("NPC_Plane", 9);
#endif
        this->animations = &anim_npcplane_4061;
        if (!anim_npcplane_4061_initialized) {
            anim_npcplane_4061_initialized = true;
            images_npcplane_4061_0_16[0] = get_internal_image(3353);
            images_npcplane_4061_0_16[1] = get_internal_image(999);
            images_npcplane_4061_0_16[2] = get_internal_image(1011);
            images_npcplane_4061_0_16[3] = get_internal_image(3510);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_npcplane_4061(int x, int y)
{
    return new (Active::pool.create()) NPCPlane_4061(x, y);
}
static Image* images_playerassistcopilot2_4062_0_0[5];
static Direction direction_playerassistcopilot2_4062_0_0 = {0, 50, 50, 0, -1, images_playerassistcopilot2_4062_0_0, 5};
static Image* images_playerassistcopilot2_4062_0_2[5];
static Direction direction_playerassistcopilot2_4062_0_2 = {2, 50, 50, 0, -1, images_playerassistcopilot2_4062_0_2, 5};
static Image* images_playerassistcopilot2_4062_0_3[5];
static Direction direction_playerassistcopilot2_4062_0_3 = {3, 50, 50, 0, -1, images_playerassistcopilot2_4062_0_3, 5};
static Image* images_playerassistcopilot2_4062_0_4[5];
static Direction direction_playerassistcopilot2_4062_0_4 = {4, 50, 50, 0, -1, images_playerassistcopilot2_4062_0_4, 5};
static Image* images_playerassistcopilot2_4062_0_5[1];
static Direction direction_playerassistcopilot2_4062_0_5 = {5, 50, 50, 0, 1, images_playerassistcopilot2_4062_0_5, 1};
static Animation anim_playerassistcopilot2_4062_0 = {&direction_playerassistcopilot2_4062_0_0, NULL, &direction_playerassistcopilot2_4062_0_2, &direction_playerassistcopilot2_4062_0_3, &direction_playerassistcopilot2_4062_0_4, &direction_playerassistcopilot2_4062_0_5, &direction_playerassistcopilot2_4062_0_5, &direction_playerassistcopilot2_4062_0_5, &direction_playerassistcopilot2_4062_0_5, &direction_playerassistcopilot2_4062_0_5, &direction_playerassistcopilot2_4062_0_5, &direction_playerassistcopilot2_4062_0_5, &direction_playerassistcopilot2_4062_0_5, &direction_playerassistcopilot2_4062_0_5, &direction_playerassistcopilot2_4062_0_5, &direction_playerassistcopilot2_4062_0_5, &direction_playerassistcopilot2_4062_0_5, &direction_playerassistcopilot2_4062_0_5, &direction_playerassistcopilot2_4062_0_5, &direction_playerassistcopilot2_4062_0_0, &direction_playerassistcopilot2_4062_0_0, &direction_playerassistcopilot2_4062_0_0, &direction_playerassistcopilot2_4062_0_0, &direction_playerassistcopilot2_4062_0_0, &direction_playerassistcopilot2_4062_0_0, &direction_playerassistcopilot2_4062_0_0, &direction_playerassistcopilot2_4062_0_0, &direction_playerassistcopilot2_4062_0_0, &direction_playerassistcopilot2_4062_0_0, &direction_playerassistcopilot2_4062_0_0, &direction_playerassistcopilot2_4062_0_0, &direction_playerassistcopilot2_4062_0_0};
static Animation * anim_array_playerassistcopilot2_4062[1] = {&anim_playerassistcopilot2_4062_0};
static Animations anim_playerassistcopilot2_4062 = {1, &anim_array_playerassistcopilot2_4062[0]};
static bool anim_playerassistcopilot2_4062_initialized;
class PlayerAssistCopilot2_4062 : public Active
{
public:
    PlayerAssistCopilot2_4062(int x, int y) : Active(x, y, PlayerAssistCopilot2_4062_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Player_Assist_Copilot2", 22);
#endif
        set_visible(false);
        this->animations = &anim_playerassistcopilot2_4062;
        if (!anim_playerassistcopilot2_4062_initialized) {
            anim_playerassistcopilot2_4062_initialized = true;
            images_playerassistcopilot2_4062_0_0[0] = get_internal_image(2161);
            images_playerassistcopilot2_4062_0_0[1] = get_internal_image(2162);
            images_playerassistcopilot2_4062_0_0[2] = get_internal_image(2164);
            images_playerassistcopilot2_4062_0_0[3] = get_internal_image(2165);
            images_playerassistcopilot2_4062_0_0[4] = get_internal_image(2593);
            images_playerassistcopilot2_4062_0_2[0] = get_internal_image(2595);
            images_playerassistcopilot2_4062_0_2[1] = get_internal_image(2601);
            images_playerassistcopilot2_4062_0_2[2] = get_internal_image(2603);
            images_playerassistcopilot2_4062_0_2[3] = get_internal_image(2605);
            images_playerassistcopilot2_4062_0_2[4] = get_internal_image(2625);
            images_playerassistcopilot2_4062_0_3[0] = get_internal_image(2595);
            images_playerassistcopilot2_4062_0_3[1] = get_internal_image(2601);
            images_playerassistcopilot2_4062_0_3[2] = get_internal_image(2603);
            images_playerassistcopilot2_4062_0_3[3] = get_internal_image(2605);
            images_playerassistcopilot2_4062_0_3[4] = get_internal_image(2625);
            images_playerassistcopilot2_4062_0_4[0] = get_internal_image(2733);
            images_playerassistcopilot2_4062_0_4[1] = get_internal_image(3782);
            images_playerassistcopilot2_4062_0_4[2] = get_internal_image(3786);
            images_playerassistcopilot2_4062_0_4[3] = get_internal_image(3799);
            images_playerassistcopilot2_4062_0_4[4] = get_internal_image(3800);
            images_playerassistcopilot2_4062_0_5[0] = get_internal_image(3802);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_playerassistcopilot2_4062(int x, int y)
{
    return new (Active::pool.create()) PlayerAssistCopilot2_4062(x, y);
}
static Image* images_placeholdercharactertail_4063_0_0[12];
static Direction direction_placeholdercharactertail_4063_0_0 = {0, 18, 18, 0, -1, images_placeholdercharactertail_4063_0_0, 12};
static Image* images_placeholdercharactertail_4063_0_1[8];
static Direction direction_placeholdercharactertail_4063_0_1 = {1, 10, 10, 0, -1, images_placeholdercharactertail_4063_0_1, 8};
static Animation anim_placeholdercharactertail_4063_0 = {&direction_placeholdercharactertail_4063_0_0, &direction_placeholdercharactertail_4063_0_1, &direction_placeholdercharactertail_4063_0_1, &direction_placeholdercharactertail_4063_0_1, &direction_placeholdercharactertail_4063_0_1, &direction_placeholdercharactertail_4063_0_1, &direction_placeholdercharactertail_4063_0_1, &direction_placeholdercharactertail_4063_0_1, &direction_placeholdercharactertail_4063_0_1, &direction_placeholdercharactertail_4063_0_1, &direction_placeholdercharactertail_4063_0_1, &direction_placeholdercharactertail_4063_0_1, &direction_placeholdercharactertail_4063_0_1, &direction_placeholdercharactertail_4063_0_1, &direction_placeholdercharactertail_4063_0_1, &direction_placeholdercharactertail_4063_0_1, &direction_placeholdercharactertail_4063_0_1, &direction_placeholdercharactertail_4063_0_0, &direction_placeholdercharactertail_4063_0_0, &direction_placeholdercharactertail_4063_0_0, &direction_placeholdercharactertail_4063_0_0, &direction_placeholdercharactertail_4063_0_0, &direction_placeholdercharactertail_4063_0_0, &direction_placeholdercharactertail_4063_0_0, &direction_placeholdercharactertail_4063_0_0, &direction_placeholdercharactertail_4063_0_0, &direction_placeholdercharactertail_4063_0_0, &direction_placeholdercharactertail_4063_0_0, &direction_placeholdercharactertail_4063_0_0, &direction_placeholdercharactertail_4063_0_0, &direction_placeholdercharactertail_4063_0_0, &direction_placeholdercharactertail_4063_0_0};
static Animation * anim_array_placeholdercharactertail_4063[1] = {&anim_placeholdercharactertail_4063_0};
static Animations anim_placeholdercharactertail_4063 = {1, &anim_array_placeholdercharactertail_4063[0]};
static bool anim_placeholdercharactertail_4063_initialized;
class PlaceholderCharacterTail_4063 : public Active
{
public:
    PlaceholderCharacterTail_4063(int x, int y) : Active(x, y, PlaceholderCharacterTail_4063_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("PlaceholderCharacter_Tail", 25);
#endif
        this->animations = &anim_placeholdercharactertail_4063;
        if (!anim_placeholdercharactertail_4063_initialized) {
            anim_placeholdercharactertail_4063_initialized = true;
            images_placeholdercharactertail_4063_0_0[0] = get_internal_image(1722);
            images_placeholdercharactertail_4063_0_0[1] = get_internal_image(1723);
            images_placeholdercharactertail_4063_0_0[2] = get_internal_image(1726);
            images_placeholdercharactertail_4063_0_0[3] = get_internal_image(1730);
            images_placeholdercharactertail_4063_0_0[4] = get_internal_image(1731);
            images_placeholdercharactertail_4063_0_0[5] = get_internal_image(1733);
            images_placeholdercharactertail_4063_0_0[6] = get_internal_image(1734);
            images_placeholdercharactertail_4063_0_0[7] = get_internal_image(1901);
            images_placeholdercharactertail_4063_0_0[8] = get_internal_image(2534);
            images_placeholdercharactertail_4063_0_0[9] = get_internal_image(2545);
            images_placeholdercharactertail_4063_0_0[10] = get_internal_image(2546);
            images_placeholdercharactertail_4063_0_0[11] = get_internal_image(2548);
            images_placeholdercharactertail_4063_0_1[0] = get_internal_image(7457);
            images_placeholdercharactertail_4063_0_1[1] = get_internal_image(7461);
            images_placeholdercharactertail_4063_0_1[2] = get_internal_image(7463);
            images_placeholdercharactertail_4063_0_1[3] = get_internal_image(7462);
            images_placeholdercharactertail_4063_0_1[4] = get_internal_image(7464);
            images_placeholdercharactertail_4063_0_1[5] = get_internal_image(7465);
            images_placeholdercharactertail_4063_0_1[6] = get_internal_image(7467);
            images_placeholdercharactertail_4063_0_1[7] = get_internal_image(7468);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_placeholdercharactertail_4063(int x, int y)
{
    return new (Active::pool.create()) PlaceholderCharacterTail_4063(x, y);
}
static Image* images_placeholdercharacter_4064_0_0[1];
static Direction direction_placeholdercharacter_4064_0_0 = {0, 0, 0, 0, 1, images_placeholdercharacter_4064_0_0, 1};
static Image* images_placeholdercharacter_4064_0_1[1];
static Direction direction_placeholdercharacter_4064_0_1 = {1, 50, 50, 0, -1, images_placeholdercharacter_4064_0_1, 1};
static Image* images_placeholdercharacter_4064_0_2[1];
static Direction direction_placeholdercharacter_4064_0_2 = {2, 50, 50, 0, -1, images_placeholdercharacter_4064_0_2, 1};
static Animation anim_placeholdercharacter_4064_0 = {&direction_placeholdercharacter_4064_0_0, &direction_placeholdercharacter_4064_0_1, &direction_placeholdercharacter_4064_0_2, &direction_placeholdercharacter_4064_0_2, &direction_placeholdercharacter_4064_0_2, &direction_placeholdercharacter_4064_0_2, &direction_placeholdercharacter_4064_0_2, &direction_placeholdercharacter_4064_0_2, &direction_placeholdercharacter_4064_0_2, &direction_placeholdercharacter_4064_0_2, &direction_placeholdercharacter_4064_0_2, &direction_placeholdercharacter_4064_0_2, &direction_placeholdercharacter_4064_0_2, &direction_placeholdercharacter_4064_0_2, &direction_placeholdercharacter_4064_0_2, &direction_placeholdercharacter_4064_0_2, &direction_placeholdercharacter_4064_0_2, NULL, &direction_placeholdercharacter_4064_0_0, &direction_placeholdercharacter_4064_0_0, &direction_placeholdercharacter_4064_0_0, &direction_placeholdercharacter_4064_0_0, &direction_placeholdercharacter_4064_0_0, &direction_placeholdercharacter_4064_0_0, &direction_placeholdercharacter_4064_0_0, &direction_placeholdercharacter_4064_0_0, &direction_placeholdercharacter_4064_0_0, &direction_placeholdercharacter_4064_0_0, &direction_placeholdercharacter_4064_0_0, &direction_placeholdercharacter_4064_0_0, &direction_placeholdercharacter_4064_0_0, &direction_placeholdercharacter_4064_0_0};
static Animation * anim_array_placeholdercharacter_4064[1] = {&anim_placeholdercharacter_4064_0};
static Animations anim_placeholdercharacter_4064 = {1, &anim_array_placeholdercharacter_4064[0]};
static bool anim_placeholdercharacter_4064_initialized;
class PlaceholderCharacter_4064 : public Active
{
public:
    PlaceholderCharacter_4064(int x, int y) : Active(x, y, PlaceholderCharacter_4064_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("PlaceholderCharacter", 20);
#endif
        this->animations = &anim_placeholdercharacter_4064;
        if (!anim_placeholdercharacter_4064_initialized) {
            anim_placeholdercharacter_4064_initialized = true;
            images_placeholdercharacter_4064_0_0[0] = get_internal_image(10082);
            images_placeholdercharacter_4064_0_1[0] = get_internal_image(11331);
            images_placeholdercharacter_4064_0_2[0] = get_internal_image(2855);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_placeholdercharacter_4064(int x, int y)
{
    return new (Active::pool.create()) PlaceholderCharacter_4064(x, y);
}
class DialogData_4065 : public Text
{
public:
    DialogData_4065(int x, int y) : Text(x, y, DialogData_4065_type)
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
        add_line(std::string("04 15 sp_02_01 You just had to follow me here, didn't you\?", 58));
        add_line(std::string("02 00 ca_11_01 How did you know we were coming\?", 47));
        add_line(std::string("04 15 sp_02_02 You seemed pretty determined to get that stone back.", 67));
        add_line(std::string("05 15 to_06_01 So you're the thief Lilac was talking about!", 59));
        add_line(std::string("04 15 sp_02_03 I've been called worse.", 38));
        add_line(std::string("01 12 li_10_01 Where is it\?", 27));
        add_line(std::string("04 15 sp_02_04 I've already finished the job. It's time for my brother to play his hand.", 88));
        add_line(std::string("05 00 to_06_02 Your brother\?", 28));
        add_line(std::string("01 12 li_10_02 Prince Dail of Shuigang.", 39));
        add_line(std::string("05 00 to_06_03 Really!", 22));
        add_line(std::string("04 15 sp_02_05 When he finds the man who murdered our father, there will be no mercy for the kingdom responsible.", 113));
        add_line(std::string("01 66 li_10_03 We know who's responsible.", 41));
        add_line(std::string("04 15 sp_02_06 Nice try.", 24));
        add_line(std::string("02 06 ca_11_02 Will you JUST hold ON a minute and let us explain\?", 65));
        add_line(std::string("04 18 sp_02_07 What, so you can throw me off again with your lies\? Thanks, but I've had enou-", 93));
        add_line(std::string("05 15 to_06_04 Everyone split up!", 33));
        add_line(std::string("05 15 to_06_05 We'll cut him off at the huge shopping mall over there!", 70));
        add_line(std::string("01 00 li_10_04 Got it!", 22));
        add_line(std::string("02 06 ca_11_03 Got it!", 22));
        add_line(std::string("03 06 mi_07_01 Okay!", 20));
        add_line(std::string("01 30 li_12_01 YEAH! We kicked some serious tail back there!", 60));
        add_line(std::string("02 48 ca_12_01 That was totally awesome did you see that\? You were like \"Take that!\" and I was like \"POW POW!\"", 110));
        add_line(std::string("03 42 mi_08_01 Wow! We're really strong as a team!", 50));
        add_line(std::string("05 18 to_07_01 Woo! That was awesome!", 37));
        add_line(std::string("06 00 se_04_01 Not so fast Commander!", 37));
        add_line(std::string("06 00 se_04_02 Chya hahaha... If you're searching for the stone, you might want to look up!", 91));
        add_line(std::string("06 00 se_04_03 Now if you'll excuse me, I have a delivery to make!", 66));
        add_line(std::string("06 00 se_04_04 Enjoy your victory!", 34));
        add_line(std::string("01 09 li_12_02 No! STOP!!", 25));
        add_line(std::string("02 03 ca_12_02 We gotta go after them!", 38));
        add_line(std::string("05 xx to_07_02 Those airships would ghost us from a mile away. Remember what happened to me in the valley\?", 106));
        add_line(std::string("01 21 li_12_03 There has to be a way! What about Mayor Zao\?", 59));
        add_line(std::string("05 xx to_07_03 It's worth a shot.", 33));
        add_line(std::string("10 03 za_01_01 It's gone! My one chance for re-election is gone!", 64));
        add_line(std::string("10 06 za_01_02 You! Over there!", 31));
        add_line(std::string("01 36 li_12_04 He's royalty! You have to bow!", 45));
        add_line(std::string("02 00 ca_12_03 Oh!", 18));
        add_line(std::string("10 00 za_01_03 Very good. Rise!", 31));
        add_line(std::string("10 00 za_01_04 Were you the ones who disposed of this wretched mechanical beast\?", 80));
        add_line(std::string("02 12 ca_12_04 You bet we are!", 30));
        add_line(std::string("10 12 za_01_05 Glorious!", 24));
        add_line(std::string("10 09 za_01_06 As a token of my appreciation, I offer each of you free reign over Zao's Shopping Paradise!", 106));
        add_line(std::string("10 15 za_01_07 ...Uh, with this coupon... for five percent off selected brands!", 79));
        add_line(std::string("10 15 za_01_08 Aw, what the heck, why don't I just invite you over to dinner\? My treat!", 87));
        add_line(std::string("03 33 mi_08_02 You mean... a royal feast\?", 41));
        add_line(std::string("02 18 ca_12_05 I am pretty hungry...", 36));
        add_line(std::string("05 xx to_07_04 What about the stone\?", 36));
        add_line(std::string("10 21 za_01_09 That scoundrel Prince took it from me! I won't even be able to chase him until my ships are repaired!", 116));
        add_line(std::string("01 36 li_12_05 Well, Mayor Zao, we would be honored to be your guests this evening.", 83));
        add_line(std::string("10 09 za_01_10 Follow me then. I shall drown your sorrows in delicious chow mein!", 81));
        add_line(std::string("02 36 ca_12_06 He seems a little...", 35));
        add_line(std::string("01 03 li_12_06 Eccentric\?", 25));
        add_line(std::string("02 36 ca_12_07 Un-Mayor-ish.", 28));
        add_line(std::string("01 03 li_12_07 That too.", 24));
        add_line(std::string("05 xx to_07_05 We better play along anyway. This is our chance to prove that Brevon exists.", 91));
        add_line(std::string("05 xx to_07_06 Might need to study this later...", 48));
        add_line(std::string("01 24 li_12b03 Let's ask", 24));
        add_line(std::string("04 15 sp_02b05 Prince Dail of S... Prince d", 43));
        add_line(std::string("03 33 mi_10_04 Wow...", 21));
        add_line(std::string("02 03 ca_14_02 We get to ride in THAT\? Ohmygush yes.", 52));
        add_line(std::string("10 00 za_03_07 But of course! It's equipped with everything you'll need for your trip, including your luxurious living quarters.", 128));
        add_line(std::string("10 12 za_03_08 Good luck, my friends!", 37));
        add_line(std::string("03 03 mi_10_05 Thank you!", 25));
        add_line(std::string("02 36 ca_43_01 Hmm...", 21));
        add_line(std::string("02 00 ca_43_02 Brevon still got your tongue\?", 44));
        add_line(std::string("01 72 li_51_01 Do you think he was telling the truth\? About trying to save his homeworld and all\?", 97));
        add_line(std::string("02 00 ca_43_03 I don't know, but, if he was, then, well, we showed him how it was done.", 87));
        add_line(std::string("01 72 li_51_02 Yeah...", 22));
        add_line(std::string("02 15 ca_43_04 Hey... Who's a grumpy little Lilac\? Who's a gwumpy widdle Wiwac\?", 79));
        add_line(std::string("01 81 li_51_03 Hey!", 19));
        add_line(std::string("01 27 li_51_04 Thanks.", 22));
        create_alterables();
    }
};
FrameObject * create_dialogdata_4065(int x, int y)
{
    return new (Text::pool.create()) DialogData_4065(x, y);
}
class LevelParallaxPiece4_4066 : public SystemBox
{
public:
    LevelParallaxPiece4_4066(int x, int y) : SystemBox(x, y, LevelParallaxPiece4_4066_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 4", 22);
#endif
        flags |= BACKGROUND;
        width = 480;
        height = 96;
        image = get_internal_image(4804);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece4_4066(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece4_4066(x, y);
}
class LevelParallaxPiece6_4067 : public SystemBox
{
public:
    LevelParallaxPiece6_4067(int x, int y) : SystemBox(x, y, LevelParallaxPiece6_4067_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 6", 22);
#endif
        flags |= BACKGROUND;
        width = 128;
        height = 268;
        image = get_internal_image(3424);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece6_4067(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece6_4067(x, y);
}
class LevelParallaxPiece2_4068 : public SystemBox
{
public:
    LevelParallaxPiece2_4068(int x, int y) : SystemBox(x, y, LevelParallaxPiece2_4068_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 2", 22);
#endif
        flags |= BACKGROUND;
        width = 480;
        height = 128;
        image = get_internal_image(4802);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece2_4068(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece2_4068(x, y);
}
class LevelParallaxPiece5_4069 : public SystemBox
{
public:
    LevelParallaxPiece5_4069(int x, int y) : SystemBox(x, y, LevelParallaxPiece5_4069_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 5", 22);
#endif
        flags |= BACKGROUND;
        width = 480;
        height = 256;
        image = get_internal_image(4803);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece5_4069(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece5_4069(x, y);
}
class LevelParallaxPiece7_4070 : public SystemBox
{
public:
    LevelParallaxPiece7_4070(int x, int y) : SystemBox(x, y, LevelParallaxPiece7_4070_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 7", 22);
#endif
        flags |= BACKGROUND;
        width = 256;
        height = 536;
        image = get_internal_image(3428);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece7_4070(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece7_4070(x, y);
}
static Image* images_bosslightning_4071_0_0[1];
static Direction direction_bosslightning_4071_0_0 = {0, 50, 50, 0, 1, images_bosslightning_4071_0_0, 1};
static Animation anim_bosslightning_4071_0 = {&direction_bosslightning_4071_0_0, &direction_bosslightning_4071_0_0, &direction_bosslightning_4071_0_0, &direction_bosslightning_4071_0_0, &direction_bosslightning_4071_0_0, &direction_bosslightning_4071_0_0, &direction_bosslightning_4071_0_0, &direction_bosslightning_4071_0_0, &direction_bosslightning_4071_0_0, &direction_bosslightning_4071_0_0, &direction_bosslightning_4071_0_0, &direction_bosslightning_4071_0_0, &direction_bosslightning_4071_0_0, &direction_bosslightning_4071_0_0, &direction_bosslightning_4071_0_0, &direction_bosslightning_4071_0_0, NULL, &direction_bosslightning_4071_0_0, &direction_bosslightning_4071_0_0, &direction_bosslightning_4071_0_0, &direction_bosslightning_4071_0_0, &direction_bosslightning_4071_0_0, &direction_bosslightning_4071_0_0, &direction_bosslightning_4071_0_0, &direction_bosslightning_4071_0_0, &direction_bosslightning_4071_0_0, &direction_bosslightning_4071_0_0, &direction_bosslightning_4071_0_0, &direction_bosslightning_4071_0_0, &direction_bosslightning_4071_0_0, &direction_bosslightning_4071_0_0, &direction_bosslightning_4071_0_0};
static Animation * anim_array_bosslightning_4071[1] = {&anim_bosslightning_4071_0};
static Animations anim_bosslightning_4071 = {1, &anim_array_bosslightning_4071[0]};
static bool anim_bosslightning_4071_initialized;
class BossLightning_4071 : public Active
{
public:
    BossLightning_4071(int x, int y) : Active(x, y, BossLightning_4071_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_Lightning", 14);
#endif
        this->animations = &anim_bosslightning_4071;
        if (!anim_bosslightning_4071_initialized) {
            anim_bosslightning_4071_initialized = true;
            images_bosslightning_4071_0_0[0] = get_internal_image(6036);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bosslightning_4071(int x, int y)
{
    return new (Active::pool.create()) BossLightning_4071(x, y);
}
static Image* images_npccarolcling_4072_0_0[3];
static Direction direction_npccarolcling_4072_0_0 = {0, 0, 0, 0, 1, images_npccarolcling_4072_0_0, 3};
static Animation anim_npccarolcling_4072_0 = {&direction_npccarolcling_4072_0_0, &direction_npccarolcling_4072_0_0, &direction_npccarolcling_4072_0_0, &direction_npccarolcling_4072_0_0, &direction_npccarolcling_4072_0_0, &direction_npccarolcling_4072_0_0, &direction_npccarolcling_4072_0_0, &direction_npccarolcling_4072_0_0, &direction_npccarolcling_4072_0_0, &direction_npccarolcling_4072_0_0, &direction_npccarolcling_4072_0_0, &direction_npccarolcling_4072_0_0, &direction_npccarolcling_4072_0_0, &direction_npccarolcling_4072_0_0, &direction_npccarolcling_4072_0_0, &direction_npccarolcling_4072_0_0, NULL, &direction_npccarolcling_4072_0_0, &direction_npccarolcling_4072_0_0, &direction_npccarolcling_4072_0_0, &direction_npccarolcling_4072_0_0, &direction_npccarolcling_4072_0_0, &direction_npccarolcling_4072_0_0, &direction_npccarolcling_4072_0_0, &direction_npccarolcling_4072_0_0, &direction_npccarolcling_4072_0_0, &direction_npccarolcling_4072_0_0, &direction_npccarolcling_4072_0_0, &direction_npccarolcling_4072_0_0, &direction_npccarolcling_4072_0_0, &direction_npccarolcling_4072_0_0, &direction_npccarolcling_4072_0_0};
static Animation * anim_array_npccarolcling_4072[1] = {&anim_npccarolcling_4072_0};
static Animations anim_npccarolcling_4072 = {1, &anim_array_npccarolcling_4072[0]};
static bool anim_npccarolcling_4072_initialized;
class NPCCarolCling_4072 : public Active
{
public:
    NPCCarolCling_4072(int x, int y) : Active(x, y, NPCCarolCling_4072_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("NPC_CarolCling", 14);
#endif
        set_visible(false);
        this->animations = &anim_npccarolcling_4072;
        if (!anim_npccarolcling_4072_initialized) {
            anim_npccarolcling_4072_initialized = true;
            images_npccarolcling_4072_0_0[0] = get_internal_image(5427);
            images_npccarolcling_4072_0_0[1] = get_internal_image(6589);
            images_npccarolcling_4072_0_0[2] = get_internal_image(6830);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_npccarolcling_4072(int x, int y)
{
    return new (Active::pool.create()) NPCCarolCling_4072(x, y);
}
class DialogText2_4073 : public TextBlitter
{
public:
    DialogText2_4073(int x, int y) : TextBlitter(x, y, DialogText2_4073_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Dialog_Text 2", 13);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        width = 296;
        height = 61;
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
        set_text(std::string("Have your scientists examine it. You'll find that its mineral composition doesn't match anything", 96));
        has_callback = false;
        create_alterables();
    }
};
FrameObject * create_dialogtext2_4073(int x, int y)
{
    return new (TextBlitter::pool.create()) DialogText2_4073(x, y);
}
class DialogData_4074 : public Text
{
public:
    DialogData_4074(int x, int y) : Text(x, y, DialogData_4074_type)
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
        add_line(std::string("05 24 to_12_03 Huh. So that's why your airships are boat-shaped...", 66));
        add_line(std::string("01 00 li_19_01 How could Zao do this\?", 37));
        add_line(std::string("05 00 to_13_01 He must have thought we were all he needed.", 58));
        add_line(std::string("01 24 li_19_02 We would've been ready if he had told us. No wonder Brevon's gotten away with everything. Our leaders are too", 124));
        add_line(std::string("01 00 li_xx_xx brain-dead to pay attention to anything but themselves!", 70));
        add_line(std::string("01 06 li_19_03 Never mind. I'm just... I don't know.", 52));
        add_line(std::string("05 00 to_13_02 It's alright.", 28));
        add_line(std::string("05 00 to_13_03 How far is the closest city\?", 43));
        add_line(std::string("01 00 li_19_04 Shang Tu is just a few miles east. The river should take us there.", 81));
        add_line(std::string("05 00 to_13_04 We'll give that panda guy an update on our situation. The Magister might be able to help.", 104));
        add_line(std::string("01 39 li_19_05 I hope he believes us...", 39));
        add_line(std::string("01 00 li_20_01 Things have been pretty crazy so far, huh\?", 57));
        add_line(std::string("03 51 mi_13_01 Yeah...", 22));
        add_line(std::string("01 72 li_20_02 How long have you been away from your parents\?", 61));
        add_line(std::string("03 54 mi_13_02 I'm not sure... It feels like a really long time.", 64));
        add_line(std::string("01 72 li_20_03 And you've been alone in the woods ever since\?", 61));
        add_line(std::string("03 54 mi_13_03 Yeah...", 22));
        add_line(std::string("01 72 li_20_04 I hope this doesn't sound weird, but... that's kind of impressive. I wouldn't survive a day without my treehouse.", 128));
        add_line(std::string("01 72 li_20_05 Hey... When this is all over, how about we have a girls' night out\? Just you and me\?", 99));
        add_line(std::string("03 51 mi_13_04 You mean... a playdate\?", 38));
        add_line(std::string("01 78 li_20_06 Something like that. We could try out some dresses, or maybe buy a huge plate of sushi and just pig out!", 119));
        add_line(std::string("03 39 mi_13_05 What about Carol\? Can she come too\?", 50));
        add_line(std::string("01 75 li_20_07 Good luck getting her to put a dress on.", 55));
        add_line(std::string("03 18 mi_13_06 Well, sure! I'd like that!", 41));
        add_line(std::string("01 27 li_20_08 Great!", 21));
        add_line(std::string("05 27 to_14_01 So, uh, how did you two meet anyway\? A green cat and a purple dragon girl seem like a weird mix.", 111));
        add_line(std::string("02 00 ca_18_01 Yeah. We were part of a street gang called the Red Scarves. We used to make crazy money from martial arts tournaments.", 133));
        add_line(std::string("05 00 to_14_02 Is that where you met Spade\?", 43));
        add_line(std::string("02 00 ca_18_02 Yep. He was cool at first, but, uh... things got weird.", 70));
        add_line(std::string("05 00 to_14_03 Why\?", 19));
        add_line(std::string("02 42 ca_18_03 Well, there's... there's lines we don't cross. And he crossed 'em.", 81));
        add_line(std::string("05 00 to_14_05 If Spade is Prince Dail's brother, doesn't that make him a Prince too\?", 85));
        add_line(std::string("02 00 ca_18_04 I guess so. He never talked about it.", 52));
        add_line(std::string("03 00 mi_13_07 Look everyone! The city!", 39));
        create_alterables();
    }
};
FrameObject * create_dialogdata_4074(int x, int y)
{
    return new (Text::pool.create()) DialogData_4074(x, y);
}
class SBBackTrooper_4075 : public Backdrop
{
public:
    SBBackTrooper_4075(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("SB_BackTrooper", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_SB_BACKTROOPER
        manager.frame->back_instances[BACK_ID_SB_BACKTROOPER].push_back(this);
#endif
        image = get_internal_image(16274);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_sbbacktrooper_4075(int x, int y)
{
    return new (Backdrop::pool.create()) SBBackTrooper_4075(x, y);
}
class TBTortureDevice4_4076 : public Backdrop
{
public:
    TBTortureDevice4_4076(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_TortureDevice 4", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_TORTUREDEVICE_4
        manager.frame->back_instances[BACK_ID_TB_TORTUREDEVICE_4].push_back(this);
#endif
        image = get_internal_image(16284);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbtorturedevice4_4076(int x, int y)
{
    return new (Backdrop::pool.create()) TBTortureDevice4_4076(x, y);
}
static Image* images_tbbackwindow_4077_0_0[1];
static Direction direction_tbbackwindow_4077_0_0 = {0, 50, 50, 0, 1, images_tbbackwindow_4077_0_0, 1};
static Animation anim_tbbackwindow_4077_0 = {&direction_tbbackwindow_4077_0_0, &direction_tbbackwindow_4077_0_0, &direction_tbbackwindow_4077_0_0, &direction_tbbackwindow_4077_0_0, &direction_tbbackwindow_4077_0_0, &direction_tbbackwindow_4077_0_0, &direction_tbbackwindow_4077_0_0, &direction_tbbackwindow_4077_0_0, &direction_tbbackwindow_4077_0_0, &direction_tbbackwindow_4077_0_0, &direction_tbbackwindow_4077_0_0, &direction_tbbackwindow_4077_0_0, &direction_tbbackwindow_4077_0_0, &direction_tbbackwindow_4077_0_0, &direction_tbbackwindow_4077_0_0, &direction_tbbackwindow_4077_0_0, NULL, &direction_tbbackwindow_4077_0_0, &direction_tbbackwindow_4077_0_0, &direction_tbbackwindow_4077_0_0, &direction_tbbackwindow_4077_0_0, &direction_tbbackwindow_4077_0_0, &direction_tbbackwindow_4077_0_0, &direction_tbbackwindow_4077_0_0, &direction_tbbackwindow_4077_0_0, &direction_tbbackwindow_4077_0_0, &direction_tbbackwindow_4077_0_0, &direction_tbbackwindow_4077_0_0, &direction_tbbackwindow_4077_0_0, &direction_tbbackwindow_4077_0_0, &direction_tbbackwindow_4077_0_0, &direction_tbbackwindow_4077_0_0};
static Animation * anim_array_tbbackwindow_4077[1] = {&anim_tbbackwindow_4077_0};
static Animations anim_tbbackwindow_4077 = {1, &anim_array_tbbackwindow_4077[0]};
static bool anim_tbbackwindow_4077_initialized;
class TBBackWindow_4077 : public Active
{
public:
    TBBackWindow_4077(int x, int y) : Active(x, y, TBBackWindow_4077_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("TB_BackWindow", 13);
#endif
        this->animations = &anim_tbbackwindow_4077;
        if (!anim_tbbackwindow_4077_initialized) {
            anim_tbbackwindow_4077_initialized = true;
            images_tbbackwindow_4077_0_0[0] = get_internal_image(7523);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_tbbackwindow_4077(int x, int y)
{
    return new (Active::pool.create()) TBBackWindow_4077(x, y);
}
class Backdrop2_4078 : public Backdrop
{
public:
    Backdrop2_4078(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 2", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_2
        manager.frame->back_instances[BACK_ID_BACKDROP_2].push_back(this);
#endif
        image = get_internal_image(7524);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop2_4078(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop2_4078(x, y);
}
class TBSpareSyntax_4079 : public Backdrop
{
public:
    TBSpareSyntax_4079(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_SpareSyntax", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_SPARESYNTAX
        manager.frame->back_instances[BACK_ID_TB_SPARESYNTAX].push_back(this);
#endif
        image = get_internal_image(16266);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbsparesyntax_4079(int x, int y)
{
    return new (Backdrop::pool.create()) TBSpareSyntax_4079(x, y);
}
class TBTortureTerminal_4080 : public Backdrop
{
public:
    TBTortureTerminal_4080(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_TortureTerminal", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_TORTURETERMINAL
        manager.frame->back_instances[BACK_ID_TB_TORTURETERMINAL].push_back(this);
#endif
        image = get_internal_image(16252);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbtortureterminal_4080(int x, int y)
{
    return new (Backdrop::pool.create()) TBTortureTerminal_4080(x, y);
}
static Image* images_tbtortureterminalscreen_4081_0_0[4];
static Direction direction_tbtortureterminalscreen_4081_0_0 = {0, 11, 11, 0, -1, images_tbtortureterminalscreen_4081_0_0, 4};
static Image* images_tbtortureterminalscreen_4081_0_1[2];
static Direction direction_tbtortureterminalscreen_4081_0_1 = {1, 50, 50, 0, -1, images_tbtortureterminalscreen_4081_0_1, 2};
static Animation anim_tbtortureterminalscreen_4081_0 = {&direction_tbtortureterminalscreen_4081_0_0, &direction_tbtortureterminalscreen_4081_0_1, &direction_tbtortureterminalscreen_4081_0_1, &direction_tbtortureterminalscreen_4081_0_1, &direction_tbtortureterminalscreen_4081_0_1, &direction_tbtortureterminalscreen_4081_0_1, &direction_tbtortureterminalscreen_4081_0_1, &direction_tbtortureterminalscreen_4081_0_1, &direction_tbtortureterminalscreen_4081_0_1, &direction_tbtortureterminalscreen_4081_0_1, &direction_tbtortureterminalscreen_4081_0_1, &direction_tbtortureterminalscreen_4081_0_1, &direction_tbtortureterminalscreen_4081_0_1, &direction_tbtortureterminalscreen_4081_0_1, &direction_tbtortureterminalscreen_4081_0_1, &direction_tbtortureterminalscreen_4081_0_1, &direction_tbtortureterminalscreen_4081_0_1, &direction_tbtortureterminalscreen_4081_0_0, &direction_tbtortureterminalscreen_4081_0_0, &direction_tbtortureterminalscreen_4081_0_0, &direction_tbtortureterminalscreen_4081_0_0, &direction_tbtortureterminalscreen_4081_0_0, &direction_tbtortureterminalscreen_4081_0_0, &direction_tbtortureterminalscreen_4081_0_0, &direction_tbtortureterminalscreen_4081_0_0, &direction_tbtortureterminalscreen_4081_0_0, &direction_tbtortureterminalscreen_4081_0_0, &direction_tbtortureterminalscreen_4081_0_0, &direction_tbtortureterminalscreen_4081_0_0, &direction_tbtortureterminalscreen_4081_0_0, &direction_tbtortureterminalscreen_4081_0_0, &direction_tbtortureterminalscreen_4081_0_0};
static Animation * anim_array_tbtortureterminalscreen_4081[1] = {&anim_tbtortureterminalscreen_4081_0};
static Animations anim_tbtortureterminalscreen_4081 = {1, &anim_array_tbtortureterminalscreen_4081[0]};
static bool anim_tbtortureterminalscreen_4081_initialized;
class TBTortureTerminalScreen_4081 : public Active
{
public:
    TBTortureTerminalScreen_4081(int x, int y) : Active(x, y, TBTortureTerminalScreen_4081_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("TB_TortureTerminalScreen", 24);
#endif
        this->animations = &anim_tbtortureterminalscreen_4081;
        if (!anim_tbtortureterminalscreen_4081_initialized) {
            anim_tbtortureterminalscreen_4081_initialized = true;
            images_tbtortureterminalscreen_4081_0_0[0] = get_internal_image(16257);
            images_tbtortureterminalscreen_4081_0_0[1] = get_internal_image(16256);
            images_tbtortureterminalscreen_4081_0_0[2] = get_internal_image(16259);
            images_tbtortureterminalscreen_4081_0_0[3] = get_internal_image(16260);
            images_tbtortureterminalscreen_4081_0_1[0] = get_internal_image(16257);
            images_tbtortureterminalscreen_4081_0_1[1] = get_internal_image(16319);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_tbtortureterminalscreen_4081(int x, int y)
{
    return new (Active::pool.create()) TBTortureTerminalScreen_4081(x, y);
}
class TBTortureDevice1_4082 : public Backdrop
{
public:
    TBTortureDevice1_4082(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_TortureDevice1", 17);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_TORTUREDEVICE1
        manager.frame->back_instances[BACK_ID_TB_TORTUREDEVICE1].push_back(this);
#endif
        image = get_internal_image(6832);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbtorturedevice1_4082(int x, int y)
{
    return new (Backdrop::pool.create()) TBTortureDevice1_4082(x, y);
}
class TBTortureDevice3_4083 : public Backdrop
{
public:
    TBTortureDevice3_4083(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_TortureDevice 3", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_TORTUREDEVICE_3
        manager.frame->back_instances[BACK_ID_TB_TORTUREDEVICE_3].push_back(this);
#endif
        image = get_internal_image(16280);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbtorturedevice3_4083(int x, int y)
{
    return new (Backdrop::pool.create()) TBTortureDevice3_4083(x, y);
}
class TBTortureDevice2_4084 : public Backdrop
{
public:
    TBTortureDevice2_4084(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("TB_TortureDevice 2", 18);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_TB_TORTUREDEVICE_2
        manager.frame->back_instances[BACK_ID_TB_TORTUREDEVICE_2].push_back(this);
#endif
        image = get_internal_image(7221);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_tbtorturedevice2_4084(int x, int y)
{
    return new (Backdrop::pool.create()) TBTortureDevice2_4084(x, y);
}
static Image* images_npclilactorture_4085_0_0[19];
static Direction direction_npclilactorture_4085_0_0 = {0, 0, 0, 0, 1, images_npclilactorture_4085_0_0, 19};
static Image* images_npclilactorture_4085_0_1[3];
static Direction direction_npclilactorture_4085_0_1 = {1, 90, 90, 0, -1, images_npclilactorture_4085_0_1, 3};
static Image* images_npclilactorture_4085_0_2[1];
static Direction direction_npclilactorture_4085_0_2 = {2, 50, 50, 0, 1, images_npclilactorture_4085_0_2, 1};
static Image* images_npclilactorture_4085_0_3[2];
static Direction direction_npclilactorture_4085_0_3 = {3, 50, 50, 0, -1, images_npclilactorture_4085_0_3, 2};
static Image* images_npclilactorture_4085_0_4[5];
static Direction direction_npclilactorture_4085_0_4 = {4, 50, 50, 0, 1, images_npclilactorture_4085_0_4, 5};
static Image* images_npclilactorture_4085_0_29[2];
static Direction direction_npclilactorture_4085_0_29 = {29, 12, 12, 0, -1, images_npclilactorture_4085_0_29, 2};
static Image* images_npclilactorture_4085_0_30[3];
static Direction direction_npclilactorture_4085_0_30 = {30, 0, 0, 0, 1, images_npclilactorture_4085_0_30, 3};
static Image* images_npclilactorture_4085_0_31[3];
static Direction direction_npclilactorture_4085_0_31 = {31, 12, 12, 0, 1, images_npclilactorture_4085_0_31, 3};
static Animation anim_npclilactorture_4085_0 = {&direction_npclilactorture_4085_0_0, &direction_npclilactorture_4085_0_1, &direction_npclilactorture_4085_0_2, &direction_npclilactorture_4085_0_3, &direction_npclilactorture_4085_0_4, &direction_npclilactorture_4085_0_4, &direction_npclilactorture_4085_0_4, &direction_npclilactorture_4085_0_4, &direction_npclilactorture_4085_0_4, &direction_npclilactorture_4085_0_4, &direction_npclilactorture_4085_0_4, &direction_npclilactorture_4085_0_4, &direction_npclilactorture_4085_0_4, &direction_npclilactorture_4085_0_4, &direction_npclilactorture_4085_0_4, &direction_npclilactorture_4085_0_4, &direction_npclilactorture_4085_0_4, &direction_npclilactorture_4085_0_29, &direction_npclilactorture_4085_0_29, &direction_npclilactorture_4085_0_29, &direction_npclilactorture_4085_0_29, &direction_npclilactorture_4085_0_29, &direction_npclilactorture_4085_0_29, &direction_npclilactorture_4085_0_29, &direction_npclilactorture_4085_0_29, &direction_npclilactorture_4085_0_29, &direction_npclilactorture_4085_0_29, &direction_npclilactorture_4085_0_29, &direction_npclilactorture_4085_0_29, &direction_npclilactorture_4085_0_29, &direction_npclilactorture_4085_0_30, &direction_npclilactorture_4085_0_31};
static Animation * anim_array_npclilactorture_4085[1] = {&anim_npclilactorture_4085_0};
static Animations anim_npclilactorture_4085 = {1, &anim_array_npclilactorture_4085[0]};
static bool anim_npclilactorture_4085_initialized;
class NPCLilacTorture_4085 : public Active
{
public:
    NPCLilacTorture_4085(int x, int y) : Active(x, y, NPCLilacTorture_4085_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("NPC_LilacTorture", 16);
#endif
        this->animations = &anim_npclilactorture_4085;
        if (!anim_npclilactorture_4085_initialized) {
            anim_npclilactorture_4085_initialized = true;
            images_npclilactorture_4085_0_0[0] = get_internal_image(9374);
            images_npclilactorture_4085_0_0[1] = get_internal_image(9374);
            images_npclilactorture_4085_0_0[2] = get_internal_image(9374);
            images_npclilactorture_4085_0_0[3] = get_internal_image(9290);
            images_npclilactorture_4085_0_0[4] = get_internal_image(8905);
            images_npclilactorture_4085_0_0[5] = get_internal_image(9375);
            images_npclilactorture_4085_0_0[6] = get_internal_image(8961);
            images_npclilactorture_4085_0_0[7] = get_internal_image(9393);
            images_npclilactorture_4085_0_0[8] = get_internal_image(11062);
            images_npclilactorture_4085_0_0[9] = get_internal_image(9377);
            images_npclilactorture_4085_0_0[10] = get_internal_image(11413);
            images_npclilactorture_4085_0_0[11] = get_internal_image(11412);
            images_npclilactorture_4085_0_0[12] = get_internal_image(11414);
            images_npclilactorture_4085_0_0[13] = get_internal_image(11415);
            images_npclilactorture_4085_0_0[14] = get_internal_image(11417);
            images_npclilactorture_4085_0_0[15] = get_internal_image(14702);
            images_npclilactorture_4085_0_0[16] = get_internal_image(14703);
            images_npclilactorture_4085_0_0[17] = get_internal_image(14701);
            images_npclilactorture_4085_0_0[18] = get_internal_image(12839);
            images_npclilactorture_4085_0_1[0] = get_internal_image(12834);
            images_npclilactorture_4085_0_1[1] = get_internal_image(11419);
            images_npclilactorture_4085_0_1[2] = get_internal_image(11418);
            images_npclilactorture_4085_0_2[0] = get_internal_image(14700);
            images_npclilactorture_4085_0_3[0] = get_internal_image(14700);
            images_npclilactorture_4085_0_3[1] = get_internal_image(16278);
            images_npclilactorture_4085_0_4[0] = get_internal_image(8866);
            images_npclilactorture_4085_0_4[1] = get_internal_image(8870);
            images_npclilactorture_4085_0_4[2] = get_internal_image(8960);
            images_npclilactorture_4085_0_4[3] = get_internal_image(9369);
            images_npclilactorture_4085_0_4[4] = get_internal_image(8938);
            images_npclilactorture_4085_0_29[0] = get_internal_image(6834);
            images_npclilactorture_4085_0_29[1] = get_internal_image(6835);
            images_npclilactorture_4085_0_30[0] = get_internal_image(5420);
            images_npclilactorture_4085_0_30[1] = get_internal_image(5887);
            images_npclilactorture_4085_0_30[2] = get_internal_image(6831);
            images_npclilactorture_4085_0_31[0] = get_internal_image(9374);
            images_npclilactorture_4085_0_31[1] = get_internal_image(5915);
            images_npclilactorture_4085_0_31[2] = get_internal_image(5421);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_npclilactorture_4085(int x, int y)
{
    return new (Active::pool.create()) NPCLilacTorture_4085(x, y);
}
static Image* images_brevonartifact_4086_0_0[1];
static Direction direction_brevonartifact_4086_0_0 = {0, 50, 50, 0, 1, images_brevonartifact_4086_0_0, 1};
static Animation anim_brevonartifact_4086_0 = {&direction_brevonartifact_4086_0_0, &direction_brevonartifact_4086_0_0, &direction_brevonartifact_4086_0_0, &direction_brevonartifact_4086_0_0, &direction_brevonartifact_4086_0_0, &direction_brevonartifact_4086_0_0, &direction_brevonartifact_4086_0_0, &direction_brevonartifact_4086_0_0, &direction_brevonartifact_4086_0_0, &direction_brevonartifact_4086_0_0, &direction_brevonartifact_4086_0_0, &direction_brevonartifact_4086_0_0, &direction_brevonartifact_4086_0_0, &direction_brevonartifact_4086_0_0, &direction_brevonartifact_4086_0_0, &direction_brevonartifact_4086_0_0, NULL, &direction_brevonartifact_4086_0_0, &direction_brevonartifact_4086_0_0, &direction_brevonartifact_4086_0_0, &direction_brevonartifact_4086_0_0, &direction_brevonartifact_4086_0_0, &direction_brevonartifact_4086_0_0, &direction_brevonartifact_4086_0_0, &direction_brevonartifact_4086_0_0, &direction_brevonartifact_4086_0_0, &direction_brevonartifact_4086_0_0, &direction_brevonartifact_4086_0_0, &direction_brevonartifact_4086_0_0, &direction_brevonartifact_4086_0_0, &direction_brevonartifact_4086_0_0, &direction_brevonartifact_4086_0_0};
static Animation * anim_array_brevonartifact_4086[1] = {&anim_brevonartifact_4086_0};
static Animations anim_brevonartifact_4086 = {1, &anim_array_brevonartifact_4086[0]};
static bool anim_brevonartifact_4086_initialized;
class BrevonArtifact_4086 : public Active
{
public:
    BrevonArtifact_4086(int x, int y) : Active(x, y, BrevonArtifact_4086_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Brevon_Artifact", 15);
#endif
        this->animations = &anim_brevonartifact_4086;
        if (!anim_brevonartifact_4086_initialized) {
            anim_brevonartifact_4086_initialized = true;
            images_brevonartifact_4086_0_0[0] = get_internal_image(14586);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_brevonartifact_4086(int x, int y)
{
    return new (Active::pool.create()) BrevonArtifact_4086(x, y);
}
static Image* images_npcsyntax_4087_0_0[2];
static Direction direction_npcsyntax_4087_0_0 = {0, 40, 40, 0, -1, images_npcsyntax_4087_0_0, 2};
static Image* images_npcsyntax_4087_0_16[2];
static Direction direction_npcsyntax_4087_0_16 = {16, 40, 40, 0, -1, images_npcsyntax_4087_0_16, 2};
static Image* images_npcsyntax_4087_0_24[2];
static Direction direction_npcsyntax_4087_0_24 = {24, 40, 40, 0, -1, images_npcsyntax_4087_0_24, 2};
static Animation anim_npcsyntax_4087_0 = {&direction_npcsyntax_4087_0_0, &direction_npcsyntax_4087_0_0, &direction_npcsyntax_4087_0_0, &direction_npcsyntax_4087_0_0, &direction_npcsyntax_4087_0_0, &direction_npcsyntax_4087_0_0, &direction_npcsyntax_4087_0_0, &direction_npcsyntax_4087_0_0, NULL, &direction_npcsyntax_4087_0_16, &direction_npcsyntax_4087_0_16, &direction_npcsyntax_4087_0_16, &direction_npcsyntax_4087_0_16, &direction_npcsyntax_4087_0_16, &direction_npcsyntax_4087_0_16, &direction_npcsyntax_4087_0_16, &direction_npcsyntax_4087_0_16, &direction_npcsyntax_4087_0_16, &direction_npcsyntax_4087_0_16, &direction_npcsyntax_4087_0_16, NULL, &direction_npcsyntax_4087_0_24, &direction_npcsyntax_4087_0_24, &direction_npcsyntax_4087_0_24, &direction_npcsyntax_4087_0_24, &direction_npcsyntax_4087_0_24, &direction_npcsyntax_4087_0_24, &direction_npcsyntax_4087_0_24, NULL, &direction_npcsyntax_4087_0_0, &direction_npcsyntax_4087_0_0, &direction_npcsyntax_4087_0_0};
static Image* images_npcsyntax_4087_5_0[8];
static Direction direction_npcsyntax_4087_5_0 = {0, 40, 40, 0, -1, images_npcsyntax_4087_5_0, 8};
static Image* images_npcsyntax_4087_5_16[8];
static Direction direction_npcsyntax_4087_5_16 = {16, 40, 40, 0, -1, images_npcsyntax_4087_5_16, 8};
static Animation anim_npcsyntax_4087_5 = {&direction_npcsyntax_4087_5_0, &direction_npcsyntax_4087_5_0, &direction_npcsyntax_4087_5_0, &direction_npcsyntax_4087_5_0, &direction_npcsyntax_4087_5_0, &direction_npcsyntax_4087_5_0, &direction_npcsyntax_4087_5_0, &direction_npcsyntax_4087_5_0, NULL, &direction_npcsyntax_4087_5_16, &direction_npcsyntax_4087_5_16, &direction_npcsyntax_4087_5_16, &direction_npcsyntax_4087_5_16, &direction_npcsyntax_4087_5_16, &direction_npcsyntax_4087_5_16, &direction_npcsyntax_4087_5_16, &direction_npcsyntax_4087_5_16, &direction_npcsyntax_4087_5_16, &direction_npcsyntax_4087_5_16, &direction_npcsyntax_4087_5_16, &direction_npcsyntax_4087_5_16, &direction_npcsyntax_4087_5_16, &direction_npcsyntax_4087_5_16, &direction_npcsyntax_4087_5_16, NULL, &direction_npcsyntax_4087_5_0, &direction_npcsyntax_4087_5_0, &direction_npcsyntax_4087_5_0, &direction_npcsyntax_4087_5_0, &direction_npcsyntax_4087_5_0, &direction_npcsyntax_4087_5_0, &direction_npcsyntax_4087_5_0};
static Image* images_npcsyntax_4087_7_0[18];
static Direction direction_npcsyntax_4087_7_0 = {0, 70, 70, 0, 1, images_npcsyntax_4087_7_0, 18};
static Image* images_npcsyntax_4087_7_16[18];
static Direction direction_npcsyntax_4087_7_16 = {16, 70, 70, 0, 1, images_npcsyntax_4087_7_16, 18};
static Animation anim_npcsyntax_4087_7 = {&direction_npcsyntax_4087_7_0, &direction_npcsyntax_4087_7_0, &direction_npcsyntax_4087_7_0, &direction_npcsyntax_4087_7_0, &direction_npcsyntax_4087_7_0, &direction_npcsyntax_4087_7_0, &direction_npcsyntax_4087_7_0, &direction_npcsyntax_4087_7_0, NULL, &direction_npcsyntax_4087_7_16, &direction_npcsyntax_4087_7_16, &direction_npcsyntax_4087_7_16, &direction_npcsyntax_4087_7_16, &direction_npcsyntax_4087_7_16, &direction_npcsyntax_4087_7_16, &direction_npcsyntax_4087_7_16, &direction_npcsyntax_4087_7_16, &direction_npcsyntax_4087_7_16, &direction_npcsyntax_4087_7_16, &direction_npcsyntax_4087_7_16, &direction_npcsyntax_4087_7_16, &direction_npcsyntax_4087_7_16, &direction_npcsyntax_4087_7_16, &direction_npcsyntax_4087_7_16, NULL, &direction_npcsyntax_4087_7_0, &direction_npcsyntax_4087_7_0, &direction_npcsyntax_4087_7_0, &direction_npcsyntax_4087_7_0, &direction_npcsyntax_4087_7_0, &direction_npcsyntax_4087_7_0, &direction_npcsyntax_4087_7_0};
static Animation * anim_array_npcsyntax_4087[8] = {&anim_npcsyntax_4087_0, NULL, NULL, NULL, NULL, &anim_npcsyntax_4087_5, NULL, &anim_npcsyntax_4087_7};
static Animations anim_npcsyntax_4087 = {8, &anim_array_npcsyntax_4087[0]};
static bool anim_npcsyntax_4087_initialized;
class NPCSyntax_4087 : public Active
{
public:
    NPCSyntax_4087(int x, int y) : Active(x, y, NPCSyntax_4087_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("NPC_Syntax", 10);
#endif
        this->animations = &anim_npcsyntax_4087;
        if (!anim_npcsyntax_4087_initialized) {
            anim_npcsyntax_4087_initialized = true;
            images_npcsyntax_4087_0_0[0] = get_internal_image(6925);
            images_npcsyntax_4087_0_0[1] = get_internal_image(6927);
            images_npcsyntax_4087_0_16[0] = get_internal_image(11763);
            images_npcsyntax_4087_0_16[1] = get_internal_image(11764);
            images_npcsyntax_4087_0_24[0] = get_internal_image(751);
            images_npcsyntax_4087_0_24[1] = get_internal_image(750);
            images_npcsyntax_4087_5_0[0] = get_internal_image(6925);
            images_npcsyntax_4087_5_0[1] = get_internal_image(6927);
            images_npcsyntax_4087_5_0[2] = get_internal_image(2579);
            images_npcsyntax_4087_5_0[3] = get_internal_image(2722);
            images_npcsyntax_4087_5_0[4] = get_internal_image(7934);
            images_npcsyntax_4087_5_0[5] = get_internal_image(7931);
            images_npcsyntax_4087_5_0[6] = get_internal_image(2579);
            images_npcsyntax_4087_5_0[7] = get_internal_image(2722);
            images_npcsyntax_4087_5_16[0] = get_internal_image(11763);
            images_npcsyntax_4087_5_16[1] = get_internal_image(11764);
            images_npcsyntax_4087_5_16[2] = get_internal_image(14579);
            images_npcsyntax_4087_5_16[3] = get_internal_image(14581);
            images_npcsyntax_4087_5_16[4] = get_internal_image(14820);
            images_npcsyntax_4087_5_16[5] = get_internal_image(14857);
            images_npcsyntax_4087_5_16[6] = get_internal_image(14579);
            images_npcsyntax_4087_5_16[7] = get_internal_image(14581);
            images_npcsyntax_4087_7_0[0] = get_internal_image(14557);
            images_npcsyntax_4087_7_0[1] = get_internal_image(14554);
            images_npcsyntax_4087_7_0[2] = get_internal_image(14545);
            images_npcsyntax_4087_7_0[3] = get_internal_image(14550);
            images_npcsyntax_4087_7_0[4] = get_internal_image(14546);
            images_npcsyntax_4087_7_0[5] = get_internal_image(14545);
            images_npcsyntax_4087_7_0[6] = get_internal_image(4042);
            images_npcsyntax_4087_7_0[7] = get_internal_image(14557);
            images_npcsyntax_4087_7_0[8] = get_internal_image(14554);
            images_npcsyntax_4087_7_0[9] = get_internal_image(14545);
            images_npcsyntax_4087_7_0[10] = get_internal_image(14550);
            images_npcsyntax_4087_7_0[11] = get_internal_image(14546);
            images_npcsyntax_4087_7_0[12] = get_internal_image(14545);
            images_npcsyntax_4087_7_0[13] = get_internal_image(4042);
            images_npcsyntax_4087_7_0[14] = get_internal_image(14544);
            images_npcsyntax_4087_7_0[15] = get_internal_image(6925);
            images_npcsyntax_4087_7_0[16] = get_internal_image(11626);
            images_npcsyntax_4087_7_0[17] = get_internal_image(6925);
            images_npcsyntax_4087_7_16[0] = get_internal_image(14558);
            images_npcsyntax_4087_7_16[1] = get_internal_image(14559);
            images_npcsyntax_4087_7_16[2] = get_internal_image(14560);
            images_npcsyntax_4087_7_16[3] = get_internal_image(14561);
            images_npcsyntax_4087_7_16[4] = get_internal_image(14562);
            images_npcsyntax_4087_7_16[5] = get_internal_image(14560);
            images_npcsyntax_4087_7_16[6] = get_internal_image(14563);
            images_npcsyntax_4087_7_16[7] = get_internal_image(14558);
            images_npcsyntax_4087_7_16[8] = get_internal_image(14559);
            images_npcsyntax_4087_7_16[9] = get_internal_image(14560);
            images_npcsyntax_4087_7_16[10] = get_internal_image(14561);
            images_npcsyntax_4087_7_16[11] = get_internal_image(14562);
            images_npcsyntax_4087_7_16[12] = get_internal_image(14560);
            images_npcsyntax_4087_7_16[13] = get_internal_image(14563);
            images_npcsyntax_4087_7_16[14] = get_internal_image(14564);
            images_npcsyntax_4087_7_16[15] = get_internal_image(11763);
            images_npcsyntax_4087_7_16[16] = get_internal_image(11624);
            images_npcsyntax_4087_7_16[17] = get_internal_image(11763);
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
FrameObject * create_npcsyntax_4087(int x, int y)
{
    return new (Active::pool.create()) NPCSyntax_4087(x, y);
}
static Image* images_tbtorturechamberglass_4088_0_0[1];
static Direction direction_tbtorturechamberglass_4088_0_0 = {0, 50, 50, 0, 1, images_tbtorturechamberglass_4088_0_0, 1};
static Animation anim_tbtorturechamberglass_4088_0 = {&direction_tbtorturechamberglass_4088_0_0, &direction_tbtorturechamberglass_4088_0_0, &direction_tbtorturechamberglass_4088_0_0, &direction_tbtorturechamberglass_4088_0_0, &direction_tbtorturechamberglass_4088_0_0, &direction_tbtorturechamberglass_4088_0_0, &direction_tbtorturechamberglass_4088_0_0, &direction_tbtorturechamberglass_4088_0_0, &direction_tbtorturechamberglass_4088_0_0, &direction_tbtorturechamberglass_4088_0_0, &direction_tbtorturechamberglass_4088_0_0, &direction_tbtorturechamberglass_4088_0_0, &direction_tbtorturechamberglass_4088_0_0, &direction_tbtorturechamberglass_4088_0_0, &direction_tbtorturechamberglass_4088_0_0, &direction_tbtorturechamberglass_4088_0_0, NULL, &direction_tbtorturechamberglass_4088_0_0, &direction_tbtorturechamberglass_4088_0_0, &direction_tbtorturechamberglass_4088_0_0, &direction_tbtorturechamberglass_4088_0_0, &direction_tbtorturechamberglass_4088_0_0, &direction_tbtorturechamberglass_4088_0_0, &direction_tbtorturechamberglass_4088_0_0, &direction_tbtorturechamberglass_4088_0_0, &direction_tbtorturechamberglass_4088_0_0, &direction_tbtorturechamberglass_4088_0_0, &direction_tbtorturechamberglass_4088_0_0, &direction_tbtorturechamberglass_4088_0_0, &direction_tbtorturechamberglass_4088_0_0, &direction_tbtorturechamberglass_4088_0_0, &direction_tbtorturechamberglass_4088_0_0};
static Animation * anim_array_tbtorturechamberglass_4088[1] = {&anim_tbtorturechamberglass_4088_0};
static Animations anim_tbtorturechamberglass_4088 = {1, &anim_array_tbtorturechamberglass_4088[0]};
static bool anim_tbtorturechamberglass_4088_initialized;
class TBTortureChamberGlass_4088 : public Active
{
public:
    TBTortureChamberGlass_4088(int x, int y) : Active(x, y, TBTortureChamberGlass_4088_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("TB_TortureChamberGlass", 22);
#endif
        this->animations = &anim_tbtorturechamberglass_4088;
        if (!anim_tbtorturechamberglass_4088_initialized) {
            anim_tbtorturechamberglass_4088_initialized = true;
            images_tbtorturechamberglass_4088_0_0[0] = get_internal_image(15297);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_shader(Render::ADDITIVE);
        create_alterables();
    }
};
FrameObject * create_tbtorturechamberglass_4088(int x, int y)
{
    return new (Active::pool.create()) TBTortureChamberGlass_4088(x, y);
}
static Image* images_torturelightning_4089_0_0[7];
static Direction direction_torturelightning_4089_0_0 = {0, 100, 100, 0, -1, images_torturelightning_4089_0_0, 7};
static Image* images_torturelightning_4089_0_1[6];
static Direction direction_torturelightning_4089_0_1 = {1, 100, 100, 0, -1, images_torturelightning_4089_0_1, 6};
static Image* images_torturelightning_4089_0_8[4];
static Direction direction_torturelightning_4089_0_8 = {8, 50, 50, 0, -1, images_torturelightning_4089_0_8, 4};
static Animation anim_torturelightning_4089_0 = {&direction_torturelightning_4089_0_0, &direction_torturelightning_4089_0_1, &direction_torturelightning_4089_0_1, &direction_torturelightning_4089_0_1, &direction_torturelightning_4089_0_1, &direction_torturelightning_4089_0_8, &direction_torturelightning_4089_0_8, &direction_torturelightning_4089_0_8, &direction_torturelightning_4089_0_8, &direction_torturelightning_4089_0_8, &direction_torturelightning_4089_0_8, &direction_torturelightning_4089_0_8, &direction_torturelightning_4089_0_8, &direction_torturelightning_4089_0_8, &direction_torturelightning_4089_0_8, &direction_torturelightning_4089_0_8, &direction_torturelightning_4089_0_8, &direction_torturelightning_4089_0_8, &direction_torturelightning_4089_0_8, &direction_torturelightning_4089_0_8, NULL, &direction_torturelightning_4089_0_0, &direction_torturelightning_4089_0_0, &direction_torturelightning_4089_0_0, &direction_torturelightning_4089_0_0, &direction_torturelightning_4089_0_0, &direction_torturelightning_4089_0_0, &direction_torturelightning_4089_0_0, &direction_torturelightning_4089_0_0, &direction_torturelightning_4089_0_0, &direction_torturelightning_4089_0_0, &direction_torturelightning_4089_0_0};
static Animation * anim_array_torturelightning_4089[1] = {&anim_torturelightning_4089_0};
static Animations anim_torturelightning_4089 = {1, &anim_array_torturelightning_4089[0]};
static bool anim_torturelightning_4089_initialized;
class TortureLightning_4089 : public Active
{
public:
    TortureLightning_4089(int x, int y) : Active(x, y, TortureLightning_4089_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("TortureLightning", 16);
#endif
        set_visible(false);
        this->animations = &anim_torturelightning_4089;
        if (!anim_torturelightning_4089_initialized) {
            anim_torturelightning_4089_initialized = true;
            images_torturelightning_4089_0_0[0] = get_internal_image(16279);
            images_torturelightning_4089_0_0[1] = get_internal_image(16277);
            images_torturelightning_4089_0_0[2] = get_internal_image(16276);
            images_torturelightning_4089_0_0[3] = get_internal_image(9036);
            images_torturelightning_4089_0_0[4] = get_internal_image(16273);
            images_torturelightning_4089_0_0[5] = get_internal_image(16275);
            images_torturelightning_4089_0_0[6] = get_internal_image(16271);
            images_torturelightning_4089_0_1[0] = get_internal_image(16265);
            images_torturelightning_4089_0_1[1] = get_internal_image(11707);
            images_torturelightning_4089_0_1[2] = get_internal_image(16270);
            images_torturelightning_4089_0_1[3] = get_internal_image(16109);
            images_torturelightning_4089_0_1[4] = get_internal_image(16272);
            images_torturelightning_4089_0_1[5] = get_internal_image(16271);
            images_torturelightning_4089_0_8[0] = get_internal_image(8885);
            images_torturelightning_4089_0_8[1] = get_internal_image(11707);
            images_torturelightning_4089_0_8[2] = get_internal_image(10750);
            images_torturelightning_4089_0_8[3] = get_internal_image(16109);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_shader(Render::ADDITIVE);
        create_alterables();
    }
};
FrameObject * create_torturelightning_4089(int x, int y)
{
    return new (Active::pool.create()) TortureLightning_4089(x, y);
}
class Message2_4090 : public TextBlitter
{
public:
    Message2_4090(int x, int y) : TextBlitter(x, y, Message2_4090_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Message 2", 9);
#endif
        set_visible(false);
        width = 321;
        height = 175;
        char_width = 8;
        char_height = 20;
        x_spacing = 0;
        y_spacing = 0;
        char_offset = 0;
        x_off = 0;
        y_off = 0;
        image = get_internal_image(5254);
        image_width = 256;
        alignment = ALIGN_HCENTER | ALIGN_VCENTER;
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
        set_text(std::string("PLACEHOLDER FRAME", 17));
        has_callback = false;
        create_alterables();
    }
};
FrameObject * create_message2_4090(int x, int y)
{
    return new (TextBlitter::pool.create()) Message2_4090(x, y);
}
class DialogData_4091 : public Text
{
public:
    DialogData_4091(int x, int y) : Text(x, y, DialogData_4091_type)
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
        add_line(std::string("06 00 se_06_01 Looks like it's payback time!", 44));
        add_line(std::string("01 24 li_28_01 Let him go!", 26));
        add_line(std::string("06 00 se_06_02 Or else what\?", 28));
        add_line(std::string("01 66 li_28_02 Remember what happened the last time you messed with a dragon\?! LET HIM GO!", 90));
        add_line(std::string("06 15 se_06_03 Good girl! I want you to be nice and angry for THIS!", 67));
        add_line(std::string("12 00 br_05_02 Before you decided to throw your life away and interfere with our mission, you should have asked yourself one very important question...", 151));
        add_line(std::string("12 00 br_05_03 What makes you so special\?", 41));
        add_line(std::string("12 00 br_06_01 Why do you fight\?", 32));
        add_line(std::string("12 00 br_06_02 I know you're awake. Answer the question. Why do you fight\?", 74));
        add_line(std::string("01 00 li_29_01 For my friends. I'll do whatever it takes to keep them safe from freaks like you.", 96));
        add_line(std::string("12 00 br_06_03 Keep them safe\? Every move you've made has put them directly in harm's way.", 90));
        add_line(std::string("12 16 br_06_04 Destroying our property, assisting our sworn enemies, attempting sabotage against our mission which,", 115));
        add_line(std::string("12 16 br_xx_xx by the way, has nothing to do with your world.", 61));
        add_line(std::string("12 16 br_06_05 We are leaving this barbaric planet behind as soon as our ship is repaired.", 90));
        add_line(std::string("01 06 li_29_02 You forgot the part where you took our Kingdom Stone! Where you ruined years of peace between my people and put thousands in danger!", 147));
        add_line(std::string("12 16 br_06_06 An unfortunate side effect, yes... but I wouldn't have resorted to such drastic measures if you had the", 118));
        add_line(std::string("12 16 br_xx_xx common sense to stay out of our affairs.", 55));
        add_line(std::string("12 16 br_06_07 Thanks to you, your companions are in more danger than ever.", 75));
        add_line(std::string("12 00 br_06_08 Allow me to show you the consequences of your stupidity.", 71));
        add_line(std::string("05 39 to_18_01 Lilac!", 21));
        add_line(std::string("01 12 li_29_04 I had to do something!", 37));
        add_line(std::string("12 00 br_06_09 Answers, Commander. Give them to me.", 51));
        add_line(std::string("12 00 br_06_10 Don't be a fool. You've seen how far I'll go to get the information I need.", 90));
        add_line(std::string("01 12 li_29_05 Don't tell him anything!", 39));
        add_line(std::string("12 00 br_06_11 Very well. Don't say I didn't warn you.", 54));
        add_line(std::string("05 42 to_18_02 I'm the last one! There's no one else left! There, you happy\?!", 77));
        add_line(std::string("05 39 to_18_03 I'm telling the truth!", 37));
        add_line(std::string("12 00 br_06_12 That's nice to know, but I was more interested in your resolve. You crack easily, it seems.", 106));
        add_line(std::string("12 08 br_06_13 And this one... I have a funny feeling about you. I'll bet I could hack at your limbs all day and you'd still find a way to bite back.", 149));
        add_line(std::string("01 15 li_29_10 I'll do more than that you monster!!", 51));
        add_line(std::string("12 08 br_06_14 When we've lured the rest of your group into our hands, you'll be at the top of our execution list.", 114));
        add_line(std::string("13 00 sx_04_01 SIR, THE CHASERS ARE WITHIN VISUAL RANGE.", 56));
        add_line(std::string("12 00 br_06_15 Let's see what they're made of.", 46));
        add_line(std::string("03 00 mi_20_01 Lilac's scent is this way!", 41));
        add_line(std::string("02 63 ca_28_01 LILAC!", 21));
        add_line(std::string("02 66 ca_28_03 I'm sorry I ran off without you! I'll never do it again!", 71));
        add_line(std::string("01 99 li_30_01 We gotta leave, now!", 35));
        add_line(std::string("12 00 br_07_01 You know, it was so smart of your Coalition to attack my ship above an inhabited planet.", 103));
        add_line(std::string("12 00 br_07_02 What ever happened to that Prime Directive of yours, hm\?", 71));
        add_line(std::string("05 15 to_19_01 You think you're some blameless force of nature, don't you\?! That the rules don't apply to you\?!", 111));
        add_line(std::string("12 00 br_07_03 It's my world on the line. You know exactly how far I'll go to ensure its safety.", 96));
        add_line(std::string("05 15 to_19_02 Your world is in danger because of the suffering you've caused to the other worlds!", 98));
        add_line(std::string("12 60 br_07_04 My actions have hurt people\? I had no idea. I'm dreadfully sorry.", 80));
        add_line(std::string("03 24 mi_20_02 Really\?", 22));
        add_line(std::string("02 75 ca_28_04 He's lying.", 26));
        add_line(std::string("12 16 br_07_05 I have a lot of work to do, so let's make this quick. Kill them.", 79));
        add_line(std::string("03 60 mi_20_03 I can't hold it!", 31));
        add_line(std::string("13 00 sx_05_01 PRESSURE OVERLOAD DETECTED. THE FACILITY WILL IMPLODE IN SIX MINUTES.", 84));
        add_line(std::string("12 28 br_07_06 Don't let them escape! Find out who did this!", 60));
        create_alterables();
    }
};
FrameObject * create_dialogdata_4091(int x, int y)
{
    return new (Text::pool.create()) DialogData_4091(x, y);
}
class LevelParallaxPiece8_4092 : public SystemBox
{
public:
    LevelParallaxPiece8_4092(int x, int y) : SystemBox(x, y, LevelParallaxPiece8_4092_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 8", 22);
#endif
        flags |= BACKGROUND;
        width = 400;
        height = 240;
        image = get_internal_image(4858);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece8_4092(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece8_4092(x, y);
}
class LevelParallaxPiece1_4093 : public SystemBox
{
public:
    LevelParallaxPiece1_4093(int x, int y) : SystemBox(x, y, LevelParallaxPiece1_4093_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 1", 22);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 180;
        image = get_internal_image(2001);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece1_4093(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece1_4093(x, y);
}
static Image* images_playerdragontail_4094_0_0[1];
static Direction direction_playerdragontail_4094_0_0 = {0, 50, 50, 0, 1, images_playerdragontail_4094_0_0, 1};
static Animation anim_playerdragontail_4094_0 = {&direction_playerdragontail_4094_0_0, &direction_playerdragontail_4094_0_0, &direction_playerdragontail_4094_0_0, &direction_playerdragontail_4094_0_0, &direction_playerdragontail_4094_0_0, &direction_playerdragontail_4094_0_0, &direction_playerdragontail_4094_0_0, &direction_playerdragontail_4094_0_0, &direction_playerdragontail_4094_0_0, &direction_playerdragontail_4094_0_0, &direction_playerdragontail_4094_0_0, &direction_playerdragontail_4094_0_0, &direction_playerdragontail_4094_0_0, &direction_playerdragontail_4094_0_0, &direction_playerdragontail_4094_0_0, &direction_playerdragontail_4094_0_0, NULL, &direction_playerdragontail_4094_0_0, &direction_playerdragontail_4094_0_0, &direction_playerdragontail_4094_0_0, &direction_playerdragontail_4094_0_0, &direction_playerdragontail_4094_0_0, &direction_playerdragontail_4094_0_0, &direction_playerdragontail_4094_0_0, &direction_playerdragontail_4094_0_0, &direction_playerdragontail_4094_0_0, &direction_playerdragontail_4094_0_0, &direction_playerdragontail_4094_0_0, &direction_playerdragontail_4094_0_0, &direction_playerdragontail_4094_0_0, &direction_playerdragontail_4094_0_0, &direction_playerdragontail_4094_0_0};
static Animation * anim_array_playerdragontail_4094[1] = {&anim_playerdragontail_4094_0};
static Animations anim_playerdragontail_4094 = {1, &anim_array_playerdragontail_4094[0]};
static bool anim_playerdragontail_4094_initialized;
class PlayerDragonTail_4094 : public Active
{
public:
    PlayerDragonTail_4094(int x, int y) : Active(x, y, PlayerDragonTail_4094_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Player_DragonTail", 17);
#endif
        this->animations = &anim_playerdragontail_4094;
        if (!anim_playerdragontail_4094_initialized) {
            anim_playerdragontail_4094_initialized = true;
            images_playerdragontail_4094_0_0[0] = get_internal_image(13410);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_playerdragontail_4094(int x, int y)
{
    return new (Active::pool.create()) PlayerDragonTail_4094(x, y);
}
static Image* images_playerdragonhead_4095_0_0[3];
static Direction direction_playerdragonhead_4095_0_0 = {0, 0, 0, 0, 1, images_playerdragonhead_4095_0_0, 3};
static Animation anim_playerdragonhead_4095_0 = {&direction_playerdragonhead_4095_0_0, &direction_playerdragonhead_4095_0_0, &direction_playerdragonhead_4095_0_0, &direction_playerdragonhead_4095_0_0, &direction_playerdragonhead_4095_0_0, &direction_playerdragonhead_4095_0_0, &direction_playerdragonhead_4095_0_0, &direction_playerdragonhead_4095_0_0, &direction_playerdragonhead_4095_0_0, &direction_playerdragonhead_4095_0_0, &direction_playerdragonhead_4095_0_0, &direction_playerdragonhead_4095_0_0, &direction_playerdragonhead_4095_0_0, &direction_playerdragonhead_4095_0_0, &direction_playerdragonhead_4095_0_0, &direction_playerdragonhead_4095_0_0, NULL, &direction_playerdragonhead_4095_0_0, &direction_playerdragonhead_4095_0_0, &direction_playerdragonhead_4095_0_0, &direction_playerdragonhead_4095_0_0, &direction_playerdragonhead_4095_0_0, &direction_playerdragonhead_4095_0_0, &direction_playerdragonhead_4095_0_0, &direction_playerdragonhead_4095_0_0, &direction_playerdragonhead_4095_0_0, &direction_playerdragonhead_4095_0_0, &direction_playerdragonhead_4095_0_0, &direction_playerdragonhead_4095_0_0, &direction_playerdragonhead_4095_0_0, &direction_playerdragonhead_4095_0_0, &direction_playerdragonhead_4095_0_0};
static Animation * anim_array_playerdragonhead_4095[1] = {&anim_playerdragonhead_4095_0};
static Animations anim_playerdragonhead_4095 = {1, &anim_array_playerdragonhead_4095[0]};
static bool anim_playerdragonhead_4095_initialized;
class PlayerDragonHead_4095 : public Active
{
public:
    PlayerDragonHead_4095(int x, int y) : Active(x, y, PlayerDragonHead_4095_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Player_DragonHead", 17);
#endif
        this->animations = &anim_playerdragonhead_4095;
        if (!anim_playerdragonhead_4095_initialized) {
            anim_playerdragonhead_4095_initialized = true;
            images_playerdragonhead_4095_0_0[0] = get_internal_image(13428);
            images_playerdragonhead_4095_0_0[1] = get_internal_image(13430);
            images_playerdragonhead_4095_0_0[2] = get_internal_image(13431);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(4, 150);
    }
};
FrameObject * create_playerdragonhead_4095(int x, int y)
{
    return new (Active::pool.create()) PlayerDragonHead_4095(x, y);
}
static Image* images_playerdragonrider_4096_0_0[5];
static Direction direction_playerdragonrider_4096_0_0 = {0, 50, 50, 0, -1, images_playerdragonrider_4096_0_0, 5};
static Image* images_playerdragonrider_4096_0_1[5];
static Direction direction_playerdragonrider_4096_0_1 = {1, 50, 50, 0, -1, images_playerdragonrider_4096_0_1, 5};
static Animation anim_playerdragonrider_4096_0 = {&direction_playerdragonrider_4096_0_0, &direction_playerdragonrider_4096_0_1, &direction_playerdragonrider_4096_0_1, &direction_playerdragonrider_4096_0_1, &direction_playerdragonrider_4096_0_1, &direction_playerdragonrider_4096_0_1, &direction_playerdragonrider_4096_0_1, &direction_playerdragonrider_4096_0_1, &direction_playerdragonrider_4096_0_1, &direction_playerdragonrider_4096_0_1, &direction_playerdragonrider_4096_0_1, &direction_playerdragonrider_4096_0_1, &direction_playerdragonrider_4096_0_1, &direction_playerdragonrider_4096_0_1, &direction_playerdragonrider_4096_0_1, &direction_playerdragonrider_4096_0_1, &direction_playerdragonrider_4096_0_1, &direction_playerdragonrider_4096_0_0, &direction_playerdragonrider_4096_0_0, &direction_playerdragonrider_4096_0_0, &direction_playerdragonrider_4096_0_0, &direction_playerdragonrider_4096_0_0, &direction_playerdragonrider_4096_0_0, &direction_playerdragonrider_4096_0_0, &direction_playerdragonrider_4096_0_0, &direction_playerdragonrider_4096_0_0, &direction_playerdragonrider_4096_0_0, &direction_playerdragonrider_4096_0_0, &direction_playerdragonrider_4096_0_0, &direction_playerdragonrider_4096_0_0, &direction_playerdragonrider_4096_0_0, &direction_playerdragonrider_4096_0_0};
static Image* images_playerdragonrider_4096_7_0[1];
static Direction direction_playerdragonrider_4096_7_0 = {0, 50, 50, 0, -1, images_playerdragonrider_4096_7_0, 1};
static Image* images_playerdragonrider_4096_7_1[1];
static Direction direction_playerdragonrider_4096_7_1 = {1, 50, 50, 0, -1, images_playerdragonrider_4096_7_1, 1};
static Animation anim_playerdragonrider_4096_7 = {&direction_playerdragonrider_4096_7_0, &direction_playerdragonrider_4096_7_1, &direction_playerdragonrider_4096_7_1, &direction_playerdragonrider_4096_7_1, &direction_playerdragonrider_4096_7_1, &direction_playerdragonrider_4096_7_1, &direction_playerdragonrider_4096_7_1, &direction_playerdragonrider_4096_7_1, &direction_playerdragonrider_4096_7_1, &direction_playerdragonrider_4096_7_1, &direction_playerdragonrider_4096_7_1, &direction_playerdragonrider_4096_7_1, &direction_playerdragonrider_4096_7_1, &direction_playerdragonrider_4096_7_1, &direction_playerdragonrider_4096_7_1, &direction_playerdragonrider_4096_7_1, &direction_playerdragonrider_4096_7_1, &direction_playerdragonrider_4096_7_0, &direction_playerdragonrider_4096_7_0, &direction_playerdragonrider_4096_7_0, &direction_playerdragonrider_4096_7_0, &direction_playerdragonrider_4096_7_0, &direction_playerdragonrider_4096_7_0, &direction_playerdragonrider_4096_7_0, &direction_playerdragonrider_4096_7_0, &direction_playerdragonrider_4096_7_0, &direction_playerdragonrider_4096_7_0, &direction_playerdragonrider_4096_7_0, &direction_playerdragonrider_4096_7_0, &direction_playerdragonrider_4096_7_0, &direction_playerdragonrider_4096_7_0, &direction_playerdragonrider_4096_7_0};
static Image* images_playerdragonrider_4096_8_0[1];
static Direction direction_playerdragonrider_4096_8_0 = {0, 50, 50, 0, -1, images_playerdragonrider_4096_8_0, 1};
static Image* images_playerdragonrider_4096_8_1[1];
static Direction direction_playerdragonrider_4096_8_1 = {1, 50, 50, 0, -1, images_playerdragonrider_4096_8_1, 1};
static Animation anim_playerdragonrider_4096_8 = {&direction_playerdragonrider_4096_8_0, &direction_playerdragonrider_4096_8_1, &direction_playerdragonrider_4096_8_1, &direction_playerdragonrider_4096_8_1, &direction_playerdragonrider_4096_8_1, &direction_playerdragonrider_4096_8_1, &direction_playerdragonrider_4096_8_1, &direction_playerdragonrider_4096_8_1, &direction_playerdragonrider_4096_8_1, &direction_playerdragonrider_4096_8_1, &direction_playerdragonrider_4096_8_1, &direction_playerdragonrider_4096_8_1, &direction_playerdragonrider_4096_8_1, &direction_playerdragonrider_4096_8_1, &direction_playerdragonrider_4096_8_1, &direction_playerdragonrider_4096_8_1, &direction_playerdragonrider_4096_8_1, &direction_playerdragonrider_4096_8_0, &direction_playerdragonrider_4096_8_0, &direction_playerdragonrider_4096_8_0, &direction_playerdragonrider_4096_8_0, &direction_playerdragonrider_4096_8_0, &direction_playerdragonrider_4096_8_0, &direction_playerdragonrider_4096_8_0, &direction_playerdragonrider_4096_8_0, &direction_playerdragonrider_4096_8_0, &direction_playerdragonrider_4096_8_0, &direction_playerdragonrider_4096_8_0, &direction_playerdragonrider_4096_8_0, &direction_playerdragonrider_4096_8_0, &direction_playerdragonrider_4096_8_0, &direction_playerdragonrider_4096_8_0};
static Image* images_playerdragonrider_4096_9_0[1];
static Direction direction_playerdragonrider_4096_9_0 = {0, 50, 50, 0, -1, images_playerdragonrider_4096_9_0, 1};
static Animation anim_playerdragonrider_4096_9 = {&direction_playerdragonrider_4096_9_0, &direction_playerdragonrider_4096_9_0, &direction_playerdragonrider_4096_9_0, &direction_playerdragonrider_4096_9_0, &direction_playerdragonrider_4096_9_0, &direction_playerdragonrider_4096_9_0, &direction_playerdragonrider_4096_9_0, &direction_playerdragonrider_4096_9_0, &direction_playerdragonrider_4096_9_0, &direction_playerdragonrider_4096_9_0, &direction_playerdragonrider_4096_9_0, &direction_playerdragonrider_4096_9_0, &direction_playerdragonrider_4096_9_0, &direction_playerdragonrider_4096_9_0, &direction_playerdragonrider_4096_9_0, &direction_playerdragonrider_4096_9_0, NULL, &direction_playerdragonrider_4096_9_0, &direction_playerdragonrider_4096_9_0, &direction_playerdragonrider_4096_9_0, &direction_playerdragonrider_4096_9_0, &direction_playerdragonrider_4096_9_0, &direction_playerdragonrider_4096_9_0, &direction_playerdragonrider_4096_9_0, &direction_playerdragonrider_4096_9_0, &direction_playerdragonrider_4096_9_0, &direction_playerdragonrider_4096_9_0, &direction_playerdragonrider_4096_9_0, &direction_playerdragonrider_4096_9_0, &direction_playerdragonrider_4096_9_0, &direction_playerdragonrider_4096_9_0, &direction_playerdragonrider_4096_9_0};
static Animation * anim_array_playerdragonrider_4096[10] = {&anim_playerdragonrider_4096_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_playerdragonrider_4096_7, &anim_playerdragonrider_4096_8, &anim_playerdragonrider_4096_9};
static Animations anim_playerdragonrider_4096 = {10, &anim_array_playerdragonrider_4096[0]};
static bool anim_playerdragonrider_4096_initialized;
class PlayerDragonRider_4096 : public Active
{
public:
    PlayerDragonRider_4096(int x, int y) : Active(x, y, PlayerDragonRider_4096_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Player_DragonRider", 18);
#endif
        this->animations = &anim_playerdragonrider_4096;
        if (!anim_playerdragonrider_4096_initialized) {
            anim_playerdragonrider_4096_initialized = true;
            images_playerdragonrider_4096_0_0[0] = get_internal_image(13433);
            images_playerdragonrider_4096_0_0[1] = get_internal_image(13458);
            images_playerdragonrider_4096_0_0[2] = get_internal_image(13459);
            images_playerdragonrider_4096_0_0[3] = get_internal_image(13460);
            images_playerdragonrider_4096_0_0[4] = get_internal_image(13461);
            images_playerdragonrider_4096_0_1[0] = get_internal_image(13471);
            images_playerdragonrider_4096_0_1[1] = get_internal_image(13473);
            images_playerdragonrider_4096_0_1[2] = get_internal_image(13478);
            images_playerdragonrider_4096_0_1[3] = get_internal_image(13475);
            images_playerdragonrider_4096_0_1[4] = get_internal_image(13476);
            images_playerdragonrider_4096_7_0[0] = get_internal_image(2384);
            images_playerdragonrider_4096_7_1[0] = get_internal_image(1068);
            images_playerdragonrider_4096_8_0[0] = get_internal_image(9228);
            images_playerdragonrider_4096_8_1[0] = get_internal_image(9214);
            images_playerdragonrider_4096_9_0[0] = get_internal_image(11936);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_playerdragonrider_4096(int x, int y)
{
    return new (Active::pool.create()) PlayerDragonRider_4096(x, y);
}
static Image* images_comet2_4097_0_0[2];
static Direction direction_comet2_4097_0_0 = {0, 0, 0, 0, 1, images_comet2_4097_0_0, 2};
static Animation anim_comet2_4097_0 = {&direction_comet2_4097_0_0, &direction_comet2_4097_0_0, &direction_comet2_4097_0_0, &direction_comet2_4097_0_0, &direction_comet2_4097_0_0, &direction_comet2_4097_0_0, &direction_comet2_4097_0_0, &direction_comet2_4097_0_0, &direction_comet2_4097_0_0, &direction_comet2_4097_0_0, &direction_comet2_4097_0_0, &direction_comet2_4097_0_0, &direction_comet2_4097_0_0, &direction_comet2_4097_0_0, &direction_comet2_4097_0_0, &direction_comet2_4097_0_0, NULL, &direction_comet2_4097_0_0, &direction_comet2_4097_0_0, &direction_comet2_4097_0_0, &direction_comet2_4097_0_0, &direction_comet2_4097_0_0, &direction_comet2_4097_0_0, &direction_comet2_4097_0_0, &direction_comet2_4097_0_0, &direction_comet2_4097_0_0, &direction_comet2_4097_0_0, &direction_comet2_4097_0_0, &direction_comet2_4097_0_0, &direction_comet2_4097_0_0, &direction_comet2_4097_0_0, &direction_comet2_4097_0_0};
static Animation * anim_array_comet2_4097[1] = {&anim_comet2_4097_0};
static Animations anim_comet2_4097 = {1, &anim_array_comet2_4097[0]};
static bool anim_comet2_4097_initialized;
class Comet2_4097 : public Active
{
public:
    Comet2_4097(int x, int y) : Active(x, y, Comet2_4097_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Comet 2", 7);
#endif
        this->animations = &anim_comet2_4097;
        if (!anim_comet2_4097_initialized) {
            anim_comet2_4097_initialized = true;
            images_comet2_4097_0_0[0] = get_internal_image(2990);
            images_comet2_4097_0_0[1] = get_internal_image(2991);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_comet2_4097(int x, int y)
{
    return new (Active::pool.create()) Comet2_4097(x, y);
}
static Image* images_comet_4098_0_0[3];
static Direction direction_comet_4098_0_0 = {0, 90, 90, 0, -1, images_comet_4098_0_0, 3};
static Animation anim_comet_4098_0 = {&direction_comet_4098_0_0, &direction_comet_4098_0_0, &direction_comet_4098_0_0, &direction_comet_4098_0_0, &direction_comet_4098_0_0, &direction_comet_4098_0_0, &direction_comet_4098_0_0, &direction_comet_4098_0_0, &direction_comet_4098_0_0, &direction_comet_4098_0_0, &direction_comet_4098_0_0, &direction_comet_4098_0_0, &direction_comet_4098_0_0, &direction_comet_4098_0_0, &direction_comet_4098_0_0, &direction_comet_4098_0_0, NULL, &direction_comet_4098_0_0, &direction_comet_4098_0_0, &direction_comet_4098_0_0, &direction_comet_4098_0_0, &direction_comet_4098_0_0, &direction_comet_4098_0_0, &direction_comet_4098_0_0, &direction_comet_4098_0_0, &direction_comet_4098_0_0, &direction_comet_4098_0_0, &direction_comet_4098_0_0, &direction_comet_4098_0_0, &direction_comet_4098_0_0, &direction_comet_4098_0_0, &direction_comet_4098_0_0};
static Animation * anim_array_comet_4098[1] = {&anim_comet_4098_0};
static Animations anim_comet_4098 = {1, &anim_array_comet_4098[0]};
static bool anim_comet_4098_initialized;
class Comet_4098 : public Active
{
public:
    Comet_4098(int x, int y) : Active(x, y, Comet_4098_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Comet", 5);
#endif
        this->animations = &anim_comet_4098;
        if (!anim_comet_4098_initialized) {
            anim_comet_4098_initialized = true;
            images_comet_4098_0_0[0] = get_internal_image(2067);
            images_comet_4098_0_0[1] = get_internal_image(2899);
            images_comet_4098_0_0[2] = get_internal_image(2900);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_shader(Render::ADDITIVE);
        create_alterables();
    }
};
FrameObject * create_comet_4098(int x, int y)
{
    return new (Active::pool.create()) Comet_4098(x, y);
}
static Image* images_brevondistant2_4099_0_0[1];
static Direction direction_brevondistant2_4099_0_0 = {0, 0, 0, 0, 1, images_brevondistant2_4099_0_0, 1};
static Animation anim_brevondistant2_4099_0 = {&direction_brevondistant2_4099_0_0, &direction_brevondistant2_4099_0_0, &direction_brevondistant2_4099_0_0, &direction_brevondistant2_4099_0_0, &direction_brevondistant2_4099_0_0, &direction_brevondistant2_4099_0_0, &direction_brevondistant2_4099_0_0, &direction_brevondistant2_4099_0_0, &direction_brevondistant2_4099_0_0, &direction_brevondistant2_4099_0_0, &direction_brevondistant2_4099_0_0, &direction_brevondistant2_4099_0_0, &direction_brevondistant2_4099_0_0, &direction_brevondistant2_4099_0_0, &direction_brevondistant2_4099_0_0, &direction_brevondistant2_4099_0_0, NULL, &direction_brevondistant2_4099_0_0, &direction_brevondistant2_4099_0_0, &direction_brevondistant2_4099_0_0, &direction_brevondistant2_4099_0_0, &direction_brevondistant2_4099_0_0, &direction_brevondistant2_4099_0_0, &direction_brevondistant2_4099_0_0, &direction_brevondistant2_4099_0_0, &direction_brevondistant2_4099_0_0, &direction_brevondistant2_4099_0_0, &direction_brevondistant2_4099_0_0, &direction_brevondistant2_4099_0_0, &direction_brevondistant2_4099_0_0, &direction_brevondistant2_4099_0_0, &direction_brevondistant2_4099_0_0};
static Animation * anim_array_brevondistant2_4099[1] = {&anim_brevondistant2_4099_0};
static Animations anim_brevondistant2_4099 = {1, &anim_array_brevondistant2_4099[0]};
static bool anim_brevondistant2_4099_initialized;
class BrevonDistant2_4099 : public Active
{
public:
    BrevonDistant2_4099(int x, int y) : Active(x, y, BrevonDistant2_4099_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Brevon_Distant 2", 16);
#endif
        this->animations = &anim_brevondistant2_4099;
        if (!anim_brevondistant2_4099_initialized) {
            anim_brevondistant2_4099_initialized = true;
            images_brevondistant2_4099_0_0[0] = get_internal_image(4892);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_brevondistant2_4099(int x, int y)
{
    return new (Active::pool.create()) BrevonDistant2_4099(x, y);
}
static Image* images_spaceheroship_4100_0_0[3];
static Direction direction_spaceheroship_4100_0_0 = {0, 50, 50, 0, -1, images_spaceheroship_4100_0_0, 3};
static Image* images_spaceheroship_4100_0_16[3];
static Direction direction_spaceheroship_4100_0_16 = {16, 50, 50, 0, -1, images_spaceheroship_4100_0_16, 3};
static Animation anim_spaceheroship_4100_0 = {&direction_spaceheroship_4100_0_0, &direction_spaceheroship_4100_0_0, &direction_spaceheroship_4100_0_0, &direction_spaceheroship_4100_0_0, &direction_spaceheroship_4100_0_0, &direction_spaceheroship_4100_0_0, &direction_spaceheroship_4100_0_0, &direction_spaceheroship_4100_0_0, NULL, &direction_spaceheroship_4100_0_16, &direction_spaceheroship_4100_0_16, &direction_spaceheroship_4100_0_16, &direction_spaceheroship_4100_0_16, &direction_spaceheroship_4100_0_16, &direction_spaceheroship_4100_0_16, &direction_spaceheroship_4100_0_16, &direction_spaceheroship_4100_0_16, &direction_spaceheroship_4100_0_16, &direction_spaceheroship_4100_0_16, &direction_spaceheroship_4100_0_16, &direction_spaceheroship_4100_0_16, &direction_spaceheroship_4100_0_16, &direction_spaceheroship_4100_0_16, &direction_spaceheroship_4100_0_16, NULL, &direction_spaceheroship_4100_0_0, &direction_spaceheroship_4100_0_0, &direction_spaceheroship_4100_0_0, &direction_spaceheroship_4100_0_0, &direction_spaceheroship_4100_0_0, &direction_spaceheroship_4100_0_0, &direction_spaceheroship_4100_0_0};
static Animation * anim_array_spaceheroship_4100[1] = {&anim_spaceheroship_4100_0};
static Animations anim_spaceheroship_4100 = {1, &anim_array_spaceheroship_4100[0]};
static bool anim_spaceheroship_4100_initialized;
class SpaceHeroShip_4100 : public Active
{
public:
    SpaceHeroShip_4100(int x, int y) : Active(x, y, SpaceHeroShip_4100_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Space_HeroShip", 14);
#endif
        this->animations = &anim_spaceheroship_4100;
        if (!anim_spaceheroship_4100_initialized) {
            anim_spaceheroship_4100_initialized = true;
            images_spaceheroship_4100_0_0[0] = get_internal_image(2941);
            images_spaceheroship_4100_0_0[1] = get_internal_image(6237);
            images_spaceheroship_4100_0_0[2] = get_internal_image(6242);
            images_spaceheroship_4100_0_16[0] = get_internal_image(7896);
            images_spaceheroship_4100_0_16[1] = get_internal_image(7897);
            images_spaceheroship_4100_0_16[2] = get_internal_image(7899);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(16);
        create_alterables();
    }
};
FrameObject * create_spaceheroship_4100(int x, int y)
{
    return new (Active::pool.create()) SpaceHeroShip_4100(x, y);
}
static Image* images_jeepbase_4101_0_0[5];
static Direction direction_jeepbase_4101_0_0 = {0, 0, 0, 0, 1, images_jeepbase_4101_0_0, 5};
static Image* images_jeepbase_4101_0_1[5];
static Direction direction_jeepbase_4101_0_1 = {1, 0, 0, 0, 1, images_jeepbase_4101_0_1, 5};
static Image* images_jeepbase_4101_0_16[5];
static Direction direction_jeepbase_4101_0_16 = {16, 0, 0, 0, 1, images_jeepbase_4101_0_16, 5};
static Image* images_jeepbase_4101_0_17[5];
static Direction direction_jeepbase_4101_0_17 = {17, 0, 0, 0, 1, images_jeepbase_4101_0_17, 5};
static Animation anim_jeepbase_4101_0 = {&direction_jeepbase_4101_0_0, &direction_jeepbase_4101_0_1, &direction_jeepbase_4101_0_1, &direction_jeepbase_4101_0_1, &direction_jeepbase_4101_0_1, &direction_jeepbase_4101_0_1, &direction_jeepbase_4101_0_1, &direction_jeepbase_4101_0_1, &direction_jeepbase_4101_0_1, &direction_jeepbase_4101_0_16, &direction_jeepbase_4101_0_16, &direction_jeepbase_4101_0_16, &direction_jeepbase_4101_0_16, &direction_jeepbase_4101_0_16, &direction_jeepbase_4101_0_16, &direction_jeepbase_4101_0_16, &direction_jeepbase_4101_0_16, &direction_jeepbase_4101_0_17, &direction_jeepbase_4101_0_17, &direction_jeepbase_4101_0_17, &direction_jeepbase_4101_0_17, &direction_jeepbase_4101_0_17, &direction_jeepbase_4101_0_17, &direction_jeepbase_4101_0_17, &direction_jeepbase_4101_0_17, &direction_jeepbase_4101_0_0, &direction_jeepbase_4101_0_0, &direction_jeepbase_4101_0_0, &direction_jeepbase_4101_0_0, &direction_jeepbase_4101_0_0, &direction_jeepbase_4101_0_0, &direction_jeepbase_4101_0_0};
static Animation * anim_array_jeepbase_4101[1] = {&anim_jeepbase_4101_0};
static Animations anim_jeepbase_4101 = {1, &anim_array_jeepbase_4101[0]};
static bool anim_jeepbase_4101_initialized;
class JeepBase_4101 : public Active
{
public:
    JeepBase_4101(int x, int y) : Active(x, y, JeepBase_4101_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Jeep_Base", 9);
#endif
        this->animations = &anim_jeepbase_4101;
        if (!anim_jeepbase_4101_initialized) {
            anim_jeepbase_4101_initialized = true;
            images_jeepbase_4101_0_0[0] = get_internal_image(13787);
            images_jeepbase_4101_0_0[1] = get_internal_image(2631);
            images_jeepbase_4101_0_0[2] = get_internal_image(14547);
            images_jeepbase_4101_0_0[3] = get_internal_image(16123);
            images_jeepbase_4101_0_0[4] = get_internal_image(16131);
            images_jeepbase_4101_0_1[0] = get_internal_image(16204);
            images_jeepbase_4101_0_1[1] = get_internal_image(16243);
            images_jeepbase_4101_0_1[2] = get_internal_image(16246);
            images_jeepbase_4101_0_1[3] = get_internal_image(16247);
            images_jeepbase_4101_0_1[4] = get_internal_image(16131);
            images_jeepbase_4101_0_16[0] = get_internal_image(13730);
            images_jeepbase_4101_0_16[1] = get_internal_image(16124);
            images_jeepbase_4101_0_16[2] = get_internal_image(16125);
            images_jeepbase_4101_0_16[3] = get_internal_image(16245);
            images_jeepbase_4101_0_16[4] = get_internal_image(15892);
            images_jeepbase_4101_0_17[0] = get_internal_image(16205);
            images_jeepbase_4101_0_17[1] = get_internal_image(16248);
            images_jeepbase_4101_0_17[2] = get_internal_image(16249);
            images_jeepbase_4101_0_17[3] = get_internal_image(16250);
            images_jeepbase_4101_0_17[4] = get_internal_image(15892);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_jeepbase_4101(int x, int y)
{
    return new (Active::pool.create()) JeepBase_4101(x, y);
}
static Image* images_jeepwheel1_4102_0_0[1];
static Direction direction_jeepwheel1_4102_0_0 = {0, 50, 50, 0, 1, images_jeepwheel1_4102_0_0, 1};
static Animation anim_jeepwheel1_4102_0 = {&direction_jeepwheel1_4102_0_0, &direction_jeepwheel1_4102_0_0, &direction_jeepwheel1_4102_0_0, &direction_jeepwheel1_4102_0_0, &direction_jeepwheel1_4102_0_0, &direction_jeepwheel1_4102_0_0, &direction_jeepwheel1_4102_0_0, &direction_jeepwheel1_4102_0_0, &direction_jeepwheel1_4102_0_0, &direction_jeepwheel1_4102_0_0, &direction_jeepwheel1_4102_0_0, &direction_jeepwheel1_4102_0_0, &direction_jeepwheel1_4102_0_0, &direction_jeepwheel1_4102_0_0, &direction_jeepwheel1_4102_0_0, &direction_jeepwheel1_4102_0_0, NULL, &direction_jeepwheel1_4102_0_0, &direction_jeepwheel1_4102_0_0, &direction_jeepwheel1_4102_0_0, &direction_jeepwheel1_4102_0_0, &direction_jeepwheel1_4102_0_0, &direction_jeepwheel1_4102_0_0, &direction_jeepwheel1_4102_0_0, &direction_jeepwheel1_4102_0_0, &direction_jeepwheel1_4102_0_0, &direction_jeepwheel1_4102_0_0, &direction_jeepwheel1_4102_0_0, &direction_jeepwheel1_4102_0_0, &direction_jeepwheel1_4102_0_0, &direction_jeepwheel1_4102_0_0, &direction_jeepwheel1_4102_0_0};
static Animation * anim_array_jeepwheel1_4102[1] = {&anim_jeepwheel1_4102_0};
static Animations anim_jeepwheel1_4102 = {1, &anim_array_jeepwheel1_4102[0]};
static bool anim_jeepwheel1_4102_initialized;
class JeepWheel1_4102 : public Active
{
public:
    JeepWheel1_4102(int x, int y) : Active(x, y, JeepWheel1_4102_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Jeep_Wheel 1", 12);
#endif
        this->animations = &anim_jeepwheel1_4102;
        if (!anim_jeepwheel1_4102_initialized) {
            anim_jeepwheel1_4102_initialized = true;
            images_jeepwheel1_4102_0_0[0] = get_internal_image(2508);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_jeepwheel1_4102(int x, int y)
{
    return new (Active::pool.create()) JeepWheel1_4102(x, y);
}
static Image* images_jeepwheel2_4103_0_0[1];
static Direction direction_jeepwheel2_4103_0_0 = {0, 50, 50, 0, 1, images_jeepwheel2_4103_0_0, 1};
static Animation anim_jeepwheel2_4103_0 = {&direction_jeepwheel2_4103_0_0, &direction_jeepwheel2_4103_0_0, &direction_jeepwheel2_4103_0_0, &direction_jeepwheel2_4103_0_0, &direction_jeepwheel2_4103_0_0, &direction_jeepwheel2_4103_0_0, &direction_jeepwheel2_4103_0_0, &direction_jeepwheel2_4103_0_0, &direction_jeepwheel2_4103_0_0, &direction_jeepwheel2_4103_0_0, &direction_jeepwheel2_4103_0_0, &direction_jeepwheel2_4103_0_0, &direction_jeepwheel2_4103_0_0, &direction_jeepwheel2_4103_0_0, &direction_jeepwheel2_4103_0_0, &direction_jeepwheel2_4103_0_0, NULL, &direction_jeepwheel2_4103_0_0, &direction_jeepwheel2_4103_0_0, &direction_jeepwheel2_4103_0_0, &direction_jeepwheel2_4103_0_0, &direction_jeepwheel2_4103_0_0, &direction_jeepwheel2_4103_0_0, &direction_jeepwheel2_4103_0_0, &direction_jeepwheel2_4103_0_0, &direction_jeepwheel2_4103_0_0, &direction_jeepwheel2_4103_0_0, &direction_jeepwheel2_4103_0_0, &direction_jeepwheel2_4103_0_0, &direction_jeepwheel2_4103_0_0, &direction_jeepwheel2_4103_0_0, &direction_jeepwheel2_4103_0_0};
static Animation * anim_array_jeepwheel2_4103[1] = {&anim_jeepwheel2_4103_0};
static Animations anim_jeepwheel2_4103 = {1, &anim_array_jeepwheel2_4103[0]};
static bool anim_jeepwheel2_4103_initialized;
class JeepWheel2_4103 : public Active
{
public:
    JeepWheel2_4103(int x, int y) : Active(x, y, JeepWheel2_4103_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Jeep_Wheel 2", 12);
#endif
        this->animations = &anim_jeepwheel2_4103;
        if (!anim_jeepwheel2_4103_initialized) {
            anim_jeepwheel2_4103_initialized = true;
            images_jeepwheel2_4103_0_0[0] = get_internal_image(2508);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_jeepwheel2_4103(int x, int y)
{
    return new (Active::pool.create()) JeepWheel2_4103(x, y);
}
static Image* images_npcshieldguard_4104_0_0[1];
static Direction direction_npcshieldguard_4104_0_0 = {0, 50, 50, 0, 1, images_npcshieldguard_4104_0_0, 1};
static Image* images_npcshieldguard_4104_0_1[1];
static Direction direction_npcshieldguard_4104_0_1 = {1, 50, 50, 0, 1, images_npcshieldguard_4104_0_1, 1};
static Image* images_npcshieldguard_4104_0_2[1];
static Direction direction_npcshieldguard_4104_0_2 = {2, 50, 50, 0, 1, images_npcshieldguard_4104_0_2, 1};
static Image* images_npcshieldguard_4104_0_15[1];
static Direction direction_npcshieldguard_4104_0_15 = {15, 50, 50, 0, 1, images_npcshieldguard_4104_0_15, 1};
static Image* images_npcshieldguard_4104_0_16[1];
static Direction direction_npcshieldguard_4104_0_16 = {16, 50, 50, 0, 1, images_npcshieldguard_4104_0_16, 1};
static Image* images_npcshieldguard_4104_0_17[1];
static Direction direction_npcshieldguard_4104_0_17 = {17, 50, 50, 0, 1, images_npcshieldguard_4104_0_17, 1};
static Image* images_npcshieldguard_4104_0_18[1];
static Direction direction_npcshieldguard_4104_0_18 = {18, 50, 50, 0, 1, images_npcshieldguard_4104_0_18, 1};
static Image* images_npcshieldguard_4104_0_31[1];
static Direction direction_npcshieldguard_4104_0_31 = {31, 50, 50, 0, 1, images_npcshieldguard_4104_0_31, 1};
static Animation anim_npcshieldguard_4104_0 = {&direction_npcshieldguard_4104_0_0, &direction_npcshieldguard_4104_0_1, &direction_npcshieldguard_4104_0_2, &direction_npcshieldguard_4104_0_2, &direction_npcshieldguard_4104_0_2, &direction_npcshieldguard_4104_0_2, &direction_npcshieldguard_4104_0_2, &direction_npcshieldguard_4104_0_2, &direction_npcshieldguard_4104_0_2, &direction_npcshieldguard_4104_0_15, &direction_npcshieldguard_4104_0_15, &direction_npcshieldguard_4104_0_15, &direction_npcshieldguard_4104_0_15, &direction_npcshieldguard_4104_0_15, &direction_npcshieldguard_4104_0_15, &direction_npcshieldguard_4104_0_15, &direction_npcshieldguard_4104_0_16, &direction_npcshieldguard_4104_0_17, &direction_npcshieldguard_4104_0_18, &direction_npcshieldguard_4104_0_18, &direction_npcshieldguard_4104_0_18, &direction_npcshieldguard_4104_0_18, &direction_npcshieldguard_4104_0_18, &direction_npcshieldguard_4104_0_18, &direction_npcshieldguard_4104_0_18, &direction_npcshieldguard_4104_0_31, &direction_npcshieldguard_4104_0_31, &direction_npcshieldguard_4104_0_31, &direction_npcshieldguard_4104_0_31, &direction_npcshieldguard_4104_0_31, &direction_npcshieldguard_4104_0_31, &direction_npcshieldguard_4104_0_31};
static Animation * anim_array_npcshieldguard_4104[1] = {&anim_npcshieldguard_4104_0};
static Animations anim_npcshieldguard_4104 = {1, &anim_array_npcshieldguard_4104[0]};
static bool anim_npcshieldguard_4104_initialized;
class NPCShieldGuard_4104 : public Active
{
public:
    NPCShieldGuard_4104(int x, int y) : Active(x, y, NPCShieldGuard_4104_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("NPC_ShieldGuard", 15);
#endif
        set_visible(false);
        this->animations = &anim_npcshieldguard_4104;
        if (!anim_npcshieldguard_4104_initialized) {
            anim_npcshieldguard_4104_initialized = true;
            images_npcshieldguard_4104_0_0[0] = get_internal_image(2379);
            images_npcshieldguard_4104_0_1[0] = get_internal_image(16244);
            images_npcshieldguard_4104_0_2[0] = get_internal_image(14002);
            images_npcshieldguard_4104_0_15[0] = get_internal_image(6417);
            images_npcshieldguard_4104_0_16[0] = get_internal_image(11817);
            images_npcshieldguard_4104_0_17[0] = get_internal_image(14005);
            images_npcshieldguard_4104_0_18[0] = get_internal_image(13814);
            images_npcshieldguard_4104_0_31[0] = get_internal_image(7154);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_npcshieldguard_4104(int x, int y)
{
    return new (Active::pool.create()) NPCShieldGuard_4104(x, y);
}
static Image* images_dragontailpath_4105_0_0[1];
static Direction direction_dragontailpath_4105_0_0 = {0, 50, 50, 0, 1, images_dragontailpath_4105_0_0, 1};
static Animation anim_dragontailpath_4105_0 = {&direction_dragontailpath_4105_0_0, &direction_dragontailpath_4105_0_0, &direction_dragontailpath_4105_0_0, &direction_dragontailpath_4105_0_0, &direction_dragontailpath_4105_0_0, &direction_dragontailpath_4105_0_0, &direction_dragontailpath_4105_0_0, &direction_dragontailpath_4105_0_0, &direction_dragontailpath_4105_0_0, &direction_dragontailpath_4105_0_0, &direction_dragontailpath_4105_0_0, &direction_dragontailpath_4105_0_0, &direction_dragontailpath_4105_0_0, &direction_dragontailpath_4105_0_0, &direction_dragontailpath_4105_0_0, &direction_dragontailpath_4105_0_0, NULL, &direction_dragontailpath_4105_0_0, &direction_dragontailpath_4105_0_0, &direction_dragontailpath_4105_0_0, &direction_dragontailpath_4105_0_0, &direction_dragontailpath_4105_0_0, &direction_dragontailpath_4105_0_0, &direction_dragontailpath_4105_0_0, &direction_dragontailpath_4105_0_0, &direction_dragontailpath_4105_0_0, &direction_dragontailpath_4105_0_0, &direction_dragontailpath_4105_0_0, &direction_dragontailpath_4105_0_0, &direction_dragontailpath_4105_0_0, &direction_dragontailpath_4105_0_0, &direction_dragontailpath_4105_0_0};
static Animation * anim_array_dragontailpath_4105[1] = {&anim_dragontailpath_4105_0};
static Animations anim_dragontailpath_4105 = {1, &anim_array_dragontailpath_4105[0]};
static bool anim_dragontailpath_4105_initialized;
class DragonTailPath_4105 : public Active
{
public:
    DragonTailPath_4105(int x, int y) : Active(x, y, DragonTailPath_4105_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Dragon_TailPath", 15);
#endif
        set_visible(false);
        this->animations = &anim_dragontailpath_4105;
        if (!anim_dragontailpath_4105_initialized) {
            anim_dragontailpath_4105_initialized = true;
            images_dragontailpath_4105_0_0[0] = get_internal_image(13464);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_dragontailpath_4105(int x, int y)
{
    return new (Active::pool.create()) DragonTailPath_4105(x, y);
}
class LevelParallaxPiece6Layer2_4106 : public SystemBox
{
public:
    LevelParallaxPiece6Layer2_4106(int x, int y) : SystemBox(x, y, LevelParallaxPiece6Layer2_4106_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece6Layer2", 27);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 320;
        image = get_internal_image(1169);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece6layer2_4106(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece6Layer2_4106(x, y);
}
class JeepPart6_4107 : public Backdrop
{
public:
    JeepPart6_4107(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JeepPart 6", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JEEPPART_6
        manager.frame->back_instances[BACK_ID_JEEPPART_6].push_back(this);
#endif
        image = get_internal_image(16143);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_jeeppart6_4107(int x, int y)
{
    return new (Backdrop::pool.create()) JeepPart6_4107(x, y);
}
class JeepPart2_4108 : public Backdrop
{
public:
    JeepPart2_4108(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JeepPart 2", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JEEPPART_2
        manager.frame->back_instances[BACK_ID_JEEPPART_2].push_back(this);
#endif
        image = get_internal_image(16135);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_jeeppart2_4108(int x, int y)
{
    return new (Backdrop::pool.create()) JeepPart2_4108(x, y);
}
class JeepPart3_4109 : public Backdrop
{
public:
    JeepPart3_4109(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JeepPart 3", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JEEPPART_3
        manager.frame->back_instances[BACK_ID_JEEPPART_3].push_back(this);
#endif
        image = get_internal_image(16132);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_jeeppart3_4109(int x, int y)
{
    return new (Backdrop::pool.create()) JeepPart3_4109(x, y);
}
class JeepPart5_4110 : public Backdrop
{
public:
    JeepPart5_4110(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JeepPart 5", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JEEPPART_5
        manager.frame->back_instances[BACK_ID_JEEPPART_5].push_back(this);
#endif
        image = get_internal_image(16140);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_jeeppart5_4110(int x, int y)
{
    return new (Backdrop::pool.create()) JeepPart5_4110(x, y);
}
class JeepPart1_4111 : public Backdrop
{
public:
    JeepPart1_4111(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JeepPart 1", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JEEPPART_1
        manager.frame->back_instances[BACK_ID_JEEPPART_1].push_back(this);
#endif
        image = get_internal_image(16130);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_jeeppart1_4111(int x, int y)
{
    return new (Backdrop::pool.create()) JeepPart1_4111(x, y);
}
class JeepPart4_4112 : public Backdrop
{
public:
    JeepPart4_4112(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("JeepPart 4", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_JEEPPART_4
        manager.frame->back_instances[BACK_ID_JEEPPART_4].push_back(this);
#endif
        image = get_internal_image(15891);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_jeeppart4_4112(int x, int y)
{
    return new (Backdrop::pool.create()) JeepPart4_4112(x, y);
}
class ParallaxCrashedShip_4113 : public SystemBox
{
public:
    ParallaxCrashedShip_4113(int x, int y) : SystemBox(x, y, ParallaxCrashedShip_4113_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Parallax_CrashedShip", 20);
#endif
        flags |= BACKGROUND;
        width = 657;
        height = 305;
        image = get_internal_image(233);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_parallaxcrashedship_4113(int x, int y)
{
    return new (SystemBox::pool.create()) ParallaxCrashedShip_4113(x, y);
}
