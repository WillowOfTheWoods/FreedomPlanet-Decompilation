#include "objects.h"
#include "common.h"
#include "fonts.h"
#include "font.h"
#include "lists.h"

class TimeRecordSec_206 : public Counter
{
public:
    TimeRecordSec_206(int x, int y) : Counter(x, y, TimeRecordSec_206_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("TimeRecord_Sec", 14);
#endif
        width = 96;
        height = 32;
        zero_pad = 2;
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
        maximum = 99;
        set(0);
    }
};
FrameObject * create_timerecordsec_206(int x, int y)
{
    return new (Counter::pool.create()) TimeRecordSec_206(x, y);
}
class TimeRecordMin_207 : public Counter
{
public:
    TimeRecordMin_207(int x, int y) : Counter(x, y, TimeRecordMin_207_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("TimeRecord_Min", 14);
#endif
        width = 96;
        height = 32;
        zero_pad = 2;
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
        maximum = 99;
        set(0);
    }
};
FrameObject * create_timerecordmin_207(int x, int y)
{
    return new (Counter::pool.create()) TimeRecordMin_207(x, y);
}
class ListHelpMessage_208 : public Text
{
public:
    ListHelpMessage_208(int x, int y) : Text(x, y, ListHelpMessage_208_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("List_HelpMessage", 16);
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
        add_line(std::string("     Select                                  Return", 51));
        create_alterables();
    }
};
FrameObject * create_listhelpmessage_208(int x, int y)
{
    return new (Text::pool.create()) ListHelpMessage_208(x, y);
}
class BackgroundSystemBox2_209 : public SystemBox
{
public:
    BackgroundSystemBox2_209(int x, int y) : SystemBox(x, y, BackgroundSystemBox2_209_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Background System Box 2", 23);
#endif
        flags |= BACKGROUND;
        width = 640;
        height = 240;
        image = get_internal_image(2406);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_backgroundsystembox2_209(int x, int y)
{
    return new (SystemBox::pool.create()) BackgroundSystemBox2_209(x, y);
}
class Backdrop_210 : public Backdrop
{
public:
    Backdrop_210(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP
        manager.frame->back_instances[BACK_ID_BACKDROP].push_back(this);
#endif
        image = get_internal_image(1358);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop_210(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop_210(x, y);
}
static Image* images_fadein_211_0_0[1];
static Direction direction_fadein_211_0_0 = {0, 100, 100, 0, 1, images_fadein_211_0_0, 1};
static Animation anim_fadein_211_0 = {&direction_fadein_211_0_0, &direction_fadein_211_0_0, &direction_fadein_211_0_0, &direction_fadein_211_0_0, &direction_fadein_211_0_0, &direction_fadein_211_0_0, &direction_fadein_211_0_0, &direction_fadein_211_0_0, &direction_fadein_211_0_0, &direction_fadein_211_0_0, &direction_fadein_211_0_0, &direction_fadein_211_0_0, &direction_fadein_211_0_0, &direction_fadein_211_0_0, &direction_fadein_211_0_0, &direction_fadein_211_0_0, NULL, &direction_fadein_211_0_0, &direction_fadein_211_0_0, &direction_fadein_211_0_0, &direction_fadein_211_0_0, &direction_fadein_211_0_0, &direction_fadein_211_0_0, &direction_fadein_211_0_0, &direction_fadein_211_0_0, &direction_fadein_211_0_0, &direction_fadein_211_0_0, &direction_fadein_211_0_0, &direction_fadein_211_0_0, &direction_fadein_211_0_0, &direction_fadein_211_0_0, &direction_fadein_211_0_0};
static Image* images_fadein_211_4_0[6];
static Direction direction_fadein_211_4_0 = {0, 100, 100, 0, 1, images_fadein_211_4_0, 6};
static Animation anim_fadein_211_4 = {&direction_fadein_211_4_0, &direction_fadein_211_4_0, &direction_fadein_211_4_0, &direction_fadein_211_4_0, &direction_fadein_211_4_0, &direction_fadein_211_4_0, &direction_fadein_211_4_0, &direction_fadein_211_4_0, &direction_fadein_211_4_0, &direction_fadein_211_4_0, &direction_fadein_211_4_0, &direction_fadein_211_4_0, &direction_fadein_211_4_0, &direction_fadein_211_4_0, &direction_fadein_211_4_0, &direction_fadein_211_4_0, NULL, &direction_fadein_211_4_0, &direction_fadein_211_4_0, &direction_fadein_211_4_0, &direction_fadein_211_4_0, &direction_fadein_211_4_0, &direction_fadein_211_4_0, &direction_fadein_211_4_0, &direction_fadein_211_4_0, &direction_fadein_211_4_0, &direction_fadein_211_4_0, &direction_fadein_211_4_0, &direction_fadein_211_4_0, &direction_fadein_211_4_0, &direction_fadein_211_4_0, &direction_fadein_211_4_0};
static Animation * anim_array_fadein_211[5] = {&anim_fadein_211_0, NULL, NULL, NULL, &anim_fadein_211_4};
static Animations anim_fadein_211 = {5, &anim_array_fadein_211[0]};
static bool anim_fadein_211_initialized;
class FadeIn_211 : public Active
{
public:
    FadeIn_211(int x, int y) : Active(x, y, FadeIn_211_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Fade in", 7);
#endif
        this->animations = &anim_fadein_211;
        if (!anim_fadein_211_initialized) {
            anim_fadein_211_initialized = true;
            images_fadein_211_0_0[0] = get_internal_image(2406);
            images_fadein_211_4_0[0] = get_internal_image(2406);
            images_fadein_211_4_0[1] = get_internal_image(652);
            images_fadein_211_4_0[2] = get_internal_image(2724);
            images_fadein_211_4_0[3] = get_internal_image(2726);
            images_fadein_211_4_0[4] = get_internal_image(2559);
            images_fadein_211_4_0[5] = get_internal_image(2779);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_fadein_211(int x, int y)
{
    return new (Active::pool.create()) FadeIn_211(x, y);
}
static Image* images_iconb_212_0_0[1];
static Direction direction_iconb_212_0_0 = {0, 50, 50, 0, 1, images_iconb_212_0_0, 1};
static Animation anim_iconb_212_0 = {&direction_iconb_212_0_0, &direction_iconb_212_0_0, &direction_iconb_212_0_0, &direction_iconb_212_0_0, &direction_iconb_212_0_0, &direction_iconb_212_0_0, &direction_iconb_212_0_0, &direction_iconb_212_0_0, &direction_iconb_212_0_0, &direction_iconb_212_0_0, &direction_iconb_212_0_0, &direction_iconb_212_0_0, &direction_iconb_212_0_0, &direction_iconb_212_0_0, &direction_iconb_212_0_0, &direction_iconb_212_0_0, NULL, &direction_iconb_212_0_0, &direction_iconb_212_0_0, &direction_iconb_212_0_0, &direction_iconb_212_0_0, &direction_iconb_212_0_0, &direction_iconb_212_0_0, &direction_iconb_212_0_0, &direction_iconb_212_0_0, &direction_iconb_212_0_0, &direction_iconb_212_0_0, &direction_iconb_212_0_0, &direction_iconb_212_0_0, &direction_iconb_212_0_0, &direction_iconb_212_0_0, &direction_iconb_212_0_0};
static Animation * anim_array_iconb_212[1] = {&anim_iconb_212_0};
static Animations anim_iconb_212 = {1, &anim_array_iconb_212[0]};
static bool anim_iconb_212_initialized;
class IconB_212 : public Active
{
public:
    IconB_212(int x, int y) : Active(x, y, IconB_212_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Icon_B", 6);
#endif
        set_visible(false);
        this->animations = &anim_iconb_212;
        if (!anim_iconb_212_initialized) {
            anim_iconb_212_initialized = true;
            images_iconb_212_0_0[0] = get_internal_image(13393);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_iconb_212(int x, int y)
{
    return new (Active::pool.create()) IconB_212(x, y);
}
static Image* images_icona_213_0_0[1];
static Direction direction_icona_213_0_0 = {0, 0, 0, 0, 1, images_icona_213_0_0, 1};
static Animation anim_icona_213_0 = {&direction_icona_213_0_0, &direction_icona_213_0_0, &direction_icona_213_0_0, &direction_icona_213_0_0, &direction_icona_213_0_0, &direction_icona_213_0_0, &direction_icona_213_0_0, &direction_icona_213_0_0, &direction_icona_213_0_0, &direction_icona_213_0_0, &direction_icona_213_0_0, &direction_icona_213_0_0, &direction_icona_213_0_0, &direction_icona_213_0_0, &direction_icona_213_0_0, &direction_icona_213_0_0, NULL, &direction_icona_213_0_0, &direction_icona_213_0_0, &direction_icona_213_0_0, &direction_icona_213_0_0, &direction_icona_213_0_0, &direction_icona_213_0_0, &direction_icona_213_0_0, &direction_icona_213_0_0, &direction_icona_213_0_0, &direction_icona_213_0_0, &direction_icona_213_0_0, &direction_icona_213_0_0, &direction_icona_213_0_0, &direction_icona_213_0_0, &direction_icona_213_0_0};
static Animation * anim_array_icona_213[1] = {&anim_icona_213_0};
static Animations anim_icona_213 = {1, &anim_array_icona_213[0]};
static bool anim_icona_213_initialized;
class IconA_213 : public Active
{
public:
    IconA_213(int x, int y) : Active(x, y, IconA_213_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Icon_A", 6);
#endif
        set_visible(false);
        this->animations = &anim_icona_213;
        if (!anim_icona_213_initialized) {
            anim_icona_213_initialized = true;
            images_icona_213_0_0[0] = get_internal_image(13418);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_icona_213(int x, int y)
{
    return new (Active::pool.create()) IconA_213(x, y);
}
class HelpMessage_214 : public TextBlitter
{
public:
    HelpMessage_214(int x, int y) : TextBlitter(x, y, HelpMessage_214_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Help Message", 12);
#endif
        width = 426;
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
        set_text(std::string(" A: Select                                B: Return", 51));
        has_callback = false;
        create_alterables();
    }
};
FrameObject * create_helpmessage_214(int x, int y)
{
    return new (TextBlitter::pool.create()) HelpMessage_214(x, y);
}
class CheckerPattern_215 : public SystemBox
{
public:
    CheckerPattern_215(int x, int y) : SystemBox(x, y, CheckerPattern_215_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Checker pattern", 15);
#endif
        flags |= BACKGROUND;
        width = 160;
        height = 320;
        image = get_internal_image(1267);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_checkerpattern_215(int x, int y)
{
    return new (SystemBox::pool.create()) CheckerPattern_215(x, y);
}
static Image* images_characterslot_216_0_0[2];
static Direction direction_characterslot_216_0_0 = {0, 50, 50, 0, 1, images_characterslot_216_0_0, 2};
static Image* images_characterslot_216_0_1[2];
static Direction direction_characterslot_216_0_1 = {1, 50, 50, 0, -1, images_characterslot_216_0_1, 2};
static Image* images_characterslot_216_0_31[1];
static Direction direction_characterslot_216_0_31 = {31, 50, 50, 0, 1, images_characterslot_216_0_31, 1};
static Animation anim_characterslot_216_0 = {&direction_characterslot_216_0_0, &direction_characterslot_216_0_1, &direction_characterslot_216_0_1, &direction_characterslot_216_0_1, &direction_characterslot_216_0_1, &direction_characterslot_216_0_1, &direction_characterslot_216_0_1, &direction_characterslot_216_0_1, &direction_characterslot_216_0_1, &direction_characterslot_216_0_1, &direction_characterslot_216_0_1, &direction_characterslot_216_0_1, &direction_characterslot_216_0_1, &direction_characterslot_216_0_1, &direction_characterslot_216_0_1, &direction_characterslot_216_0_1, NULL, &direction_characterslot_216_0_31, &direction_characterslot_216_0_31, &direction_characterslot_216_0_31, &direction_characterslot_216_0_31, &direction_characterslot_216_0_31, &direction_characterslot_216_0_31, &direction_characterslot_216_0_31, &direction_characterslot_216_0_31, &direction_characterslot_216_0_31, &direction_characterslot_216_0_31, &direction_characterslot_216_0_31, &direction_characterslot_216_0_31, &direction_characterslot_216_0_31, &direction_characterslot_216_0_31, &direction_characterslot_216_0_31};
static Image* images_characterslot_216_10_0[2];
static Direction direction_characterslot_216_10_0 = {0, 50, 50, 0, -1, images_characterslot_216_10_0, 2};
static Image* images_characterslot_216_10_1[2];
static Direction direction_characterslot_216_10_1 = {1, 50, 50, 0, -1, images_characterslot_216_10_1, 2};
static Animation anim_characterslot_216_10 = {&direction_characterslot_216_10_0, &direction_characterslot_216_10_1, &direction_characterslot_216_10_1, &direction_characterslot_216_10_1, &direction_characterslot_216_10_1, &direction_characterslot_216_10_1, &direction_characterslot_216_10_1, &direction_characterslot_216_10_1, &direction_characterslot_216_10_1, &direction_characterslot_216_10_1, &direction_characterslot_216_10_1, &direction_characterslot_216_10_1, &direction_characterslot_216_10_1, &direction_characterslot_216_10_1, &direction_characterslot_216_10_1, &direction_characterslot_216_10_1, &direction_characterslot_216_10_1, &direction_characterslot_216_10_0, &direction_characterslot_216_10_0, &direction_characterslot_216_10_0, &direction_characterslot_216_10_0, &direction_characterslot_216_10_0, &direction_characterslot_216_10_0, &direction_characterslot_216_10_0, &direction_characterslot_216_10_0, &direction_characterslot_216_10_0, &direction_characterslot_216_10_0, &direction_characterslot_216_10_0, &direction_characterslot_216_10_0, &direction_characterslot_216_10_0, &direction_characterslot_216_10_0, &direction_characterslot_216_10_0};
static Animation * anim_array_characterslot_216[11] = {&anim_characterslot_216_0, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, &anim_characterslot_216_10};
static Animations anim_characterslot_216 = {11, &anim_array_characterslot_216[0]};
static bool anim_characterslot_216_initialized;
class CharacterSlot_216 : public Active
{
public:
    CharacterSlot_216(int x, int y) : Active(x, y, CharacterSlot_216_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Character slot", 14);
#endif
        this->animations = &anim_characterslot_216;
        if (!anim_characterslot_216_initialized) {
            anim_characterslot_216_initialized = true;
            images_characterslot_216_0_0[0] = get_internal_image(10605);
            images_characterslot_216_0_0[1] = get_internal_image(10605);
            images_characterslot_216_0_1[0] = get_internal_image(10609);
            images_characterslot_216_0_1[1] = get_internal_image(10602);
            images_characterslot_216_0_31[0] = get_internal_image(13394);
            images_characterslot_216_10_0[0] = get_internal_image(705);
            images_characterslot_216_10_0[1] = get_internal_image(705);
            images_characterslot_216_10_1[0] = get_internal_image(951);
            images_characterslot_216_10_1[1] = get_internal_image(665);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_characterslot_216(int x, int y)
{
    return new (Active::pool.create()) CharacterSlot_216(x, y);
}
static Image* images_crystalcursor_217_0_0[7];
static Direction direction_crystalcursor_217_0_0 = {0, 18, 18, 0, -1, images_crystalcursor_217_0_0, 7};
static Image* images_crystalcursor_217_0_8[7];
static Direction direction_crystalcursor_217_0_8 = {8, 18, 18, 0, -1, images_crystalcursor_217_0_8, 7};
static Animation anim_crystalcursor_217_0 = {&direction_crystalcursor_217_0_0, &direction_crystalcursor_217_0_0, &direction_crystalcursor_217_0_0, &direction_crystalcursor_217_0_0, NULL, &direction_crystalcursor_217_0_8, &direction_crystalcursor_217_0_8, &direction_crystalcursor_217_0_8, &direction_crystalcursor_217_0_8, &direction_crystalcursor_217_0_8, &direction_crystalcursor_217_0_8, &direction_crystalcursor_217_0_8, &direction_crystalcursor_217_0_8, &direction_crystalcursor_217_0_8, &direction_crystalcursor_217_0_8, &direction_crystalcursor_217_0_8, &direction_crystalcursor_217_0_8, &direction_crystalcursor_217_0_8, &direction_crystalcursor_217_0_8, &direction_crystalcursor_217_0_8, NULL, &direction_crystalcursor_217_0_0, &direction_crystalcursor_217_0_0, &direction_crystalcursor_217_0_0, &direction_crystalcursor_217_0_0, &direction_crystalcursor_217_0_0, &direction_crystalcursor_217_0_0, &direction_crystalcursor_217_0_0, &direction_crystalcursor_217_0_0, &direction_crystalcursor_217_0_0, &direction_crystalcursor_217_0_0, &direction_crystalcursor_217_0_0};
static Animation * anim_array_crystalcursor_217[1] = {&anim_crystalcursor_217_0};
static Animations anim_crystalcursor_217 = {1, &anim_array_crystalcursor_217[0]};
static bool anim_crystalcursor_217_initialized;
class CrystalCursor_217 : public Active
{
public:
    CrystalCursor_217(int x, int y) : Active(x, y, CrystalCursor_217_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Crystal cursor", 14);
#endif
        set_visible(false);
        this->animations = &anim_crystalcursor_217;
        if (!anim_crystalcursor_217_initialized) {
            anim_crystalcursor_217_initialized = true;
            images_crystalcursor_217_0_0[0] = get_internal_image(5291);
            images_crystalcursor_217_0_0[1] = get_internal_image(5973);
            images_crystalcursor_217_0_0[2] = get_internal_image(6077);
            images_crystalcursor_217_0_0[3] = get_internal_image(6072);
            images_crystalcursor_217_0_0[4] = get_internal_image(6073);
            images_crystalcursor_217_0_0[5] = get_internal_image(6074);
            images_crystalcursor_217_0_0[6] = get_internal_image(6075);
            images_crystalcursor_217_0_8[0] = get_internal_image(12008);
            images_crystalcursor_217_0_8[1] = get_internal_image(12009);
            images_crystalcursor_217_0_8[2] = get_internal_image(6079);
            images_crystalcursor_217_0_8[3] = get_internal_image(6212);
            images_crystalcursor_217_0_8[4] = get_internal_image(9360);
            images_crystalcursor_217_0_8[5] = get_internal_image(12006);
            images_crystalcursor_217_0_8[6] = get_internal_image(12007);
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
FrameObject * create_crystalcursor_217(int x, int y)
{
    return new (Active::pool.create()) CrystalCursor_217(x, y);
}
static Image* images_character1_218_0_0[1];
static Direction direction_character1_218_0_0 = {0, 50, 50, 0, 1, images_character1_218_0_0, 1};
static Image* images_character1_218_0_8[1];
static Direction direction_character1_218_0_8 = {8, 50, 50, 0, 1, images_character1_218_0_8, 1};
static Animation anim_character1_218_0 = {&direction_character1_218_0_0, &direction_character1_218_0_0, &direction_character1_218_0_0, &direction_character1_218_0_0, NULL, &direction_character1_218_0_8, &direction_character1_218_0_8, &direction_character1_218_0_8, &direction_character1_218_0_8, &direction_character1_218_0_8, &direction_character1_218_0_8, &direction_character1_218_0_8, &direction_character1_218_0_8, &direction_character1_218_0_8, &direction_character1_218_0_8, &direction_character1_218_0_8, &direction_character1_218_0_8, &direction_character1_218_0_8, &direction_character1_218_0_8, &direction_character1_218_0_8, NULL, &direction_character1_218_0_0, &direction_character1_218_0_0, &direction_character1_218_0_0, &direction_character1_218_0_0, &direction_character1_218_0_0, &direction_character1_218_0_0, &direction_character1_218_0_0, &direction_character1_218_0_0, &direction_character1_218_0_0, &direction_character1_218_0_0, &direction_character1_218_0_0};
static Image* images_character1_218_7_0[5];
static Direction direction_character1_218_7_0 = {0, 40, 40, 4, -1, images_character1_218_7_0, 5};
static Animation anim_character1_218_7 = {&direction_character1_218_7_0, &direction_character1_218_7_0, &direction_character1_218_7_0, &direction_character1_218_7_0, &direction_character1_218_7_0, &direction_character1_218_7_0, &direction_character1_218_7_0, &direction_character1_218_7_0, &direction_character1_218_7_0, &direction_character1_218_7_0, &direction_character1_218_7_0, &direction_character1_218_7_0, &direction_character1_218_7_0, &direction_character1_218_7_0, &direction_character1_218_7_0, &direction_character1_218_7_0, NULL, &direction_character1_218_7_0, &direction_character1_218_7_0, &direction_character1_218_7_0, &direction_character1_218_7_0, &direction_character1_218_7_0, &direction_character1_218_7_0, &direction_character1_218_7_0, &direction_character1_218_7_0, &direction_character1_218_7_0, &direction_character1_218_7_0, &direction_character1_218_7_0, &direction_character1_218_7_0, &direction_character1_218_7_0, &direction_character1_218_7_0, &direction_character1_218_7_0};
static Animation * anim_array_character1_218[8] = {&anim_character1_218_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_character1_218_7};
static Animations anim_character1_218 = {8, &anim_array_character1_218[0]};
static bool anim_character1_218_initialized;
class Character1_218 : public Active
{
public:
    Character1_218(int x, int y) : Active(x, y, Character1_218_type)
    {
        // qualifiers: 0
#ifndef NDEBUG
        name = std::string("Character 1", 11);
#endif
        this->animations = &anim_character1_218;
        if (!anim_character1_218_initialized) {
            anim_character1_218_initialized = true;
            images_character1_218_0_0[0] = get_internal_image(6129);
            images_character1_218_0_8[0] = get_internal_image(6163);
            images_character1_218_7_0[0] = get_internal_image(6129);
            images_character1_218_7_0[1] = get_internal_image(6164);
            images_character1_218_7_0[2] = get_internal_image(4870);
            images_character1_218_7_0[3] = get_internal_image(6165);
            images_character1_218_7_0[4] = get_internal_image(6167);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_character1_218(int x, int y)
{
    return new (Active::pool.create()) Character1_218(x, y);
}
static Image* images_character2_219_0_0[1];
static Direction direction_character2_219_0_0 = {0, 50, 50, 0, 1, images_character2_219_0_0, 1};
static Image* images_character2_219_0_8[1];
static Direction direction_character2_219_0_8 = {8, 50, 50, 0, 1, images_character2_219_0_8, 1};
static Animation anim_character2_219_0 = {&direction_character2_219_0_0, &direction_character2_219_0_0, &direction_character2_219_0_0, &direction_character2_219_0_0, NULL, &direction_character2_219_0_8, &direction_character2_219_0_8, &direction_character2_219_0_8, &direction_character2_219_0_8, &direction_character2_219_0_8, &direction_character2_219_0_8, &direction_character2_219_0_8, &direction_character2_219_0_8, &direction_character2_219_0_8, &direction_character2_219_0_8, &direction_character2_219_0_8, &direction_character2_219_0_8, &direction_character2_219_0_8, &direction_character2_219_0_8, &direction_character2_219_0_8, NULL, &direction_character2_219_0_0, &direction_character2_219_0_0, &direction_character2_219_0_0, &direction_character2_219_0_0, &direction_character2_219_0_0, &direction_character2_219_0_0, &direction_character2_219_0_0, &direction_character2_219_0_0, &direction_character2_219_0_0, &direction_character2_219_0_0, &direction_character2_219_0_0};
static Image* images_character2_219_7_0[4];
static Direction direction_character2_219_7_0 = {0, 40, 40, 3, -1, images_character2_219_7_0, 4};
static Animation anim_character2_219_7 = {&direction_character2_219_7_0, &direction_character2_219_7_0, &direction_character2_219_7_0, &direction_character2_219_7_0, &direction_character2_219_7_0, &direction_character2_219_7_0, &direction_character2_219_7_0, &direction_character2_219_7_0, &direction_character2_219_7_0, &direction_character2_219_7_0, &direction_character2_219_7_0, &direction_character2_219_7_0, &direction_character2_219_7_0, &direction_character2_219_7_0, &direction_character2_219_7_0, &direction_character2_219_7_0, NULL, &direction_character2_219_7_0, &direction_character2_219_7_0, &direction_character2_219_7_0, &direction_character2_219_7_0, &direction_character2_219_7_0, &direction_character2_219_7_0, &direction_character2_219_7_0, &direction_character2_219_7_0, &direction_character2_219_7_0, &direction_character2_219_7_0, &direction_character2_219_7_0, &direction_character2_219_7_0, &direction_character2_219_7_0, &direction_character2_219_7_0, &direction_character2_219_7_0};
static Animation * anim_array_character2_219[8] = {&anim_character2_219_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_character2_219_7};
static Animations anim_character2_219 = {8, &anim_array_character2_219[0]};
static bool anim_character2_219_initialized;
class Character2_219 : public Active
{
public:
    Character2_219(int x, int y) : Active(x, y, Character2_219_type)
    {
        // qualifiers: 0
#ifndef NDEBUG
        name = std::string("Character 2", 11);
#endif
        this->animations = &anim_character2_219;
        if (!anim_character2_219_initialized) {
            anim_character2_219_initialized = true;
            images_character2_219_0_0[0] = get_internal_image(5689);
            images_character2_219_0_8[0] = get_internal_image(5723);
            images_character2_219_7_0[0] = get_internal_image(5689);
            images_character2_219_7_0[1] = get_internal_image(5804);
            images_character2_219_7_0[2] = get_internal_image(5874);
            images_character2_219_7_0[3] = get_internal_image(6128);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 2);
    }
};
FrameObject * create_character2_219(int x, int y)
{
    return new (Active::pool.create()) Character2_219(x, y);
}
static Image* images_character3_220_0_0[1];
static Direction direction_character3_220_0_0 = {0, 50, 50, 0, 1, images_character3_220_0_0, 1};
static Image* images_character3_220_0_8[1];
static Direction direction_character3_220_0_8 = {8, 50, 50, 0, 1, images_character3_220_0_8, 1};
static Animation anim_character3_220_0 = {&direction_character3_220_0_0, &direction_character3_220_0_0, &direction_character3_220_0_0, &direction_character3_220_0_0, NULL, &direction_character3_220_0_8, &direction_character3_220_0_8, &direction_character3_220_0_8, &direction_character3_220_0_8, &direction_character3_220_0_8, &direction_character3_220_0_8, &direction_character3_220_0_8, &direction_character3_220_0_8, &direction_character3_220_0_8, &direction_character3_220_0_8, &direction_character3_220_0_8, &direction_character3_220_0_8, &direction_character3_220_0_8, &direction_character3_220_0_8, &direction_character3_220_0_8, NULL, &direction_character3_220_0_0, &direction_character3_220_0_0, &direction_character3_220_0_0, &direction_character3_220_0_0, &direction_character3_220_0_0, &direction_character3_220_0_0, &direction_character3_220_0_0, &direction_character3_220_0_0, &direction_character3_220_0_0, &direction_character3_220_0_0, &direction_character3_220_0_0};
static Image* images_character3_220_5_0[1];
static Direction direction_character3_220_5_0 = {0, 50, 50, 0, -1, images_character3_220_5_0, 1};
static Animation anim_character3_220_5 = {&direction_character3_220_5_0, &direction_character3_220_5_0, &direction_character3_220_5_0, &direction_character3_220_5_0, &direction_character3_220_5_0, &direction_character3_220_5_0, &direction_character3_220_5_0, &direction_character3_220_5_0, &direction_character3_220_5_0, &direction_character3_220_5_0, &direction_character3_220_5_0, &direction_character3_220_5_0, &direction_character3_220_5_0, &direction_character3_220_5_0, &direction_character3_220_5_0, &direction_character3_220_5_0, NULL, &direction_character3_220_5_0, &direction_character3_220_5_0, &direction_character3_220_5_0, &direction_character3_220_5_0, &direction_character3_220_5_0, &direction_character3_220_5_0, &direction_character3_220_5_0, &direction_character3_220_5_0, &direction_character3_220_5_0, &direction_character3_220_5_0, &direction_character3_220_5_0, &direction_character3_220_5_0, &direction_character3_220_5_0, &direction_character3_220_5_0, &direction_character3_220_5_0};
static Image* images_character3_220_7_0[5];
static Direction direction_character3_220_7_0 = {0, 40, 40, 4, -1, images_character3_220_7_0, 5};
static Animation anim_character3_220_7 = {&direction_character3_220_7_0, &direction_character3_220_7_0, &direction_character3_220_7_0, &direction_character3_220_7_0, &direction_character3_220_7_0, &direction_character3_220_7_0, &direction_character3_220_7_0, &direction_character3_220_7_0, &direction_character3_220_7_0, &direction_character3_220_7_0, &direction_character3_220_7_0, &direction_character3_220_7_0, &direction_character3_220_7_0, &direction_character3_220_7_0, &direction_character3_220_7_0, &direction_character3_220_7_0, NULL, &direction_character3_220_7_0, &direction_character3_220_7_0, &direction_character3_220_7_0, &direction_character3_220_7_0, &direction_character3_220_7_0, &direction_character3_220_7_0, &direction_character3_220_7_0, &direction_character3_220_7_0, &direction_character3_220_7_0, &direction_character3_220_7_0, &direction_character3_220_7_0, &direction_character3_220_7_0, &direction_character3_220_7_0, &direction_character3_220_7_0, &direction_character3_220_7_0};
static Animation * anim_array_character3_220[8] = {&anim_character3_220_0, NULL, NULL, NULL, NULL, &anim_character3_220_5, NULL, &anim_character3_220_7};
static Animations anim_character3_220 = {8, &anim_array_character3_220[0]};
static bool anim_character3_220_initialized;
class Character3_220 : public Active
{
public:
    Character3_220(int x, int y) : Active(x, y, Character3_220_type)
    {
        // qualifiers: 0
#ifndef NDEBUG
        name = std::string("Character 3", 11);
#endif
        this->animations = &anim_character3_220;
        if (!anim_character3_220_initialized) {
            anim_character3_220_initialized = true;
            images_character3_220_0_0[0] = get_internal_image(6947);
            images_character3_220_0_8[0] = get_internal_image(6960);
            images_character3_220_5_0[0] = get_internal_image(16826);
            images_character3_220_7_0[0] = get_internal_image(6961);
            images_character3_220_7_0[1] = get_internal_image(6166);
            images_character3_220_7_0[2] = get_internal_image(7039);
            images_character3_220_7_0[3] = get_internal_image(7914);
            images_character3_220_7_0[4] = get_internal_image(7927);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 3);
    }
};
FrameObject * create_character3_220(int x, int y)
{
    return new (Active::pool.create()) Character3_220(x, y);
}
static Image* images_character4_221_0_0[1];
static Direction direction_character4_221_0_0 = {0, 50, 50, 0, 1, images_character4_221_0_0, 1};
static Image* images_character4_221_0_8[1];
static Direction direction_character4_221_0_8 = {8, 50, 50, 0, 1, images_character4_221_0_8, 1};
static Image* images_character4_221_0_24[16];
static Direction direction_character4_221_0_24 = {24, 50, 50, 0, 1, images_character4_221_0_24, 16};
static Animation anim_character4_221_0 = {&direction_character4_221_0_0, &direction_character4_221_0_0, &direction_character4_221_0_0, &direction_character4_221_0_0, NULL, &direction_character4_221_0_8, &direction_character4_221_0_8, &direction_character4_221_0_8, &direction_character4_221_0_8, &direction_character4_221_0_8, &direction_character4_221_0_8, &direction_character4_221_0_8, &direction_character4_221_0_8, &direction_character4_221_0_8, &direction_character4_221_0_8, &direction_character4_221_0_8, NULL, &direction_character4_221_0_24, &direction_character4_221_0_24, &direction_character4_221_0_24, &direction_character4_221_0_24, &direction_character4_221_0_24, &direction_character4_221_0_24, &direction_character4_221_0_24, &direction_character4_221_0_24, &direction_character4_221_0_24, &direction_character4_221_0_24, &direction_character4_221_0_24, NULL, &direction_character4_221_0_0, &direction_character4_221_0_0, &direction_character4_221_0_0};
static Image* images_character4_221_5_0[1];
static Direction direction_character4_221_5_0 = {0, 50, 50, 0, -1, images_character4_221_5_0, 1};
static Animation anim_character4_221_5 = {&direction_character4_221_5_0, &direction_character4_221_5_0, &direction_character4_221_5_0, &direction_character4_221_5_0, &direction_character4_221_5_0, &direction_character4_221_5_0, &direction_character4_221_5_0, &direction_character4_221_5_0, &direction_character4_221_5_0, &direction_character4_221_5_0, &direction_character4_221_5_0, &direction_character4_221_5_0, &direction_character4_221_5_0, &direction_character4_221_5_0, &direction_character4_221_5_0, &direction_character4_221_5_0, NULL, &direction_character4_221_5_0, &direction_character4_221_5_0, &direction_character4_221_5_0, &direction_character4_221_5_0, &direction_character4_221_5_0, &direction_character4_221_5_0, &direction_character4_221_5_0, &direction_character4_221_5_0, &direction_character4_221_5_0, &direction_character4_221_5_0, &direction_character4_221_5_0, &direction_character4_221_5_0, &direction_character4_221_5_0, &direction_character4_221_5_0, &direction_character4_221_5_0};
static Image* images_character4_221_7_0[6];
static Direction direction_character4_221_7_0 = {0, 40, 40, 5, -1, images_character4_221_7_0, 6};
static Animation anim_character4_221_7 = {&direction_character4_221_7_0, &direction_character4_221_7_0, &direction_character4_221_7_0, &direction_character4_221_7_0, &direction_character4_221_7_0, &direction_character4_221_7_0, &direction_character4_221_7_0, &direction_character4_221_7_0, &direction_character4_221_7_0, &direction_character4_221_7_0, &direction_character4_221_7_0, &direction_character4_221_7_0, &direction_character4_221_7_0, &direction_character4_221_7_0, &direction_character4_221_7_0, &direction_character4_221_7_0, NULL, &direction_character4_221_7_0, &direction_character4_221_7_0, &direction_character4_221_7_0, &direction_character4_221_7_0, &direction_character4_221_7_0, &direction_character4_221_7_0, &direction_character4_221_7_0, &direction_character4_221_7_0, &direction_character4_221_7_0, &direction_character4_221_7_0, &direction_character4_221_7_0, &direction_character4_221_7_0, &direction_character4_221_7_0, &direction_character4_221_7_0, &direction_character4_221_7_0};
static Animation * anim_array_character4_221[8] = {&anim_character4_221_0, NULL, NULL, NULL, NULL, &anim_character4_221_5, NULL, &anim_character4_221_7};
static Animations anim_character4_221 = {8, &anim_array_character4_221[0]};
static bool anim_character4_221_initialized;
class Character4_221 : public Active
{
public:
    Character4_221(int x, int y) : Active(x, y, Character4_221_type)
    {
        // qualifiers: 0
#ifndef NDEBUG
        name = std::string("Character 4", 11);
#endif
        this->animations = &anim_character4_221;
        if (!anim_character4_221_initialized) {
            anim_character4_221_initialized = true;
            images_character4_221_0_0[0] = get_internal_image(16881);
            images_character4_221_0_8[0] = get_internal_image(16894);
            images_character4_221_0_24[0] = get_internal_image(16879);
            images_character4_221_0_24[1] = get_internal_image(16883);
            images_character4_221_0_24[2] = get_internal_image(16888);
            images_character4_221_0_24[3] = get_internal_image(16890);
            images_character4_221_0_24[4] = get_internal_image(16892);
            images_character4_221_0_24[5] = get_internal_image(16878);
            images_character4_221_0_24[6] = get_internal_image(16884);
            images_character4_221_0_24[7] = get_internal_image(16889);
            images_character4_221_0_24[8] = get_internal_image(16891);
            images_character4_221_0_24[9] = get_internal_image(16893);
            images_character4_221_0_24[10] = get_internal_image(16745);
            images_character4_221_0_24[11] = get_internal_image(8760);
            images_character4_221_0_24[12] = get_internal_image(16887);
            images_character4_221_0_24[13] = get_internal_image(16886);
            images_character4_221_0_24[14] = get_internal_image(16885);
            images_character4_221_0_24[15] = get_internal_image(16878);
            images_character4_221_5_0[0] = get_internal_image(16826);
            images_character4_221_7_0[0] = get_internal_image(16881);
            images_character4_221_7_0[1] = get_internal_image(16899);
            images_character4_221_7_0[2] = get_internal_image(16902);
            images_character4_221_7_0[3] = get_internal_image(16901);
            images_character4_221_7_0[4] = get_internal_image(16900);
            images_character4_221_7_0[5] = get_internal_image(16880);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 3);
    }
};
FrameObject * create_character4_221(int x, int y)
{
    return new (Active::pool.create()) Character4_221(x, y);
}
static Image* images_character5_222_0_0[1];
static Direction direction_character5_222_0_0 = {0, 50, 50, 0, 1, images_character5_222_0_0, 1};
static Image* images_character5_222_0_8[1];
static Direction direction_character5_222_0_8 = {8, 50, 50, 0, 1, images_character5_222_0_8, 1};
static Animation anim_character5_222_0 = {&direction_character5_222_0_0, &direction_character5_222_0_0, &direction_character5_222_0_0, &direction_character5_222_0_0, NULL, &direction_character5_222_0_8, &direction_character5_222_0_8, &direction_character5_222_0_8, &direction_character5_222_0_8, &direction_character5_222_0_8, &direction_character5_222_0_8, &direction_character5_222_0_8, &direction_character5_222_0_8, &direction_character5_222_0_8, &direction_character5_222_0_8, &direction_character5_222_0_8, &direction_character5_222_0_8, &direction_character5_222_0_8, &direction_character5_222_0_8, &direction_character5_222_0_8, NULL, &direction_character5_222_0_0, &direction_character5_222_0_0, &direction_character5_222_0_0, &direction_character5_222_0_0, &direction_character5_222_0_0, &direction_character5_222_0_0, &direction_character5_222_0_0, &direction_character5_222_0_0, &direction_character5_222_0_0, &direction_character5_222_0_0, &direction_character5_222_0_0};
static Image* images_character5_222_5_0[1];
static Direction direction_character5_222_5_0 = {0, 50, 50, 0, -1, images_character5_222_5_0, 1};
static Animation anim_character5_222_5 = {&direction_character5_222_5_0, &direction_character5_222_5_0, &direction_character5_222_5_0, &direction_character5_222_5_0, &direction_character5_222_5_0, &direction_character5_222_5_0, &direction_character5_222_5_0, &direction_character5_222_5_0, &direction_character5_222_5_0, &direction_character5_222_5_0, &direction_character5_222_5_0, &direction_character5_222_5_0, &direction_character5_222_5_0, &direction_character5_222_5_0, &direction_character5_222_5_0, &direction_character5_222_5_0, NULL, &direction_character5_222_5_0, &direction_character5_222_5_0, &direction_character5_222_5_0, &direction_character5_222_5_0, &direction_character5_222_5_0, &direction_character5_222_5_0, &direction_character5_222_5_0, &direction_character5_222_5_0, &direction_character5_222_5_0, &direction_character5_222_5_0, &direction_character5_222_5_0, &direction_character5_222_5_0, &direction_character5_222_5_0, &direction_character5_222_5_0, &direction_character5_222_5_0};
static Image* images_character5_222_7_0[5];
static Direction direction_character5_222_7_0 = {0, 40, 40, 4, -1, images_character5_222_7_0, 5};
static Animation anim_character5_222_7 = {&direction_character5_222_7_0, &direction_character5_222_7_0, &direction_character5_222_7_0, &direction_character5_222_7_0, &direction_character5_222_7_0, &direction_character5_222_7_0, &direction_character5_222_7_0, &direction_character5_222_7_0, &direction_character5_222_7_0, &direction_character5_222_7_0, &direction_character5_222_7_0, &direction_character5_222_7_0, &direction_character5_222_7_0, &direction_character5_222_7_0, &direction_character5_222_7_0, &direction_character5_222_7_0, NULL, &direction_character5_222_7_0, &direction_character5_222_7_0, &direction_character5_222_7_0, &direction_character5_222_7_0, &direction_character5_222_7_0, &direction_character5_222_7_0, &direction_character5_222_7_0, &direction_character5_222_7_0, &direction_character5_222_7_0, &direction_character5_222_7_0, &direction_character5_222_7_0, &direction_character5_222_7_0, &direction_character5_222_7_0, &direction_character5_222_7_0, &direction_character5_222_7_0};
static Animation * anim_array_character5_222[8] = {&anim_character5_222_0, NULL, NULL, NULL, NULL, &anim_character5_222_5, NULL, &anim_character5_222_7};
static Animations anim_character5_222 = {8, &anim_array_character5_222[0]};
static bool anim_character5_222_initialized;
class Character5_222 : public Active
{
public:
    Character5_222(int x, int y) : Active(x, y, Character5_222_type)
    {
        // qualifiers: 0
#ifndef NDEBUG
        name = std::string("Character 5", 11);
#endif
        this->animations = &anim_character5_222;
        if (!anim_character5_222_initialized) {
            anim_character5_222_initialized = true;
            images_character5_222_0_0[0] = get_internal_image(13421);
            images_character5_222_0_8[0] = get_internal_image(16254);
            images_character5_222_5_0[0] = get_internal_image(16826);
            images_character5_222_7_0[0] = get_internal_image(13421);
            images_character5_222_7_0[1] = get_internal_image(16622);
            images_character5_222_7_0[2] = get_internal_image(16310);
            images_character5_222_7_0[3] = get_internal_image(16634);
            images_character5_222_7_0[4] = get_internal_image(16635);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 3);
    }
};
FrameObject * create_character5_222(int x, int y)
{
    return new (Active::pool.create()) Character5_222(x, y);
}
static Image* images_charname1_223_0_0[1];
static Direction direction_charname1_223_0_0 = {0, 0, 0, 0, 1, images_charname1_223_0_0, 1};
static Animation anim_charname1_223_0 = {&direction_charname1_223_0_0, &direction_charname1_223_0_0, &direction_charname1_223_0_0, &direction_charname1_223_0_0, &direction_charname1_223_0_0, &direction_charname1_223_0_0, &direction_charname1_223_0_0, &direction_charname1_223_0_0, &direction_charname1_223_0_0, &direction_charname1_223_0_0, &direction_charname1_223_0_0, &direction_charname1_223_0_0, &direction_charname1_223_0_0, &direction_charname1_223_0_0, &direction_charname1_223_0_0, &direction_charname1_223_0_0, NULL, &direction_charname1_223_0_0, &direction_charname1_223_0_0, &direction_charname1_223_0_0, &direction_charname1_223_0_0, &direction_charname1_223_0_0, &direction_charname1_223_0_0, &direction_charname1_223_0_0, &direction_charname1_223_0_0, &direction_charname1_223_0_0, &direction_charname1_223_0_0, &direction_charname1_223_0_0, &direction_charname1_223_0_0, &direction_charname1_223_0_0, &direction_charname1_223_0_0, &direction_charname1_223_0_0};
static Animation * anim_array_charname1_223[1] = {&anim_charname1_223_0};
static Animations anim_charname1_223 = {1, &anim_array_charname1_223[0]};
static bool anim_charname1_223_initialized;
class CharName1_223 : public Active
{
public:
    CharName1_223(int x, int y) : Active(x, y, CharName1_223_type)
    {
        // qualifiers: 1
#ifndef NDEBUG
        name = std::string("Char name 1", 11);
#endif
        this->animations = &anim_charname1_223;
        if (!anim_charname1_223_initialized) {
            anim_charname1_223_initialized = true;
            images_charname1_223_0_0[0] = get_internal_image(4949);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_charname1_223(int x, int y)
{
    return new (Active::pool.create()) CharName1_223(x, y);
}
static Image* images_charname2_224_0_0[1];
static Direction direction_charname2_224_0_0 = {0, 50, 50, 0, 1, images_charname2_224_0_0, 1};
static Image* images_charname2_224_0_1[1];
static Direction direction_charname2_224_0_1 = {1, 0, 0, 0, 1, images_charname2_224_0_1, 1};
static Animation anim_charname2_224_0 = {&direction_charname2_224_0_0, &direction_charname2_224_0_1, &direction_charname2_224_0_1, &direction_charname2_224_0_1, &direction_charname2_224_0_1, &direction_charname2_224_0_1, &direction_charname2_224_0_1, &direction_charname2_224_0_1, &direction_charname2_224_0_1, &direction_charname2_224_0_1, &direction_charname2_224_0_1, &direction_charname2_224_0_1, &direction_charname2_224_0_1, &direction_charname2_224_0_1, &direction_charname2_224_0_1, &direction_charname2_224_0_1, &direction_charname2_224_0_1, &direction_charname2_224_0_0, &direction_charname2_224_0_0, &direction_charname2_224_0_0, &direction_charname2_224_0_0, &direction_charname2_224_0_0, &direction_charname2_224_0_0, &direction_charname2_224_0_0, &direction_charname2_224_0_0, &direction_charname2_224_0_0, &direction_charname2_224_0_0, &direction_charname2_224_0_0, &direction_charname2_224_0_0, &direction_charname2_224_0_0, &direction_charname2_224_0_0, &direction_charname2_224_0_0};
static Animation * anim_array_charname2_224[1] = {&anim_charname2_224_0};
static Animations anim_charname2_224 = {1, &anim_array_charname2_224[0]};
static bool anim_charname2_224_initialized;
class CharName2_224 : public Active
{
public:
    CharName2_224(int x, int y) : Active(x, y, CharName2_224_type)
    {
        // qualifiers: 1
#ifndef NDEBUG
        name = std::string("Char name 2", 11);
#endif
        this->animations = &anim_charname2_224;
        if (!anim_charname2_224_initialized) {
            anim_charname2_224_initialized = true;
            images_charname2_224_0_0[0] = get_internal_image(4941);
            images_charname2_224_0_1[0] = get_internal_image(509);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_charname2_224(int x, int y)
{
    return new (Active::pool.create()) CharName2_224(x, y);
}
static Image* images_charname3_225_0_0[1];
static Direction direction_charname3_225_0_0 = {0, 50, 50, 0, 1, images_charname3_225_0_0, 1};
static Image* images_charname3_225_0_1[1];
static Direction direction_charname3_225_0_1 = {1, 0, 0, 0, 1, images_charname3_225_0_1, 1};
static Image* images_charname3_225_0_2[1];
static Direction direction_charname3_225_0_2 = {2, 50, 50, 0, 1, images_charname3_225_0_2, 1};
static Animation anim_charname3_225_0 = {&direction_charname3_225_0_0, &direction_charname3_225_0_1, &direction_charname3_225_0_2, &direction_charname3_225_0_2, &direction_charname3_225_0_2, &direction_charname3_225_0_2, &direction_charname3_225_0_2, &direction_charname3_225_0_2, &direction_charname3_225_0_2, &direction_charname3_225_0_2, &direction_charname3_225_0_2, &direction_charname3_225_0_2, &direction_charname3_225_0_2, &direction_charname3_225_0_2, &direction_charname3_225_0_2, &direction_charname3_225_0_2, &direction_charname3_225_0_2, NULL, &direction_charname3_225_0_0, &direction_charname3_225_0_0, &direction_charname3_225_0_0, &direction_charname3_225_0_0, &direction_charname3_225_0_0, &direction_charname3_225_0_0, &direction_charname3_225_0_0, &direction_charname3_225_0_0, &direction_charname3_225_0_0, &direction_charname3_225_0_0, &direction_charname3_225_0_0, &direction_charname3_225_0_0, &direction_charname3_225_0_0, &direction_charname3_225_0_0};
static Animation * anim_array_charname3_225[1] = {&anim_charname3_225_0};
static Animations anim_charname3_225 = {1, &anim_array_charname3_225[0]};
static bool anim_charname3_225_initialized;
class CharName3_225 : public Active
{
public:
    CharName3_225(int x, int y) : Active(x, y, CharName3_225_type)
    {
        // qualifiers: 1
#ifndef NDEBUG
        name = std::string("Char name 3", 11);
#endif
        this->animations = &anim_charname3_225;
        if (!anim_charname3_225_initialized) {
            anim_charname3_225_initialized = true;
            images_charname3_225_0_0[0] = get_internal_image(8291);
            images_charname3_225_0_1[0] = get_internal_image(509);
            images_charname3_225_0_2[0] = get_internal_image(16633);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_charname3_225(int x, int y)
{
    return new (Active::pool.create()) CharName3_225(x, y);
}
static Image* images_charname4_226_0_0[1];
static Direction direction_charname4_226_0_0 = {0, 50, 50, 0, 1, images_charname4_226_0_0, 1};
static Image* images_charname4_226_0_1[1];
static Direction direction_charname4_226_0_1 = {1, 0, 0, 0, 1, images_charname4_226_0_1, 1};
static Animation anim_charname4_226_0 = {&direction_charname4_226_0_0, &direction_charname4_226_0_1, &direction_charname4_226_0_1, &direction_charname4_226_0_1, &direction_charname4_226_0_1, &direction_charname4_226_0_1, &direction_charname4_226_0_1, &direction_charname4_226_0_1, &direction_charname4_226_0_1, &direction_charname4_226_0_1, &direction_charname4_226_0_1, &direction_charname4_226_0_1, &direction_charname4_226_0_1, &direction_charname4_226_0_1, &direction_charname4_226_0_1, &direction_charname4_226_0_1, &direction_charname4_226_0_1, &direction_charname4_226_0_0, &direction_charname4_226_0_0, &direction_charname4_226_0_0, &direction_charname4_226_0_0, &direction_charname4_226_0_0, &direction_charname4_226_0_0, &direction_charname4_226_0_0, &direction_charname4_226_0_0, &direction_charname4_226_0_0, &direction_charname4_226_0_0, &direction_charname4_226_0_0, &direction_charname4_226_0_0, &direction_charname4_226_0_0, &direction_charname4_226_0_0, &direction_charname4_226_0_0};
static Animation * anim_array_charname4_226[1] = {&anim_charname4_226_0};
static Animations anim_charname4_226 = {1, &anim_array_charname4_226[0]};
static bool anim_charname4_226_initialized;
class CharName4_226 : public Active
{
public:
    CharName4_226(int x, int y) : Active(x, y, CharName4_226_type)
    {
        // qualifiers: 1
#ifndef NDEBUG
        name = std::string("Char name 4", 11);
#endif
        this->animations = &anim_charname4_226;
        if (!anim_charname4_226_initialized) {
            anim_charname4_226_initialized = true;
            images_charname4_226_0_0[0] = get_internal_image(136);
            images_charname4_226_0_1[0] = get_internal_image(509);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_charname4_226(int x, int y)
{
    return new (Active::pool.create()) CharName4_226(x, y);
}
static Image* images_charname5_227_0_0[1];
static Direction direction_charname5_227_0_0 = {0, 50, 50, 0, 1, images_charname5_227_0_0, 1};
static Image* images_charname5_227_0_1[1];
static Direction direction_charname5_227_0_1 = {1, 0, 0, 0, 1, images_charname5_227_0_1, 1};
static Animation anim_charname5_227_0 = {&direction_charname5_227_0_0, &direction_charname5_227_0_1, &direction_charname5_227_0_1, &direction_charname5_227_0_1, &direction_charname5_227_0_1, &direction_charname5_227_0_1, &direction_charname5_227_0_1, &direction_charname5_227_0_1, &direction_charname5_227_0_1, &direction_charname5_227_0_1, &direction_charname5_227_0_1, &direction_charname5_227_0_1, &direction_charname5_227_0_1, &direction_charname5_227_0_1, &direction_charname5_227_0_1, &direction_charname5_227_0_1, &direction_charname5_227_0_1, &direction_charname5_227_0_0, &direction_charname5_227_0_0, &direction_charname5_227_0_0, &direction_charname5_227_0_0, &direction_charname5_227_0_0, &direction_charname5_227_0_0, &direction_charname5_227_0_0, &direction_charname5_227_0_0, &direction_charname5_227_0_0, &direction_charname5_227_0_0, &direction_charname5_227_0_0, &direction_charname5_227_0_0, &direction_charname5_227_0_0, &direction_charname5_227_0_0, &direction_charname5_227_0_0};
static Animation * anim_array_charname5_227[1] = {&anim_charname5_227_0};
static Animations anim_charname5_227 = {1, &anim_array_charname5_227[0]};
static bool anim_charname5_227_initialized;
class CharName5_227 : public Active
{
public:
    CharName5_227(int x, int y) : Active(x, y, CharName5_227_type)
    {
        // qualifiers: 1
#ifndef NDEBUG
        name = std::string("Char name 5", 11);
#endif
        this->animations = &anim_charname5_227;
        if (!anim_charname5_227_initialized) {
            anim_charname5_227_initialized = true;
            images_charname5_227_0_0[0] = get_internal_image(8547);
            images_charname5_227_0_1[0] = get_internal_image(509);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_charname5_227(int x, int y)
{
    return new (Active::pool.create()) CharName5_227(x, y);
}
class RecordData_228 : public ArrayObject
{
public:
    RecordData_228(int x, int y) : ArrayObject(x, y, RecordData_228_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("RecordData", 10);
#endif
        global_data = &global_data_4_recorddata;
        if (!global_data_4_recorddata.init) {
            global_data_4_recorddata.init = true;
            initialize(true, 1, 20, 99, 1);
        } else {
            data = global_data_4_recorddata.value;
        }
    }
};
FrameObject * create_recorddata_228(int x, int y)
{
    return new (ArrayObject::pool.create()) RecordData_228(x, y);
}
class BackgroundSystemBox_229 : public SystemBox
{
public:
    BackgroundSystemBox_229(int x, int y) : SystemBox(x, y, BackgroundSystemBox_229_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Background System Box", 21);
#endif
        flags |= BACKGROUND;
        width = 640;
        height = 240;
        image = get_internal_image(2406);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_backgroundsystembox_229(int x, int y)
{
    return new (SystemBox::pool.create()) BackgroundSystemBox_229(x, y);
}
static Image* images_characterselect_230_0_0[1];
static Direction direction_characterselect_230_0_0 = {0, 50, 50, 0, 1, images_characterselect_230_0_0, 1};
static Image* images_characterselect_230_0_8[1];
static Direction direction_characterselect_230_0_8 = {8, 50, 50, 0, 1, images_characterselect_230_0_8, 1};
static Animation anim_characterselect_230_0 = {&direction_characterselect_230_0_0, &direction_characterselect_230_0_0, &direction_characterselect_230_0_0, &direction_characterselect_230_0_0, NULL, &direction_characterselect_230_0_8, &direction_characterselect_230_0_8, &direction_characterselect_230_0_8, &direction_characterselect_230_0_8, &direction_characterselect_230_0_8, &direction_characterselect_230_0_8, &direction_characterselect_230_0_8, &direction_characterselect_230_0_8, &direction_characterselect_230_0_8, &direction_characterselect_230_0_8, &direction_characterselect_230_0_8, &direction_characterselect_230_0_8, &direction_characterselect_230_0_8, &direction_characterselect_230_0_8, &direction_characterselect_230_0_8, NULL, &direction_characterselect_230_0_0, &direction_characterselect_230_0_0, &direction_characterselect_230_0_0, &direction_characterselect_230_0_0, &direction_characterselect_230_0_0, &direction_characterselect_230_0_0, &direction_characterselect_230_0_0, &direction_characterselect_230_0_0, &direction_characterselect_230_0_0, &direction_characterselect_230_0_0, &direction_characterselect_230_0_0};
static Animation * anim_array_characterselect_230[1] = {&anim_characterselect_230_0};
static Animations anim_characterselect_230 = {1, &anim_array_characterselect_230[0]};
static bool anim_characterselect_230_initialized;
class CharacterSelect_230 : public Active
{
public:
    CharacterSelect_230(int x, int y) : Active(x, y, CharacterSelect_230_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("CharacterSelect", 15);
#endif
        this->animations = &anim_characterselect_230;
        if (!anim_characterselect_230_initialized) {
            anim_characterselect_230_initialized = true;
            images_characterselect_230_0_0[0] = get_internal_image(4946);
            images_characterselect_230_0_8[0] = get_internal_image(320);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_characterselect_230(int x, int y)
{
    return new (Active::pool.create()) CharacterSelect_230(x, y);
}
class FunctionMusic_231 : public ArrayObject
{
public:
    FunctionMusic_231(int x, int y) : ArrayObject(x, y, FunctionMusic_231_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Function.Music", 14);
#endif
        global_data = &global_data_13_function_music;
        if (!global_data_13_function_music.init) {
            global_data_13_function_music.init = true;
            initialize(false, 0, 1, 1, 1);
        } else {
            data = global_data_13_function_music.value;
        }
    }
};
FrameObject * create_functionmusic_231(int x, int y)
{
    return new (ArrayObject::pool.create()) FunctionMusic_231(x, y);
}
class QueueMusic_232 : public ArrayObject
{
public:
    QueueMusic_232(int x, int y) : ArrayObject(x, y, QueueMusic_232_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Queue.Music", 11);
#endif
        global_data = &global_data_14_queue_music;
        if (!global_data_14_queue_music.init) {
            global_data_14_queue_music.init = true;
            initialize(true, 0, 1, 3, 1);
        } else {
            data = global_data_14_queue_music.value;
        }
    }
};
FrameObject * create_queuemusic_232(int x, int y)
{
    return new (ArrayObject::pool.create()) QueueMusic_232(x, y);
}
class QuickBackdrop3_233 : public QuickBackdrop
{
public:
    QuickBackdrop3_233(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Quick Backdrop 3", 16);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 320;
        height = 56;
        color = Color(75, 0, 130);
        gradient_type = VERTICAL_GRADIENT;
        color2 = Color(150, 128, 255);
        outline = 0;
    }
};
FrameObject * create_quickbackdrop3_233(int x, int y)
{
    return new (QuickBackdrop::pool.create()) QuickBackdrop3_233(x, y);
}
class QuickBackdrop_234 : public QuickBackdrop
{
public:
    QuickBackdrop_234(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Quick Backdrop", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 320;
        height = 56;
        color = Color(102, 70, 255);
        gradient_type = VERTICAL_GRADIENT;
        color2 = Color(75, 0, 130);
        outline = 0;
    }
};
FrameObject * create_quickbackdrop_234(int x, int y)
{
    return new (QuickBackdrop::pool.create()) QuickBackdrop_234(x, y);
}
class Backdrop3_235 : public Backdrop
{
public:
    Backdrop3_235(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop 3", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP_3
        manager.frame->back_instances[BACK_ID_BACKDROP_3].push_back(this);
#endif
        image = get_internal_image(697);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop3_235(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop3_235(x, y);
}
class CheckerPattern_236 : public SystemBox
{
public:
    CheckerPattern_236(int x, int y) : SystemBox(x, y, CheckerPattern_236_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Checker pattern", 15);
#endif
        flags |= BACKGROUND;
        width = 704;
        height = 256;
        image = get_internal_image(1264);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_checkerpattern_236(int x, int y)
{
    return new (SystemBox::pool.create()) CheckerPattern_236(x, y);
}
static Image* images_results_237_0_0[1];
static Direction direction_results_237_0_0 = {0, 50, 50, 0, 1, images_results_237_0_0, 1};
static Animation anim_results_237_0 = {&direction_results_237_0_0, &direction_results_237_0_0, &direction_results_237_0_0, &direction_results_237_0_0, &direction_results_237_0_0, &direction_results_237_0_0, &direction_results_237_0_0, &direction_results_237_0_0, &direction_results_237_0_0, &direction_results_237_0_0, &direction_results_237_0_0, &direction_results_237_0_0, &direction_results_237_0_0, &direction_results_237_0_0, &direction_results_237_0_0, &direction_results_237_0_0, NULL, &direction_results_237_0_0, &direction_results_237_0_0, &direction_results_237_0_0, &direction_results_237_0_0, &direction_results_237_0_0, &direction_results_237_0_0, &direction_results_237_0_0, &direction_results_237_0_0, &direction_results_237_0_0, &direction_results_237_0_0, &direction_results_237_0_0, &direction_results_237_0_0, &direction_results_237_0_0, &direction_results_237_0_0, &direction_results_237_0_0};
static Animation * anim_array_results_237[1] = {&anim_results_237_0};
static Animations anim_results_237 = {1, &anim_array_results_237[0]};
static bool anim_results_237_initialized;
class Results_237 : public Active
{
public:
    Results_237(int x, int y) : Active(x, y, Results_237_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Results", 7);
#endif
        this->animations = &anim_results_237;
        if (!anim_results_237_initialized) {
            anim_results_237_initialized = true;
            images_results_237_0_0[0] = get_internal_image(952);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_results_237(int x, int y)
{
    return new (Active::pool.create()) Results_237(x, y);
}
static Image* images_active5_238_0_0[1];
static Direction direction_active5_238_0_0 = {0, 50, 50, 0, 1, images_active5_238_0_0, 1};
static Animation anim_active5_238_0 = {&direction_active5_238_0_0, &direction_active5_238_0_0, &direction_active5_238_0_0, &direction_active5_238_0_0, &direction_active5_238_0_0, &direction_active5_238_0_0, &direction_active5_238_0_0, &direction_active5_238_0_0, &direction_active5_238_0_0, &direction_active5_238_0_0, &direction_active5_238_0_0, &direction_active5_238_0_0, &direction_active5_238_0_0, &direction_active5_238_0_0, &direction_active5_238_0_0, &direction_active5_238_0_0, NULL, &direction_active5_238_0_0, &direction_active5_238_0_0, &direction_active5_238_0_0, &direction_active5_238_0_0, &direction_active5_238_0_0, &direction_active5_238_0_0, &direction_active5_238_0_0, &direction_active5_238_0_0, &direction_active5_238_0_0, &direction_active5_238_0_0, &direction_active5_238_0_0, &direction_active5_238_0_0, &direction_active5_238_0_0, &direction_active5_238_0_0, &direction_active5_238_0_0};
static Animation * anim_array_active5_238[1] = {&anim_active5_238_0};
static Animations anim_active5_238 = {1, &anim_array_active5_238[0]};
static bool anim_active5_238_initialized;
class Active5_238 : public Active
{
public:
    Active5_238(int x, int y) : Active(x, y, Active5_238_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Active 5", 8);
#endif
        set_visible(false);
        this->animations = &anim_active5_238;
        if (!anim_active5_238_initialized) {
            anim_active5_238_initialized = true;
            images_active5_238_0_0[0] = get_internal_image(2780);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_active5_238(int x, int y)
{
    return new (Active::pool.create()) Active5_238(x, y);
}
class Act2RecordMin_239 : public Counter
{
public:
    Act2RecordMin_239(int x, int y) : Counter(x, y, Act2RecordMin_239_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Act2Record_Min", 14);
#endif
        set_visible(false);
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
            counter_images[3] = get_internal_image(2792);
            counter_images[4] = get_internal_image(2793);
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
        maximum = 99;
        set(0);
        set_direction(randrange(32));
        movement = new BallMovement(this);
        movement->index = 0;
        ((BallMovement*)movement)->set_max_speed(0);
        ((BallMovement*)movement)->set_deceleration(0);
        ((BallMovement*)movement)->randomizer = 20;
        ((BallMovement*)movement)->init();
    }
};
FrameObject * create_act2recordmin_239(int x, int y)
{
    return new (Counter::pool.create()) Act2RecordMin_239(x, y);
}
class Act2RecordSec_240 : public Counter
{
public:
    Act2RecordSec_240(int x, int y) : Counter(x, y, Act2RecordSec_240_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Act2Record_Sec", 14);
#endif
        set_visible(false);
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
            counter_images[3] = get_internal_image(2792);
            counter_images[4] = get_internal_image(2793);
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
        maximum = 99;
        set(0);
        set_direction(randrange(32));
        movement = new BallMovement(this);
        movement->index = 0;
        ((BallMovement*)movement)->set_max_speed(0);
        ((BallMovement*)movement)->set_deceleration(0);
        ((BallMovement*)movement)->randomizer = 20;
        ((BallMovement*)movement)->init();
    }
};
FrameObject * create_act2recordsec_240(int x, int y)
{
    return new (Counter::pool.create()) Act2RecordSec_240(x, y);
}
class Act2RecordMil_241 : public Counter
{
public:
    Act2RecordMil_241(int x, int y) : Counter(x, y, Act2RecordMil_241_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Act2Record_Mil", 14);
#endif
        set_visible(false);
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
            counter_images[3] = get_internal_image(2792);
            counter_images[4] = get_internal_image(2793);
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
        maximum = 99;
        set(0);
        set_direction(randrange(32));
        movement = new BallMovement(this);
        movement->index = 0;
        ((BallMovement*)movement)->set_max_speed(0);
        ((BallMovement*)movement)->set_deceleration(0);
        ((BallMovement*)movement)->randomizer = 20;
        ((BallMovement*)movement)->init();
    }
};
FrameObject * create_act2recordmil_241(int x, int y)
{
    return new (Counter::pool.create()) Act2RecordMil_241(x, y);
}
class Act2RecordCrystals2_242 : public Counter
{
public:
    Act2RecordCrystals2_242(int x, int y) : Counter(x, y, Act2RecordCrystals2_242_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Act2Record_Crystals 2", 21);
#endif
        set_visible(false);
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
            counter_images[3] = get_internal_image(2792);
            counter_images[4] = get_internal_image(2793);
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
        maximum = 9999;
        set(0);
        set_direction(randrange(32));
        movement = new BallMovement(this);
        movement->index = 0;
        ((BallMovement*)movement)->set_max_speed(0);
        ((BallMovement*)movement)->set_deceleration(0);
        ((BallMovement*)movement)->randomizer = 20;
        ((BallMovement*)movement)->init();
    }
};
FrameObject * create_act2recordcrystals2_242(int x, int y)
{
    return new (Counter::pool.create()) Act2RecordCrystals2_242(x, y);
}
static Image* images_recordcolon_243_0_0[1];
static Direction direction_recordcolon_243_0_0 = {0, 50, 50, 0, 1, images_recordcolon_243_0_0, 1};
static Animation anim_recordcolon_243_0 = {&direction_recordcolon_243_0_0, &direction_recordcolon_243_0_0, &direction_recordcolon_243_0_0, &direction_recordcolon_243_0_0, &direction_recordcolon_243_0_0, &direction_recordcolon_243_0_0, &direction_recordcolon_243_0_0, &direction_recordcolon_243_0_0, &direction_recordcolon_243_0_0, &direction_recordcolon_243_0_0, &direction_recordcolon_243_0_0, &direction_recordcolon_243_0_0, &direction_recordcolon_243_0_0, &direction_recordcolon_243_0_0, &direction_recordcolon_243_0_0, &direction_recordcolon_243_0_0, NULL, &direction_recordcolon_243_0_0, &direction_recordcolon_243_0_0, &direction_recordcolon_243_0_0, &direction_recordcolon_243_0_0, &direction_recordcolon_243_0_0, &direction_recordcolon_243_0_0, &direction_recordcolon_243_0_0, &direction_recordcolon_243_0_0, &direction_recordcolon_243_0_0, &direction_recordcolon_243_0_0, &direction_recordcolon_243_0_0, &direction_recordcolon_243_0_0, &direction_recordcolon_243_0_0, &direction_recordcolon_243_0_0, &direction_recordcolon_243_0_0};
static Animation * anim_array_recordcolon_243[1] = {&anim_recordcolon_243_0};
static Animations anim_recordcolon_243 = {1, &anim_array_recordcolon_243[0]};
static bool anim_recordcolon_243_initialized;
class RecordColon_243 : public Active
{
public:
    RecordColon_243(int x, int y) : Active(x, y, RecordColon_243_type)
    {
        // qualifiers: 13
#ifndef NDEBUG
        name = std::string("Record_Colon", 12);
#endif
        this->animations = &anim_recordcolon_243;
        if (!anim_recordcolon_243_initialized) {
            anim_recordcolon_243_initialized = true;
            images_recordcolon_243_0_0[0] = get_internal_image(2809);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_recordcolon_243(int x, int y)
{
    return new (Active::pool.create()) RecordColon_243(x, y);
}
static Image* images_menusequence_244_0_0[1];
static Direction direction_menusequence_244_0_0 = {0, 50, 50, 0, 1, images_menusequence_244_0_0, 1};
static Animation anim_menusequence_244_0 = {&direction_menusequence_244_0_0, &direction_menusequence_244_0_0, &direction_menusequence_244_0_0, &direction_menusequence_244_0_0, &direction_menusequence_244_0_0, &direction_menusequence_244_0_0, &direction_menusequence_244_0_0, &direction_menusequence_244_0_0, &direction_menusequence_244_0_0, &direction_menusequence_244_0_0, &direction_menusequence_244_0_0, &direction_menusequence_244_0_0, &direction_menusequence_244_0_0, &direction_menusequence_244_0_0, &direction_menusequence_244_0_0, &direction_menusequence_244_0_0, NULL, &direction_menusequence_244_0_0, &direction_menusequence_244_0_0, &direction_menusequence_244_0_0, &direction_menusequence_244_0_0, &direction_menusequence_244_0_0, &direction_menusequence_244_0_0, &direction_menusequence_244_0_0, &direction_menusequence_244_0_0, &direction_menusequence_244_0_0, &direction_menusequence_244_0_0, &direction_menusequence_244_0_0, &direction_menusequence_244_0_0, &direction_menusequence_244_0_0, &direction_menusequence_244_0_0, &direction_menusequence_244_0_0};
static Animation * anim_array_menusequence_244[1] = {&anim_menusequence_244_0};
static Animations anim_menusequence_244 = {1, &anim_array_menusequence_244[0]};
static bool anim_menusequence_244_initialized;
class MenuSequence_244 : public Active
{
public:
    MenuSequence_244(int x, int y) : Active(x, y, MenuSequence_244_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Menu sequence", 13);
#endif
        this->animations = &anim_menusequence_244;
        if (!anim_menusequence_244_initialized) {
            anim_menusequence_244_initialized = true;
            images_menusequence_244_0_0[0] = get_internal_image(2298);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(7, 1);
        alterables->values.set(8, 1);
    }
};
FrameObject * create_menusequence_244(int x, int y)
{
    return new (Active::pool.create()) MenuSequence_244(x, y);
}
static Image* images_playermovementvalues_245_0_0[1];
static Direction direction_playermovementvalues_245_0_0 = {0, 50, 50, 0, 1, images_playermovementvalues_245_0_0, 1};
static Animation anim_playermovementvalues_245_0 = {&direction_playermovementvalues_245_0_0, &direction_playermovementvalues_245_0_0, &direction_playermovementvalues_245_0_0, &direction_playermovementvalues_245_0_0, &direction_playermovementvalues_245_0_0, &direction_playermovementvalues_245_0_0, &direction_playermovementvalues_245_0_0, &direction_playermovementvalues_245_0_0, &direction_playermovementvalues_245_0_0, &direction_playermovementvalues_245_0_0, &direction_playermovementvalues_245_0_0, &direction_playermovementvalues_245_0_0, &direction_playermovementvalues_245_0_0, &direction_playermovementvalues_245_0_0, &direction_playermovementvalues_245_0_0, &direction_playermovementvalues_245_0_0, NULL, &direction_playermovementvalues_245_0_0, &direction_playermovementvalues_245_0_0, &direction_playermovementvalues_245_0_0, &direction_playermovementvalues_245_0_0, &direction_playermovementvalues_245_0_0, &direction_playermovementvalues_245_0_0, &direction_playermovementvalues_245_0_0, &direction_playermovementvalues_245_0_0, &direction_playermovementvalues_245_0_0, &direction_playermovementvalues_245_0_0, &direction_playermovementvalues_245_0_0, &direction_playermovementvalues_245_0_0, &direction_playermovementvalues_245_0_0, &direction_playermovementvalues_245_0_0, &direction_playermovementvalues_245_0_0};
static Animation * anim_array_playermovementvalues_245[1] = {&anim_playermovementvalues_245_0};
static Animations anim_playermovementvalues_245 = {1, &anim_array_playermovementvalues_245[0]};
static bool anim_playermovementvalues_245_initialized;
class PlayerMovementValues_245 : public Active
{
public:
    PlayerMovementValues_245(int x, int y) : Active(x, y, PlayerMovementValues_245_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Player_MovementValues", 21);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        this->animations = &anim_playermovementvalues_245;
        if (!anim_playermovementvalues_245_initialized) {
            anim_playermovementvalues_245_initialized = true;
            images_playermovementvalues_245_0_0[0] = get_internal_image(193);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(18, 1);
        alterables->values.set(19, 1);
        alterables->values.set(20, 1);
        alterables->values.set(21, 1);
    }
};
FrameObject * create_playermovementvalues_245(int x, int y)
{
    return new (Active::pool.create()) PlayerMovementValues_245(x, y);
}
static Image* images_active_246_0_0[1];
static Direction direction_active_246_0_0 = {0, 50, 50, 0, 1, images_active_246_0_0, 1};
static Animation anim_active_246_0 = {&direction_active_246_0_0, &direction_active_246_0_0, &direction_active_246_0_0, &direction_active_246_0_0, &direction_active_246_0_0, &direction_active_246_0_0, &direction_active_246_0_0, &direction_active_246_0_0, &direction_active_246_0_0, &direction_active_246_0_0, &direction_active_246_0_0, &direction_active_246_0_0, &direction_active_246_0_0, &direction_active_246_0_0, &direction_active_246_0_0, &direction_active_246_0_0, NULL, &direction_active_246_0_0, &direction_active_246_0_0, &direction_active_246_0_0, &direction_active_246_0_0, &direction_active_246_0_0, &direction_active_246_0_0, &direction_active_246_0_0, &direction_active_246_0_0, &direction_active_246_0_0, &direction_active_246_0_0, &direction_active_246_0_0, &direction_active_246_0_0, &direction_active_246_0_0, &direction_active_246_0_0, &direction_active_246_0_0};
static Animation * anim_array_active_246[1] = {&anim_active_246_0};
static Animations anim_active_246 = {1, &anim_array_active_246[0]};
static bool anim_active_246_initialized;
class Active_246 : public Active
{
public:
    Active_246(int x, int y) : Active(x, y, Active_246_type)
    {
        // qualifiers: 13
#ifndef NDEBUG
        name = std::string("Active", 6);
#endif
        set_visible(false);
        this->animations = &anim_active_246;
        if (!anim_active_246_initialized) {
            anim_active_246_initialized = true;
            images_active_246_0_0[0] = get_internal_image(653);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_active_246(int x, int y)
{
    return new (Active::pool.create()) Active_246(x, y);
}
static Image* images_active2_247_0_0[1];
static Direction direction_active2_247_0_0 = {0, 50, 50, 0, 1, images_active2_247_0_0, 1};
static Animation anim_active2_247_0 = {&direction_active2_247_0_0, &direction_active2_247_0_0, &direction_active2_247_0_0, &direction_active2_247_0_0, &direction_active2_247_0_0, &direction_active2_247_0_0, &direction_active2_247_0_0, &direction_active2_247_0_0, &direction_active2_247_0_0, &direction_active2_247_0_0, &direction_active2_247_0_0, &direction_active2_247_0_0, &direction_active2_247_0_0, &direction_active2_247_0_0, &direction_active2_247_0_0, &direction_active2_247_0_0, NULL, &direction_active2_247_0_0, &direction_active2_247_0_0, &direction_active2_247_0_0, &direction_active2_247_0_0, &direction_active2_247_0_0, &direction_active2_247_0_0, &direction_active2_247_0_0, &direction_active2_247_0_0, &direction_active2_247_0_0, &direction_active2_247_0_0, &direction_active2_247_0_0, &direction_active2_247_0_0, &direction_active2_247_0_0, &direction_active2_247_0_0, &direction_active2_247_0_0};
static Animation * anim_array_active2_247[1] = {&anim_active2_247_0};
static Animations anim_active2_247 = {1, &anim_array_active2_247[0]};
static bool anim_active2_247_initialized;
class Active2_247 : public Active
{
public:
    Active2_247(int x, int y) : Active(x, y, Active2_247_type)
    {
        // qualifiers: 13
#ifndef NDEBUG
        name = std::string("Active 2", 8);
#endif
        set_visible(false);
        this->animations = &anim_active2_247;
        if (!anim_active2_247_initialized) {
            anim_active2_247_initialized = true;
            images_active2_247_0_0[0] = get_internal_image(1114);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_active2_247(int x, int y)
{
    return new (Active::pool.create()) Active2_247(x, y);
}
static Image* images_bordertop_248_0_0[1];
static Direction direction_bordertop_248_0_0 = {0, 50, 50, 0, 1, images_bordertop_248_0_0, 1};
static Animation anim_bordertop_248_0 = {&direction_bordertop_248_0_0, &direction_bordertop_248_0_0, &direction_bordertop_248_0_0, &direction_bordertop_248_0_0, &direction_bordertop_248_0_0, &direction_bordertop_248_0_0, &direction_bordertop_248_0_0, &direction_bordertop_248_0_0, &direction_bordertop_248_0_0, &direction_bordertop_248_0_0, &direction_bordertop_248_0_0, &direction_bordertop_248_0_0, &direction_bordertop_248_0_0, &direction_bordertop_248_0_0, &direction_bordertop_248_0_0, &direction_bordertop_248_0_0, NULL, &direction_bordertop_248_0_0, &direction_bordertop_248_0_0, &direction_bordertop_248_0_0, &direction_bordertop_248_0_0, &direction_bordertop_248_0_0, &direction_bordertop_248_0_0, &direction_bordertop_248_0_0, &direction_bordertop_248_0_0, &direction_bordertop_248_0_0, &direction_bordertop_248_0_0, &direction_bordertop_248_0_0, &direction_bordertop_248_0_0, &direction_bordertop_248_0_0, &direction_bordertop_248_0_0, &direction_bordertop_248_0_0};
static Animation * anim_array_bordertop_248[1] = {&anim_bordertop_248_0};
static Animations anim_bordertop_248 = {1, &anim_array_bordertop_248[0]};
static bool anim_bordertop_248_initialized;
class BorderTop_248 : public Active
{
public:
    BorderTop_248(int x, int y) : Active(x, y, BorderTop_248_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Border top", 10);
#endif
        this->animations = &anim_bordertop_248;
        if (!anim_bordertop_248_initialized) {
            anim_bordertop_248_initialized = true;
            images_bordertop_248_0_0[0] = get_internal_image(636);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_bordertop_248(int x, int y)
{
    return new (Active::pool.create()) BorderTop_248(x, y);
}
static Image* images_borderbottom_249_0_0[1];
static Direction direction_borderbottom_249_0_0 = {0, 50, 50, 0, 1, images_borderbottom_249_0_0, 1};
static Animation anim_borderbottom_249_0 = {&direction_borderbottom_249_0_0, &direction_borderbottom_249_0_0, &direction_borderbottom_249_0_0, &direction_borderbottom_249_0_0, &direction_borderbottom_249_0_0, &direction_borderbottom_249_0_0, &direction_borderbottom_249_0_0, &direction_borderbottom_249_0_0, &direction_borderbottom_249_0_0, &direction_borderbottom_249_0_0, &direction_borderbottom_249_0_0, &direction_borderbottom_249_0_0, &direction_borderbottom_249_0_0, &direction_borderbottom_249_0_0, &direction_borderbottom_249_0_0, &direction_borderbottom_249_0_0, NULL, &direction_borderbottom_249_0_0, &direction_borderbottom_249_0_0, &direction_borderbottom_249_0_0, &direction_borderbottom_249_0_0, &direction_borderbottom_249_0_0, &direction_borderbottom_249_0_0, &direction_borderbottom_249_0_0, &direction_borderbottom_249_0_0, &direction_borderbottom_249_0_0, &direction_borderbottom_249_0_0, &direction_borderbottom_249_0_0, &direction_borderbottom_249_0_0, &direction_borderbottom_249_0_0, &direction_borderbottom_249_0_0, &direction_borderbottom_249_0_0};
static Animation * anim_array_borderbottom_249[1] = {&anim_borderbottom_249_0};
static Animations anim_borderbottom_249 = {1, &anim_array_borderbottom_249[0]};
static bool anim_borderbottom_249_initialized;
class BorderBottom_249 : public Active
{
public:
    BorderBottom_249(int x, int y) : Active(x, y, BorderBottom_249_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Border bottom", 13);
#endif
        this->animations = &anim_borderbottom_249;
        if (!anim_borderbottom_249_initialized) {
            anim_borderbottom_249_initialized = true;
            images_borderbottom_249_0_0[0] = get_internal_image(634);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_borderbottom_249(int x, int y)
{
    return new (Active::pool.create()) BorderBottom_249(x, y);
}
static Image* images_card_250_0_0[1];
static Direction direction_card_250_0_0 = {0, 17, 17, 0, -1, images_card_250_0_0, 1};
static Image* images_card_250_0_8[10];
static Direction direction_card_250_0_8 = {8, 17, 17, 0, -1, images_card_250_0_8, 10};
static Animation anim_card_250_0 = {&direction_card_250_0_0, &direction_card_250_0_0, &direction_card_250_0_0, &direction_card_250_0_0, NULL, &direction_card_250_0_8, &direction_card_250_0_8, &direction_card_250_0_8, &direction_card_250_0_8, &direction_card_250_0_8, &direction_card_250_0_8, &direction_card_250_0_8, &direction_card_250_0_8, &direction_card_250_0_8, &direction_card_250_0_8, &direction_card_250_0_8, &direction_card_250_0_8, &direction_card_250_0_8, &direction_card_250_0_8, &direction_card_250_0_8, NULL, &direction_card_250_0_0, &direction_card_250_0_0, &direction_card_250_0_0, &direction_card_250_0_0, &direction_card_250_0_0, &direction_card_250_0_0, &direction_card_250_0_0, &direction_card_250_0_0, &direction_card_250_0_0, &direction_card_250_0_0, &direction_card_250_0_0};
static Animation * anim_array_card_250[1] = {&anim_card_250_0};
static Animations anim_card_250 = {1, &anim_array_card_250[0]};
static bool anim_card_250_initialized;
class Card_250 : public Active
{
public:
    Card_250(int x, int y) : Active(x, y, Card_250_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Card", 4);
#endif
        set_visible(false);
        this->animations = &anim_card_250;
        if (!anim_card_250_initialized) {
            anim_card_250_initialized = true;
            images_card_250_0_0[0] = get_internal_image(1269);
            images_card_250_0_8[0] = get_internal_image(265);
            images_card_250_0_8[1] = get_internal_image(264);
            images_card_250_0_8[2] = get_internal_image(1027);
            images_card_250_0_8[3] = get_internal_image(1028);
            images_card_250_0_8[4] = get_internal_image(976);
            images_card_250_0_8[5] = get_internal_image(1026);
            images_card_250_0_8[6] = get_internal_image(270);
            images_card_250_0_8[7] = get_internal_image(1004);
            images_card_250_0_8[8] = get_internal_image(1005);
            images_card_250_0_8[9] = get_internal_image(1007);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(24);
        create_alterables();
    }
};
FrameObject * create_card_250(int x, int y)
{
    return new (Active::pool.create()) Card_250(x, y);
}
static Image* images_crystalcursor_251_0_0[7];
static Direction direction_crystalcursor_251_0_0 = {0, 18, 18, 0, -1, images_crystalcursor_251_0_0, 7};
static Animation anim_crystalcursor_251_0 = {&direction_crystalcursor_251_0_0, &direction_crystalcursor_251_0_0, &direction_crystalcursor_251_0_0, &direction_crystalcursor_251_0_0, &direction_crystalcursor_251_0_0, &direction_crystalcursor_251_0_0, &direction_crystalcursor_251_0_0, &direction_crystalcursor_251_0_0, &direction_crystalcursor_251_0_0, &direction_crystalcursor_251_0_0, &direction_crystalcursor_251_0_0, &direction_crystalcursor_251_0_0, &direction_crystalcursor_251_0_0, &direction_crystalcursor_251_0_0, &direction_crystalcursor_251_0_0, &direction_crystalcursor_251_0_0, NULL, &direction_crystalcursor_251_0_0, &direction_crystalcursor_251_0_0, &direction_crystalcursor_251_0_0, &direction_crystalcursor_251_0_0, &direction_crystalcursor_251_0_0, &direction_crystalcursor_251_0_0, &direction_crystalcursor_251_0_0, &direction_crystalcursor_251_0_0, &direction_crystalcursor_251_0_0, &direction_crystalcursor_251_0_0, &direction_crystalcursor_251_0_0, &direction_crystalcursor_251_0_0, &direction_crystalcursor_251_0_0, &direction_crystalcursor_251_0_0, &direction_crystalcursor_251_0_0};
static Animation * anim_array_crystalcursor_251[1] = {&anim_crystalcursor_251_0};
static Animations anim_crystalcursor_251 = {1, &anim_array_crystalcursor_251[0]};
static bool anim_crystalcursor_251_initialized;
class CrystalCursor_251 : public Active
{
public:
    CrystalCursor_251(int x, int y) : Active(x, y, CrystalCursor_251_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Crystal cursor", 14);
#endif
        set_visible(false);
        this->animations = &anim_crystalcursor_251;
        if (!anim_crystalcursor_251_initialized) {
            anim_crystalcursor_251_initialized = true;
            images_crystalcursor_251_0_0[0] = get_internal_image(2532);
            images_crystalcursor_251_0_0[1] = get_internal_image(2511);
            images_crystalcursor_251_0_0[2] = get_internal_image(2550);
            images_crystalcursor_251_0_0[3] = get_internal_image(2551);
            images_crystalcursor_251_0_0[4] = get_internal_image(2552);
            images_crystalcursor_251_0_0[5] = get_internal_image(2553);
            images_crystalcursor_251_0_0[6] = get_internal_image(2554);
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
        alterables->values.set(0, 1);
        alterables->values.set(1, 128);
    }
};
FrameObject * create_crystalcursor_251(int x, int y)
{
    return new (Active::pool.create()) CrystalCursor_251(x, y);
}
static Image* images_continue_252_0_0[1];
static Direction direction_continue_252_0_0 = {0, 50, 50, 0, 1, images_continue_252_0_0, 1};
static Animation anim_continue_252_0 = {&direction_continue_252_0_0, &direction_continue_252_0_0, &direction_continue_252_0_0, &direction_continue_252_0_0, &direction_continue_252_0_0, &direction_continue_252_0_0, &direction_continue_252_0_0, &direction_continue_252_0_0, &direction_continue_252_0_0, &direction_continue_252_0_0, &direction_continue_252_0_0, &direction_continue_252_0_0, &direction_continue_252_0_0, &direction_continue_252_0_0, &direction_continue_252_0_0, &direction_continue_252_0_0, NULL, &direction_continue_252_0_0, &direction_continue_252_0_0, &direction_continue_252_0_0, &direction_continue_252_0_0, &direction_continue_252_0_0, &direction_continue_252_0_0, &direction_continue_252_0_0, &direction_continue_252_0_0, &direction_continue_252_0_0, &direction_continue_252_0_0, &direction_continue_252_0_0, &direction_continue_252_0_0, &direction_continue_252_0_0, &direction_continue_252_0_0, &direction_continue_252_0_0};
static Animation * anim_array_continue_252[1] = {&anim_continue_252_0};
static Animations anim_continue_252 = {1, &anim_array_continue_252[0]};
static bool anim_continue_252_initialized;
class Continue_252 : public Active
{
public:
    Continue_252(int x, int y) : Active(x, y, Continue_252_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Continue", 8);
#endif
        set_visible(false);
        this->animations = &anim_continue_252;
        if (!anim_continue_252_initialized) {
            anim_continue_252_initialized = true;
            images_continue_252_0_0[0] = get_internal_image(2389);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_continue_252(int x, int y)
{
    return new (Active::pool.create()) Continue_252(x, y);
}
static Image* images_newrecord_253_0_0[1];
static Direction direction_newrecord_253_0_0 = {0, 50, 50, 0, 1, images_newrecord_253_0_0, 1};
static Image* images_newrecord_253_0_16[1];
static Direction direction_newrecord_253_0_16 = {16, 50, 50, 0, 1, images_newrecord_253_0_16, 1};
static Image* images_newrecord_253_0_24[1];
static Direction direction_newrecord_253_0_24 = {24, 50, 50, 0, 1, images_newrecord_253_0_24, 1};
static Animation anim_newrecord_253_0 = {&direction_newrecord_253_0_0, &direction_newrecord_253_0_0, &direction_newrecord_253_0_0, &direction_newrecord_253_0_0, &direction_newrecord_253_0_0, &direction_newrecord_253_0_0, &direction_newrecord_253_0_0, &direction_newrecord_253_0_0, NULL, &direction_newrecord_253_0_16, &direction_newrecord_253_0_16, &direction_newrecord_253_0_16, &direction_newrecord_253_0_16, &direction_newrecord_253_0_16, &direction_newrecord_253_0_16, &direction_newrecord_253_0_16, &direction_newrecord_253_0_16, &direction_newrecord_253_0_16, &direction_newrecord_253_0_16, &direction_newrecord_253_0_16, NULL, &direction_newrecord_253_0_24, &direction_newrecord_253_0_24, &direction_newrecord_253_0_24, &direction_newrecord_253_0_24, &direction_newrecord_253_0_24, &direction_newrecord_253_0_24, &direction_newrecord_253_0_24, NULL, &direction_newrecord_253_0_0, &direction_newrecord_253_0_0, &direction_newrecord_253_0_0};
static Animation * anim_array_newrecord_253[1] = {&anim_newrecord_253_0};
static Animations anim_newrecord_253 = {1, &anim_array_newrecord_253[0]};
static bool anim_newrecord_253_initialized;
class NewRecord_253 : public Active
{
public:
    NewRecord_253(int x, int y) : Active(x, y, NewRecord_253_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("New Record", 10);
#endif
        set_visible(false);
        this->animations = &anim_newrecord_253;
        if (!anim_newrecord_253_initialized) {
            anim_newrecord_253_initialized = true;
            images_newrecord_253_0_0[0] = get_internal_image(430);
            images_newrecord_253_0_16[0] = get_internal_image(2502);
            images_newrecord_253_0_24[0] = get_internal_image(2493);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_newrecord_253(int x, int y)
{
    return new (Active::pool.create()) NewRecord_253(x, y);
}
static Image* images_unlocked_254_0_0[1];
static Direction direction_unlocked_254_0_0 = {0, 50, 50, 0, 1, images_unlocked_254_0_0, 1};
static Animation anim_unlocked_254_0 = {&direction_unlocked_254_0_0, &direction_unlocked_254_0_0, &direction_unlocked_254_0_0, &direction_unlocked_254_0_0, &direction_unlocked_254_0_0, &direction_unlocked_254_0_0, &direction_unlocked_254_0_0, &direction_unlocked_254_0_0, &direction_unlocked_254_0_0, &direction_unlocked_254_0_0, &direction_unlocked_254_0_0, &direction_unlocked_254_0_0, &direction_unlocked_254_0_0, &direction_unlocked_254_0_0, &direction_unlocked_254_0_0, &direction_unlocked_254_0_0, NULL, &direction_unlocked_254_0_0, &direction_unlocked_254_0_0, &direction_unlocked_254_0_0, &direction_unlocked_254_0_0, &direction_unlocked_254_0_0, &direction_unlocked_254_0_0, &direction_unlocked_254_0_0, &direction_unlocked_254_0_0, &direction_unlocked_254_0_0, &direction_unlocked_254_0_0, &direction_unlocked_254_0_0, &direction_unlocked_254_0_0, &direction_unlocked_254_0_0, &direction_unlocked_254_0_0, &direction_unlocked_254_0_0};
static Animation * anim_array_unlocked_254[1] = {&anim_unlocked_254_0};
static Animations anim_unlocked_254 = {1, &anim_array_unlocked_254[0]};
static bool anim_unlocked_254_initialized;
class Unlocked_254 : public Active
{
public:
    Unlocked_254(int x, int y) : Active(x, y, Unlocked_254_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Unlocked!", 9);
#endif
        this->animations = &anim_unlocked_254;
        if (!anim_unlocked_254_initialized) {
            anim_unlocked_254_initialized = true;
            images_unlocked_254_0_0[0] = get_internal_image(2174);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_unlocked_254(int x, int y)
{
    return new (Active::pool.create()) Unlocked_254(x, y);
}
static Image* images_menusequence_255_0_0[1];
static Direction direction_menusequence_255_0_0 = {0, 50, 50, 0, 1, images_menusequence_255_0_0, 1};
static Animation anim_menusequence_255_0 = {&direction_menusequence_255_0_0, &direction_menusequence_255_0_0, &direction_menusequence_255_0_0, &direction_menusequence_255_0_0, &direction_menusequence_255_0_0, &direction_menusequence_255_0_0, &direction_menusequence_255_0_0, &direction_menusequence_255_0_0, &direction_menusequence_255_0_0, &direction_menusequence_255_0_0, &direction_menusequence_255_0_0, &direction_menusequence_255_0_0, &direction_menusequence_255_0_0, &direction_menusequence_255_0_0, &direction_menusequence_255_0_0, &direction_menusequence_255_0_0, NULL, &direction_menusequence_255_0_0, &direction_menusequence_255_0_0, &direction_menusequence_255_0_0, &direction_menusequence_255_0_0, &direction_menusequence_255_0_0, &direction_menusequence_255_0_0, &direction_menusequence_255_0_0, &direction_menusequence_255_0_0, &direction_menusequence_255_0_0, &direction_menusequence_255_0_0, &direction_menusequence_255_0_0, &direction_menusequence_255_0_0, &direction_menusequence_255_0_0, &direction_menusequence_255_0_0, &direction_menusequence_255_0_0};
static Animation * anim_array_menusequence_255[1] = {&anim_menusequence_255_0};
static Animations anim_menusequence_255 = {1, &anim_array_menusequence_255[0]};
static bool anim_menusequence_255_initialized;
class MenuSequence_255 : public Active
{
public:
    MenuSequence_255(int x, int y) : Active(x, y, MenuSequence_255_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Menu sequence", 13);
#endif
        set_visible(false);
        this->animations = &anim_menusequence_255;
        if (!anim_menusequence_255_initialized) {
            anim_menusequence_255_initialized = true;
            images_menusequence_255_0_0[0] = get_internal_image(2298);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_menusequence_255(int x, int y)
{
    return new (Active::pool.create()) MenuSequence_255(x, y);
}
static Image* images_shine_256_4_0[14];
static Direction direction_shine_256_4_0 = {0, 50, 50, 0, 1, images_shine_256_4_0, 14};
static Animation anim_shine_256_4 = {&direction_shine_256_4_0, &direction_shine_256_4_0, &direction_shine_256_4_0, &direction_shine_256_4_0, &direction_shine_256_4_0, &direction_shine_256_4_0, &direction_shine_256_4_0, &direction_shine_256_4_0, &direction_shine_256_4_0, &direction_shine_256_4_0, &direction_shine_256_4_0, &direction_shine_256_4_0, &direction_shine_256_4_0, &direction_shine_256_4_0, &direction_shine_256_4_0, &direction_shine_256_4_0, NULL, &direction_shine_256_4_0, &direction_shine_256_4_0, &direction_shine_256_4_0, &direction_shine_256_4_0, &direction_shine_256_4_0, &direction_shine_256_4_0, &direction_shine_256_4_0, &direction_shine_256_4_0, &direction_shine_256_4_0, &direction_shine_256_4_0, &direction_shine_256_4_0, &direction_shine_256_4_0, &direction_shine_256_4_0, &direction_shine_256_4_0, &direction_shine_256_4_0};
static Animation * anim_array_shine_256[5] = {NULL, NULL, NULL, NULL, &anim_shine_256_4};
static Animations anim_shine_256 = {5, &anim_array_shine_256[0]};
static bool anim_shine_256_initialized;
class Shine_256 : public Active
{
public:
    Shine_256(int x, int y) : Active(x, y, Shine_256_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Shine", 5);
#endif
        this->animations = &anim_shine_256;
        if (!anim_shine_256_initialized) {
            anim_shine_256_initialized = true;
            images_shine_256_4_0[0] = get_internal_image(7782);
            images_shine_256_4_0[1] = get_internal_image(2176);
            images_shine_256_4_0[2] = get_internal_image(7782);
            images_shine_256_4_0[3] = get_internal_image(2176);
            images_shine_256_4_0[4] = get_internal_image(7782);
            images_shine_256_4_0[5] = get_internal_image(7783);
            images_shine_256_4_0[6] = get_internal_image(7784);
            images_shine_256_4_0[7] = get_internal_image(7785);
            images_shine_256_4_0[8] = get_internal_image(7786);
            images_shine_256_4_0[9] = get_internal_image(7787);
            images_shine_256_4_0[10] = get_internal_image(7788);
            images_shine_256_4_0[11] = get_internal_image(7789);
            images_shine_256_4_0[12] = get_internal_image(7791);
            images_shine_256_4_0[13] = get_internal_image(7793);
        }
        active_flags |= TRANSPARENT;
        animation = DISAPPEARING;
        current_animation = animation;
        flags |= FADEOUT;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_shine_256(int x, int y)
{
    return new (Active::pool.create()) Shine_256(x, y);
}
static Image* images_achievement_257_0_0[65];
static Direction direction_achievement_257_0_0 = {0, 50, 50, 0, 1, images_achievement_257_0_0, 65};
static Image* images_achievement_257_0_1[1];
static Direction direction_achievement_257_0_1 = {1, 50, 50, 0, 1, images_achievement_257_0_1, 1};
static Animation anim_achievement_257_0 = {&direction_achievement_257_0_0, &direction_achievement_257_0_1, &direction_achievement_257_0_1, &direction_achievement_257_0_1, &direction_achievement_257_0_1, &direction_achievement_257_0_1, &direction_achievement_257_0_1, &direction_achievement_257_0_1, &direction_achievement_257_0_1, &direction_achievement_257_0_1, &direction_achievement_257_0_1, &direction_achievement_257_0_1, &direction_achievement_257_0_1, &direction_achievement_257_0_1, &direction_achievement_257_0_1, &direction_achievement_257_0_1, &direction_achievement_257_0_1, &direction_achievement_257_0_0, &direction_achievement_257_0_0, &direction_achievement_257_0_0, &direction_achievement_257_0_0, &direction_achievement_257_0_0, &direction_achievement_257_0_0, &direction_achievement_257_0_0, &direction_achievement_257_0_0, &direction_achievement_257_0_0, &direction_achievement_257_0_0, &direction_achievement_257_0_0, &direction_achievement_257_0_0, &direction_achievement_257_0_0, &direction_achievement_257_0_0, &direction_achievement_257_0_0};
static Animation * anim_array_achievement_257[1] = {&anim_achievement_257_0};
static Animations anim_achievement_257 = {1, &anim_array_achievement_257[0]};
static bool anim_achievement_257_initialized;
class Achievement_257 : public Active
{
public:
    Achievement_257(int x, int y) : Active(x, y, Achievement_257_type)
    {
        // qualifiers: 13
#ifndef NDEBUG
        name = std::string("Achievement", 11);
#endif
        set_visible(false);
        this->animations = &anim_achievement_257;
        if (!anim_achievement_257_initialized) {
            anim_achievement_257_initialized = true;
            images_achievement_257_0_0[0] = get_internal_image(2189);
            images_achievement_257_0_0[1] = get_internal_image(2177);
            images_achievement_257_0_0[2] = get_internal_image(2178);
            images_achievement_257_0_0[3] = get_internal_image(2179);
            images_achievement_257_0_0[4] = get_internal_image(2188);
            images_achievement_257_0_0[5] = get_internal_image(7533);
            images_achievement_257_0_0[6] = get_internal_image(32);
            images_achievement_257_0_0[7] = get_internal_image(153);
            images_achievement_257_0_0[8] = get_internal_image(153);
            images_achievement_257_0_0[9] = get_internal_image(153);
            images_achievement_257_0_0[10] = get_internal_image(2195);
            images_achievement_257_0_0[11] = get_internal_image(2197);
            images_achievement_257_0_0[12] = get_internal_image(2198);
            images_achievement_257_0_0[13] = get_internal_image(4386);
            images_achievement_257_0_0[14] = get_internal_image(2200);
            images_achievement_257_0_0[15] = get_internal_image(2201);
            images_achievement_257_0_0[16] = get_internal_image(142);
            images_achievement_257_0_0[17] = get_internal_image(178);
            images_achievement_257_0_0[18] = get_internal_image(241);
            images_achievement_257_0_0[19] = get_internal_image(2160);
            images_achievement_257_0_0[20] = get_internal_image(396);
            images_achievement_257_0_0[21] = get_internal_image(2873);
            images_achievement_257_0_0[22] = get_internal_image(2895);
            images_achievement_257_0_0[23] = get_internal_image(308);
            images_achievement_257_0_0[24] = get_internal_image(308);
            images_achievement_257_0_0[25] = get_internal_image(308);
            images_achievement_257_0_0[26] = get_internal_image(308);
            images_achievement_257_0_0[27] = get_internal_image(308);
            images_achievement_257_0_0[28] = get_internal_image(308);
            images_achievement_257_0_0[29] = get_internal_image(308);
            images_achievement_257_0_0[30] = get_internal_image(308);
            images_achievement_257_0_0[31] = get_internal_image(308);
            images_achievement_257_0_0[32] = get_internal_image(308);
            images_achievement_257_0_0[33] = get_internal_image(6973);
            images_achievement_257_0_0[34] = get_internal_image(6974);
            images_achievement_257_0_0[35] = get_internal_image(6975);
            images_achievement_257_0_0[36] = get_internal_image(6972);
            images_achievement_257_0_0[37] = get_internal_image(6978);
            images_achievement_257_0_0[38] = get_internal_image(7019);
            images_achievement_257_0_0[39] = get_internal_image(7024);
            images_achievement_257_0_0[40] = get_internal_image(7036);
            images_achievement_257_0_0[41] = get_internal_image(7526);
            images_achievement_257_0_0[42] = get_internal_image(7529);
            images_achievement_257_0_0[43] = get_internal_image(2194);
            images_achievement_257_0_0[44] = get_internal_image(2194);
            images_achievement_257_0_0[45] = get_internal_image(2194);
            images_achievement_257_0_0[46] = get_internal_image(2194);
            images_achievement_257_0_0[47] = get_internal_image(2194);
            images_achievement_257_0_0[48] = get_internal_image(2194);
            images_achievement_257_0_0[49] = get_internal_image(2194);
            images_achievement_257_0_0[50] = get_internal_image(2194);
            images_achievement_257_0_0[51] = get_internal_image(2194);
            images_achievement_257_0_0[52] = get_internal_image(2194);
            images_achievement_257_0_0[53] = get_internal_image(2194);
            images_achievement_257_0_0[54] = get_internal_image(2194);
            images_achievement_257_0_0[55] = get_internal_image(2194);
            images_achievement_257_0_0[56] = get_internal_image(2194);
            images_achievement_257_0_0[57] = get_internal_image(16789);
            images_achievement_257_0_0[58] = get_internal_image(8745);
            images_achievement_257_0_0[59] = get_internal_image(17047);
            images_achievement_257_0_0[60] = get_internal_image(17049);
            images_achievement_257_0_0[61] = get_internal_image(17046);
            images_achievement_257_0_0[62] = get_internal_image(17048);
            images_achievement_257_0_0[63] = get_internal_image(17054);
            images_achievement_257_0_0[64] = get_internal_image(2194);
            images_achievement_257_0_1[0] = get_internal_image(11434);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_achievement_257(int x, int y)
{
    return new (Active::pool.create()) Achievement_257(x, y);
}
static Image* images_sweep_258_0_0[1];
static Direction direction_sweep_258_0_0 = {0, 50, 50, 0, 1, images_sweep_258_0_0, 1};
static Animation anim_sweep_258_0 = {&direction_sweep_258_0_0, &direction_sweep_258_0_0, &direction_sweep_258_0_0, &direction_sweep_258_0_0, &direction_sweep_258_0_0, &direction_sweep_258_0_0, &direction_sweep_258_0_0, &direction_sweep_258_0_0, &direction_sweep_258_0_0, &direction_sweep_258_0_0, &direction_sweep_258_0_0, &direction_sweep_258_0_0, &direction_sweep_258_0_0, &direction_sweep_258_0_0, &direction_sweep_258_0_0, &direction_sweep_258_0_0, NULL, &direction_sweep_258_0_0, &direction_sweep_258_0_0, &direction_sweep_258_0_0, &direction_sweep_258_0_0, &direction_sweep_258_0_0, &direction_sweep_258_0_0, &direction_sweep_258_0_0, &direction_sweep_258_0_0, &direction_sweep_258_0_0, &direction_sweep_258_0_0, &direction_sweep_258_0_0, &direction_sweep_258_0_0, &direction_sweep_258_0_0, &direction_sweep_258_0_0, &direction_sweep_258_0_0};
static Animation * anim_array_sweep_258[1] = {&anim_sweep_258_0};
static Animations anim_sweep_258 = {1, &anim_array_sweep_258[0]};
static bool anim_sweep_258_initialized;
class Sweep_258 : public Active
{
public:
    Sweep_258(int x, int y) : Active(x, y, Sweep_258_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Sweep", 5);
#endif
        this->animations = &anim_sweep_258;
        if (!anim_sweep_258_initialized) {
            anim_sweep_258_initialized = true;
            images_sweep_258_0_0[0] = get_internal_image(7754);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 1);
    }
};
FrameObject * create_sweep_258(int x, int y)
{
    return new (Active::pool.create()) Sweep_258(x, y);
}
class ListNames_259 : public Text
{
public:
    ListNames_259(int x, int y) : Text(x, y, ListNames_259_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("List_Names", 10);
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
        add_line(std::string("Dragon Power", 12));
        add_line(std::string("Call of the Wildcat", 19));
        add_line(std::string("Spirit of the Hound", 19));
        add_line(std::string("No Death Clear", 14));
        add_line(std::string("Speedrunner Clear", 17));
        add_line(std::string("Gem Hoarder", 11));
        add_line(std::string("Target Master (Lilac)", 21));
        add_line(std::string("Target Master (Carol)", 21));
        add_line(std::string("Target Master (Milla)", 21));
        add_line(std::string("Rising Slash Finish", 19));
        add_line(std::string("Dragon Cyclone Finish", 21));
        add_line(std::string("Dragon Boost Finish", 19));
        add_line(std::string("Wild Claw Finish", 16));
        add_line(std::string("Wild Kick Finish", 16));
        add_line(std::string("Motorcycle Finish", 17));
        add_line(std::string("Phantom Block Finish", 20));
        add_line(std::string("Super Shield Burst Finish", 25));
        add_line(std::string("Lilac the Switch Skipper", 24));
        add_line(std::string("Claw Bypass", 11));
        add_line(std::string("Disco Fever", 11));
        add_line(std::string("CPU Finish", 10));
        add_line(std::string("Boost Perfectionist", 19));
        add_line(std::string("Card Collector\r\n(Dragon Valley)", 31));
        add_line(std::string("Card Collector\r\n(Relic Maze)", 28));
        add_line(std::string("Card Collector\r\n(Aqua Tunnel)", 29));
        add_line(std::string("Card Collector\r\n(Fortune Night)", 31));
        add_line(std::string("Card Collector\r\n(Sky Battalion)", 31));
        add_line(std::string("Card Collector\r\n(Jade Creek)", 28));
        add_line(std::string("Card Collector\r\n(Thermal Base)", 30));
        add_line(std::string("Card Collector\r\n(Trap Hideout)", 30));
        add_line(std::string("Card Collector\r\n(Pangu Lagoon)", 30));
        add_line(std::string("Card Collector\r\n(Battle Glacier)", 32));
        add_line(std::string("Rolling Stones", 14));
        add_line(std::string("Push Block KO", 13));
        add_line(std::string("All Bone, No Brain", 18));
        add_line(std::string("Preemptive Strike I", 19));
        add_line(std::string("Preemptive Strike II", 20));
        add_line(std::string("Treasure Hunter", 15));
        add_line(std::string("Ledge Taunt", 11));
        add_line(std::string("Freefaller", 10));
        add_line(std::string("Secret Melody", 13));
        add_line(std::string("Milla Unlocked!", 15));
        add_line(std::string("Dragon Valley Speedrunner", 25));
        add_line(std::string("Relic Maze Speedrunner", 22));
        add_line(std::string("Aqua Tunnel Speedrunner", 23));
        add_line(std::string("Fortune Night Speedrunner", 25));
        add_line(std::string("Sky Battalion Speedrunner", 25));
        add_line(std::string("Jade Creek Speedrunner", 22));
        add_line(std::string("Thermal Base Speedrunner", 24));
        add_line(std::string("Trap Hideout Speedrunner", 24));
        add_line(std::string("Pangu Lagoon Speedrunner", 24));
        add_line(std::string("Battle Glacier Speedrunner", 26));
        add_line(std::string("Final Dreadnought 1 Speedrunner", 31));
        add_line(std::string("Final Dreadnought 2 Speedrunner", 31));
        add_line(std::string("Final Dreadnought 3 Speedrunner", 31));
        add_line(std::string("Final Dreadnought 4 Speedrunner", 31));
        add_line(std::string("Torque Unlocked!", 16));
        add_line(std::string("Mission Accomplished", 20));
        add_line(std::string("Boomerang Wrangler", 18));
        add_line(std::string("Gold Rush", 9));
        add_line(std::string("Firefighters In Space", 21));
        add_line(std::string("Flame War", 9));
        add_line(std::string("Rock Star", 9));
        add_line(std::string("Horizon Starport Speedrunner", 28));
        create_alterables();
    }
};
FrameObject * create_listnames_259(int x, int y)
{
    return new (Text::pool.create()) ListNames_259(x, y);
}
class AchievementName_260 : public TextBlitter
{
public:
    AchievementName_260(int x, int y) : TextBlitter(x, y, AchievementName_260_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("AchievementName", 15);
#endif
        width = 192;
        height = 40;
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
        set_text(std::string(" ", 1));
        has_callback = false;
        create_alterables();
    }
};
FrameObject * create_achievementname_260(int x, int y)
{
    return new (TextBlitter::pool.create()) AchievementName_260(x, y);
}
class SaveData_261 : public ArrayObject
{
public:
    SaveData_261(int x, int y) : ArrayObject(x, y, SaveData_261_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("SaveData", 8);
#endif
        initialize(true, 1, 3, 99, 1);
    }
};
FrameObject * create_savedata_261(int x, int y)
{
    return new (ArrayObject::pool.create()) SaveData_261(x, y);
}
static Image* images_sparkle5_262_4_0[15];
static Direction direction_sparkle5_262_4_0 = {0, 50, 50, 0, 1, images_sparkle5_262_4_0, 15};
static Animation anim_sparkle5_262_4 = {&direction_sparkle5_262_4_0, &direction_sparkle5_262_4_0, &direction_sparkle5_262_4_0, &direction_sparkle5_262_4_0, &direction_sparkle5_262_4_0, &direction_sparkle5_262_4_0, &direction_sparkle5_262_4_0, &direction_sparkle5_262_4_0, &direction_sparkle5_262_4_0, &direction_sparkle5_262_4_0, &direction_sparkle5_262_4_0, &direction_sparkle5_262_4_0, &direction_sparkle5_262_4_0, &direction_sparkle5_262_4_0, &direction_sparkle5_262_4_0, &direction_sparkle5_262_4_0, NULL, &direction_sparkle5_262_4_0, &direction_sparkle5_262_4_0, &direction_sparkle5_262_4_0, &direction_sparkle5_262_4_0, &direction_sparkle5_262_4_0, &direction_sparkle5_262_4_0, &direction_sparkle5_262_4_0, &direction_sparkle5_262_4_0, &direction_sparkle5_262_4_0, &direction_sparkle5_262_4_0, &direction_sparkle5_262_4_0, &direction_sparkle5_262_4_0, &direction_sparkle5_262_4_0, &direction_sparkle5_262_4_0, &direction_sparkle5_262_4_0};
static Animation * anim_array_sparkle5_262[5] = {NULL, NULL, NULL, NULL, &anim_sparkle5_262_4};
static Animations anim_sparkle5_262 = {5, &anim_array_sparkle5_262[0]};
static bool anim_sparkle5_262_initialized;
class Sparkle5_262 : public Active
{
public:
    Sparkle5_262(int x, int y) : Active(x, y, Sparkle5_262_type)
    {
        // qualifiers: 30
#ifndef NDEBUG
        name = std::string("Sparkle 5", 9);
#endif
        this->animations = &anim_sparkle5_262;
        if (!anim_sparkle5_262_initialized) {
            anim_sparkle5_262_initialized = true;
            images_sparkle5_262_4_0[0] = get_internal_image(1066);
            images_sparkle5_262_4_0[1] = get_internal_image(1065);
            images_sparkle5_262_4_0[2] = get_internal_image(1064);
            images_sparkle5_262_4_0[3] = get_internal_image(379);
            images_sparkle5_262_4_0[4] = get_internal_image(1063);
            images_sparkle5_262_4_0[5] = get_internal_image(1062);
            images_sparkle5_262_4_0[6] = get_internal_image(1061);
            images_sparkle5_262_4_0[7] = get_internal_image(1060);
            images_sparkle5_262_4_0[8] = get_internal_image(1061);
            images_sparkle5_262_4_0[9] = get_internal_image(1062);
            images_sparkle5_262_4_0[10] = get_internal_image(1063);
            images_sparkle5_262_4_0[11] = get_internal_image(1064);
            images_sparkle5_262_4_0[12] = get_internal_image(1065);
            images_sparkle5_262_4_0[13] = get_internal_image(379);
            images_sparkle5_262_4_0[14] = get_internal_image(1066);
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
FrameObject * create_sparkle5_262(int x, int y)
{
    return new (Active::pool.create()) Sparkle5_262(x, y);
}
class QuickBackdrop_263 : public QuickBackdrop
{
public:
    QuickBackdrop_263(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Quick Backdrop", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 644;
        height = 244;
        color = Color(0, 0, 0);
        gradient_type = NONE_GRADIENT;
        outline = 0;
    }
};
FrameObject * create_quickbackdrop_263(int x, int y)
{
    return new (QuickBackdrop::pool.create()) QuickBackdrop_263(x, y);
}
class CheckerPattern_264 : public SystemBox
{
public:
    CheckerPattern_264(int x, int y) : SystemBox(x, y, CheckerPattern_264_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Checker pattern", 15);
#endif
        flags |= BACKGROUND;
        width = 160;
        height = 320;
        image = get_internal_image(3087);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_checkerpattern_264(int x, int y)
{
    return new (SystemBox::pool.create()) CheckerPattern_264(x, y);
}
static Image* images_charname1_265_0_0[5];
static Direction direction_charname1_265_0_0 = {0, 0, 0, 0, 1, images_charname1_265_0_0, 5};
static Animation anim_charname1_265_0 = {&direction_charname1_265_0_0, &direction_charname1_265_0_0, &direction_charname1_265_0_0, &direction_charname1_265_0_0, &direction_charname1_265_0_0, &direction_charname1_265_0_0, &direction_charname1_265_0_0, &direction_charname1_265_0_0, &direction_charname1_265_0_0, &direction_charname1_265_0_0, &direction_charname1_265_0_0, &direction_charname1_265_0_0, &direction_charname1_265_0_0, &direction_charname1_265_0_0, &direction_charname1_265_0_0, &direction_charname1_265_0_0, NULL, &direction_charname1_265_0_0, &direction_charname1_265_0_0, &direction_charname1_265_0_0, &direction_charname1_265_0_0, &direction_charname1_265_0_0, &direction_charname1_265_0_0, &direction_charname1_265_0_0, &direction_charname1_265_0_0, &direction_charname1_265_0_0, &direction_charname1_265_0_0, &direction_charname1_265_0_0, &direction_charname1_265_0_0, &direction_charname1_265_0_0, &direction_charname1_265_0_0, &direction_charname1_265_0_0};
static Animation * anim_array_charname1_265[1] = {&anim_charname1_265_0};
static Animations anim_charname1_265 = {1, &anim_array_charname1_265[0]};
static bool anim_charname1_265_initialized;
class CharName1_265 : public Active
{
public:
    CharName1_265(int x, int y) : Active(x, y, CharName1_265_type)
    {
        // qualifiers: 1
#ifndef NDEBUG
        name = std::string("Char name 1", 11);
#endif
        this->animations = &anim_charname1_265;
        if (!anim_charname1_265_initialized) {
            anim_charname1_265_initialized = true;
            images_charname1_265_0_0[0] = get_internal_image(4949);
            images_charname1_265_0_0[1] = get_internal_image(4941);
            images_charname1_265_0_0[2] = get_internal_image(8544);
            images_charname1_265_0_0[3] = get_internal_image(136);
            images_charname1_265_0_0[4] = get_internal_image(8547);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_charname1_265(int x, int y)
{
    return new (Active::pool.create()) CharName1_265(x, y);
}
static Image* images_active2_266_0_0[1];
static Direction direction_active2_266_0_0 = {0, 50, 50, 0, 1, images_active2_266_0_0, 1};
static Image* images_active2_266_0_8[1];
static Direction direction_active2_266_0_8 = {8, 50, 50, 0, 1, images_active2_266_0_8, 1};
static Animation anim_active2_266_0 = {&direction_active2_266_0_0, &direction_active2_266_0_0, &direction_active2_266_0_0, &direction_active2_266_0_0, NULL, &direction_active2_266_0_8, &direction_active2_266_0_8, &direction_active2_266_0_8, &direction_active2_266_0_8, &direction_active2_266_0_8, &direction_active2_266_0_8, &direction_active2_266_0_8, &direction_active2_266_0_8, &direction_active2_266_0_8, &direction_active2_266_0_8, &direction_active2_266_0_8, &direction_active2_266_0_8, &direction_active2_266_0_8, &direction_active2_266_0_8, &direction_active2_266_0_8, NULL, &direction_active2_266_0_0, &direction_active2_266_0_0, &direction_active2_266_0_0, &direction_active2_266_0_0, &direction_active2_266_0_0, &direction_active2_266_0_0, &direction_active2_266_0_0, &direction_active2_266_0_0, &direction_active2_266_0_0, &direction_active2_266_0_0, &direction_active2_266_0_0};
static Animation * anim_array_active2_266[1] = {&anim_active2_266_0};
static Animations anim_active2_266 = {1, &anim_array_active2_266[0]};
static bool anim_active2_266_initialized;
class Active2_266 : public Active
{
public:
    Active2_266(int x, int y) : Active(x, y, Active2_266_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Active 2", 8);
#endif
        this->animations = &anim_active2_266;
        if (!anim_active2_266_initialized) {
            anim_active2_266_initialized = true;
            images_active2_266_0_0[0] = get_internal_image(4654);
            images_active2_266_0_8[0] = get_internal_image(4981);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_active2_266(int x, int y)
{
    return new (Active::pool.create()) Active2_266(x, y);
}
static Image* images_mapicon_267_0_0[1];
static Direction direction_mapicon_267_0_0 = {0, 0, 0, 0, -1, images_mapicon_267_0_0, 1};
static Image* images_mapicon_267_0_1[11];
static Direction direction_mapicon_267_0_1 = {1, 50, 50, 0, -1, images_mapicon_267_0_1, 11};
static Image* images_mapicon_267_0_2[1];
static Direction direction_mapicon_267_0_2 = {2, 0, 0, 0, -1, images_mapicon_267_0_2, 1};
static Image* images_mapicon_267_0_3[1];
static Direction direction_mapicon_267_0_3 = {3, 0, 0, 0, -1, images_mapicon_267_0_3, 1};
static Image* images_mapicon_267_0_4[1];
static Direction direction_mapicon_267_0_4 = {4, 0, 0, 0, -1, images_mapicon_267_0_4, 1};
static Image* images_mapicon_267_0_5[1];
static Direction direction_mapicon_267_0_5 = {5, 0, 0, 0, -1, images_mapicon_267_0_5, 1};
static Animation anim_mapicon_267_0 = {&direction_mapicon_267_0_0, &direction_mapicon_267_0_1, &direction_mapicon_267_0_2, &direction_mapicon_267_0_3, &direction_mapicon_267_0_4, &direction_mapicon_267_0_5, &direction_mapicon_267_0_5, &direction_mapicon_267_0_5, &direction_mapicon_267_0_5, &direction_mapicon_267_0_5, &direction_mapicon_267_0_5, &direction_mapicon_267_0_5, &direction_mapicon_267_0_5, &direction_mapicon_267_0_5, &direction_mapicon_267_0_5, &direction_mapicon_267_0_5, &direction_mapicon_267_0_5, &direction_mapicon_267_0_5, &direction_mapicon_267_0_5, &direction_mapicon_267_0_0, &direction_mapicon_267_0_0, &direction_mapicon_267_0_0, &direction_mapicon_267_0_0, &direction_mapicon_267_0_0, &direction_mapicon_267_0_0, &direction_mapicon_267_0_0, &direction_mapicon_267_0_0, &direction_mapicon_267_0_0, &direction_mapicon_267_0_0, &direction_mapicon_267_0_0, &direction_mapicon_267_0_0, &direction_mapicon_267_0_0};
static Animation * anim_array_mapicon_267[1] = {&anim_mapicon_267_0};
static Animations anim_mapicon_267 = {1, &anim_array_mapicon_267[0]};
static bool anim_mapicon_267_initialized;
class MapIcon_267 : public Active
{
public:
    MapIcon_267(int x, int y) : Active(x, y, MapIcon_267_type)
    {
        // qualifiers: 13
#ifndef NDEBUG
        name = std::string("Map icon", 8);
#endif
        this->animations = &anim_mapicon_267;
        if (!anim_mapicon_267_initialized) {
            anim_mapicon_267_initialized = true;
            images_mapicon_267_0_0[0] = get_internal_image(1010);
            images_mapicon_267_0_1[0] = get_internal_image(11524);
            images_mapicon_267_0_1[1] = get_internal_image(11525);
            images_mapicon_267_0_1[2] = get_internal_image(11526);
            images_mapicon_267_0_1[3] = get_internal_image(11527);
            images_mapicon_267_0_1[4] = get_internal_image(11528);
            images_mapicon_267_0_1[5] = get_internal_image(11529);
            images_mapicon_267_0_1[6] = get_internal_image(11530);
            images_mapicon_267_0_1[7] = get_internal_image(11531);
            images_mapicon_267_0_1[8] = get_internal_image(11532);
            images_mapicon_267_0_1[9] = get_internal_image(11533);
            images_mapicon_267_0_1[10] = get_internal_image(11524);
            images_mapicon_267_0_2[0] = get_internal_image(16636);
            images_mapicon_267_0_3[0] = get_internal_image(8540);
            images_mapicon_267_0_4[0] = get_internal_image(8509);
            images_mapicon_267_0_5[0] = get_internal_image(16754);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(0, 1);
    }
};
FrameObject * create_mapicon_267(int x, int y)
{
    return new (Active::pool.create()) MapIcon_267(x, y);
}
static Image* images_header_268_0_0[3];
static Direction direction_header_268_0_0 = {0, 0, 0, 0, 1, images_header_268_0_0, 3};
static Image* images_header_268_0_1[3];
static Direction direction_header_268_0_1 = {1, 50, 50, 0, 1, images_header_268_0_1, 3};
static Animation anim_header_268_0 = {&direction_header_268_0_0, &direction_header_268_0_1, &direction_header_268_0_1, &direction_header_268_0_1, &direction_header_268_0_1, &direction_header_268_0_1, &direction_header_268_0_1, &direction_header_268_0_1, &direction_header_268_0_1, &direction_header_268_0_1, &direction_header_268_0_1, &direction_header_268_0_1, &direction_header_268_0_1, &direction_header_268_0_1, &direction_header_268_0_1, &direction_header_268_0_1, &direction_header_268_0_1, &direction_header_268_0_0, &direction_header_268_0_0, &direction_header_268_0_0, &direction_header_268_0_0, &direction_header_268_0_0, &direction_header_268_0_0, &direction_header_268_0_0, &direction_header_268_0_0, &direction_header_268_0_0, &direction_header_268_0_0, &direction_header_268_0_0, &direction_header_268_0_0, &direction_header_268_0_0, &direction_header_268_0_0, &direction_header_268_0_0};
static Animation * anim_array_header_268[1] = {&anim_header_268_0};
static Animations anim_header_268 = {1, &anim_array_header_268[0]};
static bool anim_header_268_initialized;
class Header_268 : public Active
{
public:
    Header_268(int x, int y) : Active(x, y, Header_268_type)
    {
        // qualifiers: 13
#ifndef NDEBUG
        name = std::string("Header", 6);
#endif
        this->animations = &anim_header_268;
        if (!anim_header_268_initialized) {
            anim_header_268_initialized = true;
            images_header_268_0_0[0] = get_internal_image(4420);
            images_header_268_0_0[1] = get_internal_image(4349);
            images_header_268_0_0[2] = get_internal_image(862);
            images_header_268_0_1[0] = get_internal_image(4420);
            images_header_268_0_1[1] = get_internal_image(16639);
            images_header_268_0_1[2] = get_internal_image(862);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_header_268(int x, int y)
{
    return new (Active::pool.create()) Header_268(x, y);
}
class ListNames_269 : public Text
{
public:
    ListNames_269(int x, int y) : Text(x, y, ListNames_269_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("List_Names", 10);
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
        add_line(std::string("Dragon Power", 12));
        add_line(std::string("Call of the Wildcat", 19));
        add_line(std::string("Spirit of the Hound", 19));
        add_line(std::string("No Death Clear", 14));
        add_line(std::string("Speedrunner Clear", 17));
        add_line(std::string("Gem Hoarder", 11));
        add_line(std::string("Target Master (Lilac)", 21));
        add_line(std::string("Target Master (Carol)", 21));
        add_line(std::string("Target Master (Milla)", 21));
        add_line(std::string("Rising Slash Finish", 19));
        add_line(std::string("Dragon Cyclone Finish", 21));
        add_line(std::string("Dragon Boost Finish", 19));
        add_line(std::string("Wild Claw Finish", 16));
        add_line(std::string("Wild Kick Finish", 16));
        add_line(std::string("Motorcycle Finish", 17));
        add_line(std::string("Phantom Block Finish", 20));
        add_line(std::string("Super Shield Burst Finish", 25));
        add_line(std::string("Lilac the Switch Skipper", 24));
        add_line(std::string("Claw Bypass", 11));
        add_line(std::string("Disco Fever", 11));
        add_line(std::string("CPU Finish", 10));
        add_line(std::string("Boost Perfectionist", 19));
        add_line(std::string("Card Collector (Dragon Valley)", 30));
        add_line(std::string("Card Collector (Relic Maze)", 27));
        add_line(std::string("Card Collector (Aqua Tunnel)", 28));
        add_line(std::string("Card Collector (Fortune Night)", 30));
        add_line(std::string("Card Collector (Sky Battalion)", 30));
        add_line(std::string("Card Collector (Jade Creek)", 27));
        add_line(std::string("Card Collector (Thermal Base)", 29));
        add_line(std::string("Card Collector (Trap Hideout)", 29));
        add_line(std::string("Card Collector (Pangu Lagoon)", 29));
        add_line(std::string("Card Collector (Battle Glacier)", 31));
        add_line(std::string("Rolling Stones", 14));
        add_line(std::string("Push Block KO", 13));
        add_line(std::string("All Bone, No Brain", 18));
        add_line(std::string("Preemptive Strike I", 19));
        add_line(std::string("Preemptive Strike II", 20));
        add_line(std::string("Treasure Hunter", 15));
        add_line(std::string("Ledge Taunt", 11));
        add_line(std::string("Freefaller", 10));
        add_line(std::string("Secret Melody", 13));
        add_line(std::string("Milla Unlocked!", 15));
        add_line(std::string("Dragon Valley Speedrunner", 25));
        add_line(std::string("Relic Maze Speedrunner", 22));
        add_line(std::string("Aqua Tunnel Speedrunner", 23));
        add_line(std::string("Fortune Night Speedrunner", 25));
        add_line(std::string("Sky Battalion Speedrunner", 25));
        add_line(std::string("Jade Creek Speedrunner", 22));
        add_line(std::string("Thermal Base Speedrunner", 24));
        add_line(std::string("Trap Hideout Speedrunner", 24));
        add_line(std::string("Pangu Lagoon Speedrunner", 24));
        add_line(std::string("Battle Glacier Speedrunner", 26));
        add_line(std::string("Final Dreadnought 1 Speedrunner", 31));
        add_line(std::string("Final Dreadnought 2 Speedrunner", 31));
        add_line(std::string("Final Dreadnought 3 Speedrunner", 31));
        add_line(std::string("Final Dreadnought 4 Speedrunner", 31));
        add_line(std::string("Torque Unlocked!", 16));
        add_line(std::string("Mission Accomplished", 20));
        add_line(std::string("Boomerang Wrangler", 18));
        add_line(std::string("Gold Rush", 9));
        add_line(std::string("Firefighters In Space", 21));
        add_line(std::string("Flame War", 9));
        add_line(std::string("Rock Star", 9));
        add_line(std::string("Horizon Starport Speedrunner", 28));
        create_alterables();
    }
};
FrameObject * create_listnames_269(int x, int y)
{
    return new (Text::pool.create()) ListNames_269(x, y);
}
class ListDescriptions_270 : public Text
{
public:
    ListDescriptions_270(int x, int y) : Text(x, y, ListDescriptions_270_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("List_Descriptions", 17);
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
        add_line(std::string("Clear all Lilac stages", 22));
        add_line(std::string("Clear all Carol stages", 22));
        add_line(std::string("Clear all Milla stages", 22));
        add_line(std::string("Clear the game without losing any lives", 39));
        add_line(std::string("Clear the game in less than 90 minutes", 38));
        add_line(std::string("Clear Adventure Mode with over 6000 crystal shards", 50));
        add_line(std::string("Clear all target rooms in Shang Mu Academy as Lilac", 51));
        add_line(std::string("Clear all target rooms in Shang Mu Academy as Carol", 51));
        add_line(std::string("Clear all target rooms in Shang Mu Academy as Milla", 51));
        add_line(std::string("Defeat an end boss with Lilac's Rising Slash", 44));
        add_line(std::string("Defeat an end boss with Lilac's Dragon Cyclone", 46));
        add_line(std::string("Defeat an end boss with Lilac's Dragon Boost", 44));
        add_line(std::string("Defeat an end boss with Carol's Wild Claw", 41));
        add_line(std::string("Defeat an end boss with Carol's Wild Kick", 41));
        add_line(std::string("Defeat an end boss while riding Carol's motorcycle", 50));
        add_line(std::string("Defeat an end boss with Milla's phantom blocks", 46));
        add_line(std::string("Defeat an end boss with Milla's Super Shield Burst", 50));
        add_line(std::string("Skip the switch door in Dragon Valley as Lilac", 46));
        add_line(std::string("Skip the Claw boss in Relic Maze", 32));
        add_line(std::string("Bust some dance moves in Fortune Night", 38));
        add_line(std::string("Let one of your teammates finish off Robopanther", 48));
        add_line(std::string("Destroy a Chopper with a single Dragon Boost as Lilac", 53));
        add_line(std::string("Collect all 10 cards in Dragon Valley", 37));
        add_line(std::string("Collect all 10 cards in Relic Maze", 34));
        add_line(std::string("Collect all 10 cards in Aqua Tunnel", 35));
        add_line(std::string("Collect all 10 cards in Fortune Night", 37));
        add_line(std::string("Collect all 10 cards in Sky Battalion", 37));
        add_line(std::string("Collect all 10 cards in Jade Creek", 34));
        add_line(std::string("Collect all 10 cards in Thermal Base", 36));
        add_line(std::string("Collect all 10 cards in Trap Hideout", 36));
        add_line(std::string("Collect all 10 cards in Pangu Lagoon", 36));
        add_line(std::string("Collect all 10 cards in Battle Glacier", 38));
        add_line(std::string("Get a boulder to wrap around the screen", 39));
        add_line(std::string("Destroy the Eye Golem in Relic Maze with a push block", 53));
        add_line(std::string("Trick the Bone Golem in Relic Maze into destroying itself", 57));
        add_line(std::string("Destroy both of the Mantalith's arms before the fight begins", 60));
        add_line(std::string("Destroy Prince Dail's shield before he finishes his monologue", 61));
        add_line(std::string("Dig into a treasure spot as Milla", 33));
        add_line(std::string("Rest on the ledge during Lilac's fight with Spade", 49));
        add_line(std::string("Clear Sky Battalion without using Torque's plane", 48));
        add_line(std::string("Play the Secret Melody on a piano", 33));
        add_line(std::string("Clear Relic Maze as any character", 33));
        add_line(std::string("Clear Dragon Valley in 5 minutes", 32));
        add_line(std::string("Clear Relic Maze in 8 minutes", 29));
        add_line(std::string("Clear Aqua Tunnel in 5 minutes", 30));
        add_line(std::string("Clear Fortune Night in 8 minutes", 32));
        add_line(std::string("Clear Sky Battalion in 7 minutes", 32));
        add_line(std::string("Clear Jade Creek in 8 minutes", 29));
        add_line(std::string("Clear Thermal Base in 9 minutes", 31));
        add_line(std::string("Clear Trap Hideout in 6 minutes", 31));
        add_line(std::string("Clear Pangu Lagoon in 8 minutes", 31));
        add_line(std::string("Clear Battle Glacier in 12 minutes", 34));
        add_line(std::string("Clear Final Dreadnought 1 in 5 minutes", 38));
        add_line(std::string("Clear Final Dreadnought 2 in 9 minutes", 38));
        add_line(std::string("Clear Final Dreadnought 3 in 6 minutes", 38));
        add_line(std::string("Clear Final Dreadnought 4 in 8 minutes", 38));
        add_line(std::string("Clear the game with two different characters", 44));
        add_line(std::string("Clear the main game as Torque", 29));
        add_line(std::string("Collect 100 crystals with Torque's Wood Flyer", 45));
        add_line(std::string("Clear a stage as Torque with only earth weapons equipped", 56));
        add_line(std::string("Clear Warp Sector with only water weapons equipped", 50));
        add_line(std::string("Clear a stage as Torque with only fire weapons equipped", 55));
        add_line(std::string("Defeat an end boss as Torque using only the Metal Bomb", 54));
        add_line(std::string("Clear Horizon Starport in 6 minutes", 35));
        create_alterables();
    }
};
FrameObject * create_listdescriptions_270(int x, int y)
{
    return new (Text::pool.create()) ListDescriptions_270(x, y);
}
class ListWarnings_271 : public Text
{
public:
    ListWarnings_271(int x, int y) : Text(x, y, ListWarnings_271_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("List_Warnings", 13);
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
        add_line(std::string("Time records will be deleted when you leave the Gallery. Press A to cancel.", 75));
        add_line(std::string("Crystal records will be deleted when you leave the Gallery. Press A to cancel.", 78));
        add_line(std::string("Card data will be deleted when you leave the Gallery. Press A to cancel.", 72));
        add_line(std::string("Achievements will be deleted when you leave the Gallery. Press A to cancel.", 75));
        add_line(std::string("             Press A to open this card!", 39));
        add_line(std::string("A - Play                           C - Close Card", 49));
        add_line(std::string("A - Stop                           C - Close Card", 49));
        add_line(std::string("You must clear the game before you can open this card.", 54));
        add_line(std::string("A - View                           C - Close Card", 49));
        add_line(std::string("            Press     to open this card!", 40));
        add_line(std::string("\r\n      Play                             Close Card", 51));
        add_line(std::string("\r\n      Stop                             Close Card", 51));
        add_line(std::string("You must clear the game before you can open this card.", 54));
        add_line(std::string("\r\n      View                             Close Card", 51));
        create_alterables();
    }
};
FrameObject * create_listwarnings_271(int x, int y)
{
    return new (Text::pool.create()) ListWarnings_271(x, y);
}
class ListSongs_272 : public Text
{
public:
    ListSongs_272(int x, int y) : Text(x, y, ListSongs_272_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("List_Songs", 10);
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
        add_line(std::string("Music: Title Screen", 19));
        add_line(std::string("Music: Main Menu", 16));
        add_line(std::string("Music: Results Screen", 21));
        add_line(std::string("Music: Dragon Valley 1", 22));
        add_line(std::string("Music: MEANIE Boss!", 19));
        add_line(std::string("Music: Dragon Valley 2", 22));
        add_line(std::string("Music: Stage Complete!", 22));
        add_line(std::string("Music: I'm Invincible!", 22));
        add_line(std::string("Music: 1up Jingle", 17));
        add_line(std::string("Art: Lilac", 10));
        add_line(std::string("Music: To The Rescue!", 21));
        add_line(std::string("Music: Here Comes Trouble!", 26));
        add_line(std::string("Music: Lilac's Treehouse", 24));
        add_line(std::string("Music: Chase Scene", 18));
        add_line(std::string("Music: Relic Maze 1", 19));
        add_line(std::string("Music: Relic Maze 2", 19));
        add_line(std::string("Music: Major Boss Battle", 24));
        add_line(std::string("Art: Carol", 10));
        add_line(std::string("Sound: Carol - Totally Awesome", 30));
        add_line(std::string("Sound: Carol - Feel my power!", 29));
        add_line(std::string("Music: Aqua Tunnel 1", 20));
        add_line(std::string("Music: Bonus Theme", 18));
        add_line(std::string("Art: Milla", 10));
        add_line(std::string("Sound: Milla - Whimper", 22));
        add_line(std::string("Sound: Milla - Shiny!", 21));
        add_line(std::string("Music: Aqua Tunnel 2", 20));
        add_line(std::string("Music: Mahjong Theme", 20));
        add_line(std::string("Music: Enter Brevon", 19));
        add_line(std::string("Art: King of Shuigang", 21));
        add_line(std::string("Sound: Milla - I'm a Super Dog!", 31));
        add_line(std::string("Music: Shang Tu Royal Palace", 28));
        add_line(std::string("Music: Meet The Team!", 21));
        add_line(std::string("Music: Fortune Night 1", 22));
        add_line(std::string("Art: Shellduck Torque", 21));
        add_line(std::string("Sound: Zao's Jingle", 19));
        add_line(std::string("Music: Fortune Night 2", 22));
        add_line(std::string("Music: Target World", 19));
        add_line(std::string("Music: Zao Majestico!", 21));
        add_line(std::string("Art: Mayor Zao", 14));
        add_line(std::string("Sound: Serpentine's Laugh", 25));
        add_line(std::string("Music: Brev In Yo Hizzle", 24));
        add_line(std::string("Music: Sky Battalion", 20));
        add_line(std::string("Music: Prince Dail Battle", 25));
        add_line(std::string("Music: Schmup Stage", 19));
        add_line(std::string("Art: Serpentine", 15));
        add_line(std::string("Art: Prince Dail", 16));
        add_line(std::string("Sound: Lilac - I won't give up!", 31));
        add_line(std::string("Sound: Lilac - Not today!", 25));
        add_line(std::string("Sound: Lilac - Hit me if you can!", 33));
        add_line(std::string("Sound: Lilac - Snake Man", 24));
        add_line(std::string("Music: Royal Palace Jail", 24));
        add_line(std::string("Music: Jade Creek 1", 19));
        add_line(std::string("Art: Neera", 10));
        add_line(std::string("Sound: Prince Dail Intro 1", 26));
        add_line(std::string("Sound: Prince Dail Intro 2", 26));
        add_line(std::string("Music: Jade Creek 2", 19));
        add_line(std::string("Sound: Serpentine - Got You", 27));
        add_line(std::string("Sound: Serpentine - Get Over Here", 33));
        add_line(std::string("Sound: Serpentine - Kung Fu", 27));
        add_line(std::string("Sound: Serpentine - Annihilation", 32));
        add_line(std::string("Music: Thermal Base 1", 21));
        add_line(std::string("Music: It's Brevon Time", 23));
        add_line(std::string("Music: Game Over", 16));
        add_line(std::string("Art: Syntax", 11));
        add_line(std::string("Sound: Syntax - Intrusion Detected", 34));
        add_line(std::string("Music: Thermal Base 2", 21));
        add_line(std::string("Music: Aquatic Boss Battle", 26));
        add_line(std::string("Sound: Bird Guard", 17));
        add_line(std::string("Sound: Syntax - Incineration", 28));
        add_line(std::string("Sound: Syntax - Imposter... Encaged\?", 36));
        add_line(std::string("Music: Time Attack", 18));
        add_line(std::string("Music: Trap Hideout 1", 21));
        add_line(std::string("Music: Trap Hideout 2", 21));
        add_line(std::string("Art: Spade", 10));
        add_line(std::string("Sound: Wood Shield", 18));
        add_line(std::string("Sound: Earth Shield", 19));
        add_line(std::string("Sound: Water Shield", 19));
        add_line(std::string("Sound: Fire Shield", 18));
        add_line(std::string("Sound: Metal Shield", 19));
        add_line(std::string("Art: Torque Concept", 19));
        add_line(std::string("Music: Pangu Lagoon 1", 21));
        add_line(std::string("Music: Snowfields", 17));
        add_line(std::string("Art: Lord Brevon", 16));
        add_line(std::string("Art: The Magister", 17));
        add_line(std::string("Art: General Gong", 17));
        add_line(std::string("Art: Commander Torque", 21));
        add_line(std::string("Music: Pangu Lagoon 2", 21));
        add_line(std::string("Music: Tragic Boss Battle", 25));
        add_line(std::string("Music: Final Serpentine Battle 1", 32));
        add_line(std::string("Music: Final Serpentine Battle 2", 32));
        add_line(std::string("Music: Battle Glacier 1", 23));
        add_line(std::string("Music: Battle Glacier 2", 23));
        add_line(std::string("Music: Final Dreadnought 1", 26));
        add_line(std::string("Music: Final Dreadnought 2", 26));
        add_line(std::string("Music: Final Dreadnought 3", 26));
        add_line(std::string("Music: Final Dreadnought 4", 26));
        add_line(std::string("Music: Final Boss 1", 19));
        add_line(std::string("Music: Final Boss 2", 19));
        add_line(std::string("Music: Epilogue", 15));
        add_line(std::string("Music: Freedom Planet Theme", 27));
        create_alterables();
    }
};
FrameObject * create_listsongs_272(int x, int y)
{
    return new (Text::pool.create()) ListSongs_272(x, y);
}
class ListSongFilenames_273 : public Text
{
public:
    ListSongFilenames_273(int x, int y) : Text(x, y, ListSongFilenames_273_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("List_SongFilenames", 18);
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
        add_line(std::string("0m_title", 8));
        add_line(std::string("0m_menu2", 8));
        add_line(std::string("0m_results", 10));
        add_line(std::string("0m_stage1", 9));
        add_line(std::string("0m_midboss", 10));
        add_line(std::string("0m_stage1b", 10));
        add_line(std::string("0m_clear", 8));
        add_line(std::string("0m_invincibility", 16));
        add_line(std::string("1m_1up", 6));
        add_line(std::string("400", 3));
        add_line(std::string("0m_rescue", 9));
        add_line(std::string("0m_trouble", 10));
        add_line(std::string("0m_hub1", 7));
        add_line(std::string("0m_chase", 8));
        add_line(std::string("0m_stage2", 9));
        add_line(std::string("0m_stage2b", 10));
        add_line(std::string("0m_boss", 7));
        add_line(std::string("401", 3));
        add_line(std::string("2ca\\carol_awesome", 17));
        add_line(std::string("2ca\\carol_feelmypower", 21));
        add_line(std::string("0m_stage0", 9));
        add_line(std::string("0m_secret", 9));
        add_line(std::string("402", 3));
        add_line(std::string("2mi\\milla_whimper", 17));
        add_line(std::string("2mi\\milla_shiny", 15));
        add_line(std::string("0m_stage0b", 10));
        add_line(std::string("0m_mahjong", 10));
        add_line(std::string("0m_brevon3", 10));
        add_line(std::string("413", 3));
        add_line(std::string("2mi\\milla_superdog", 18));
        add_line(std::string("0m_hub5", 7));
        add_line(std::string("0m_teamwork", 11));
        add_line(std::string("0m_stage3", 9));
        add_line(std::string("404", 3));
        add_line(std::string("2", 1));
        add_line(std::string("0m_stage3b", 10));
        add_line(std::string("0m_target", 9));
        add_line(std::string("0m_hub2", 7));
        add_line(std::string("406", 3));
        add_line(std::string("2se\\serp_madlaugh", 17));
        add_line(std::string("0m_brevon", 9));
        add_line(std::string("0m_stage4", 9));
        add_line(std::string("0m_boss3", 8));
        add_line(std::string("3m_schmup", 9));
        add_line(std::string("407", 3));
        add_line(std::string("412", 3));
        add_line(std::string("2li\\lilac_wontgiveup", 20));
        add_line(std::string("2li\\lilac_nottoday", 18));
        add_line(std::string("2li\\lilac_hitmeifyoucan", 23));
        add_line(std::string("2li\\lilac_snakeman", 18));
        add_line(std::string("0m_hub3", 7));
        add_line(std::string("0m_stage5", 9));
        add_line(std::string("410", 3));
        add_line(std::string("2da\\da_04_01", 12));
        add_line(std::string("2da\\da_04_02", 12));
        add_line(std::string("0m_stage5b", 10));
        add_line(std::string("2se\\serp_gotyounow", 18));
        add_line(std::string("2se\\serp_bugeyed", 16));
        add_line(std::string("2se\\serp_kungfu", 15));
        add_line(std::string("2se\\serp_annihilation", 21));
        add_line(std::string("0m_stage6", 9));
        add_line(std::string("0m_brevon2", 10));
        add_line(std::string("3m_gameover", 11));
        add_line(std::string("408", 3));
        add_line(std::string("2sx\\sx_intrusion", 16));
        add_line(std::string("0m_stage6b", 10));
        add_line(std::string("0m_boss2", 8));
        add_line(std::string("2", 1));
        add_line(std::string("2sx\\sx_still", 12));
        add_line(std::string("2sx\\sx_08b02", 12));
        add_line(std::string("0m_menu1", 8));
        add_line(std::string("0m_stage7", 9));
        add_line(std::string("0m_stage7b", 10));
        add_line(std::string("403", 3));
        add_line(std::string("2", 1));
        add_line(std::string("2", 1));
        add_line(std::string("2", 1));
        add_line(std::string("2", 1));
        add_line(std::string("2", 1));
        add_line(std::string("415", 3));
        add_line(std::string("0m_stage8", 9));
        add_line(std::string("3m_hub4", 7));
        add_line(std::string("409", 3));
        add_line(std::string("411", 3));
        add_line(std::string("414", 3));
        add_line(std::string("405", 3));
        add_line(std::string("0m_stage8b", 10));
        add_line(std::string("0m_boss4", 8));
        add_line(std::string("3m_boss6", 8));
        add_line(std::string("3m_boss6b", 9));
        add_line(std::string("0m_stage9", 9));
        add_line(std::string("3m_stage9b", 10));
        add_line(std::string("3m_stage10", 10));
        add_line(std::string("3m_stage10b", 11));
        add_line(std::string("3m_stage10c", 11));
        add_line(std::string("3m_stage10d", 11));
        add_line(std::string("3m_boss5", 8));
        add_line(std::string("3m_boss7", 8));
        add_line(std::string("3m_ending", 9));
        add_line(std::string("3m_credits", 10));
        create_alterables();
    }
};
FrameObject * create_listsongfilenames_273(int x, int y)
{
    return new (Text::pool.create()) ListSongFilenames_273(x, y);
}
static Image* images_arrow1_274_0_0[1];
static Direction direction_arrow1_274_0_0 = {0, 50, 50, 0, 1, images_arrow1_274_0_0, 1};
static Animation anim_arrow1_274_0 = {&direction_arrow1_274_0_0, &direction_arrow1_274_0_0, &direction_arrow1_274_0_0, &direction_arrow1_274_0_0, &direction_arrow1_274_0_0, &direction_arrow1_274_0_0, &direction_arrow1_274_0_0, &direction_arrow1_274_0_0, &direction_arrow1_274_0_0, &direction_arrow1_274_0_0, &direction_arrow1_274_0_0, &direction_arrow1_274_0_0, &direction_arrow1_274_0_0, &direction_arrow1_274_0_0, &direction_arrow1_274_0_0, &direction_arrow1_274_0_0, NULL, &direction_arrow1_274_0_0, &direction_arrow1_274_0_0, &direction_arrow1_274_0_0, &direction_arrow1_274_0_0, &direction_arrow1_274_0_0, &direction_arrow1_274_0_0, &direction_arrow1_274_0_0, &direction_arrow1_274_0_0, &direction_arrow1_274_0_0, &direction_arrow1_274_0_0, &direction_arrow1_274_0_0, &direction_arrow1_274_0_0, &direction_arrow1_274_0_0, &direction_arrow1_274_0_0, &direction_arrow1_274_0_0};
static Animation * anim_array_arrow1_274[1] = {&anim_arrow1_274_0};
static Animations anim_arrow1_274 = {1, &anim_array_arrow1_274[0]};
static bool anim_arrow1_274_initialized;
class Arrow1_274 : public Active
{
public:
    Arrow1_274(int x, int y) : Active(x, y, Arrow1_274_type)
    {
        // qualifiers: 13
#ifndef NDEBUG
        name = std::string("Arrow 1", 7);
#endif
        this->animations = &anim_arrow1_274;
        if (!anim_arrow1_274_initialized) {
            anim_arrow1_274_initialized = true;
            images_arrow1_274_0_0[0] = get_internal_image(4154);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_arrow1_274(int x, int y)
{
    return new (Active::pool.create()) Arrow1_274(x, y);
}
static Image* images_arrow2_275_0_0[1];
static Direction direction_arrow2_275_0_0 = {0, 50, 50, 0, 1, images_arrow2_275_0_0, 1};
static Animation anim_arrow2_275_0 = {&direction_arrow2_275_0_0, &direction_arrow2_275_0_0, &direction_arrow2_275_0_0, &direction_arrow2_275_0_0, &direction_arrow2_275_0_0, &direction_arrow2_275_0_0, &direction_arrow2_275_0_0, &direction_arrow2_275_0_0, &direction_arrow2_275_0_0, &direction_arrow2_275_0_0, &direction_arrow2_275_0_0, &direction_arrow2_275_0_0, &direction_arrow2_275_0_0, &direction_arrow2_275_0_0, &direction_arrow2_275_0_0, &direction_arrow2_275_0_0, NULL, &direction_arrow2_275_0_0, &direction_arrow2_275_0_0, &direction_arrow2_275_0_0, &direction_arrow2_275_0_0, &direction_arrow2_275_0_0, &direction_arrow2_275_0_0, &direction_arrow2_275_0_0, &direction_arrow2_275_0_0, &direction_arrow2_275_0_0, &direction_arrow2_275_0_0, &direction_arrow2_275_0_0, &direction_arrow2_275_0_0, &direction_arrow2_275_0_0, &direction_arrow2_275_0_0, &direction_arrow2_275_0_0};
static Animation * anim_array_arrow2_275[1] = {&anim_arrow2_275_0};
static Animations anim_arrow2_275 = {1, &anim_array_arrow2_275[0]};
static bool anim_arrow2_275_initialized;
class Arrow2_275 : public Active
{
public:
    Arrow2_275(int x, int y) : Active(x, y, Arrow2_275_type)
    {
        // qualifiers: 13
#ifndef NDEBUG
        name = std::string("Arrow 2", 7);
#endif
        this->animations = &anim_arrow2_275;
        if (!anim_arrow2_275_initialized) {
            anim_arrow2_275_initialized = true;
            images_arrow2_275_0_0[0] = get_internal_image(4341);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_arrow2_275(int x, int y)
{
    return new (Active::pool.create()) Arrow2_275(x, y);
}
static Image* images_blackborder_276_0_0[1];
static Direction direction_blackborder_276_0_0 = {0, 50, 50, 0, 1, images_blackborder_276_0_0, 1};
static Animation anim_blackborder_276_0 = {&direction_blackborder_276_0_0, &direction_blackborder_276_0_0, &direction_blackborder_276_0_0, &direction_blackborder_276_0_0, &direction_blackborder_276_0_0, &direction_blackborder_276_0_0, &direction_blackborder_276_0_0, &direction_blackborder_276_0_0, &direction_blackborder_276_0_0, &direction_blackborder_276_0_0, &direction_blackborder_276_0_0, &direction_blackborder_276_0_0, &direction_blackborder_276_0_0, &direction_blackborder_276_0_0, &direction_blackborder_276_0_0, &direction_blackborder_276_0_0, NULL, &direction_blackborder_276_0_0, &direction_blackborder_276_0_0, &direction_blackborder_276_0_0, &direction_blackborder_276_0_0, &direction_blackborder_276_0_0, &direction_blackborder_276_0_0, &direction_blackborder_276_0_0, &direction_blackborder_276_0_0, &direction_blackborder_276_0_0, &direction_blackborder_276_0_0, &direction_blackborder_276_0_0, &direction_blackborder_276_0_0, &direction_blackborder_276_0_0, &direction_blackborder_276_0_0, &direction_blackborder_276_0_0};
static Animation * anim_array_blackborder_276[1] = {&anim_blackborder_276_0};
static Animations anim_blackborder_276 = {1, &anim_array_blackborder_276[0]};
static bool anim_blackborder_276_initialized;
class BlackBorder_276 : public Active
{
public:
    BlackBorder_276(int x, int y) : Active(x, y, BlackBorder_276_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("BlackBorder", 11);
#endif
        set_visible(false);
        this->animations = &anim_blackborder_276;
        if (!anim_blackborder_276_initialized) {
            anim_blackborder_276_initialized = true;
            images_blackborder_276_0_0[0] = get_internal_image(2424);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        blend_color = Color(255, 255, 255, 127);
        create_alterables();
    }
};
FrameObject * create_blackborder_276(int x, int y)
{
    return new (Active::pool.create()) BlackBorder_276(x, y);
}
class AchievementDescription_277 : public TextBlitter
{
public:
    AchievementDescription_277(int x, int y) : TextBlitter(x, y, AchievementDescription_277_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("AchievementDescription", 22);
#endif
        width = 392;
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
        set_text(std::string(" ", 1));
        has_callback = false;
        create_alterables();
    }
};
FrameObject * create_achievementdescription_277(int x, int y)
{
    return new (TextBlitter::pool.create()) AchievementDescription_277(x, y);
}
static Image* images_return2_278_0_0[2];
static Direction direction_return2_278_0_0 = {0, 0, 0, 0, 1, images_return2_278_0_0, 2};
static Image* images_return2_278_0_1[1];
static Direction direction_return2_278_0_1 = {1, 50, 50, 0, 1, images_return2_278_0_1, 1};
static Animation anim_return2_278_0 = {&direction_return2_278_0_0, &direction_return2_278_0_1, &direction_return2_278_0_1, &direction_return2_278_0_1, &direction_return2_278_0_1, &direction_return2_278_0_1, &direction_return2_278_0_1, &direction_return2_278_0_1, &direction_return2_278_0_1, &direction_return2_278_0_1, &direction_return2_278_0_1, &direction_return2_278_0_1, &direction_return2_278_0_1, &direction_return2_278_0_1, &direction_return2_278_0_1, &direction_return2_278_0_1, &direction_return2_278_0_1, &direction_return2_278_0_0, &direction_return2_278_0_0, &direction_return2_278_0_0, &direction_return2_278_0_0, &direction_return2_278_0_0, &direction_return2_278_0_0, &direction_return2_278_0_0, &direction_return2_278_0_0, &direction_return2_278_0_0, &direction_return2_278_0_0, &direction_return2_278_0_0, &direction_return2_278_0_0, &direction_return2_278_0_0, &direction_return2_278_0_0, &direction_return2_278_0_0};
static Animation * anim_array_return2_278[1] = {&anim_return2_278_0};
static Animations anim_return2_278 = {1, &anim_array_return2_278[0]};
static bool anim_return2_278_initialized;
class Return2_278 : public Active
{
public:
    Return2_278(int x, int y) : Active(x, y, Return2_278_type)
    {
        // qualifiers: 1
#ifndef NDEBUG
        name = std::string("Return 2", 8);
#endif
        set_visible(false);
        this->animations = &anim_return2_278;
        if (!anim_return2_278_initialized) {
            anim_return2_278_initialized = true;
            images_return2_278_0_0[0] = get_internal_image(873);
            images_return2_278_0_0[1] = get_internal_image(4088);
            images_return2_278_0_1[0] = get_internal_image(866);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_return2_278(int x, int y)
{
    return new (Active::pool.create()) Return2_278(x, y);
}
static Image* images_return3_279_0_0[2];
static Direction direction_return3_279_0_0 = {0, 0, 0, 0, 1, images_return3_279_0_0, 2};
static Image* images_return3_279_0_1[1];
static Direction direction_return3_279_0_1 = {1, 50, 50, 0, 1, images_return3_279_0_1, 1};
static Animation anim_return3_279_0 = {&direction_return3_279_0_0, &direction_return3_279_0_1, &direction_return3_279_0_1, &direction_return3_279_0_1, &direction_return3_279_0_1, &direction_return3_279_0_1, &direction_return3_279_0_1, &direction_return3_279_0_1, &direction_return3_279_0_1, &direction_return3_279_0_1, &direction_return3_279_0_1, &direction_return3_279_0_1, &direction_return3_279_0_1, &direction_return3_279_0_1, &direction_return3_279_0_1, &direction_return3_279_0_1, &direction_return3_279_0_1, &direction_return3_279_0_0, &direction_return3_279_0_0, &direction_return3_279_0_0, &direction_return3_279_0_0, &direction_return3_279_0_0, &direction_return3_279_0_0, &direction_return3_279_0_0, &direction_return3_279_0_0, &direction_return3_279_0_0, &direction_return3_279_0_0, &direction_return3_279_0_0, &direction_return3_279_0_0, &direction_return3_279_0_0, &direction_return3_279_0_0, &direction_return3_279_0_0};
static Animation * anim_array_return3_279[1] = {&anim_return3_279_0};
static Animations anim_return3_279 = {1, &anim_array_return3_279[0]};
static bool anim_return3_279_initialized;
class Return3_279 : public Active
{
public:
    Return3_279(int x, int y) : Active(x, y, Return3_279_type)
    {
        // qualifiers: 1
#ifndef NDEBUG
        name = std::string("Return 3", 8);
#endif
        set_visible(false);
        this->animations = &anim_return3_279;
        if (!anim_return3_279_initialized) {
            anim_return3_279_initialized = true;
            images_return3_279_0_0[0] = get_internal_image(876);
            images_return3_279_0_0[1] = get_internal_image(4092);
            images_return3_279_0_1[0] = get_internal_image(3401);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_return3_279(int x, int y)
{
    return new (Active::pool.create()) Return3_279(x, y);
}
static Image* images_return4_280_0_0[2];
static Direction direction_return4_280_0_0 = {0, 0, 0, 0, 1, images_return4_280_0_0, 2};
static Image* images_return4_280_0_1[1];
static Direction direction_return4_280_0_1 = {1, 50, 50, 0, 1, images_return4_280_0_1, 1};
static Animation anim_return4_280_0 = {&direction_return4_280_0_0, &direction_return4_280_0_1, &direction_return4_280_0_1, &direction_return4_280_0_1, &direction_return4_280_0_1, &direction_return4_280_0_1, &direction_return4_280_0_1, &direction_return4_280_0_1, &direction_return4_280_0_1, &direction_return4_280_0_1, &direction_return4_280_0_1, &direction_return4_280_0_1, &direction_return4_280_0_1, &direction_return4_280_0_1, &direction_return4_280_0_1, &direction_return4_280_0_1, &direction_return4_280_0_1, &direction_return4_280_0_0, &direction_return4_280_0_0, &direction_return4_280_0_0, &direction_return4_280_0_0, &direction_return4_280_0_0, &direction_return4_280_0_0, &direction_return4_280_0_0, &direction_return4_280_0_0, &direction_return4_280_0_0, &direction_return4_280_0_0, &direction_return4_280_0_0, &direction_return4_280_0_0, &direction_return4_280_0_0, &direction_return4_280_0_0, &direction_return4_280_0_0};
static Animation * anim_array_return4_280[1] = {&anim_return4_280_0};
static Animations anim_return4_280 = {1, &anim_array_return4_280[0]};
static bool anim_return4_280_initialized;
class Return4_280 : public Active
{
public:
    Return4_280(int x, int y) : Active(x, y, Return4_280_type)
    {
        // qualifiers: 1
#ifndef NDEBUG
        name = std::string("Return 4", 8);
#endif
        set_visible(false);
        this->animations = &anim_return4_280;
        if (!anim_return4_280_initialized) {
            anim_return4_280_initialized = true;
            images_return4_280_0_0[0] = get_internal_image(1931);
            images_return4_280_0_0[1] = get_internal_image(3779);
            images_return4_280_0_1[0] = get_internal_image(2388);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_return4_280(int x, int y)
{
    return new (Active::pool.create()) Return4_280(x, y);
}
static Image* images_return5_281_0_0[2];
static Direction direction_return5_281_0_0 = {0, 0, 0, 0, 1, images_return5_281_0_0, 2};
static Image* images_return5_281_0_1[1];
static Direction direction_return5_281_0_1 = {1, 50, 50, 0, 1, images_return5_281_0_1, 1};
static Animation anim_return5_281_0 = {&direction_return5_281_0_0, &direction_return5_281_0_1, &direction_return5_281_0_1, &direction_return5_281_0_1, &direction_return5_281_0_1, &direction_return5_281_0_1, &direction_return5_281_0_1, &direction_return5_281_0_1, &direction_return5_281_0_1, &direction_return5_281_0_1, &direction_return5_281_0_1, &direction_return5_281_0_1, &direction_return5_281_0_1, &direction_return5_281_0_1, &direction_return5_281_0_1, &direction_return5_281_0_1, &direction_return5_281_0_1, &direction_return5_281_0_0, &direction_return5_281_0_0, &direction_return5_281_0_0, &direction_return5_281_0_0, &direction_return5_281_0_0, &direction_return5_281_0_0, &direction_return5_281_0_0, &direction_return5_281_0_0, &direction_return5_281_0_0, &direction_return5_281_0_0, &direction_return5_281_0_0, &direction_return5_281_0_0, &direction_return5_281_0_0, &direction_return5_281_0_0, &direction_return5_281_0_0};
static Image* images_return5_281_5_0[2];
static Direction direction_return5_281_5_0 = {0, 0, 0, 0, -1, images_return5_281_5_0, 2};
static Image* images_return5_281_5_1[1];
static Direction direction_return5_281_5_1 = {1, 50, 50, 0, -1, images_return5_281_5_1, 1};
static Animation anim_return5_281_5 = {&direction_return5_281_5_0, &direction_return5_281_5_1, &direction_return5_281_5_1, &direction_return5_281_5_1, &direction_return5_281_5_1, &direction_return5_281_5_1, &direction_return5_281_5_1, &direction_return5_281_5_1, &direction_return5_281_5_1, &direction_return5_281_5_1, &direction_return5_281_5_1, &direction_return5_281_5_1, &direction_return5_281_5_1, &direction_return5_281_5_1, &direction_return5_281_5_1, &direction_return5_281_5_1, &direction_return5_281_5_1, &direction_return5_281_5_0, &direction_return5_281_5_0, &direction_return5_281_5_0, &direction_return5_281_5_0, &direction_return5_281_5_0, &direction_return5_281_5_0, &direction_return5_281_5_0, &direction_return5_281_5_0, &direction_return5_281_5_0, &direction_return5_281_5_0, &direction_return5_281_5_0, &direction_return5_281_5_0, &direction_return5_281_5_0, &direction_return5_281_5_0, &direction_return5_281_5_0};
static Animation * anim_array_return5_281[6] = {&anim_return5_281_0, NULL, NULL, NULL, NULL, &anim_return5_281_5};
static Animations anim_return5_281 = {6, &anim_array_return5_281[0]};
static bool anim_return5_281_initialized;
class Return5_281 : public Active
{
public:
    Return5_281(int x, int y) : Active(x, y, Return5_281_type)
    {
        // qualifiers: 1
#ifndef NDEBUG
        name = std::string("Return 5", 8);
#endif
        set_visible(false);
        this->animations = &anim_return5_281;
        if (!anim_return5_281_initialized) {
            anim_return5_281_initialized = true;
            images_return5_281_0_0[0] = get_internal_image(1213);
            images_return5_281_0_0[1] = get_internal_image(4115);
            images_return5_281_0_1[0] = get_internal_image(867);
            images_return5_281_5_0[0] = get_internal_image(16629);
            images_return5_281_5_0[1] = get_internal_image(16640);
            images_return5_281_5_1[0] = get_internal_image(867);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_return5_281(int x, int y)
{
    return new (Active::pool.create()) Return5_281(x, y);
}
static Image* images_cardselector_282_0_0[12];
static Direction direction_cardselector_282_0_0 = {0, 50, 50, 0, -1, images_cardselector_282_0_0, 12};
static Animation anim_cardselector_282_0 = {&direction_cardselector_282_0_0, &direction_cardselector_282_0_0, &direction_cardselector_282_0_0, &direction_cardselector_282_0_0, &direction_cardselector_282_0_0, &direction_cardselector_282_0_0, &direction_cardselector_282_0_0, &direction_cardselector_282_0_0, &direction_cardselector_282_0_0, &direction_cardselector_282_0_0, &direction_cardselector_282_0_0, &direction_cardselector_282_0_0, &direction_cardselector_282_0_0, &direction_cardselector_282_0_0, &direction_cardselector_282_0_0, &direction_cardselector_282_0_0, NULL, &direction_cardselector_282_0_0, &direction_cardselector_282_0_0, &direction_cardselector_282_0_0, &direction_cardselector_282_0_0, &direction_cardselector_282_0_0, &direction_cardselector_282_0_0, &direction_cardselector_282_0_0, &direction_cardselector_282_0_0, &direction_cardselector_282_0_0, &direction_cardselector_282_0_0, &direction_cardselector_282_0_0, &direction_cardselector_282_0_0, &direction_cardselector_282_0_0, &direction_cardselector_282_0_0, &direction_cardselector_282_0_0};
static Animation * anim_array_cardselector_282[1] = {&anim_cardselector_282_0};
static Animations anim_cardselector_282 = {1, &anim_array_cardselector_282[0]};
static bool anim_cardselector_282_initialized;
class CardSelector_282 : public Active
{
public:
    CardSelector_282(int x, int y) : Active(x, y, CardSelector_282_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Card Selector", 13);
#endif
        this->animations = &anim_cardselector_282;
        if (!anim_cardselector_282_initialized) {
            anim_cardselector_282_initialized = true;
            images_cardselector_282_0_0[0] = get_internal_image(11101);
            images_cardselector_282_0_0[1] = get_internal_image(11106);
            images_cardselector_282_0_0[2] = get_internal_image(11104);
            images_cardselector_282_0_0[3] = get_internal_image(11107);
            images_cardselector_282_0_0[4] = get_internal_image(16613);
            images_cardselector_282_0_0[5] = get_internal_image(16333);
            images_cardselector_282_0_0[6] = get_internal_image(8535);
            images_cardselector_282_0_0[7] = get_internal_image(16333);
            images_cardselector_282_0_0[8] = get_internal_image(16613);
            images_cardselector_282_0_0[9] = get_internal_image(11107);
            images_cardselector_282_0_0[10] = get_internal_image(11104);
            images_cardselector_282_0_0[11] = get_internal_image(11106);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_cardselector_282(int x, int y)
{
    return new (Active::pool.create()) CardSelector_282(x, y);
}
static Image* images_npcstofficer_283_0_0[1];
static Direction direction_npcstofficer_283_0_0 = {0, 50, 50, 0, 1, images_npcstofficer_283_0_0, 1};
static Image* images_npcstofficer_283_0_16[1];
static Direction direction_npcstofficer_283_0_16 = {16, 50, 50, 0, 1, images_npcstofficer_283_0_16, 1};
static Animation anim_npcstofficer_283_0 = {&direction_npcstofficer_283_0_0, &direction_npcstofficer_283_0_0, &direction_npcstofficer_283_0_0, &direction_npcstofficer_283_0_0, &direction_npcstofficer_283_0_0, &direction_npcstofficer_283_0_0, &direction_npcstofficer_283_0_0, &direction_npcstofficer_283_0_0, NULL, &direction_npcstofficer_283_0_16, &direction_npcstofficer_283_0_16, &direction_npcstofficer_283_0_16, &direction_npcstofficer_283_0_16, &direction_npcstofficer_283_0_16, &direction_npcstofficer_283_0_16, &direction_npcstofficer_283_0_16, &direction_npcstofficer_283_0_16, &direction_npcstofficer_283_0_16, &direction_npcstofficer_283_0_16, &direction_npcstofficer_283_0_16, &direction_npcstofficer_283_0_16, &direction_npcstofficer_283_0_16, &direction_npcstofficer_283_0_16, &direction_npcstofficer_283_0_16, NULL, &direction_npcstofficer_283_0_0, &direction_npcstofficer_283_0_0, &direction_npcstofficer_283_0_0, &direction_npcstofficer_283_0_0, &direction_npcstofficer_283_0_0, &direction_npcstofficer_283_0_0, &direction_npcstofficer_283_0_0};
static Image* images_npcstofficer_283_5_0[1];
static Direction direction_npcstofficer_283_5_0 = {0, 50, 50, 0, -1, images_npcstofficer_283_5_0, 1};
static Image* images_npcstofficer_283_5_16[1];
static Direction direction_npcstofficer_283_5_16 = {16, 50, 50, 0, -1, images_npcstofficer_283_5_16, 1};
static Animation anim_npcstofficer_283_5 = {&direction_npcstofficer_283_5_0, &direction_npcstofficer_283_5_0, &direction_npcstofficer_283_5_0, &direction_npcstofficer_283_5_0, &direction_npcstofficer_283_5_0, &direction_npcstofficer_283_5_0, &direction_npcstofficer_283_5_0, &direction_npcstofficer_283_5_0, NULL, &direction_npcstofficer_283_5_16, &direction_npcstofficer_283_5_16, &direction_npcstofficer_283_5_16, &direction_npcstofficer_283_5_16, &direction_npcstofficer_283_5_16, &direction_npcstofficer_283_5_16, &direction_npcstofficer_283_5_16, &direction_npcstofficer_283_5_16, &direction_npcstofficer_283_5_16, &direction_npcstofficer_283_5_16, &direction_npcstofficer_283_5_16, &direction_npcstofficer_283_5_16, &direction_npcstofficer_283_5_16, &direction_npcstofficer_283_5_16, &direction_npcstofficer_283_5_16, NULL, &direction_npcstofficer_283_5_0, &direction_npcstofficer_283_5_0, &direction_npcstofficer_283_5_0, &direction_npcstofficer_283_5_0, &direction_npcstofficer_283_5_0, &direction_npcstofficer_283_5_0, &direction_npcstofficer_283_5_0};
static Animation * anim_array_npcstofficer_283[6] = {&anim_npcstofficer_283_0, NULL, NULL, NULL, NULL, &anim_npcstofficer_283_5};
static Animations anim_npcstofficer_283 = {6, &anim_array_npcstofficer_283[0]};
static bool anim_npcstofficer_283_initialized;
class NPCSTOfficer_283 : public Active
{
public:
    NPCSTOfficer_283(int x, int y) : Active(x, y, NPCSTOfficer_283_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("NPC_STOfficer", 13);
#endif
        this->animations = &anim_npcstofficer_283;
        if (!anim_npcstofficer_283_initialized) {
            anim_npcstofficer_283_initialized = true;
            images_npcstofficer_283_0_0[0] = get_internal_image(16117);
            images_npcstofficer_283_0_16[0] = get_internal_image(16121);
            images_npcstofficer_283_5_0[0] = get_internal_image(16120);
            images_npcstofficer_283_5_16[0] = get_internal_image(7534);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_npcstofficer_283(int x, int y)
{
    return new (Active::pool.create()) NPCSTOfficer_283(x, y);
}
static Image* images_icona2_284_0_0[1];
static Direction direction_icona2_284_0_0 = {0, 0, 0, 0, 1, images_icona2_284_0_0, 1};
static Animation anim_icona2_284_0 = {&direction_icona2_284_0_0, &direction_icona2_284_0_0, &direction_icona2_284_0_0, &direction_icona2_284_0_0, &direction_icona2_284_0_0, &direction_icona2_284_0_0, &direction_icona2_284_0_0, &direction_icona2_284_0_0, &direction_icona2_284_0_0, &direction_icona2_284_0_0, &direction_icona2_284_0_0, &direction_icona2_284_0_0, &direction_icona2_284_0_0, &direction_icona2_284_0_0, &direction_icona2_284_0_0, &direction_icona2_284_0_0, NULL, &direction_icona2_284_0_0, &direction_icona2_284_0_0, &direction_icona2_284_0_0, &direction_icona2_284_0_0, &direction_icona2_284_0_0, &direction_icona2_284_0_0, &direction_icona2_284_0_0, &direction_icona2_284_0_0, &direction_icona2_284_0_0, &direction_icona2_284_0_0, &direction_icona2_284_0_0, &direction_icona2_284_0_0, &direction_icona2_284_0_0, &direction_icona2_284_0_0, &direction_icona2_284_0_0};
static Animation * anim_array_icona2_284[1] = {&anim_icona2_284_0};
static Animations anim_icona2_284 = {1, &anim_array_icona2_284[0]};
static bool anim_icona2_284_initialized;
class IconA2_284 : public Active
{
public:
    IconA2_284(int x, int y) : Active(x, y, IconA2_284_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Icon_A 2", 8);
#endif
        set_visible(false);
        this->animations = &anim_icona2_284;
        if (!anim_icona2_284_initialized) {
            anim_icona2_284_initialized = true;
            images_icona2_284_0_0[0] = get_internal_image(13418);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_icona2_284(int x, int y)
{
    return new (Active::pool.create()) IconA2_284(x, y);
}
static Image* images_iconx_285_0_0[1];
static Direction direction_iconx_285_0_0 = {0, 50, 50, 0, 1, images_iconx_285_0_0, 1};
static Animation anim_iconx_285_0 = {&direction_iconx_285_0_0, &direction_iconx_285_0_0, &direction_iconx_285_0_0, &direction_iconx_285_0_0, &direction_iconx_285_0_0, &direction_iconx_285_0_0, &direction_iconx_285_0_0, &direction_iconx_285_0_0, &direction_iconx_285_0_0, &direction_iconx_285_0_0, &direction_iconx_285_0_0, &direction_iconx_285_0_0, &direction_iconx_285_0_0, &direction_iconx_285_0_0, &direction_iconx_285_0_0, &direction_iconx_285_0_0, NULL, &direction_iconx_285_0_0, &direction_iconx_285_0_0, &direction_iconx_285_0_0, &direction_iconx_285_0_0, &direction_iconx_285_0_0, &direction_iconx_285_0_0, &direction_iconx_285_0_0, &direction_iconx_285_0_0, &direction_iconx_285_0_0, &direction_iconx_285_0_0, &direction_iconx_285_0_0, &direction_iconx_285_0_0, &direction_iconx_285_0_0, &direction_iconx_285_0_0, &direction_iconx_285_0_0};
static Animation * anim_array_iconx_285[1] = {&anim_iconx_285_0};
static Animations anim_iconx_285 = {1, &anim_array_iconx_285[0]};
static bool anim_iconx_285_initialized;
class IconX_285 : public Active
{
public:
    IconX_285(int x, int y) : Active(x, y, IconX_285_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Icon_X", 6);
#endif
        set_visible(false);
        this->animations = &anim_iconx_285;
        if (!anim_iconx_285_initialized) {
            anim_iconx_285_initialized = true;
            images_iconx_285_0_0[0] = get_internal_image(16827);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_iconx_285(int x, int y)
{
    return new (Active::pool.create()) IconX_285(x, y);
}
static Image* images_icony_286_0_0[1];
static Direction direction_icony_286_0_0 = {0, 50, 50, 0, 1, images_icony_286_0_0, 1};
static Animation anim_icony_286_0 = {&direction_icony_286_0_0, &direction_icony_286_0_0, &direction_icony_286_0_0, &direction_icony_286_0_0, &direction_icony_286_0_0, &direction_icony_286_0_0, &direction_icony_286_0_0, &direction_icony_286_0_0, &direction_icony_286_0_0, &direction_icony_286_0_0, &direction_icony_286_0_0, &direction_icony_286_0_0, &direction_icony_286_0_0, &direction_icony_286_0_0, &direction_icony_286_0_0, &direction_icony_286_0_0, NULL, &direction_icony_286_0_0, &direction_icony_286_0_0, &direction_icony_286_0_0, &direction_icony_286_0_0, &direction_icony_286_0_0, &direction_icony_286_0_0, &direction_icony_286_0_0, &direction_icony_286_0_0, &direction_icony_286_0_0, &direction_icony_286_0_0, &direction_icony_286_0_0, &direction_icony_286_0_0, &direction_icony_286_0_0, &direction_icony_286_0_0, &direction_icony_286_0_0};
static Animation * anim_array_icony_286[1] = {&anim_icony_286_0};
static Animations anim_icony_286 = {1, &anim_array_icony_286[0]};
static bool anim_icony_286_initialized;
class IconY_286 : public Active
{
public:
    IconY_286(int x, int y) : Active(x, y, IconY_286_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Icon_Y", 6);
#endif
        set_visible(false);
        this->animations = &anim_icony_286;
        if (!anim_icony_286_initialized) {
            anim_icony_286_initialized = true;
            images_icony_286_0_0[0] = get_internal_image(16828);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_icony_286(int x, int y)
{
    return new (Active::pool.create()) IconY_286(x, y);
}
class Backdrop_287 : public Backdrop
{
public:
    Backdrop_287(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP
        manager.frame->back_instances[BACK_ID_BACKDROP].push_back(this);
#endif
        image = get_internal_image(919);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop_287(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop_287(x, y);
}
static Image* images_artwork_288_0_0[16];
static Direction direction_artwork_288_0_0 = {0, 0, 0, 0, 1, images_artwork_288_0_0, 16};
static Animation anim_artwork_288_0 = {&direction_artwork_288_0_0, &direction_artwork_288_0_0, &direction_artwork_288_0_0, &direction_artwork_288_0_0, &direction_artwork_288_0_0, &direction_artwork_288_0_0, &direction_artwork_288_0_0, &direction_artwork_288_0_0, &direction_artwork_288_0_0, &direction_artwork_288_0_0, &direction_artwork_288_0_0, &direction_artwork_288_0_0, &direction_artwork_288_0_0, &direction_artwork_288_0_0, &direction_artwork_288_0_0, &direction_artwork_288_0_0, NULL, &direction_artwork_288_0_0, &direction_artwork_288_0_0, &direction_artwork_288_0_0, &direction_artwork_288_0_0, &direction_artwork_288_0_0, &direction_artwork_288_0_0, &direction_artwork_288_0_0, &direction_artwork_288_0_0, &direction_artwork_288_0_0, &direction_artwork_288_0_0, &direction_artwork_288_0_0, &direction_artwork_288_0_0, &direction_artwork_288_0_0, &direction_artwork_288_0_0, &direction_artwork_288_0_0};
static Animation * anim_array_artwork_288[1] = {&anim_artwork_288_0};
static Animations anim_artwork_288 = {1, &anim_array_artwork_288[0]};
static bool anim_artwork_288_initialized;
class Artwork_288 : public Active
{
public:
    Artwork_288(int x, int y) : Active(x, y, Artwork_288_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Artwork", 7);
#endif
        set_visible(false);
        this->animations = &anim_artwork_288;
        if (!anim_artwork_288_initialized) {
            anim_artwork_288_initialized = true;
            images_artwork_288_0_0[0] = get_internal_image(16757);
            images_artwork_288_0_0[1] = get_internal_image(4813);
            images_artwork_288_0_0[2] = get_internal_image(8426);
            images_artwork_288_0_0[3] = get_internal_image(16770);
            images_artwork_288_0_0[4] = get_internal_image(16765);
            images_artwork_288_0_0[5] = get_internal_image(8430);
            images_artwork_288_0_0[6] = get_internal_image(8525);
            images_artwork_288_0_0[7] = get_internal_image(16762);
            images_artwork_288_0_0[8] = get_internal_image(16753);
            images_artwork_288_0_0[9] = get_internal_image(16656);
            images_artwork_288_0_0[10] = get_internal_image(16764);
            images_artwork_288_0_0[11] = get_internal_image(16766);
            images_artwork_288_0_0[12] = get_internal_image(16761);
            images_artwork_288_0_0[13] = get_internal_image(16768);
            images_artwork_288_0_0[14] = get_internal_image(16759);
            images_artwork_288_0_0[15] = get_internal_image(2549);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_artwork_288(int x, int y)
{
    return new (Active::pool.create()) Artwork_288(x, y);
}
class HelpMessage_289 : public TextBlitter
{
public:
    HelpMessage_289(int x, int y) : TextBlitter(x, y, HelpMessage_289_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Help Message", 12);
#endif
        width = 426;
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
        set_text(std::string(" UP/DOWN: Scroll                          B: Return", 51));
        has_callback = false;
        create_alterables();
    }
};
FrameObject * create_helpmessage_289(int x, int y)
{
    return new (TextBlitter::pool.create()) HelpMessage_289(x, y);
}
static Image* images_icondpad_290_0_0[1];
static Direction direction_icondpad_290_0_0 = {0, 50, 50, 0, 1, images_icondpad_290_0_0, 1};
static Animation anim_icondpad_290_0 = {&direction_icondpad_290_0_0, &direction_icondpad_290_0_0, &direction_icondpad_290_0_0, &direction_icondpad_290_0_0, &direction_icondpad_290_0_0, &direction_icondpad_290_0_0, &direction_icondpad_290_0_0, &direction_icondpad_290_0_0, &direction_icondpad_290_0_0, &direction_icondpad_290_0_0, &direction_icondpad_290_0_0, &direction_icondpad_290_0_0, &direction_icondpad_290_0_0, &direction_icondpad_290_0_0, &direction_icondpad_290_0_0, &direction_icondpad_290_0_0, NULL, &direction_icondpad_290_0_0, &direction_icondpad_290_0_0, &direction_icondpad_290_0_0, &direction_icondpad_290_0_0, &direction_icondpad_290_0_0, &direction_icondpad_290_0_0, &direction_icondpad_290_0_0, &direction_icondpad_290_0_0, &direction_icondpad_290_0_0, &direction_icondpad_290_0_0, &direction_icondpad_290_0_0, &direction_icondpad_290_0_0, &direction_icondpad_290_0_0, &direction_icondpad_290_0_0, &direction_icondpad_290_0_0};
static Animation * anim_array_icondpad_290[1] = {&anim_icondpad_290_0};
static Animations anim_icondpad_290 = {1, &anim_array_icondpad_290[0]};
static bool anim_icondpad_290_initialized;
class IconDPad_290 : public Active
{
public:
    IconDPad_290(int x, int y) : Active(x, y, IconDPad_290_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Icon_DPad", 9);
#endif
        set_visible(false);
        this->animations = &anim_icondpad_290;
        if (!anim_icondpad_290_initialized) {
            anim_icondpad_290_initialized = true;
            images_icondpad_290_0_0[0] = get_internal_image(16829);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_icondpad_290(int x, int y)
{
    return new (Active::pool.create()) IconDPad_290(x, y);
}
class ListHelpMessage_291 : public Text
{
public:
    ListHelpMessage_291(int x, int y) : Text(x, y, ListHelpMessage_291_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("List_HelpMessage", 16);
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
        add_line(std::string("         Navigate                            Return", 51));
        create_alterables();
    }
};
FrameObject * create_listhelpmessage_291(int x, int y)
{
    return new (Text::pool.create()) ListHelpMessage_291(x, y);
}
class FileMessage_292 : public TextBlitter
{
public:
    FileMessage_292(int x, int y) : TextBlitter(x, y, FileMessage_292_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("File Message", 12);
#endif
        width = 136;
        height = 32;
        char_width = 8;
        char_height = 20;
        x_spacing = 0;
        y_spacing = 0;
        char_offset = 0;
        x_off = 0;
        y_off = 0;
        image = get_internal_image(5254);
        image_width = 256;
        alignment = ALIGN_LEFT | ALIGN_VCENTER;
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
        set_text(std::string("DRAGON VALLEY", 13));
        has_callback = false;
        create_alterables();
    }
};
FrameObject * create_filemessage_292(int x, int y)
{
    return new (TextBlitter::pool.create()) FileMessage_292(x, y);
}
class StageList_293 : public Text
{
public:
    StageList_293(int x, int y) : Text(x, y, StageList_293_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Stage List", 10);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        width = 372;
        height = 23;
        blend_color = Color(255, 255, 255);
        bold = false;
        italic = false;
        font_name = std::string("Arial", 5);
        font = get_font(10, 0);
        alignment = ALIGN_HCENTER | ALIGN_TOP;
        add_line(std::string("AQUA TUNNEL", 11));
        add_line(std::string("DRAGON VALLEY", 13));
        add_line(std::string("RELIC MAZE", 10));
        add_line(std::string("FORTUNE NIGHT", 13));
        add_line(std::string("SKY BATTALION", 13));
        add_line(std::string("JADE CREEK", 10));
        add_line(std::string("THERMAL BASE", 12));
        add_line(std::string("PANGU LAGOON", 12));
        add_line(std::string("TRAP HIDEOUT", 12));
        add_line(std::string("BATTLE GLACIER", 14));
        add_line(std::string("FINAL DREADNOUGHT 1", 19));
        add_line(std::string("FINAL DREADNOUGHT 2", 19));
        add_line(std::string("FINAL DREADNOUGHT 3", 19));
        add_line(std::string("FINAL DREADNOUGHT 4", 19));
        create_alterables();
    }
};
FrameObject * create_stagelist_293(int x, int y)
{
    return new (Text::pool.create()) StageList_293(x, y);
}
class Backdrop_294 : public Backdrop
{
public:
    Backdrop_294(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Backdrop", 8);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_BACKDROP
        manager.frame->back_instances[BACK_ID_BACKDROP].push_back(this);
#endif
        image = get_internal_image(1467);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_backdrop_294(int x, int y)
{
    return new (Backdrop::pool.create()) Backdrop_294(x, y);
}
class BackgroundSystemBox_295 : public SystemBox
{
public:
    BackgroundSystemBox_295(int x, int y) : SystemBox(x, y, BackgroundSystemBox_295_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Background System Box", 21);
#endif
        flags |= BACKGROUND;
        width = 384;
        height = 320;
        image = get_internal_image(5324);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_backgroundsystembox_295(int x, int y)
{
    return new (SystemBox::pool.create()) BackgroundSystemBox_295(x, y);
}
static Image* images_objectcrystal_296_0_0[6];
static Direction direction_objectcrystal_296_0_0 = {0, 14, 14, 0, -1, images_objectcrystal_296_0_0, 6};
static Animation anim_objectcrystal_296_0 = {&direction_objectcrystal_296_0_0, &direction_objectcrystal_296_0_0, &direction_objectcrystal_296_0_0, &direction_objectcrystal_296_0_0, &direction_objectcrystal_296_0_0, &direction_objectcrystal_296_0_0, &direction_objectcrystal_296_0_0, &direction_objectcrystal_296_0_0, &direction_objectcrystal_296_0_0, &direction_objectcrystal_296_0_0, &direction_objectcrystal_296_0_0, &direction_objectcrystal_296_0_0, &direction_objectcrystal_296_0_0, &direction_objectcrystal_296_0_0, &direction_objectcrystal_296_0_0, &direction_objectcrystal_296_0_0, NULL, &direction_objectcrystal_296_0_0, &direction_objectcrystal_296_0_0, &direction_objectcrystal_296_0_0, &direction_objectcrystal_296_0_0, &direction_objectcrystal_296_0_0, &direction_objectcrystal_296_0_0, &direction_objectcrystal_296_0_0, &direction_objectcrystal_296_0_0, &direction_objectcrystal_296_0_0, &direction_objectcrystal_296_0_0, &direction_objectcrystal_296_0_0, &direction_objectcrystal_296_0_0, &direction_objectcrystal_296_0_0, &direction_objectcrystal_296_0_0, &direction_objectcrystal_296_0_0};
static Animation * anim_array_objectcrystal_296[1] = {&anim_objectcrystal_296_0};
static Animations anim_objectcrystal_296 = {1, &anim_array_objectcrystal_296[0]};
static bool anim_objectcrystal_296_initialized;
class ObjectCrystal_296 : public Active
{
public:
    ObjectCrystal_296(int x, int y) : Active(x, y, ObjectCrystal_296_type)
    {
        // qualifiers: 29
#ifndef NDEBUG
        name = std::string("Object_Crystal", 14);
#endif
        this->animations = &anim_objectcrystal_296;
        if (!anim_objectcrystal_296_initialized) {
            anim_objectcrystal_296_initialized = true;
            images_objectcrystal_296_0_0[0] = get_internal_image(4747);
            images_objectcrystal_296_0_0[1] = get_internal_image(4903);
            images_objectcrystal_296_0_0[2] = get_internal_image(4904);
            images_objectcrystal_296_0_0[3] = get_internal_image(4905);
            images_objectcrystal_296_0_0[4] = get_internal_image(4906);
            images_objectcrystal_296_0_0[5] = get_internal_image(4907);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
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
FrameObject * create_objectcrystal_296(int x, int y)
{
    return new (Active::pool.create()) ObjectCrystal_296(x, y);
}
static Image* images_guilinkbonus_297_0_0[1];
static Direction direction_guilinkbonus_297_0_0 = {0, 50, 50, 0, 1, images_guilinkbonus_297_0_0, 1};
static Animation anim_guilinkbonus_297_0 = {&direction_guilinkbonus_297_0_0, &direction_guilinkbonus_297_0_0, &direction_guilinkbonus_297_0_0, &direction_guilinkbonus_297_0_0, &direction_guilinkbonus_297_0_0, &direction_guilinkbonus_297_0_0, &direction_guilinkbonus_297_0_0, &direction_guilinkbonus_297_0_0, &direction_guilinkbonus_297_0_0, &direction_guilinkbonus_297_0_0, &direction_guilinkbonus_297_0_0, &direction_guilinkbonus_297_0_0, &direction_guilinkbonus_297_0_0, &direction_guilinkbonus_297_0_0, &direction_guilinkbonus_297_0_0, &direction_guilinkbonus_297_0_0, NULL, &direction_guilinkbonus_297_0_0, &direction_guilinkbonus_297_0_0, &direction_guilinkbonus_297_0_0, &direction_guilinkbonus_297_0_0, &direction_guilinkbonus_297_0_0, &direction_guilinkbonus_297_0_0, &direction_guilinkbonus_297_0_0, &direction_guilinkbonus_297_0_0, &direction_guilinkbonus_297_0_0, &direction_guilinkbonus_297_0_0, &direction_guilinkbonus_297_0_0, &direction_guilinkbonus_297_0_0, &direction_guilinkbonus_297_0_0, &direction_guilinkbonus_297_0_0, &direction_guilinkbonus_297_0_0};
static Image* images_guilinkbonus_297_7_0[6];
static Direction direction_guilinkbonus_297_7_0 = {0, 50, 50, 5, 9, images_guilinkbonus_297_7_0, 6};
static Animation anim_guilinkbonus_297_7 = {&direction_guilinkbonus_297_7_0, &direction_guilinkbonus_297_7_0, &direction_guilinkbonus_297_7_0, &direction_guilinkbonus_297_7_0, &direction_guilinkbonus_297_7_0, &direction_guilinkbonus_297_7_0, &direction_guilinkbonus_297_7_0, &direction_guilinkbonus_297_7_0, &direction_guilinkbonus_297_7_0, &direction_guilinkbonus_297_7_0, &direction_guilinkbonus_297_7_0, &direction_guilinkbonus_297_7_0, &direction_guilinkbonus_297_7_0, &direction_guilinkbonus_297_7_0, &direction_guilinkbonus_297_7_0, &direction_guilinkbonus_297_7_0, NULL, &direction_guilinkbonus_297_7_0, &direction_guilinkbonus_297_7_0, &direction_guilinkbonus_297_7_0, &direction_guilinkbonus_297_7_0, &direction_guilinkbonus_297_7_0, &direction_guilinkbonus_297_7_0, &direction_guilinkbonus_297_7_0, &direction_guilinkbonus_297_7_0, &direction_guilinkbonus_297_7_0, &direction_guilinkbonus_297_7_0, &direction_guilinkbonus_297_7_0, &direction_guilinkbonus_297_7_0, &direction_guilinkbonus_297_7_0, &direction_guilinkbonus_297_7_0, &direction_guilinkbonus_297_7_0};
static Animation * anim_array_guilinkbonus_297[8] = {&anim_guilinkbonus_297_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_guilinkbonus_297_7};
static Animations anim_guilinkbonus_297 = {8, &anim_array_guilinkbonus_297[0]};
static bool anim_guilinkbonus_297_initialized;
class GUILinkBonus_297 : public Active
{
public:
    GUILinkBonus_297(int x, int y) : Active(x, y, GUILinkBonus_297_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("GUI_LinkBonus", 13);
#endif
        flags &= ~SCROLL;
        this->animations = &anim_guilinkbonus_297;
        if (!anim_guilinkbonus_297_initialized) {
            anim_guilinkbonus_297_initialized = true;
            images_guilinkbonus_297_0_0[0] = get_internal_image(479);
            images_guilinkbonus_297_7_0[0] = get_internal_image(482);
            images_guilinkbonus_297_7_0[1] = get_internal_image(480);
            images_guilinkbonus_297_7_0[2] = get_internal_image(481);
            images_guilinkbonus_297_7_0[3] = get_internal_image(483);
            images_guilinkbonus_297_7_0[4] = get_internal_image(484);
            images_guilinkbonus_297_7_0[5] = get_internal_image(479);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_guilinkbonus_297(int x, int y)
{
    return new (Active::pool.create()) GUILinkBonus_297(x, y);
}
class MahjongBoard_298 : public ArrayObject
{
public:
    MahjongBoard_298(int x, int y) : ArrayObject(x, y, MahjongBoard_298_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("MahjongBoard", 12);
#endif
        initialize(true, 1, 8, 6, 3);
    }
};
FrameObject * create_mahjongboard_298(int x, int y)
{
    return new (ArrayObject::pool.create()) MahjongBoard_298(x, y);
}
class AddTile_299 : public ArrayObject
{
public:
    AddTile_299(int x, int y) : ArrayObject(x, y, AddTile_299_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("AddTile", 7);
#endif
        initialize(true, 1, 144, 1, 1);
    }
};
FrameObject * create_addtile_299(int x, int y)
{
    return new (ArrayObject::pool.create()) AddTile_299(x, y);
}
static Image* images_active5_300_0_0[1];
static Direction direction_active5_300_0_0 = {0, 50, 50, 0, 1, images_active5_300_0_0, 1};
static Image* images_active5_300_0_1[1];
static Direction direction_active5_300_0_1 = {1, 50, 50, 0, 1, images_active5_300_0_1, 1};
static Animation anim_active5_300_0 = {&direction_active5_300_0_0, &direction_active5_300_0_1, &direction_active5_300_0_1, &direction_active5_300_0_1, &direction_active5_300_0_1, &direction_active5_300_0_1, &direction_active5_300_0_1, &direction_active5_300_0_1, &direction_active5_300_0_1, &direction_active5_300_0_1, &direction_active5_300_0_1, &direction_active5_300_0_1, &direction_active5_300_0_1, &direction_active5_300_0_1, &direction_active5_300_0_1, &direction_active5_300_0_1, &direction_active5_300_0_1, &direction_active5_300_0_0, &direction_active5_300_0_0, &direction_active5_300_0_0, &direction_active5_300_0_0, &direction_active5_300_0_0, &direction_active5_300_0_0, &direction_active5_300_0_0, &direction_active5_300_0_0, &direction_active5_300_0_0, &direction_active5_300_0_0, &direction_active5_300_0_0, &direction_active5_300_0_0, &direction_active5_300_0_0, &direction_active5_300_0_0, &direction_active5_300_0_0};
static Animation * anim_array_active5_300[1] = {&anim_active5_300_0};
static Animations anim_active5_300 = {1, &anim_array_active5_300[0]};
static bool anim_active5_300_initialized;
class Active5_300 : public Active
{
public:
    Active5_300(int x, int y) : Active(x, y, Active5_300_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Active 5", 8);
#endif
        this->animations = &anim_active5_300;
        if (!anim_active5_300_initialized) {
            anim_active5_300_initialized = true;
            images_active5_300_0_0[0] = get_internal_image(5316);
            images_active5_300_0_1[0] = get_internal_image(5313);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
    }
};
FrameObject * create_active5_300(int x, int y)
{
    return new (Active::pool.create()) Active5_300(x, y);
}
static Image* images_jukebox_301_0_0[2];
static Direction direction_jukebox_301_0_0 = {0, 0, 0, 0, -1, images_jukebox_301_0_0, 2};
static Image* images_jukebox_301_0_1[2];
static Direction direction_jukebox_301_0_1 = {1, 0, 0, 0, -1, images_jukebox_301_0_1, 2};
static Animation anim_jukebox_301_0 = {&direction_jukebox_301_0_0, &direction_jukebox_301_0_1, &direction_jukebox_301_0_1, &direction_jukebox_301_0_1, &direction_jukebox_301_0_1, &direction_jukebox_301_0_1, &direction_jukebox_301_0_1, &direction_jukebox_301_0_1, &direction_jukebox_301_0_1, &direction_jukebox_301_0_1, &direction_jukebox_301_0_1, &direction_jukebox_301_0_1, &direction_jukebox_301_0_1, &direction_jukebox_301_0_1, &direction_jukebox_301_0_1, &direction_jukebox_301_0_1, &direction_jukebox_301_0_1, &direction_jukebox_301_0_0, &direction_jukebox_301_0_0, &direction_jukebox_301_0_0, &direction_jukebox_301_0_0, &direction_jukebox_301_0_0, &direction_jukebox_301_0_0, &direction_jukebox_301_0_0, &direction_jukebox_301_0_0, &direction_jukebox_301_0_0, &direction_jukebox_301_0_0, &direction_jukebox_301_0_0, &direction_jukebox_301_0_0, &direction_jukebox_301_0_0, &direction_jukebox_301_0_0, &direction_jukebox_301_0_0};
static Animation * anim_array_jukebox_301[1] = {&anim_jukebox_301_0};
static Animations anim_jukebox_301 = {1, &anim_array_jukebox_301[0]};
static bool anim_jukebox_301_initialized;
class Jukebox_301 : public Active
{
public:
    Jukebox_301(int x, int y) : Active(x, y, Jukebox_301_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Jukebox", 7);
#endif
        this->animations = &anim_jukebox_301;
        if (!anim_jukebox_301_initialized) {
            anim_jukebox_301_initialized = true;
            images_jukebox_301_0_0[0] = get_internal_image(5311);
            images_jukebox_301_0_0[1] = get_internal_image(1469);
            images_jukebox_301_0_1[0] = get_internal_image(5312);
            images_jukebox_301_0_1[1] = get_internal_image(5319);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_jukebox_301(int x, int y)
{
    return new (Active::pool.create()) Jukebox_301(x, y);
}
static Image* images_tile_302_0_0[3];
static Direction direction_tile_302_0_0 = {0, 0, 0, 0, 1, images_tile_302_0_0, 3};
static Image* images_tile_302_0_1[3];
static Direction direction_tile_302_0_1 = {1, 0, 0, 0, 1, images_tile_302_0_1, 3};
static Image* images_tile_302_0_2[3];
static Direction direction_tile_302_0_2 = {2, 0, 0, 0, 1, images_tile_302_0_2, 3};
static Image* images_tile_302_0_3[3];
static Direction direction_tile_302_0_3 = {3, 0, 0, 0, 1, images_tile_302_0_3, 3};
static Image* images_tile_302_0_4[3];
static Direction direction_tile_302_0_4 = {4, 0, 0, 0, 1, images_tile_302_0_4, 3};
static Image* images_tile_302_0_5[3];
static Direction direction_tile_302_0_5 = {5, 0, 0, 0, 1, images_tile_302_0_5, 3};
static Image* images_tile_302_0_6[3];
static Direction direction_tile_302_0_6 = {6, 0, 0, 0, 1, images_tile_302_0_6, 3};
static Animation anim_tile_302_0 = {&direction_tile_302_0_0, &direction_tile_302_0_1, &direction_tile_302_0_2, &direction_tile_302_0_3, &direction_tile_302_0_4, &direction_tile_302_0_5, &direction_tile_302_0_6, &direction_tile_302_0_6, &direction_tile_302_0_6, &direction_tile_302_0_6, &direction_tile_302_0_6, &direction_tile_302_0_6, &direction_tile_302_0_6, &direction_tile_302_0_6, &direction_tile_302_0_6, &direction_tile_302_0_6, &direction_tile_302_0_6, &direction_tile_302_0_6, &direction_tile_302_0_6, NULL, &direction_tile_302_0_0, &direction_tile_302_0_0, &direction_tile_302_0_0, &direction_tile_302_0_0, &direction_tile_302_0_0, &direction_tile_302_0_0, &direction_tile_302_0_0, &direction_tile_302_0_0, &direction_tile_302_0_0, &direction_tile_302_0_0, &direction_tile_302_0_0, &direction_tile_302_0_0};
static Image* images_tile_302_7_0[3];
static Direction direction_tile_302_7_0 = {0, 0, 0, 0, 1, images_tile_302_7_0, 3};
static Image* images_tile_302_7_1[3];
static Direction direction_tile_302_7_1 = {1, 0, 0, 0, 1, images_tile_302_7_1, 3};
static Image* images_tile_302_7_2[3];
static Direction direction_tile_302_7_2 = {2, 0, 0, 0, 1, images_tile_302_7_2, 3};
static Image* images_tile_302_7_3[3];
static Direction direction_tile_302_7_3 = {3, 0, 0, 0, 1, images_tile_302_7_3, 3};
static Image* images_tile_302_7_4[3];
static Direction direction_tile_302_7_4 = {4, 0, 0, 0, 1, images_tile_302_7_4, 3};
static Image* images_tile_302_7_5[3];
static Direction direction_tile_302_7_5 = {5, 0, 0, 0, 1, images_tile_302_7_5, 3};
static Image* images_tile_302_7_6[3];
static Direction direction_tile_302_7_6 = {6, 0, 0, 0, 1, images_tile_302_7_6, 3};
static Animation anim_tile_302_7 = {&direction_tile_302_7_0, &direction_tile_302_7_1, &direction_tile_302_7_2, &direction_tile_302_7_3, &direction_tile_302_7_4, &direction_tile_302_7_5, &direction_tile_302_7_6, &direction_tile_302_7_6, &direction_tile_302_7_6, &direction_tile_302_7_6, &direction_tile_302_7_6, &direction_tile_302_7_6, &direction_tile_302_7_6, &direction_tile_302_7_6, &direction_tile_302_7_6, &direction_tile_302_7_6, &direction_tile_302_7_6, &direction_tile_302_7_6, &direction_tile_302_7_6, NULL, &direction_tile_302_7_0, &direction_tile_302_7_0, &direction_tile_302_7_0, &direction_tile_302_7_0, &direction_tile_302_7_0, &direction_tile_302_7_0, &direction_tile_302_7_0, &direction_tile_302_7_0, &direction_tile_302_7_0, &direction_tile_302_7_0, &direction_tile_302_7_0, &direction_tile_302_7_0};
static Animation * anim_array_tile_302[8] = {&anim_tile_302_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_tile_302_7};
static Animations anim_tile_302 = {8, &anim_array_tile_302[0]};
static bool anim_tile_302_initialized;
class Tile_302 : public Active
{
public:
    Tile_302(int x, int y) : Active(x, y, Tile_302_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Tile", 4);
#endif
        set_visible(false);
        this->animations = &anim_tile_302;
        if (!anim_tile_302_initialized) {
            anim_tile_302_initialized = true;
            images_tile_302_0_0[0] = get_internal_image(1814);
            images_tile_302_0_0[1] = get_internal_image(1330);
            images_tile_302_0_0[2] = get_internal_image(1476);
            images_tile_302_0_1[0] = get_internal_image(5304);
            images_tile_302_0_1[1] = get_internal_image(5303);
            images_tile_302_0_1[2] = get_internal_image(5305);
            images_tile_302_0_2[0] = get_internal_image(1943);
            images_tile_302_0_2[1] = get_internal_image(2283);
            images_tile_302_0_2[2] = get_internal_image(2344);
            images_tile_302_0_3[0] = get_internal_image(1940);
            images_tile_302_0_3[1] = get_internal_image(1939);
            images_tile_302_0_3[2] = get_internal_image(1941);
            images_tile_302_0_4[0] = get_internal_image(1886);
            images_tile_302_0_4[1] = get_internal_image(1884);
            images_tile_302_0_4[2] = get_internal_image(1887);
            images_tile_302_0_5[0] = get_internal_image(1895);
            images_tile_302_0_5[1] = get_internal_image(1889);
            images_tile_302_0_5[2] = get_internal_image(1896);
            images_tile_302_0_6[0] = get_internal_image(5306);
            images_tile_302_0_6[1] = get_internal_image(5307);
            images_tile_302_0_6[2] = get_internal_image(5309);
            images_tile_302_7_0[0] = get_internal_image(1376);
            images_tile_302_7_0[1] = get_internal_image(1472);
            images_tile_302_7_0[2] = get_internal_image(1582);
            images_tile_302_7_1[0] = get_internal_image(1881);
            images_tile_302_7_1[1] = get_internal_image(1882);
            images_tile_302_7_1[2] = get_internal_image(1883);
            images_tile_302_7_2[0] = get_internal_image(5345);
            images_tile_302_7_2[1] = get_internal_image(5346);
            images_tile_302_7_2[2] = get_internal_image(5347);
            images_tile_302_7_3[0] = get_internal_image(5348);
            images_tile_302_7_3[1] = get_internal_image(5349);
            images_tile_302_7_3[2] = get_internal_image(5350);
            images_tile_302_7_4[0] = get_internal_image(5351);
            images_tile_302_7_4[1] = get_internal_image(5352);
            images_tile_302_7_4[2] = get_internal_image(5353);
            images_tile_302_7_5[0] = get_internal_image(5355);
            images_tile_302_7_5[1] = get_internal_image(5356);
            images_tile_302_7_5[2] = get_internal_image(5357);
            images_tile_302_7_6[0] = get_internal_image(5354);
            images_tile_302_7_6[1] = get_internal_image(5358);
            images_tile_302_7_6[2] = get_internal_image(5359);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        set_direction(pick_random(5, 1, 2, 3, 4, 5));
        create_alterables();
        alterables->values.set(1, 1);
    }
};
FrameObject * create_tile_302(int x, int y)
{
    return new (Active::pool.create()) Tile_302(x, y);
}
class TimeMin_303 : public Counter
{
public:
    TimeMin_303(int x, int y) : Counter(x, y, TimeMin_303_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Time_Min", 8);
#endif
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
            counter_images[3] = get_internal_image(2792);
            counter_images[4] = get_internal_image(2793);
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
        maximum = 99;
        set(0);
        set_direction(randrange(32));
        movement = new BallMovement(this);
        movement->index = 0;
        ((BallMovement*)movement)->set_max_speed(0);
        ((BallMovement*)movement)->set_deceleration(0);
        ((BallMovement*)movement)->randomizer = 20;
        ((BallMovement*)movement)->init();
    }
};
FrameObject * create_timemin_303(int x, int y)
{
    return new (Counter::pool.create()) TimeMin_303(x, y);
}
class Countdown_304 : public Counter
{
public:
    Countdown_304(int x, int y) : Counter(x, y, Countdown_304_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Countdown", 9);
#endif
        set_visible(false);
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
            counter_images[3] = get_internal_image(2792);
            counter_images[4] = get_internal_image(2793);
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
        maximum = 99;
        set(3);
        set_direction(randrange(32));
        movement = new BallMovement(this);
        movement->index = 0;
        ((BallMovement*)movement)->set_max_speed(0);
        ((BallMovement*)movement)->set_deceleration(0);
        ((BallMovement*)movement)->randomizer = 20;
        ((BallMovement*)movement)->init();
    }
};
FrameObject * create_countdown_304(int x, int y)
{
    return new (Counter::pool.create()) Countdown_304(x, y);
}
class TimeSec_305 : public Counter
{
public:
    TimeSec_305(int x, int y) : Counter(x, y, TimeSec_305_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("Time_Sec", 8);
#endif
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
            counter_images[3] = get_internal_image(2792);
            counter_images[4] = get_internal_image(2793);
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
        maximum = 99;
        set(0);
        set_direction(randrange(32));
        movement = new BallMovement(this);
        movement->index = 0;
        ((BallMovement*)movement)->set_max_speed(0);
        ((BallMovement*)movement)->set_deceleration(0);
        ((BallMovement*)movement)->randomizer = 20;
        ((BallMovement*)movement)->init();
    }
};
FrameObject * create_timesec_305(int x, int y)
{
    return new (Counter::pool.create()) TimeSec_305(x, y);
}
