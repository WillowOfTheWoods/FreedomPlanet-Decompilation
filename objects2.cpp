#include "objects.h"
#include "common.h"
#include "fonts.h"
#include "font.h"
#include "lists.h"

class FileLives_105 : public Counter
{
public:
    FileLives_105(int x, int y) : Counter(x, y, FileLives_105_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("File_Lives", 10);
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
FrameObject * create_filelives_105(int x, int y)
{
    return new (Counter::pool.create()) FileLives_105(x, y);
}
class FileTimeMilli_106 : public Counter
{
public:
    FileTimeMilli_106(int x, int y) : Counter(x, y, FileTimeMilli_106_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("File_Time_Milli", 15);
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
FrameObject * create_filetimemilli_106(int x, int y)
{
    return new (Counter::pool.create()) FileTimeMilli_106(x, y);
}
class FileDeaths_107 : public Counter
{
public:
    FileDeaths_107(int x, int y) : Counter(x, y, FileDeaths_107_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("File_Deaths", 11);
#endif
        width = 96;
        height = 32;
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
FrameObject * create_filedeaths_107(int x, int y)
{
    return new (Counter::pool.create()) FileDeaths_107(x, y);
}
class FileCrystals_108 : public Counter
{
public:
    FileCrystals_108(int x, int y) : Counter(x, y, FileCrystals_108_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("File_Crystals", 13);
#endif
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
            counter_images[10] = get_internal_image(3572);
            counter_images[11] = get_internal_image(1546);
            counter_images[12] = get_internal_image(3945);
            counter_images[13] = get_internal_image(209);
        }
        images = (Image**)&counter_images;
        image_count = 14;
        minimum = 0;
        maximum = 9999;
        set(0);
    }
};
FrameObject * create_filecrystals_108(int x, int y)
{
    return new (Counter::pool.create()) FileCrystals_108(x, y);
}
static Image* images_filelabel_109_0_0[2];
static Direction direction_filelabel_109_0_0 = {0, 0, 0, 0, 1, images_filelabel_109_0_0, 2};
static Animation anim_filelabel_109_0 = {&direction_filelabel_109_0_0, &direction_filelabel_109_0_0, &direction_filelabel_109_0_0, &direction_filelabel_109_0_0, &direction_filelabel_109_0_0, &direction_filelabel_109_0_0, &direction_filelabel_109_0_0, &direction_filelabel_109_0_0, &direction_filelabel_109_0_0, &direction_filelabel_109_0_0, &direction_filelabel_109_0_0, &direction_filelabel_109_0_0, &direction_filelabel_109_0_0, &direction_filelabel_109_0_0, &direction_filelabel_109_0_0, &direction_filelabel_109_0_0, NULL, &direction_filelabel_109_0_0, &direction_filelabel_109_0_0, &direction_filelabel_109_0_0, &direction_filelabel_109_0_0, &direction_filelabel_109_0_0, &direction_filelabel_109_0_0, &direction_filelabel_109_0_0, &direction_filelabel_109_0_0, &direction_filelabel_109_0_0, &direction_filelabel_109_0_0, &direction_filelabel_109_0_0, &direction_filelabel_109_0_0, &direction_filelabel_109_0_0, &direction_filelabel_109_0_0, &direction_filelabel_109_0_0};
static Animation * anim_array_filelabel_109[1] = {&anim_filelabel_109_0};
static Animations anim_filelabel_109 = {1, &anim_array_filelabel_109[0]};
static bool anim_filelabel_109_initialized;
class FileLabel_109 : public Active
{
public:
    FileLabel_109(int x, int y) : Active(x, y, FileLabel_109_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("File_Label", 10);
#endif
        this->animations = &anim_filelabel_109;
        if (!anim_filelabel_109_initialized) {
            anim_filelabel_109_initialized = true;
            images_filelabel_109_0_0[0] = get_internal_image(6008);
            images_filelabel_109_0_0[1] = get_internal_image(3806);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_filelabel_109(int x, int y)
{
    return new (Active::pool.create()) FileLabel_109(x, y);
}
static Image* images_filelabel2_110_0_0[1];
static Direction direction_filelabel2_110_0_0 = {0, 50, 50, 0, 1, images_filelabel2_110_0_0, 1};
static Animation anim_filelabel2_110_0 = {&direction_filelabel2_110_0_0, &direction_filelabel2_110_0_0, &direction_filelabel2_110_0_0, &direction_filelabel2_110_0_0, &direction_filelabel2_110_0_0, &direction_filelabel2_110_0_0, &direction_filelabel2_110_0_0, &direction_filelabel2_110_0_0, &direction_filelabel2_110_0_0, &direction_filelabel2_110_0_0, &direction_filelabel2_110_0_0, &direction_filelabel2_110_0_0, &direction_filelabel2_110_0_0, &direction_filelabel2_110_0_0, &direction_filelabel2_110_0_0, &direction_filelabel2_110_0_0, NULL, &direction_filelabel2_110_0_0, &direction_filelabel2_110_0_0, &direction_filelabel2_110_0_0, &direction_filelabel2_110_0_0, &direction_filelabel2_110_0_0, &direction_filelabel2_110_0_0, &direction_filelabel2_110_0_0, &direction_filelabel2_110_0_0, &direction_filelabel2_110_0_0, &direction_filelabel2_110_0_0, &direction_filelabel2_110_0_0, &direction_filelabel2_110_0_0, &direction_filelabel2_110_0_0, &direction_filelabel2_110_0_0, &direction_filelabel2_110_0_0};
static Animation * anim_array_filelabel2_110[1] = {&anim_filelabel2_110_0};
static Animations anim_filelabel2_110 = {1, &anim_array_filelabel2_110[0]};
static bool anim_filelabel2_110_initialized;
class FileLabel2_110 : public Active
{
public:
    FileLabel2_110(int x, int y) : Active(x, y, FileLabel2_110_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("File_Label2", 11);
#endif
        this->animations = &anim_filelabel2_110;
        if (!anim_filelabel2_110_initialized) {
            anim_filelabel2_110_initialized = true;
            images_filelabel2_110_0_0[0] = get_internal_image(2342);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_filelabel2_110(int x, int y)
{
    return new (Active::pool.create()) FileLabel2_110(x, y);
}
class FileTimeS_111 : public Counter
{
public:
    FileTimeS_111(int x, int y) : Counter(x, y, FileTimeS_111_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("File_Time_S", 11);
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
FrameObject * create_filetimes_111(int x, int y)
{
    return new (Counter::pool.create()) FileTimeS_111(x, y);
}
class FileTimeM_112 : public Counter
{
public:
    FileTimeM_112(int x, int y) : Counter(x, y, FileTimeM_112_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("File_Time_M", 11);
#endif
        width = 96;
        height = 32;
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
        maximum = 999;
        set(0);
    }
};
FrameObject * create_filetimem_112(int x, int y)
{
    return new (Counter::pool.create()) FileTimeM_112(x, y);
}
static Image* images_filesaveslot_113_0_0[1];
static Direction direction_filesaveslot_113_0_0 = {0, 50, 50, 0, 1, images_filesaveslot_113_0_0, 1};
static Image* images_filesaveslot_113_0_1[1];
static Direction direction_filesaveslot_113_0_1 = {1, 50, 50, 0, -1, images_filesaveslot_113_0_1, 1};
static Animation anim_filesaveslot_113_0 = {&direction_filesaveslot_113_0_0, &direction_filesaveslot_113_0_1, &direction_filesaveslot_113_0_1, &direction_filesaveslot_113_0_1, &direction_filesaveslot_113_0_1, &direction_filesaveslot_113_0_1, &direction_filesaveslot_113_0_1, &direction_filesaveslot_113_0_1, &direction_filesaveslot_113_0_1, &direction_filesaveslot_113_0_1, &direction_filesaveslot_113_0_1, &direction_filesaveslot_113_0_1, &direction_filesaveslot_113_0_1, &direction_filesaveslot_113_0_1, &direction_filesaveslot_113_0_1, &direction_filesaveslot_113_0_1, &direction_filesaveslot_113_0_1, &direction_filesaveslot_113_0_0, &direction_filesaveslot_113_0_0, &direction_filesaveslot_113_0_0, &direction_filesaveslot_113_0_0, &direction_filesaveslot_113_0_0, &direction_filesaveslot_113_0_0, &direction_filesaveslot_113_0_0, &direction_filesaveslot_113_0_0, &direction_filesaveslot_113_0_0, &direction_filesaveslot_113_0_0, &direction_filesaveslot_113_0_0, &direction_filesaveslot_113_0_0, &direction_filesaveslot_113_0_0, &direction_filesaveslot_113_0_0, &direction_filesaveslot_113_0_0};
static Animation * anim_array_filesaveslot_113[1] = {&anim_filesaveslot_113_0};
static Animations anim_filesaveslot_113 = {1, &anim_array_filesaveslot_113[0]};
static bool anim_filesaveslot_113_initialized;
class FileSaveSlot_113 : public Active
{
public:
    FileSaveSlot_113(int x, int y) : Active(x, y, FileSaveSlot_113_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("File_SaveSlot", 13);
#endif
        this->animations = &anim_filesaveslot_113;
        if (!anim_filesaveslot_113_initialized) {
            anim_filesaveslot_113_initialized = true;
            images_filesaveslot_113_0_0[0] = get_internal_image(2132);
            images_filesaveslot_113_0_1[0] = get_internal_image(10640);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_filesaveslot_113(int x, int y)
{
    return new (Active::pool.create()) FileSaveSlot_113(x, y);
}
class FileID_114 : public Counter
{
public:
    FileID_114(int x, int y) : Counter(x, y, FileID_114_type)
    {
        // qualifiers: 14
#ifndef NDEBUG
        name = std::string("File_ID", 7);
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
        minimum = 1;
        maximum = 99;
        set(1);
        set_direction(randrange(32));
        movement = new BallMovement(this);
        movement->index = 0;
        ((BallMovement*)movement)->set_max_speed(0);
        ((BallMovement*)movement)->set_deceleration(0);
        ((BallMovement*)movement)->randomizer = 20;
        ((BallMovement*)movement)->init();
    }
};
FrameObject * create_fileid_114(int x, int y)
{
    return new (Counter::pool.create()) FileID_114(x, y);
}
static Image* images_filesaveslotcharacter_115_0_0[1];
static Direction direction_filesaveslotcharacter_115_0_0 = {0, 0, 0, 0, 1, images_filesaveslotcharacter_115_0_0, 1};
static Image* images_filesaveslotcharacter_115_0_1[4];
static Direction direction_filesaveslotcharacter_115_0_1 = {1, 0, 0, 0, 1, images_filesaveslotcharacter_115_0_1, 4};
static Image* images_filesaveslotcharacter_115_0_3[4];
static Direction direction_filesaveslotcharacter_115_0_3 = {3, 0, 0, 0, 1, images_filesaveslotcharacter_115_0_3, 4};
static Image* images_filesaveslotcharacter_115_0_5[4];
static Direction direction_filesaveslotcharacter_115_0_5 = {5, 0, 0, 0, 1, images_filesaveslotcharacter_115_0_5, 4};
static Image* images_filesaveslotcharacter_115_0_6[2];
static Direction direction_filesaveslotcharacter_115_0_6 = {6, 50, 50, 0, 1, images_filesaveslotcharacter_115_0_6, 2};
static Animation anim_filesaveslotcharacter_115_0 = {&direction_filesaveslotcharacter_115_0_0, &direction_filesaveslotcharacter_115_0_1, NULL, &direction_filesaveslotcharacter_115_0_3, NULL, &direction_filesaveslotcharacter_115_0_5, &direction_filesaveslotcharacter_115_0_6, &direction_filesaveslotcharacter_115_0_6, &direction_filesaveslotcharacter_115_0_6, &direction_filesaveslotcharacter_115_0_6, &direction_filesaveslotcharacter_115_0_6, &direction_filesaveslotcharacter_115_0_6, &direction_filesaveslotcharacter_115_0_6, &direction_filesaveslotcharacter_115_0_6, &direction_filesaveslotcharacter_115_0_6, &direction_filesaveslotcharacter_115_0_6, &direction_filesaveslotcharacter_115_0_6, &direction_filesaveslotcharacter_115_0_6, &direction_filesaveslotcharacter_115_0_6, NULL, &direction_filesaveslotcharacter_115_0_0, &direction_filesaveslotcharacter_115_0_0, &direction_filesaveslotcharacter_115_0_0, &direction_filesaveslotcharacter_115_0_0, &direction_filesaveslotcharacter_115_0_0, &direction_filesaveslotcharacter_115_0_0, &direction_filesaveslotcharacter_115_0_0, &direction_filesaveslotcharacter_115_0_0, &direction_filesaveslotcharacter_115_0_0, &direction_filesaveslotcharacter_115_0_0, &direction_filesaveslotcharacter_115_0_0, &direction_filesaveslotcharacter_115_0_0};
static Animation * anim_array_filesaveslotcharacter_115[1] = {&anim_filesaveslotcharacter_115_0};
static Animations anim_filesaveslotcharacter_115 = {1, &anim_array_filesaveslotcharacter_115[0]};
static bool anim_filesaveslotcharacter_115_initialized;
class FileSaveSlotCharacter_115 : public Active
{
public:
    FileSaveSlotCharacter_115(int x, int y) : Active(x, y, FileSaveSlotCharacter_115_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("File_SaveSlotCharacter", 22);
#endif
        this->animations = &anim_filesaveslotcharacter_115;
        if (!anim_filesaveslotcharacter_115_initialized) {
            anim_filesaveslotcharacter_115_initialized = true;
            images_filesaveslotcharacter_115_0_0[0] = get_internal_image(10642);
            images_filesaveslotcharacter_115_0_1[0] = get_internal_image(3763);
            images_filesaveslotcharacter_115_0_1[1] = get_internal_image(3952);
            images_filesaveslotcharacter_115_0_1[2] = get_internal_image(4412);
            images_filesaveslotcharacter_115_0_1[3] = get_internal_image(4558);
            images_filesaveslotcharacter_115_0_3[0] = get_internal_image(4649);
            images_filesaveslotcharacter_115_0_3[1] = get_internal_image(4651);
            images_filesaveslotcharacter_115_0_3[2] = get_internal_image(4556);
            images_filesaveslotcharacter_115_0_3[3] = get_internal_image(4788);
            images_filesaveslotcharacter_115_0_5[0] = get_internal_image(4789);
            images_filesaveslotcharacter_115_0_5[1] = get_internal_image(4787);
            images_filesaveslotcharacter_115_0_5[2] = get_internal_image(4791);
            images_filesaveslotcharacter_115_0_5[3] = get_internal_image(4793);
            images_filesaveslotcharacter_115_0_6[0] = get_internal_image(16637);
            images_filesaveslotcharacter_115_0_6[1] = get_internal_image(16638);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_filesaveslotcharacter_115(int x, int y)
{
    return new (Active::pool.create()) FileSaveSlotCharacter_115(x, y);
}
static Image* images_return_116_0_0[1];
static Direction direction_return_116_0_0 = {0, 50, 50, 0, 1, images_return_116_0_0, 1};
static Image* images_return_116_0_8[1];
static Direction direction_return_116_0_8 = {8, 50, 50, 0, 1, images_return_116_0_8, 1};
static Animation anim_return_116_0 = {&direction_return_116_0_0, &direction_return_116_0_0, &direction_return_116_0_0, &direction_return_116_0_0, NULL, &direction_return_116_0_8, &direction_return_116_0_8, &direction_return_116_0_8, &direction_return_116_0_8, &direction_return_116_0_8, &direction_return_116_0_8, &direction_return_116_0_8, &direction_return_116_0_8, &direction_return_116_0_8, &direction_return_116_0_8, &direction_return_116_0_8, &direction_return_116_0_8, &direction_return_116_0_8, &direction_return_116_0_8, &direction_return_116_0_8, NULL, &direction_return_116_0_0, &direction_return_116_0_0, &direction_return_116_0_0, &direction_return_116_0_0, &direction_return_116_0_0, &direction_return_116_0_0, &direction_return_116_0_0, &direction_return_116_0_0, &direction_return_116_0_0, &direction_return_116_0_0, &direction_return_116_0_0};
static Animation * anim_array_return_116[1] = {&anim_return_116_0};
static Animations anim_return_116 = {1, &anim_array_return_116[0]};
static bool anim_return_116_initialized;
class Return_116 : public Active
{
public:
    Return_116(int x, int y) : Active(x, y, Return_116_type)
    {
        // qualifiers: 1
#ifndef NDEBUG
        name = std::string("Return", 6);
#endif
        this->animations = &anim_return_116;
        if (!anim_return_116_initialized) {
            anim_return_116_initialized = true;
            images_return_116_0_0[0] = get_internal_image(2386);
            images_return_116_0_8[0] = get_internal_image(2388);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_return_116(int x, int y)
{
    return new (Active::pool.create()) Return_116(x, y);
}
static Image* images_copy_117_0_0[2];
static Direction direction_copy_117_0_0 = {0, 0, 0, 0, 1, images_copy_117_0_0, 2};
static Image* images_copy_117_0_8[1];
static Direction direction_copy_117_0_8 = {8, 50, 50, 0, 1, images_copy_117_0_8, 1};
static Animation anim_copy_117_0 = {&direction_copy_117_0_0, &direction_copy_117_0_0, &direction_copy_117_0_0, &direction_copy_117_0_0, NULL, &direction_copy_117_0_8, &direction_copy_117_0_8, &direction_copy_117_0_8, &direction_copy_117_0_8, &direction_copy_117_0_8, &direction_copy_117_0_8, &direction_copy_117_0_8, &direction_copy_117_0_8, &direction_copy_117_0_8, &direction_copy_117_0_8, &direction_copy_117_0_8, &direction_copy_117_0_8, &direction_copy_117_0_8, &direction_copy_117_0_8, &direction_copy_117_0_8, NULL, &direction_copy_117_0_0, &direction_copy_117_0_0, &direction_copy_117_0_0, &direction_copy_117_0_0, &direction_copy_117_0_0, &direction_copy_117_0_0, &direction_copy_117_0_0, &direction_copy_117_0_0, &direction_copy_117_0_0, &direction_copy_117_0_0, &direction_copy_117_0_0};
static Animation * anim_array_copy_117[1] = {&anim_copy_117_0};
static Animations anim_copy_117 = {1, &anim_array_copy_117[0]};
static bool anim_copy_117_initialized;
class Copy_117 : public Active
{
public:
    Copy_117(int x, int y) : Active(x, y, Copy_117_type)
    {
        // qualifiers: 1
#ifndef NDEBUG
        name = std::string("Copy", 4);
#endif
        this->animations = &anim_copy_117;
        if (!anim_copy_117_initialized) {
            anim_copy_117_initialized = true;
            images_copy_117_0_0[0] = get_internal_image(10735);
            images_copy_117_0_0[1] = get_internal_image(7824);
            images_copy_117_0_8[0] = get_internal_image(3469);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_copy_117(int x, int y)
{
    return new (Active::pool.create()) Copy_117(x, y);
}
static Image* images_start_118_0_0[2];
static Direction direction_start_118_0_0 = {0, 0, 0, 0, 1, images_start_118_0_0, 2};
static Animation anim_start_118_0 = {&direction_start_118_0_0, &direction_start_118_0_0, &direction_start_118_0_0, &direction_start_118_0_0, &direction_start_118_0_0, &direction_start_118_0_0, &direction_start_118_0_0, &direction_start_118_0_0, &direction_start_118_0_0, &direction_start_118_0_0, &direction_start_118_0_0, &direction_start_118_0_0, &direction_start_118_0_0, &direction_start_118_0_0, &direction_start_118_0_0, &direction_start_118_0_0, NULL, &direction_start_118_0_0, &direction_start_118_0_0, &direction_start_118_0_0, &direction_start_118_0_0, &direction_start_118_0_0, &direction_start_118_0_0, &direction_start_118_0_0, &direction_start_118_0_0, &direction_start_118_0_0, &direction_start_118_0_0, &direction_start_118_0_0, &direction_start_118_0_0, &direction_start_118_0_0, &direction_start_118_0_0, &direction_start_118_0_0};
static Animation * anim_array_start_118[1] = {&anim_start_118_0};
static Animations anim_start_118 = {1, &anim_array_start_118[0]};
static bool anim_start_118_initialized;
class Start_118 : public Active
{
public:
    Start_118(int x, int y) : Active(x, y, Start_118_type)
    {
        // qualifiers: 1
#ifndef NDEBUG
        name = std::string("Start", 5);
#endif
        this->animations = &anim_start_118;
        if (!anim_start_118_initialized) {
            anim_start_118_initialized = true;
            images_start_118_0_0[0] = get_internal_image(124);
            images_start_118_0_0[1] = get_internal_image(4485);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_start_118(int x, int y)
{
    return new (Active::pool.create()) Start_118(x, y);
}
static Image* images_filetext_119_0_0[1];
static Direction direction_filetext_119_0_0 = {0, 50, 50, 0, 1, images_filetext_119_0_0, 1};
static Image* images_filetext_119_0_8[1];
static Direction direction_filetext_119_0_8 = {8, 50, 50, 0, 1, images_filetext_119_0_8, 1};
static Animation anim_filetext_119_0 = {&direction_filetext_119_0_0, &direction_filetext_119_0_0, &direction_filetext_119_0_0, &direction_filetext_119_0_0, NULL, &direction_filetext_119_0_8, &direction_filetext_119_0_8, &direction_filetext_119_0_8, &direction_filetext_119_0_8, &direction_filetext_119_0_8, &direction_filetext_119_0_8, &direction_filetext_119_0_8, &direction_filetext_119_0_8, &direction_filetext_119_0_8, &direction_filetext_119_0_8, &direction_filetext_119_0_8, &direction_filetext_119_0_8, &direction_filetext_119_0_8, &direction_filetext_119_0_8, &direction_filetext_119_0_8, NULL, &direction_filetext_119_0_0, &direction_filetext_119_0_0, &direction_filetext_119_0_0, &direction_filetext_119_0_0, &direction_filetext_119_0_0, &direction_filetext_119_0_0, &direction_filetext_119_0_0, &direction_filetext_119_0_0, &direction_filetext_119_0_0, &direction_filetext_119_0_0, &direction_filetext_119_0_0};
static Animation * anim_array_filetext_119[1] = {&anim_filetext_119_0};
static Animations anim_filetext_119 = {1, &anim_array_filetext_119[0]};
static bool anim_filetext_119_initialized;
class FileText_119 : public Active
{
public:
    FileText_119(int x, int y) : Active(x, y, FileText_119_type)
    {
        // qualifiers: 1
#ifndef NDEBUG
        name = std::string("File Text", 9);
#endif
        this->animations = &anim_filetext_119;
        if (!anim_filetext_119_initialized) {
            anim_filetext_119_initialized = true;
            images_filetext_119_0_0[0] = get_internal_image(3002);
            images_filetext_119_0_8[0] = get_internal_image(2388);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_filetext_119(int x, int y)
{
    return new (Active::pool.create()) FileText_119(x, y);
}
static Image* images_yes_120_0_0[1];
static Direction direction_yes_120_0_0 = {0, 50, 50, 0, 1, images_yes_120_0_0, 1};
static Animation anim_yes_120_0 = {&direction_yes_120_0_0, &direction_yes_120_0_0, &direction_yes_120_0_0, &direction_yes_120_0_0, &direction_yes_120_0_0, &direction_yes_120_0_0, &direction_yes_120_0_0, &direction_yes_120_0_0, &direction_yes_120_0_0, &direction_yes_120_0_0, &direction_yes_120_0_0, &direction_yes_120_0_0, &direction_yes_120_0_0, &direction_yes_120_0_0, &direction_yes_120_0_0, &direction_yes_120_0_0, NULL, &direction_yes_120_0_0, &direction_yes_120_0_0, &direction_yes_120_0_0, &direction_yes_120_0_0, &direction_yes_120_0_0, &direction_yes_120_0_0, &direction_yes_120_0_0, &direction_yes_120_0_0, &direction_yes_120_0_0, &direction_yes_120_0_0, &direction_yes_120_0_0, &direction_yes_120_0_0, &direction_yes_120_0_0, &direction_yes_120_0_0, &direction_yes_120_0_0};
static Animation * anim_array_yes_120[1] = {&anim_yes_120_0};
static Animations anim_yes_120 = {1, &anim_array_yes_120[0]};
static bool anim_yes_120_initialized;
class Yes_120 : public Active
{
public:
    Yes_120(int x, int y) : Active(x, y, Yes_120_type)
    {
        // qualifiers: 1
#ifndef NDEBUG
        name = std::string("Yes", 3);
#endif
        this->animations = &anim_yes_120;
        if (!anim_yes_120_initialized) {
            anim_yes_120_initialized = true;
            images_yes_120_0_0[0] = get_internal_image(3401);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_yes_120(int x, int y)
{
    return new (Active::pool.create()) Yes_120(x, y);
}
static Image* images_filesaveslotcopy_121_0_0[1];
static Direction direction_filesaveslotcopy_121_0_0 = {0, 50, 50, 0, -1, images_filesaveslotcopy_121_0_0, 1};
static Animation anim_filesaveslotcopy_121_0 = {&direction_filesaveslotcopy_121_0_0, &direction_filesaveslotcopy_121_0_0, &direction_filesaveslotcopy_121_0_0, &direction_filesaveslotcopy_121_0_0, &direction_filesaveslotcopy_121_0_0, &direction_filesaveslotcopy_121_0_0, &direction_filesaveslotcopy_121_0_0, &direction_filesaveslotcopy_121_0_0, &direction_filesaveslotcopy_121_0_0, &direction_filesaveslotcopy_121_0_0, &direction_filesaveslotcopy_121_0_0, &direction_filesaveslotcopy_121_0_0, &direction_filesaveslotcopy_121_0_0, &direction_filesaveslotcopy_121_0_0, &direction_filesaveslotcopy_121_0_0, &direction_filesaveslotcopy_121_0_0, NULL, &direction_filesaveslotcopy_121_0_0, &direction_filesaveslotcopy_121_0_0, &direction_filesaveslotcopy_121_0_0, &direction_filesaveslotcopy_121_0_0, &direction_filesaveslotcopy_121_0_0, &direction_filesaveslotcopy_121_0_0, &direction_filesaveslotcopy_121_0_0, &direction_filesaveslotcopy_121_0_0, &direction_filesaveslotcopy_121_0_0, &direction_filesaveslotcopy_121_0_0, &direction_filesaveslotcopy_121_0_0, &direction_filesaveslotcopy_121_0_0, &direction_filesaveslotcopy_121_0_0, &direction_filesaveslotcopy_121_0_0, &direction_filesaveslotcopy_121_0_0};
static Animation * anim_array_filesaveslotcopy_121[1] = {&anim_filesaveslotcopy_121_0};
static Animations anim_filesaveslotcopy_121 = {1, &anim_array_filesaveslotcopy_121[0]};
static bool anim_filesaveslotcopy_121_initialized;
class FileSaveSlotCopy_121 : public Active
{
public:
    FileSaveSlotCopy_121(int x, int y) : Active(x, y, FileSaveSlotCopy_121_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("File_SaveSlotCopy", 17);
#endif
        set_visible(false);
        this->animations = &anim_filesaveslotcopy_121;
        if (!anim_filesaveslotcopy_121_initialized) {
            anim_filesaveslotcopy_121_initialized = true;
            images_filesaveslotcopy_121_0_0[0] = get_internal_image(10640);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_filesaveslotcopy_121(int x, int y)
{
    return new (Active::pool.create()) FileSaveSlotCopy_121(x, y);
}
class FileMessage_122 : public TextBlitter
{
public:
    FileMessage_122(int x, int y) : TextBlitter(x, y, FileMessage_122_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("File Message", 12);
#endif
        width = 224;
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
        set_text(std::string("Press START to begin a new game.", 32));
        has_callback = false;
        create_alterables();
    }
};
FrameObject * create_filemessage_122(int x, int y)
{
    return new (TextBlitter::pool.create()) FileMessage_122(x, y);
}
class WarningMessage_123 : public TextBlitter
{
public:
    WarningMessage_123(int x, int y) : TextBlitter(x, y, WarningMessage_123_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Warning Message", 15);
#endif
        width = 245;
        height = 80;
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
        set_text(std::string("Looking for controllers...", 26));
        has_callback = false;
        create_alterables();
    }
};
FrameObject * create_warningmessage_123(int x, int y)
{
    return new (TextBlitter::pool.create()) WarningMessage_123(x, y);
}
static Image* images_filesaveslotcharactercopy_124_0_0[1];
static Direction direction_filesaveslotcharactercopy_124_0_0 = {0, 0, 0, 0, 1, images_filesaveslotcharactercopy_124_0_0, 1};
static Image* images_filesaveslotcharactercopy_124_0_1[4];
static Direction direction_filesaveslotcharactercopy_124_0_1 = {1, 0, 0, 0, 1, images_filesaveslotcharactercopy_124_0_1, 4};
static Image* images_filesaveslotcharactercopy_124_0_3[4];
static Direction direction_filesaveslotcharactercopy_124_0_3 = {3, 0, 0, 0, 1, images_filesaveslotcharactercopy_124_0_3, 4};
static Image* images_filesaveslotcharactercopy_124_0_5[1];
static Direction direction_filesaveslotcharactercopy_124_0_5 = {5, 0, 0, 0, 1, images_filesaveslotcharactercopy_124_0_5, 1};
static Animation anim_filesaveslotcharactercopy_124_0 = {&direction_filesaveslotcharactercopy_124_0_0, &direction_filesaveslotcharactercopy_124_0_1, NULL, &direction_filesaveslotcharactercopy_124_0_3, NULL, &direction_filesaveslotcharactercopy_124_0_5, &direction_filesaveslotcharactercopy_124_0_5, &direction_filesaveslotcharactercopy_124_0_5, &direction_filesaveslotcharactercopy_124_0_5, &direction_filesaveslotcharactercopy_124_0_5, &direction_filesaveslotcharactercopy_124_0_5, &direction_filesaveslotcharactercopy_124_0_5, &direction_filesaveslotcharactercopy_124_0_5, &direction_filesaveslotcharactercopy_124_0_5, &direction_filesaveslotcharactercopy_124_0_5, &direction_filesaveslotcharactercopy_124_0_5, &direction_filesaveslotcharactercopy_124_0_5, &direction_filesaveslotcharactercopy_124_0_5, &direction_filesaveslotcharactercopy_124_0_5, &direction_filesaveslotcharactercopy_124_0_0, &direction_filesaveslotcharactercopy_124_0_0, &direction_filesaveslotcharactercopy_124_0_0, &direction_filesaveslotcharactercopy_124_0_0, &direction_filesaveslotcharactercopy_124_0_0, &direction_filesaveslotcharactercopy_124_0_0, &direction_filesaveslotcharactercopy_124_0_0, &direction_filesaveslotcharactercopy_124_0_0, &direction_filesaveslotcharactercopy_124_0_0, &direction_filesaveslotcharactercopy_124_0_0, &direction_filesaveslotcharactercopy_124_0_0, &direction_filesaveslotcharactercopy_124_0_0, &direction_filesaveslotcharactercopy_124_0_0};
static Animation * anim_array_filesaveslotcharactercopy_124[1] = {&anim_filesaveslotcharactercopy_124_0};
static Animations anim_filesaveslotcharactercopy_124 = {1, &anim_array_filesaveslotcharactercopy_124[0]};
static bool anim_filesaveslotcharactercopy_124_initialized;
class FileSaveSlotCharacterCopy_124 : public Active
{
public:
    FileSaveSlotCharacterCopy_124(int x, int y) : Active(x, y, FileSaveSlotCharacterCopy_124_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("File_SaveSlotCharacterCopy", 26);
#endif
        set_visible(false);
        this->animations = &anim_filesaveslotcharactercopy_124;
        if (!anim_filesaveslotcharactercopy_124_initialized) {
            anim_filesaveslotcharactercopy_124_initialized = true;
            images_filesaveslotcharactercopy_124_0_0[0] = get_internal_image(10642);
            images_filesaveslotcharactercopy_124_0_1[0] = get_internal_image(4947);
            images_filesaveslotcharactercopy_124_0_1[1] = get_internal_image(2931);
            images_filesaveslotcharactercopy_124_0_1[2] = get_internal_image(10632);
            images_filesaveslotcharactercopy_124_0_1[3] = get_internal_image(4975);
            images_filesaveslotcharactercopy_124_0_3[0] = get_internal_image(10638);
            images_filesaveslotcharactercopy_124_0_3[1] = get_internal_image(10635);
            images_filesaveslotcharactercopy_124_0_3[2] = get_internal_image(10636);
            images_filesaveslotcharactercopy_124_0_3[3] = get_internal_image(4217);
            images_filesaveslotcharactercopy_124_0_5[0] = get_internal_image(10639);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_filesaveslotcharactercopy_124(int x, int y)
{
    return new (Active::pool.create()) FileSaveSlotCharacterCopy_124(x, y);
}
static Image* images_copyarrow_125_0_0[1];
static Direction direction_copyarrow_125_0_0 = {0, 50, 50, 0, 1, images_copyarrow_125_0_0, 1};
static Animation anim_copyarrow_125_0 = {&direction_copyarrow_125_0_0, &direction_copyarrow_125_0_0, &direction_copyarrow_125_0_0, &direction_copyarrow_125_0_0, &direction_copyarrow_125_0_0, &direction_copyarrow_125_0_0, &direction_copyarrow_125_0_0, &direction_copyarrow_125_0_0, &direction_copyarrow_125_0_0, &direction_copyarrow_125_0_0, &direction_copyarrow_125_0_0, &direction_copyarrow_125_0_0, &direction_copyarrow_125_0_0, &direction_copyarrow_125_0_0, &direction_copyarrow_125_0_0, &direction_copyarrow_125_0_0, NULL, &direction_copyarrow_125_0_0, &direction_copyarrow_125_0_0, &direction_copyarrow_125_0_0, &direction_copyarrow_125_0_0, &direction_copyarrow_125_0_0, &direction_copyarrow_125_0_0, &direction_copyarrow_125_0_0, &direction_copyarrow_125_0_0, &direction_copyarrow_125_0_0, &direction_copyarrow_125_0_0, &direction_copyarrow_125_0_0, &direction_copyarrow_125_0_0, &direction_copyarrow_125_0_0, &direction_copyarrow_125_0_0, &direction_copyarrow_125_0_0};
static Animation * anim_array_copyarrow_125[1] = {&anim_copyarrow_125_0};
static Animations anim_copyarrow_125 = {1, &anim_array_copyarrow_125[0]};
static bool anim_copyarrow_125_initialized;
class CopyArrow_125 : public Active
{
public:
    CopyArrow_125(int x, int y) : Active(x, y, CopyArrow_125_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("_CopyArrow", 10);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        this->animations = &anim_copyarrow_125;
        if (!anim_copyarrow_125_initialized) {
            anim_copyarrow_125_initialized = true;
            images_copyarrow_125_0_0[0] = get_internal_image(4867);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_copyarrow_125(int x, int y)
{
    return new (Active::pool.create()) CopyArrow_125(x, y);
}
class GUICrystal_126 : public Counter
{
public:
    GUICrystal_126(int x, int y) : Counter(x, y, GUICrystal_126_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("GUI_Crystal", 11);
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
            counter_images[12] = get_internal_image(3945);
            counter_images[13] = get_internal_image(209);
        }
        images = (Image**)&counter_images;
        image_count = 14;
        minimum = 0;
        maximum = 999;
        if (global_data_7_gui_crystal.init)
            set(global_data_7_gui_crystal.value);
        else
            set(999);
    }
    ~GUICrystal_126()
    {
        global_data_7_gui_crystal.init = true;
        global_data_7_gui_crystal.value = value;
    }
    void dealloc()
    {
        this->GUICrystal_126::~GUICrystal_126();
        Counter::pool.destroy(this);
    }
};
FrameObject * create_guicrystal_126(int x, int y)
{
    return new (Counter::pool.create()) GUICrystal_126(x, y);
}
class GUIRings_127 : public Counter
{
public:
    GUIRings_127(int x, int y) : Counter(x, y, GUIRings_127_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("GUI_Rings", 9);
#endif
        flags &= ~SCROLL;
        width = 96;
        height = 32;
        type = ANIMATION_COUNTER;
        static Image * counter_images[15];
        static bool initialized = false;
        if (!initialized) {
            initialized = true;
            counter_images[0] = get_internal_image(722);
            counter_images[1] = get_internal_image(1527);
            counter_images[2] = get_internal_image(1339);
            counter_images[3] = get_internal_image(3573);
            counter_images[4] = get_internal_image(2881);
            counter_images[5] = get_internal_image(3568);
            counter_images[6] = get_internal_image(2521);
            counter_images[7] = get_internal_image(2522);
            counter_images[8] = get_internal_image(1810);
            counter_images[9] = get_internal_image(2054);
            counter_images[10] = get_internal_image(1503);
            counter_images[11] = get_internal_image(1541);
            counter_images[12] = get_internal_image(476);
            counter_images[13] = get_internal_image(1477);
            counter_images[14] = get_internal_image(1361);
        }
        images = (Image**)&counter_images;
        image_count = 15;
        minimum = 0;
        maximum = 14;
        if (global_data_9_gui_rings.init)
            set(global_data_9_gui_rings.value);
        else
            set(14);
    }
    ~GUIRings_127()
    {
        global_data_9_gui_rings.init = true;
        global_data_9_gui_rings.value = value;
    }
    void dealloc()
    {
        this->GUIRings_127::~GUIRings_127();
        Counter::pool.destroy(this);
    }
};
FrameObject * create_guirings_127(int x, int y)
{
    return new (Counter::pool.create()) GUIRings_127(x, y);
}
static Image* images_playerothers_128_0_0[1];
static Direction direction_playerothers_128_0_0 = {0, 50, 50, 0, 1, images_playerothers_128_0_0, 1};
static Animation anim_playerothers_128_0 = {&direction_playerothers_128_0_0, &direction_playerothers_128_0_0, &direction_playerothers_128_0_0, &direction_playerothers_128_0_0, &direction_playerothers_128_0_0, &direction_playerothers_128_0_0, &direction_playerothers_128_0_0, &direction_playerothers_128_0_0, &direction_playerothers_128_0_0, &direction_playerothers_128_0_0, &direction_playerothers_128_0_0, &direction_playerothers_128_0_0, &direction_playerothers_128_0_0, &direction_playerothers_128_0_0, &direction_playerothers_128_0_0, &direction_playerothers_128_0_0, NULL, &direction_playerothers_128_0_0, &direction_playerothers_128_0_0, &direction_playerothers_128_0_0, &direction_playerothers_128_0_0, &direction_playerothers_128_0_0, &direction_playerothers_128_0_0, &direction_playerothers_128_0_0, &direction_playerothers_128_0_0, &direction_playerothers_128_0_0, &direction_playerothers_128_0_0, &direction_playerothers_128_0_0, &direction_playerothers_128_0_0, &direction_playerothers_128_0_0, &direction_playerothers_128_0_0, &direction_playerothers_128_0_0};
static Animation * anim_array_playerothers_128[1] = {&anim_playerothers_128_0};
static Animations anim_playerothers_128 = {1, &anim_array_playerothers_128[0]};
static bool anim_playerothers_128_initialized;
class PlayerOthers_128 : public Active
{
public:
    PlayerOthers_128(int x, int y) : Active(x, y, PlayerOthers_128_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Player_Others", 13);
#endif
        set_visible(false);
        this->animations = &anim_playerothers_128;
        if (!anim_playerothers_128_initialized) {
            anim_playerothers_128_initialized = true;
            images_playerothers_128_0_0[0] = get_internal_image(194);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        flags |= GLOBAL;
        alterables = &global_data_10_player_others.value;
        if (!global_data_10_player_others.init) {
            global_data_10_player_others.init = true;
        }
    }
};
FrameObject * create_playerothers_128(int x, int y)
{
    return new (Active::pool.create()) PlayerOthers_128(x, y);
}
static Image* images_guienergy_129_0_0[1];
static Direction direction_guienergy_129_0_0 = {0, 50, 50, 0, 1, images_guienergy_129_0_0, 1};
static Animation anim_guienergy_129_0 = {&direction_guienergy_129_0_0, &direction_guienergy_129_0_0, &direction_guienergy_129_0_0, &direction_guienergy_129_0_0, &direction_guienergy_129_0_0, &direction_guienergy_129_0_0, &direction_guienergy_129_0_0, &direction_guienergy_129_0_0, &direction_guienergy_129_0_0, &direction_guienergy_129_0_0, &direction_guienergy_129_0_0, &direction_guienergy_129_0_0, &direction_guienergy_129_0_0, &direction_guienergy_129_0_0, &direction_guienergy_129_0_0, &direction_guienergy_129_0_0, NULL, &direction_guienergy_129_0_0, &direction_guienergy_129_0_0, &direction_guienergy_129_0_0, &direction_guienergy_129_0_0, &direction_guienergy_129_0_0, &direction_guienergy_129_0_0, &direction_guienergy_129_0_0, &direction_guienergy_129_0_0, &direction_guienergy_129_0_0, &direction_guienergy_129_0_0, &direction_guienergy_129_0_0, &direction_guienergy_129_0_0, &direction_guienergy_129_0_0, &direction_guienergy_129_0_0, &direction_guienergy_129_0_0};
static Image* images_guienergy_129_1_0[20];
static Direction direction_guienergy_129_1_0 = {0, 50, 50, 0, -1, images_guienergy_129_1_0, 20};
static Animation anim_guienergy_129_1 = {&direction_guienergy_129_1_0, &direction_guienergy_129_1_0, &direction_guienergy_129_1_0, &direction_guienergy_129_1_0, &direction_guienergy_129_1_0, &direction_guienergy_129_1_0, &direction_guienergy_129_1_0, &direction_guienergy_129_1_0, &direction_guienergy_129_1_0, &direction_guienergy_129_1_0, &direction_guienergy_129_1_0, &direction_guienergy_129_1_0, &direction_guienergy_129_1_0, &direction_guienergy_129_1_0, &direction_guienergy_129_1_0, &direction_guienergy_129_1_0, NULL, &direction_guienergy_129_1_0, &direction_guienergy_129_1_0, &direction_guienergy_129_1_0, &direction_guienergy_129_1_0, &direction_guienergy_129_1_0, &direction_guienergy_129_1_0, &direction_guienergy_129_1_0, &direction_guienergy_129_1_0, &direction_guienergy_129_1_0, &direction_guienergy_129_1_0, &direction_guienergy_129_1_0, &direction_guienergy_129_1_0, &direction_guienergy_129_1_0, &direction_guienergy_129_1_0, &direction_guienergy_129_1_0};
static Image* images_guienergy_129_7_0[13];
static Direction direction_guienergy_129_7_0 = {0, 50, 50, 0, 1, images_guienergy_129_7_0, 13};
static Animation anim_guienergy_129_7 = {&direction_guienergy_129_7_0, &direction_guienergy_129_7_0, &direction_guienergy_129_7_0, &direction_guienergy_129_7_0, &direction_guienergy_129_7_0, &direction_guienergy_129_7_0, &direction_guienergy_129_7_0, &direction_guienergy_129_7_0, &direction_guienergy_129_7_0, &direction_guienergy_129_7_0, &direction_guienergy_129_7_0, &direction_guienergy_129_7_0, &direction_guienergy_129_7_0, &direction_guienergy_129_7_0, &direction_guienergy_129_7_0, &direction_guienergy_129_7_0, NULL, &direction_guienergy_129_7_0, &direction_guienergy_129_7_0, &direction_guienergy_129_7_0, &direction_guienergy_129_7_0, &direction_guienergy_129_7_0, &direction_guienergy_129_7_0, &direction_guienergy_129_7_0, &direction_guienergy_129_7_0, &direction_guienergy_129_7_0, &direction_guienergy_129_7_0, &direction_guienergy_129_7_0, &direction_guienergy_129_7_0, &direction_guienergy_129_7_0, &direction_guienergy_129_7_0, &direction_guienergy_129_7_0};
static Image* images_guienergy_129_8_0[2];
static Direction direction_guienergy_129_8_0 = {0, 50, 50, 0, 1, images_guienergy_129_8_0, 2};
static Animation anim_guienergy_129_8 = {&direction_guienergy_129_8_0, &direction_guienergy_129_8_0, &direction_guienergy_129_8_0, &direction_guienergy_129_8_0, &direction_guienergy_129_8_0, &direction_guienergy_129_8_0, &direction_guienergy_129_8_0, &direction_guienergy_129_8_0, &direction_guienergy_129_8_0, &direction_guienergy_129_8_0, &direction_guienergy_129_8_0, &direction_guienergy_129_8_0, &direction_guienergy_129_8_0, &direction_guienergy_129_8_0, &direction_guienergy_129_8_0, &direction_guienergy_129_8_0, NULL, &direction_guienergy_129_8_0, &direction_guienergy_129_8_0, &direction_guienergy_129_8_0, &direction_guienergy_129_8_0, &direction_guienergy_129_8_0, &direction_guienergy_129_8_0, &direction_guienergy_129_8_0, &direction_guienergy_129_8_0, &direction_guienergy_129_8_0, &direction_guienergy_129_8_0, &direction_guienergy_129_8_0, &direction_guienergy_129_8_0, &direction_guienergy_129_8_0, &direction_guienergy_129_8_0, &direction_guienergy_129_8_0};
static Image* images_guienergy_129_11_0[5];
static Direction direction_guienergy_129_11_0 = {0, 50, 50, 0, -1, images_guienergy_129_11_0, 5};
static Animation anim_guienergy_129_11 = {&direction_guienergy_129_11_0, &direction_guienergy_129_11_0, &direction_guienergy_129_11_0, &direction_guienergy_129_11_0, &direction_guienergy_129_11_0, &direction_guienergy_129_11_0, &direction_guienergy_129_11_0, &direction_guienergy_129_11_0, &direction_guienergy_129_11_0, &direction_guienergy_129_11_0, &direction_guienergy_129_11_0, &direction_guienergy_129_11_0, &direction_guienergy_129_11_0, &direction_guienergy_129_11_0, &direction_guienergy_129_11_0, &direction_guienergy_129_11_0, NULL, &direction_guienergy_129_11_0, &direction_guienergy_129_11_0, &direction_guienergy_129_11_0, &direction_guienergy_129_11_0, &direction_guienergy_129_11_0, &direction_guienergy_129_11_0, &direction_guienergy_129_11_0, &direction_guienergy_129_11_0, &direction_guienergy_129_11_0, &direction_guienergy_129_11_0, &direction_guienergy_129_11_0, &direction_guienergy_129_11_0, &direction_guienergy_129_11_0, &direction_guienergy_129_11_0, &direction_guienergy_129_11_0};
static Animation * anim_array_guienergy_129[12] = {&anim_guienergy_129_0, &anim_guienergy_129_1, NULL, NULL, NULL, NULL, NULL, &anim_guienergy_129_7, &anim_guienergy_129_8, NULL, NULL, &anim_guienergy_129_11};
static Animations anim_guienergy_129 = {12, &anim_array_guienergy_129[0]};
static bool anim_guienergy_129_initialized;
class GUIEnergy_129 : public Active
{
public:
    GUIEnergy_129(int x, int y) : Active(x, y, GUIEnergy_129_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("GUI_Energy", 10);
#endif
        flags &= ~SCROLL;
        this->animations = &anim_guienergy_129;
        if (!anim_guienergy_129_initialized) {
            anim_guienergy_129_initialized = true;
            images_guienergy_129_0_0[0] = get_internal_image(7421);
            images_guienergy_129_1_0[0] = get_internal_image(7421);
            images_guienergy_129_1_0[1] = get_internal_image(7421);
            images_guienergy_129_1_0[2] = get_internal_image(7421);
            images_guienergy_129_1_0[3] = get_internal_image(7421);
            images_guienergy_129_1_0[4] = get_internal_image(7421);
            images_guienergy_129_1_0[5] = get_internal_image(7421);
            images_guienergy_129_1_0[6] = get_internal_image(7421);
            images_guienergy_129_1_0[7] = get_internal_image(7421);
            images_guienergy_129_1_0[8] = get_internal_image(7421);
            images_guienergy_129_1_0[9] = get_internal_image(7421);
            images_guienergy_129_1_0[10] = get_internal_image(7421);
            images_guienergy_129_1_0[11] = get_internal_image(7937);
            images_guienergy_129_1_0[12] = get_internal_image(7938);
            images_guienergy_129_1_0[13] = get_internal_image(7940);
            images_guienergy_129_1_0[14] = get_internal_image(7941);
            images_guienergy_129_1_0[15] = get_internal_image(7942);
            images_guienergy_129_1_0[16] = get_internal_image(7944);
            images_guienergy_129_1_0[17] = get_internal_image(7939);
            images_guienergy_129_1_0[18] = get_internal_image(7945);
            images_guienergy_129_1_0[19] = get_internal_image(7421);
            images_guienergy_129_7_0[0] = get_internal_image(389);
            images_guienergy_129_7_0[1] = get_internal_image(7421);
            images_guienergy_129_7_0[2] = get_internal_image(389);
            images_guienergy_129_7_0[3] = get_internal_image(7946);
            images_guienergy_129_7_0[4] = get_internal_image(7937);
            images_guienergy_129_7_0[5] = get_internal_image(7938);
            images_guienergy_129_7_0[6] = get_internal_image(7940);
            images_guienergy_129_7_0[7] = get_internal_image(7941);
            images_guienergy_129_7_0[8] = get_internal_image(7942);
            images_guienergy_129_7_0[9] = get_internal_image(7944);
            images_guienergy_129_7_0[10] = get_internal_image(7939);
            images_guienergy_129_7_0[11] = get_internal_image(7945);
            images_guienergy_129_7_0[12] = get_internal_image(7421);
            images_guienergy_129_8_0[0] = get_internal_image(389);
            images_guienergy_129_8_0[1] = get_internal_image(7946);
            images_guienergy_129_11_0[0] = get_internal_image(7421);
            images_guienergy_129_11_0[1] = get_internal_image(389);
            images_guienergy_129_11_0[2] = get_internal_image(7946);
            images_guienergy_129_11_0[3] = get_internal_image(7421);
            images_guienergy_129_11_0[4] = get_internal_image(12795);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        flags |= GLOBAL;
        alterables = &global_data_11_gui_energy.value;
        if (!global_data_11_gui_energy.init) {
            global_data_11_gui_energy.init = true;
        }
    }
};
FrameObject * create_guienergy_129(int x, int y)
{
    return new (Active::pool.create()) GUIEnergy_129(x, y);
}
static Image* images_guilifebasemeter_130_0_0[2];
static Direction direction_guilifebasemeter_130_0_0 = {0, 0, 0, 0, 1, images_guilifebasemeter_130_0_0, 2};
static Animation anim_guilifebasemeter_130_0 = {&direction_guilifebasemeter_130_0_0, &direction_guilifebasemeter_130_0_0, &direction_guilifebasemeter_130_0_0, &direction_guilifebasemeter_130_0_0, &direction_guilifebasemeter_130_0_0, &direction_guilifebasemeter_130_0_0, &direction_guilifebasemeter_130_0_0, &direction_guilifebasemeter_130_0_0, &direction_guilifebasemeter_130_0_0, &direction_guilifebasemeter_130_0_0, &direction_guilifebasemeter_130_0_0, &direction_guilifebasemeter_130_0_0, &direction_guilifebasemeter_130_0_0, &direction_guilifebasemeter_130_0_0, &direction_guilifebasemeter_130_0_0, &direction_guilifebasemeter_130_0_0, NULL, &direction_guilifebasemeter_130_0_0, &direction_guilifebasemeter_130_0_0, &direction_guilifebasemeter_130_0_0, &direction_guilifebasemeter_130_0_0, &direction_guilifebasemeter_130_0_0, &direction_guilifebasemeter_130_0_0, &direction_guilifebasemeter_130_0_0, &direction_guilifebasemeter_130_0_0, &direction_guilifebasemeter_130_0_0, &direction_guilifebasemeter_130_0_0, &direction_guilifebasemeter_130_0_0, &direction_guilifebasemeter_130_0_0, &direction_guilifebasemeter_130_0_0, &direction_guilifebasemeter_130_0_0, &direction_guilifebasemeter_130_0_0};
static Image* images_guilifebasemeter_130_7_0[3];
static Direction direction_guilifebasemeter_130_7_0 = {0, 25, 25, 0, 1, images_guilifebasemeter_130_7_0, 3};
static Animation anim_guilifebasemeter_130_7 = {&direction_guilifebasemeter_130_7_0, &direction_guilifebasemeter_130_7_0, &direction_guilifebasemeter_130_7_0, &direction_guilifebasemeter_130_7_0, &direction_guilifebasemeter_130_7_0, &direction_guilifebasemeter_130_7_0, &direction_guilifebasemeter_130_7_0, &direction_guilifebasemeter_130_7_0, &direction_guilifebasemeter_130_7_0, &direction_guilifebasemeter_130_7_0, &direction_guilifebasemeter_130_7_0, &direction_guilifebasemeter_130_7_0, &direction_guilifebasemeter_130_7_0, &direction_guilifebasemeter_130_7_0, &direction_guilifebasemeter_130_7_0, &direction_guilifebasemeter_130_7_0, NULL, &direction_guilifebasemeter_130_7_0, &direction_guilifebasemeter_130_7_0, &direction_guilifebasemeter_130_7_0, &direction_guilifebasemeter_130_7_0, &direction_guilifebasemeter_130_7_0, &direction_guilifebasemeter_130_7_0, &direction_guilifebasemeter_130_7_0, &direction_guilifebasemeter_130_7_0, &direction_guilifebasemeter_130_7_0, &direction_guilifebasemeter_130_7_0, &direction_guilifebasemeter_130_7_0, &direction_guilifebasemeter_130_7_0, &direction_guilifebasemeter_130_7_0, &direction_guilifebasemeter_130_7_0, &direction_guilifebasemeter_130_7_0};
static Animation * anim_array_guilifebasemeter_130[8] = {&anim_guilifebasemeter_130_0, NULL, NULL, NULL, NULL, NULL, NULL, &anim_guilifebasemeter_130_7};
static Animations anim_guilifebasemeter_130 = {8, &anim_array_guilifebasemeter_130[0]};
static bool anim_guilifebasemeter_130_initialized;
class GUILifeBaseMeter_130 : public Active
{
public:
    GUILifeBaseMeter_130(int x, int y) : Active(x, y, GUILifeBaseMeter_130_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("GUI_Life_BaseMeter", 18);
#endif
        set_visible(false);
        flags &= ~SCROLL;
        this->animations = &anim_guilifebasemeter_130;
        if (!anim_guilifebasemeter_130_initialized) {
            anim_guilifebasemeter_130_initialized = true;
            images_guilifebasemeter_130_0_0[0] = get_internal_image(114);
            images_guilifebasemeter_130_0_0[1] = get_internal_image(82);
            images_guilifebasemeter_130_7_0[0] = get_internal_image(148);
            images_guilifebasemeter_130_7_0[1] = get_internal_image(82);
            images_guilifebasemeter_130_7_0[2] = get_internal_image(114);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        create_alterables();
        alterables->values.set(0, 50);
    }
};
FrameObject * create_guilifebasemeter_130(int x, int y)
{
    return new (Active::pool.create()) GUILifeBaseMeter_130(x, y);
}
class FileMessageList_131 : public Text
{
public:
    FileMessageList_131(int x, int y) : Text(x, y, FileMessageList_131_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("File message list", 17);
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
        add_line(std::string("Press START to begin a new game.", 32));
        add_line(std::string("This file will be deleted when you select RETURN. Press START to cancel.", 72));
        add_line(std::string("ADVENTURE MODE mixes story and gameplay.", 40));
        add_line(std::string("CLASSIC MODE plays every stage in order.", 40));
        add_line(std::string("Select RETURN to pick another file slot.", 40));
        add_line(std::string("Press LEFT or RIGHT to adjust the DIFFICULTY.", 45));
        create_alterables();
    }
};
FrameObject * create_filemessagelist_131(int x, int y)
{
    return new (Text::pool.create()) FileMessageList_131(x, y);
}
class StageIDList_132 : public Text
{
public:
    StageIDList_132(int x, int y) : Text(x, y, StageIDList_132_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Stage ID List", 13);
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
        add_line(std::string("11", 2));
        add_line(std::string("3", 1));
        add_line(std::string("7", 1));
        add_line(std::string("16", 2));
        add_line(std::string("17", 2));
        add_line(std::string("25", 2));
        add_line(std::string("31", 2));
        add_line(std::string("37", 2));
        add_line(std::string("40", 2));
        add_line(std::string("47", 2));
        add_line(std::string("49", 2));
        add_line(std::string("51", 2));
        add_line(std::string("53", 2));
        add_line(std::string("55", 2));
        add_line(std::string("99", 2));
        create_alterables();
    }
};
FrameObject * create_stageidlist_132(int x, int y)
{
    return new (Text::pool.create()) StageIDList_132(x, y);
}
static Image* images_controllermusic_133_0_0[1];
static Direction direction_controllermusic_133_0_0 = {0, 50, 50, 0, 1, images_controllermusic_133_0_0, 1};
static Animation anim_controllermusic_133_0 = {&direction_controllermusic_133_0_0, &direction_controllermusic_133_0_0, &direction_controllermusic_133_0_0, &direction_controllermusic_133_0_0, &direction_controllermusic_133_0_0, &direction_controllermusic_133_0_0, &direction_controllermusic_133_0_0, &direction_controllermusic_133_0_0, &direction_controllermusic_133_0_0, &direction_controllermusic_133_0_0, &direction_controllermusic_133_0_0, &direction_controllermusic_133_0_0, &direction_controllermusic_133_0_0, &direction_controllermusic_133_0_0, &direction_controllermusic_133_0_0, &direction_controllermusic_133_0_0, NULL, &direction_controllermusic_133_0_0, &direction_controllermusic_133_0_0, &direction_controllermusic_133_0_0, &direction_controllermusic_133_0_0, &direction_controllermusic_133_0_0, &direction_controllermusic_133_0_0, &direction_controllermusic_133_0_0, &direction_controllermusic_133_0_0, &direction_controllermusic_133_0_0, &direction_controllermusic_133_0_0, &direction_controllermusic_133_0_0, &direction_controllermusic_133_0_0, &direction_controllermusic_133_0_0, &direction_controllermusic_133_0_0, &direction_controllermusic_133_0_0};
static Animation * anim_array_controllermusic_133[1] = {&anim_controllermusic_133_0};
static Animations anim_controllermusic_133 = {1, &anim_array_controllermusic_133[0]};
static bool anim_controllermusic_133_initialized;
class ControllerMusic_133 : public Active
{
public:
    ControllerMusic_133(int x, int y) : Active(x, y, ControllerMusic_133_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Controller.Music", 16);
#endif
        set_visible(false);
        this->animations = &anim_controllermusic_133;
        if (!anim_controllermusic_133_initialized) {
            anim_controllermusic_133_initialized = true;
            images_controllermusic_133_0_0[0] = get_internal_image(1043);
        }
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        flags |= GLOBAL;
        alterables = &global_data_12_controller_music.value;
        if (!global_data_12_controller_music.init) {
            alterables->values.set(3, -1);
            alterables->values.set(7, 3);
            alterables->values.set(12, 1);
            global_data_12_controller_music.init = true;
        }
    }
};
FrameObject * create_controllermusic_133(int x, int y)
{
    return new (Active::pool.create()) ControllerMusic_133(x, y);
}
static Image* images_active2_134_0_0[1];
static Direction direction_active2_134_0_0 = {0, 50, 50, 0, 1, images_active2_134_0_0, 1};
static Animation anim_active2_134_0 = {&direction_active2_134_0_0, &direction_active2_134_0_0, &direction_active2_134_0_0, &direction_active2_134_0_0, &direction_active2_134_0_0, &direction_active2_134_0_0, &direction_active2_134_0_0, &direction_active2_134_0_0, &direction_active2_134_0_0, &direction_active2_134_0_0, &direction_active2_134_0_0, &direction_active2_134_0_0, &direction_active2_134_0_0, &direction_active2_134_0_0, &direction_active2_134_0_0, &direction_active2_134_0_0, NULL, &direction_active2_134_0_0, &direction_active2_134_0_0, &direction_active2_134_0_0, &direction_active2_134_0_0, &direction_active2_134_0_0, &direction_active2_134_0_0, &direction_active2_134_0_0, &direction_active2_134_0_0, &direction_active2_134_0_0, &direction_active2_134_0_0, &direction_active2_134_0_0, &direction_active2_134_0_0, &direction_active2_134_0_0, &direction_active2_134_0_0, &direction_active2_134_0_0};
static Animation * anim_array_active2_134[1] = {&anim_active2_134_0};
static Animations anim_active2_134 = {1, &anim_array_active2_134[0]};
static bool anim_active2_134_initialized;
class Active2_134 : public Active
{
public:
    Active2_134(int x, int y) : Active(x, y, Active2_134_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Active 2", 8);
#endif
        this->animations = &anim_active2_134;
        if (!anim_active2_134_initialized) {
            anim_active2_134_initialized = true;
            images_active2_134_0_0[0] = get_internal_image(3155);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_active2_134(int x, int y)
{
    return new (Active::pool.create()) Active2_134(x, y);
}
class MapDataTemporary_135 : public ArrayObject
{
public:
    MapDataTemporary_135(int x, int y) : ArrayObject(x, y, MapDataTemporary_135_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("MapData_Temporary", 17);
#endif
        initialize(true, 0, 12, 6, 2);
    }
};
FrameObject * create_mapdatatemporary_135(int x, int y)
{
    return new (ArrayObject::pool.create()) MapDataTemporary_135(x, y);
}
class MapDataTemporary2_136 : public ArrayObject
{
public:
    MapDataTemporary2_136(int x, int y) : ArrayObject(x, y, MapDataTemporary2_136_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("MapData_Temporary 2", 19);
#endif
        initialize(true, 0, 12, 6, 2);
    }
};
FrameObject * create_mapdatatemporary2_136(int x, int y)
{
    return new (ArrayObject::pool.create()) MapDataTemporary2_136(x, y);
}
class LockedBack_137 : public Backdrop
{
public:
    LockedBack_137(int x, int y) : Backdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("LockedBack", 10);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
#ifdef BACK_ID_LOCKEDBACK
        manager.frame->back_instances[BACK_ID_LOCKEDBACK].push_back(this);
#endif
        image = get_internal_image(10615);
        width = image->width;
        height = image->height;
    }
};
FrameObject * create_lockedback_137(int x, int y)
{
    return new (Backdrop::pool.create()) LockedBack_137(x, y);
}
class BG1Layer1_138 : public SystemBox
{
public:
    BG1Layer1_138(int x, int y) : SystemBox(x, y, BG1Layer1_138_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("BG1_Layer1", 10);
#endif
        flags |= BACKGROUND;
        width = 128;
        height = 48;
        image = get_internal_image(4140);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_bg1layer1_138(int x, int y)
{
    return new (SystemBox::pool.create()) BG1Layer1_138(x, y);
}
class BG1Layer2_139 : public SystemBox
{
public:
    BG1Layer2_139(int x, int y) : SystemBox(x, y, BG1Layer2_139_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("BG1_Layer2", 10);
#endif
        flags |= BACKGROUND;
        width = 128;
        height = 48;
        image = get_internal_image(4656);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_bg1layer2_139(int x, int y)
{
    return new (SystemBox::pool.create()) BG1Layer2_139(x, y);
}
class BG1Layer3_140 : public SystemBox
{
public:
    BG1Layer3_140(int x, int y) : SystemBox(x, y, BG1Layer3_140_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("BG1_Layer3", 10);
#endif
        flags |= BACKGROUND;
        width = 256;
        height = 48;
        image = get_internal_image(4657);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_bg1layer3_140(int x, int y)
{
    return new (SystemBox::pool.create()) BG1Layer3_140(x, y);
}
class BG1Layer4_141 : public SystemBox
{
public:
    BG1Layer4_141(int x, int y) : SystemBox(x, y, BG1Layer4_141_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("BG1_Layer4", 10);
#endif
        flags |= BACKGROUND;
        width = 368;
        height = 48;
        image = get_internal_image(5161);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_bg1layer4_141(int x, int y)
{
    return new (SystemBox::pool.create()) BG1Layer4_141(x, y);
}
class BG2Layer1_142 : public SystemBox
{
public:
    BG2Layer1_142(int x, int y) : SystemBox(x, y, BG2Layer1_142_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("BG2_Layer1", 10);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 48;
        image = get_internal_image(5154);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_bg2layer1_142(int x, int y)
{
    return new (SystemBox::pool.create()) BG2Layer1_142(x, y);
}
class BG2Layer2_143 : public SystemBox
{
public:
    BG2Layer2_143(int x, int y) : SystemBox(x, y, BG2Layer2_143_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("BG2_Layer2", 10);
#endif
        flags |= BACKGROUND;
        width = 480;
        height = 48;
        image = get_internal_image(5158);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_bg2layer2_143(int x, int y)
{
    return new (SystemBox::pool.create()) BG2Layer2_143(x, y);
}
class BG2Layer3_144 : public SystemBox
{
public:
    BG2Layer3_144(int x, int y) : SystemBox(x, y, BG2Layer3_144_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("BG2_Layer3", 10);
#endif
        flags |= BACKGROUND;
        width = 384;
        height = 48;
        image = get_internal_image(5258);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_bg2layer3_144(int x, int y)
{
    return new (SystemBox::pool.create()) BG2Layer3_144(x, y);
}
class BG2Layer4_145 : public SystemBox
{
public:
    BG2Layer4_145(int x, int y) : SystemBox(x, y, BG2Layer4_145_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("BG2_Layer4", 10);
#endif
        flags |= BACKGROUND;
        width = 384;
        height = 48;
        image = get_internal_image(5457);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_bg2layer4_145(int x, int y)
{
    return new (SystemBox::pool.create()) BG2Layer4_145(x, y);
}
class BG3Layer1_146 : public SystemBox
{
public:
    BG3Layer1_146(int x, int y) : SystemBox(x, y, BG3Layer1_146_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("BG3_Layer1", 10);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 48;
        image = get_internal_image(5340);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_bg3layer1_146(int x, int y)
{
    return new (SystemBox::pool.create()) BG3Layer1_146(x, y);
}
class BG3Layer2_147 : public SystemBox
{
public:
    BG3Layer2_147(int x, int y) : SystemBox(x, y, BG3Layer2_147_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("BG3_Layer2", 10);
#endif
        flags |= BACKGROUND;
        width = 400;
        height = 48;
        image = get_internal_image(5720);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_bg3layer2_147(int x, int y)
{
    return new (SystemBox::pool.create()) BG3Layer2_147(x, y);
}
class BG3Layer3_148 : public SystemBox
{
public:
    BG3Layer3_148(int x, int y) : SystemBox(x, y, BG3Layer3_148_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("BG3_Layer3", 10);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 48;
        image = get_internal_image(5735);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_bg3layer3_148(int x, int y)
{
    return new (SystemBox::pool.create()) BG3Layer3_148(x, y);
}
class BG3Layer4_149 : public SystemBox
{
public:
    BG3Layer4_149(int x, int y) : SystemBox(x, y, BG3Layer4_149_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("BG3_Layer4", 10);
#endif
        flags |= BACKGROUND;
        width = 400;
        height = 48;
        image = get_internal_image(5792);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_bg3layer4_149(int x, int y)
{
    return new (SystemBox::pool.create()) BG3Layer4_149(x, y);
}
class BG4Layer1_150 : public SystemBox
{
public:
    BG4Layer1_150(int x, int y) : SystemBox(x, y, BG4Layer1_150_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("BG4_Layer1", 10);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 48;
        image = get_internal_image(5704);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_bg4layer1_150(int x, int y)
{
    return new (SystemBox::pool.create()) BG4Layer1_150(x, y);
}
class BG4Layer2_151 : public SystemBox
{
public:
    BG4Layer2_151(int x, int y) : SystemBox(x, y, BG4Layer2_151_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("BG4_Layer2", 10);
#endif
        flags |= BACKGROUND;
        width = 160;
        height = 48;
        image = get_internal_image(5802);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_bg4layer2_151(int x, int y)
{
    return new (SystemBox::pool.create()) BG4Layer2_151(x, y);
}
class BG4Layer3_152 : public SystemBox
{
public:
    BG4Layer3_152(int x, int y) : SystemBox(x, y, BG4Layer3_152_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("BG4_Layer3", 10);
#endif
        flags |= BACKGROUND;
        width = 160;
        height = 48;
        image = get_internal_image(5974);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_bg4layer3_152(int x, int y)
{
    return new (SystemBox::pool.create()) BG4Layer3_152(x, y);
}
class BG4Layer4_153 : public SystemBox
{
public:
    BG4Layer4_153(int x, int y) : SystemBox(x, y, BG4Layer4_153_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("BG4_Layer4", 10);
#endif
        flags |= BACKGROUND;
        width = 600;
        height = 48;
        image = get_internal_image(5737);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_bg4layer4_153(int x, int y)
{
    return new (SystemBox::pool.create()) BG4Layer4_153(x, y);
}
class BG5Layer1_154 : public SystemBox
{
public:
    BG5Layer1_154(int x, int y) : SystemBox(x, y, BG5Layer1_154_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("BG5_Layer1", 10);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 48;
        image = get_internal_image(4974);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_bg5layer1_154(int x, int y)
{
    return new (SystemBox::pool.create()) BG5Layer1_154(x, y);
}
class BG5Layer2_155 : public SystemBox
{
public:
    BG5Layer2_155(int x, int y) : SystemBox(x, y, BG5Layer2_155_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("BG5_Layer2", 10);
#endif
        flags |= BACKGROUND;
        width = 480;
        height = 48;
        image = get_internal_image(16212);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_bg5layer2_155(int x, int y)
{
    return new (SystemBox::pool.create()) BG5Layer2_155(x, y);
}
class BG5Layer3_156 : public SystemBox
{
public:
    BG5Layer3_156(int x, int y) : SystemBox(x, y, BG5Layer3_156_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("BG5_Layer3", 10);
#endif
        flags |= BACKGROUND;
        width = 600;
        height = 48;
        image = get_internal_image(8409);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_bg5layer3_156(int x, int y)
{
    return new (SystemBox::pool.create()) BG5Layer3_156(x, y);
}
class BG5Layer4_157 : public SystemBox
{
public:
    BG5Layer4_157(int x, int y) : SystemBox(x, y, BG5Layer4_157_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("BG5_Layer4", 10);
#endif
        flags |= BACKGROUND;
        width = 512;
        height = 48;
        image = get_internal_image(7392);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_bg5layer4_157(int x, int y)
{
    return new (SystemBox::pool.create()) BG5Layer4_157(x, y);
}
class BG6Layer1_158 : public SystemBox
{
public:
    BG6Layer1_158(int x, int y) : SystemBox(x, y, BG6Layer1_158_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("BG6_Layer1", 10);
#endif
        flags |= BACKGROUND;
        width = 384;
        height = 48;
        image = get_internal_image(5956);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_bg6layer1_158(int x, int y)
{
    return new (SystemBox::pool.create()) BG6Layer1_158(x, y);
}
class BG6Layer2_159 : public SystemBox
{
public:
    BG6Layer2_159(int x, int y) : SystemBox(x, y, BG6Layer2_159_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("BG6_Layer2", 10);
#endif
        flags |= BACKGROUND;
        width = 454;
        height = 48;
        image = get_internal_image(6215);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_bg6layer2_159(int x, int y)
{
    return new (SystemBox::pool.create()) BG6Layer2_159(x, y);
}
class BG6Layer3_160 : public SystemBox
{
public:
    BG6Layer3_160(int x, int y) : SystemBox(x, y, BG6Layer3_160_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("BG6_Layer3", 10);
#endif
        flags |= BACKGROUND;
        width = 280;
        height = 48;
        image = get_internal_image(6676);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_bg6layer3_160(int x, int y)
{
    return new (SystemBox::pool.create()) BG6Layer3_160(x, y);
}
class BG6Layer4_161 : public SystemBox
{
public:
    BG6Layer4_161(int x, int y) : SystemBox(x, y, BG6Layer4_161_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("BG6_Layer4", 10);
#endif
        flags |= BACKGROUND;
        width = 454;
        height = 48;
        image = get_internal_image(5659);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_bg6layer4_161(int x, int y)
{
    return new (SystemBox::pool.create()) BG6Layer4_161(x, y);
}
class BG7Layer1_162 : public SystemBox
{
public:
    BG7Layer1_162(int x, int y) : SystemBox(x, y, BG7Layer1_162_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("BG7_Layer1", 10);
#endif
        flags |= BACKGROUND;
        width = 480;
        height = 48;
        image = get_internal_image(11766);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_bg7layer1_162(int x, int y)
{
    return new (SystemBox::pool.create()) BG7Layer1_162(x, y);
}
class BG7Layer2_163 : public SystemBox
{
public:
    BG7Layer2_163(int x, int y) : SystemBox(x, y, BG7Layer2_163_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("BG7_Layer2", 10);
#endif
        flags |= BACKGROUND;
        width = 384;
        height = 48;
        image = get_internal_image(12602);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_bg7layer2_163(int x, int y)
{
    return new (SystemBox::pool.create()) BG7Layer2_163(x, y);
}
class BG7Layer3_164 : public SystemBox
{
public:
    BG7Layer3_164(int x, int y) : SystemBox(x, y, BG7Layer3_164_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("BG7_Layer3", 10);
#endif
        flags |= BACKGROUND;
        width = 560;
        height = 48;
        image = get_internal_image(5895);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_bg7layer3_164(int x, int y)
{
    return new (SystemBox::pool.create()) BG7Layer3_164(x, y);
}
class BGALayer1_165 : public SystemBox
{
public:
    BGALayer1_165(int x, int y) : SystemBox(x, y, BGALayer1_165_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("BGA_Layer1", 10);
#endif
        flags |= BACKGROUND;
        width = 300;
        height = 48;
        image = get_internal_image(8265);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_bgalayer1_165(int x, int y)
{
    return new (SystemBox::pool.create()) BGALayer1_165(x, y);
}
class BGALayer2_166 : public SystemBox
{
public:
    BGALayer2_166(int x, int y) : SystemBox(x, y, BGALayer2_166_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("BGA_Layer2", 10);
#endif
        flags |= BACKGROUND;
        width = 240;
        height = 48;
        image = get_internal_image(8264);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_bgalayer2_166(int x, int y)
{
    return new (SystemBox::pool.create()) BGALayer2_166(x, y);
}
class BGALayer3_167 : public SystemBox
{
public:
    BGALayer3_167(int x, int y) : SystemBox(x, y, BGALayer3_167_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("BGA_Layer3", 10);
#endif
        flags |= BACKGROUND;
        width = 480;
        height = 48;
        image = get_internal_image(8266);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_bgalayer3_167(int x, int y)
{
    return new (SystemBox::pool.create()) BGALayer3_167(x, y);
}
class BG8Layer1_168 : public SystemBox
{
public:
    BG8Layer1_168(int x, int y) : SystemBox(x, y, BG8Layer1_168_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("BG8_Layer1", 10);
#endif
        flags |= BACKGROUND;
        width = 400;
        height = 48;
        image = get_internal_image(13046);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_bg8layer1_168(int x, int y)
{
    return new (SystemBox::pool.create()) BG8Layer1_168(x, y);
}
class BG8Layer2_169 : public SystemBox
{
public:
    BG8Layer2_169(int x, int y) : SystemBox(x, y, BG8Layer2_169_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("BG8_Layer2", 10);
#endif
        flags |= BACKGROUND;
        width = 480;
        height = 48;
        image = get_internal_image(13049);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_bg8layer2_169(int x, int y)
{
    return new (SystemBox::pool.create()) BG8Layer2_169(x, y);
}
class BG8Layer3_170 : public SystemBox
{
public:
    BG8Layer3_170(int x, int y) : SystemBox(x, y, BG8Layer3_170_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("BG8_Layer3", 10);
#endif
        flags |= BACKGROUND;
        width = 432;
        height = 48;
        image = get_internal_image(6052);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_bg8layer3_170(int x, int y)
{
    return new (SystemBox::pool.create()) BG8Layer3_170(x, y);
}
class BG9Layer1_171 : public SystemBox
{
public:
    BG9Layer1_171(int x, int y) : SystemBox(x, y, BG9Layer1_171_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("BG9_Layer 1", 11);
#endif
        flags |= BACKGROUND;
        width = 512;
        height = 48;
        image = get_internal_image(2857);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_bg9layer1_171(int x, int y)
{
    return new (SystemBox::pool.create()) BG9Layer1_171(x, y);
}
class BG9Layer2_172 : public SystemBox
{
public:
    BG9Layer2_172(int x, int y) : SystemBox(x, y, BG9Layer2_172_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("BG9_Layer 2", 11);
#endif
        flags |= BACKGROUND;
        width = 512;
        height = 48;
        image = get_internal_image(2894);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_bg9layer2_172(int x, int y)
{
    return new (SystemBox::pool.create()) BG9Layer2_172(x, y);
}
class BG9Layer3_173 : public SystemBox
{
public:
    BG9Layer3_173(int x, int y) : SystemBox(x, y, BG9Layer3_173_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("BG9_Layer 3", 11);
#endif
        flags |= BACKGROUND;
        width = 512;
        height = 48;
        image = get_internal_image(6675);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_bg9layer3_173(int x, int y)
{
    return new (SystemBox::pool.create()) BG9Layer3_173(x, y);
}
class BG10Layer1_174 : public SystemBox
{
public:
    BG10Layer1_174(int x, int y) : SystemBox(x, y, BG10Layer1_174_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("BG10_Layer1", 11);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 48;
        image = get_internal_image(6696);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_bg10layer1_174(int x, int y)
{
    return new (SystemBox::pool.create()) BG10Layer1_174(x, y);
}
class BG10Layer2_175 : public SystemBox
{
public:
    BG10Layer2_175(int x, int y) : SystemBox(x, y, BG10Layer2_175_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("BG10_Layer 2", 12);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 48;
        image = get_internal_image(7195);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_bg10layer2_175(int x, int y)
{
    return new (SystemBox::pool.create()) BG10Layer2_175(x, y);
}
class BG10Layer3_176 : public SystemBox
{
public:
    BG10Layer3_176(int x, int y) : SystemBox(x, y, BG10Layer3_176_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("BG10_Layer 3", 12);
#endif
        flags |= BACKGROUND;
        width = 320;
        height = 48;
        image = get_internal_image(7623);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_bg10layer3_176(int x, int y)
{
    return new (SystemBox::pool.create()) BG10Layer3_176(x, y);
}
class BG10Layer4_177 : public SystemBox
{
public:
    BG10Layer4_177(int x, int y) : SystemBox(x, y, BG10Layer4_177_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("BG10_Layer 4", 12);
#endif
        flags |= BACKGROUND;
        width = 512;
        height = 48;
        image = get_internal_image(14233);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_bg10layer4_177(int x, int y)
{
    return new (SystemBox::pool.create()) BG10Layer4_177(x, y);
}
class BG11Layer1_178 : public SystemBox
{
public:
    BG11Layer1_178(int x, int y) : SystemBox(x, y, BG11Layer1_178_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("BG11_Layer1", 11);
#endif
        flags |= BACKGROUND;
        width = 400;
        height = 48;
        image = get_internal_image(15222);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_bg11layer1_178(int x, int y)
{
    return new (SystemBox::pool.create()) BG11Layer1_178(x, y);
}
class BG11Layer2_179 : public SystemBox
{
public:
    BG11Layer2_179(int x, int y) : SystemBox(x, y, BG11Layer2_179_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("BG11_Layer 2", 12);
#endif
        flags |= BACKGROUND;
        width = 640;
        height = 48;
        image = get_internal_image(15264);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_bg11layer2_179(int x, int y)
{
    return new (SystemBox::pool.create()) BG11Layer2_179(x, y);
}
class BG11Layer3_180 : public SystemBox
{
public:
    BG11Layer3_180(int x, int y) : SystemBox(x, y, BG11Layer3_180_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("BG11_Layer 3", 12);
#endif
        flags |= BACKGROUND;
        width = 640;
        height = 48;
        image = get_internal_image(15266);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_bg11layer3_180(int x, int y)
{
    return new (SystemBox::pool.create()) BG11Layer3_180(x, y);
}
class BG11Layer4_181 : public SystemBox
{
public:
    BG11Layer4_181(int x, int y) : SystemBox(x, y, BG11Layer4_181_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("BG11_Layer 4", 12);
#endif
        flags |= BACKGROUND;
        width = 568;
        height = 48;
        image = get_internal_image(15267);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_bg11layer4_181(int x, int y)
{
    return new (SystemBox::pool.create()) BG11Layer4_181(x, y);
}
class BG14Layer1_182 : public SystemBox
{
public:
    BG14Layer1_182(int x, int y) : SystemBox(x, y, BG14Layer1_182_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("BG14_Layer1", 11);
#endif
        flags |= BACKGROUND;
        width = 272;
        height = 48;
        image = get_internal_image(4560);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_bg14layer1_182(int x, int y)
{
    return new (SystemBox::pool.create()) BG14Layer1_182(x, y);
}
class BG12Layer1_183 : public SystemBox
{
public:
    BG12Layer1_183(int x, int y) : SystemBox(x, y, BG12Layer1_183_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("BG12_Layer1", 11);
#endif
        flags |= BACKGROUND;
        width = 480;
        height = 48;
        image = get_internal_image(15274);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_bg12layer1_183(int x, int y)
{
    return new (SystemBox::pool.create()) BG12Layer1_183(x, y);
}
class BG12Layer2_184 : public SystemBox
{
public:
    BG12Layer2_184(int x, int y) : SystemBox(x, y, BG12Layer2_184_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("BG12_Layer 2", 12);
#endif
        flags |= BACKGROUND;
        width = 360;
        height = 48;
        image = get_internal_image(991);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_bg12layer2_184(int x, int y)
{
    return new (SystemBox::pool.create()) BG12Layer2_184(x, y);
}
class BG12Layer3_185 : public SystemBox
{
public:
    BG12Layer3_185(int x, int y) : SystemBox(x, y, BG12Layer3_185_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("BG12_Layer 3", 12);
#endif
        flags |= BACKGROUND;
        width = 480;
        height = 48;
        image = get_internal_image(1018);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_bg12layer3_185(int x, int y)
{
    return new (SystemBox::pool.create()) BG12Layer3_185(x, y);
}
class BG13Layer1_186 : public SystemBox
{
public:
    BG13Layer1_186(int x, int y) : SystemBox(x, y, BG13Layer1_186_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("BG13_Layer1", 11);
#endif
        flags |= BACKGROUND;
        width = 2048;
        height = 48;
        image = get_internal_image(15269);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_bg13layer1_186(int x, int y)
{
    return new (SystemBox::pool.create()) BG13Layer1_186(x, y);
}
class BG13Layer2_187 : public SystemBox
{
public:
    BG13Layer2_187(int x, int y) : SystemBox(x, y, BG13Layer2_187_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("BG13_Layer 2", 12);
#endif
        flags |= BACKGROUND;
        width = 272;
        height = 48;
        image = get_internal_image(15273);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_bg13layer2_187(int x, int y)
{
    return new (SystemBox::pool.create()) BG13Layer2_187(x, y);
}
class BG12Layer4_188 : public SystemBox
{
public:
    BG12Layer4_188(int x, int y) : SystemBox(x, y, BG12Layer4_188_type)
    {
        // qualifiers: 99
#ifndef NDEBUG
        name = std::string("BG12_Layer 4", 12);
#endif
        flags |= BACKGROUND;
        width = 448;
        height = 48;
        image = get_internal_image(15268);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_bg12layer4_188(int x, int y)
{
    return new (SystemBox::pool.create()) BG12Layer4_188(x, y);
}
class QuickBackdrop_189 : public QuickBackdrop
{
public:
    QuickBackdrop_189(int x, int y) : QuickBackdrop(x, y, BACKGROUND_TYPE)
    {
#ifndef NDEBUG
        name = std::string("Quick Backdrop", 14);
#endif
        flags |= BACKGROUND;
        flags |= BACKGROUND_COL;
        width = 208;
        height = 128;
        color = Color(0, 0, 0);
        gradient_type = NONE_GRADIENT;
        outline = 0;
    }
};
FrameObject * create_quickbackdrop_189(int x, int y)
{
    return new (QuickBackdrop::pool.create()) QuickBackdrop_189(x, y);
}
class CheckerPattern_190 : public SystemBox
{
public:
    CheckerPattern_190(int x, int y) : SystemBox(x, y, CheckerPattern_190_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Checker pattern", 15);
#endif
        flags |= BACKGROUND;
        width = 160;
        height = 320;
        image = get_internal_image(905);
        type = PATTERN_IMAGE;
        create_alterables();
    }
};
FrameObject * create_checkerpattern_190(int x, int y)
{
    return new (SystemBox::pool.create()) CheckerPattern_190(x, y);
}
static Image* images_recordback_191_0_0[1];
static Direction direction_recordback_191_0_0 = {0, 50, 50, 0, 1, images_recordback_191_0_0, 1};
static Animation anim_recordback_191_0 = {&direction_recordback_191_0_0, &direction_recordback_191_0_0, &direction_recordback_191_0_0, &direction_recordback_191_0_0, &direction_recordback_191_0_0, &direction_recordback_191_0_0, &direction_recordback_191_0_0, &direction_recordback_191_0_0, &direction_recordback_191_0_0, &direction_recordback_191_0_0, &direction_recordback_191_0_0, &direction_recordback_191_0_0, &direction_recordback_191_0_0, &direction_recordback_191_0_0, &direction_recordback_191_0_0, &direction_recordback_191_0_0, NULL, &direction_recordback_191_0_0, &direction_recordback_191_0_0, &direction_recordback_191_0_0, &direction_recordback_191_0_0, &direction_recordback_191_0_0, &direction_recordback_191_0_0, &direction_recordback_191_0_0, &direction_recordback_191_0_0, &direction_recordback_191_0_0, &direction_recordback_191_0_0, &direction_recordback_191_0_0, &direction_recordback_191_0_0, &direction_recordback_191_0_0, &direction_recordback_191_0_0, &direction_recordback_191_0_0};
static Animation * anim_array_recordback_191[1] = {&anim_recordback_191_0};
static Animations anim_recordback_191 = {1, &anim_array_recordback_191[0]};
static bool anim_recordback_191_initialized;
class RecordBack_191 : public Active
{
public:
    RecordBack_191(int x, int y) : Active(x, y, RecordBack_191_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Record Back", 11);
#endif
        set_visible(false);
        this->animations = &anim_recordback_191;
        if (!anim_recordback_191_initialized) {
            anim_recordback_191_initialized = true;
            images_recordback_191_0_0[0] = get_internal_image(3826);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(true);
        set_direction(0);
        create_alterables();
    }
};
FrameObject * create_recordback_191(int x, int y)
{
    return new (Active::pool.create()) RecordBack_191(x, y);
}
static Image* images_sweep_192_0_0[1];
static Direction direction_sweep_192_0_0 = {0, 50, 50, 0, 1, images_sweep_192_0_0, 1};
static Animation anim_sweep_192_0 = {&direction_sweep_192_0_0, &direction_sweep_192_0_0, &direction_sweep_192_0_0, &direction_sweep_192_0_0, &direction_sweep_192_0_0, &direction_sweep_192_0_0, &direction_sweep_192_0_0, &direction_sweep_192_0_0, &direction_sweep_192_0_0, &direction_sweep_192_0_0, &direction_sweep_192_0_0, &direction_sweep_192_0_0, &direction_sweep_192_0_0, &direction_sweep_192_0_0, &direction_sweep_192_0_0, &direction_sweep_192_0_0, NULL, &direction_sweep_192_0_0, &direction_sweep_192_0_0, &direction_sweep_192_0_0, &direction_sweep_192_0_0, &direction_sweep_192_0_0, &direction_sweep_192_0_0, &direction_sweep_192_0_0, &direction_sweep_192_0_0, &direction_sweep_192_0_0, &direction_sweep_192_0_0, &direction_sweep_192_0_0, &direction_sweep_192_0_0, &direction_sweep_192_0_0, &direction_sweep_192_0_0, &direction_sweep_192_0_0};
static Animation * anim_array_sweep_192[1] = {&anim_sweep_192_0};
static Animations anim_sweep_192 = {1, &anim_array_sweep_192[0]};
static bool anim_sweep_192_initialized;
class Sweep_192 : public Active
{
public:
    Sweep_192(int x, int y) : Active(x, y, Sweep_192_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Sweep", 5);
#endif
        this->animations = &anim_sweep_192;
        if (!anim_sweep_192_initialized) {
            anim_sweep_192_initialized = true;
            images_sweep_192_0_0[0] = get_internal_image(1270);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_sweep_192(int x, int y)
{
    return new (Active::pool.create()) Sweep_192(x, y);
}
static Image* images_ringsparkle_193_4_0[7];
static Direction direction_ringsparkle_193_4_0 = {0, 25, 25, 0, 1, images_ringsparkle_193_4_0, 7};
static Animation anim_ringsparkle_193_4 = {&direction_ringsparkle_193_4_0, &direction_ringsparkle_193_4_0, &direction_ringsparkle_193_4_0, &direction_ringsparkle_193_4_0, &direction_ringsparkle_193_4_0, &direction_ringsparkle_193_4_0, &direction_ringsparkle_193_4_0, &direction_ringsparkle_193_4_0, &direction_ringsparkle_193_4_0, &direction_ringsparkle_193_4_0, &direction_ringsparkle_193_4_0, &direction_ringsparkle_193_4_0, &direction_ringsparkle_193_4_0, &direction_ringsparkle_193_4_0, &direction_ringsparkle_193_4_0, &direction_ringsparkle_193_4_0, NULL, &direction_ringsparkle_193_4_0, &direction_ringsparkle_193_4_0, &direction_ringsparkle_193_4_0, &direction_ringsparkle_193_4_0, &direction_ringsparkle_193_4_0, &direction_ringsparkle_193_4_0, &direction_ringsparkle_193_4_0, &direction_ringsparkle_193_4_0, &direction_ringsparkle_193_4_0, &direction_ringsparkle_193_4_0, &direction_ringsparkle_193_4_0, &direction_ringsparkle_193_4_0, &direction_ringsparkle_193_4_0, &direction_ringsparkle_193_4_0, &direction_ringsparkle_193_4_0};
static Animation * anim_array_ringsparkle_193[5] = {NULL, NULL, NULL, NULL, &anim_ringsparkle_193_4};
static Animations anim_ringsparkle_193 = {5, &anim_array_ringsparkle_193[0]};
static bool anim_ringsparkle_193_initialized;
class RingSparkle_193 : public Active
{
public:
    RingSparkle_193(int x, int y) : Active(x, y, RingSparkle_193_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Ring Sparkle", 12);
#endif
        this->animations = &anim_ringsparkle_193;
        if (!anim_ringsparkle_193_initialized) {
            anim_ringsparkle_193_initialized = true;
            images_ringsparkle_193_4_0[0] = get_internal_image(1060);
            images_ringsparkle_193_4_0[1] = get_internal_image(1061);
            images_ringsparkle_193_4_0[2] = get_internal_image(1062);
            images_ringsparkle_193_4_0[3] = get_internal_image(1063);
            images_ringsparkle_193_4_0[4] = get_internal_image(1064);
            images_ringsparkle_193_4_0[5] = get_internal_image(1065);
            images_ringsparkle_193_4_0[6] = get_internal_image(379);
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
FrameObject * create_ringsparkle_193(int x, int y)
{
    return new (Active::pool.create()) RingSparkle_193(x, y);
}
static Image* images_mahjong_195_0_0[1];
static Direction direction_mahjong_195_0_0 = {0, 50, 50, 0, 1, images_mahjong_195_0_0, 1};
static Animation anim_mahjong_195_0 = {&direction_mahjong_195_0_0, &direction_mahjong_195_0_0, &direction_mahjong_195_0_0, &direction_mahjong_195_0_0, &direction_mahjong_195_0_0, &direction_mahjong_195_0_0, &direction_mahjong_195_0_0, &direction_mahjong_195_0_0, &direction_mahjong_195_0_0, &direction_mahjong_195_0_0, &direction_mahjong_195_0_0, &direction_mahjong_195_0_0, &direction_mahjong_195_0_0, &direction_mahjong_195_0_0, &direction_mahjong_195_0_0, &direction_mahjong_195_0_0, NULL, &direction_mahjong_195_0_0, &direction_mahjong_195_0_0, &direction_mahjong_195_0_0, &direction_mahjong_195_0_0, &direction_mahjong_195_0_0, &direction_mahjong_195_0_0, &direction_mahjong_195_0_0, &direction_mahjong_195_0_0, &direction_mahjong_195_0_0, &direction_mahjong_195_0_0, &direction_mahjong_195_0_0, &direction_mahjong_195_0_0, &direction_mahjong_195_0_0, &direction_mahjong_195_0_0, &direction_mahjong_195_0_0};
static Animation * anim_array_mahjong_195[1] = {&anim_mahjong_195_0};
static Animations anim_mahjong_195 = {1, &anim_array_mahjong_195[0]};
static bool anim_mahjong_195_initialized;
class Mahjong_195 : public Active
{
public:
    Mahjong_195(int x, int y) : Active(x, y, Mahjong_195_type)
    {
        // qualifiers: 1
#ifndef NDEBUG
        name = std::string("Mahjong", 7);
#endif
        set_visible(false);
        this->animations = &anim_mahjong_195;
        if (!anim_mahjong_195_initialized) {
            anim_mahjong_195_initialized = true;
            images_mahjong_195_0_0[0] = get_internal_image(5325);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_mahjong_195(int x, int y)
{
    return new (Active::pool.create()) Mahjong_195(x, y);
}
static Image* images_start_196_0_0[1];
static Direction direction_start_196_0_0 = {0, 50, 50, 0, 1, images_start_196_0_0, 1};
static Animation anim_start_196_0 = {&direction_start_196_0_0, &direction_start_196_0_0, &direction_start_196_0_0, &direction_start_196_0_0, &direction_start_196_0_0, &direction_start_196_0_0, &direction_start_196_0_0, &direction_start_196_0_0, &direction_start_196_0_0, &direction_start_196_0_0, &direction_start_196_0_0, &direction_start_196_0_0, &direction_start_196_0_0, &direction_start_196_0_0, &direction_start_196_0_0, &direction_start_196_0_0, NULL, &direction_start_196_0_0, &direction_start_196_0_0, &direction_start_196_0_0, &direction_start_196_0_0, &direction_start_196_0_0, &direction_start_196_0_0, &direction_start_196_0_0, &direction_start_196_0_0, &direction_start_196_0_0, &direction_start_196_0_0, &direction_start_196_0_0, &direction_start_196_0_0, &direction_start_196_0_0, &direction_start_196_0_0, &direction_start_196_0_0};
static Animation * anim_array_start_196[1] = {&anim_start_196_0};
static Animations anim_start_196 = {1, &anim_array_start_196[0]};
static bool anim_start_196_initialized;
class Start_196 : public Active
{
public:
    Start_196(int x, int y) : Active(x, y, Start_196_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Start\?", 6);
#endif
        this->animations = &anim_start_196;
        if (!anim_start_196_initialized) {
            anim_start_196_initialized = true;
            images_start_196_0_0[0] = get_internal_image(3403);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_start_196(int x, int y)
{
    return new (Active::pool.create()) Start_196(x, y);
}
static Image* images_recordcolon2_197_0_0[1];
static Direction direction_recordcolon2_197_0_0 = {0, 50, 50, 0, 1, images_recordcolon2_197_0_0, 1};
static Animation anim_recordcolon2_197_0 = {&direction_recordcolon2_197_0_0, &direction_recordcolon2_197_0_0, &direction_recordcolon2_197_0_0, &direction_recordcolon2_197_0_0, &direction_recordcolon2_197_0_0, &direction_recordcolon2_197_0_0, &direction_recordcolon2_197_0_0, &direction_recordcolon2_197_0_0, &direction_recordcolon2_197_0_0, &direction_recordcolon2_197_0_0, &direction_recordcolon2_197_0_0, &direction_recordcolon2_197_0_0, &direction_recordcolon2_197_0_0, &direction_recordcolon2_197_0_0, &direction_recordcolon2_197_0_0, &direction_recordcolon2_197_0_0, NULL, &direction_recordcolon2_197_0_0, &direction_recordcolon2_197_0_0, &direction_recordcolon2_197_0_0, &direction_recordcolon2_197_0_0, &direction_recordcolon2_197_0_0, &direction_recordcolon2_197_0_0, &direction_recordcolon2_197_0_0, &direction_recordcolon2_197_0_0, &direction_recordcolon2_197_0_0, &direction_recordcolon2_197_0_0, &direction_recordcolon2_197_0_0, &direction_recordcolon2_197_0_0, &direction_recordcolon2_197_0_0, &direction_recordcolon2_197_0_0, &direction_recordcolon2_197_0_0};
static Animation * anim_array_recordcolon2_197[1] = {&anim_recordcolon2_197_0};
static Animations anim_recordcolon2_197 = {1, &anim_array_recordcolon2_197[0]};
static bool anim_recordcolon2_197_initialized;
class RecordColon2_197 : public Active
{
public:
    RecordColon2_197(int x, int y) : Active(x, y, RecordColon2_197_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Record_Colon 2", 14);
#endif
        this->animations = &anim_recordcolon2_197;
        if (!anim_recordcolon2_197_initialized) {
            anim_recordcolon2_197_initialized = true;
            images_recordcolon2_197_0_0[0] = get_internal_image(8267);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_recordcolon2_197(int x, int y)
{
    return new (Active::pool.create()) RecordColon2_197(x, y);
}
static Image* images_recordlabel_198_0_0[1];
static Direction direction_recordlabel_198_0_0 = {0, 50, 50, 0, 1, images_recordlabel_198_0_0, 1};
static Image* images_recordlabel_198_0_8[1];
static Direction direction_recordlabel_198_0_8 = {8, 50, 50, 0, 1, images_recordlabel_198_0_8, 1};
static Animation anim_recordlabel_198_0 = {&direction_recordlabel_198_0_0, &direction_recordlabel_198_0_0, &direction_recordlabel_198_0_0, &direction_recordlabel_198_0_0, NULL, &direction_recordlabel_198_0_8, &direction_recordlabel_198_0_8, &direction_recordlabel_198_0_8, &direction_recordlabel_198_0_8, &direction_recordlabel_198_0_8, &direction_recordlabel_198_0_8, &direction_recordlabel_198_0_8, &direction_recordlabel_198_0_8, &direction_recordlabel_198_0_8, &direction_recordlabel_198_0_8, &direction_recordlabel_198_0_8, &direction_recordlabel_198_0_8, &direction_recordlabel_198_0_8, &direction_recordlabel_198_0_8, &direction_recordlabel_198_0_8, NULL, &direction_recordlabel_198_0_0, &direction_recordlabel_198_0_0, &direction_recordlabel_198_0_0, &direction_recordlabel_198_0_0, &direction_recordlabel_198_0_0, &direction_recordlabel_198_0_0, &direction_recordlabel_198_0_0, &direction_recordlabel_198_0_0, &direction_recordlabel_198_0_0, &direction_recordlabel_198_0_0, &direction_recordlabel_198_0_0};
static Animation * anim_array_recordlabel_198[1] = {&anim_recordlabel_198_0};
static Animations anim_recordlabel_198 = {1, &anim_array_recordlabel_198[0]};
static bool anim_recordlabel_198_initialized;
class RecordLabel_198 : public Active
{
public:
    RecordLabel_198(int x, int y) : Active(x, y, RecordLabel_198_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Record Label", 12);
#endif
        this->animations = &anim_recordlabel_198;
        if (!anim_recordlabel_198_initialized) {
            anim_recordlabel_198_initialized = true;
            images_recordlabel_198_0_0[0] = get_internal_image(10623);
            images_recordlabel_198_0_8[0] = get_internal_image(10653);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_recordlabel_198(int x, int y)
{
    return new (Active::pool.create()) RecordLabel_198(x, y);
}
static Image* images_active11_199_0_0[1];
static Direction direction_active11_199_0_0 = {0, 50, 50, 0, 1, images_active11_199_0_0, 1};
static Animation anim_active11_199_0 = {&direction_active11_199_0_0, &direction_active11_199_0_0, &direction_active11_199_0_0, &direction_active11_199_0_0, &direction_active11_199_0_0, &direction_active11_199_0_0, &direction_active11_199_0_0, &direction_active11_199_0_0, &direction_active11_199_0_0, &direction_active11_199_0_0, &direction_active11_199_0_0, &direction_active11_199_0_0, &direction_active11_199_0_0, &direction_active11_199_0_0, &direction_active11_199_0_0, &direction_active11_199_0_0, NULL, &direction_active11_199_0_0, &direction_active11_199_0_0, &direction_active11_199_0_0, &direction_active11_199_0_0, &direction_active11_199_0_0, &direction_active11_199_0_0, &direction_active11_199_0_0, &direction_active11_199_0_0, &direction_active11_199_0_0, &direction_active11_199_0_0, &direction_active11_199_0_0, &direction_active11_199_0_0, &direction_active11_199_0_0, &direction_active11_199_0_0, &direction_active11_199_0_0};
static Animation * anim_array_active11_199[1] = {&anim_active11_199_0};
static Animations anim_active11_199 = {1, &anim_array_active11_199[0]};
static bool anim_active11_199_initialized;
class Active11_199 : public Active
{
public:
    Active11_199(int x, int y) : Active(x, y, Active11_199_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Active 11", 9);
#endif
        this->animations = &anim_active11_199;
        if (!anim_active11_199_initialized) {
            anim_active11_199_initialized = true;
            images_active11_199_0_0[0] = get_internal_image(1177);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_active11_199(int x, int y)
{
    return new (Active::pool.create()) Active11_199(x, y);
}
static Image* images_stageicon1_200_0_0[16];
static Direction direction_stageicon1_200_0_0 = {0, 50, 50, 0, 1, images_stageicon1_200_0_0, 16};
static Image* images_stageicon1_200_0_31[16];
static Direction direction_stageicon1_200_0_31 = {31, 0, 0, 0, 1, images_stageicon1_200_0_31, 16};
static Animation anim_stageicon1_200_0 = {&direction_stageicon1_200_0_0, &direction_stageicon1_200_0_0, &direction_stageicon1_200_0_0, &direction_stageicon1_200_0_0, &direction_stageicon1_200_0_0, &direction_stageicon1_200_0_0, &direction_stageicon1_200_0_0, &direction_stageicon1_200_0_0, &direction_stageicon1_200_0_0, &direction_stageicon1_200_0_0, &direction_stageicon1_200_0_0, &direction_stageicon1_200_0_0, &direction_stageicon1_200_0_0, &direction_stageicon1_200_0_0, &direction_stageicon1_200_0_0, &direction_stageicon1_200_0_0, &direction_stageicon1_200_0_31, &direction_stageicon1_200_0_31, &direction_stageicon1_200_0_31, &direction_stageicon1_200_0_31, &direction_stageicon1_200_0_31, &direction_stageicon1_200_0_31, &direction_stageicon1_200_0_31, &direction_stageicon1_200_0_31, &direction_stageicon1_200_0_31, &direction_stageicon1_200_0_31, &direction_stageicon1_200_0_31, &direction_stageicon1_200_0_31, &direction_stageicon1_200_0_31, &direction_stageicon1_200_0_31, &direction_stageicon1_200_0_31, &direction_stageicon1_200_0_31};
static Animation * anim_array_stageicon1_200[1] = {&anim_stageicon1_200_0};
static Animations anim_stageicon1_200 = {1, &anim_array_stageicon1_200[0]};
static bool anim_stageicon1_200_initialized;
class StageIcon1_200 : public Active
{
public:
    StageIcon1_200(int x, int y) : Active(x, y, StageIcon1_200_type)
    {
        // qualifiers: 13
#ifndef NDEBUG
        name = std::string("Stage icon 1", 12);
#endif
        this->animations = &anim_stageicon1_200;
        if (!anim_stageicon1_200_initialized) {
            anim_stageicon1_200_initialized = true;
            images_stageicon1_200_0_0[0] = get_internal_image(2581);
            images_stageicon1_200_0_0[1] = get_internal_image(1719);
            images_stageicon1_200_0_0[2] = get_internal_image(4652);
            images_stageicon1_200_0_0[3] = get_internal_image(4677);
            images_stageicon1_200_0_0[4] = get_internal_image(1492);
            images_stageicon1_200_0_0[5] = get_internal_image(7277);
            images_stageicon1_200_0_0[6] = get_internal_image(11767);
            images_stageicon1_200_0_0[7] = get_internal_image(13047);
            images_stageicon1_200_0_0[8] = get_internal_image(663);
            images_stageicon1_200_0_0[9] = get_internal_image(10129);
            images_stageicon1_200_0_0[10] = get_internal_image(5860);
            images_stageicon1_200_0_0[11] = get_internal_image(5862);
            images_stageicon1_200_0_0[12] = get_internal_image(15158);
            images_stageicon1_200_0_0[13] = get_internal_image(15162);
            images_stageicon1_200_0_0[14] = get_internal_image(3831);
            images_stageicon1_200_0_0[15] = get_internal_image(2299);
            images_stageicon1_200_0_31[0] = get_internal_image(3574);
            images_stageicon1_200_0_31[1] = get_internal_image(1356);
            images_stageicon1_200_0_31[2] = get_internal_image(339);
            images_stageicon1_200_0_31[3] = get_internal_image(4679);
            images_stageicon1_200_0_31[4] = get_internal_image(2169);
            images_stageicon1_200_0_31[5] = get_internal_image(659);
            images_stageicon1_200_0_31[6] = get_internal_image(11765);
            images_stageicon1_200_0_31[7] = get_internal_image(13048);
            images_stageicon1_200_0_31[8] = get_internal_image(664);
            images_stageicon1_200_0_31[9] = get_internal_image(10130);
            images_stageicon1_200_0_31[10] = get_internal_image(5859);
            images_stageicon1_200_0_31[11] = get_internal_image(5861);
            images_stageicon1_200_0_31[12] = get_internal_image(15159);
            images_stageicon1_200_0_31[13] = get_internal_image(15166);
            images_stageicon1_200_0_31[14] = get_internal_image(3866);
            images_stageicon1_200_0_31[15] = get_internal_image(140);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
        alterables->values.set(3, 1);
    }
};
FrameObject * create_stageicon1_200(int x, int y)
{
    return new (Active::pool.create()) StageIcon1_200(x, y);
}
static Image* images_stagename_201_0_0[17];
static Direction direction_stagename_201_0_0 = {0, 0, 0, 0, 1, images_stagename_201_0_0, 17};
static Image* images_stagename_201_0_1[1];
static Direction direction_stagename_201_0_1 = {1, 50, 50, 0, 1, images_stagename_201_0_1, 1};
static Animation anim_stagename_201_0 = {&direction_stagename_201_0_0, &direction_stagename_201_0_1, &direction_stagename_201_0_1, &direction_stagename_201_0_1, &direction_stagename_201_0_1, &direction_stagename_201_0_1, &direction_stagename_201_0_1, &direction_stagename_201_0_1, &direction_stagename_201_0_1, &direction_stagename_201_0_1, &direction_stagename_201_0_1, &direction_stagename_201_0_1, &direction_stagename_201_0_1, &direction_stagename_201_0_1, &direction_stagename_201_0_1, &direction_stagename_201_0_1, &direction_stagename_201_0_1, &direction_stagename_201_0_0, &direction_stagename_201_0_0, &direction_stagename_201_0_0, &direction_stagename_201_0_0, &direction_stagename_201_0_0, &direction_stagename_201_0_0, &direction_stagename_201_0_0, &direction_stagename_201_0_0, &direction_stagename_201_0_0, &direction_stagename_201_0_0, &direction_stagename_201_0_0, &direction_stagename_201_0_0, &direction_stagename_201_0_0, &direction_stagename_201_0_0, &direction_stagename_201_0_0};
static Animation * anim_array_stagename_201[1] = {&anim_stagename_201_0};
static Animations anim_stagename_201 = {1, &anim_array_stagename_201[0]};
static bool anim_stagename_201_initialized;
class StageName_201 : public Active
{
public:
    StageName_201(int x, int y) : Active(x, y, StageName_201_type)
    {
        // qualifiers: 1
#ifndef NDEBUG
        name = std::string("Stage name", 10);
#endif
        this->animations = &anim_stagename_201;
        if (!anim_stagename_201_initialized) {
            anim_stagename_201_initialized = true;
            images_stagename_201_0_0[0] = get_internal_image(1545);
            images_stagename_201_0_0[1] = get_internal_image(3399);
            images_stagename_201_0_0[2] = get_internal_image(6688);
            images_stagename_201_0_0[3] = get_internal_image(4680);
            images_stagename_201_0_0[4] = get_internal_image(2168);
            images_stagename_201_0_0[5] = get_internal_image(3136);
            images_stagename_201_0_0[6] = get_internal_image(11768);
            images_stagename_201_0_0[7] = get_internal_image(12606);
            images_stagename_201_0_0[8] = get_internal_image(12608);
            images_stagename_201_0_0[9] = get_internal_image(12607);
            images_stagename_201_0_0[10] = get_internal_image(6107);
            images_stagename_201_0_0[11] = get_internal_image(5896);
            images_stagename_201_0_0[12] = get_internal_image(5897);
            images_stagename_201_0_0[13] = get_internal_image(6156);
            images_stagename_201_0_0[14] = get_internal_image(3868);
            images_stagename_201_0_0[15] = get_internal_image(3396);
            images_stagename_201_0_0[16] = get_internal_image(3396);
            images_stagename_201_0_1[0] = get_internal_image(3396);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_stagename_201(int x, int y)
{
    return new (Active::pool.create()) StageName_201(x, y);
}
static Image* images_crystalcursor_202_0_0[7];
static Direction direction_crystalcursor_202_0_0 = {0, 18, 18, 0, -1, images_crystalcursor_202_0_0, 7};
static Image* images_crystalcursor_202_0_8[7];
static Direction direction_crystalcursor_202_0_8 = {8, 18, 18, 0, -1, images_crystalcursor_202_0_8, 7};
static Animation anim_crystalcursor_202_0 = {&direction_crystalcursor_202_0_0, &direction_crystalcursor_202_0_0, &direction_crystalcursor_202_0_0, &direction_crystalcursor_202_0_0, NULL, &direction_crystalcursor_202_0_8, &direction_crystalcursor_202_0_8, &direction_crystalcursor_202_0_8, &direction_crystalcursor_202_0_8, &direction_crystalcursor_202_0_8, &direction_crystalcursor_202_0_8, &direction_crystalcursor_202_0_8, &direction_crystalcursor_202_0_8, &direction_crystalcursor_202_0_8, &direction_crystalcursor_202_0_8, &direction_crystalcursor_202_0_8, &direction_crystalcursor_202_0_8, &direction_crystalcursor_202_0_8, &direction_crystalcursor_202_0_8, &direction_crystalcursor_202_0_8, NULL, &direction_crystalcursor_202_0_0, &direction_crystalcursor_202_0_0, &direction_crystalcursor_202_0_0, &direction_crystalcursor_202_0_0, &direction_crystalcursor_202_0_0, &direction_crystalcursor_202_0_0, &direction_crystalcursor_202_0_0, &direction_crystalcursor_202_0_0, &direction_crystalcursor_202_0_0, &direction_crystalcursor_202_0_0, &direction_crystalcursor_202_0_0};
static Animation * anim_array_crystalcursor_202[1] = {&anim_crystalcursor_202_0};
static Animations anim_crystalcursor_202 = {1, &anim_array_crystalcursor_202[0]};
static bool anim_crystalcursor_202_initialized;
class CrystalCursor_202 : public Active
{
public:
    CrystalCursor_202(int x, int y) : Active(x, y, CrystalCursor_202_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Crystal cursor", 14);
#endif
        this->animations = &anim_crystalcursor_202;
        if (!anim_crystalcursor_202_initialized) {
            anim_crystalcursor_202_initialized = true;
            images_crystalcursor_202_0_0[0] = get_internal_image(5291);
            images_crystalcursor_202_0_0[1] = get_internal_image(5973);
            images_crystalcursor_202_0_0[2] = get_internal_image(6077);
            images_crystalcursor_202_0_0[3] = get_internal_image(6072);
            images_crystalcursor_202_0_0[4] = get_internal_image(6073);
            images_crystalcursor_202_0_0[5] = get_internal_image(6074);
            images_crystalcursor_202_0_0[6] = get_internal_image(6075);
            images_crystalcursor_202_0_8[0] = get_internal_image(12008);
            images_crystalcursor_202_0_8[1] = get_internal_image(12009);
            images_crystalcursor_202_0_8[2] = get_internal_image(6079);
            images_crystalcursor_202_0_8[3] = get_internal_image(6212);
            images_crystalcursor_202_0_8[4] = get_internal_image(9360);
            images_crystalcursor_202_0_8[5] = get_internal_image(12006);
            images_crystalcursor_202_0_8[6] = get_internal_image(12007);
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
FrameObject * create_crystalcursor_202(int x, int y)
{
    return new (Active::pool.create()) CrystalCursor_202(x, y);
}
static Image* images_stageselect_203_0_0[1];
static Direction direction_stageselect_203_0_0 = {0, 50, 50, 0, 1, images_stageselect_203_0_0, 1};
static Image* images_stageselect_203_0_8[1];
static Direction direction_stageselect_203_0_8 = {8, 50, 50, 0, 1, images_stageselect_203_0_8, 1};
static Animation anim_stageselect_203_0 = {&direction_stageselect_203_0_0, &direction_stageselect_203_0_0, &direction_stageselect_203_0_0, &direction_stageselect_203_0_0, NULL, &direction_stageselect_203_0_8, &direction_stageselect_203_0_8, &direction_stageselect_203_0_8, &direction_stageselect_203_0_8, &direction_stageselect_203_0_8, &direction_stageselect_203_0_8, &direction_stageselect_203_0_8, &direction_stageselect_203_0_8, &direction_stageselect_203_0_8, &direction_stageselect_203_0_8, &direction_stageselect_203_0_8, &direction_stageselect_203_0_8, &direction_stageselect_203_0_8, &direction_stageselect_203_0_8, &direction_stageselect_203_0_8, NULL, &direction_stageselect_203_0_0, &direction_stageselect_203_0_0, &direction_stageselect_203_0_0, &direction_stageselect_203_0_0, &direction_stageselect_203_0_0, &direction_stageselect_203_0_0, &direction_stageselect_203_0_0, &direction_stageselect_203_0_0, &direction_stageselect_203_0_0, &direction_stageselect_203_0_0, &direction_stageselect_203_0_0};
static Animation * anim_array_stageselect_203[1] = {&anim_stageselect_203_0};
static Animations anim_stageselect_203 = {1, &anim_array_stageselect_203[0]};
static bool anim_stageselect_203_initialized;
class StageSelect_203 : public Active
{
public:
    StageSelect_203(int x, int y) : Active(x, y, StageSelect_203_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("Stage Select", 12);
#endif
        this->animations = &anim_stageselect_203;
        if (!anim_stageselect_203_initialized) {
            anim_stageselect_203_initialized = true;
            images_stageselect_203_0_0[0] = get_internal_image(223);
            images_stageselect_203_0_8[0] = get_internal_image(320);
        }
        active_flags |= TRANSPARENT;
        animation = STOPPED;
        current_animation = animation;
        initialize_active(false);
        create_alterables();
    }
};
FrameObject * create_stageselect_203(int x, int y)
{
    return new (Active::pool.create()) StageSelect_203(x, y);
}
class TimeRecordMil_204 : public Counter
{
public:
    TimeRecordMil_204(int x, int y) : Counter(x, y, TimeRecordMil_204_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("TimeRecord_Mil", 14);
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
FrameObject * create_timerecordmil_204(int x, int y)
{
    return new (Counter::pool.create()) TimeRecordMil_204(x, y);
}
class CrystalRecord_205 : public Counter
{
public:
    CrystalRecord_205(int x, int y) : Counter(x, y, CrystalRecord_205_type)
    {
        // qualifiers: 
#ifndef NDEBUG
        name = std::string("CrystalRecord", 13);
#endif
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
            counter_images[10] = get_internal_image(3572);
            counter_images[11] = get_internal_image(1546);
            counter_images[12] = get_internal_image(3945);
            counter_images[13] = get_internal_image(209);
        }
        images = (Image**)&counter_images;
        image_count = 14;
        minimum = 0;
        maximum = 9999;
        set(0);
    }
};
FrameObject * create_crystalrecord_205(int x, int y)
{
    return new (Counter::pool.create()) CrystalRecord_205(x, y);
}
