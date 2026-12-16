#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_6808()
{
    // event 1944_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shrine_classic_mode_1)) goto event_1944_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) >= (1))) goto event_1944_28_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(get_min(((Active*)*it)->blend_color.get_semi_transparency()+4, 128));
        }
    }
    event_1944_28_end: ;
}
void Frames::event_func_6809()
{
    // event 1945_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shrine_classic_mode_1)) goto event_1945_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) >= (1))) goto event_1945_28_end;
        if (!((((Active*)get_instance(levelcardfade_480_instances, default_active_instance))->blend_color.get_semi_transparency()) >= (128))) goto event_1945_28_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1945_28_end: ;
}
void Frames::event_func_6810()
{
    // event 1946_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shrine_classic_mode_1)) goto event_1946_28_end;
        ksprojectile1_1540_instances.clear_selection();
        for (ObjectIterator it(ksprojectile1_1540_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!ksprojectile1_1540_instances.has_selection()) goto event_1946_28_end;
        for (ObjectIterator it(ksprojectile1_1540_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-8);
        }
    }
    event_1946_28_end: ;
}
void Frames::event_func_6811()
{
    // event 1947_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shrine_classic_mode_1)) goto event_1947_28_end;
        ksprojectile2_1621_instances.clear_selection();
        for (ObjectIterator it(ksprojectile2_1621_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
        }
        if (!ksprojectile2_1621_instances.has_selection()) goto event_1947_28_end;
        for (ObjectIterator it(ksprojectile2_1621_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+8);
        }
    }
    event_1947_28_end: ;
}
void Frames::event_func_6812()
{
    // event 1948_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shrine_classic_mode_1)) goto event_1948_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (1))) goto event_1948_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) >= (80))) goto event_1948_28_end;
        if (!((global_values->get_int(3)%MathHelper()%3) == (0))) goto event_1948_28_end;
        FrameObject * single_instance_1948_28_0; single_instance_1948_28_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(kingdomstone_1602_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdust_322(parent->x + 0, parent->y + 4), parent->layer);
                if (single_instance_1948_28_0 == NULL)
                    single_instance_1948_28_0 = new_obj;
            }
        }
        if (single_instance_1948_28_0 == NULL) {
            single_instance_1948_28_0 = add_object(create_effectsdust_322(0, 0), 0);
            single_instance_1948_28_0->destroy();
        }
        ((Active*)((Active*)single_instance_1948_28_0))->force_speed(100);
        ((Active*)((Active*)single_instance_1948_28_0))->set_x(((Active*)single_instance_1948_28_0)->get_x()-20+randrange_event(41));
        media.play_id(SOUND_BLAST1_55, -1, 1);
    }
    event_1948_28_end: ;
}
void Frames::event_func_6813()
{
    // event 1949_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shrine_classic_mode_1)) goto event_1949_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (1))) goto event_1949_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(4)) >= (140))) goto event_1949_28_end;
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.add(3, 1);
        FrameObject * single_instance_1949_28_0; single_instance_1949_28_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(kingdomstone_1602_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1949_28_0 == NULL)
                    single_instance_1949_28_0 = new_obj;
            }
        }
        if (single_instance_1949_28_0 == NULL) {
            single_instance_1949_28_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1949_28_0->destroy();
        }
        media.play_id(SOUND_METALHIT_45, -1, 1);
        media.play_id(SOUND_COMMON_LIGHTRAY_111, -1, 1);
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.set(4, 0);
        ksprojectile1_1540_instances.clear_selection();
        for (ObjectIterator it(ksprojectile1_1540_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ksprojectile2_1621_instances.clear_selection();
        for (ObjectIterator it(ksprojectile2_1621_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1949_28_end: ;
}
void Frames::event_func_6814()
{
    // event 1950_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shrine_classic_mode_1)) goto event_1950_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) >= (2))) goto event_1950_28_end;
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.set(1, get_max(((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(1)-0.1, -16));
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.add(0, ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(1));
        ((Active*)get_instance(kingdomstone_1602_instances))->set_y(((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(2)+((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(0));
        ((Active*)get_instance(placeholdercharacter_1603_instances))->set_y(((Active*)get_instance(kingdomstone_1602_instances))->get_y());
        ((Active*)get_instance(npchookline_1616_instances))->set_y(((Active*)get_instance(kingdomstone_1602_instances))->get_box_index(1));
    }
    event_1950_28_end: ;
}
void Frames::event_func_6815()
{
    // event 1951_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shrine_classic_mode_1)) goto event_1951_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) < (3))) goto event_1951_28_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_instance(shrine2_1407_instances))->get_y()+64);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, 6344);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, ((Active*)get_instance(shrine2_1407_instances))->get_x()-30);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, ((Active*)get_instance(shrine2_1407_instances))->get_y());
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
    }
    event_1951_28_end: ;
}
void Frames::event_func_6816()
{
    // event 1952_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shrine_classic_mode_1)) goto event_1952_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (2))) goto event_1952_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(0)) < (-100))) goto event_1952_28_end;
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.add(3, 1);
        {
            loop_stop_player_running = true;
            int times = int(1);
            loop_stop_player_index = 0;
            while (loop_stop_player_index < times) {
                loop_stop_player_14();
                if (!loop_stop_player_running) break;
                loop_stop_player_index++;
            }
        }
        // {}
        // {}
        ((Active*)get_instance(player_406_instances))->set_x(frame_left()-50);
        ((Active*)get_instance(player_406_instances))->set_y(((Active*)get_instance(shrine2_1407_instances))->get_y()+50);
    }
    event_1952_28_end: ;
}
void Frames::event_func_6817()
{
    // event 1953_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shrine_classic_mode_1)) goto event_1953_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (3))) goto event_1953_28_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) < (((Active*)get_instance(kingdomstone_1602_instances))->get_x()-80))) goto event_1953_28_end;
        ((Active*)get_instance(player_406_instances))->set_x(((Active*)get_instance(player_406_instances))->get_x()+5);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            if (parent == NULL) goto pos_end_1953_28_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1953_28_0: ;
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(30);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            if (parent == NULL) goto pos_end_1953_28_1;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1953_28_1: ;
        }
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(30);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            if (parent == NULL) goto pos_end_1953_28_2;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1953_28_2: ;
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(30);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            if (parent == NULL) goto pos_end_1953_28_3;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1953_28_3: ;
        }
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            if (parent == NULL) goto pos_end_1953_28_4;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1953_28_4: ;
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(30);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            if (parent == NULL) goto pos_end_1953_28_5;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1953_28_5: ;
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->force_speed(30);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(30);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(30);
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(30);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1953_28_end: ;
}
void Frames::event_func_6818()
{
    // event 1954_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shrine_classic_mode_1)) goto event_1954_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (3))) goto event_1954_28_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) >= (((Active*)get_instance(kingdomstone_1602_instances))->get_x()-80))) goto event_1954_28_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 0);
        if (!group_main_engine_interface_and_post_processing_methods_timer_1) {
            group_main_engine_interface_and_post_processing_methods_timer_1 = true;
        }
        if (!group_pause_1) {
            group_pause_1 = true;
        }
        {
            loop_start_player_running = true;
            int times = int(1);
            loop_start_player_index = 0;
            while (loop_start_player_index < times) {
                loop_start_player_13();
                if (!loop_start_player_running) break;
                loop_start_player_index++;
            }
        }
        // {}
        // {}
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_instance(player_406_instances))->get_x());
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_instance(player_406_instances))->get_y());
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 5);
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 2);
    }
    event_1954_28_end: ;
}
void Frames::event_func_6819()
{
    // event 1955_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shrine_classic_mode_1)) goto event_1955_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) == (14))) goto event_1955_28_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 0);
        if (!group_main_engine_interface_and_post_processing_methods_timer_1) {
            group_main_engine_interface_and_post_processing_methods_timer_1 = true;
        }
        if (!group_pause_1) {
            group_pause_1 = true;
        }
        {
            loop_start_player_running = true;
            int times = int(1);
            loop_start_player_index = 0;
            while (loop_start_player_index < times) {
                loop_start_player_13();
                if (!loop_start_player_running) break;
                loop_start_player_index++;
            }
        }
        // {}
        // {}
        ((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.add(3, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 2);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, 1);
    }
    event_1955_28_end: ;
}
void Frames::event_func_6820()
{
    // event 1956_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shrine_classic_mode_1)) goto event_1956_28_end;
        if (!((((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(3)) >= (3))) goto event_1956_28_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(12)) == (0))) goto event_1956_28_end;
        if (!((((Active*)get_instance(guiicon_471_instances))->alterables->values.get(0)) > (0))) goto event_1956_28_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1956_28_end;
        {
            loop_gui_shiftdown_running = true;
            int times = int(2);
            loop_gui_shiftdown_index = 0;
            while (loop_gui_shiftdown_index < times) {
                loop_gui_shiftdown_14();
                if (!loop_gui_shiftdown_running) break;
                loop_gui_shiftdown_index++;
            }
        }
        // {}
        // {}
    }
    event_1956_28_end: ;
}
void Frames::event_func_6821()
{
    // event 1957_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shrine_classic_mode_1)) goto event_1957_28_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, 3200);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(7, -60);
    }
    event_1957_28_end: ;
}
void Frames::event_func_6822()
{
    // event 1958_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shrine_classic_mode_1)) goto event_1958_28_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) >= (((Active*)get_instance(kingdomstone_1602_instances))->get_x()-80))) goto event_1958_28_end;
        if (!((frame_right()) >= (4360+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23)))) goto event_1958_28_end;
            group_main_engine_level_specific_methods_bosses_boss_shrine_classic_mode_1 = false;
    
        if (!group_main_engine_level_specific_methods_bosses_boss_shrine_mantalith_appears_1) {
            group_main_engine_level_specific_methods_bosses_boss_shrine_mantalith_appears_1 = true;
        }
            group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 1);
    }
    event_1958_28_end: ;
}
void Frames::event_func_6823()
{
    // event 1959_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shrine_mantalith_appears_1)) goto event_1959_28_end;
        if (!((((Active*)get_instance(guiicon_471_instances))->alterables->values.get(0)) < (40))) goto event_1959_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) <= (60))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_1959_28_end;
        {
            loop_gui_shiftup_running = true;
            int times = int(2);
            loop_gui_shiftup_index = 0;
            while (loop_gui_shiftup_index < times) {
                loop_gui_shiftup_14();
                if (!loop_gui_shiftup_running) break;
                loop_gui_shiftup_index++;
            }
        }
        // {}
        // {(1613, 2): 'bossmantalithhead_1613_instances'}
    }
    event_1959_28_end: ;
}
void Frames::event_func_6824()
{
    // event 1960_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shrine_mantalith_appears_1)) goto event_1960_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) <= (61))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_1960_28_end;
        if (once_condition_1960_28) goto event_1960_28_end;
        once_condition_1960_28 = true;
        media.play_id(SOUND_BOSS_RUMBLE_215, -1, 1);
    }
    event_1960_28_end: ;
}
void Frames::event_func_6825()
{
    // event 1961_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shrine_mantalith_appears_1)) goto event_1961_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) <= (61))) { it.deselect(); continue; }
            if (((Active*)(*it))->flags & VISIBLE) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_1961_28_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1961_28_end;
        breakableruinspiece_1118_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_breakableruinspiece_1444(-32, 0), 2);
            breakableruinspiece_1118_instances.add_back();
        }
        for (ObjectIterator it(breakableruinspiece_1118_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, (-10+randrange_event(21))*0.1);
            ((Active*)*it)->alterables->values.set(1, randrange_event(40)*0.1);
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_instance(bossmantalithbody_1544_instances))->get_x()-100+randrange_event(201));
            ((Active*)*it)->alterables->values.set(4, frame_top()-50);
            ((Active*)*it)->alterables->values.set(2, 0.3);
            ((Active*)*it)->set_angle(randrange_event(360), 0);
        }
    }
    event_1961_28_end: ;
}
void Frames::event_func_6826()
{
    // event 1962_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shrine_mantalith_appears_1)) goto event_1962_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) <= (61))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_1962_28_end;
        ((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.set(2, 4360);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(7, -60);
    }
    event_1962_28_end: ;
}
void Frames::event_func_6827()
{
    // event 1963_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shrine_mantalith_appears_1)) goto event_1963_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) < (60))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_1963_28_end;
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(11, 1);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 2);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, 4360-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, 4360+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23));
    }
    event_1963_28_end: ;
}
void Frames::event_func_6828()
{
    // event 1964_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shrine_mantalith_appears_1)) goto event_1964_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (60))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_1964_28_end;
        if (!group_main_engine_level_specific_methods_bosses_boss_mantalith_1) {
            group_main_engine_level_specific_methods_bosses_boss_mantalith_1 = true;
        }
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(11, 1);
        }
        effectwarning_1081_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1964_28_end: ;
}
void Frames::event_func_6829()
{
    // event 1965_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shrine_mantalith_appears_1)) goto event_1965_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (61))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_1965_28_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, 4360-((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, 4360+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(20, 3);
    }
    event_1965_28_end: ;
}
void Frames::event_func_6830()
{
    // event 1966_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shrine_mantalith_appears_1)) goto event_1966_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (30))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_1966_28_end;
        if (once_condition_1966_28) goto event_1966_28_end;
        once_condition_1966_28 = true;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
        }
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_unlock_music_86);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_stop_music_87);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_play_music_82+global_strings->get(4)+str_0_1_126);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_reset_music_127+global_strings->get(5)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1966_28_end: ;
}
void Frames::event_func_6831()
{
    // event 1967_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shrine_mantalith_appears_1)) goto event_1967_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (61))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_1967_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)) == (0))) goto event_1967_28_end;
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_1967_28_end;
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(11, 1);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, get_min(frame_left(), ((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, get_max(frame_right(), ((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 2);
    }
    event_1967_28_end: ;
}
void Frames::event_func_6832()
{
    // event 1968_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shrine_mantalith_appears_1)) goto event_1968_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (62))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_1968_28_end;
        if (!((((Active*)get_instance(guiicon_471_instances))->alterables->values.get(0)) > (0))) goto event_1968_28_end;
        {
            loop_gui_shiftdown_running = true;
            int times = int(2);
            loop_gui_shiftdown_index = 0;
            while (loop_gui_shiftdown_index < times) {
                loop_gui_shiftdown_14();
                if (!loop_gui_shiftdown_running) break;
                loop_gui_shiftdown_index++;
            }
        }
        // {}
        // {(1613, 2): 'bossmantalithhead_1613_instances'}
    }
    event_1968_28_end: ;
}
void Frames::event_func_6833()
{
    // event 1969_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shrine_mantalith_appears_1)) goto event_1969_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (62))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_1969_28_end;
        if (!((((Active*)get_instance(guiicon_471_instances))->alterables->values.get(0)) <= (0))) goto event_1969_28_end;
        if (!group_main_engine_interface_and_post_processing_methods_timer_1) {
            group_main_engine_interface_and_post_processing_methods_timer_1 = true;
        }
            group_main_engine_level_specific_methods_bosses_boss_shrine_mantalith_appears_1 = false;
    
    }
    event_1969_28_end: ;
}
void Frames::event_func_6834()
{
    // event 1970_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_shrine_mantalith_appears_1)) goto event_1970_28_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 36)) == (0))) goto event_1970_28_end;
        bossmantalithhitbox1_1618_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhitbox1_1618_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhitbox1_1618_instances.has_selection()) goto event_1970_28_end;
        bossmantalithhitbox2_1619_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhitbox2_1619_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhitbox2_1619_instances.has_selection()) goto event_1970_28_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(1, 2, 36);
    }
    event_1970_28_end: ;
}
void Frames::event_func_6835()
{
    // event 1971_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1)) goto event_1971_28_end;
        {
            FrameObject * parent = ((Active*)get_instance(shrine2_1407_instances));
            if (parent == NULL) goto pos_end_1971_28_0;
            ((Active*)get_instance(lightray_1604_instances))->set_global_position(parent->get_x() + 24, parent->get_y() + 20);
            pos_end_1971_28_0: ;
        }
        ((Active*)get_instance(lightray_1604_instances))->set_y_scale(100);
        ((Active*)get_instance(lightray_1604_instances))->set_x_scale(get_min(((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(0)*-0.06, 8));
        ((Active*)get_instance(lightray_1604_instances))->set_angle(35-get_min(get_ln(((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(0)*-0.1)*12.0, 35), 0);
        {
            FrameObject * parent = ((Active*)get_instance(shrine2_1407_instances));
            if (parent == NULL) goto pos_end_1971_28_1;
            ((Active*)get_instance(lightray2_1605_instances))->set_global_position(parent->get_x() + 24, parent->get_y() + 20);
            pos_end_1971_28_1: ;
        }
        ((Active*)get_instance(lightray2_1605_instances))->set_y_scale(100);
        ((Active*)get_instance(lightray2_1605_instances))->set_x_scale(get_min(((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(0)*-0.06, 8));
        ((Active*)get_instance(lightray2_1605_instances))->set_angle(-35+get_min(get_ln(((Active*)get_instance(kingdomstone_1602_instances))->alterables->values.get(0)*-0.1)*12.0, 35), 0);
    }
    event_1971_28_end: ;
}
void Frames::event_func_6836()
{
    // event 1973_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1973_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(2)) < (((Active*)get_instance(player_406_instances))->get_x()-80))) goto event_1973_28_end;
        if (!((((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(4)) != (120))) goto event_1973_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_1973_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(1)) == (0))) goto event_1973_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(7)) == (0))) goto event_1973_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)) <= (0))) goto event_1973_28_end;
        ((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.set(1, 1);
    }
    event_1973_28_end: ;
}
void Frames::event_func_6837()
{
    // event 1974_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1974_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(2)) > (((Active*)get_instance(player_406_instances))->get_x()+80))) goto event_1974_28_end;
        if (!((((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(4)) != (120))) goto event_1974_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_1974_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(1)) == (0))) goto event_1974_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(7)) == (0))) goto event_1974_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)) <= (0))) goto event_1974_28_end;
        ((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.set(1, -1);
    }
    event_1974_28_end: ;
}
void Frames::event_func_6838()
{
    // event 1975_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1975_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(2)) <= (((Active*)get_instance(player_406_instances))->get_x()))) goto event_1975_28_end;
        if (!((((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(4)) == (120))) goto event_1975_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(1)) == (0))) goto event_1975_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(7)) == (0))) goto event_1975_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)) <= (0))) goto event_1975_28_end;
        ((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.set(1, 1);
    }
    event_1975_28_end: ;
}
void Frames::event_func_6839()
{
    // event 1976_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1976_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(2)) > (((Active*)get_instance(player_406_instances))->get_x()))) goto event_1976_28_end;
        if (!((((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(4)) == (120))) goto event_1976_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(1)) == (0))) goto event_1976_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(7)) == (0))) goto event_1976_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)) <= (0))) goto event_1976_28_end;
        ((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.set(1, -1);
    }
    event_1976_28_end: ;
}
void Frames::event_func_6840()
{
    // event 1977_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1977_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(1)) != (0))) goto event_1977_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)) <= (0))) goto event_1977_28_end;
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(15, get_min(0, sin_deg(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(0))*40)+24);
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(19, get_min(0, sin_deg(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(0)+180)*40)+24);
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(16, 320+cos_deg(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(0))*20);
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(20, 40+cos_deg(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(0)+180)*20);
    }
    event_1977_28_end: ;
}
void Frames::event_func_6841()
{
    // event 1978_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1978_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(1)) == (1))) goto event_1978_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(0)) < (360))) goto event_1978_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)) <= (0))) goto event_1978_28_end;
        ((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.add(0, 10);
        ((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.set(2, ((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(2)+4);
        ((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.set(5, get_abs(sin_deg(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(0))*10));
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(3, sin_deg(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(0)*0.5)*-8);
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(5, -16+sin_deg(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(0)*0.5)*5);
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(9, 16+sin_deg(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(0)*0.5)*8);
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(7, -24+sin_deg(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(0)*0.5)*10);
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(11, 24+sin_deg(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(0)*0.5)*16);
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(1, get_abs(sin_deg(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(0))*-10));
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(2, 0-get_abs(sin_deg(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(0))*-10));
    }
    event_1978_28_end: ;
}
void Frames::event_func_6842()
{
    // event 1979_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1979_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(1)) == (-1))) goto event_1979_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(0)) > (-360))) goto event_1979_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)) <= (0))) goto event_1979_28_end;
        ((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.sub(0, 10);
        ((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.set(2, ((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(2)-4);
        ((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.set(5, get_abs(sin_deg(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(0))*10));
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(3, sin_deg(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(0)*0.5)*-8);
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(5, -16+sin_deg(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(0)*0.5)*8);
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(9, 16+sin_deg(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(0)*0.5)*5);
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(7, -24+sin_deg(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(0)*0.5)*16);
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(11, 24+sin_deg(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(0)*0.5)*10);
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(1, get_abs(sin_deg(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(0))*-10));
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(2, 0-get_abs(sin_deg(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(0))*-10));
    }
    event_1979_28_end: ;
}
void Frames::event_func_6843()
{
    // event 1980_28
    bool or_result_1980_28 = false;
    bool or_temp_result_1980_28_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto or_event_1980_28_0_end;
        bossmantalithbody_1544_instances.clear_selection();
        for (ObjectIterator it(bossmantalithbody_1544_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (170))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) <= (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithbody_1544_instances.has_selection()) goto or_event_1980_28_0_end;
        or_result_1980_28 = true;
        or_temp_result_1980_28_0 = true;
    }
    or_event_1980_28_0_end: ;
    bossmantalithbody_1544_instances.clear_saved_selection();
    if (or_temp_result_1980_28_0) {
        bossmantalithbody_1544_instances.save_selection();
    }
    // event 1980_28
    bool or_temp_result_1980_28_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto or_event_1980_28_1_end;
        bossmantalithbody_1544_instances.clear_selection();
        for (ObjectIterator it(bossmantalithbody_1544_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (-170))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) <= (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithbody_1544_instances.has_selection()) goto or_event_1980_28_1_end;
        or_result_1980_28 = true;
        or_temp_result_1980_28_1 = true;
    }
    or_event_1980_28_1_end: ;
    if (or_temp_result_1980_28_1) {
        bossmantalithbody_1544_instances.save_selection();
    }
    // event 1980_28
    bool or_temp_result_1980_28_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto or_event_1980_28_2_end;
        bossmantalithbody_1544_instances.clear_selection();
        for (ObjectIterator it(bossmantalithbody_1544_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (350))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) <= (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithbody_1544_instances.has_selection()) goto or_event_1980_28_2_end;
        or_result_1980_28 = true;
        or_temp_result_1980_28_2 = true;
    }
    or_event_1980_28_2_end: ;
    if (or_temp_result_1980_28_2) {
        bossmantalithbody_1544_instances.save_selection();
    }
    // event 1980_28
    bool or_temp_result_1980_28_3 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto or_event_1980_28_3_end;
        bossmantalithbody_1544_instances.clear_selection();
        for (ObjectIterator it(bossmantalithbody_1544_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (-350))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) <= (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithbody_1544_instances.has_selection()) goto or_event_1980_28_3_end;
        or_result_1980_28 = true;
        or_temp_result_1980_28_3 = true;
        or_event_1980_28_3_end: ;
        if (or_temp_result_1980_28_3) {
            bossmantalithbody_1544_instances.save_selection();
        }
        if (!or_result_1980_28) goto or_final_or_event_1980_28_3_end;
        bossmantalithbody_1544_instances.empty_selection();
        if (or_temp_result_1980_28_0 || or_temp_result_1980_28_1 || or_temp_result_1980_28_2 || or_temp_result_1980_28_3) {
            bossmantalithbody_1544_instances.restore_selection();
        }
        media.play_id(SOUND_MANTALITH_STEP_2_146, -1, 1);
        mastercamera_447_instances.clear_selection();
        for (ObjectIterator it(mastercamera_447_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(25, get_min(((Active*)*it)->alterables->values.get(25)+3, 3));
        }
    }
    or_final_or_event_1980_28_3_end: ;
}
void Frames::event_func_6844()
{
    // event 1981_28
    bool or_result_1981_28 = false;
    bool or_temp_result_1981_28_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto or_event_1981_28_0_end;
        bossmantalithbody_1544_instances.clear_selection();
        for (ObjectIterator it(bossmantalithbody_1544_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (360))) { it.deselect(); continue; }
        }
        if (!bossmantalithbody_1544_instances.has_selection()) goto or_event_1981_28_0_end;
        or_result_1981_28 = true;
        or_temp_result_1981_28_0 = true;
    }
    or_event_1981_28_0_end: ;
    bossmantalithbody_1544_instances.clear_saved_selection();
    if (or_temp_result_1981_28_0) {
        bossmantalithbody_1544_instances.save_selection();
    }
    // event 1981_28
    bool or_temp_result_1981_28_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto or_event_1981_28_1_end;
        bossmantalithbody_1544_instances.clear_selection();
        for (ObjectIterator it(bossmantalithbody_1544_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (-360))) { it.deselect(); continue; }
        }
        if (!bossmantalithbody_1544_instances.has_selection()) goto or_event_1981_28_1_end;
        or_result_1981_28 = true;
        or_temp_result_1981_28_1 = true;
        or_event_1981_28_1_end: ;
        if (or_temp_result_1981_28_1) {
            bossmantalithbody_1544_instances.save_selection();
        }
        if (!or_result_1981_28) goto or_final_or_event_1981_28_1_end;
        bossmantalithbody_1544_instances.empty_selection();
        if (or_temp_result_1981_28_0 || or_temp_result_1981_28_1) {
            bossmantalithbody_1544_instances.restore_selection();
        }
        for (ObjectIterator it(bossmantalithbody_1544_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
            ((Active*)*it)->alterables->values.set(5, 0);
        }
        bossanimationdata_1608_instances.clear_selection();
        for (ObjectIterator it(bossanimationdata_1608_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(5, -16);
            ((Active*)*it)->alterables->values.set(9, 16);
            ((Active*)*it)->alterables->values.set(7, -24);
            ((Active*)*it)->alterables->values.set(11, 24);
        }
    }
    or_final_or_event_1981_28_1_end: ;
}
void Frames::event_func_6845()
{
    // event 1982_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1982_28_end;
        bossmantalithhitbox1_1618_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhitbox1_1618_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhitbox1_1618_instances.has_selection()) goto event_1982_28_end;
        bossmantalithhitbox2_1619_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhitbox2_1619_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhitbox2_1619_instances.has_selection()) goto event_1982_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, (((Active*)*it)->alterables->values.get(5)+1)%MathHelper()%340);
        }
    }
    event_1982_28_end: ;
}
void Frames::event_func_6846()
{
    // event 1983_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1983_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_animation(7)) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_1983_28_end;
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(5);
        }
    }
    event_1983_28_end: ;
}
void Frames::event_func_6847()
{
    // event 1984_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1984_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(7))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_1984_28_end;
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(5);
        }
    }
    event_1984_28_end: ;
}
void Frames::event_func_6848()
{
    // event 1985_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1985_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (250))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_1985_28_end;
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(4, get_min(((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(4)+6, 120));
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->alterables->values.add(5, 1);
        }
    }
    event_1985_28_end: ;
}
void Frames::event_func_6849()
{
    // event 1986_28
    bool or_result_1986_28 = false;
    bool or_temp_result_1986_28_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto or_event_1986_28_0_end;
        bossanimationdata_1608_instances.clear_selection();
        for (ObjectIterator it(bossanimationdata_1608_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) <= (0))) { it.deselect(); continue; }
        }
        if (!bossanimationdata_1608_instances.has_selection()) goto or_event_1986_28_0_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(7))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto or_event_1986_28_0_end;
        or_result_1986_28 = true;
        or_temp_result_1986_28_0 = true;
    }
    or_event_1986_28_0_end: ;
    bossmantalithhead_1613_instances.clear_saved_selection();
    bossanimationdata_1608_instances.clear_saved_selection();
    if (or_temp_result_1986_28_0) {
        bossmantalithhead_1613_instances.save_selection();
        bossanimationdata_1608_instances.save_selection();
    }
    // event 1986_28
    bool or_temp_result_1986_28_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto or_event_1986_28_1_end;
        bossmantalithhitbox1_1618_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhitbox1_1618_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhitbox1_1618_instances.has_selection()) goto or_event_1986_28_1_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(7))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto or_event_1986_28_1_end;
        or_result_1986_28 = true;
        or_temp_result_1986_28_1 = true;
    }
    or_event_1986_28_1_end: ;
    bossmantalithhitbox1_1618_instances.clear_saved_selection();
    if (or_temp_result_1986_28_1) {
        bossmantalithhead_1613_instances.save_selection();
        bossmantalithhitbox1_1618_instances.save_selection();
    }
    // event 1986_28
    bool or_temp_result_1986_28_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto or_event_1986_28_2_end;
        bossmantalithhitbox2_1619_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhitbox2_1619_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhitbox2_1619_instances.has_selection()) goto or_event_1986_28_2_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(7))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto or_event_1986_28_2_end;
        or_result_1986_28 = true;
        or_temp_result_1986_28_2 = true;
        or_event_1986_28_2_end: ;
        bossmantalithhitbox2_1619_instances.clear_saved_selection();
        if (or_temp_result_1986_28_2) {
            bossmantalithhitbox2_1619_instances.save_selection();
            bossmantalithhead_1613_instances.save_selection();
        }
        if (!or_result_1986_28) goto or_final_or_event_1986_28_2_end;
        bossmantalithhitbox1_1618_instances.empty_selection();
        bossanimationdata_1608_instances.empty_selection();
        bossmantalithhitbox2_1619_instances.empty_selection();
        bossmantalithhead_1613_instances.empty_selection();
        if (or_temp_result_1986_28_2) {
            bossmantalithhitbox2_1619_instances.restore_selection();
        }
        if (or_temp_result_1986_28_0 || or_temp_result_1986_28_1 || or_temp_result_1986_28_2) {
            bossmantalithhead_1613_instances.restore_selection();
        }
        if (or_temp_result_1986_28_0) {
            bossanimationdata_1608_instances.restore_selection();
        }
        if (or_temp_result_1986_28_1) {
            bossmantalithhitbox1_1618_instances.restore_selection();
        }
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
    }
    or_final_or_event_1986_28_2_end: ;
}
void Frames::event_func_6850()
{
    // event 1987_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1987_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) >= (250))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_1987_28_end;
        if (!((((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(4)) > (0))) goto event_1987_28_end;
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(4, get_max(((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(4)-5, 0));
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->alterables->values.set(5, (((Active*)*it)->alterables->values.get(5)+1)%MathHelper()%400);
        }
    }
    event_1987_28_end: ;
}
void Frames::event_func_6851()
{
    // event 1988_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1988_28_end;
        if (!((((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(4)) == (120))) goto event_1988_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(4, 1);
            ((Active*)*it)->set_direction(get_max(0, get_min(((Active*)*it)->alterables->values.get(4)/MathHelper()/5, 2)));
        }
    }
    event_1988_28_end: ;
}
void Frames::event_func_6852()
{
    // event 1989_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1989_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (20))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_1989_28_end;
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, -10);
        }
        FrameObject * single_instance_1989_28_0; single_instance_1989_28_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossmantalithhead_1613_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bosschomp_1541(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1989_28_0 == NULL)
                    single_instance_1989_28_0 = new_obj;
            }
        }
        if (single_instance_1989_28_0 == NULL) {
            single_instance_1989_28_0 = add_object(create_bosschomp_1541(0, 0), 0);
            single_instance_1989_28_0->destroy();
        }
        media.play_id(SOUND_MANTALITH_CHOMP_2_152, -1, 1);
    }
    event_1989_28_end: ;
}
void Frames::event_func_6853()
{
    // event 1992_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1992_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(15)) > (0))) goto event_1992_28_end;
        ((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.sub(15, 1);
    }
    event_1992_28_end: ;
}
void Frames::event_func_6854()
{
    // event 1993_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1993_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(7)) != (0))) goto event_1993_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(1)) == (0))) goto event_1993_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(6)) <= (360))) goto event_1993_28_end;
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(15, 24+sin_deg(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(6)+90)*-10+10);
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(19, 24+sin_deg(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(6)+90)*-10+10);
        ((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.set(5, 0-sin_deg(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(6)-90)*10-10);
    }
    event_1993_28_end: ;
}
void Frames::event_func_6855()
{
    // event 1994_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1994_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(6)) >= (240))) goto event_1994_28_end;
        if (!(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->flags.is_off(8))) goto event_1994_28_end;
        ((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->flags.enable(8);
        media.play_id(SOUND_MANTALITH_SLASH_151, -1, 1);
    }
    event_1994_28_end: ;
}
void Frames::event_func_6856()
{
    // event 1995_28
    bool or_result_1995_28 = false;
    bool or_temp_result_1995_28_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto or_event_1995_28_0_end;
        bossmantalitharm6_1614_instances.clear_selection();
        for (ObjectIterator it(bossmantalitharm6_1614_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(7))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) <= (1))) { it.deselect(); continue; }
        }
        if (!bossmantalitharm6_1614_instances.has_selection()) goto or_event_1995_28_0_end;
        if (not_always_1995_28 > loop_count) {
            not_always_1995_28 = loop_count + 2;
            goto or_event_1995_28_0_end;
        }
        not_always_1995_28 = loop_count + 2;
        or_result_1995_28 = true;
        or_temp_result_1995_28_0 = true;
    }
    or_event_1995_28_0_end: ;
    bossmantalitharm6_1614_instances.clear_saved_selection();
    if (or_temp_result_1995_28_0) {
        bossmantalitharm6_1614_instances.save_selection();
    }
    // event 1995_28
    bool or_temp_result_1995_28_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto or_event_1995_28_1_end;
        bossmantalitharm3_1615_instances.clear_selection();
        for (ObjectIterator it(bossmantalitharm3_1615_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(7))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->flags & VISIBLE)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) <= (1))) { it.deselect(); continue; }
        }
        if (!bossmantalitharm3_1615_instances.has_selection()) goto or_event_1995_28_1_end;
        if (not_always_1995_28 > loop_count) {
            not_always_1995_28 = loop_count + 2;
            goto or_event_1995_28_1_end;
        }
        not_always_1995_28 = loop_count + 2;
        or_result_1995_28 = true;
        or_temp_result_1995_28_1 = true;
        or_event_1995_28_1_end: ;
        bossmantalitharm3_1615_instances.clear_saved_selection();
        if (or_temp_result_1995_28_1) {
            bossmantalitharm3_1615_instances.save_selection();
        }
        if (!or_result_1995_28) goto or_final_or_event_1995_28_1_end;
        bossmantalitharm6_1614_instances.empty_selection();
        bossmantalitharm3_1615_instances.empty_selection();
        if (or_temp_result_1995_28_0) {
            bossmantalitharm6_1614_instances.restore_selection();
        }
        if (or_temp_result_1995_28_1) {
            bossmantalitharm3_1615_instances.restore_selection();
        }
        media.play_id(SOUND_SHIMMERFAST_150, -1, 1);
    }
    or_final_or_event_1995_28_1_end: ;
}
void Frames::event_func_6857()
{
    // event 1996_28
    bool or_result_1996_28 = false;
    bool or_temp_result_1996_28_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto or_event_1996_28_0_end;
        bossmantalithbody_1544_instances.clear_selection();
        for (ObjectIterator it(bossmantalithbody_1544_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(15)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) > (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()-56))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) < (2))) { it.deselect(); continue; }
        }
        if (!bossmantalithbody_1544_instances.has_selection()) goto or_event_1996_28_0_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (0))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(7)) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto or_event_1996_28_0_end;
        bossanimationdata_1608_instances.clear_selection();
        for (ObjectIterator it(bossanimationdata_1608_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) <= (1))) { it.deselect(); continue; }
        }
        if (!bossanimationdata_1608_instances.has_selection()) goto or_event_1996_28_0_end;
        or_result_1996_28 = true;
        or_temp_result_1996_28_0 = true;
    }
    or_event_1996_28_0_end: ;
    bossmantalithhead_1613_instances.clear_saved_selection();
    bossmantalithbody_1544_instances.clear_saved_selection();
    bossanimationdata_1608_instances.clear_saved_selection();
    if (or_temp_result_1996_28_0) {
        bossmantalithhead_1613_instances.save_selection();
        bossmantalithbody_1544_instances.save_selection();
        bossanimationdata_1608_instances.save_selection();
    }
    // event 1996_28
    bool or_temp_result_1996_28_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto or_event_1996_28_1_end;
        bossmantalithbody_1544_instances.clear_selection();
        for (ObjectIterator it(bossmantalithbody_1544_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) < (90))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithbody_1544_instances.has_selection()) goto or_event_1996_28_1_end;
        or_result_1996_28 = true;
        or_temp_result_1996_28_1 = true;
        or_event_1996_28_1_end: ;
        if (or_temp_result_1996_28_1) {
            bossmantalithbody_1544_instances.save_selection();
        }
        if (!or_result_1996_28) goto or_final_or_event_1996_28_1_end;
        bossanimationdata_1608_instances.empty_selection();
        bossmantalithhead_1613_instances.empty_selection();
        bossmantalithbody_1544_instances.empty_selection();
        if (or_temp_result_1996_28_0) {
            bossmantalithhead_1613_instances.restore_selection();
        }
        if (or_temp_result_1996_28_0 || or_temp_result_1996_28_1) {
            bossmantalithbody_1544_instances.restore_selection();
        }
        if (or_temp_result_1996_28_0) {
            bossanimationdata_1608_instances.restore_selection();
        }
        for (ObjectIterator it(bossmantalithbody_1544_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, -1);
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->alterables->flags.disable(2);
            ((Active*)*it)->alterables->values.set(1, 0);
            ((Active*)*it)->alterables->values.add(14, 1);
        }
        bossmantalitharm3_1615_instances.clear_selection();
        for (ObjectIterator it(bossmantalitharm3_1615_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(7);
        }
        for (ObjectIterator it(bossmantalithbody_1544_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(8);
            ((Active*)*it)->alterables->values.set(15, 80);
        }
    }
    or_final_or_event_1996_28_1_end: ;
}
void Frames::event_func_6858()
{
    // event 1997_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1997_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(7)) == (-1))) goto event_1997_28_end;
        bossmantalithhitbox1_1618_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhitbox1_1618_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhitbox1_1618_instances.has_selection()) goto event_1997_28_end;
        ((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.set(7, 1);
    }
    event_1997_28_end: ;
}
void Frames::event_func_6859()
{
    // event 1998_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1998_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(7)) == (-1))) goto event_1998_28_end;
        ((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.add(6, 5+get_min(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8), 1));
    }
    event_1998_28_end: ;
}
void Frames::event_func_6860()
{
    // event 1999_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_1999_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(7)) == (-1))) goto event_1999_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(6)) <= (360))) goto event_1999_28_end;
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(6, cos_deg(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(6))*40);
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(4, 0-sin_deg(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(6)-90)*10-10);
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(22, -22.5+cos_deg(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(6))*22.5);
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(12, cos_deg(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(6))*-20-20);
    }
    event_1999_28_end: ;
}
void Frames::event_func_6861()
{
    // event 2000_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_2000_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(7)) == (-1))) goto event_2000_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(6)) > (180))) goto event_2000_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(6)) < (330))) goto event_2000_28_end;
        ((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.add(6, 8);
    }
    event_2000_28_end: ;
}
void Frames::event_func_6862()
{
    // event 2001_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_2001_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(7)) == (-1))) goto event_2001_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(6)) >= (350))) goto event_2001_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)) > (0))) goto event_2001_28_end;
        if (!(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->flags.is_off(2))) goto event_2001_28_end;
        bossmantalithhitbox1_1618_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhitbox1_1618_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhitbox1_1618_instances.has_selection()) goto event_2001_28_end;
        ((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->flags.enable(2);
        FrameObject * single_instance_2001_28_0; single_instance_2001_28_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bossmantalitharm3_1615_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossslash_1542(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_2001_28_0 == NULL)
                    single_instance_2001_28_0 = new_obj;
            }
        }
        if (single_instance_2001_28_0 == NULL) {
            single_instance_2001_28_0 = add_object(create_bossslash_1542(0, 0), 0);
            single_instance_2001_28_0->destroy();
        }
        ((Active*)((Active*)single_instance_2001_28_0))->set_angle(315, 0);
        ((Active*)((Active*)single_instance_2001_28_0))->set_direction(28);
    }
    event_2001_28_end: ;
}
void Frames::event_func_6863()
{
    // event 2002_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_2002_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(7)) == (-1))) goto event_2002_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(6)) > (180))) goto event_2002_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(6)) <= (360))) goto event_2002_28_end;
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(8, 10+cos_deg(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(6))*50);
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(4, 30-sin_deg(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(6)-90)*50);
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(22, cos_deg(get_min((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(6)-90)*2, 360))*35);
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(5, -16+cos_deg(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(6))*20+20);
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(7, -24+cos_deg(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(6))*30+30);
        ((Active*)get_instance(bossmantalitharm3_1615_instances))->set_direction(get_min(get_max(0, (((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(5))*0.2)+5, 8));
    }
    event_2002_28_end: ;
}
void Frames::event_func_6864()
{
    // event 2003_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_2003_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(7)) == (-1))) goto event_2003_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(6)) > (360))) goto event_2003_28_end;
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(22, get_max(((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(22)-3, 0));
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(4, get_max(((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(4)-6, 0));
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(5, get_max(((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(5)-4, -16));
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(7, get_max(((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(7)-4, -24));
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(6, get_max(((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(6)-4, 40));
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(8, get_max(((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(8)-6, -40));
        ((Active*)get_instance(bossmantalitharm3_1615_instances))->set_direction(get_max(((Active*)get_instance(bossmantalitharm3_1615_instances))->get_direction()-1, 0));
    }
    event_2003_28_end: ;
}
void Frames::event_func_6865()
{
    // event 2004_28
    bool or_result_2004_28 = false;
    bool or_temp_result_2004_28_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto or_event_2004_28_0_end;
        bossmantalithbody_1544_instances.clear_selection();
        for (ObjectIterator it(bossmantalithbody_1544_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(15)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()+56))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) < (2))) { it.deselect(); continue; }
        }
        if (!bossmantalithbody_1544_instances.has_selection()) goto or_event_2004_28_0_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (0))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(7)) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto or_event_2004_28_0_end;
        bossanimationdata_1608_instances.clear_selection();
        for (ObjectIterator it(bossanimationdata_1608_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) <= (1))) { it.deselect(); continue; }
        }
        if (!bossanimationdata_1608_instances.has_selection()) goto or_event_2004_28_0_end;
        or_result_2004_28 = true;
        or_temp_result_2004_28_0 = true;
    }
    or_event_2004_28_0_end: ;
    bossmantalithhead_1613_instances.clear_saved_selection();
    bossmantalithbody_1544_instances.clear_saved_selection();
    bossanimationdata_1608_instances.clear_saved_selection();
    if (or_temp_result_2004_28_0) {
        bossmantalithhead_1613_instances.save_selection();
        bossmantalithbody_1544_instances.save_selection();
        bossanimationdata_1608_instances.save_selection();
    }
    // event 2004_28
    bool or_temp_result_2004_28_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto or_event_2004_28_1_end;
        bossmantalithbody_1544_instances.clear_selection();
        for (ObjectIterator it(bossmantalithbody_1544_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) < (90))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithbody_1544_instances.has_selection()) goto or_event_2004_28_1_end;
        or_result_2004_28 = true;
        or_temp_result_2004_28_1 = true;
        or_event_2004_28_1_end: ;
        if (or_temp_result_2004_28_1) {
            bossmantalithbody_1544_instances.save_selection();
        }
        if (!or_result_2004_28) goto or_final_or_event_2004_28_1_end;
        bossanimationdata_1608_instances.empty_selection();
        bossmantalithhead_1613_instances.empty_selection();
        bossmantalithbody_1544_instances.empty_selection();
        if (or_temp_result_2004_28_0) {
            bossmantalithhead_1613_instances.restore_selection();
        }
        if (or_temp_result_2004_28_0 || or_temp_result_2004_28_1) {
            bossmantalithbody_1544_instances.restore_selection();
        }
        if (or_temp_result_2004_28_0) {
            bossanimationdata_1608_instances.restore_selection();
        }
        for (ObjectIterator it(bossmantalithbody_1544_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 1);
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->alterables->flags.disable(2);
            ((Active*)*it)->alterables->values.add(14, 1);
        }
        bossmantalitharm6_1614_instances.clear_selection();
        for (ObjectIterator it(bossmantalitharm6_1614_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->force_animation(7);
        }
        for (ObjectIterator it(bossmantalithbody_1544_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(8);
            ((Active*)*it)->alterables->values.set(15, 80);
        }
    }
    or_final_or_event_2004_28_1_end: ;
}
void Frames::event_func_6866()
{
    // event 2005_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_2005_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(7)) == (1))) goto event_2005_28_end;
        bossmantalithhitbox2_1619_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhitbox2_1619_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhitbox2_1619_instances.has_selection()) goto event_2005_28_end;
        ((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.set(7, -1);
    }
    event_2005_28_end: ;
}
void Frames::event_func_6867()
{
    // event 2006_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_2006_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(7)) == (1))) goto event_2006_28_end;
        ((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.add(6, 5+get_min(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8), 1));
    }
    event_2006_28_end: ;
}
void Frames::event_func_6868()
{
    // event 2007_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_2007_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(7)) == (1))) goto event_2007_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(6)) <= (360))) goto event_2007_28_end;
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(10, cos_deg(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(6))*40);
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(4, 0-sin_deg(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(6)-90)*10-10);
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(23, 22.5-cos_deg(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(6))*22.5);
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(8, cos_deg(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(6))*-20-20);
    }
    event_2007_28_end: ;
}
void Frames::event_func_6869()
{
    // event 2008_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_2008_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(7)) == (1))) goto event_2008_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(6)) > (180))) goto event_2008_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(6)) < (330))) goto event_2008_28_end;
        ((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.add(6, 8);
    }
    event_2008_28_end: ;
}
void Frames::event_func_6870()
{
    // event 2009_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_2009_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(7)) == (1))) goto event_2009_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(6)) >= (350))) goto event_2009_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)) > (0))) goto event_2009_28_end;
        if (!(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->flags.is_off(2))) goto event_2009_28_end;
        bossmantalithhitbox2_1619_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhitbox2_1619_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhitbox2_1619_instances.has_selection()) goto event_2009_28_end;
        ((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->flags.enable(2);
        FrameObject * single_instance_2009_28_0; single_instance_2009_28_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bossmantalitharm6_1614_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossslash_1542(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_2009_28_0 == NULL)
                    single_instance_2009_28_0 = new_obj;
            }
        }
        if (single_instance_2009_28_0 == NULL) {
            single_instance_2009_28_0 = add_object(create_bossslash_1542(0, 0), 0);
            single_instance_2009_28_0->destroy();
        }
        ((Active*)((Active*)single_instance_2009_28_0))->set_angle(45, 0);
        ((Active*)((Active*)single_instance_2009_28_0))->set_direction(20);
    }
    event_2009_28_end: ;
}
void Frames::event_func_6871()
{
    // event 2010_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_2010_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(7)) == (1))) goto event_2010_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(6)) > (180))) goto event_2010_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(6)) <= (360))) goto event_2010_28_end;
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(12, 10+cos_deg(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(6))*50);
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(4, 30-sin_deg(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(6)-90)*50);
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(23, cos_deg(get_min((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(6)-90)*2, 360))*-35);
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(9, 16-cos_deg(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(6))*20-20);
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(11, 24-cos_deg(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(6))*30-30);
        ((Active*)get_instance(bossmantalitharm6_1614_instances))->set_direction(get_min(get_max(0, 8-(((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(9))*0.2)+5, 8));
    }
    event_2010_28_end: ;
}
void Frames::event_func_6872()
{
    // event 2011_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_2011_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(7)) == (1))) goto event_2011_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(6)) > (360))) goto event_2011_28_end;
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(23, get_min(((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(22)+3, 0));
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(4, get_max(((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(4)-6, 0));
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(9, get_min(((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(9)+4, 16));
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(11, get_min(((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(11)+4, 24));
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(10, get_max(((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(10)-4, 40));
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(12, get_max(((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(12)-6, -40));
        ((Active*)get_instance(bossmantalitharm6_1614_instances))->set_direction(get_max(((Active*)get_instance(bossmantalitharm6_1614_instances))->get_direction()-1, 0));
    }
    event_2011_28_end: ;
}
void Frames::event_func_6873()
{
    // event 2012_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_2012_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(7)) == (2))) goto event_2012_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) <= (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_2012_28_end;
        ((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.set(7, (randrange_event(2)*2)-1);
    }
    event_2012_28_end: ;
}
void Frames::event_func_6874()
{
    // event 2013_28
    bool or_result_2013_28 = false;
    bool or_temp_result_2013_28_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto or_event_2013_28_0_end;
        bossmantalithbody_1544_instances.clear_selection();
        for (ObjectIterator it(bossmantalithbody_1544_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(15)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()+56))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()+80))) { it.deselect(); continue; }
        }
        if (!bossmantalithbody_1544_instances.has_selection()) goto or_event_2013_28_0_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (0))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(7)) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto or_event_2013_28_0_end;
        bossanimationdata_1608_instances.clear_selection();
        for (ObjectIterator it(bossanimationdata_1608_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) <= (1))) { it.deselect(); continue; }
        }
        if (!bossanimationdata_1608_instances.has_selection()) goto or_event_2013_28_0_end;
        or_result_2013_28 = true;
        or_temp_result_2013_28_0 = true;
    }
    or_event_2013_28_0_end: ;
    bossmantalithhead_1613_instances.clear_saved_selection();
    bossmantalithbody_1544_instances.clear_saved_selection();
    bossanimationdata_1608_instances.clear_saved_selection();
    if (or_temp_result_2013_28_0) {
        bossmantalithhead_1613_instances.save_selection();
        bossmantalithbody_1544_instances.save_selection();
        bossanimationdata_1608_instances.save_selection();
    }
    // event 2013_28
    bool or_temp_result_2013_28_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto or_event_2013_28_1_end;
        bossmantalithbody_1544_instances.clear_selection();
        for (ObjectIterator it(bossmantalithbody_1544_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(15)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()-56))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) >= (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()-80))) { it.deselect(); continue; }
        }
        if (!bossmantalithbody_1544_instances.has_selection()) goto or_event_2013_28_1_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (0))) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(7)) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto or_event_2013_28_1_end;
        bossanimationdata_1608_instances.clear_selection();
        for (ObjectIterator it(bossanimationdata_1608_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) <= (1))) { it.deselect(); continue; }
        }
        if (!bossanimationdata_1608_instances.has_selection()) goto or_event_2013_28_1_end;
        or_result_2013_28 = true;
        or_temp_result_2013_28_1 = true;
    }
    or_event_2013_28_1_end: ;
    if (or_temp_result_2013_28_1) {
        bossmantalithhead_1613_instances.save_selection();
        bossmantalithbody_1544_instances.save_selection();
        bossanimationdata_1608_instances.save_selection();
    }
    // event 2013_28
    bool or_temp_result_2013_28_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto or_event_2013_28_2_end;
        bossmantalithbody_1544_instances.clear_selection();
        for (ObjectIterator it(bossmantalithbody_1544_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(15)) <= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(14)) >= (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) > (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()-80))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(2)) < (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()+80))) { it.deselect(); continue; }
        }
        if (!bossmantalithbody_1544_instances.has_selection()) goto or_event_2013_28_2_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto or_event_2013_28_2_end;
        or_result_2013_28 = true;
        or_temp_result_2013_28_2 = true;
    }
    or_event_2013_28_2_end: ;
    if (or_temp_result_2013_28_2) {
        bossmantalithhead_1613_instances.save_selection();
        bossmantalithbody_1544_instances.save_selection();
    }
    // event 2013_28
    bool or_temp_result_2013_28_3 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto or_event_2013_28_3_end;
        bossmantalithbody_1544_instances.clear_selection();
        for (ObjectIterator it(bossmantalithbody_1544_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(12)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) < (90))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithbody_1544_instances.has_selection()) goto or_event_2013_28_3_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto or_event_2013_28_3_end;
        or_result_2013_28 = true;
        or_temp_result_2013_28_3 = true;
        or_event_2013_28_3_end: ;
        if (or_temp_result_2013_28_3) {
            bossmantalithhead_1613_instances.save_selection();
            bossmantalithbody_1544_instances.save_selection();
        }
        if (!or_result_2013_28) goto or_final_or_event_2013_28_3_end;
        bossanimationdata_1608_instances.empty_selection();
        bossmantalithhead_1613_instances.empty_selection();
        bossmantalithbody_1544_instances.empty_selection();
        if (or_temp_result_2013_28_0 || or_temp_result_2013_28_1 || or_temp_result_2013_28_2 || or_temp_result_2013_28_3) {
            bossmantalithhead_1613_instances.restore_selection();
        }
        if (or_temp_result_2013_28_0 || or_temp_result_2013_28_1 || or_temp_result_2013_28_2 || or_temp_result_2013_28_3) {
            bossmantalithbody_1544_instances.restore_selection();
        }
        if (or_temp_result_2013_28_0 || or_temp_result_2013_28_1) {
            bossanimationdata_1608_instances.restore_selection();
        }
        for (ObjectIterator it(bossmantalithbody_1544_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 2);
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->alterables->flags.disable(2);
            ((Active*)*it)->alterables->values.set(14, 0);
        }
        bossmantalitharm3_1615_instances.clear_selection();
        for (ObjectIterator it(bossmantalitharm3_1615_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
        }
        bossmantalitharm6_1614_instances.clear_selection();
        for (ObjectIterator it(bossmantalitharm6_1614_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
        }
        for (ObjectIterator it(bossmantalithbody_1544_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(8);
            ((Active*)*it)->alterables->values.set(15, 80);
        }
    }
    or_final_or_event_2013_28_3_end: ;
}
void Frames::event_func_6875()
{
    // event 2014_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_2014_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(7)) == (2))) goto event_2014_28_end;
        if (!((((Active*)get_instance(bossmantalitharm3_1615_instances))->alterables->values.get(3)) <= (0))) goto event_2014_28_end;
        if (!((((Active*)get_instance(bossmantalitharm6_1614_instances))->alterables->values.get(3)) <= (0))) goto event_2014_28_end;
        ((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.add(6, 5+get_min(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8), 1));
    }
    event_2014_28_end: ;
}
void Frames::event_func_6876()
{
    // event 2015_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_2015_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(7)) == (2))) goto event_2015_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(6)) <= (360))) goto event_2015_28_end;
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(6, cos_deg(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(6))*40);
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(4, 0-sin_deg(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(6)-90)*10-10);
        ((Active*)get_instance(bossmantalitharm3_1615_instances))->set_direction(get_min(get_max(0, ((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(6)/MathHelper()/10), 8));
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(10, cos_deg(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(6))*40);
        ((Active*)get_instance(bossmantalitharm6_1614_instances))->set_direction(get_min(get_max(0, ((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(6)/MathHelper()/10), 8));
    }
    event_2015_28_end: ;
}
void Frames::event_func_6877()
{
    // event 2016_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_2016_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(7)) == (2))) goto event_2016_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(6)) > (180))) goto event_2016_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(6)) < (330))) goto event_2016_28_end;
        if (!((((Active*)get_instance(bossmantalitharm3_1615_instances))->alterables->values.get(3)) <= (0))) goto event_2016_28_end;
        if (!((((Active*)get_instance(bossmantalitharm6_1614_instances))->alterables->values.get(3)) <= (0))) goto event_2016_28_end;
        ((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.add(6, 8);
    }
    event_2016_28_end: ;
}
void Frames::event_func_6878()
{
    // event 2017_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_2017_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(7)) == (2))) goto event_2017_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(6)) > (180))) goto event_2017_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(6)) <= (360))) goto event_2017_28_end;
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(8, 10+cos_deg(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(6))*50);
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(4, 30-sin_deg(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(6)-90)*50);
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(12, 10+cos_deg(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(6))*50);
    }
    event_2017_28_end: ;
}
void Frames::event_func_6879()
{
    // event 2018_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_2018_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(7)) == (2))) goto event_2018_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(6)) > (360))) goto event_2018_28_end;
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(22, get_max(((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(22)-3, 0));
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(4, get_max(((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(4)-6, 0));
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(5, get_max(((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(5)-4, -16));
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(7, get_max(((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(7)-4, -24));
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(6, get_max(((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(6)-4, 40));
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(8, get_max(((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(8)-6, -40));
        ((Active*)get_instance(bossmantalitharm3_1615_instances))->set_direction(get_max(((Active*)get_instance(bossmantalitharm3_1615_instances))->get_direction()-1, 0));
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(23, get_min(((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(22)+3, 0));
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(9, get_min(((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(9)+4, 16));
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(11, get_min(((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(11)+4, 24));
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(10, get_max(((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(10)-4, 40));
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(12, get_max(((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.get(12)-6, -40));
        ((Active*)get_instance(bossmantalitharm6_1614_instances))->set_direction(get_max(((Active*)get_instance(bossmantalitharm6_1614_instances))->get_direction()-1, 0));
    }
    event_2018_28_end: ;
}
void Frames::event_func_6880()
{
    // event 2019_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_2019_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(7)) == (2))) goto event_2019_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(6)) >= (350))) goto event_2019_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)) > (0))) goto event_2019_28_end;
        if (!(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->flags.is_off(2))) goto event_2019_28_end;
        bossmantalithhitbox2_1619_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhitbox2_1619_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhitbox2_1619_instances.has_selection()) goto event_2019_28_end;
        FrameObject * single_instance_2019_28_0; single_instance_2019_28_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bossmantalitharm6_1614_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossslash_1542(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_2019_28_0 == NULL)
                    single_instance_2019_28_0 = new_obj;
            }
        }
        if (single_instance_2019_28_0 == NULL) {
            single_instance_2019_28_0 = add_object(create_bossslash_1542(0, 0), 0);
            single_instance_2019_28_0->destroy();
        }
        ((Active*)((Active*)single_instance_2019_28_0))->set_angle(90, 0);
        ((Active*)((Active*)single_instance_2019_28_0))->set_direction(24);
    }
    event_2019_28_end: ;
}
void Frames::event_func_6881()
{
    // event 2020_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_2020_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(7)) == (2))) goto event_2020_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(6)) >= (350))) goto event_2020_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)) > (0))) goto event_2020_28_end;
        if (!(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->flags.is_off(2))) goto event_2020_28_end;
        bossmantalithhitbox1_1618_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhitbox1_1618_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhitbox1_1618_instances.has_selection()) goto event_2020_28_end;
        FrameObject * single_instance_2020_28_0; single_instance_2020_28_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bossmantalitharm3_1615_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossslash_1542(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_2020_28_0 == NULL)
                    single_instance_2020_28_0 = new_obj;
            }
        }
        if (single_instance_2020_28_0 == NULL) {
            single_instance_2020_28_0 = add_object(create_bossslash_1542(0, 0), 0);
            single_instance_2020_28_0->destroy();
        }
        ((Active*)((Active*)single_instance_2020_28_0))->set_angle(90, 0);
        ((Active*)((Active*)single_instance_2020_28_0))->set_direction(24);
    }
    event_2020_28_end: ;
}
void Frames::event_func_6882()
{
    // event 2021_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_2021_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(7)) == (2))) goto event_2021_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(6)) >= (350))) goto event_2021_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)) > (0))) goto event_2021_28_end;
        if (!(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->flags.is_off(2))) goto event_2021_28_end;
        ((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->flags.enable(2);
    }
    event_2021_28_end: ;
}
void Frames::event_func_6883()
{
    // event 2022_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_2022_28_end;
        if (!(((Active*)get_instance(bossmantalitharm3_1615_instances))->overlaps_background())) goto event_2022_28_end;
        bossmantalithhitbox1_1618_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhitbox1_1618_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhitbox1_1618_instances.has_selection()) goto event_2022_28_end;
        if (!((((Active*)get_instance(bossmantalitharm3_1615_instances))->alterables->values.get(3)) == (0))) goto event_2022_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(7)) == (2))) goto event_2022_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(6)) >= (240))) goto event_2022_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(6)) < (340))) goto event_2022_28_end;
        FrameObject * single_instance_2022_28_0; single_instance_2022_28_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bossmantalitharm3_1615_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyrock_1293(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 60), parent->layer);
                if (single_instance_2022_28_0 == NULL)
                    single_instance_2022_28_0 = new_obj;
            }
        }
        if (single_instance_2022_28_0 == NULL) {
            single_instance_2022_28_0 = add_object(create_enemyrock_1293(0, 0), 0);
            single_instance_2022_28_0->destroy();
        }
        ((Active*)((Active*)single_instance_2022_28_0))->set_scale(1.0-(randrange_event(10)*0.05));
        ((Active*)((Active*)single_instance_2022_28_0))->set_angle(randrange_event(360), 0);
        ((Active*)((Active*)single_instance_2022_28_0))->get_movement()->set_speed(((Active*)single_instance_2022_28_0)->get_movement()->get_speed()+10+randrange_event(20));
        ((Active*)((Active*)single_instance_2022_28_0))->set_y(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(3)+(((Active*)get_instance(bossmantalitharm3_1615_instances))->get_y()+40-((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(3)));
        ((Active*)((Active*)single_instance_2022_28_0))->set_direction(9);
        ((Active*)single_instance_2022_28_0)->move_back(((Active*)get_instance(bossmantalitharm3_1615_instances)));
    }
    event_2022_28_end: ;
}
void Frames::event_func_6884()
{
    // event 2023_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_2023_28_end;
        if (!(((Active*)get_instance(bossmantalitharm3_1615_instances))->overlaps_background())) goto event_2023_28_end;
        bossmantalithhitbox1_1618_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhitbox1_1618_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhitbox1_1618_instances.has_selection()) goto event_2023_28_end;
        if (!((((Active*)get_instance(bossmantalitharm3_1615_instances))->alterables->values.get(3)) == (0))) goto event_2023_28_end;
        if (!((((Active*)get_instance(bossmantalitharm3_1615_instances))->alterables->values.get(4)) < (8))) goto event_2023_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(7)) == (2))) goto event_2023_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(6)) >= (240))) goto event_2023_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(6)) < (340))) goto event_2023_28_end;
        FrameObject * single_instance_2023_28_0; single_instance_2023_28_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bossmantalitharm3_1615_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyrock_1293(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 60), parent->layer);
                if (single_instance_2023_28_0 == NULL)
                    single_instance_2023_28_0 = new_obj;
            }
        }
        if (single_instance_2023_28_0 == NULL) {
            single_instance_2023_28_0 = add_object(create_enemyrock_1293(0, 0), 0);
            single_instance_2023_28_0->destroy();
        }
        ((Active*)get_instance(bossmantalitharm3_1615_instances))->alterables->values.set(3, 5);
        ((Active*)((Active*)single_instance_2023_28_0))->set_scale(1.0-(randrange_event(10)*0.05));
        ((Active*)((Active*)single_instance_2023_28_0))->set_angle(randrange_event(360), 0);
        ((Active*)((Active*)single_instance_2023_28_0))->get_movement()->set_speed(((Active*)single_instance_2023_28_0)->get_movement()->get_speed()+10+randrange_event(20));
        ((Active*)((Active*)single_instance_2023_28_0))->set_y(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(3)+(((Active*)get_instance(bossmantalitharm3_1615_instances))->get_y()+40-((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(3)));
        ((Active*)((Active*)single_instance_2023_28_0))->set_direction(7);
        ((Active*)single_instance_2023_28_0)->move_back(((Active*)get_instance(bossmantalitharm3_1615_instances)));
        ((Active*)get_instance(bossgroundcut1_1609_instances))->set_x(((Active*)get_instance(bossmantalitharm3_1615_instances))->get_x());
        ((Active*)get_instance(bossgroundcut1_1609_instances))->alterables->values.set(0, -60);
        ((Active*)get_instance(bossgroundcut1_1609_instances))->set_y(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(3)+80);
        ((Active*)get_instance(bossmantalitharm3_1615_instances))->alterables->values.add(4, 1);
    }
    event_2023_28_end: ;
}
void Frames::event_func_6885()
{
    // event 2024_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_2024_28_end;
        if (!(((Active*)get_instance(bossmantalitharm6_1614_instances))->overlaps_background())) goto event_2024_28_end;
        bossmantalithhitbox2_1619_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhitbox2_1619_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhitbox2_1619_instances.has_selection()) goto event_2024_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(6)) < (340))) goto event_2024_28_end;
        if (!((((Active*)get_instance(bossmantalitharm6_1614_instances))->alterables->values.get(3)) == (0))) goto event_2024_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(7)) == (2))) goto event_2024_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(6)) >= (240))) goto event_2024_28_end;
        FrameObject * single_instance_2024_28_0; single_instance_2024_28_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bossmantalitharm6_1614_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyrock_1293(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 60), parent->layer);
                if (single_instance_2024_28_0 == NULL)
                    single_instance_2024_28_0 = new_obj;
            }
        }
        if (single_instance_2024_28_0 == NULL) {
            single_instance_2024_28_0 = add_object(create_enemyrock_1293(0, 0), 0);
            single_instance_2024_28_0->destroy();
        }
        ((Active*)((Active*)single_instance_2024_28_0))->set_scale(1.0-(randrange_event(10)*0.05));
        ((Active*)((Active*)single_instance_2024_28_0))->set_angle(randrange_event(360), 0);
        ((Active*)((Active*)single_instance_2024_28_0))->get_movement()->set_speed(((Active*)single_instance_2024_28_0)->get_movement()->get_speed()+10+randrange_event(20));
        ((Active*)((Active*)single_instance_2024_28_0))->set_y(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(3)+(((Active*)get_instance(bossmantalitharm6_1614_instances))->get_y()+40-((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(3)));
        ((Active*)((Active*)single_instance_2024_28_0))->set_direction(9);
        ((Active*)single_instance_2024_28_0)->move_back(((Active*)get_instance(bossmantalitharm6_1614_instances)));
    }
    event_2024_28_end: ;
}
void Frames::event_func_6886()
{
    // event 2025_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_2025_28_end;
        if (!(((Active*)get_instance(bossmantalitharm6_1614_instances))->overlaps_background())) goto event_2025_28_end;
        bossmantalithhitbox2_1619_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhitbox2_1619_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhitbox2_1619_instances.has_selection()) goto event_2025_28_end;
        if (!((((Active*)get_instance(bossmantalitharm6_1614_instances))->alterables->values.get(3)) == (0))) goto event_2025_28_end;
        if (!((((Active*)get_instance(bossmantalitharm6_1614_instances))->alterables->values.get(4)) < (8))) goto event_2025_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(7)) == (2))) goto event_2025_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(6)) >= (240))) goto event_2025_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(6)) < (340))) goto event_2025_28_end;
        FrameObject * single_instance_2025_28_0; single_instance_2025_28_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bossmantalitharm6_1614_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyrock_1293(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 60), parent->layer);
                if (single_instance_2025_28_0 == NULL)
                    single_instance_2025_28_0 = new_obj;
            }
        }
        if (single_instance_2025_28_0 == NULL) {
            single_instance_2025_28_0 = add_object(create_enemyrock_1293(0, 0), 0);
            single_instance_2025_28_0->destroy();
        }
        ((Active*)((Active*)single_instance_2025_28_0))->set_scale(1.0-(randrange_event(10)*0.05));
        ((Active*)((Active*)single_instance_2025_28_0))->set_angle(randrange_event(360), 0);
        ((Active*)((Active*)single_instance_2025_28_0))->get_movement()->set_speed(((Active*)single_instance_2025_28_0)->get_movement()->get_speed()+10+randrange_event(20));
        ((Active*)get_instance(bossmantalitharm6_1614_instances))->alterables->values.set(3, 5);
        ((Active*)((Active*)single_instance_2025_28_0))->set_y(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(3)+(((Active*)get_instance(bossmantalitharm6_1614_instances))->get_y()+40-((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(3)));
        ((Active*)((Active*)single_instance_2025_28_0))->set_direction(7);
        ((Active*)single_instance_2025_28_0)->move_back(((Active*)get_instance(bossmantalitharm6_1614_instances)));
        ((Active*)get_instance(bossgroundcut2_1610_instances))->set_x(((Active*)get_instance(bossmantalitharm6_1614_instances))->get_x());
        ((Active*)get_instance(bossgroundcut2_1610_instances))->alterables->values.set(0, -60);
        ((Active*)get_instance(bossgroundcut2_1610_instances))->set_y(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(3)+80);
        ((Active*)get_instance(bossmantalitharm6_1614_instances))->alterables->values.add(4, 1);
    }
    event_2025_28_end: ;
}
void Frames::event_func_6887()
{
    // event 2026_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_2026_28_end;
        bossmantalitharm3_1615_instances.clear_selection();
        qualifier_7.clear_selection();
        if (!check_overlap(bossmantalitharm3_1615_instances, qualifier_7)) goto event_2026_28_end;
        bossmantalithhitbox1_1618_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhitbox1_1618_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhitbox1_1618_instances.has_selection()) goto event_2026_28_end;
        if (!((((Active*)get_instance(bossmantalitharm3_1615_instances))->alterables->values.get(3)) == (0))) goto event_2026_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(7)) == (2))) goto event_2026_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(6)) >= (240))) goto event_2026_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(6)) < (340))) goto event_2026_28_end;
        FrameObject * single_instance_2026_28_0; single_instance_2026_28_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bossmantalitharm3_1615_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyrock_1293(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 60), parent->layer);
                if (single_instance_2026_28_0 == NULL)
                    single_instance_2026_28_0 = new_obj;
            }
        }
        if (single_instance_2026_28_0 == NULL) {
            single_instance_2026_28_0 = add_object(create_enemyrock_1293(0, 0), 0);
            single_instance_2026_28_0->destroy();
        }
        ((Active*)((Active*)single_instance_2026_28_0))->set_scale(1.0-(randrange_event(10)*0.05));
        ((Active*)((Active*)single_instance_2026_28_0))->set_angle(randrange_event(360), 0);
        ((Active*)((Active*)single_instance_2026_28_0))->get_movement()->set_speed(((Active*)single_instance_2026_28_0)->get_movement()->get_speed()+10+randrange_event(20));
        ((Active*)((Active*)single_instance_2026_28_0))->set_y(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(3)+(((Active*)get_instance(bossmantalitharm3_1615_instances))->get_y()+40-((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(3)));
        ((Active*)((Active*)single_instance_2026_28_0))->set_direction(9);
        ((Active*)single_instance_2026_28_0)->move_back(((Active*)get_instance(bossmantalitharm3_1615_instances)));
    }
    event_2026_28_end: ;
}
void Frames::event_func_6888()
{
    // event 2027_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_2027_28_end;
        bossmantalitharm3_1615_instances.clear_selection();
        qualifier_7.clear_selection();
        if (!check_overlap(bossmantalitharm3_1615_instances, qualifier_7)) goto event_2027_28_end;
        bossmantalithhitbox1_1618_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhitbox1_1618_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhitbox1_1618_instances.has_selection()) goto event_2027_28_end;
        if (!((((Active*)get_instance(bossmantalitharm3_1615_instances))->alterables->values.get(3)) == (0))) goto event_2027_28_end;
        if (!((((Active*)get_instance(bossmantalitharm3_1615_instances))->alterables->values.get(4)) < (8))) goto event_2027_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(7)) == (2))) goto event_2027_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(6)) >= (240))) goto event_2027_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(6)) < (340))) goto event_2027_28_end;
        FrameObject * single_instance_2027_28_0; single_instance_2027_28_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bossmantalitharm3_1615_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyrock_1293(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 60), parent->layer);
                if (single_instance_2027_28_0 == NULL)
                    single_instance_2027_28_0 = new_obj;
            }
        }
        if (single_instance_2027_28_0 == NULL) {
            single_instance_2027_28_0 = add_object(create_enemyrock_1293(0, 0), 0);
            single_instance_2027_28_0->destroy();
        }
        ((Active*)get_instance(bossmantalitharm3_1615_instances))->alterables->values.set(3, 5);
        ((Active*)((Active*)single_instance_2027_28_0))->set_scale(1.0-(randrange_event(10)*0.05));
        ((Active*)((Active*)single_instance_2027_28_0))->set_angle(randrange_event(360), 0);
        ((Active*)((Active*)single_instance_2027_28_0))->get_movement()->set_speed(((Active*)single_instance_2027_28_0)->get_movement()->get_speed()+10+randrange_event(20));
        ((Active*)((Active*)single_instance_2027_28_0))->set_y(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(3)+(((Active*)get_instance(bossmantalitharm3_1615_instances))->get_y()+40-((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(3)));
        ((Active*)((Active*)single_instance_2027_28_0))->set_direction(7);
        ((Active*)single_instance_2027_28_0)->move_back(((Active*)get_instance(bossmantalitharm3_1615_instances)));
        ((Active*)get_instance(bossgroundcut1_1609_instances))->set_x(((Active*)get_instance(bossmantalitharm3_1615_instances))->get_x());
        ((Active*)get_instance(bossgroundcut1_1609_instances))->alterables->values.set(0, -60);
        ((Active*)get_instance(bossmantalitharm3_1615_instances))->alterables->values.add(4, 1);
    }
    event_2027_28_end: ;
}
void Frames::event_func_6889()
{
    // event 2028_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_2028_28_end;
        bossmantalitharm6_1614_instances.clear_selection();
        qualifier_7.clear_selection();
        if (!check_overlap(bossmantalitharm6_1614_instances, qualifier_7)) goto event_2028_28_end;
        bossmantalithhitbox2_1619_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhitbox2_1619_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhitbox2_1619_instances.has_selection()) goto event_2028_28_end;
        if (!((((Active*)get_instance(bossmantalitharm6_1614_instances))->alterables->values.get(3)) == (0))) goto event_2028_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(7)) == (2))) goto event_2028_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(6)) >= (240))) goto event_2028_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(6)) < (340))) goto event_2028_28_end;
        FrameObject * single_instance_2028_28_0; single_instance_2028_28_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bossmantalitharm6_1614_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyrock_1293(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 60), parent->layer);
                if (single_instance_2028_28_0 == NULL)
                    single_instance_2028_28_0 = new_obj;
            }
        }
        if (single_instance_2028_28_0 == NULL) {
            single_instance_2028_28_0 = add_object(create_enemyrock_1293(0, 0), 0);
            single_instance_2028_28_0->destroy();
        }
        ((Active*)((Active*)single_instance_2028_28_0))->set_scale(1.0-(randrange_event(10)*0.05));
        ((Active*)((Active*)single_instance_2028_28_0))->set_angle(randrange_event(360), 0);
        ((Active*)((Active*)single_instance_2028_28_0))->get_movement()->set_speed(((Active*)single_instance_2028_28_0)->get_movement()->get_speed()+10+randrange_event(20));
        ((Active*)((Active*)single_instance_2028_28_0))->set_y(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(3)+(((Active*)get_instance(bossmantalitharm6_1614_instances))->get_y()+40-((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(3)));
        ((Active*)((Active*)single_instance_2028_28_0))->set_direction(9);
        ((Active*)single_instance_2028_28_0)->move_back(((Active*)get_instance(bossmantalitharm6_1614_instances)));
    }
    event_2028_28_end: ;
}
void Frames::event_func_6890()
{
    // event 2029_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_2029_28_end;
        bossmantalitharm6_1614_instances.clear_selection();
        qualifier_7.clear_selection();
        if (!check_overlap(bossmantalitharm6_1614_instances, qualifier_7)) goto event_2029_28_end;
        bossmantalithhitbox2_1619_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhitbox2_1619_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhitbox2_1619_instances.has_selection()) goto event_2029_28_end;
        if (!((((Active*)get_instance(bossmantalitharm6_1614_instances))->alterables->values.get(3)) == (0))) goto event_2029_28_end;
        if (!((((Active*)get_instance(bossmantalitharm6_1614_instances))->alterables->values.get(4)) < (8))) goto event_2029_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(7)) == (2))) goto event_2029_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(6)) >= (240))) goto event_2029_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(6)) < (340))) goto event_2029_28_end;
        FrameObject * single_instance_2029_28_0; single_instance_2029_28_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bossmantalitharm6_1614_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyrock_1293(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 60), parent->layer);
                if (single_instance_2029_28_0 == NULL)
                    single_instance_2029_28_0 = new_obj;
            }
        }
        if (single_instance_2029_28_0 == NULL) {
            single_instance_2029_28_0 = add_object(create_enemyrock_1293(0, 0), 0);
            single_instance_2029_28_0->destroy();
        }
        ((Active*)((Active*)single_instance_2029_28_0))->set_scale(1.0-(randrange_event(10)*0.05));
        ((Active*)((Active*)single_instance_2029_28_0))->set_angle(randrange_event(360), 0);
        ((Active*)((Active*)single_instance_2029_28_0))->get_movement()->set_speed(((Active*)single_instance_2029_28_0)->get_movement()->get_speed()+10+randrange_event(20));
        ((Active*)get_instance(bossmantalitharm6_1614_instances))->alterables->values.set(3, 5);
        ((Active*)((Active*)single_instance_2029_28_0))->set_y(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(3)+(((Active*)get_instance(bossmantalitharm6_1614_instances))->get_y()+40-((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(3)));
        ((Active*)((Active*)single_instance_2029_28_0))->set_direction(7);
        ((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.sub(6, 4);
        ((Active*)single_instance_2029_28_0)->move_back(((Active*)get_instance(bossmantalitharm6_1614_instances)));
        ((Active*)get_instance(bossgroundcut2_1610_instances))->set_x(((Active*)get_instance(bossmantalitharm6_1614_instances))->get_x());
        ((Active*)get_instance(bossgroundcut2_1610_instances))->alterables->values.set(0, -60);
        ((Active*)get_instance(bossmantalitharm6_1614_instances))->alterables->values.add(4, 1);
    }
    event_2029_28_end: ;
}
void Frames::event_func_6891()
{
    // event 2030_28
    bool or_result_2030_28 = false;
    bool or_temp_result_2030_28_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto or_event_2030_28_0_end;
        bossmantalitharm3_1615_instances.clear_selection();
        for (ObjectIterator it(bossmantalitharm3_1615_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (5))) { it.deselect(); continue; }
        }
        if (!bossmantalitharm3_1615_instances.has_selection()) goto or_event_2030_28_0_end;
        if (not_always_2030_28 > loop_count) {
            not_always_2030_28 = loop_count + 2;
            goto or_event_2030_28_0_end;
        }
        not_always_2030_28 = loop_count + 2;
        or_result_2030_28 = true;
        or_temp_result_2030_28_0 = true;
    }
    or_event_2030_28_0_end: ;
    bossmantalitharm3_1615_instances.clear_saved_selection();
    if (or_temp_result_2030_28_0) {
        bossmantalitharm3_1615_instances.save_selection();
    }
    // event 2030_28
    bool or_temp_result_2030_28_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto or_event_2030_28_1_end;
        bossmantalitharm6_1614_instances.clear_selection();
        for (ObjectIterator it(bossmantalitharm6_1614_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (5))) { it.deselect(); continue; }
        }
        if (!bossmantalitharm6_1614_instances.has_selection()) goto or_event_2030_28_1_end;
        if (not_always_2030_28 > loop_count) {
            not_always_2030_28 = loop_count + 2;
            goto or_event_2030_28_1_end;
        }
        not_always_2030_28 = loop_count + 2;
        or_result_2030_28 = true;
        or_temp_result_2030_28_1 = true;
        or_event_2030_28_1_end: ;
        bossmantalitharm6_1614_instances.clear_saved_selection();
        if (or_temp_result_2030_28_1) {
            bossmantalitharm6_1614_instances.save_selection();
        }
        if (!or_result_2030_28) goto or_final_or_event_2030_28_1_end;
        bossmantalitharm6_1614_instances.empty_selection();
        bossmantalitharm3_1615_instances.empty_selection();
        if (or_temp_result_2030_28_1) {
            bossmantalitharm6_1614_instances.restore_selection();
        }
        if (or_temp_result_2030_28_0) {
            bossmantalitharm3_1615_instances.restore_selection();
        }
        media.stop_sample(SOUND_TUNNELING_2_149);
        media.play_id(SOUND_TUNNELING_2_149, -1, 1);
    }
    or_final_or_event_2030_28_1_end: ;
}
void Frames::event_func_6892()
{
    // event 2031_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_2031_28_end;
        ((Active*)get_instance(bossmantalitharm3_1615_instances))->alterables->values.set(3, get_max(((Active*)get_instance(bossmantalitharm3_1615_instances))->alterables->values.get(3)-1, 0));
        ((Active*)get_instance(bossmantalitharm6_1614_instances))->alterables->values.set(3, get_max(((Active*)get_instance(bossmantalitharm6_1614_instances))->alterables->values.get(3)-1, 0));
        {
            ((Active*)get_instance(bossgroundcut1_1609_instances))->blend_color.set_semi_transparency(get_max(((Active*)get_instance(bossgroundcut1_1609_instances))->alterables->values.get(0), 0));
        }
        {
            ((Active*)get_instance(bossgroundcut2_1610_instances))->blend_color.set_semi_transparency(get_max(((Active*)get_instance(bossgroundcut2_1610_instances))->alterables->values.get(0), 0));
        }
        ((Active*)get_instance(bossgroundcut1_1609_instances))->alterables->values.set(0, get_min(((Active*)get_instance(bossgroundcut1_1609_instances))->alterables->values.get(0)+1, 128));
        ((Active*)get_instance(bossgroundcut2_1610_instances))->alterables->values.set(0, get_min(((Active*)get_instance(bossgroundcut2_1610_instances))->alterables->values.get(0)+1, 128));
    }
    event_2031_28_end: ;
}
void Frames::event_func_6893()
{
    // event 2032_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_2032_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(6)) > (480))) goto event_2032_28_end;
        ((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.set(7, 0);
        ((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->flags.disable(8);
    }
    event_2032_28_end: ;
}
void Frames::event_func_6894()
{
    // event 2037_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_2037_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)) > (0))) goto event_2037_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)) < (485))) goto event_2037_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(9)) != (200))) goto event_2037_28_end;
        ((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.add(8, 5);
    }
    event_2037_28_end: ;
}
void Frames::event_func_6895()
{
    // event 2038_28
    bool or_result_2038_28 = false;
    bool or_temp_result_2038_28_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto or_event_2038_28_0_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) > (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto or_event_2038_28_0_end;
        bossmantalithhitbox1_1618_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhitbox1_1618_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhitbox1_1618_instances.has_selection()) goto or_event_2038_28_0_end;
        or_result_2038_28 = true;
        or_temp_result_2038_28_0 = true;
    }
    or_event_2038_28_0_end: ;
    bossmantalithhead_1613_instances.clear_saved_selection();
    bossmantalithhitbox1_1618_instances.clear_saved_selection();
    if (or_temp_result_2038_28_0) {
        bossmantalithhead_1613_instances.save_selection();
        bossmantalithhitbox1_1618_instances.save_selection();
    }
    // event 2038_28
    bool or_temp_result_2038_28_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto or_event_2038_28_1_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) > (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) == (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto or_event_2038_28_1_end;
        bossmantalithhitbox2_1619_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhitbox2_1619_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhitbox2_1619_instances.has_selection()) goto or_event_2038_28_1_end;
        or_result_2038_28 = true;
        or_temp_result_2038_28_1 = true;
        or_event_2038_28_1_end: ;
        bossmantalithhitbox2_1619_instances.clear_saved_selection();
        if (or_temp_result_2038_28_1) {
            bossmantalithhitbox2_1619_instances.save_selection();
            bossmantalithhead_1613_instances.save_selection();
        }
        if (!or_result_2038_28) goto or_final_or_event_2038_28_1_end;
        bossmantalithhitbox1_1618_instances.empty_selection();
        bossmantalithhitbox2_1619_instances.empty_selection();
        bossmantalithhead_1613_instances.empty_selection();
        if (or_temp_result_2038_28_1) {
            bossmantalithhitbox2_1619_instances.restore_selection();
        }
        if (or_temp_result_2038_28_0 || or_temp_result_2038_28_1) {
            bossmantalithhead_1613_instances.restore_selection();
        }
        if (or_temp_result_2038_28_0) {
            bossmantalithhitbox1_1618_instances.restore_selection();
        }
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(7, 103);
        }
    }
    or_final_or_event_2038_28_1_end: ;
}
void Frames::event_func_6896()
{
    // event 2039_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_2039_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) > (100))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_2039_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)) == (0))) goto event_2039_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(6)) == (0))) goto event_2039_28_end;
        ((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.add(8, 5);
        ((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.set(9, 100);
        ((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->flags.disable(1);
        ((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(3, sin_deg(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(0)*0.5)*-8);
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(5, -16+sin_deg(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(0)*0.5)*5);
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(9, 16+sin_deg(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(0)*0.5)*8);
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(7, -24+sin_deg(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(0)*0.5)*10);
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(11, 24+sin_deg(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(0)*0.5)*16);
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(1, get_abs(sin_deg(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(0))*-10));
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(2, 0-get_abs(sin_deg(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(0))*-10));
        ((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->flags.disable(5);
        ((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.set(13, 5+sin_deg(((Active*)get_single(bossmantalithhead_1613_instances, default_active_instance))->alterables->values.get(7)*90)*3+get_abs((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(2)-((Active*)get_instance(player_406_instances))->get_x())*0.013));
    }
    event_2039_28_end: ;
}
void Frames::event_func_6897()
{
    // event 2040_28
    bool or_result_2040_28 = false;
    bool or_temp_result_2040_28_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto or_event_2040_28_0_end;
        bossmantalithbody_1544_instances.clear_selection();
        for (ObjectIterator it(bossmantalithbody_1544_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()+500))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithbody_1544_instances.has_selection()) goto or_event_2040_28_0_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto or_event_2040_28_0_end;
        or_result_2040_28 = true;
        or_temp_result_2040_28_0 = true;
    }
    or_event_2040_28_0_end: ;
    bossmantalithhead_1613_instances.clear_saved_selection();
    bossmantalithbody_1544_instances.clear_saved_selection();
    if (or_temp_result_2040_28_0) {
        bossmantalithhead_1613_instances.save_selection();
        bossmantalithbody_1544_instances.save_selection();
    }
    // event 2040_28
    bool or_temp_result_2040_28_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto or_event_2040_28_1_end;
        bossmantalithbody_1544_instances.clear_selection();
        for (ObjectIterator it(bossmantalithbody_1544_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) < (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()-500))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(8)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithbody_1544_instances.has_selection()) goto or_event_2040_28_1_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto or_event_2040_28_1_end;
        or_result_2040_28 = true;
        or_temp_result_2040_28_1 = true;
        or_event_2040_28_1_end: ;
        if (or_temp_result_2040_28_1) {
            bossmantalithhead_1613_instances.save_selection();
            bossmantalithbody_1544_instances.save_selection();
        }
        if (!or_result_2040_28) goto or_final_or_event_2040_28_1_end;
        bossmantalithhead_1613_instances.empty_selection();
        bossmantalithbody_1544_instances.empty_selection();
        if (or_temp_result_2040_28_0 || or_temp_result_2040_28_1) {
            bossmantalithhead_1613_instances.restore_selection();
        }
        if (or_temp_result_2040_28_0 || or_temp_result_2040_28_1) {
            bossmantalithbody_1544_instances.restore_selection();
        }
        for (ObjectIterator it(bossmantalithbody_1544_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(8, 5);
            ((Active*)*it)->alterables->values.set(9, 100);
            ((Active*)*it)->alterables->flags.disable(1);
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        bossanimationdata_1608_instances.clear_selection();
        for (ObjectIterator it(bossanimationdata_1608_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, sin_deg(((Active*)get_single(bossmantalithbody_1544_instances, it.current_index, default_active_instance))->alterables->values.get(0)*0.5)*-8);
            ((Active*)*it)->alterables->values.set(5, -16+sin_deg(((Active*)get_single(bossmantalithbody_1544_instances, it.current_index, default_active_instance))->alterables->values.get(0)*0.5)*5);
            ((Active*)*it)->alterables->values.set(9, 16+sin_deg(((Active*)get_single(bossmantalithbody_1544_instances, it.current_index, default_active_instance))->alterables->values.get(0)*0.5)*8);
            ((Active*)*it)->alterables->values.set(7, -24+sin_deg(((Active*)get_single(bossmantalithbody_1544_instances, it.current_index, default_active_instance))->alterables->values.get(0)*0.5)*10);
            ((Active*)*it)->alterables->values.set(11, 24+sin_deg(((Active*)get_single(bossmantalithbody_1544_instances, it.current_index, default_active_instance))->alterables->values.get(0)*0.5)*16);
            ((Active*)*it)->alterables->values.set(1, get_abs(sin_deg(((Active*)get_single(bossmantalithbody_1544_instances, it.current_index, default_active_instance))->alterables->values.get(0))*-10));
            ((Active*)*it)->alterables->values.set(2, 0-get_abs(sin_deg(((Active*)get_single(bossmantalithbody_1544_instances, it.current_index, default_active_instance))->alterables->values.get(0))*-10));
        }
        for (ObjectIterator it(bossmantalithbody_1544_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(5);
            ((Active*)*it)->alterables->values.set(13, 7+get_abs((((Active*)*it)->alterables->values.get(2)-((Active*)get_instance(player_406_instances, it.current_index, default_active_instance))->get_x())*0.01));
        }
    }
    or_final_or_event_2040_28_1_end: ;
}
void Frames::event_func_6898()
{
    // event 2041_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_2041_28_end;
        if (!((global_values->get_int(3)%MathHelper()%5) == (0))) goto event_2041_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(7)) <= (100))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_2041_28_end;
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(7, 1);
        }
    }
    event_2041_28_end: ;
}
void Frames::event_func_6899()
{
    // event 2042_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_2042_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) > (100))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_2042_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)) > (0))) goto event_2042_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)) <= (450))) goto event_2042_28_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) >= (((Active*)get_instance(bossmantalithbody_1544_instances))->get_x()))) goto event_2042_28_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) < (((Active*)get_instance(bossmantalithbody_1544_instances))->get_x()+100))) goto event_2042_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(12)) == (0))) goto event_2042_28_end;
        ((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.set(12, 1);
    }
    event_2042_28_end: ;
}
void Frames::event_func_6900()
{
    // event 2043_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_2043_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) > (100))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_2043_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)) > (0))) goto event_2043_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)) <= (450))) goto event_2043_28_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) < (((Active*)get_instance(bossmantalithbody_1544_instances))->get_x()))) goto event_2043_28_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (((Active*)get_instance(bossmantalithbody_1544_instances))->get_x()-100))) goto event_2043_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(12)) == (0))) goto event_2043_28_end;
        ((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.set(12, -1);
    }
    event_2043_28_end: ;
}
void Frames::event_func_6901()
{
    // event 2044_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_2044_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) > (100))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_2044_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)) > (0))) goto event_2044_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)) <= (450))) goto event_2044_28_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) <= (((Active*)get_instance(bossmantalithbody_1544_instances))->get_x()-100))) goto event_2044_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(12)) == (0))) goto event_2044_28_end;
        ((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.set(12, 2);
    }
    event_2044_28_end: ;
}
void Frames::event_func_6902()
{
    // event 2045_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_2045_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) > (100))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_2045_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)) > (0))) goto event_2045_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)) <= (450))) goto event_2045_28_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) >= (((Active*)get_instance(bossmantalithbody_1544_instances))->get_x()+100))) goto event_2045_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(12)) == (0))) goto event_2045_28_end;
        ((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.set(12, 2);
    }
    event_2045_28_end: ;
}
void Frames::event_func_6903()
{
    // event 2046_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_2046_28_end;
        if (!((((Active*)get_instance(bossjumppoint_1620_instances))->get_x()) > (((Active*)get_instance(bossmantalithbody_1544_instances))->get_x()-80))) goto event_2046_28_end;
        if (!((((Active*)get_instance(bossjumppoint_1620_instances))->get_x()) < (((Active*)get_instance(bossmantalithbody_1544_instances))->get_x()+80))) goto event_2046_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_2046_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)) == (0))) goto event_2046_28_end;
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) > (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_2046_28_end;
        ((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.set(12, 2);
    }
    event_2046_28_end: ;
}
void Frames::event_func_6904()
{
    // event 2047_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_2047_28_end;
        if (!((((Active*)get_instance(bossjumppoint_1620_instances))->get_x()) > (((Active*)get_instance(bossmantalithbody_1544_instances))->get_x()-80))) goto event_2047_28_end;
        if (!((((Active*)get_instance(bossjumppoint_1620_instances))->get_x()) < (((Active*)get_instance(bossmantalithbody_1544_instances))->get_x()+80))) goto event_2047_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_2047_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)) == (0))) goto event_2047_28_end;
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) > (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_2047_28_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (((Active*)get_instance(bossmantalithbody_1544_instances))->get_x()+160))) goto event_2047_28_end;
        ((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.set(12, -1);
    }
    event_2047_28_end: ;
}
void Frames::event_func_6905()
{
    // event 2048_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_2048_28_end;
        if (!((((Active*)get_instance(bossjumppoint_1620_instances))->get_x()) > (((Active*)get_instance(bossmantalithbody_1544_instances))->get_x()-80))) goto event_2048_28_end;
        if (!((((Active*)get_instance(bossjumppoint_1620_instances))->get_x()) < (((Active*)get_instance(bossmantalithbody_1544_instances))->get_x()+80))) goto event_2048_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_2048_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)) == (0))) goto event_2048_28_end;
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) > (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_2048_28_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) < (((Active*)get_instance(bossmantalithbody_1544_instances))->get_x()-160))) goto event_2048_28_end;
        ((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.set(12, 1);
    }
    event_2048_28_end: ;
}
void Frames::event_func_6906()
{
    // event 2049_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_2049_28_end;
        if (!((((Active*)get_instance(bossjumppoint_1620_instances))->get_x()) > (((Active*)get_instance(bossmantalithbody_1544_instances))->get_x()-80))) goto event_2049_28_end;
        if (!((((Active*)get_instance(bossjumppoint_1620_instances))->get_x()) < (((Active*)get_instance(bossmantalithbody_1544_instances))->get_x()+80))) goto event_2049_28_end;
        bossmantalithhead_1613_instances.clear_selection();
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (0))) { it.deselect(); continue; }
        }
        if (!bossmantalithhead_1613_instances.has_selection()) goto event_2049_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)) == (0))) goto event_2049_28_end;
        ((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.add(8, 5);
        ((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.set(9, 100);
        ((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->flags.disable(1);
        ((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(3, sin_deg(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(0)*0.5)*-8);
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(5, -16+sin_deg(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(0)*0.5)*5);
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(9, 16+sin_deg(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(0)*0.5)*8);
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(7, -24+sin_deg(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(0)*0.5)*10);
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(11, 24+sin_deg(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(0)*0.5)*16);
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(1, get_abs(sin_deg(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(0))*-10));
        ((Active*)get_instance(bossanimationdata_1608_instances))->alterables->values.set(2, 0-get_abs(sin_deg(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(0))*-10));
        ((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->flags.disable(5);
        ((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.set(13, 4);
        for (ObjectIterator it(bossmantalithhead_1613_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->alterables->values.set(4, 0);
            ((Active*)*it)->force_animation(0);
        }
    }
    event_2049_28_end: ;
}
void Frames::event_func_6907()
{
    // event 2050_28
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_1 && group_main_engine_level_specific_methods_bosses_boss_mantalith_boss_mantalith_core_actions_1)) goto event_2050_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)) > (0))) goto event_2050_28_end;
        if (!((((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)) <= (450))) goto event_2050_28_end;
        ((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.set(5, sin_deg(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(8)+45)*((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(9)-(((Active*)get_instance(bossmantalithbody_1544_instances))->alterables->values.get(9)*0.7));
    }
    event_2050_28_end: ;
}
