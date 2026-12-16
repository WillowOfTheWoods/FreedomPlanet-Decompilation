#include "objects.h"
#include "common.h"
#include "fonts.h"
#include "font.h"
#include "lists.h"

static Image* images_playertorqueplane_4316_0_0[4];
static Direction direction_playertorqueplane_4316_0_0 = {0, 100, 100, 0, -1, images_playertorqueplane_4316_0_0, 4};
static Animation anim_playertorqueplane_4316_0 = {&direction_playertorqueplane_4316_0_0, &direction_playertorqueplane_4316_0_0, &direction_playertorqueplane_4316_0_0, &direction_playertorqueplane_4316_0_0, &direction_playertorqueplane_4316_0_0, &direction_playertorqueplane_4316_0_0, &direction_playertorqueplane_4316_0_0, &direction_playertorqueplane_4316_0_0, &direction_playertorqueplane_4316_0_0, &direction_playertorqueplane_4316_0_0, &direction_playertorqueplane_4316_0_0, &direction_playertorqueplane_4316_0_0, &direction_playertorqueplane_4316_0_0, &direction_playertorqueplane_4316_0_0, &direction_playertorqueplane_4316_0_0, &direction_playertorqueplane_4316_0_0, NULL, &direction_playertorqueplane_4316_0_0, &direction_playertorqueplane_4316_0_0, &direction_playertorqueplane_4316_0_0, &direction_playertorqueplane_4316_0_0, &direction_playertorqueplane_4316_0_0, &direction_playertorqueplane_4316_0_0, &direction_playertorqueplane_4316_0_0, &direction_playertorqueplane_4316_0_0, &direction_playertorqueplane_4316_0_0, &direction_playertorqueplane_4316_0_0, &direction_playertorqueplane_4316_0_0, &direction_playertorqueplane_4316_0_0, &direction_playertorqueplane_4316_0_0, &direction_playertorqueplane_4316_0_0, &direction_playertorqueplane_4316_0_0};
static Animation * anim_array_playertorqueplane_4316[1] = {&anim_playertorqueplane_4316_0};
static Animations anim_playertorqueplane_4316 = {1, &anim_array_playertorqueplane_4316[0]};
static bool anim_playertorqueplane_4316_initialized;
class PlayerTorquePlane_4316 : public Active
{
public:
    PlayerTorquePlane_4316(int x, int y) : Active(x, y, PlayerTorquePlane_4316_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Player_TorquePlane", 18);
#endif
        set_visible(false);
        this->animations = &anim_playertorqueplane_4316;
        if (!anim_playertorqueplane_4316_initialized) {
            anim_playertorqueplane_4316_initialized = true;
            images_playertorqueplane_4316_0_0[0] = get_internal_image(7255);
            images_playertorqueplane_4316_0_0[1] = get_internal_image(7107);
            images_playertorqueplane_4316_0_0[2] = get_internal_image(7121);
            images_playertorqueplane_4316_0_0[3] = get_internal_image(7256);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 110);
        alterables->values.set(1, 128);
        alterables->values.set(2, 2);
    }
};
FrameObject * create_playertorqueplane_4316(int x, int y)
{
    return new (Active::pool.create()) PlayerTorquePlane_4316(x, y);
}
static Image* images_active6_4317_0_0[1];
static Direction direction_active6_4317_0_0 = {0, 50, 50, 0, 1, images_active6_4317_0_0, 1};
static Image* images_active6_4317_0_1[1];
static Direction direction_active6_4317_0_1 = {1, 50, 50, 0, 1, images_active6_4317_0_1, 1};
static Image* images_active6_4317_0_8[1];
static Direction direction_active6_4317_0_8 = {8, 50, 50, 0, 1, images_active6_4317_0_8, 1};
static Animation anim_active6_4317_0 = {&direction_active6_4317_0_0, &direction_active6_4317_0_1, &direction_active6_4317_0_1, &direction_active6_4317_0_1, &direction_active6_4317_0_1, &direction_active6_4317_0_8, &direction_active6_4317_0_8, &direction_active6_4317_0_8, &direction_active6_4317_0_8, &direction_active6_4317_0_8, &direction_active6_4317_0_8, &direction_active6_4317_0_8, &direction_active6_4317_0_8, &direction_active6_4317_0_8, &direction_active6_4317_0_8, &direction_active6_4317_0_8, &direction_active6_4317_0_8, &direction_active6_4317_0_8, &direction_active6_4317_0_8, &direction_active6_4317_0_8, NULL, &direction_active6_4317_0_0, &direction_active6_4317_0_0, &direction_active6_4317_0_0, &direction_active6_4317_0_0, &direction_active6_4317_0_0, &direction_active6_4317_0_0, &direction_active6_4317_0_0, &direction_active6_4317_0_0, &direction_active6_4317_0_0, &direction_active6_4317_0_0, &direction_active6_4317_0_0};
static Animation * anim_array_active6_4317[1] = {&anim_active6_4317_0};
static Animations anim_active6_4317 = {1, &anim_array_active6_4317[0]};
static bool anim_active6_4317_initialized;
class Active6_4317 : public Active
{
public:
    Active6_4317(int x, int y) : Active(x, y, Active6_4317_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Active 6", 8);
#endif
        this->animations = &anim_active6_4317;
        if (!anim_active6_4317_initialized) {
            anim_active6_4317_initialized = true;
            images_active6_4317_0_0[0] = get_internal_image(3476);
            images_active6_4317_0_1[0] = get_internal_image(2330);
            images_active6_4317_0_8[0] = get_internal_image(3013);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_active6_4317(int x, int y)
{
    return new (Active::pool.create()) Active6_4317(x, y);
}
static Image* images_active3_4318_0_0[1];
static Direction direction_active3_4318_0_0 = {0, 50, 50, 0, 1, images_active3_4318_0_0, 1};
static Image* images_active3_4318_0_8[1];
static Direction direction_active3_4318_0_8 = {8, 50, 50, 0, 1, images_active3_4318_0_8, 1};
static Animation anim_active3_4318_0 = {&direction_active3_4318_0_0, &direction_active3_4318_0_0, &direction_active3_4318_0_0, &direction_active3_4318_0_0, NULL, &direction_active3_4318_0_8, &direction_active3_4318_0_8, &direction_active3_4318_0_8, &direction_active3_4318_0_8, &direction_active3_4318_0_8, &direction_active3_4318_0_8, &direction_active3_4318_0_8, &direction_active3_4318_0_8, &direction_active3_4318_0_8, &direction_active3_4318_0_8, &direction_active3_4318_0_8, &direction_active3_4318_0_8, &direction_active3_4318_0_8, &direction_active3_4318_0_8, &direction_active3_4318_0_8, NULL, &direction_active3_4318_0_0, &direction_active3_4318_0_0, &direction_active3_4318_0_0, &direction_active3_4318_0_0, &direction_active3_4318_0_0, &direction_active3_4318_0_0, &direction_active3_4318_0_0, &direction_active3_4318_0_0, &direction_active3_4318_0_0, &direction_active3_4318_0_0, &direction_active3_4318_0_0};
static Animation * anim_array_active3_4318[1] = {&anim_active3_4318_0};
static Animations anim_active3_4318 = {1, &anim_array_active3_4318[0]};
static bool anim_active3_4318_initialized;
class Active3_4318 : public Active
{
public:
    Active3_4318(int x, int y) : Active(x, y, Active3_4318_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Active 3", 8);
#endif
        this->animations = &anim_active3_4318;
        if (!anim_active3_4318_initialized) {
            anim_active3_4318_initialized = true;
            images_active3_4318_0_0[0] = get_internal_image(3473);
            images_active3_4318_0_8[0] = get_internal_image(3005);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_active3_4318(int x, int y)
{
    return new (Active::pool.create()) Active3_4318(x, y);
}
static Image* images_active_4319_0_0[1];
static Direction direction_active_4319_0_0 = {0, 50, 50, 0, 1, images_active_4319_0_0, 1};
static Animation anim_active_4319_0 = {&direction_active_4319_0_0, &direction_active_4319_0_0, &direction_active_4319_0_0, &direction_active_4319_0_0, &direction_active_4319_0_0, &direction_active_4319_0_0, &direction_active_4319_0_0, &direction_active_4319_0_0, &direction_active_4319_0_0, &direction_active_4319_0_0, &direction_active_4319_0_0, &direction_active_4319_0_0, &direction_active_4319_0_0, &direction_active_4319_0_0, &direction_active_4319_0_0, &direction_active_4319_0_0, NULL, &direction_active_4319_0_0, &direction_active_4319_0_0, &direction_active_4319_0_0, &direction_active_4319_0_0, &direction_active_4319_0_0, &direction_active_4319_0_0, &direction_active_4319_0_0, &direction_active_4319_0_0, &direction_active_4319_0_0, &direction_active_4319_0_0, &direction_active_4319_0_0, &direction_active_4319_0_0, &direction_active_4319_0_0, &direction_active_4319_0_0, &direction_active_4319_0_0};
static Animation * anim_array_active_4319[1] = {&anim_active_4319_0};
static Animations anim_active_4319 = {1, &anim_array_active_4319[0]};
static bool anim_active_4319_initialized;
class Active_4319 : public Active
{
public:
    Active_4319(int x, int y) : Active(x, y, Active_4319_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Active", 6);
#endif
        this->animations = &anim_active_4319;
        if (!anim_active_4319_initialized) {
            anim_active_4319_initialized = true;
            images_active_4319_0_0[0] = get_internal_image(4390);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_active_4319(int x, int y)
{
    return new (Active::pool.create()) Active_4319(x, y);
}
static Image* images_weapontype_4320_0_0[3];
static Direction direction_weapontype_4320_0_0 = {0, 0, 0, 0, 1, images_weapontype_4320_0_0, 3};
static Image* images_weapontype_4320_0_1[3];
static Direction direction_weapontype_4320_0_1 = {1, 0, 0, 0, 1, images_weapontype_4320_0_1, 3};
static Image* images_weapontype_4320_0_2[3];
static Direction direction_weapontype_4320_0_2 = {2, 0, 0, 0, 1, images_weapontype_4320_0_2, 3};
static Image* images_weapontype_4320_0_3[3];
static Direction direction_weapontype_4320_0_3 = {3, 0, 0, 0, 1, images_weapontype_4320_0_3, 3};
static Image* images_weapontype_4320_0_4[3];
static Direction direction_weapontype_4320_0_4 = {4, 0, 0, 0, 1, images_weapontype_4320_0_4, 3};
static Animation anim_weapontype_4320_0 = {&direction_weapontype_4320_0_0, &direction_weapontype_4320_0_1, &direction_weapontype_4320_0_2, &direction_weapontype_4320_0_3, &direction_weapontype_4320_0_4, &direction_weapontype_4320_0_4, &direction_weapontype_4320_0_4, &direction_weapontype_4320_0_4, &direction_weapontype_4320_0_4, &direction_weapontype_4320_0_4, &direction_weapontype_4320_0_4, &direction_weapontype_4320_0_4, &direction_weapontype_4320_0_4, &direction_weapontype_4320_0_4, &direction_weapontype_4320_0_4, &direction_weapontype_4320_0_4, &direction_weapontype_4320_0_4, &direction_weapontype_4320_0_4, NULL, &direction_weapontype_4320_0_0, &direction_weapontype_4320_0_0, &direction_weapontype_4320_0_0, &direction_weapontype_4320_0_0, &direction_weapontype_4320_0_0, &direction_weapontype_4320_0_0, &direction_weapontype_4320_0_0, &direction_weapontype_4320_0_0, &direction_weapontype_4320_0_0, &direction_weapontype_4320_0_0, &direction_weapontype_4320_0_0, &direction_weapontype_4320_0_0, &direction_weapontype_4320_0_0};
static Animation * anim_array_weapontype_4320[1] = {&anim_weapontype_4320_0};
static Animations anim_weapontype_4320 = {1, &anim_array_weapontype_4320[0]};
static bool anim_weapontype_4320_initialized;
class WeaponType_4320 : public Active
{
public:
    WeaponType_4320(int x, int y) : Active(x, y, WeaponType_4320_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Weapon_Type", 11);
#endif
        this->animations = &anim_weapontype_4320;
        if (!anim_weapontype_4320_initialized) {
            anim_weapontype_4320_initialized = true;
            images_weapontype_4320_0_0[0] = get_internal_image(4848);
            images_weapontype_4320_0_0[1] = get_internal_image(4853);
            images_weapontype_4320_0_0[2] = get_internal_image(5167);
            images_weapontype_4320_0_1[0] = get_internal_image(7929);
            images_weapontype_4320_0_1[1] = get_internal_image(7991);
            images_weapontype_4320_0_1[2] = get_internal_image(7993);
            images_weapontype_4320_0_2[0] = get_internal_image(5417);
            images_weapontype_4320_0_2[1] = get_internal_image(5833);
            images_weapontype_4320_0_2[2] = get_internal_image(6709);
            images_weapontype_4320_0_3[0] = get_internal_image(7994);
            images_weapontype_4320_0_3[1] = get_internal_image(7997);
            images_weapontype_4320_0_3[2] = get_internal_image(8008);
            images_weapontype_4320_0_4[0] = get_internal_image(6740);
            images_weapontype_4320_0_4[1] = get_internal_image(6743);
            images_weapontype_4320_0_4[2] = get_internal_image(6770);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_weapontype_4320(int x, int y)
{
    return new (Active::pool.create()) WeaponType_4320(x, y);
}
static Image* images_weaponelement_4321_0_0[5];
static Direction direction_weaponelement_4321_0_0 = {0, 0, 0, 0, 1, images_weaponelement_4321_0_0, 5};
static Animation anim_weaponelement_4321_0 = {&direction_weaponelement_4321_0_0, &direction_weaponelement_4321_0_0, &direction_weaponelement_4321_0_0, &direction_weaponelement_4321_0_0, &direction_weaponelement_4321_0_0, &direction_weaponelement_4321_0_0, &direction_weaponelement_4321_0_0, &direction_weaponelement_4321_0_0, &direction_weaponelement_4321_0_0, &direction_weaponelement_4321_0_0, &direction_weaponelement_4321_0_0, &direction_weaponelement_4321_0_0, &direction_weaponelement_4321_0_0, &direction_weaponelement_4321_0_0, &direction_weaponelement_4321_0_0, &direction_weaponelement_4321_0_0, NULL, &direction_weaponelement_4321_0_0, &direction_weaponelement_4321_0_0, &direction_weaponelement_4321_0_0, &direction_weaponelement_4321_0_0, &direction_weaponelement_4321_0_0, &direction_weaponelement_4321_0_0, &direction_weaponelement_4321_0_0, &direction_weaponelement_4321_0_0, &direction_weaponelement_4321_0_0, &direction_weaponelement_4321_0_0, &direction_weaponelement_4321_0_0, &direction_weaponelement_4321_0_0, &direction_weaponelement_4321_0_0, &direction_weaponelement_4321_0_0, &direction_weaponelement_4321_0_0};
static Animation * anim_array_weaponelement_4321[1] = {&anim_weaponelement_4321_0};
static Animations anim_weaponelement_4321 = {1, &anim_array_weaponelement_4321[0]};
static bool anim_weaponelement_4321_initialized;
class WeaponElement_4321 : public Active
{
public:
    WeaponElement_4321(int x, int y) : Active(x, y, WeaponElement_4321_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Weapon_Element", 14);
#endif
        this->animations = &anim_weaponelement_4321;
        if (!anim_weaponelement_4321_initialized) {
            anim_weaponelement_4321_initialized = true;
            images_weaponelement_4321_0_0[0] = get_internal_image(4099);
            images_weaponelement_4321_0_0[1] = get_internal_image(4100);
            images_weaponelement_4321_0_0[2] = get_internal_image(4346);
            images_weaponelement_4321_0_0[3] = get_internal_image(4348);
            images_weaponelement_4321_0_0[4] = get_internal_image(4389);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_weaponelement_4321(int x, int y)
{
    return new (Active::pool.create()) WeaponElement_4321(x, y);
}
static Image* images_cursorweapon_4322_0_0[6];
static Direction direction_cursorweapon_4322_0_0 = {0, 50, 50, 0, -1, images_cursorweapon_4322_0_0, 6};
static Image* images_cursorweapon_4322_0_1[6];
static Direction direction_cursorweapon_4322_0_1 = {1, 50, 50, 0, -1, images_cursorweapon_4322_0_1, 6};
static Animation anim_cursorweapon_4322_0 = {&direction_cursorweapon_4322_0_0, &direction_cursorweapon_4322_0_1, &direction_cursorweapon_4322_0_1, &direction_cursorweapon_4322_0_1, &direction_cursorweapon_4322_0_1, &direction_cursorweapon_4322_0_1, &direction_cursorweapon_4322_0_1, &direction_cursorweapon_4322_0_1, &direction_cursorweapon_4322_0_1, &direction_cursorweapon_4322_0_1, &direction_cursorweapon_4322_0_1, &direction_cursorweapon_4322_0_1, &direction_cursorweapon_4322_0_1, &direction_cursorweapon_4322_0_1, &direction_cursorweapon_4322_0_1, &direction_cursorweapon_4322_0_1, &direction_cursorweapon_4322_0_1, &direction_cursorweapon_4322_0_0, &direction_cursorweapon_4322_0_0, &direction_cursorweapon_4322_0_0, &direction_cursorweapon_4322_0_0, &direction_cursorweapon_4322_0_0, &direction_cursorweapon_4322_0_0, &direction_cursorweapon_4322_0_0, &direction_cursorweapon_4322_0_0, &direction_cursorweapon_4322_0_0, &direction_cursorweapon_4322_0_0, &direction_cursorweapon_4322_0_0, &direction_cursorweapon_4322_0_0, &direction_cursorweapon_4322_0_0, &direction_cursorweapon_4322_0_0, &direction_cursorweapon_4322_0_0};
static Animation * anim_array_cursorweapon_4322[1] = {&anim_cursorweapon_4322_0};
static Animations anim_cursorweapon_4322 = {1, &anim_array_cursorweapon_4322[0]};
static bool anim_cursorweapon_4322_initialized;
class CursorWeapon_4322 : public Active
{
public:
    CursorWeapon_4322(int x, int y) : Active(x, y, CursorWeapon_4322_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Cursor_Weapon", 13);
#endif
        this->animations = &anim_cursorweapon_4322;
        if (!anim_cursorweapon_4322_initialized) {
            anim_cursorweapon_4322_initialized = true;
            images_cursorweapon_4322_0_0[0] = get_internal_image(4060);
            images_cursorweapon_4322_0_0[1] = get_internal_image(3474);
            images_cursorweapon_4322_0_0[2] = get_internal_image(4729);
            images_cursorweapon_4322_0_0[3] = get_internal_image(4730);
            images_cursorweapon_4322_0_0[4] = get_internal_image(4729);
            images_cursorweapon_4322_0_0[5] = get_internal_image(3474);
            images_cursorweapon_4322_0_1[0] = get_internal_image(3757);
            images_cursorweapon_4322_0_1[1] = get_internal_image(4391);
            images_cursorweapon_4322_0_1[2] = get_internal_image(4436);
            images_cursorweapon_4322_0_1[3] = get_internal_image(4437);
            images_cursorweapon_4322_0_1[4] = get_internal_image(4436);
            images_cursorweapon_4322_0_1[5] = get_internal_image(4391);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_cursorweapon_4322(int x, int y)
{
    return new (Active::pool.create()) CursorWeapon_4322(x, y);
}
class HelpMessage_4323 : public TextBlitter
{
public:
    HelpMessage_4323(int x, int y) : TextBlitter(x, y, HelpMessage_4323_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Help Message", 12);
#endif
        width = 160;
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
        alignment = ALIGN_HCENTER | ALIGN_TOP;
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
        set_text(std::string(" ", 1));
        has_callback = false;
        create_alterables();
    }
};
FrameObject * create_helpmessage_4323(int x, int y)
{
    return new (TextBlitter::pool.create()) HelpMessage_4323(x, y);
}
class HelpMessage2_4324 : public TextBlitter
{
public:
    HelpMessage2_4324(int x, int y) : TextBlitter(x, y, HelpMessage2_4324_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Help Message 2", 14);
#endif
        width = 160;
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
        alignment = ALIGN_HCENTER | ALIGN_TOP;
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
        set_text(std::string("Hold B for preview", 18));
        has_callback = false;
        create_alterables();
    }
};
FrameObject * create_helpmessage2_4324(int x, int y)
{
    return new (TextBlitter::pool.create()) HelpMessage2_4324(x, y);
}
class WeaponData_4325 : public Text
{
public:
    WeaponData_4325(int x, int y) : Text(x, y, WeaponData_4325_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("WeaponData", 10);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        width = 150;
        height = 17;
        blend_color = Color(0, 0, 0);
        bold = false;
        italic = false;
        font_name = std::string("Tahoma", 6);
        font = get_font(10, 0);
        alignment = ALIGN_LEFT | ALIGN_TOP;
        add_line(std::string("Laser", 5));
        add_line(std::string("Wood", 4));
        add_line(std::string("Earth", 5));
        add_line(std::string("Water", 5));
        add_line(std::string("Fire", 4));
        add_line(std::string("Metal", 5));
        add_line(std::string("Buster", 6));
        add_line(std::string("Bomb", 4));
        add_line(std::string("Flyer", 5));
        add_line(std::string("50", 2));
        add_line(std::string("20", 2));
        add_line(std::string("20", 2));
        add_line(std::string("20", 2));
        add_line(std::string("20", 2));
        add_line(std::string("20", 2));
        add_line(std::string("100", 3));
        add_line(std::string("10", 2));
        add_line(std::string("80", 2));
        add_line(std::string("120", 3));
        add_line(std::string("10", 2));
        add_line(std::string("20", 2));
        add_line(std::string("40", 2));
        add_line(std::string("20", 2));
        add_line(std::string("20", 2));
        create_alterables();
    }
};
FrameObject * create_weapondata_4325(int x, int y)
{
    return new (Text::pool.create()) WeaponData_4325(x, y);
}
static Image* images_cursorelement_4326_0_0[6];
static Direction direction_cursorelement_4326_0_0 = {0, 50, 50, 0, -1, images_cursorelement_4326_0_0, 6};
static Animation anim_cursorelement_4326_0 = {&direction_cursorelement_4326_0_0, &direction_cursorelement_4326_0_0, &direction_cursorelement_4326_0_0, &direction_cursorelement_4326_0_0, &direction_cursorelement_4326_0_0, &direction_cursorelement_4326_0_0, &direction_cursorelement_4326_0_0, &direction_cursorelement_4326_0_0, &direction_cursorelement_4326_0_0, &direction_cursorelement_4326_0_0, &direction_cursorelement_4326_0_0, &direction_cursorelement_4326_0_0, &direction_cursorelement_4326_0_0, &direction_cursorelement_4326_0_0, &direction_cursorelement_4326_0_0, &direction_cursorelement_4326_0_0, NULL, &direction_cursorelement_4326_0_0, &direction_cursorelement_4326_0_0, &direction_cursorelement_4326_0_0, &direction_cursorelement_4326_0_0, &direction_cursorelement_4326_0_0, &direction_cursorelement_4326_0_0, &direction_cursorelement_4326_0_0, &direction_cursorelement_4326_0_0, &direction_cursorelement_4326_0_0, &direction_cursorelement_4326_0_0, &direction_cursorelement_4326_0_0, &direction_cursorelement_4326_0_0, &direction_cursorelement_4326_0_0, &direction_cursorelement_4326_0_0, &direction_cursorelement_4326_0_0};
static Animation * anim_array_cursorelement_4326[1] = {&anim_cursorelement_4326_0};
static Animations anim_cursorelement_4326 = {1, &anim_array_cursorelement_4326[0]};
static bool anim_cursorelement_4326_initialized;
class CursorElement_4326 : public Active
{
public:
    CursorElement_4326(int x, int y) : Active(x, y, CursorElement_4326_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Cursor_Element", 14);
#endif
        this->animations = &anim_cursorelement_4326;
        if (!anim_cursorelement_4326_initialized) {
            anim_cursorelement_4326_initialized = true;
            images_cursorelement_4326_0_0[0] = get_internal_image(4060);
            images_cursorelement_4326_0_0[1] = get_internal_image(3474);
            images_cursorelement_4326_0_0[2] = get_internal_image(4729);
            images_cursorelement_4326_0_0[3] = get_internal_image(4730);
            images_cursorelement_4326_0_0[4] = get_internal_image(4729);
            images_cursorelement_4326_0_0[5] = get_internal_image(3474);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_cursorelement_4326(int x, int y)
{
    return new (Active::pool.create()) CursorElement_4326(x, y);
}
static Image* images_cursortype_4327_0_0[6];
static Direction direction_cursortype_4327_0_0 = {0, 50, 50, 0, -1, images_cursortype_4327_0_0, 6};
static Animation anim_cursortype_4327_0 = {&direction_cursortype_4327_0_0, &direction_cursortype_4327_0_0, &direction_cursortype_4327_0_0, &direction_cursortype_4327_0_0, &direction_cursortype_4327_0_0, &direction_cursortype_4327_0_0, &direction_cursortype_4327_0_0, &direction_cursortype_4327_0_0, &direction_cursortype_4327_0_0, &direction_cursortype_4327_0_0, &direction_cursortype_4327_0_0, &direction_cursortype_4327_0_0, &direction_cursortype_4327_0_0, &direction_cursortype_4327_0_0, &direction_cursortype_4327_0_0, &direction_cursortype_4327_0_0, NULL, &direction_cursortype_4327_0_0, &direction_cursortype_4327_0_0, &direction_cursortype_4327_0_0, &direction_cursortype_4327_0_0, &direction_cursortype_4327_0_0, &direction_cursortype_4327_0_0, &direction_cursortype_4327_0_0, &direction_cursortype_4327_0_0, &direction_cursortype_4327_0_0, &direction_cursortype_4327_0_0, &direction_cursortype_4327_0_0, &direction_cursortype_4327_0_0, &direction_cursortype_4327_0_0, &direction_cursortype_4327_0_0, &direction_cursortype_4327_0_0};
static Animation * anim_array_cursortype_4327[1] = {&anim_cursortype_4327_0};
static Animations anim_cursortype_4327 = {1, &anim_array_cursortype_4327[0]};
static bool anim_cursortype_4327_initialized;
class CursorType_4327 : public Active
{
public:
    CursorType_4327(int x, int y) : Active(x, y, CursorType_4327_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Cursor_Type", 11);
#endif
        this->animations = &anim_cursortype_4327;
        if (!anim_cursortype_4327_initialized) {
            anim_cursortype_4327_initialized = true;
            images_cursortype_4327_0_0[0] = get_internal_image(4060);
            images_cursortype_4327_0_0[1] = get_internal_image(3474);
            images_cursortype_4327_0_0[2] = get_internal_image(4729);
            images_cursortype_4327_0_0[3] = get_internal_image(4730);
            images_cursortype_4327_0_0[4] = get_internal_image(4729);
            images_cursortype_4327_0_0[5] = get_internal_image(3474);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_cursortype_4327(int x, int y)
{
    return new (Active::pool.create()) CursorType_4327(x, y);
}
class LevelParallaxPiece0_4328 : public SystemBox
{
public:
    LevelParallaxPiece0_4328(int x, int y) : SystemBox(x, y, LevelParallaxPiece0_4328_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece0", 21);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 240;
        image = get_internal_image(11073);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece0_4328(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece0_4328(x, y);
}
class LevelParallaxPiece1_4329 : public SystemBox
{
public:
    LevelParallaxPiece1_4329(int x, int y) : SystemBox(x, y, LevelParallaxPiece1_4329_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("Level_Parallax_Piece 1", 22);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 240;
        image = get_internal_image(4413);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_levelparallaxpiece1_4329(int x, int y)
{
    return new (SystemBox::pool.create()) LevelParallaxPiece1_4329(x, y);
}
static Image* images_titlestar_4330_0_0[21];
static Direction direction_titlestar_4330_0_0 = {0, 25, 25, 0, -1, images_titlestar_4330_0_0, 21};
static Animation anim_titlestar_4330_0 = {&direction_titlestar_4330_0_0, &direction_titlestar_4330_0_0, &direction_titlestar_4330_0_0, &direction_titlestar_4330_0_0, &direction_titlestar_4330_0_0, &direction_titlestar_4330_0_0, &direction_titlestar_4330_0_0, &direction_titlestar_4330_0_0, &direction_titlestar_4330_0_0, &direction_titlestar_4330_0_0, &direction_titlestar_4330_0_0, &direction_titlestar_4330_0_0, &direction_titlestar_4330_0_0, &direction_titlestar_4330_0_0, &direction_titlestar_4330_0_0, &direction_titlestar_4330_0_0, NULL, &direction_titlestar_4330_0_0, &direction_titlestar_4330_0_0, &direction_titlestar_4330_0_0, &direction_titlestar_4330_0_0, &direction_titlestar_4330_0_0, &direction_titlestar_4330_0_0, &direction_titlestar_4330_0_0, &direction_titlestar_4330_0_0, &direction_titlestar_4330_0_0, &direction_titlestar_4330_0_0, &direction_titlestar_4330_0_0, &direction_titlestar_4330_0_0, &direction_titlestar_4330_0_0, &direction_titlestar_4330_0_0, &direction_titlestar_4330_0_0};
static Animation * anim_array_titlestar_4330[1] = {&anim_titlestar_4330_0};
static Animations anim_titlestar_4330 = {1, &anim_array_titlestar_4330[0]};
static bool anim_titlestar_4330_initialized;
class TitleStar_4330 : public Active
{
public:
    TitleStar_4330(int x, int y) : Active(x, y, TitleStar_4330_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("TitleStar", 9);
#endif
        flags &= ~SCROLL;
        this->animations = &anim_titlestar_4330;
        if (!anim_titlestar_4330_initialized) {
            anim_titlestar_4330_initialized = true;
            images_titlestar_4330_0_0[0] = get_internal_image(3721);
            images_titlestar_4330_0_0[1] = get_internal_image(3720);
            images_titlestar_4330_0_0[2] = get_internal_image(3701);
            images_titlestar_4330_0_0[3] = get_internal_image(3700);
            images_titlestar_4330_0_0[4] = get_internal_image(3699);
            images_titlestar_4330_0_0[5] = get_internal_image(3169);
            images_titlestar_4330_0_0[6] = get_internal_image(3516);
            images_titlestar_4330_0_0[7] = get_internal_image(3163);
            images_titlestar_4330_0_0[8] = get_internal_image(379);
            images_titlestar_4330_0_0[9] = get_internal_image(3723);
            images_titlestar_4330_0_0[10] = get_internal_image(3724);
            images_titlestar_4330_0_0[11] = get_internal_image(3723);
            images_titlestar_4330_0_0[12] = get_internal_image(379);
            images_titlestar_4330_0_0[13] = get_internal_image(3163);
            images_titlestar_4330_0_0[14] = get_internal_image(3516);
            images_titlestar_4330_0_0[15] = get_internal_image(3169);
            images_titlestar_4330_0_0[16] = get_internal_image(3699);
            images_titlestar_4330_0_0[17] = get_internal_image(3700);
            images_titlestar_4330_0_0[18] = get_internal_image(3701);
            images_titlestar_4330_0_0[19] = get_internal_image(3720);
            images_titlestar_4330_0_0[20] = get_internal_image(3721);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_titlestar_4330(int x, int y)
{
    return new (Active::pool.create()) TitleStar_4330(x, y);
}
static Image* images_titlestar2_4331_0_0[6];
static Direction direction_titlestar2_4331_0_0 = {0, 25, 25, 0, -1, images_titlestar2_4331_0_0, 6};
static Animation anim_titlestar2_4331_0 = {&direction_titlestar2_4331_0_0, &direction_titlestar2_4331_0_0, &direction_titlestar2_4331_0_0, &direction_titlestar2_4331_0_0, &direction_titlestar2_4331_0_0, &direction_titlestar2_4331_0_0, &direction_titlestar2_4331_0_0, &direction_titlestar2_4331_0_0, &direction_titlestar2_4331_0_0, &direction_titlestar2_4331_0_0, &direction_titlestar2_4331_0_0, &direction_titlestar2_4331_0_0, &direction_titlestar2_4331_0_0, &direction_titlestar2_4331_0_0, &direction_titlestar2_4331_0_0, &direction_titlestar2_4331_0_0, NULL, &direction_titlestar2_4331_0_0, &direction_titlestar2_4331_0_0, &direction_titlestar2_4331_0_0, &direction_titlestar2_4331_0_0, &direction_titlestar2_4331_0_0, &direction_titlestar2_4331_0_0, &direction_titlestar2_4331_0_0, &direction_titlestar2_4331_0_0, &direction_titlestar2_4331_0_0, &direction_titlestar2_4331_0_0, &direction_titlestar2_4331_0_0, &direction_titlestar2_4331_0_0, &direction_titlestar2_4331_0_0, &direction_titlestar2_4331_0_0, &direction_titlestar2_4331_0_0};
static Animation * anim_array_titlestar2_4331[1] = {&anim_titlestar2_4331_0};
static Animations anim_titlestar2_4331 = {1, &anim_array_titlestar2_4331[0]};
static bool anim_titlestar2_4331_initialized;
class TitleStar2_4331 : public Active
{
public:
    TitleStar2_4331(int x, int y) : Active(x, y, TitleStar2_4331_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("TitleStar 2", 11);
#endif
        flags &= ~SCROLL;
        this->animations = &anim_titlestar2_4331;
        if (!anim_titlestar2_4331_initialized) {
            anim_titlestar2_4331_initialized = true;
            images_titlestar2_4331_0_0[0] = get_internal_image(4550);
            images_titlestar2_4331_0_0[1] = get_internal_image(4551);
            images_titlestar2_4331_0_0[2] = get_internal_image(4552);
            images_titlestar2_4331_0_0[3] = get_internal_image(4553);
            images_titlestar2_4331_0_0[4] = get_internal_image(4554);
            images_titlestar2_4331_0_0[5] = get_internal_image(4555);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_titlestar2_4331(int x, int y)
{
    return new (Active::pool.create()) TitleStar2_4331(x, y);
}
static Image* images_enemyasteroid_4332_0_0[1];
static Direction direction_enemyasteroid_4332_0_0 = {0, 50, 50, 0, 1, images_enemyasteroid_4332_0_0, 1};
static Animation anim_enemyasteroid_4332_0 = {&direction_enemyasteroid_4332_0_0, &direction_enemyasteroid_4332_0_0, &direction_enemyasteroid_4332_0_0, &direction_enemyasteroid_4332_0_0, &direction_enemyasteroid_4332_0_0, &direction_enemyasteroid_4332_0_0, &direction_enemyasteroid_4332_0_0, &direction_enemyasteroid_4332_0_0, &direction_enemyasteroid_4332_0_0, &direction_enemyasteroid_4332_0_0, &direction_enemyasteroid_4332_0_0, &direction_enemyasteroid_4332_0_0, &direction_enemyasteroid_4332_0_0, &direction_enemyasteroid_4332_0_0, &direction_enemyasteroid_4332_0_0, &direction_enemyasteroid_4332_0_0, NULL, &direction_enemyasteroid_4332_0_0, &direction_enemyasteroid_4332_0_0, &direction_enemyasteroid_4332_0_0, &direction_enemyasteroid_4332_0_0, &direction_enemyasteroid_4332_0_0, &direction_enemyasteroid_4332_0_0, &direction_enemyasteroid_4332_0_0, &direction_enemyasteroid_4332_0_0, &direction_enemyasteroid_4332_0_0, &direction_enemyasteroid_4332_0_0, &direction_enemyasteroid_4332_0_0, &direction_enemyasteroid_4332_0_0, &direction_enemyasteroid_4332_0_0, &direction_enemyasteroid_4332_0_0, &direction_enemyasteroid_4332_0_0};
static Animation * anim_array_enemyasteroid_4332[1] = {&anim_enemyasteroid_4332_0};
static Animations anim_enemyasteroid_4332 = {1, &anim_array_enemyasteroid_4332[0]};
static bool anim_enemyasteroid_4332_initialized;
class EnemyAsteroid_4332 : public Active
{
public:
    EnemyAsteroid_4332(int x, int y) : Active(x, y, EnemyAsteroid_4332_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_Asteroid", 14);
#endif
        this->animations = &anim_enemyasteroid_4332;
        if (!anim_enemyasteroid_4332_initialized) {
            anim_enemyasteroid_4332_initialized = true;
            images_enemyasteroid_4332_0_0[0] = get_internal_image(7947);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 5);
        alterables->values.set(6, -1);
    }
};
FrameObject * create_enemyasteroid_4332(int x, int y)
{
    return new (Active::pool.create()) EnemyAsteroid_4332(x, y);
}
static Image* images_enemybladewormspawnpoint_4333_0_0[1];
static Direction direction_enemybladewormspawnpoint_4333_0_0 = {0, 50, 50, 0, 1, images_enemybladewormspawnpoint_4333_0_0, 1};
static Animation anim_enemybladewormspawnpoint_4333_0 = {&direction_enemybladewormspawnpoint_4333_0_0, &direction_enemybladewormspawnpoint_4333_0_0, &direction_enemybladewormspawnpoint_4333_0_0, &direction_enemybladewormspawnpoint_4333_0_0, &direction_enemybladewormspawnpoint_4333_0_0, &direction_enemybladewormspawnpoint_4333_0_0, &direction_enemybladewormspawnpoint_4333_0_0, &direction_enemybladewormspawnpoint_4333_0_0, &direction_enemybladewormspawnpoint_4333_0_0, &direction_enemybladewormspawnpoint_4333_0_0, &direction_enemybladewormspawnpoint_4333_0_0, &direction_enemybladewormspawnpoint_4333_0_0, &direction_enemybladewormspawnpoint_4333_0_0, &direction_enemybladewormspawnpoint_4333_0_0, &direction_enemybladewormspawnpoint_4333_0_0, &direction_enemybladewormspawnpoint_4333_0_0, NULL, &direction_enemybladewormspawnpoint_4333_0_0, &direction_enemybladewormspawnpoint_4333_0_0, &direction_enemybladewormspawnpoint_4333_0_0, &direction_enemybladewormspawnpoint_4333_0_0, &direction_enemybladewormspawnpoint_4333_0_0, &direction_enemybladewormspawnpoint_4333_0_0, &direction_enemybladewormspawnpoint_4333_0_0, &direction_enemybladewormspawnpoint_4333_0_0, &direction_enemybladewormspawnpoint_4333_0_0, &direction_enemybladewormspawnpoint_4333_0_0, &direction_enemybladewormspawnpoint_4333_0_0, &direction_enemybladewormspawnpoint_4333_0_0, &direction_enemybladewormspawnpoint_4333_0_0, &direction_enemybladewormspawnpoint_4333_0_0, &direction_enemybladewormspawnpoint_4333_0_0};
static Animation * anim_array_enemybladewormspawnpoint_4333[1] = {&anim_enemybladewormspawnpoint_4333_0};
static Animations anim_enemybladewormspawnpoint_4333 = {1, &anim_array_enemybladewormspawnpoint_4333[0]};
static bool anim_enemybladewormspawnpoint_4333_initialized;
class EnemyBladewormSpawnPoint_4333 : public Active
{
public:
    EnemyBladewormSpawnPoint_4333(int x, int y) : Active(x, y, EnemyBladewormSpawnPoint_4333_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_BladewormSpawnPoint", 25);
#endif
        set_visible(false);
        this->animations = &anim_enemybladewormspawnpoint_4333;
        if (!anim_enemybladewormspawnpoint_4333_initialized) {
            anim_enemybladewormspawnpoint_4333_initialized = true;
            images_enemybladewormspawnpoint_4333_0_0[0] = get_internal_image(8564);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_enemybladewormspawnpoint_4333(int x, int y)
{
    return new (Active::pool.create()) EnemyBladewormSpawnPoint_4333(x, y);
}
static Image* images_bossbwmastercannonball2_4334_0_0[4];
static Direction direction_bossbwmastercannonball2_4334_0_0 = {0, 25, 25, 0, -1, images_bossbwmastercannonball2_4334_0_0, 4};
static Animation anim_bossbwmastercannonball2_4334_0 = {&direction_bossbwmastercannonball2_4334_0_0, &direction_bossbwmastercannonball2_4334_0_0, &direction_bossbwmastercannonball2_4334_0_0, &direction_bossbwmastercannonball2_4334_0_0, &direction_bossbwmastercannonball2_4334_0_0, &direction_bossbwmastercannonball2_4334_0_0, &direction_bossbwmastercannonball2_4334_0_0, &direction_bossbwmastercannonball2_4334_0_0, &direction_bossbwmastercannonball2_4334_0_0, &direction_bossbwmastercannonball2_4334_0_0, &direction_bossbwmastercannonball2_4334_0_0, &direction_bossbwmastercannonball2_4334_0_0, &direction_bossbwmastercannonball2_4334_0_0, &direction_bossbwmastercannonball2_4334_0_0, &direction_bossbwmastercannonball2_4334_0_0, &direction_bossbwmastercannonball2_4334_0_0, NULL, &direction_bossbwmastercannonball2_4334_0_0, &direction_bossbwmastercannonball2_4334_0_0, &direction_bossbwmastercannonball2_4334_0_0, &direction_bossbwmastercannonball2_4334_0_0, &direction_bossbwmastercannonball2_4334_0_0, &direction_bossbwmastercannonball2_4334_0_0, &direction_bossbwmastercannonball2_4334_0_0, &direction_bossbwmastercannonball2_4334_0_0, &direction_bossbwmastercannonball2_4334_0_0, &direction_bossbwmastercannonball2_4334_0_0, &direction_bossbwmastercannonball2_4334_0_0, &direction_bossbwmastercannonball2_4334_0_0, &direction_bossbwmastercannonball2_4334_0_0, &direction_bossbwmastercannonball2_4334_0_0, &direction_bossbwmastercannonball2_4334_0_0};
static Animation * anim_array_bossbwmastercannonball2_4334[1] = {&anim_bossbwmastercannonball2_4334_0};
static Animations anim_bossbwmastercannonball2_4334 = {1, &anim_array_bossbwmastercannonball2_4334[0]};
static bool anim_bossbwmastercannonball2_4334_initialized;
class BossBWMasterCannonball2_4334 : public Active
{
public:
    BossBWMasterCannonball2_4334(int x, int y) : Active(x, y, BossBWMasterCannonball2_4334_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_BWMasterCannonball 2", 25);
#endif
        this->animations = &anim_bossbwmastercannonball2_4334;
        if (!anim_bossbwmastercannonball2_4334_initialized) {
            anim_bossbwmastercannonball2_4334_initialized = true;
            images_bossbwmastercannonball2_4334_0_0[0] = get_internal_image(16997);
            images_bossbwmastercannonball2_4334_0_0[1] = get_internal_image(16998);
            images_bossbwmastercannonball2_4334_0_0[2] = get_internal_image(16999);
            images_bossbwmastercannonball2_4334_0_0[3] = get_internal_image(17000);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossbwmastercannonball2_4334(int x, int y)
{
    return new (Active::pool.create()) BossBWMasterCannonball2_4334(x, y);
}
static Image* images_bossbwmastercannonball_4335_0_0[3];
static Direction direction_bossbwmastercannonball_4335_0_0 = {0, 50, 50, 0, -1, images_bossbwmastercannonball_4335_0_0, 3};
static Animation anim_bossbwmastercannonball_4335_0 = {&direction_bossbwmastercannonball_4335_0_0, &direction_bossbwmastercannonball_4335_0_0, &direction_bossbwmastercannonball_4335_0_0, &direction_bossbwmastercannonball_4335_0_0, &direction_bossbwmastercannonball_4335_0_0, &direction_bossbwmastercannonball_4335_0_0, &direction_bossbwmastercannonball_4335_0_0, &direction_bossbwmastercannonball_4335_0_0, &direction_bossbwmastercannonball_4335_0_0, &direction_bossbwmastercannonball_4335_0_0, &direction_bossbwmastercannonball_4335_0_0, &direction_bossbwmastercannonball_4335_0_0, &direction_bossbwmastercannonball_4335_0_0, &direction_bossbwmastercannonball_4335_0_0, &direction_bossbwmastercannonball_4335_0_0, &direction_bossbwmastercannonball_4335_0_0, NULL, &direction_bossbwmastercannonball_4335_0_0, &direction_bossbwmastercannonball_4335_0_0, &direction_bossbwmastercannonball_4335_0_0, &direction_bossbwmastercannonball_4335_0_0, &direction_bossbwmastercannonball_4335_0_0, &direction_bossbwmastercannonball_4335_0_0, &direction_bossbwmastercannonball_4335_0_0, &direction_bossbwmastercannonball_4335_0_0, &direction_bossbwmastercannonball_4335_0_0, &direction_bossbwmastercannonball_4335_0_0, &direction_bossbwmastercannonball_4335_0_0, &direction_bossbwmastercannonball_4335_0_0, &direction_bossbwmastercannonball_4335_0_0, &direction_bossbwmastercannonball_4335_0_0, &direction_bossbwmastercannonball_4335_0_0};
static Animation * anim_array_bossbwmastercannonball_4335[1] = {&anim_bossbwmastercannonball_4335_0};
static Animations anim_bossbwmastercannonball_4335 = {1, &anim_array_bossbwmastercannonball_4335[0]};
static bool anim_bossbwmastercannonball_4335_initialized;
class BossBWMasterCannonball_4335 : public Active
{
public:
    BossBWMasterCannonball_4335(int x, int y) : Active(x, y, BossBWMasterCannonball_4335_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_BWMasterCannonball", 23);
#endif
        this->animations = &anim_bossbwmastercannonball_4335;
        if (!anim_bossbwmastercannonball_4335_initialized) {
            anim_bossbwmastercannonball_4335_initialized = true;
            images_bossbwmastercannonball_4335_0_0[0] = get_internal_image(16994);
            images_bossbwmastercannonball_4335_0_0[1] = get_internal_image(16995);
            images_bossbwmastercannonball_4335_0_0[2] = get_internal_image(16996);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossbwmastercannonball_4335(int x, int y)
{
    return new (Active::pool.create()) BossBWMasterCannonball_4335(x, y);
}
static Image* images_effectspeedline2_4336_0_0[1];
static Direction direction_effectspeedline2_4336_0_0 = {0, 50, 50, 0, 1, images_effectspeedline2_4336_0_0, 1};
static Animation anim_effectspeedline2_4336_0 = {&direction_effectspeedline2_4336_0_0, &direction_effectspeedline2_4336_0_0, &direction_effectspeedline2_4336_0_0, &direction_effectspeedline2_4336_0_0, &direction_effectspeedline2_4336_0_0, &direction_effectspeedline2_4336_0_0, &direction_effectspeedline2_4336_0_0, &direction_effectspeedline2_4336_0_0, &direction_effectspeedline2_4336_0_0, &direction_effectspeedline2_4336_0_0, &direction_effectspeedline2_4336_0_0, &direction_effectspeedline2_4336_0_0, &direction_effectspeedline2_4336_0_0, &direction_effectspeedline2_4336_0_0, &direction_effectspeedline2_4336_0_0, &direction_effectspeedline2_4336_0_0, NULL, &direction_effectspeedline2_4336_0_0, &direction_effectspeedline2_4336_0_0, &direction_effectspeedline2_4336_0_0, &direction_effectspeedline2_4336_0_0, &direction_effectspeedline2_4336_0_0, &direction_effectspeedline2_4336_0_0, &direction_effectspeedline2_4336_0_0, &direction_effectspeedline2_4336_0_0, &direction_effectspeedline2_4336_0_0, &direction_effectspeedline2_4336_0_0, &direction_effectspeedline2_4336_0_0, &direction_effectspeedline2_4336_0_0, &direction_effectspeedline2_4336_0_0, &direction_effectspeedline2_4336_0_0, &direction_effectspeedline2_4336_0_0};
static Animation * anim_array_effectspeedline2_4336[1] = {&anim_effectspeedline2_4336_0};
static Animations anim_effectspeedline2_4336 = {1, &anim_array_effectspeedline2_4336[0]};
static bool anim_effectspeedline2_4336_initialized;
class EffectSpeedLine2_4336 : public Active
{
public:
    EffectSpeedLine2_4336(int x, int y) : Active(x, y, EffectSpeedLine2_4336_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Effect_SpeedLine 2", 18);
#endif
        flags &= ~SCROLL;
        this->animations = &anim_effectspeedline2_4336;
        if (!anim_effectspeedline2_4336_initialized) {
            anim_effectspeedline2_4336_initialized = true;
            images_effectspeedline2_4336_0_0[0] = get_internal_image(17015);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_effectspeedline2_4336(int x, int y)
{
    return new (Active::pool.create()) EffectSpeedLine2_4336(x, y);
}
static Image* images_liftoffjet1_4337_0_0[2];
static Direction direction_liftoffjet1_4337_0_0 = {0, 50, 50, 0, -1, images_liftoffjet1_4337_0_0, 2};
static Animation anim_liftoffjet1_4337_0 = {&direction_liftoffjet1_4337_0_0, &direction_liftoffjet1_4337_0_0, &direction_liftoffjet1_4337_0_0, &direction_liftoffjet1_4337_0_0, &direction_liftoffjet1_4337_0_0, &direction_liftoffjet1_4337_0_0, &direction_liftoffjet1_4337_0_0, &direction_liftoffjet1_4337_0_0, &direction_liftoffjet1_4337_0_0, &direction_liftoffjet1_4337_0_0, &direction_liftoffjet1_4337_0_0, &direction_liftoffjet1_4337_0_0, &direction_liftoffjet1_4337_0_0, &direction_liftoffjet1_4337_0_0, &direction_liftoffjet1_4337_0_0, &direction_liftoffjet1_4337_0_0, NULL, &direction_liftoffjet1_4337_0_0, &direction_liftoffjet1_4337_0_0, &direction_liftoffjet1_4337_0_0, &direction_liftoffjet1_4337_0_0, &direction_liftoffjet1_4337_0_0, &direction_liftoffjet1_4337_0_0, &direction_liftoffjet1_4337_0_0, &direction_liftoffjet1_4337_0_0, &direction_liftoffjet1_4337_0_0, &direction_liftoffjet1_4337_0_0, &direction_liftoffjet1_4337_0_0, &direction_liftoffjet1_4337_0_0, &direction_liftoffjet1_4337_0_0, &direction_liftoffjet1_4337_0_0, &direction_liftoffjet1_4337_0_0};
static Animation * anim_array_liftoffjet1_4337[1] = {&anim_liftoffjet1_4337_0};
static Animations anim_liftoffjet1_4337 = {1, &anim_array_liftoffjet1_4337[0]};
static bool anim_liftoffjet1_4337_initialized;
class LiftoffJet1_4337 : public Active
{
public:
    LiftoffJet1_4337(int x, int y) : Active(x, y, LiftoffJet1_4337_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Liftoff_Jet 1", 13);
#endif
        this->animations = &anim_liftoffjet1_4337;
        if (!anim_liftoffjet1_4337_initialized) {
            anim_liftoffjet1_4337_initialized = true;
            images_liftoffjet1_4337_0_0[0] = get_internal_image(17019);
            images_liftoffjet1_4337_0_0[1] = get_internal_image(16989);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_liftoffjet1_4337(int x, int y)
{
    return new (Active::pool.create()) LiftoffJet1_4337(x, y);
}
class Backdrop_4338 : public Backdrop
{
public:
    Backdrop_4338(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP
        manager.frame->back_instances[BACK_ID_BACKDROP].push_back(this);
#endif
        image = get_internal_image(6767);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop_4338(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop_4338(x, y);
}
class Backdrop2_4339 : public Backdrop
{
public:
    Backdrop2_4339(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 2", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_2
        manager.frame->back_instances[BACK_ID_BACKDROP_2].push_back(this);
#endif
        image = get_internal_image(7072);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop2_4339(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop2_4339(x, y);
}
class MetalBricks2_4340 : public Backdrop
{
public:
    MetalBricks2_4340(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Metal bricks 2", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_METAL_BRICKS_2
        manager.frame->back_instances[BACK_ID_METAL_BRICKS_2].push_back(this);
#endif
        image = get_internal_image(16932);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_metalbricks2_4340(int x, int y)
{
    return new (Backdrop::pool.create()) MetalBricks2_4340(x, y);
}
class MetalBricks3_4341 : public Backdrop
{
public:
    MetalBricks3_4341(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Metal bricks 3", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_METAL_BRICKS_3
        manager.frame->back_instances[BACK_ID_METAL_BRICKS_3].push_back(this);
#endif
        image = get_internal_image(16937);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_metalbricks3_4341(int x, int y)
{
    return new (Backdrop::pool.create()) MetalBricks3_4341(x, y);
}
static Image* images_playerthrusterflame_4342_0_0[5];
static Direction direction_playerthrusterflame_4342_0_0 = {0, 50, 50, 0, -1, images_playerthrusterflame_4342_0_0, 5};
static Image* images_playerthrusterflame_4342_0_1[4];
static Direction direction_playerthrusterflame_4342_0_1 = {1, 50, 50, 0, -1, images_playerthrusterflame_4342_0_1, 4};
static Animation anim_playerthrusterflame_4342_0 = {&direction_playerthrusterflame_4342_0_0, &direction_playerthrusterflame_4342_0_1, &direction_playerthrusterflame_4342_0_1, &direction_playerthrusterflame_4342_0_1, &direction_playerthrusterflame_4342_0_1, &direction_playerthrusterflame_4342_0_1, &direction_playerthrusterflame_4342_0_1, &direction_playerthrusterflame_4342_0_1, &direction_playerthrusterflame_4342_0_1, &direction_playerthrusterflame_4342_0_1, &direction_playerthrusterflame_4342_0_1, &direction_playerthrusterflame_4342_0_1, &direction_playerthrusterflame_4342_0_1, &direction_playerthrusterflame_4342_0_1, &direction_playerthrusterflame_4342_0_1, &direction_playerthrusterflame_4342_0_1, &direction_playerthrusterflame_4342_0_1, &direction_playerthrusterflame_4342_0_0, &direction_playerthrusterflame_4342_0_0, &direction_playerthrusterflame_4342_0_0, &direction_playerthrusterflame_4342_0_0, &direction_playerthrusterflame_4342_0_0, &direction_playerthrusterflame_4342_0_0, &direction_playerthrusterflame_4342_0_0, &direction_playerthrusterflame_4342_0_0, &direction_playerthrusterflame_4342_0_0, &direction_playerthrusterflame_4342_0_0, &direction_playerthrusterflame_4342_0_0, &direction_playerthrusterflame_4342_0_0, &direction_playerthrusterflame_4342_0_0, &direction_playerthrusterflame_4342_0_0, &direction_playerthrusterflame_4342_0_0};
static Animation * anim_array_playerthrusterflame_4342[1] = {&anim_playerthrusterflame_4342_0};
static Animations anim_playerthrusterflame_4342 = {1, &anim_array_playerthrusterflame_4342[0]};
static bool anim_playerthrusterflame_4342_initialized;
class PlayerThrusterFlame_4342 : public Active
{
public:
    PlayerThrusterFlame_4342(int x, int y) : Active(x, y, PlayerThrusterFlame_4342_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Player_ThrusterFlame", 20);
#endif
        this->animations = &anim_playerthrusterflame_4342;
        if (!anim_playerthrusterflame_4342_initialized) {
            anim_playerthrusterflame_4342_initialized = true;
            images_playerthrusterflame_4342_0_0[0] = get_internal_image(8574);
            images_playerthrusterflame_4342_0_0[1] = get_internal_image(16781);
            images_playerthrusterflame_4342_0_0[2] = get_internal_image(16882);
            images_playerthrusterflame_4342_0_0[3] = get_internal_image(16895);
            images_playerthrusterflame_4342_0_0[4] = get_internal_image(16896);
            images_playerthrusterflame_4342_0_1[0] = get_internal_image(16910);
            images_playerthrusterflame_4342_0_1[1] = get_internal_image(16907);
            images_playerthrusterflame_4342_0_1[2] = get_internal_image(16908);
            images_playerthrusterflame_4342_0_1[3] = get_internal_image(16909);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_playerthrusterflame_4342(int x, int y)
{
    return new (Active::pool.create()) PlayerThrusterFlame_4342(x, y);
}
static Image* images_effectwarpspeedback_4343_0_0[1];
static Direction direction_effectwarpspeedback_4343_0_0 = {0, 50, 50, 0, 1, images_effectwarpspeedback_4343_0_0, 1};
static Animation anim_effectwarpspeedback_4343_0 = {&direction_effectwarpspeedback_4343_0_0, &direction_effectwarpspeedback_4343_0_0, &direction_effectwarpspeedback_4343_0_0, &direction_effectwarpspeedback_4343_0_0, &direction_effectwarpspeedback_4343_0_0, &direction_effectwarpspeedback_4343_0_0, &direction_effectwarpspeedback_4343_0_0, &direction_effectwarpspeedback_4343_0_0, &direction_effectwarpspeedback_4343_0_0, &direction_effectwarpspeedback_4343_0_0, &direction_effectwarpspeedback_4343_0_0, &direction_effectwarpspeedback_4343_0_0, &direction_effectwarpspeedback_4343_0_0, &direction_effectwarpspeedback_4343_0_0, &direction_effectwarpspeedback_4343_0_0, &direction_effectwarpspeedback_4343_0_0, NULL, &direction_effectwarpspeedback_4343_0_0, &direction_effectwarpspeedback_4343_0_0, &direction_effectwarpspeedback_4343_0_0, &direction_effectwarpspeedback_4343_0_0, &direction_effectwarpspeedback_4343_0_0, &direction_effectwarpspeedback_4343_0_0, &direction_effectwarpspeedback_4343_0_0, &direction_effectwarpspeedback_4343_0_0, &direction_effectwarpspeedback_4343_0_0, &direction_effectwarpspeedback_4343_0_0, &direction_effectwarpspeedback_4343_0_0, &direction_effectwarpspeedback_4343_0_0, &direction_effectwarpspeedback_4343_0_0, &direction_effectwarpspeedback_4343_0_0, &direction_effectwarpspeedback_4343_0_0};
static Animation * anim_array_effectwarpspeedback_4343[1] = {&anim_effectwarpspeedback_4343_0};
static Animations anim_effectwarpspeedback_4343 = {1, &anim_array_effectwarpspeedback_4343[0]};
static bool anim_effectwarpspeedback_4343_initialized;
class EffectWarpSpeedBack_4343 : public Active
{
public:
    EffectWarpSpeedBack_4343(int x, int y) : Active(x, y, EffectWarpSpeedBack_4343_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Effect_WarpSpeedBack", 20);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        this->animations = &anim_effectwarpspeedback_4343;
        if (!anim_effectwarpspeedback_4343_initialized) {
            anim_effectwarpspeedback_4343_initialized = true;
            images_effectwarpspeedback_4343_0_0[0] = get_internal_image(16986);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_shader(Render::ADDITIVE);
        create_alterables();
    }
};
FrameObject * create_effectwarpspeedback_4343(int x, int y)
{
    return new (Active::pool.create()) EffectWarpSpeedBack_4343(x, y);
}
class Backdrop3_4344 : public Backdrop
{
public:
    Backdrop3_4344(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 3", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_3
        manager.frame->back_instances[BACK_ID_BACKDROP_3].push_back(this);
#endif
        image = get_internal_image(8060);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop3_4344(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop3_4344(x, y);
}
static Image* images_bossbwmasterintro_4345_0_0[1];
static Direction direction_bossbwmasterintro_4345_0_0 = {0, 50, 50, 0, 1, images_bossbwmasterintro_4345_0_0, 1};
static Animation anim_bossbwmasterintro_4345_0 = {&direction_bossbwmasterintro_4345_0_0, &direction_bossbwmasterintro_4345_0_0, &direction_bossbwmasterintro_4345_0_0, &direction_bossbwmasterintro_4345_0_0, &direction_bossbwmasterintro_4345_0_0, &direction_bossbwmasterintro_4345_0_0, &direction_bossbwmasterintro_4345_0_0, &direction_bossbwmasterintro_4345_0_0, &direction_bossbwmasterintro_4345_0_0, &direction_bossbwmasterintro_4345_0_0, &direction_bossbwmasterintro_4345_0_0, &direction_bossbwmasterintro_4345_0_0, &direction_bossbwmasterintro_4345_0_0, &direction_bossbwmasterintro_4345_0_0, &direction_bossbwmasterintro_4345_0_0, &direction_bossbwmasterintro_4345_0_0, NULL, &direction_bossbwmasterintro_4345_0_0, &direction_bossbwmasterintro_4345_0_0, &direction_bossbwmasterintro_4345_0_0, &direction_bossbwmasterintro_4345_0_0, &direction_bossbwmasterintro_4345_0_0, &direction_bossbwmasterintro_4345_0_0, &direction_bossbwmasterintro_4345_0_0, &direction_bossbwmasterintro_4345_0_0, &direction_bossbwmasterintro_4345_0_0, &direction_bossbwmasterintro_4345_0_0, &direction_bossbwmasterintro_4345_0_0, &direction_bossbwmasterintro_4345_0_0, &direction_bossbwmasterintro_4345_0_0, &direction_bossbwmasterintro_4345_0_0, &direction_bossbwmasterintro_4345_0_0};
static Animation * anim_array_bossbwmasterintro_4345[1] = {&anim_bossbwmasterintro_4345_0};
static Animations anim_bossbwmasterintro_4345 = {1, &anim_array_bossbwmasterintro_4345[0]};
static bool anim_bossbwmasterintro_4345_initialized;
class BossBWMasterIntro_4345 : public Active
{
public:
    BossBWMasterIntro_4345(int x, int y) : Active(x, y, BossBWMasterIntro_4345_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_BWMasterIntro", 18);
#endif
        this->animations = &anim_bossbwmasterintro_4345;
        if (!anim_bossbwmasterintro_4345_initialized) {
            anim_bossbwmasterintro_4345_initialized = true;
            images_bossbwmasterintro_4345_0_0[0] = get_internal_image(16993);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bossbwmasterintro_4345(int x, int y)
{
    return new (Active::pool.create()) BossBWMasterIntro_4345(x, y);
}
static Image* images_enemysweeperbeam_4346_0_0[3];
static Direction direction_enemysweeperbeam_4346_0_0 = {0, 50, 50, 0, -1, images_enemysweeperbeam_4346_0_0, 3};
static Image* images_enemysweeperbeam_4346_0_1[4];
static Direction direction_enemysweeperbeam_4346_0_1 = {1, 25, 25, 0, -1, images_enemysweeperbeam_4346_0_1, 4};
static Animation anim_enemysweeperbeam_4346_0 = {&direction_enemysweeperbeam_4346_0_0, &direction_enemysweeperbeam_4346_0_1, &direction_enemysweeperbeam_4346_0_1, &direction_enemysweeperbeam_4346_0_1, &direction_enemysweeperbeam_4346_0_1, &direction_enemysweeperbeam_4346_0_1, &direction_enemysweeperbeam_4346_0_1, &direction_enemysweeperbeam_4346_0_1, &direction_enemysweeperbeam_4346_0_1, &direction_enemysweeperbeam_4346_0_1, &direction_enemysweeperbeam_4346_0_1, &direction_enemysweeperbeam_4346_0_1, &direction_enemysweeperbeam_4346_0_1, &direction_enemysweeperbeam_4346_0_1, &direction_enemysweeperbeam_4346_0_1, &direction_enemysweeperbeam_4346_0_1, &direction_enemysweeperbeam_4346_0_1, &direction_enemysweeperbeam_4346_0_0, &direction_enemysweeperbeam_4346_0_0, &direction_enemysweeperbeam_4346_0_0, &direction_enemysweeperbeam_4346_0_0, &direction_enemysweeperbeam_4346_0_0, &direction_enemysweeperbeam_4346_0_0, &direction_enemysweeperbeam_4346_0_0, &direction_enemysweeperbeam_4346_0_0, &direction_enemysweeperbeam_4346_0_0, &direction_enemysweeperbeam_4346_0_0, &direction_enemysweeperbeam_4346_0_0, &direction_enemysweeperbeam_4346_0_0, &direction_enemysweeperbeam_4346_0_0, &direction_enemysweeperbeam_4346_0_0, &direction_enemysweeperbeam_4346_0_0};
static Animation * anim_array_enemysweeperbeam_4346[1] = {&anim_enemysweeperbeam_4346_0};
static Animations anim_enemysweeperbeam_4346 = {1, &anim_array_enemysweeperbeam_4346[0]};
static bool anim_enemysweeperbeam_4346_initialized;
class EnemySweeperBeam_4346 : public Active
{
public:
    EnemySweeperBeam_4346(int x, int y) : Active(x, y, EnemySweeperBeam_4346_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_SweeperBeam", 17);
#endif
        set_visible(false);
        this->animations = &anim_enemysweeperbeam_4346;
        if (!anim_enemysweeperbeam_4346_initialized) {
            anim_enemysweeperbeam_4346_initialized = true;
            images_enemysweeperbeam_4346_0_0[0] = get_internal_image(8218);
            images_enemysweeperbeam_4346_0_0[1] = get_internal_image(8274);
            images_enemysweeperbeam_4346_0_0[2] = get_internal_image(8388);
            images_enemysweeperbeam_4346_0_1[0] = get_internal_image(8224);
            images_enemysweeperbeam_4346_0_1[1] = get_internal_image(8225);
            images_enemysweeperbeam_4346_0_1[2] = get_internal_image(8273);
            images_enemysweeperbeam_4346_0_1[3] = get_internal_image(8225);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_enemysweeperbeam_4346(int x, int y)
{
    return new (Active::pool.create()) EnemySweeperBeam_4346(x, y);
}
static Image* images_playertorqueship_4347_0_0[5];
static Direction direction_playertorqueship_4347_0_0 = {0, 40, 40, 0, -1, images_playertorqueship_4347_0_0, 5};
static Image* images_playertorqueship_4347_0_1[5];
static Direction direction_playertorqueship_4347_0_1 = {1, 40, 40, 0, -1, images_playertorqueship_4347_0_1, 5};
static Animation anim_playertorqueship_4347_0 = {&direction_playertorqueship_4347_0_0, &direction_playertorqueship_4347_0_1, &direction_playertorqueship_4347_0_1, &direction_playertorqueship_4347_0_1, &direction_playertorqueship_4347_0_1, &direction_playertorqueship_4347_0_1, &direction_playertorqueship_4347_0_1, &direction_playertorqueship_4347_0_1, &direction_playertorqueship_4347_0_1, &direction_playertorqueship_4347_0_1, &direction_playertorqueship_4347_0_1, &direction_playertorqueship_4347_0_1, &direction_playertorqueship_4347_0_1, &direction_playertorqueship_4347_0_1, &direction_playertorqueship_4347_0_1, &direction_playertorqueship_4347_0_1, &direction_playertorqueship_4347_0_1, &direction_playertorqueship_4347_0_0, &direction_playertorqueship_4347_0_0, &direction_playertorqueship_4347_0_0, &direction_playertorqueship_4347_0_0, &direction_playertorqueship_4347_0_0, &direction_playertorqueship_4347_0_0, &direction_playertorqueship_4347_0_0, &direction_playertorqueship_4347_0_0, &direction_playertorqueship_4347_0_0, &direction_playertorqueship_4347_0_0, &direction_playertorqueship_4347_0_0, &direction_playertorqueship_4347_0_0, &direction_playertorqueship_4347_0_0, &direction_playertorqueship_4347_0_0, &direction_playertorqueship_4347_0_0};
static Animation * anim_array_playertorqueship_4347[1] = {&anim_playertorqueship_4347_0};
static Animations anim_playertorqueship_4347 = {1, &anim_array_playertorqueship_4347[0]};
static bool anim_playertorqueship_4347_initialized;
class PlayerTorqueShip_4347 : public Active
{
public:
    PlayerTorqueShip_4347(int x, int y) : Active(x, y, PlayerTorqueShip_4347_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Player_TorqueShip", 17);
#endif
        this->animations = &anim_playertorqueship_4347;
        if (!anim_playertorqueship_4347_initialized) {
            anim_playertorqueship_4347_initialized = true;
            images_playertorqueship_4347_0_0[0] = get_internal_image(7260);
            images_playertorqueship_4347_0_0[1] = get_internal_image(7289);
            images_playertorqueship_4347_0_0[2] = get_internal_image(7258);
            images_playertorqueship_4347_0_0[3] = get_internal_image(7312);
            images_playertorqueship_4347_0_0[4] = get_internal_image(7393);
            images_playertorqueship_4347_0_1[0] = get_internal_image(7254);
            images_playertorqueship_4347_0_1[1] = get_internal_image(7257);
            images_playertorqueship_4347_0_1[2] = get_internal_image(7590);
            images_playertorqueship_4347_0_1[3] = get_internal_image(8043);
            images_playertorqueship_4347_0_1[4] = get_internal_image(8049);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 110);
        alterables->values.set(1, 128);
        alterables->values.set(2, 2);
    }
};
FrameObject * create_playertorqueship_4347(int x, int y)
{
    return new (Active::pool.create()) PlayerTorqueShip_4347(x, y);
}
static Image* images_playerhitbox_4348_0_0[1];
static Direction direction_playerhitbox_4348_0_0 = {0, 50, 50, 0, -1, images_playerhitbox_4348_0_0, 1};
static Animation anim_playerhitbox_4348_0 = {&direction_playerhitbox_4348_0_0, &direction_playerhitbox_4348_0_0, &direction_playerhitbox_4348_0_0, &direction_playerhitbox_4348_0_0, &direction_playerhitbox_4348_0_0, &direction_playerhitbox_4348_0_0, &direction_playerhitbox_4348_0_0, &direction_playerhitbox_4348_0_0, &direction_playerhitbox_4348_0_0, &direction_playerhitbox_4348_0_0, &direction_playerhitbox_4348_0_0, &direction_playerhitbox_4348_0_0, &direction_playerhitbox_4348_0_0, &direction_playerhitbox_4348_0_0, &direction_playerhitbox_4348_0_0, &direction_playerhitbox_4348_0_0, NULL, &direction_playerhitbox_4348_0_0, &direction_playerhitbox_4348_0_0, &direction_playerhitbox_4348_0_0, &direction_playerhitbox_4348_0_0, &direction_playerhitbox_4348_0_0, &direction_playerhitbox_4348_0_0, &direction_playerhitbox_4348_0_0, &direction_playerhitbox_4348_0_0, &direction_playerhitbox_4348_0_0, &direction_playerhitbox_4348_0_0, &direction_playerhitbox_4348_0_0, &direction_playerhitbox_4348_0_0, &direction_playerhitbox_4348_0_0, &direction_playerhitbox_4348_0_0, &direction_playerhitbox_4348_0_0};
static Image* images_playerhitbox_4348_7_0[1];
static Direction direction_playerhitbox_4348_7_0 = {0, 50, 50, 0, -1, images_playerhitbox_4348_7_0, 1};
static Image* images_playerhitbox_4348_7_1[1];
static Direction direction_playerhitbox_4348_7_1 = {1, 50, 50, 0, -1, images_playerhitbox_4348_7_1, 1};
static Animation anim_playerhitbox_4348_7 = {&direction_playerhitbox_4348_7_0, &direction_playerhitbox_4348_7_1, &direction_playerhitbox_4348_7_1, &direction_playerhitbox_4348_7_1, &direction_playerhitbox_4348_7_1, &direction_playerhitbox_4348_7_1, &direction_playerhitbox_4348_7_1, &direction_playerhitbox_4348_7_1, &direction_playerhitbox_4348_7_1, &direction_playerhitbox_4348_7_1, &direction_playerhitbox_4348_7_1, &direction_playerhitbox_4348_7_1, &direction_playerhitbox_4348_7_1, &direction_playerhitbox_4348_7_1, &direction_playerhitbox_4348_7_1, &direction_playerhitbox_4348_7_1, &direction_playerhitbox_4348_7_1, &direction_playerhitbox_4348_7_0, &direction_playerhitbox_4348_7_0, &direction_playerhitbox_4348_7_0, &direction_playerhitbox_4348_7_0, &direction_playerhitbox_4348_7_0, &direction_playerhitbox_4348_7_0, &direction_playerhitbox_4348_7_0, &direction_playerhitbox_4348_7_0, &direction_playerhitbox_4348_7_0, &direction_playerhitbox_4348_7_0, &direction_playerhitbox_4348_7_0, &direction_playerhitbox_4348_7_0, &direction_playerhitbox_4348_7_0, &direction_playerhitbox_4348_7_0, &direction_playerhitbox_4348_7_0};
static Image* images_playerhitbox_4348_8_0[1];
static Direction direction_playerhitbox_4348_8_0 = {0, 50, 50, 0, -1, images_playerhitbox_4348_8_0, 1};
static Image* images_playerhitbox_4348_8_1[1];
static Direction direction_playerhitbox_4348_8_1 = {1, 50, 50, 0, -1, images_playerhitbox_4348_8_1, 1};
static Animation anim_playerhitbox_4348_8 = {&direction_playerhitbox_4348_8_0, &direction_playerhitbox_4348_8_1, &direction_playerhitbox_4348_8_1, &direction_playerhitbox_4348_8_1, &direction_playerhitbox_4348_8_1, &direction_playerhitbox_4348_8_1, &direction_playerhitbox_4348_8_1, &direction_playerhitbox_4348_8_1, &direction_playerhitbox_4348_8_1, &direction_playerhitbox_4348_8_1, &direction_playerhitbox_4348_8_1, &direction_playerhitbox_4348_8_1, &direction_playerhitbox_4348_8_1, &direction_playerhitbox_4348_8_1, &direction_playerhitbox_4348_8_1, &direction_playerhitbox_4348_8_1, &direction_playerhitbox_4348_8_1, &direction_playerhitbox_4348_8_0, &direction_playerhitbox_4348_8_0, &direction_playerhitbox_4348_8_0, &direction_playerhitbox_4348_8_0, &direction_playerhitbox_4348_8_0, &direction_playerhitbox_4348_8_0, &direction_playerhitbox_4348_8_0, &direction_playerhitbox_4348_8_0, &direction_playerhitbox_4348_8_0, &direction_playerhitbox_4348_8_0, &direction_playerhitbox_4348_8_0, &direction_playerhitbox_4348_8_0, &direction_playerhitbox_4348_8_0, &direction_playerhitbox_4348_8_0, &direction_playerhitbox_4348_8_0};
static Image* images_playerhitbox_4348_9_0[1];
static Direction direction_playerhitbox_4348_9_0 = {0, 50, 50, 0, -1, images_playerhitbox_4348_9_0, 1};
static Animation anim_playerhitbox_4348_9 = {&direction_playerhitbox_4348_9_0, &direction_playerhitbox_4348_9_0, &direction_playerhitbox_4348_9_0, &direction_playerhitbox_4348_9_0, &direction_playerhitbox_4348_9_0, &direction_playerhitbox_4348_9_0, &direction_playerhitbox_4348_9_0, &direction_playerhitbox_4348_9_0, &direction_playerhitbox_4348_9_0, &direction_playerhitbox_4348_9_0, &direction_playerhitbox_4348_9_0, &direction_playerhitbox_4348_9_0, &direction_playerhitbox_4348_9_0, &direction_playerhitbox_4348_9_0, &direction_playerhitbox_4348_9_0, &direction_playerhitbox_4348_9_0, NULL, &direction_playerhitbox_4348_9_0, &direction_playerhitbox_4348_9_0, &direction_playerhitbox_4348_9_0, &direction_playerhitbox_4348_9_0, &direction_playerhitbox_4348_9_0, &direction_playerhitbox_4348_9_0, &direction_playerhitbox_4348_9_0, &direction_playerhitbox_4348_9_0, &direction_playerhitbox_4348_9_0, &direction_playerhitbox_4348_9_0, &direction_playerhitbox_4348_9_0, &direction_playerhitbox_4348_9_0, &direction_playerhitbox_4348_9_0, &direction_playerhitbox_4348_9_0, &direction_playerhitbox_4348_9_0};
static Animation * anim_array_playerhitbox_4348[10] = {&anim_playerhitbox_4348_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_playerhitbox_4348_7, &anim_playerhitbox_4348_8, &anim_playerhitbox_4348_9};
static Animations anim_playerhitbox_4348 = {10, &anim_array_playerhitbox_4348[0]};
static bool anim_playerhitbox_4348_initialized;
class PlayerHitBox_4348 : public Active
{
public:
    PlayerHitBox_4348(int x, int y) : Active(x, y, PlayerHitBox_4348_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Player_HitBox", 13);
#endif
        set_visible(false);
        this->animations = &anim_playerhitbox_4348;
        if (!anim_playerhitbox_4348_initialized) {
            anim_playerhitbox_4348_initialized = true;
            images_playerhitbox_4348_0_0[0] = get_internal_image(16911);
            images_playerhitbox_4348_7_0[0] = get_internal_image(2384);
            images_playerhitbox_4348_7_1[0] = get_internal_image(1068);
            images_playerhitbox_4348_8_0[0] = get_internal_image(9228);
            images_playerhitbox_4348_8_1[0] = get_internal_image(9214);
            images_playerhitbox_4348_9_0[0] = get_internal_image(11936);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_playerhitbox_4348(int x, int y)
{
    return new (Active::pool.create()) PlayerHitBox_4348(x, y);
}
static Image* images_enemyspaceorb_4349_0_0[1];
static Direction direction_enemyspaceorb_4349_0_0 = {0, 50, 50, 0, 1, images_enemyspaceorb_4349_0_0, 1};
static Animation anim_enemyspaceorb_4349_0 = {&direction_enemyspaceorb_4349_0_0, &direction_enemyspaceorb_4349_0_0, &direction_enemyspaceorb_4349_0_0, &direction_enemyspaceorb_4349_0_0, &direction_enemyspaceorb_4349_0_0, &direction_enemyspaceorb_4349_0_0, &direction_enemyspaceorb_4349_0_0, &direction_enemyspaceorb_4349_0_0, &direction_enemyspaceorb_4349_0_0, &direction_enemyspaceorb_4349_0_0, &direction_enemyspaceorb_4349_0_0, &direction_enemyspaceorb_4349_0_0, &direction_enemyspaceorb_4349_0_0, &direction_enemyspaceorb_4349_0_0, &direction_enemyspaceorb_4349_0_0, &direction_enemyspaceorb_4349_0_0, NULL, &direction_enemyspaceorb_4349_0_0, &direction_enemyspaceorb_4349_0_0, &direction_enemyspaceorb_4349_0_0, &direction_enemyspaceorb_4349_0_0, &direction_enemyspaceorb_4349_0_0, &direction_enemyspaceorb_4349_0_0, &direction_enemyspaceorb_4349_0_0, &direction_enemyspaceorb_4349_0_0, &direction_enemyspaceorb_4349_0_0, &direction_enemyspaceorb_4349_0_0, &direction_enemyspaceorb_4349_0_0, &direction_enemyspaceorb_4349_0_0, &direction_enemyspaceorb_4349_0_0, &direction_enemyspaceorb_4349_0_0, &direction_enemyspaceorb_4349_0_0};
static Animation * anim_array_enemyspaceorb_4349[1] = {&anim_enemyspaceorb_4349_0};
static Animations anim_enemyspaceorb_4349 = {1, &anim_array_enemyspaceorb_4349[0]};
static bool anim_enemyspaceorb_4349_initialized;
class EnemySpaceOrb_4349 : public Active
{
public:
    EnemySpaceOrb_4349(int x, int y) : Active(x, y, EnemySpaceOrb_4349_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_SpaceOrb", 14);
#endif
        this->animations = &anim_enemyspaceorb_4349;
        if (!anim_enemyspaceorb_4349_initialized) {
            anim_enemyspaceorb_4349_initialized = true;
            images_enemyspaceorb_4349_0_0[0] = get_internal_image(13470);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 5);
    }
};
FrameObject * create_enemyspaceorb_4349(int x, int y)
{
    return new (Active::pool.create()) EnemySpaceOrb_4349(x, y);
}
static Image* images_enemybigasteroid_4350_0_0[1];
static Direction direction_enemybigasteroid_4350_0_0 = {0, 50, 50, 0, 1, images_enemybigasteroid_4350_0_0, 1};
static Animation anim_enemybigasteroid_4350_0 = {&direction_enemybigasteroid_4350_0_0, &direction_enemybigasteroid_4350_0_0, &direction_enemybigasteroid_4350_0_0, &direction_enemybigasteroid_4350_0_0, &direction_enemybigasteroid_4350_0_0, &direction_enemybigasteroid_4350_0_0, &direction_enemybigasteroid_4350_0_0, &direction_enemybigasteroid_4350_0_0, &direction_enemybigasteroid_4350_0_0, &direction_enemybigasteroid_4350_0_0, &direction_enemybigasteroid_4350_0_0, &direction_enemybigasteroid_4350_0_0, &direction_enemybigasteroid_4350_0_0, &direction_enemybigasteroid_4350_0_0, &direction_enemybigasteroid_4350_0_0, &direction_enemybigasteroid_4350_0_0, NULL, &direction_enemybigasteroid_4350_0_0, &direction_enemybigasteroid_4350_0_0, &direction_enemybigasteroid_4350_0_0, &direction_enemybigasteroid_4350_0_0, &direction_enemybigasteroid_4350_0_0, &direction_enemybigasteroid_4350_0_0, &direction_enemybigasteroid_4350_0_0, &direction_enemybigasteroid_4350_0_0, &direction_enemybigasteroid_4350_0_0, &direction_enemybigasteroid_4350_0_0, &direction_enemybigasteroid_4350_0_0, &direction_enemybigasteroid_4350_0_0, &direction_enemybigasteroid_4350_0_0, &direction_enemybigasteroid_4350_0_0, &direction_enemybigasteroid_4350_0_0};
static Animation * anim_array_enemybigasteroid_4350[1] = {&anim_enemybigasteroid_4350_0};
static Animations anim_enemybigasteroid_4350 = {1, &anim_array_enemybigasteroid_4350[0]};
static bool anim_enemybigasteroid_4350_initialized;
class EnemyBigAsteroid_4350 : public Active
{
public:
    EnemyBigAsteroid_4350(int x, int y) : Active(x, y, EnemyBigAsteroid_4350_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_BigAsteroid", 17);
#endif
        this->animations = &anim_enemybigasteroid_4350;
        if (!anim_enemybigasteroid_4350_initialized) {
            anim_enemybigasteroid_4350_initialized = true;
            images_enemybigasteroid_4350_0_0[0] = get_internal_image(7539);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 12);
    }
};
FrameObject * create_enemybigasteroid_4350(int x, int y)
{
    return new (Active::pool.create()) EnemyBigAsteroid_4350(x, y);
}
static Image* images_enemysweeper_4351_0_0[4];
static Direction direction_enemysweeper_4351_0_0 = {0, 25, 25, 0, -1, images_enemysweeper_4351_0_0, 4};
static Animation anim_enemysweeper_4351_0 = {&direction_enemysweeper_4351_0_0, &direction_enemysweeper_4351_0_0, &direction_enemysweeper_4351_0_0, &direction_enemysweeper_4351_0_0, &direction_enemysweeper_4351_0_0, &direction_enemysweeper_4351_0_0, &direction_enemysweeper_4351_0_0, &direction_enemysweeper_4351_0_0, &direction_enemysweeper_4351_0_0, &direction_enemysweeper_4351_0_0, &direction_enemysweeper_4351_0_0, &direction_enemysweeper_4351_0_0, &direction_enemysweeper_4351_0_0, &direction_enemysweeper_4351_0_0, &direction_enemysweeper_4351_0_0, &direction_enemysweeper_4351_0_0, NULL, &direction_enemysweeper_4351_0_0, &direction_enemysweeper_4351_0_0, &direction_enemysweeper_4351_0_0, &direction_enemysweeper_4351_0_0, &direction_enemysweeper_4351_0_0, &direction_enemysweeper_4351_0_0, &direction_enemysweeper_4351_0_0, &direction_enemysweeper_4351_0_0, &direction_enemysweeper_4351_0_0, &direction_enemysweeper_4351_0_0, &direction_enemysweeper_4351_0_0, &direction_enemysweeper_4351_0_0, &direction_enemysweeper_4351_0_0, &direction_enemysweeper_4351_0_0, &direction_enemysweeper_4351_0_0};
static Animation * anim_array_enemysweeper_4351[1] = {&anim_enemysweeper_4351_0};
static Animations anim_enemysweeper_4351 = {1, &anim_array_enemysweeper_4351[0]};
static bool anim_enemysweeper_4351_initialized;
class EnemySweeper_4351 : public Active
{
public:
    EnemySweeper_4351(int x, int y) : Active(x, y, EnemySweeper_4351_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_Sweeper", 13);
#endif
        this->animations = &anim_enemysweeper_4351;
        if (!anim_enemysweeper_4351_initialized) {
            anim_enemysweeper_4351_initialized = true;
            images_enemysweeper_4351_0_0[0] = get_internal_image(8226);
            images_enemysweeper_4351_0_0[1] = get_internal_image(8229);
            images_enemysweeper_4351_0_0[2] = get_internal_image(8230);
            images_enemysweeper_4351_0_0[3] = get_internal_image(8232);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 20);
    }
};
FrameObject * create_enemysweeper_4351(int x, int y)
{
    return new (Active::pool.create()) EnemySweeper_4351(x, y);
}
static Image* images_enemybladewormhead_4352_0_0[8];
static Direction direction_enemybladewormhead_4352_0_0 = {0, 100, 100, 0, -1, images_enemybladewormhead_4352_0_0, 8};
static Image* images_enemybladewormhead_4352_0_1[8];
static Direction direction_enemybladewormhead_4352_0_1 = {1, 100, 100, 0, -1, images_enemybladewormhead_4352_0_1, 8};
static Animation anim_enemybladewormhead_4352_0 = {&direction_enemybladewormhead_4352_0_0, &direction_enemybladewormhead_4352_0_1, &direction_enemybladewormhead_4352_0_1, &direction_enemybladewormhead_4352_0_1, &direction_enemybladewormhead_4352_0_1, &direction_enemybladewormhead_4352_0_1, &direction_enemybladewormhead_4352_0_1, &direction_enemybladewormhead_4352_0_1, &direction_enemybladewormhead_4352_0_1, &direction_enemybladewormhead_4352_0_1, &direction_enemybladewormhead_4352_0_1, &direction_enemybladewormhead_4352_0_1, &direction_enemybladewormhead_4352_0_1, &direction_enemybladewormhead_4352_0_1, &direction_enemybladewormhead_4352_0_1, &direction_enemybladewormhead_4352_0_1, &direction_enemybladewormhead_4352_0_1, &direction_enemybladewormhead_4352_0_0, &direction_enemybladewormhead_4352_0_0, &direction_enemybladewormhead_4352_0_0, &direction_enemybladewormhead_4352_0_0, &direction_enemybladewormhead_4352_0_0, &direction_enemybladewormhead_4352_0_0, &direction_enemybladewormhead_4352_0_0, &direction_enemybladewormhead_4352_0_0, &direction_enemybladewormhead_4352_0_0, &direction_enemybladewormhead_4352_0_0, &direction_enemybladewormhead_4352_0_0, &direction_enemybladewormhead_4352_0_0, &direction_enemybladewormhead_4352_0_0, &direction_enemybladewormhead_4352_0_0, &direction_enemybladewormhead_4352_0_0};
static Animation * anim_array_enemybladewormhead_4352[1] = {&anim_enemybladewormhead_4352_0};
static Animations anim_enemybladewormhead_4352 = {1, &anim_array_enemybladewormhead_4352[0]};
static bool anim_enemybladewormhead_4352_initialized;
class EnemyBladewormHead_4352 : public Active
{
public:
    EnemyBladewormHead_4352(int x, int y) : Active(x, y, EnemyBladewormHead_4352_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_BladewormHead", 19);
#endif
        this->animations = &anim_enemybladewormhead_4352;
        if (!anim_enemybladewormhead_4352_initialized) {
            anim_enemybladewormhead_4352_initialized = true;
            images_enemybladewormhead_4352_0_0[0] = get_internal_image(8730);
            images_enemybladewormhead_4352_0_0[1] = get_internal_image(8737);
            images_enemybladewormhead_4352_0_0[2] = get_internal_image(16903);
            images_enemybladewormhead_4352_0_0[3] = get_internal_image(16912);
            images_enemybladewormhead_4352_0_0[4] = get_internal_image(16915);
            images_enemybladewormhead_4352_0_0[5] = get_internal_image(16918);
            images_enemybladewormhead_4352_0_0[6] = get_internal_image(16920);
            images_enemybladewormhead_4352_0_0[7] = get_internal_image(16921);
            images_enemybladewormhead_4352_0_1[0] = get_internal_image(7132);
            images_enemybladewormhead_4352_0_1[1] = get_internal_image(8073);
            images_enemybladewormhead_4352_0_1[2] = get_internal_image(8086);
            images_enemybladewormhead_4352_0_1[3] = get_internal_image(8098);
            images_enemybladewormhead_4352_0_1[4] = get_internal_image(8107);
            images_enemybladewormhead_4352_0_1[5] = get_internal_image(8120);
            images_enemybladewormhead_4352_0_1[6] = get_internal_image(8211);
            images_enemybladewormhead_4352_0_1[7] = get_internal_image(8213);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 5);
        alterables->values.set(8, 180);
        alterables->values.set(9, 180);
    }
};
FrameObject * create_enemybladewormhead_4352(int x, int y)
{
    return new (Active::pool.create()) EnemyBladewormHead_4352(x, y);
}
static Image* images_enemybladewormbody_4353_0_0[2];
static Direction direction_enemybladewormbody_4353_0_0 = {0, 25, 25, 0, -1, images_enemybladewormbody_4353_0_0, 2};
static Image* images_enemybladewormbody_4353_0_1[1];
static Direction direction_enemybladewormbody_4353_0_1 = {1, 50, 50, 0, 1, images_enemybladewormbody_4353_0_1, 1};
static Animation anim_enemybladewormbody_4353_0 = {&direction_enemybladewormbody_4353_0_0, &direction_enemybladewormbody_4353_0_1, &direction_enemybladewormbody_4353_0_1, &direction_enemybladewormbody_4353_0_1, &direction_enemybladewormbody_4353_0_1, &direction_enemybladewormbody_4353_0_1, &direction_enemybladewormbody_4353_0_1, &direction_enemybladewormbody_4353_0_1, &direction_enemybladewormbody_4353_0_1, &direction_enemybladewormbody_4353_0_1, &direction_enemybladewormbody_4353_0_1, &direction_enemybladewormbody_4353_0_1, &direction_enemybladewormbody_4353_0_1, &direction_enemybladewormbody_4353_0_1, &direction_enemybladewormbody_4353_0_1, &direction_enemybladewormbody_4353_0_1, &direction_enemybladewormbody_4353_0_1, &direction_enemybladewormbody_4353_0_0, &direction_enemybladewormbody_4353_0_0, &direction_enemybladewormbody_4353_0_0, &direction_enemybladewormbody_4353_0_0, &direction_enemybladewormbody_4353_0_0, &direction_enemybladewormbody_4353_0_0, &direction_enemybladewormbody_4353_0_0, &direction_enemybladewormbody_4353_0_0, &direction_enemybladewormbody_4353_0_0, &direction_enemybladewormbody_4353_0_0, &direction_enemybladewormbody_4353_0_0, &direction_enemybladewormbody_4353_0_0, &direction_enemybladewormbody_4353_0_0, &direction_enemybladewormbody_4353_0_0, &direction_enemybladewormbody_4353_0_0};
static Animation * anim_array_enemybladewormbody_4353[1] = {&anim_enemybladewormbody_4353_0};
static Animations anim_enemybladewormbody_4353 = {1, &anim_array_enemybladewormbody_4353[0]};
static bool anim_enemybladewormbody_4353_initialized;
class EnemyBladewormBody_4353 : public Active
{
public:
    EnemyBladewormBody_4353(int x, int y) : Active(x, y, EnemyBladewormBody_4353_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_BladewormBody", 19);
#endif
        this->animations = &anim_enemybladewormbody_4353;
        if (!anim_enemybladewormbody_4353_initialized) {
            anim_enemybladewormbody_4353_initialized = true;
            images_enemybladewormbody_4353_0_0[0] = get_internal_image(8070);
            images_enemybladewormbody_4353_0_0[1] = get_internal_image(8052);
            images_enemybladewormbody_4353_0_1[0] = get_internal_image(17016);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 5);
    }
};
FrameObject * create_enemybladewormbody_4353(int x, int y)
{
    return new (Active::pool.create()) EnemyBladewormBody_4353(x, y);
}
static Image* images_bossbwmasterthruster_4354_0_0[4];
static Direction direction_bossbwmasterthruster_4354_0_0 = {0, 50, 50, 0, -1, images_bossbwmasterthruster_4354_0_0, 4};
static Animation anim_bossbwmasterthruster_4354_0 = {&direction_bossbwmasterthruster_4354_0_0, &direction_bossbwmasterthruster_4354_0_0, &direction_bossbwmasterthruster_4354_0_0, &direction_bossbwmasterthruster_4354_0_0, &direction_bossbwmasterthruster_4354_0_0, &direction_bossbwmasterthruster_4354_0_0, &direction_bossbwmasterthruster_4354_0_0, &direction_bossbwmasterthruster_4354_0_0, &direction_bossbwmasterthruster_4354_0_0, &direction_bossbwmasterthruster_4354_0_0, &direction_bossbwmasterthruster_4354_0_0, &direction_bossbwmasterthruster_4354_0_0, &direction_bossbwmasterthruster_4354_0_0, &direction_bossbwmasterthruster_4354_0_0, &direction_bossbwmasterthruster_4354_0_0, &direction_bossbwmasterthruster_4354_0_0, NULL, &direction_bossbwmasterthruster_4354_0_0, &direction_bossbwmasterthruster_4354_0_0, &direction_bossbwmasterthruster_4354_0_0, &direction_bossbwmasterthruster_4354_0_0, &direction_bossbwmasterthruster_4354_0_0, &direction_bossbwmasterthruster_4354_0_0, &direction_bossbwmasterthruster_4354_0_0, &direction_bossbwmasterthruster_4354_0_0, &direction_bossbwmasterthruster_4354_0_0, &direction_bossbwmasterthruster_4354_0_0, &direction_bossbwmasterthruster_4354_0_0, &direction_bossbwmasterthruster_4354_0_0, &direction_bossbwmasterthruster_4354_0_0, &direction_bossbwmasterthruster_4354_0_0, &direction_bossbwmasterthruster_4354_0_0};
static Animation * anim_array_bossbwmasterthruster_4354[1] = {&anim_bossbwmasterthruster_4354_0};
static Animations anim_bossbwmasterthruster_4354 = {1, &anim_array_bossbwmasterthruster_4354[0]};
static bool anim_bossbwmasterthruster_4354_initialized;
class BossBWMasterThruster_4354 : public Active
{
public:
    BossBWMasterThruster_4354(int x, int y) : Active(x, y, BossBWMasterThruster_4354_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_BWMasterThruster", 21);
#endif
        this->animations = &anim_bossbwmasterthruster_4354;
        if (!anim_bossbwmasterthruster_4354_initialized) {
            anim_bossbwmasterthruster_4354_initialized = true;
            images_bossbwmasterthruster_4354_0_0[0] = get_internal_image(16925);
            images_bossbwmasterthruster_4354_0_0[1] = get_internal_image(16928);
            images_bossbwmasterthruster_4354_0_0[2] = get_internal_image(16930);
            images_bossbwmasterthruster_4354_0_0[3] = get_internal_image(16931);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_bossbwmasterthruster_4354(int x, int y)
{
    return new (Active::pool.create()) BossBWMasterThruster_4354(x, y);
}
static Image* images_enemydaggervesselthruster_4355_0_0[4];
static Direction direction_enemydaggervesselthruster_4355_0_0 = {0, 50, 50, 0, -1, images_enemydaggervesselthruster_4355_0_0, 4};
static Animation anim_enemydaggervesselthruster_4355_0 = {&direction_enemydaggervesselthruster_4355_0_0, &direction_enemydaggervesselthruster_4355_0_0, &direction_enemydaggervesselthruster_4355_0_0, &direction_enemydaggervesselthruster_4355_0_0, &direction_enemydaggervesselthruster_4355_0_0, &direction_enemydaggervesselthruster_4355_0_0, &direction_enemydaggervesselthruster_4355_0_0, &direction_enemydaggervesselthruster_4355_0_0, &direction_enemydaggervesselthruster_4355_0_0, &direction_enemydaggervesselthruster_4355_0_0, &direction_enemydaggervesselthruster_4355_0_0, &direction_enemydaggervesselthruster_4355_0_0, &direction_enemydaggervesselthruster_4355_0_0, &direction_enemydaggervesselthruster_4355_0_0, &direction_enemydaggervesselthruster_4355_0_0, &direction_enemydaggervesselthruster_4355_0_0, NULL, &direction_enemydaggervesselthruster_4355_0_0, &direction_enemydaggervesselthruster_4355_0_0, &direction_enemydaggervesselthruster_4355_0_0, &direction_enemydaggervesselthruster_4355_0_0, &direction_enemydaggervesselthruster_4355_0_0, &direction_enemydaggervesselthruster_4355_0_0, &direction_enemydaggervesselthruster_4355_0_0, &direction_enemydaggervesselthruster_4355_0_0, &direction_enemydaggervesselthruster_4355_0_0, &direction_enemydaggervesselthruster_4355_0_0, &direction_enemydaggervesselthruster_4355_0_0, &direction_enemydaggervesselthruster_4355_0_0, &direction_enemydaggervesselthruster_4355_0_0, &direction_enemydaggervesselthruster_4355_0_0, &direction_enemydaggervesselthruster_4355_0_0};
static Animation * anim_array_enemydaggervesselthruster_4355[1] = {&anim_enemydaggervesselthruster_4355_0};
static Animations anim_enemydaggervesselthruster_4355 = {1, &anim_array_enemydaggervesselthruster_4355[0]};
static bool anim_enemydaggervesselthruster_4355_initialized;
class EnemyDaggervesselThruster_4355 : public Active
{
public:
    EnemyDaggervesselThruster_4355(int x, int y) : Active(x, y, EnemyDaggervesselThruster_4355_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Enemy_DaggervesselThruster", 26);
#endif
        this->animations = &anim_enemydaggervesselthruster_4355;
        if (!anim_enemydaggervesselthruster_4355_initialized) {
            anim_enemydaggervesselthruster_4355_initialized = true;
            images_enemydaggervesselthruster_4355_0_0[0] = get_internal_image(17008);
            images_enemydaggervesselthruster_4355_0_0[1] = get_internal_image(17003);
            images_enemydaggervesselthruster_4355_0_0[2] = get_internal_image(17006);
            images_enemydaggervesselthruster_4355_0_0[3] = get_internal_image(17007);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_enemydaggervesselthruster_4355(int x, int y)
{
    return new (Active::pool.create()) EnemyDaggervesselThruster_4355(x, y);
}
static Image* images_bossbwmastertopclaw_4356_0_0[8];
static Direction direction_bossbwmastertopclaw_4356_0_0 = {0, 100, 100, 0, -1, images_bossbwmastertopclaw_4356_0_0, 8};
static Image* images_bossbwmastertopclaw_4356_0_1[8];
static Direction direction_bossbwmastertopclaw_4356_0_1 = {1, 100, 100, 0, -1, images_bossbwmastertopclaw_4356_0_1, 8};
static Animation anim_bossbwmastertopclaw_4356_0 = {&direction_bossbwmastertopclaw_4356_0_0, &direction_bossbwmastertopclaw_4356_0_1, &direction_bossbwmastertopclaw_4356_0_1, &direction_bossbwmastertopclaw_4356_0_1, &direction_bossbwmastertopclaw_4356_0_1, &direction_bossbwmastertopclaw_4356_0_1, &direction_bossbwmastertopclaw_4356_0_1, &direction_bossbwmastertopclaw_4356_0_1, &direction_bossbwmastertopclaw_4356_0_1, &direction_bossbwmastertopclaw_4356_0_1, &direction_bossbwmastertopclaw_4356_0_1, &direction_bossbwmastertopclaw_4356_0_1, &direction_bossbwmastertopclaw_4356_0_1, &direction_bossbwmastertopclaw_4356_0_1, &direction_bossbwmastertopclaw_4356_0_1, &direction_bossbwmastertopclaw_4356_0_1, &direction_bossbwmastertopclaw_4356_0_1, &direction_bossbwmastertopclaw_4356_0_0, &direction_bossbwmastertopclaw_4356_0_0, &direction_bossbwmastertopclaw_4356_0_0, &direction_bossbwmastertopclaw_4356_0_0, &direction_bossbwmastertopclaw_4356_0_0, &direction_bossbwmastertopclaw_4356_0_0, &direction_bossbwmastertopclaw_4356_0_0, &direction_bossbwmastertopclaw_4356_0_0, &direction_bossbwmastertopclaw_4356_0_0, &direction_bossbwmastertopclaw_4356_0_0, &direction_bossbwmastertopclaw_4356_0_0, &direction_bossbwmastertopclaw_4356_0_0, &direction_bossbwmastertopclaw_4356_0_0, &direction_bossbwmastertopclaw_4356_0_0, &direction_bossbwmastertopclaw_4356_0_0};
static Animation * anim_array_bossbwmastertopclaw_4356[1] = {&anim_bossbwmastertopclaw_4356_0};
static Animations anim_bossbwmastertopclaw_4356 = {1, &anim_array_bossbwmastertopclaw_4356[0]};
static bool anim_bossbwmastertopclaw_4356_initialized;
class BossBWMasterTopClaw_4356 : public Active
{
public:
    BossBWMasterTopClaw_4356(int x, int y) : Active(x, y, BossBWMasterTopClaw_4356_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Boss_BWMasterTopClaw", 20);
#endif
        this->animations = &anim_bossbwmastertopclaw_4356;
        if (!anim_bossbwmastertopclaw_4356_initialized) {
            anim_bossbwmastertopclaw_4356_initialized = true;
            images_bossbwmastertopclaw_4356_0_0[0] = get_internal_image(16938);
            images_bossbwmastertopclaw_4356_0_0[1] = get_internal_image(16939);
            images_bossbwmastertopclaw_4356_0_0[2] = get_internal_image(16940);
            images_bossbwmastertopclaw_4356_0_0[3] = get_internal_image(16941);
            images_bossbwmastertopclaw_4356_0_0[4] = get_internal_image(16942);
            images_bossbwmastertopclaw_4356_0_0[5] = get_internal_image(16943);
            images_bossbwmastertopclaw_4356_0_0[6] = get_internal_image(16946);
            images_bossbwmastertopclaw_4356_0_0[7] = get_internal_image(16947);
            images_bossbwmastertopclaw_4356_0_1[0] = get_internal_image(7132);
            images_bossbwmastertopclaw_4356_0_1[1] = get_internal_image(8073);
            images_bossbwmastertopclaw_4356_0_1[2] = get_internal_image(8086);
            images_bossbwmastertopclaw_4356_0_1[3] = get_internal_image(8098);
            images_bossbwmastertopclaw_4356_0_1[4] = get_internal_image(8107);
            images_bossbwmastertopclaw_4356_0_1[5] = get_internal_image(8120);
            images_bossbwmastertopclaw_4356_0_1[6] = get_internal_image(8211);
            images_bossbwmastertopclaw_4356_0_1[7] = get_internal_image(8213);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 5);
        alterables->values.set(8, 180);
        alterables->values.set(9, 180);
    }
};
FrameObject * create_bossbwmastertopclaw_4356(int x, int y)
{
    return new (Active::pool.create()) BossBWMasterTopClaw_4356(x, y);
}
static Image* images_bossbwmasterbottomclaw_4357_0_0[8];
static Direction direction_bossbwmasterbottomclaw_4357_0_0 = {0, 100, 100, 0, -1, images_bossbwmasterbottomclaw_4357_0_0, 8};
static Image* images_bossbwmasterbottomclaw_4357_0_1[8];
static Direction direction_bossbwmasterbottomclaw_4357_0_1 = {1, 100, 100, 0, -1, images_bossbwmasterbottomclaw_4357_0_1, 8};
static Animation anim_bossbwmasterbottomclaw_4357_0 = {&direction_bossbwmasterbottomclaw_4357_0_0, &direction_bossbwmasterbottomclaw_4357_0_1, &direction_bossbwmasterbottomclaw_4357_0_1, &direction_bossbwmasterbottomclaw_4357_0_1, &direction_bossbwmasterbottomclaw_4357_0_1, &direction_bossbwmasterbottomclaw_4357_0_1, &direction_bossbwmasterbottomclaw_4357_0_1, &direction_bossbwmasterbottomclaw_4357_0_1, &direction_bossbwmasterbottomclaw_4357_0_1, &direction_bossbwmasterbottomclaw_4357_0_1, &direction_bossbwmasterbottomclaw_4357_0_1, &direction_bossbwmasterbottomclaw_4357_0_1, &direction_bossbwmasterbottomclaw_4357_0_1, &direction_bossbwmasterbottomclaw_4357_0_1, &direction_bossbwmasterbottomclaw_4357_0_1, &direction_bossbwmasterbottomclaw_4357_0_1, &direction_bossbwmasterbottomclaw_4357_0_1, &direction_bossbwmasterbottomclaw_4357_0_0, &direction_bossbwmasterbottomclaw_4357_0_0, &direction_bossbwmasterbottomclaw_4357_0_0, &direction_bossbwmasterbottomclaw_4357_0_0, &direction_bossbwmasterbottomclaw_4357_0_0, &direction_bossbwmasterbottomclaw_4357_0_0, &direction_bossbwmasterbottomclaw_4357_0_0, &direction_bossbwmasterbottomclaw_4357_0_0, &direction_bossbwmasterbottomclaw_4357_0_0, &direction_bossbwmasterbottomclaw_4357_0_0, &direction_bossbwmasterbottomclaw_4357_0_0, &direction_bossbwmasterbottomclaw_4357_0_0, &direction_bossbwmasterbottomclaw_4357_0_0, &direction_bossbwmasterbottomclaw_4357_0_0, &direction_bossbwmasterbottomclaw_4357_0_0};
static Animation * anim_array_bossbwmasterbottomclaw_4357[1] = {&anim_bossbwmasterbottomclaw_4357_0};
static Animations anim_bossbwmasterbottomclaw_4357 = {1, &anim_array_bossbwmasterbottomclaw_4357[0]};
static bool anim_bossbwmasterbottomclaw_4357_initialized;
class BossBWMasterBottomClaw_4357 : public Active
{
public:
    BossBWMasterBottomClaw_4357(int x, int y) : Active(x, y, BossBWMasterBottomClaw_4357_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Boss_BWMasterBottomClaw", 23);
#endif
        this->animations = &anim_bossbwmasterbottomclaw_4357;
        if (!anim_bossbwmasterbottomclaw_4357_initialized) {
            anim_bossbwmasterbottomclaw_4357_initialized = true;
            images_bossbwmasterbottomclaw_4357_0_0[0] = get_internal_image(16938);
            images_bossbwmasterbottomclaw_4357_0_0[1] = get_internal_image(16939);
            images_bossbwmasterbottomclaw_4357_0_0[2] = get_internal_image(16940);
            images_bossbwmasterbottomclaw_4357_0_0[3] = get_internal_image(16941);
            images_bossbwmasterbottomclaw_4357_0_0[4] = get_internal_image(16942);
            images_bossbwmasterbottomclaw_4357_0_0[5] = get_internal_image(16943);
            images_bossbwmasterbottomclaw_4357_0_0[6] = get_internal_image(16946);
            images_bossbwmasterbottomclaw_4357_0_0[7] = get_internal_image(16947);
            images_bossbwmasterbottomclaw_4357_0_1[0] = get_internal_image(7132);
            images_bossbwmasterbottomclaw_4357_0_1[1] = get_internal_image(8073);
            images_bossbwmasterbottomclaw_4357_0_1[2] = get_internal_image(8086);
            images_bossbwmasterbottomclaw_4357_0_1[3] = get_internal_image(8098);
            images_bossbwmasterbottomclaw_4357_0_1[4] = get_internal_image(8107);
            images_bossbwmasterbottomclaw_4357_0_1[5] = get_internal_image(8120);
            images_bossbwmasterbottomclaw_4357_0_1[6] = get_internal_image(8211);
            images_bossbwmasterbottomclaw_4357_0_1[7] = get_internal_image(8213);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 5);
        alterables->values.set(8, 180);
        alterables->values.set(9, 180);
    }
};
FrameObject * create_bossbwmasterbottomclaw_4357(int x, int y)
{
    return new (Active::pool.create()) BossBWMasterBottomClaw_4357(x, y);
}
static Image* images_bossbwmastertoparm_4358_0_0[2];
static Direction direction_bossbwmastertoparm_4358_0_0 = {0, 25, 25, 0, -1, images_bossbwmastertoparm_4358_0_0, 2};
static Image* images_bossbwmastertoparm_4358_0_1[1];
static Direction direction_bossbwmastertoparm_4358_0_1 = {1, 50, 50, 0, 1, images_bossbwmastertoparm_4358_0_1, 1};
static Animation anim_bossbwmastertoparm_4358_0 = {&direction_bossbwmastertoparm_4358_0_0, &direction_bossbwmastertoparm_4358_0_1, &direction_bossbwmastertoparm_4358_0_1, &direction_bossbwmastertoparm_4358_0_1, &direction_bossbwmastertoparm_4358_0_1, &direction_bossbwmastertoparm_4358_0_1, &direction_bossbwmastertoparm_4358_0_1, &direction_bossbwmastertoparm_4358_0_1, &direction_bossbwmastertoparm_4358_0_1, &direction_bossbwmastertoparm_4358_0_1, &direction_bossbwmastertoparm_4358_0_1, &direction_bossbwmastertoparm_4358_0_1, &direction_bossbwmastertoparm_4358_0_1, &direction_bossbwmastertoparm_4358_0_1, &direction_bossbwmastertoparm_4358_0_1, &direction_bossbwmastertoparm_4358_0_1, &direction_bossbwmastertoparm_4358_0_1, &direction_bossbwmastertoparm_4358_0_0, &direction_bossbwmastertoparm_4358_0_0, &direction_bossbwmastertoparm_4358_0_0, &direction_bossbwmastertoparm_4358_0_0, &direction_bossbwmastertoparm_4358_0_0, &direction_bossbwmastertoparm_4358_0_0, &direction_bossbwmastertoparm_4358_0_0, &direction_bossbwmastertoparm_4358_0_0, &direction_bossbwmastertoparm_4358_0_0, &direction_bossbwmastertoparm_4358_0_0, &direction_bossbwmastertoparm_4358_0_0, &direction_bossbwmastertoparm_4358_0_0, &direction_bossbwmastertoparm_4358_0_0, &direction_bossbwmastertoparm_4358_0_0, &direction_bossbwmastertoparm_4358_0_0};
static Animation * anim_array_bossbwmastertoparm_4358[1] = {&anim_bossbwmastertoparm_4358_0};
static Animations anim_bossbwmastertoparm_4358 = {1, &anim_array_bossbwmastertoparm_4358[0]};
static bool anim_bossbwmastertoparm_4358_initialized;
class BossBWMasterTopArm_4358 : public Active
{
public:
    BossBWMasterTopArm_4358(int x, int y) : Active(x, y, BossBWMasterTopArm_4358_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Boss_BWMasterTopArm", 19);
#endif
        this->animations = &anim_bossbwmastertoparm_4358;
        if (!anim_bossbwmastertoparm_4358_initialized) {
            anim_bossbwmastertoparm_4358_initialized = true;
            images_bossbwmastertoparm_4358_0_0[0] = get_internal_image(16948);
            images_bossbwmastertoparm_4358_0_0[1] = get_internal_image(16985);
            images_bossbwmastertoparm_4358_0_1[0] = get_internal_image(17017);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 15);
    }
};
FrameObject * create_bossbwmastertoparm_4358(int x, int y)
{
    return new (Active::pool.create()) BossBWMasterTopArm_4358(x, y);
}
static Image* images_bossbwmasterbottomarm_4359_0_0[2];
static Direction direction_bossbwmasterbottomarm_4359_0_0 = {0, 25, 25, 0, -1, images_bossbwmasterbottomarm_4359_0_0, 2};
static Image* images_bossbwmasterbottomarm_4359_0_1[1];
static Direction direction_bossbwmasterbottomarm_4359_0_1 = {1, 50, 50, 0, 1, images_bossbwmasterbottomarm_4359_0_1, 1};
static Animation anim_bossbwmasterbottomarm_4359_0 = {&direction_bossbwmasterbottomarm_4359_0_0, &direction_bossbwmasterbottomarm_4359_0_1, &direction_bossbwmasterbottomarm_4359_0_1, &direction_bossbwmasterbottomarm_4359_0_1, &direction_bossbwmasterbottomarm_4359_0_1, &direction_bossbwmasterbottomarm_4359_0_1, &direction_bossbwmasterbottomarm_4359_0_1, &direction_bossbwmasterbottomarm_4359_0_1, &direction_bossbwmasterbottomarm_4359_0_1, &direction_bossbwmasterbottomarm_4359_0_1, &direction_bossbwmasterbottomarm_4359_0_1, &direction_bossbwmasterbottomarm_4359_0_1, &direction_bossbwmasterbottomarm_4359_0_1, &direction_bossbwmasterbottomarm_4359_0_1, &direction_bossbwmasterbottomarm_4359_0_1, &direction_bossbwmasterbottomarm_4359_0_1, &direction_bossbwmasterbottomarm_4359_0_1, &direction_bossbwmasterbottomarm_4359_0_0, &direction_bossbwmasterbottomarm_4359_0_0, &direction_bossbwmasterbottomarm_4359_0_0, &direction_bossbwmasterbottomarm_4359_0_0, &direction_bossbwmasterbottomarm_4359_0_0, &direction_bossbwmasterbottomarm_4359_0_0, &direction_bossbwmasterbottomarm_4359_0_0, &direction_bossbwmasterbottomarm_4359_0_0, &direction_bossbwmasterbottomarm_4359_0_0, &direction_bossbwmasterbottomarm_4359_0_0, &direction_bossbwmasterbottomarm_4359_0_0, &direction_bossbwmasterbottomarm_4359_0_0, &direction_bossbwmasterbottomarm_4359_0_0, &direction_bossbwmasterbottomarm_4359_0_0, &direction_bossbwmasterbottomarm_4359_0_0};
static Animation * anim_array_bossbwmasterbottomarm_4359[1] = {&anim_bossbwmasterbottomarm_4359_0};
static Animations anim_bossbwmasterbottomarm_4359 = {1, &anim_array_bossbwmasterbottomarm_4359[0]};
static bool anim_bossbwmasterbottomarm_4359_initialized;
class BossBWMasterBottomArm_4359 : public Active
{
public:
    BossBWMasterBottomArm_4359(int x, int y) : Active(x, y, BossBWMasterBottomArm_4359_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Boss_BWMasterBottomArm", 22);
#endif
        this->animations = &anim_bossbwmasterbottomarm_4359;
        if (!anim_bossbwmasterbottomarm_4359_initialized) {
            anim_bossbwmasterbottomarm_4359_initialized = true;
            images_bossbwmasterbottomarm_4359_0_0[0] = get_internal_image(16987);
            images_bossbwmasterbottomarm_4359_0_0[1] = get_internal_image(16988);
            images_bossbwmasterbottomarm_4359_0_1[0] = get_internal_image(17018);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 15);
    }
};
FrameObject * create_bossbwmasterbottomarm_4359(int x, int y)
{
    return new (Active::pool.create()) BossBWMasterBottomArm_4359(x, y);
}
static Image* images_bossbwmaster_4360_0_0[3];
static Direction direction_bossbwmaster_4360_0_0 = {0, 0, 0, 0, 1, images_bossbwmaster_4360_0_0, 3};
static Image* images_bossbwmaster_4360_0_8[1];
static Direction direction_bossbwmaster_4360_0_8 = {8, 50, 50, 0, 1, images_bossbwmaster_4360_0_8, 1};
static Animation anim_bossbwmaster_4360_0 = {&direction_bossbwmaster_4360_0_0, &direction_bossbwmaster_4360_0_0, &direction_bossbwmaster_4360_0_0, &direction_bossbwmaster_4360_0_0, NULL, &direction_bossbwmaster_4360_0_8, &direction_bossbwmaster_4360_0_8, &direction_bossbwmaster_4360_0_8, &direction_bossbwmaster_4360_0_8, &direction_bossbwmaster_4360_0_8, &direction_bossbwmaster_4360_0_8, &direction_bossbwmaster_4360_0_8, &direction_bossbwmaster_4360_0_8, &direction_bossbwmaster_4360_0_8, &direction_bossbwmaster_4360_0_8, &direction_bossbwmaster_4360_0_8, &direction_bossbwmaster_4360_0_8, &direction_bossbwmaster_4360_0_8, &direction_bossbwmaster_4360_0_8, &direction_bossbwmaster_4360_0_8, NULL, &direction_bossbwmaster_4360_0_0, &direction_bossbwmaster_4360_0_0, &direction_bossbwmaster_4360_0_0, &direction_bossbwmaster_4360_0_0, &direction_bossbwmaster_4360_0_0, &direction_bossbwmaster_4360_0_0, &direction_bossbwmaster_4360_0_0, &direction_bossbwmaster_4360_0_0, &direction_bossbwmaster_4360_0_0, &direction_bossbwmaster_4360_0_0, &direction_bossbwmaster_4360_0_0};
static Animation * anim_array_bossbwmaster_4360[1] = {&anim_bossbwmaster_4360_0};
static Animations anim_bossbwmaster_4360 = {1, &anim_array_bossbwmaster_4360[0]};
static bool anim_bossbwmaster_4360_initialized;
class BossBWMaster_4360 : public Active
{
public:
    BossBWMaster_4360(int x, int y) : Active(x, y, BossBWMaster_4360_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Boss_BWMaster", 13);
#endif
        this->animations = &anim_bossbwmaster_4360;
        if (!anim_bossbwmaster_4360_initialized) {
            anim_bossbwmaster_4360_initialized = true;
            images_bossbwmaster_4360_0_0[0] = get_internal_image(16990);
            images_bossbwmaster_4360_0_0[1] = get_internal_image(16991);
            images_bossbwmaster_4360_0_0[2] = get_internal_image(16992);
            images_bossbwmaster_4360_0_8[0] = get_internal_image(16993);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 80);
        alterables->values.set(8, 1);
    }
};
FrameObject * create_bossbwmaster_4360(int x, int y)
{
    return new (Active::pool.create()) BossBWMaster_4360(x, y);
}
static Image* images_enemydaggervessel_4361_0_0[1];
static Direction direction_enemydaggervessel_4361_0_0 = {0, 50, 50, 0, 1, images_enemydaggervessel_4361_0_0, 1};
static Animation anim_enemydaggervessel_4361_0 = {&direction_enemydaggervessel_4361_0_0, &direction_enemydaggervessel_4361_0_0, &direction_enemydaggervessel_4361_0_0, &direction_enemydaggervessel_4361_0_0, &direction_enemydaggervessel_4361_0_0, &direction_enemydaggervessel_4361_0_0, &direction_enemydaggervessel_4361_0_0, &direction_enemydaggervessel_4361_0_0, &direction_enemydaggervessel_4361_0_0, &direction_enemydaggervessel_4361_0_0, &direction_enemydaggervessel_4361_0_0, &direction_enemydaggervessel_4361_0_0, &direction_enemydaggervessel_4361_0_0, &direction_enemydaggervessel_4361_0_0, &direction_enemydaggervessel_4361_0_0, &direction_enemydaggervessel_4361_0_0, NULL, &direction_enemydaggervessel_4361_0_0, &direction_enemydaggervessel_4361_0_0, &direction_enemydaggervessel_4361_0_0, &direction_enemydaggervessel_4361_0_0, &direction_enemydaggervessel_4361_0_0, &direction_enemydaggervessel_4361_0_0, &direction_enemydaggervessel_4361_0_0, &direction_enemydaggervessel_4361_0_0, &direction_enemydaggervessel_4361_0_0, &direction_enemydaggervessel_4361_0_0, &direction_enemydaggervessel_4361_0_0, &direction_enemydaggervessel_4361_0_0, &direction_enemydaggervessel_4361_0_0, &direction_enemydaggervessel_4361_0_0, &direction_enemydaggervessel_4361_0_0};
static Image* images_enemydaggervessel_4361_7_0[8];
static Direction direction_enemydaggervessel_4361_7_0 = {0, 50, 50, 0, 1, images_enemydaggervessel_4361_7_0, 8};
static Animation anim_enemydaggervessel_4361_7 = {&direction_enemydaggervessel_4361_7_0, &direction_enemydaggervessel_4361_7_0, &direction_enemydaggervessel_4361_7_0, &direction_enemydaggervessel_4361_7_0, &direction_enemydaggervessel_4361_7_0, &direction_enemydaggervessel_4361_7_0, &direction_enemydaggervessel_4361_7_0, &direction_enemydaggervessel_4361_7_0, &direction_enemydaggervessel_4361_7_0, &direction_enemydaggervessel_4361_7_0, &direction_enemydaggervessel_4361_7_0, &direction_enemydaggervessel_4361_7_0, &direction_enemydaggervessel_4361_7_0, &direction_enemydaggervessel_4361_7_0, &direction_enemydaggervessel_4361_7_0, &direction_enemydaggervessel_4361_7_0, NULL, &direction_enemydaggervessel_4361_7_0, &direction_enemydaggervessel_4361_7_0, &direction_enemydaggervessel_4361_7_0, &direction_enemydaggervessel_4361_7_0, &direction_enemydaggervessel_4361_7_0, &direction_enemydaggervessel_4361_7_0, &direction_enemydaggervessel_4361_7_0, &direction_enemydaggervessel_4361_7_0, &direction_enemydaggervessel_4361_7_0, &direction_enemydaggervessel_4361_7_0, &direction_enemydaggervessel_4361_7_0, &direction_enemydaggervessel_4361_7_0, &direction_enemydaggervessel_4361_7_0, &direction_enemydaggervessel_4361_7_0, &direction_enemydaggervessel_4361_7_0};
static Animation * anim_array_enemydaggervessel_4361[8] = {&anim_enemydaggervessel_4361_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_enemydaggervessel_4361_7};
static Animations anim_enemydaggervessel_4361 = {8, &anim_array_enemydaggervessel_4361[0]};
static bool anim_enemydaggervessel_4361_initialized;
class EnemyDaggervessel_4361 : public Active
{
public:
    EnemyDaggervessel_4361(int x, int y) : Active(x, y, EnemyDaggervessel_4361_type)
    {
        // qualifiers: 97
#ifndef NDEBUG
        name = std::string("Enemy_Daggervessel", 18);
#endif
        this->animations = &anim_enemydaggervessel_4361;
        if (!anim_enemydaggervessel_4361_initialized) {
            anim_enemydaggervessel_4361_initialized = true;
            images_enemydaggervessel_4361_0_0[0] = get_internal_image(17005);
            images_enemydaggervessel_4361_7_0[0] = get_internal_image(17005);
            images_enemydaggervessel_4361_7_0[1] = get_internal_image(17004);
            images_enemydaggervessel_4361_7_0[2] = get_internal_image(17010);
            images_enemydaggervessel_4361_7_0[3] = get_internal_image(17009);
            images_enemydaggervessel_4361_7_0[4] = get_internal_image(17011);
            images_enemydaggervessel_4361_7_0[5] = get_internal_image(17013);
            images_enemydaggervessel_4361_7_0[6] = get_internal_image(17014);
            images_enemydaggervessel_4361_7_0[7] = get_internal_image(17012);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 20);
    }
};
FrameObject * create_enemydaggervessel_4361(int x, int y)
{
    return new (Active::pool.create()) EnemyDaggervessel_4361(x, y);
}
static Image* images_hudchargesymbol_4362_0_0[8];
static Direction direction_hudchargesymbol_4362_0_0 = {0, 40, 40, 0, -1, images_hudchargesymbol_4362_0_0, 8};
static Animation anim_hudchargesymbol_4362_0 = {&direction_hudchargesymbol_4362_0_0, &direction_hudchargesymbol_4362_0_0, &direction_hudchargesymbol_4362_0_0, &direction_hudchargesymbol_4362_0_0, &direction_hudchargesymbol_4362_0_0, &direction_hudchargesymbol_4362_0_0, &direction_hudchargesymbol_4362_0_0, &direction_hudchargesymbol_4362_0_0, &direction_hudchargesymbol_4362_0_0, &direction_hudchargesymbol_4362_0_0, &direction_hudchargesymbol_4362_0_0, &direction_hudchargesymbol_4362_0_0, &direction_hudchargesymbol_4362_0_0, &direction_hudchargesymbol_4362_0_0, &direction_hudchargesymbol_4362_0_0, &direction_hudchargesymbol_4362_0_0, NULL, &direction_hudchargesymbol_4362_0_0, &direction_hudchargesymbol_4362_0_0, &direction_hudchargesymbol_4362_0_0, &direction_hudchargesymbol_4362_0_0, &direction_hudchargesymbol_4362_0_0, &direction_hudchargesymbol_4362_0_0, &direction_hudchargesymbol_4362_0_0, &direction_hudchargesymbol_4362_0_0, &direction_hudchargesymbol_4362_0_0, &direction_hudchargesymbol_4362_0_0, &direction_hudchargesymbol_4362_0_0, &direction_hudchargesymbol_4362_0_0, &direction_hudchargesymbol_4362_0_0, &direction_hudchargesymbol_4362_0_0, &direction_hudchargesymbol_4362_0_0};
static Animation * anim_array_hudchargesymbol_4362[1] = {&anim_hudchargesymbol_4362_0};
static Animations anim_hudchargesymbol_4362 = {1, &anim_array_hudchargesymbol_4362[0]};
static bool anim_hudchargesymbol_4362_initialized;
class HUDChargesymbol_4362 : public Active
{
public:
    HUDChargesymbol_4362(int x, int y) : Active(x, y, HUDChargesymbol_4362_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("HUD_Chargesymbol", 16);
#endif
        set_visible(false);
        this->animations = &anim_hudchargesymbol_4362;
        if (!anim_hudchargesymbol_4362_initialized) {
            anim_hudchargesymbol_4362_initialized = true;
            images_hudchargesymbol_4362_0_0[0] = get_internal_image(8240);
            images_hudchargesymbol_4362_0_0[1] = get_internal_image(8563);
            images_hudchargesymbol_4362_0_0[2] = get_internal_image(8392);
            images_hudchargesymbol_4362_0_0[3] = get_internal_image(8566);
            images_hudchargesymbol_4362_0_0[4] = get_internal_image(8559);
            images_hudchargesymbol_4362_0_0[5] = get_internal_image(16922);
            images_hudchargesymbol_4362_0_0[6] = get_internal_image(8561);
            images_hudchargesymbol_4362_0_0[7] = get_internal_image(16923);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_hudchargesymbol_4362(int x, int y)
{
    return new (Active::pool.create()) HUDChargesymbol_4362(x, y);
}
class GUIDistance_4363 : public Counter
{
public:
    GUIDistance_4363(int x, int y) : Counter(x, y, GUIDistance_4363_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("GUI_Distance", 12);
#endif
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
            counter_images[10] = get_internal_image(3572);
            counter_images[11] = get_internal_image(1546);
            counter_images[12] = get_internal_image(4872);
            counter_images[13] = get_internal_image(209);
        }
        images = (Image**)&counter_images;
        image_count = 14;
        minimum = -999;
        maximum = 999;
        set(15);
    }
};
FrameObject * create_guidistance_4363(int x, int y)
{
    return new (Counter::pool.create()) GUIDistance_4363(x, y);
}
static Image* images_guimeters_4364_0_0[1];
static Direction direction_guimeters_4364_0_0 = {0, 50, 50, 0, 1, images_guimeters_4364_0_0, 1};
static Image* images_guimeters_4364_0_8[1];
static Direction direction_guimeters_4364_0_8 = {8, 50, 50, 0, 1, images_guimeters_4364_0_8, 1};
static Animation anim_guimeters_4364_0 = {&direction_guimeters_4364_0_0, &direction_guimeters_4364_0_0, &direction_guimeters_4364_0_0, &direction_guimeters_4364_0_0, NULL, &direction_guimeters_4364_0_8, &direction_guimeters_4364_0_8, &direction_guimeters_4364_0_8, &direction_guimeters_4364_0_8, &direction_guimeters_4364_0_8, &direction_guimeters_4364_0_8, &direction_guimeters_4364_0_8, &direction_guimeters_4364_0_8, &direction_guimeters_4364_0_8, &direction_guimeters_4364_0_8, &direction_guimeters_4364_0_8, &direction_guimeters_4364_0_8, &direction_guimeters_4364_0_8, &direction_guimeters_4364_0_8, &direction_guimeters_4364_0_8, NULL, &direction_guimeters_4364_0_0, &direction_guimeters_4364_0_0, &direction_guimeters_4364_0_0, &direction_guimeters_4364_0_0, &direction_guimeters_4364_0_0, &direction_guimeters_4364_0_0, &direction_guimeters_4364_0_0, &direction_guimeters_4364_0_0, &direction_guimeters_4364_0_0, &direction_guimeters_4364_0_0, &direction_guimeters_4364_0_0};
static Animation * anim_array_guimeters_4364[1] = {&anim_guimeters_4364_0};
static Animations anim_guimeters_4364 = {1, &anim_array_guimeters_4364[0]};
static bool anim_guimeters_4364_initialized;
class GUIMeters_4364 : public Active
{
public:
    GUIMeters_4364(int x, int y) : Active(x, y, GUIMeters_4364_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("GUI_Meters", 10);
#endif
        flags &= ~SCROLL;
        this->animations = &anim_guimeters_4364;
        if (!anim_guimeters_4364_initialized) {
            anim_guimeters_4364_initialized = true;
            images_guimeters_4364_0_0[0] = get_internal_image(4232);
            images_guimeters_4364_0_8[0] = get_internal_image(11948);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 5920);
        alterables->values.set(1, 5500);
        alterables->values.set(2, 3800);
        alterables->values.set(3, 4200);
        alterables->values.set(4, 2000);
        alterables->values.set(5, 1025);
    }
};
FrameObject * create_guimeters_4364(int x, int y)
{
    return new (Active::pool.create()) GUIMeters_4364(x, y);
}
FRAMEOBJECT_IMPL(QuickBackdrop)
FRAMEOBJECT_IMPL(SystemBox)
FRAMEOBJECT_IMPL(SteamObject)
FRAMEOBJECT_IMPL(Text)
FRAMEOBJECT_IMPL(Counter)
FRAMEOBJECT_IMPL(AdvancedDirection)
FRAMEOBJECT_IMPL(FrameObject)
FRAMEOBJECT_IMPL(TextBlitter)
FRAMEOBJECT_IMPL(StringParser)
FRAMEOBJECT_IMPL(LayerObject)
FRAMEOBJECT_IMPL(WindowControl)
FRAMEOBJECT_IMPL(Active)
FRAMEOBJECT_IMPL(ArrayObject)
FRAMEOBJECT_IMPL(Backdrop)
FRAMEOBJECT_IMPL(INI)
SavedAlterables global_data_0_globalinputdata;
ArrayObject::SavedArray global_data_1_savedata;
ArrayObject::SavedArray global_data_2_mapdata;
ArrayObject::SavedArray global_data_3_mapdata_2;
ArrayObject::SavedArray global_data_4_recorddata;
SavedAlterables global_data_5_master_level;
SavedAlterables global_data_6_gui_crystal;
Counter::SavedCounter global_data_7_gui_crystal;
SavedAlterables global_data_8_gui_rings;
Counter::SavedCounter global_data_9_gui_rings;
SavedAlterables global_data_10_player_others;
SavedAlterables global_data_11_gui_energy;
SavedAlterables global_data_12_controller_music;
ArrayObject::SavedArray global_data_13_function_music;
ArrayObject::SavedArray global_data_14_queue_music;
SavedAlterables global_data_15_gui_scoretimerings;
SavedAlterables global_data_16_gui_powercard;
SavedAlterables global_data_17_gui_air;
Counter::SavedCounter global_data_18_gui_air;
