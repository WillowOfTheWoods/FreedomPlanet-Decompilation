#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_20319()
{
    // event 1862_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto event_1862_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (22))) goto event_1862_84_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (0))) { it.deselect(); continue; }
        }
        if (!levelcardfade_480_instances.has_selection()) goto event_1862_84_end;
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 101);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(4);
        ((Active*)get_instance(dialogbox2_586_instances))->set_y(((Active*)get_instance(dialogbox2_586_instances))->get_y()+20);
    }
    event_1862_84_end: ;
}
void Frames::event_func_20320()
{
    // event 1863_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto event_1863_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (101))) goto event_1863_84_end;
        if (!((media.get_channel_position(-1 +20)) > (4000))) goto event_1863_84_end;
        if (!((media.get_channel_position(-1 +20)) < (4750))) goto event_1863_84_end;
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(28);
        }
    }
    event_1863_84_end: ;
}
void Frames::event_func_20321()
{
    // event 1864_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto event_1864_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (101))) goto event_1864_84_end;
        if (!((media.get_channel_position(-1 +20)) > (4750))) goto event_1864_84_end;
        if (once_condition_1864_84) goto event_1864_84_end;
        once_condition_1864_84 = true;
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(16);
        }
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(6, 16);
    }
    event_1864_84_end: ;
}
void Frames::event_func_20322()
{
    // event 1865_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto event_1865_84_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1865_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (101))) goto event_1865_84_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1865_84_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        media.stop_channel(20-1);
        levelcardfade_480_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade_480(0, 0), 6);
            levelcardfade_480_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
        }
    }
    event_1865_84_end: ;
}
void Frames::event_func_20323()
{
    // event 1866_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto event_1866_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (24))) goto event_1866_84_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-get_min(((Active*)*it)->alterables->values.get(1), 128));
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 3);
        }
    }
    event_1866_84_end: ;
}
void Frames::event_func_20324()
{
    // event 1867_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto event_1867_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (24))) goto event_1867_84_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade_480_instances.has_selection()) goto event_1867_84_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        if (!group_main_engine_level_specific_methods_cutscenes_cities_unite_final_assault_kingdom_stone_wave_1) {
            group_main_engine_level_specific_methods_cutscenes_cities_unite_final_assault_kingdom_stone_wave_1 = true;
        }
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->set_x(4739);
            ((Active*)*it)->set_y(759);
            ((Active*)*it)->force_animation(5);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(16);
        }
            group_main_engine_level_specific_methods_cutscenes_pangu_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_cities_unite_final_assault_syntax_1) {
            group_main_engine_level_specific_methods_cutscenes_cities_unite_final_assault_syntax_1 = true;
        }
        ((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(npcsyntax_2534_instances))->alterables->values.set(14, 1);
        npcsyntaxleftarm_2532_instances.clear_selection();
        spread_value(npcsyntaxleftarm_2532_instances, 0, 0);
        npcsyntaxrightarm_2533_instances.clear_selection();
        spread_value(npcsyntaxrightarm_2533_instances, 0, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 3200+global_values->get(16)*0.5);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 320-global_values->get(17)*0.5);
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(0);
        ((Active*)get_instance(npcserpentine_965_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox2_586_instances))->set_y(((Active*)get_instance(dialogbox2_586_instances))->get_y()-20);
    }
    event_1867_84_end: ;
}
void Frames::event_func_20325()
{
    // event 1868_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto event_1868_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (25))) goto event_1868_84_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-get_min(((Active*)*it)->alterables->values.get(1), 128));
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, -3);
        }
    }
    event_1868_84_end: ;
}
void Frames::event_func_20326()
{
    // event 1869_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto event_1869_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (25))) goto event_1869_84_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (0))) { it.deselect(); continue; }
        }
        if (!levelcardfade_480_instances.has_selection()) goto event_1869_84_end;
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 80);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_1869_84_end: ;
}
void Frames::event_func_20327()
{
    // event 1870_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto event_1870_84_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1870_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (80))) goto event_1870_84_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1870_84_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_1870_84_end: ;
}
void Frames::event_func_20328()
{
    // event 1871_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto event_1871_84_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1871_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (81))) goto event_1871_84_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1871_84_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 102);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(2);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, ((Active*)get_instance(kingdomstone_1602_instances))->get_x());
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, ((Active*)get_instance(kingdomstone_1602_instances))->get_y());
    }
    event_1871_84_end: ;
}
void Frames::event_func_20329()
{
    // event 1872_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto event_1872_84_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1872_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (102))) goto event_1872_84_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1872_84_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 82);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 3200+global_values->get(16)*0.5);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 320-global_values->get(17)*0.5);
    }
    event_1872_84_end: ;
}
void Frames::event_func_20330()
{
    // event 1873_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto event_1873_84_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1873_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (82))) goto event_1873_84_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1873_84_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
    }
    event_1873_84_end: ;
}
void Frames::event_func_20331()
{
    // event 1874_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto event_1874_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (27))) goto event_1874_84_end;
        if (not_always_1874_84 > loop_count) {
            not_always_1874_84 = loop_count + 2;
            goto event_1874_84_end;
        }
        not_always_1874_84 = loop_count + 2;
        ((Active*)get_instance(crystal_474_instances))->alterables->values.set(0, 2);
        media.play_id(SOUND_UI_NEXT_56, -1, 1);
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 6);
            levelcardfade2_24_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()-global_values->get(16)-120);
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        fadeedge_58_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_fadeedge_58(0, 0), 6);
            fadeedge_58_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        media.stop_channel(32-1);
            group_main_engine_interface_and_post_processing_methods_me_music_engine_1 = false;
    
    }
    event_1874_84_end: ;
}
void Frames::event_func_20332()
{
    // event 1875_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto event_1875_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (27))) goto event_1875_84_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(get_min(((Active*)*it)->get_x()+32, frame_left()));
            ((Active*)*it)->alterables->values.add(5, 1);
        }
        fadeedge_58_instances.clear_selection();
        for (ObjectIterator it(fadeedge_58_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_single(levelcardfade2_24_instances, it.current_index, default_active_instance))->get_x()+global_values->get(16)+120);
            ((Active*)*it)->set_y(((Active*)get_single(levelcardfade2_24_instances, it.current_index, default_active_instance))->get_y());
        }
    }
    event_1875_84_end: ;
}
void Frames::event_func_20333()
{
    // event 1876_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto event_1876_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (27))) goto event_1876_84_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1876_84_end;
        next_frame = 87 + 0;    
    
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(1, ((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 3));
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
            ((Active*)*it)->alterables->values.set(3, 0);
        }
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
        queuemusic_232_instances.clear_selection();
        for (ObjectIterator it(queuemusic_232_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
    }
    event_1876_84_end: ;
}
void Frames::event_func_20334()
{
    // event 1877_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto event_1877_84_end;
        {
            FrameObject * parent = ((Active*)get_instance(npcgong_653_instances));
            if (parent == NULL) goto pos_end_1877_84_0;
            ((Active*)get_instance(gongshield_652_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1877_84_0: ;
        }
        ((Active*)get_instance(gongshield_652_instances))->set_direction(((Active*)get_instance(npcgong_653_instances))->get_direction());
        ((Active*)get_instance(gongshield_652_instances))->move_back(((Active*)get_instance(npcgong_653_instances)));
    }
    event_1877_84_end: ;
}
void Frames::event_func_20335()
{
    // event 1878_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cities_unite_1)) goto event_1878_84_end;
        if (!((((Active*)get_instance(npcgong_653_instances))->get_frame()) >= (6))) goto event_1878_84_end;
        if (!((((Active*)get_instance(npcgong_653_instances))->get_frame()) < (9))) goto event_1878_84_end;
        ((Active*)get_instance(gongshield_652_instances))->set_direction(((Active*)get_instance(gongshield_652_instances))->get_direction()+16);
    }
    event_1878_84_end: ;
}
void Frames::event_func_20336()
{
    // event 1880_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ship_crash_1)) goto event_1880_84_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(1, 1);
    }
    event_1880_84_end: ;
}
void Frames::event_func_20337()
{
    // event 1881_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ship_crash_1)) goto event_1881_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_1881_84_end;
        if (once_condition_1881_84) goto event_1881_84_end;
        once_condition_1881_84 = true;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 380);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 1000);
        media.play_id(SOUND_DREADNOUGHT_FLAME_435, 22-1, 0);
        media.set_channel_volume(22-1, 0);
    }
    event_1881_84_end: ;
}
void Frames::event_func_20338()
{
    // event 1882_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ship_crash_1)) goto event_1882_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_1882_84_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->alterables->values.get(1));
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(1, 2);
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
        media.set_channel_volume(22-1, get_min(((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)*0.03, 100));
    }
    event_1882_84_end: ;
}
void Frames::event_func_20339()
{
    // event 1883_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ship_crash_1)) goto event_1883_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_1883_84_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1883_84_end;
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        comet2_4097_instances.clear_selection();
        for (ObjectIterator it(comet2_4097_instances); !it.end(); ++it) {
            ((Active*)*it)->set_scale(0.05);
        }
        comet_4098_instances.clear_selection();
        for (ObjectIterator it(comet_4098_instances); !it.end(); ++it) {
            ((Active*)*it)->set_scale(0.05);
        }
    }
    event_1883_84_end: ;
}
void Frames::event_func_20340()
{
    // event 1884_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ship_crash_1)) goto event_1884_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_1884_84_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)) < (240))) goto event_1884_84_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        comet2_4097_instances.clear_selection();
        for (ObjectIterator it(comet2_4097_instances); !it.end(); ++it) {
            ((Active*)*it)->set_scale(0.05);
        }
        comet_4098_instances.clear_selection();
        for (ObjectIterator it(comet_4098_instances); !it.end(); ++it) {
            ((Active*)*it)->set_scale(0.05);
        }
        for (ObjectIterator it(comet2_4097_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()+100);
            ((Active*)*it)->set_y(frame_top()-30);
        }
    }
    event_1884_84_end: ;
}
void Frames::event_func_20341()
{
    // event 1885_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ship_crash_1)) goto event_1885_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (1))) goto event_1885_84_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1885_84_end;
        comet2_4097_instances.clear_selection();
        for (ObjectIterator it(comet2_4097_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+1);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+1);
        }
        FrameObject * single_instance_1885_84_0; single_instance_1885_84_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(comet2_4097_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdust01_350(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1885_84_0 == NULL)
                    single_instance_1885_84_0 = new_obj;
            }
        }
        if (single_instance_1885_84_0 == NULL) {
            single_instance_1885_84_0 = add_object(create_effectsdust01_350(0, 0), 0);
            single_instance_1885_84_0->destroy();
        }
        ((Active*)((Active*)single_instance_1885_84_0))->set_angle(randrange_event(4)*90, 0);
        ((Active*)((Active*)single_instance_1885_84_0))->force_speed(6);
        ((Active*)((Active*)single_instance_1885_84_0))->set_scale(0.3);
        ((Active*)((Active*)single_instance_1885_84_0))->get_movement()->set_speed(0);
        ((Active*)((Active*)single_instance_1885_84_0))->move_back();
        ((Active*)((Active*)single_instance_1885_84_0))->force_frame(3);
        ((Active*)((Active*)single_instance_1885_84_0))->restore_frame();
    }
    event_1885_84_end: ;
}
void Frames::event_func_20342()
{
    // event 1886_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ship_crash_1)) goto event_1886_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (1))) goto event_1886_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (180))) goto event_1886_84_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 3550);
        media.set_channel_volume(22-1, 100);
        effectsdust01_350_instances.clear_selection();
        for (ObjectIterator it(effectsdust01_350_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        comet2_4097_instances.clear_selection();
        for (ObjectIterator it(comet2_4097_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(3550);
            ((Active*)*it)->set_scale(1);
        }
        comet_4098_instances.clear_selection();
        for (ObjectIterator it(comet_4098_instances); !it.end(); ++it) {
            ((Active*)*it)->set_scale(1);
        }
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        for (ObjectIterator it(comet2_4097_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(frame_top()+120);
        }
        ((SystemBox*)get_instance(levelparallaxpiece5_529_instances))->alterables->values.add(2, 130);
        ((SystemBox*)get_instance(levelparallaxpiece5_529_instances))->alterables->values.set(6, 0.15*-30);
        levelparallaxpiece1_485_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece1_485_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.add(2, 100);
            ((SystemBox*)*it)->alterables->values.set(6, 0.1*-30);
        }
        levelparallaxpiece6layer2_4106_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece6layer2_4106_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.add(2, 180);
            ((SystemBox*)*it)->alterables->values.set(6, 0.25*-30);
        }
    }
    event_1886_84_end: ;
}
void Frames::event_func_20343()
{
    // event 1887_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ship_crash_1)) goto event_1887_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) >= (2))) goto event_1887_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) <= (3))) goto event_1887_84_end;
        FrameObject * single_instance_1887_84_0; single_instance_1887_84_0 = NULL;
        // select single: true false false
        comet2_4097_instances.clear_selection();
        for (ObjectIterator p_it(comet2_4097_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion02_428(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1887_84_0 == NULL)
                    single_instance_1887_84_0 = new_obj;
            }
        }
        if (single_instance_1887_84_0 == NULL) {
            single_instance_1887_84_0 = add_object(create_effectsexplosion02_428(0, 0), 0);
            single_instance_1887_84_0->destroy();
        }
        ((Active*)((Active*)single_instance_1887_84_0))->set_x(((Active*)single_instance_1887_84_0)->get_x()-20+randrange_event(41));
        ((Active*)((Active*)single_instance_1887_84_0))->set_y(((Active*)single_instance_1887_84_0)->get_y()-20+randrange_event(41));
        ((Active*)((Active*)single_instance_1887_84_0))->move_back();
    }
    event_1887_84_end: ;
}
void Frames::event_func_20344()
{
    // event 1888_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ship_crash_1)) goto event_1888_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) >= (2))) goto event_1888_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) <= (3))) goto event_1888_84_end;
        effectsexplosion02_428_instances.clear_selection();
        for (ObjectIterator it(effectsexplosion02_428_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-12);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-12);
        }
    }
    event_1888_84_end: ;
}
void Frames::event_func_20345()
{
    // event 1889_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ship_crash_1)) goto event_1889_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (2))) goto event_1889_84_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 4);
    }
    event_1889_84_end: ;
}
void Frames::event_func_20346()
{
    // event 1890_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ship_crash_1)) goto event_1890_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (2))) goto event_1890_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) >= (180))) goto event_1890_84_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)) < (1300))) goto event_1890_84_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)+12, 1300));
        comet2_4097_instances.clear_selection();
        for (ObjectIterator it(comet2_4097_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-12);
        }
    }
    event_1890_84_end: ;
}
void Frames::event_func_20347()
{
    // event 1891_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ship_crash_1)) goto event_1891_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (2))) goto event_1891_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) >= (180))) goto event_1891_84_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)) >= (1300))) goto event_1891_84_end;
        ((SystemBox*)get_instance(levelparallaxpiece5_529_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        comet2_4097_instances.clear_selection();
        for (ObjectIterator it(comet2_4097_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()-100);
            ((Active*)*it)->set_y(frame_top()-100);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 0);
        levelparallaxpiece1_485_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece1_485_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(6, 0);
        }
        levelparallaxpiece6layer2_4106_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece6layer2_4106_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(6, 0);
        }
    }
    event_1891_84_end: ;
}
void Frames::event_func_20348()
{
    // event 1892_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ship_crash_1)) goto event_1892_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (3))) goto event_1892_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (40))) goto event_1892_84_end;
        comet2_4097_instances.clear_selection();
        for (ObjectIterator it(comet2_4097_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+12);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+12);
        }
    }
    event_1892_84_end: ;
}
void Frames::event_func_20349()
{
    // event 1893_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ship_crash_1)) goto event_1893_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (3))) goto event_1893_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (80))) goto event_1893_84_end;
        levelcardfade_480_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade_480(0, 0), 6);
            levelcardfade_480_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
        }
        media.play_id(SOUND_COMMON_EXPLODE3_354, -1, 1);
        media.stop_channel(22-1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        comet2_4097_instances.clear_selection();
        for (ObjectIterator it(comet2_4097_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        comet_4098_instances.clear_selection();
        for (ObjectIterator it(comet_4098_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1893_84_end: ;
}
void Frames::event_func_20350()
{
    // event 1894_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ship_crash_1)) goto event_1894_84_end;
        comet_4098_instances.clear_selection();
        for (ObjectIterator it(comet_4098_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(comet2_4097_instances, it.current_index));
            if (parent == NULL) goto pos_end_1894_84_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1894_84_0: ;
        }
    }
    event_1894_84_end: ;
}
void Frames::event_func_20351()
{
    // event 1895_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ship_crash_1)) goto event_1895_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (4))) goto event_1895_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (10))) goto event_1895_84_end;
        ((SystemBox*)get_instance(levelparallaxpiece5_529_instances))->alterables->values.sub(2, 130);
        levelparallaxpiece1_485_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece1_485_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.sub(2, 100);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 300);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, height-140);
        parallaxcrashedship_4113_instances.clear_selection();
        for (ObjectIterator it(parallaxcrashedship_4113_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->set_visible(true);
        }
        levelparallaxpiece7_782_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece7_782_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->set_visible(true);
        }
        brevondistant_4115_instances.clear_selection();
        for (ObjectIterator it(brevondistant_4115_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        levelparallaxpiece6layer2_4106_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece6layer2_4106_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.sub(2, 180);
        }
    }
    event_1895_84_end: ;
}
void Frames::event_func_20352()
{
    // event 1896_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ship_crash_1)) goto event_1896_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (4))) goto event_1896_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (119))) goto event_1896_84_end;
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_unlock_music_86);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_play_music_82+global_strings->get(5)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1896_84_end: ;
}
void Frames::event_func_20353()
{
    // event 1897_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ship_crash_1)) goto event_1897_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (4))) goto event_1897_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (120))) goto event_1897_84_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->alterables->values.get(1));
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(0, 1);
    }
    event_1897_84_end: ;
}
void Frames::event_func_20354()
{
    // event 1898_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ship_crash_1)) goto event_1898_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (4))) goto event_1898_84_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade_480_instances.has_selection()) goto event_1898_84_end;
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1898_84_end: ;
}
void Frames::event_func_20355()
{
    // event 1899_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ship_crash_1)) goto event_1899_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (4))) goto event_1899_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (300))) goto event_1899_84_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(1, 2);
    }
    event_1899_84_end: ;
}
void Frames::event_func_20356()
{
    // event 1900_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ship_crash_1)) goto event_1900_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (4))) goto event_1900_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (520))) goto event_1900_84_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        brevondistant_4115_instances.clear_selection();
        for (ObjectIterator it(brevondistant_4115_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 1);
        }
    }
    event_1900_84_end: ;
}
void Frames::event_func_20357()
{
    // event 1901_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ship_crash_1)) goto event_1901_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (5))) goto event_1901_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (30))) goto event_1901_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (50))) goto event_1901_84_end;
        brevondistant_4115_instances.clear_selection();
        for (ObjectIterator it(brevondistant_4115_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-1);
        }
    }
    event_1901_84_end: ;
}
void Frames::event_func_20358()
{
    // event 1902_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ship_crash_1)) goto event_1902_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (5))) goto event_1902_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (50))) goto event_1902_84_end;
        brevondistant_4115_instances.clear_selection();
        for (ObjectIterator it(brevondistant_4115_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(1);
        }
        media.play_id(SOUND_BREVON_JUMP_390, -1, 1);
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, ((Active*)*it)->get_y());
            ((Active*)*it)->set_y(frame_top()-50);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_animation(7);
        }
    }
    event_1902_84_end: ;
}
void Frames::event_func_20359()
{
    // event 1903_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ship_crash_1)) goto event_1903_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (5))) goto event_1903_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (50))) goto event_1903_84_end;
        brevondistant_4115_instances.clear_selection();
        for (ObjectIterator it(brevondistant_4115_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-4);
        }
    }
    event_1903_84_end: ;
}
void Frames::event_func_20360()
{
    // event 1904_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ship_crash_1)) goto event_1904_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (5))) goto event_1904_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (50))) goto event_1904_84_end;
        FrameObject * single_instance_1904_84_0; single_instance_1904_84_0 = NULL;
        // select single: true false false
        brevondistant_4115_instances.clear_selection();
        for (ObjectIterator p_it(brevondistant_4115_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_brevondistant2_4099(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1904_84_0 == NULL)
                    single_instance_1904_84_0 = new_obj;
            }
        }
        if (single_instance_1904_84_0 == NULL) {
            single_instance_1904_84_0 = add_object(create_brevondistant2_4099(0, 0), 0);
            single_instance_1904_84_0->destroy();
        }
        ((Active*)single_instance_1904_84_0)->move_back(((Active*)get_single(brevondistant_4115_instances)));
    }
    event_1904_84_end: ;
}
void Frames::event_func_20361()
{
    // event 1905_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ship_crash_1)) goto event_1905_84_end;
        brevondistant2_4099_instances.clear_selection();
        for (ObjectIterator it(brevondistant2_4099_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
            ((Active*)*it)->set_y_scale(get_min(1, 2-((Active*)*it)->alterables->values.get(0)*0.05));
        }
    }
    event_1905_84_end: ;
}
void Frames::event_func_20362()
{
    // event 1906_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ship_crash_1)) goto event_1906_84_end;
        brevondistant2_4099_instances.clear_selection();
        for (ObjectIterator it(brevondistant2_4099_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (40))) { it.deselect(); continue; }
        }
        if (!brevondistant2_4099_instances.has_selection()) goto event_1906_84_end;
        for (ObjectIterator it(brevondistant2_4099_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1906_84_end: ;
}
void Frames::event_func_20363()
{
    // event 1907_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ship_crash_1)) goto event_1907_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (5))) goto event_1907_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (120))) goto event_1907_84_end;
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+12);
        }
        brevondistant_4115_instances.clear_selection();
        for (ObjectIterator it(brevondistant_4115_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1907_84_end: ;
}
void Frames::event_func_20364()
{
    // event 1908_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ship_crash_1)) goto event_1908_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (5))) goto event_1908_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (120))) goto event_1908_84_end;
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) >= (((Active*)get_single(brevon_3698_instances, default_active_instance))->alterables->values.get(7)))) { it.deselect(); continue; }
        }
        if (!brevon_3698_instances.has_selection()) goto event_1908_84_end;
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(7));
            ((Active*)*it)->force_animation(10);
        }
        media.play_id(SOUND_BREVON_STEP_2_222, -1, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
    }
    event_1908_84_end: ;
}
void Frames::event_func_20365()
{
    // event 1909_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ship_crash_1)) goto event_1909_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (6))) goto event_1909_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (60))) goto event_1909_84_end;
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(5);
            ((Active*)*it)->force_frame(28);
        }
    }
    event_1909_84_end: ;
}
void Frames::event_func_20366()
{
    // event 1910_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ship_crash_1)) goto event_1910_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (6))) goto event_1910_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (80))) goto event_1910_84_end;
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(12);
            ((Active*)*it)->restore_frame();
        }
        media.play(str_data_voices_42+global_strings->get(11)+str_br_brevon_bigno_ogg_267, 29-1);
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
    }
    event_1910_84_end: ;
}
void Frames::event_func_20367()
{
    // event 1911_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ship_crash_1)) goto event_1911_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (6))) goto event_1911_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (160))) goto event_1911_84_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(1, (((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)-160)*0.05);
    }
    event_1911_84_end: ;
}
void Frames::event_func_20368()
{
    // event 1912_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ship_crash_1)) goto event_1912_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (6))) goto event_1912_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (160))) goto event_1912_84_end;
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_3000_117);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_lock_music_75);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 6);
            levelcardfade2_24_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
    }
    event_1912_84_end: ;
}
void Frames::event_func_20369()
{
    // event 1913_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ship_crash_1)) goto event_1913_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (6))) goto event_1913_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (160))) goto event_1913_84_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-get_min(((Active*)*it)->alterables->values.get(1), 128));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_1913_84_end: ;
}
void Frames::event_func_20370()
{
    // event 1914_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ship_crash_1)) goto event_1914_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (6))) goto event_1914_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (160))) goto event_1914_84_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1914_84_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        message_42_instances.clear_selection();
        for (ObjectIterator it(message_42_instances); !it.end(); ++it) {
            ((TextBlitter*)*it)->load(str_data_font_bmp_7);
            ((TextBlitter*)*it)->set_text(str_three_days_later_316+newline_character+str_in_a_valley_to_the_east_317);
        }
        for (ObjectIterator it(message_42_instances); !it.end(); ++it) {
            ((TextBlitter*)*it)->blend_color.set_semi_transparency(128);
        }
        for (ObjectIterator it(message_42_instances); !it.end(); ++it) {
            ((TextBlitter*)*it)->move_front();
        }
    }
    event_1914_84_end: ;
}
void Frames::event_func_20371()
{
    // event 1915_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ship_crash_1)) goto event_1915_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (7))) goto event_1915_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (160))) goto event_1915_84_end;
        message_42_instances.clear_selection();
        for (ObjectIterator it(message_42_instances); !it.end(); ++it) {
            ((TextBlitter*)*it)->set_visible(true);
        }
        for (ObjectIterator it(message_42_instances); !it.end(); ++it) {
            ((TextBlitter*)*it)->blend_color.set_semi_transparency(get_max(((TextBlitter*)*it)->blend_color.get_semi_transparency()-2, 0));
        }
    }
    event_1915_84_end: ;
}
void Frames::event_func_20372()
{
    // event 1916_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ship_crash_1)) goto event_1916_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (7))) goto event_1916_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (160))) goto event_1916_84_end;
        message_42_instances.clear_selection();
        for (ObjectIterator it(message_42_instances); !it.end(); ++it) {
            ((TextBlitter*)*it)->set_visible(true);
        }
        for (ObjectIterator it(message_42_instances); !it.end(); ++it) {
            ((TextBlitter*)*it)->blend_color.set_semi_transparency(get_min(((TextBlitter*)*it)->blend_color.get_semi_transparency()+2, 128));
        }
    }
    event_1916_84_end: ;
}
void Frames::event_func_20373()
{
    // event 1917_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ship_crash_1)) goto event_1917_84_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto event_1917_84_end;
        if (!((global_values->get(3)) > (15))) goto event_1917_84_end;
        brevondistant_4115_instances.clear_selection();
        for (ObjectIterator it(brevondistant_4115_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1917_84_end: ;
}
void Frames::event_func_20374()
{
    // event 1918_84
    bool or_result_1918_84 = false;
    bool or_temp_result_1918_84_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ship_crash_1)) goto or_event_1918_84_0_end;
        themagister_2128_instances.clear_selection();
        for (ObjectIterator it(themagister_2128_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (230))) { it.deselect(); continue; }
        }
        if (!themagister_2128_instances.has_selection()) goto or_event_1918_84_0_end;
        or_result_1918_84 = true;
        or_temp_result_1918_84_0 = true;
    }
    or_event_1918_84_0_end: ;
    themagister_2128_instances.clear_saved_selection();
    if (or_temp_result_1918_84_0) {
        themagister_2128_instances.save_selection();
    }
    // event 1918_84
    bool or_temp_result_1918_84_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ship_crash_1)) goto or_event_1918_84_1_end;
        brevondistant_4115_instances.clear_selection();
        for (ObjectIterator it(brevondistant_4115_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!brevondistant_4115_instances.has_selection()) goto or_event_1918_84_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(15)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1918_84_1_end;
        or_result_1918_84 = true;
        or_temp_result_1918_84_1 = true;
        or_event_1918_84_1_end: ;
        brevondistant_4115_instances.clear_saved_selection();
        inputsp1_21_instances.clear_saved_selection();
        if (or_temp_result_1918_84_1) {
            brevondistant_4115_instances.save_selection();
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_1918_84) goto or_final_or_event_1918_84_1_end;
        inputsp1_21_instances.empty_selection();
        themagister_2128_instances.empty_selection();
        brevondistant_4115_instances.empty_selection();
        if (or_temp_result_1918_84_1) {
            brevondistant_4115_instances.restore_selection();
        }
        if (or_temp_result_1918_84_1) {
            inputsp1_21_instances.restore_selection();
        }
        if (or_temp_result_1918_84_0) {
            themagister_2128_instances.restore_selection();
        }
        global_values->set(4, 0);
        next_frame = 78 + 0;    
    
        media.stop_channel(32-1);
            group_main_engine_interface_and_post_processing_methods_me_music_engine_1 = false;
    
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, -1);
            ((Active*)*it)->alterables->values.set(11, 0);
        }
        media.stop_samples();
    }
    or_final_or_event_1918_84_1_end: ;
}
void Frames::event_func_20375()
{
    // event 1920_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_1920_84_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(1, 1);
        effectember_988_instances.clear_selection();
        for (ObjectIterator it(effectember_988_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-((Active*)*it)->alterables->values.get(0));
        }
        torqueship_3998_instances.clear_selection();
        for (ObjectIterator it(torqueship_3998_instances); !it.end(); ++it) {
            ((Active*)*it)->move_back();
        }
    }
    event_1920_84_end: ;
}
void Frames::event_func_20376()
{
    // event 1921_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1)) goto event_1921_84_end;
        caravanwheel_1402_instances.clear_selection();
        for (ObjectIterator it(caravanwheel_1402_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (2500))) { it.deselect(); continue; }
        }
        if (!caravanwheel_1402_instances.has_selection()) goto event_1921_84_end;
        for (ObjectIterator it(caravanwheel_1402_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1921_84_end: ;
}
void Frames::event_func_20377()
{
    // event 1922_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_ship_landing_1)) goto event_1922_84_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(1, 1);
    }
    event_1922_84_end: ;
}
void Frames::event_func_20378()
{
    // event 1923_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_ship_landing_1)) goto event_1923_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_1923_84_end;
        if (once_condition_1923_84) goto event_1923_84_end;
        once_condition_1923_84 = true;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 380);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 1000);
    }
    event_1923_84_end: ;
}
void Frames::event_func_20379()
{
    // event 1924_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_ship_landing_1)) goto event_1924_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_1924_84_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->alterables->values.get(1));
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(1, 2);
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_1924_84_end: ;
}
void Frames::event_func_20380()
{
    // event 1925_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_ship_landing_1)) goto event_1925_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_1925_84_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1925_84_end;
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        if (!group_pause_1) {
            group_pause_1 = true;
        }
    }
    event_1925_84_end: ;
}
void Frames::event_func_20381()
{
    // event 1926_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_ship_landing_1)) goto event_1926_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_1926_84_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)) < (240))) goto event_1926_84_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(spaceheroship_4100_instances))->set_x(frame_left()+100);
        ((Active*)get_instance(spaceheroship_4100_instances))->set_y(frame_top()-30);
        ((Active*)get_instance(spaceheroship_4100_instances))->set_direction(0);
    }
    event_1926_84_end: ;
}
void Frames::event_func_20382()
{
    // event 1927_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_ship_landing_1)) goto event_1927_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (1))) goto event_1927_84_end;
        ((Active*)get_instance(spaceheroship_4100_instances))->set_x(((Active*)get_instance(spaceheroship_4100_instances))->get_x()+1);
        ((Active*)get_instance(spaceheroship_4100_instances))->set_y(((Active*)get_instance(spaceheroship_4100_instances))->get_y()+1);
    }
    event_1927_84_end: ;
}
void Frames::event_func_20383()
{
    // event 1928_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_ship_landing_1)) goto event_1928_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (1))) goto event_1928_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (360))) goto event_1928_84_end;
        levelcardfade_480_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade_480(0, 0), 6);
            levelcardfade_480_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
        }
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_2000_73);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_lock_music_75);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1928_84_end: ;
}
void Frames::event_func_20384()
{
    // event 1929_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_ship_landing_1)) goto event_1929_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (1))) goto event_1929_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (360))) goto event_1929_84_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(get_max(128-((Active*)*it)->alterables->values.get(1), 0));
        }
    }
    event_1929_84_end: ;
}
void Frames::event_func_20385()
{
    // event 1930_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_ship_landing_1)) goto event_1930_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (1))) goto event_1930_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (640))) goto event_1930_84_end;
        if (!((global_values->get(1)) != (4))) goto event_1930_84_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
            group_main_engine_level_specific_methods_cutscenes_ending_ship_landing_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_ending_milla_recovers_1) {
            group_main_engine_level_specific_methods_cutscenes_ending_milla_recovers_1 = true;
        }
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 128);
        }
    }
    event_1930_84_end: ;
}
void Frames::event_func_20386()
{
    // event 1931_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_ship_landing_1)) goto event_1931_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (1))) goto event_1931_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (640))) goto event_1931_84_end;
        if (!((global_values->get(1)) == (4))) goto event_1931_84_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
            group_main_engine_level_specific_methods_cutscenes_ending_ship_landing_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_ending_carol_recovers_1) {
            group_main_engine_level_specific_methods_cutscenes_ending_carol_recovers_1 = true;
        }
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 128);
        }
    }
    event_1931_84_end: ;
}
void Frames::event_func_20387()
{
    // event 1932_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_milla_recovers_1)) goto event_1932_84_end;
        if (!((global_values->get_int(3)%MathHelper()%15) == (0))) goto event_1932_84_end;
        FrameObject * single_instance_1932_84_0; single_instance_1932_84_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bgfireplace2_4118_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectember_988(parent->x + 16, parent->y + 59), parent->layer);
                if (single_instance_1932_84_0 == NULL)
                    single_instance_1932_84_0 = new_obj;
            }
        }
        if (single_instance_1932_84_0 == NULL) {
            single_instance_1932_84_0 = add_object(create_effectember_988(0, 0), 0);
            single_instance_1932_84_0->destroy();
        }
        ((Active*)((Active*)single_instance_1932_84_0))->set_x(((Active*)single_instance_1932_84_0)->get_x()-10+randrange_event(21));
        ((Active*)((Active*)single_instance_1932_84_0))->set_y(((Active*)single_instance_1932_84_0)->get_y()+randrange_event(30));
        ((Active*)((Active*)single_instance_1932_84_0))->alterables->values.set(0, 1+randrange_event(4));
        ((Active*)((Active*)single_instance_1932_84_0))->move_back();
    }
    event_1932_84_end: ;
}
void Frames::event_func_20388()
{
    // event 1933_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_milla_recovers_1)) goto event_1933_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_1933_84_end;
        if (once_condition_1933_84) goto event_1933_84_end;
        once_condition_1933_84 = true;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 2280);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 1460);
        media.play_id(SOUND_FIREPLACE_441, 25-1, 0);
        torqueship_3998_instances.clear_selection();
        for (ObjectIterator it(torqueship_3998_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
            ((Active*)*it)->stop_animation();
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
    }
    event_1933_84_end: ;
}
void Frames::event_func_20389()
{
    // event 1934_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_milla_recovers_1)) goto event_1934_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_1934_84_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(1514);
            ((Active*)*it)->set_x(2370);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(1513);
            ((Active*)*it)->set_x(2140);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->force_animation(40);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(60);
            ((Active*)*it)->set_direction(16);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(1514);
            ((Active*)*it)->set_x(2400);
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(24);
            ((Active*)*it)->set_direction(16);
        }
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(1, 2);
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(get_max(128-((Active*)*it)->alterables->values.get(1), 0));
        }
    }
    event_1934_84_end: ;
}
void Frames::event_func_20390()
{
    // event 1935_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_milla_recovers_1)) goto event_1935_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (0))) goto event_1935_84_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (0))) { it.deselect(); continue; }
        }
        if (!levelcardfade_480_instances.has_selection()) goto event_1935_84_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1935_84_end: ;
}
void Frames::event_func_20391()
{
    // event 1936_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_milla_recovers_1)) goto event_1936_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (1))) goto event_1936_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (60))) goto event_1936_84_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
            ((Active*)*it)->restore_frame();
        }
    }
    event_1936_84_end: ;
}
void Frames::event_func_20392()
{
    // event 1937_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_milla_recovers_1)) goto event_1937_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (1))) goto event_1937_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (75))) goto event_1937_84_end;
        if (!((global_values->get(0)) != (1))) goto event_1937_84_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(28);
        }
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 92);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
    }
    event_1937_84_end: ;
}
void Frames::event_func_20393()
{
    // event 1938_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_milla_recovers_1)) goto event_1938_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (1))) goto event_1938_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (75))) goto event_1938_84_end;
        if (!((global_values->get(0)) == (1))) goto event_1938_84_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(28);
        }
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 2);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_speed();
        }
    }
    event_1938_84_end: ;
}
void Frames::event_func_20394()
{
    // event 1939_84
    bool or_result_1939_84 = false;
    bool or_temp_result_1939_84_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_milla_recovers_1)) goto or_event_1939_84_0_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1939_84_0_end;
        or_result_1939_84 = true;
        or_temp_result_1939_84_0 = true;
    }
    or_event_1939_84_0_end: ;
    inputsp1_21_instances.clear_saved_selection();
    if (or_temp_result_1939_84_0) {
        inputsp1_21_instances.save_selection();
    }
    // event 1939_84
    bool or_temp_result_1939_84_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_milla_recovers_1)) goto or_event_1939_84_1_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(13)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1939_84_1_end;
        or_result_1939_84 = true;
        or_temp_result_1939_84_1 = true;
    }
    or_event_1939_84_1_end: ;
    if (or_temp_result_1939_84_1) {
        inputsp1_21_instances.save_selection();
    }
    // event 1939_84
    bool or_temp_result_1939_84_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_milla_recovers_1)) goto or_event_1939_84_2_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(14)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_1939_84_2_end;
        or_result_1939_84 = true;
        or_temp_result_1939_84_2 = true;
        or_event_1939_84_2_end: ;
        if (or_temp_result_1939_84_2) {
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_1939_84) goto or_final_or_event_1939_84_2_end;
        inputsp1_21_instances.empty_selection();
        if (or_temp_result_1939_84_0 || or_temp_result_1939_84_1 || or_temp_result_1939_84_2) {
            inputsp1_21_instances.restore_selection();
        }
        dialogbox_585_instances.clear_selection();
        for (ObjectIterator it(dialogbox_585_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    or_final_or_event_1939_84_2_end: ;
}
void Frames::event_func_20395()
{
    // event 1940_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_milla_recovers_1)) goto event_1940_84_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1940_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (92))) goto event_1940_84_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) <= (95))) goto event_1940_84_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1940_84_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        media.stop_channel(20-1);
    }
    event_1940_84_end: ;
}
void Frames::event_func_20396()
{
    // event 1941_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_milla_recovers_1)) goto event_1941_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (3))) goto event_1941_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (10))) goto event_1941_84_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(9);
            ((Active*)*it)->set_direction(16);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(33);
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1941_84_end: ;
}
void Frames::event_func_20397()
{
    // event 1942_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_milla_recovers_1)) goto event_1942_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (3))) goto event_1942_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (30))) goto event_1942_84_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-5);
            ((Active*)*it)->restore_frame();
        }
    }
    event_1942_84_end: ;
}
void Frames::event_func_20398()
{
    // event 1943_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_milla_recovers_1)) goto event_1943_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (3))) goto event_1943_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (35))) goto event_1943_84_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-5);
            ((Active*)*it)->restore_frame();
        }
    }
    event_1943_84_end: ;
}
void Frames::event_func_20399()
{
    // event 1944_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_milla_recovers_1)) goto event_1944_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (3))) goto event_1944_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (45))) goto event_1944_84_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-5);
            ((Active*)*it)->restore_frame();
        }
    }
    event_1944_84_end: ;
}
void Frames::event_func_20400()
{
    // event 1945_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_milla_recovers_1)) goto event_1945_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (3))) goto event_1945_84_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (2145))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1945_84_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1945_84_end: ;
}
void Frames::event_func_20401()
{
    // event 1946_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_milla_recovers_1)) goto event_1946_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (3))) goto event_1946_84_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (2145))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1946_84_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1946_84_end: ;
}
void Frames::event_func_20402()
{
    // event 1947_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_milla_recovers_1)) goto event_1947_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (3))) goto event_1947_84_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (2145))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_1947_84_end;
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1947_84_end: ;
}
void Frames::event_func_20403()
{
    // event 1948_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_milla_recovers_1)) goto event_1948_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (3))) goto event_1948_84_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (2145))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1948_84_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (2145))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1948_84_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (2145))) { it.deselect(); continue; }
        }
        if (!playerskintorque_467_instances.has_selection()) goto event_1948_84_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        levelcardfade2_24_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade2_24(0, 0), 6);
            levelcardfade2_24_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
    }
    event_1948_84_end: ;
}
void Frames::event_func_20404()
{
    // event 1949_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_milla_recovers_1)) goto event_1949_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (4))) goto event_1949_84_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 2);
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-((Active*)*it)->alterables->values.get(1));
        }
    }
    event_1949_84_end: ;
}
void Frames::event_func_20405()
{
    // event 1950_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_milla_recovers_1)) goto event_1950_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (4))) goto event_1950_84_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1950_84_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(npcneera_2480_instances))->force_animation(5);
        ((Active*)get_instance(npcneera_2480_instances))->set_direction(0);
        ((Active*)get_instance(npcneera_2480_instances))->force_frame(3);
        monitorrings_424_instances.clear_selection();
        for (ObjectIterator it(monitorrings_424_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1950_84_0; single_instance_1950_84_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(monitorrings_424_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitorbroken_348(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1950_84_0 == NULL)
                    single_instance_1950_84_0 = new_obj;
            }
        }
        if (single_instance_1950_84_0 == NULL) {
            single_instance_1950_84_0 = add_object(create_monitorbroken_348(0, 0), 0);
            single_instance_1950_84_0->destroy();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(4493);
            ((Active*)*it)->set_y(265);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 4493);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 240);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(4450);
            ((Active*)*it)->set_y(282);
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(4533);
            ((Active*)*it)->set_y(282);
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(60);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(0);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(4573);
            ((Active*)*it)->set_y(282);
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(0);
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(38);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_frame(3);
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        media.stop_channel(25-1);
    }
    event_1950_84_end: ;
}
void Frames::event_func_20406()
{
    // event 1951_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_milla_recovers_1)) goto event_1951_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (5))) goto event_1951_84_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, -2);
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-((Active*)*it)->alterables->values.get(1));
        }
        monitorbroken_348_instances.clear_selection();
        for (ObjectIterator it(monitorbroken_348_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
            ((Active*)*it)->force_frame(6);
            ((Active*)*it)->move_back();
        }
    }
    event_1951_84_end: ;
}
void Frames::event_func_20407()
{
    // event 1952_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_milla_recovers_1)) goto event_1952_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (5))) goto event_1952_84_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (0))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1952_84_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1952_84_end: ;
}
void Frames::event_func_20408()
{
    // event 1953_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_milla_recovers_1)) goto event_1953_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (6))) goto event_1953_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (60))) goto event_1953_84_end;
        if (!((global_values->get(0)) != (1))) goto event_1953_84_end;
        media.play(str_data_voices_42+global_strings->get(11)+str_mi_mi_28_01_ogg_318, 29-1);
    }
    event_1953_84_end: ;
}
void Frames::event_func_20409()
{
    // event 1954_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_milla_recovers_1)) goto event_1954_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (6))) goto event_1954_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (60))) goto event_1954_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (100))) goto event_1954_84_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(4493+randrange_event(3));
        }
    }
    event_1954_84_end: ;
}
void Frames::event_func_20410()
{
    // event 1955_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_milla_recovers_1)) goto event_1955_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (6))) goto event_1955_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (160))) goto event_1955_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (210))) goto event_1955_84_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(4493+randrange_event(3));
            ((Active*)*it)->force_frame(2);
        }
    }
    event_1955_84_end: ;
}
void Frames::event_func_20411()
{
    // event 1956_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_milla_recovers_1)) goto event_1956_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (6))) goto event_1956_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (300))) goto event_1956_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (340))) goto event_1956_84_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(4493+randrange_event(3));
        }
    }
    event_1956_84_end: ;
}
void Frames::event_func_20412()
{
    // event 1957_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_milla_recovers_1)) goto event_1957_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (6))) goto event_1957_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (360))) goto event_1957_84_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->force_frame(63);
        }
    }
    event_1957_84_end: ;
}
void Frames::event_func_20413()
{
    // event 1958_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_milla_recovers_1)) goto event_1958_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (6))) goto event_1958_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (390))) goto event_1958_84_end;
        if (!((global_values->get(0)) != (1))) goto event_1958_84_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_1958_84_end: ;
}
void Frames::event_func_20414()
{
    // event 1959_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_milla_recovers_1)) goto event_1959_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (6))) goto event_1959_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (390))) goto event_1959_84_end;
        if (!((global_values->get(0)) == (1))) goto event_1959_84_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(0, 12);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
    }
    event_1959_84_end: ;
}
void Frames::event_func_20415()
{
    // event 1960_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_milla_recovers_1)) goto event_1960_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (8))) goto event_1960_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (1))) goto event_1960_84_end;
        media.play(str_data_voices_42+global_strings->get(11)+str_mi_mi_28_03_ogg_319, 29-1);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(4);
        }
    }
    event_1960_84_end: ;
}
void Frames::event_func_20416()
{
    // event 1961_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_milla_recovers_1)) goto event_1961_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (8))) goto event_1961_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (20))) goto event_1961_84_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(78);
        }
    }
    event_1961_84_end: ;
}
void Frames::event_func_20417()
{
    // event 1962_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_milla_recovers_1)) goto event_1962_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (8))) goto event_1962_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (30))) goto event_1962_84_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
            ((Active*)*it)->restore_frame();
        }
    }
    event_1962_84_end: ;
}
void Frames::event_func_20418()
{
    // event 1963_84
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_ending_1 && group_main_engine_level_specific_methods_cutscenes_ending_milla_recovers_1)) goto event_1963_84_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (8))) goto event_1963_84_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playerskinmilla_463_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1963_84_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(14);
        }
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
    }
    event_1963_84_end: ;
}
