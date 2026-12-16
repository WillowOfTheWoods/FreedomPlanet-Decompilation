#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_19575()
{
    // event 1491_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1491_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (2))) goto event_1491_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (20))) goto event_1491_83_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(1, 3);
    }
    event_1491_83_end: ;
}
void Frames::event_func_19576()
{
    // event 1492_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1492_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (2))) goto event_1492_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (30))) goto event_1492_83_end;
        ((Active*)get_instance(npcserpentine_965_instances))->force_animation(7);
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.set(3, -4);
        ((Active*)get_instance(npcserpentine_965_instances))->restore_speed();
        ((Active*)get_instance(npcserpentine_965_instances))->restore_frame();
    }
    event_1492_83_end: ;
}
void Frames::event_func_19577()
{
    // event 1493_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1493_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (2))) goto event_1493_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (45))) goto event_1493_83_end;
        media.play_id(SOUND_COMMON_JUMP_8, -1, 1);
    }
    event_1493_83_end: ;
}
void Frames::event_func_19578()
{
    // event 1494_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1494_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (2))) goto event_1494_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (45))) goto event_1494_83_end;
        ((Active*)get_instance(npcserpentine_965_instances))->set_y(get_min(((Active*)get_instance(npcserpentine_965_instances))->get_y()+((Active*)get_instance(npcserpentine_965_instances))->alterables->values.get(3), ((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_y()-13));
        ((Active*)get_instance(npcserpentine_965_instances))->alterables->values.add(3, 0.3);
    }
    event_1494_83_end: ;
}
void Frames::event_func_19579()
{
    // event 1495_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1495_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (2))) goto event_1495_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (50))) goto event_1495_83_end;
        if (!((((Active*)get_instance(npcserpentine_965_instances))->get_y()) >= (((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_y()-13))) goto event_1495_83_end;
        ((Active*)get_instance(npcserpentine_965_instances))->force_animation(5);
    }
    event_1495_83_end: ;
}
void Frames::event_func_19580()
{
    // event 1496_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1496_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (2))) goto event_1496_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (70))) goto event_1496_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (90))) goto event_1496_83_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(1, 3);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->force_frame(24);
        }
    }
    event_1496_83_end: ;
}
void Frames::event_func_19581()
{
    // event 1497_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1497_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (2))) goto event_1497_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (80))) goto event_1497_83_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_1497_83_end: ;
}
void Frames::event_func_19582()
{
    // event 1498_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1498_83_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1498_83_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (1))) goto event_1498_83_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (4))) goto event_1498_83_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1498_83_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_1498_83_end: ;
}
void Frames::event_func_19583()
{
    // event 1499_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1499_83_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (4))) goto event_1499_83_end;
        if (!((media.get_channel_position(-1 +20)) > (0))) goto event_1499_83_end;
        if (!((media.get_channel_position(-1 +20)) < (2300))) goto event_1499_83_end;
        ((Active*)get_instance(npcserpentine_965_instances))->set_direction(12);
        ((Active*)get_instance(npcserpentine_965_instances))->force_speed(16);
        ((Active*)get_instance(npcserpentine_965_instances))->restore_frame();
    }
    event_1499_83_end: ;
}
void Frames::event_func_19584()
{
    // event 1500_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1500_83_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (4))) goto event_1500_83_end;
        if (!((media.get_channel_position(-1 +20)) > (2300))) goto event_1500_83_end;
        ((Active*)get_instance(npcserpentine_965_instances))->set_direction(16);
    }
    event_1500_83_end: ;
}
void Frames::event_func_19585()
{
    // event 1501_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1501_83_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1501_83_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (4))) goto event_1501_83_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1501_83_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(player_406_instances))->set_x(990);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(npcserpentine_965_instances))->set_direction(16);
        ((Active*)get_instance(npcserpentine_965_instances))->force_frame(15);
    }
    event_1501_83_end: ;
}
void Frames::event_func_19586()
{
    // event 1502_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1502_83_end;
        if (!(((Active*)get_instance(brevon_3698_instances))->test_animation(1))) goto event_1502_83_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->get_frame()) == (2))) goto event_1502_83_end;
        if (not_always_1502_83 > loop_count) {
            not_always_1502_83 = loop_count + 2;
            goto event_1502_83_end;
        }
        not_always_1502_83 = loop_count + 2;
        media.play_id(SOUND_BREVON_STEP_2_222, -1, 1);
    }
    event_1502_83_end: ;
}
void Frames::event_func_19587()
{
    // event 1503_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1503_83_end;
        if (!(((Active*)get_instance(brevon_3698_instances))->test_animation(1))) goto event_1503_83_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->get_frame()) == (6))) goto event_1503_83_end;
        if (not_always_1503_83 > loop_count) {
            not_always_1503_83 = loop_count + 2;
            goto event_1503_83_end;
        }
        not_always_1503_83 = loop_count + 2;
        media.play_id(SOUND_BREVON_STEP_2_222, -1, 1);
    }
    event_1503_83_end: ;
}
void Frames::event_func_19588()
{
    // event 1504_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1504_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (3))) goto event_1504_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (40))) goto event_1504_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (200))) goto event_1504_83_end;
        ((Active*)get_instance(brevon_3698_instances))->set_x(((Active*)get_instance(brevon_3698_instances))->get_x()-2);
        ((Active*)get_instance(brevon_3698_instances))->force_animation(1);
        ((Active*)get_instance(brevon_3698_instances))->restore_frame();
        ((Active*)get_instance(brevon_3698_instances))->set_direction(16);
    }
    event_1504_83_end: ;
}
void Frames::event_func_19589()
{
    // event 1505_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1505_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (3))) goto event_1505_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (40))) goto event_1505_83_end;
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-2);
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1505_83_end: ;
}
void Frames::event_func_19590()
{
    // event 1506_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1506_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (3))) goto event_1506_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (50))) goto event_1506_83_end;
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_82+global_strings->get(5)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1506_83_end: ;
}
void Frames::event_func_19591()
{
    // event 1507_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1507_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (3))) goto event_1507_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (70))) goto event_1507_83_end;
        media.play(str_data_voices_42+global_strings->get(11)+str_li_lilac_gasp2_ogg_241, 19-1);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(90);
        }
    }
    event_1507_83_end: ;
}
void Frames::event_func_19592()
{
    // event 1508_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1508_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (3))) goto event_1508_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (70))) goto event_1508_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (90))) goto event_1508_83_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-2);
        }
    }
    event_1508_83_end: ;
}
void Frames::event_func_19593()
{
    // event 1509_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1509_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (3))) goto event_1509_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) >= (200))) goto event_1509_83_end;
        ((Active*)get_instance(brevon_3698_instances))->force_animation(5);
        ((Active*)get_instance(brevon_3698_instances))->force_frame(12);
    }
    event_1509_83_end: ;
}
void Frames::event_func_19594()
{
    // event 1510_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1510_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (3))) goto event_1510_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (230))) goto event_1510_83_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
        }
        ((Active*)get_instance(player_406_instances))->set_x(((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_x());
    }
    event_1510_83_end: ;
}
void Frames::event_func_19595()
{
    // event 1511_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1511_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (4))) goto event_1511_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)%MathHelper()%5) == (1))) goto event_1511_83_end;
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            if (((Active*)(*it))->test_animation(10)) { it.deselect(); continue; }
        }
        if (!enemyelite_2526_instances.has_selection()) goto event_1511_83_end;
        FrameObject * single_instance_1511_83_0; single_instance_1511_83_0 = pick_random(enemyelite_2526_instances);
        if (single_instance_1511_83_0 == NULL) goto event_1511_83_end;
        ((Active*)((Active*)single_instance_1511_83_0))->force_animation(10);
    }
    event_1511_83_end: ;
}
void Frames::event_func_19596()
{
    // event 1512_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1512_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (4))) goto event_1512_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (50))) goto event_1512_83_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(12);
        }
    }
    event_1512_83_end: ;
}
void Frames::event_func_19597()
{
    // event 1513_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1513_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (4))) goto event_1513_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (70))) goto event_1513_83_end;
        media.stop_channel(20-1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_x());
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_y());
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 5);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, -1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 1);
        media.play_id(SOUND_LILAC_COMETSTART_9, -1, 1);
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
        ((Active*)get_instance(guienergy_129_instances))->alterables->values.set(0, 100);
    }
    event_1513_83_end: ;
}
void Frames::event_func_19598()
{
    // event 1514_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1514_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (4))) goto event_1514_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (70))) goto event_1514_83_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 1);
    }
    event_1514_83_end: ;
}
void Frames::event_func_19599()
{
    // event 1515_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1515_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (4))) goto event_1515_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (100))) goto event_1515_83_end;
        ((Active*)get_instance(brevon_3698_instances))->force_animation(9);
        ((Active*)get_instance(brevon_3698_instances))->set_direction(17);
        ((Active*)get_instance(brevon_3698_instances))->set_x(((Active*)get_instance(brevon_3698_instances))->get_x()-10);
    }
    event_1515_83_end: ;
}
void Frames::event_func_19600()
{
    // event 1516_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1516_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (4))) goto event_1516_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (100))) goto event_1516_83_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->get_x()) < (((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_x()+20))) goto event_1516_83_end;
        ((Active*)get_instance(brevon_3698_instances))->force_animation(12);
        ((Active*)get_instance(brevon_3698_instances))->force_frame(4);
        {
            loop_stop_player_running = true;
            int times = int(1);
            loop_stop_player_index = 0;
            while (loop_stop_player_index < times) {
                loop_stop_player_81();
                if (!loop_stop_player_running) break;
                loop_stop_player_index++;
            }
        }
        // {}
        // {}
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(brevon_3698_instances))->restore_frame();
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(guipause_472_instances))->alterables->values.set(1, 6);
        media.play_id(SOUND_BREVON_BLADE_347, -1, 1);
        media.play_id(SOUND_LILAC_DIE_2_91, -1, 1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(13, 0);
    }
    event_1516_83_end: ;
}
void Frames::event_func_19601()
{
    // event 1517_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1517_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (5))) goto event_1517_83_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-8);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(0, 2);
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-1);
        }
    }
    event_1517_83_end: ;
}
void Frames::event_func_19602()
{
    // event 1518_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1518_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (5))) goto event_1518_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (15))) goto event_1518_83_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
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
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(guipause_472_instances))->alterables->values.set(1, 0);
    }
    event_1518_83_end: ;
}
void Frames::event_func_19603()
{
    // event 1519_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1519_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (6))) goto event_1519_83_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-get_min(((Active*)*it)->alterables->values.get(1), 128));
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 4);
        }
    }
    event_1519_83_end: ;
}
void Frames::event_func_19604()
{
    // event 1520_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1520_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (6))) goto event_1520_83_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (512))) { it.deselect(); continue; }
        }
        if (!levelcardfade_480_instances.has_selection()) goto event_1520_83_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-280);
        }
        ((Active*)get_instance(npcserpentine_965_instances))->force_frame(0);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(npclilactorture_4085_instances))->set_direction(30);
        ((Active*)get_instance(npclilactorture_4085_instances))->set_x(712);
        ((Active*)get_instance(npclilactorture_4085_instances))->set_y(1522);
        ((Active*)get_instance(brevon_3698_instances))->set_x(862);
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        ((Active*)get_instance(brevon_3698_instances))->force_animation(5);
        ((Active*)get_instance(npclilactorture_4085_instances))->move_front();
    }
    event_1520_83_end: ;
}
void Frames::event_func_19605()
{
    // event 1521_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1521_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (7))) goto event_1521_83_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(get_min(((Active*)*it)->alterables->values.get(1), 128));
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 2);
        }
        ((Active*)get_instance(npclilactorture_4085_instances))->move_front();
    }
    event_1521_83_end: ;
}
void Frames::event_func_19606()
{
    // event 1522_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1522_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (7))) goto event_1522_83_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade_480_instances.has_selection()) goto event_1522_83_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        media.play(str_data_voices_42+global_strings->get(11)+str_li_li_28_03_ogg_303, 19-1);
    }
    event_1522_83_end: ;
}
void Frames::event_func_19607()
{
    // event 1523_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1523_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (8))) goto event_1523_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (30))) goto event_1523_83_end;
        ((Active*)get_instance(npclilactorture_4085_instances))->force_frame(1);
        ((Active*)get_instance(npclilactorture_4085_instances))->set_x(712-2+randrange_event(5));
    }
    event_1523_83_end: ;
}
void Frames::event_func_19608()
{
    // event 1524_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1524_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (8))) goto event_1524_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (30))) goto event_1524_83_end;
        ((Active*)get_instance(npclilactorture_4085_instances))->force_frame(0);
    }
    event_1524_83_end: ;
}
void Frames::event_func_19609()
{
    // event 1525_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1525_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (8))) goto event_1525_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (65))) goto event_1525_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (120))) goto event_1525_83_end;
        ((Active*)get_instance(npclilactorture_4085_instances))->force_frame(1);
        ((Active*)get_instance(npclilactorture_4085_instances))->set_x(712-2+randrange_event(5));
    }
    event_1525_83_end: ;
}
void Frames::event_func_19610()
{
    // event 1526_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1526_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (8))) goto event_1526_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (120))) goto event_1526_83_end;
        ((Active*)get_instance(npclilactorture_4085_instances))->force_frame(0);
    }
    event_1526_83_end: ;
}
void Frames::event_func_19611()
{
    // event 1527_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1527_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (8))) goto event_1527_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (153))) goto event_1527_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (190))) goto event_1527_83_end;
        ((Active*)get_instance(npclilactorture_4085_instances))->force_frame(1);
        ((Active*)get_instance(npclilactorture_4085_instances))->set_x(712-2+randrange_event(5));
    }
    event_1527_83_end: ;
}
void Frames::event_func_19612()
{
    // event 1528_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1528_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (8))) goto event_1528_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (190))) goto event_1528_83_end;
        ((Active*)get_instance(npclilactorture_4085_instances))->force_frame(2);
    }
    event_1528_83_end: ;
}
void Frames::event_func_19613()
{
    // event 1529_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1529_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (8))) goto event_1529_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (160))) goto event_1529_83_end;
        ((Active*)get_instance(brevon_3698_instances))->set_x(((Active*)get_instance(brevon_3698_instances))->get_x()-2);
        ((Active*)get_instance(brevon_3698_instances))->force_animation(1);
        ((Active*)get_instance(brevon_3698_instances))->restore_frame();
        ((Active*)get_instance(brevon_3698_instances))->set_direction(16);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.sub(0, 1);
    }
    event_1529_83_end: ;
}
void Frames::event_func_19614()
{
    // event 1530_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1530_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (8))) goto event_1530_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (160))) goto event_1530_83_end;
        if (!((((Active*)get_instance(brevon_3698_instances))->get_x()) < (((Active*)get_instance(npclilactorture_4085_instances))->get_x()+20))) goto event_1530_83_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(brevon_3698_instances))->force_animation(11);
        ((Active*)get_instance(brevon_3698_instances))->set_direction(18);
        media.play(str_data_voices_42+global_strings->get(11)+str_li_li_28_05_ogg_304, 19-1);
    }
    event_1530_83_end: ;
}
void Frames::event_func_19615()
{
    // event 1531_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1531_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (9))) goto event_1531_83_end;
        ((Active*)get_instance(npclilactorture_4085_instances))->set_direction(29);
        {
            FrameObject * parent = ((Active*)get_instance(brevon_3698_instances));
            if (parent == NULL) goto pos_end_1531_83_0;
            ((Active*)get_instance(npclilactorture_4085_instances))->set_global_position(parent->get_action_x() + 3, parent->get_action_y() + 16);
            pos_end_1531_83_0: ;
        }
        ((Active*)get_instance(npclilactorture_4085_instances))->move_back(((Active*)get_instance(brevon_3698_instances)));
        ((Active*)get_instance(npclilactorture_4085_instances))->force_frame(randrange_event(2));
    }
    event_1531_83_end: ;
}
void Frames::event_func_19616()
{
    // event 1532_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1532_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (9))) goto event_1532_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (60))) goto event_1532_83_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(4);
        ((Active*)get_instance(dialogbox2_586_instances))->set_y(((Active*)get_instance(dialogbox2_586_instances))->get_y()+20);
    }
    event_1532_83_end: ;
}
void Frames::event_func_19617()
{
    // event 1533_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1533_83_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1533_83_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (5))) goto event_1533_83_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1533_83_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(2);
        ((Active*)get_instance(dialogbox2_586_instances))->set_y(((Active*)get_instance(dialogbox2_586_instances))->get_y()-20);
    }
    event_1533_83_end: ;
}
void Frames::event_func_19618()
{
    // event 1534_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1534_83_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1534_83_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (6))) goto event_1534_83_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1534_83_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
    }
    event_1534_83_end: ;
}
void Frames::event_func_19619()
{
    // event 1535_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1535_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (10))) goto event_1535_83_end;
        if (not_always_1535_83 > loop_count) {
            not_always_1535_83 = loop_count + 2;
            goto event_1535_83_end;
        }
        not_always_1535_83 = loop_count + 2;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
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
            group_pause_1 = false;
    
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_3000_117);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1535_83_end: ;
}
void Frames::event_func_19620()
{
    // event 1536_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1536_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (10))) goto event_1536_83_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-get_min(((Active*)*it)->alterables->values.get(1), 128));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_1536_83_end: ;
}
void Frames::event_func_19621()
{
    // event 1537_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1537_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (10))) goto event_1537_83_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1537_83_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
        }
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_82+global_strings->get(6)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        ((Active*)get_instance(npclilactorture_4085_instances))->set_x(1608);
        ((Active*)get_instance(npclilactorture_4085_instances))->set_y(1481);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 1608);
        ((Active*)get_instance(npclilactorture_4085_instances))->set_direction(0);
        ((Active*)get_instance(npclilactorture_4085_instances))->force_frame(0);
        ((Active*)get_instance(npclilactorture_4085_instances))->restore_frame();
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 1450);
        ((Active*)get_instance(brevon_3698_instances))->set_x(1802);
        ((Active*)get_instance(brevon_3698_instances))->force_animation(5);
        ((Active*)get_instance(brevon_3698_instances))->set_direction(29);
        brevonartifact_4086_instances.clear_selection();
        for (ObjectIterator it(brevonartifact_4086_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_y());
            ((Active*)*it)->set_x(1836);
        }
    }
    event_1537_83_end: ;
}
void Frames::event_func_19622()
{
    // event 1538_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1538_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (11))) goto event_1538_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (60))) goto event_1538_83_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-get_min(((Active*)*it)->alterables->values.get(1), 128));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(1, 1);
        }
    }
    event_1538_83_end: ;
}
void Frames::event_func_19623()
{
    // event 1539_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1539_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (11))) goto event_1539_83_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (0))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1539_83_end;
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
    }
    event_1539_83_end: ;
}
void Frames::event_func_19624()
{
    // event 1540_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1540_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (12))) goto event_1540_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (60))) goto event_1540_83_end;
        ((Active*)get_instance(npclilactorture_4085_instances))->set_direction(31);
        ((Active*)get_instance(brevon_3698_instances))->set_layer(3-1);
        brevonartifact_4086_instances.clear_selection();
        for (ObjectIterator it(brevonartifact_4086_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(3-1);
            ((Active*)*it)->move_back();
        }
    }
    event_1540_83_end: ;
}
void Frames::event_func_19625()
{
    // event 1541_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1541_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) >= (11))) goto event_1541_83_end;
        brevonartifact_4086_instances.clear_selection();
        for (ObjectIterator it(brevonartifact_4086_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(0)+sin_deg(global_values->get_int(3)*1.5)*4);
        }
        ((Active*)get_instance(tbtortureterminalscreen_4081_instances))->move_back();
    }
    event_1541_83_end: ;
}
void Frames::event_func_19626()
{
    // event 1542_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1542_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (12))) goto event_1542_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (180))) goto event_1542_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (240))) goto event_1542_83_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.add(0, 1);
    }
    event_1542_83_end: ;
}
void Frames::event_func_19627()
{
    // event 1543_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1543_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (12))) goto event_1543_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (300))) goto event_1543_83_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 7);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(2);
    }
    event_1543_83_end: ;
}
void Frames::event_func_19628()
{
    // event 1544_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1544_83_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1544_83_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (7))) goto event_1544_83_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1544_83_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
    }
    event_1544_83_end: ;
}
void Frames::event_func_19629()
{
    // event 1545_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1545_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (14))) goto event_1545_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (30))) goto event_1545_83_end;
        ((Active*)get_instance(npclilactorture_4085_instances))->set_direction(0);
    }
    event_1545_83_end: ;
}
void Frames::event_func_19630()
{
    // event 1546_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1546_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (14))) goto event_1546_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (90))) goto event_1546_83_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(brevon_3698_instances))->set_direction(30);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1546_83_end: ;
}
void Frames::event_func_19631()
{
    // event 1547_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1547_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) >= (15))) goto event_1547_83_end;
        brevonartifact_4086_instances.clear_selection();
        for (ObjectIterator it(brevonartifact_4086_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-2);
            ((Active*)*it)->move_back();
        }
    }
    event_1547_83_end: ;
}
void Frames::event_func_19632()
{
    // event 1548_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1548_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) >= (15))) goto event_1548_83_end;
        if (!(((Active*)get_instance(npclilactorture_4085_instances))->test_directions(1))) goto event_1548_83_end;
        ((Active*)get_instance(npclilactorture_4085_instances))->force_frame(((Active*)get_instance(playerskinsash_435_instances, default_active_instance))->get_frame());
    }
    event_1548_83_end: ;
}
void Frames::event_func_19633()
{
    // event 1549_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1549_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) >= (15))) goto event_1549_83_end;
        brevonartifact_4086_instances.clear_selection();
        for (ObjectIterator it(brevonartifact_4086_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(brevon_3698_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!brevonartifact_4086_instances.has_selection()) goto event_1549_83_end;
        for (ObjectIterator it(brevonartifact_4086_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1549_83_end: ;
}
void Frames::event_func_19634()
{
    // event 1550_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1550_83_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1550_83_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (8))) goto event_1550_83_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (17))) goto event_1550_83_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1550_83_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_1550_83_end: ;
}
void Frames::event_func_19635()
{
    // event 1551_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1551_83_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (9))) goto event_1551_83_end;
        if (once_condition_1551_83) goto event_1551_83_end;
        once_condition_1551_83 = true;
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(0);
        ((Active*)get_instance(npclilactorture_4085_instances))->set_direction(0);
        media.stop_channel(20-1);
    }
    event_1551_83_end: ;
}
void Frames::event_func_19636()
{
    // event 1552_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1552_83_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (9))) goto event_1552_83_end;
        if (!((media.get_channel_position(-1 +20)) > (2000))) goto event_1552_83_end;
        if (once_condition_1552_83) goto event_1552_83_end;
        once_condition_1552_83 = true;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(6, 6);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(6);
        }
    }
    event_1552_83_end: ;
}
void Frames::event_func_19637()
{
    // event 1553_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1553_83_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (10))) goto event_1553_83_end;
        if (once_condition_1553_83) goto event_1553_83_end;
        once_condition_1553_83 = true;
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(2);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(6);
        }
        media.stop_channel(20-1);
    }
    event_1553_83_end: ;
}
void Frames::event_func_19638()
{
    // event 1554_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1554_83_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (10))) goto event_1554_83_end;
        if (!((media.get_channel_position(-1 +20)) > (1100))) goto event_1554_83_end;
        if (once_condition_1554_83) goto event_1554_83_end;
        once_condition_1554_83 = true;
        ((Active*)get_instance(brevon_3698_instances))->set_direction(16);
    }
    event_1554_83_end: ;
}
void Frames::event_func_19639()
{
    // event 1555_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1555_83_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (11))) goto event_1555_83_end;
        if (once_condition_1555_83) goto event_1555_83_end;
        once_condition_1555_83 = true;
        ((Active*)get_instance(brevon_3698_instances))->set_direction(16);
    }
    event_1555_83_end: ;
}
void Frames::event_func_19640()
{
    // event 1556_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1556_83_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (12))) goto event_1556_83_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(8, 1);
    }
    event_1556_83_end: ;
}
void Frames::event_func_19641()
{
    // event 1557_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1557_83_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (13))) goto event_1557_83_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(8, 0);
    }
    event_1557_83_end: ;
}
void Frames::event_func_19642()
{
    // event 1558_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1558_83_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (14))) goto event_1558_83_end;
        if (once_condition_1558_83) goto event_1558_83_end;
        once_condition_1558_83 = true;
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(3);
        ((Active*)get_instance(dialogbox2_586_instances))->set_y(((Active*)get_instance(dialogbox2_586_instances))->get_y()+20);
    }
    event_1558_83_end: ;
}
void Frames::event_func_19643()
{
    // event 1559_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1559_83_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (15))) goto event_1559_83_end;
        if (once_condition_1559_83) goto event_1559_83_end;
        once_condition_1559_83 = true;
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(2);
        ((Active*)get_instance(dialogbox2_586_instances))->set_y(((Active*)get_instance(dialogbox2_586_instances))->get_y()-20);
    }
    event_1559_83_end: ;
}
void Frames::event_func_19644()
{
    // event 1560_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1560_83_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (16))) goto event_1560_83_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(8, 1);
    }
    event_1560_83_end: ;
}
void Frames::event_func_19645()
{
    // event 1561_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1561_83_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (17))) goto event_1561_83_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(8, 0);
    }
    event_1561_83_end: ;
}
void Frames::event_func_19646()
{
    // event 1562_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1562_83_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1562_83_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (17))) goto event_1562_83_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1562_83_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        media.play(str_data_voices_42+global_strings->get(11)+str_li_li_29_03_ogg_305, 19-1);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(9);
        }
    }
    event_1562_83_end: ;
}
void Frames::event_func_19647()
{
    // event 1563_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1563_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (16))) goto event_1563_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (70))) goto event_1563_83_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_1563_83_end: ;
}
void Frames::event_func_19648()
{
    // event 1564_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1564_83_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1564_83_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (18))) goto event_1564_83_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1564_83_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
    }
    event_1564_83_end: ;
}
void Frames::event_func_19649()
{
    // event 1565_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1565_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (18))) goto event_1565_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (20))) goto event_1565_83_end;
        ((Active*)get_instance(brevon_3698_instances))->set_direction(0);
    }
    event_1565_83_end: ;
}
void Frames::event_func_19650()
{
    // event 1566_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1566_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (18))) goto event_1566_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (30))) goto event_1566_83_end;
        ((Active*)get_instance(brevon_3698_instances))->set_direction(31);
    }
    event_1566_83_end: ;
}
void Frames::event_func_19651()
{
    // event 1567_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1567_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (18))) goto event_1567_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (60))) goto event_1567_83_end;
        media.play_id(SOUND_DOORMETAL_OPEN_279, -1, 1);
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(1-1);
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->force_animation(40);
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->force_frame(36);
            ((Active*)*it)->set_x(1726);
            ((Active*)*it)->set_y(1488);
        }
    }
    event_1567_83_end: ;
}
void Frames::event_func_19652()
{
    // event 1568_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1568_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (18))) goto event_1568_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (60))) goto event_1568_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) < (110))) goto event_1568_83_end;
        tbbackwindow_4077_instances.clear_selection();
        for (ObjectIterator it(tbbackwindow_4077_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-1);
        }
    }
    event_1568_83_end: ;
}
void Frames::event_func_19653()
{
    // event 1569_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1569_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (18))) goto event_1569_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (100))) goto event_1569_83_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(39);
        }
    }
    event_1569_83_end: ;
}
void Frames::event_func_19654()
{
    // event 1570_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1570_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (18))) goto event_1570_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (110))) goto event_1570_83_end;
        media.play_id(SOUND_DOORMETAL_CLOSE_280, -1, 1);
    }
    event_1570_83_end: ;
}
void Frames::event_func_19655()
{
    // event 1571_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1571_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (18))) goto event_1571_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (120))) goto event_1571_83_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(0);
    }
    event_1571_83_end: ;
}
void Frames::event_func_19656()
{
    // event 1572_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1572_83_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1572_83_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (19))) goto event_1572_83_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (21))) goto event_1572_83_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1572_83_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_1572_83_end: ;
}
void Frames::event_func_19657()
{
    // event 1573_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1573_83_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (21))) goto event_1573_83_end;
        if (not_always_1573_83 > loop_count) {
            not_always_1573_83 = loop_count + 2;
            goto event_1573_83_end;
        }
        not_always_1573_83 = loop_count + 2;
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(2);
    }
    event_1573_83_end: ;
}
void Frames::event_func_19658()
{
    // event 1574_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1574_83_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1574_83_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) >= (21))) goto event_1574_83_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) != (22))) goto event_1574_83_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) < (25))) goto event_1574_83_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1574_83_end;
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        media.stop_channel(20-1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
    }
    event_1574_83_end: ;
}
void Frames::event_func_19659()
{
    // event 1575_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1575_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (20))) goto event_1575_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (50))) goto event_1575_83_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(45);
        }
    }
    event_1575_83_end: ;
}
void Frames::event_func_19660()
{
    // event 1576_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1576_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (20))) goto event_1576_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (150))) goto event_1576_83_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_1576_83_end: ;
}
void Frames::event_func_19661()
{
    // event 1577_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1577_83_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1577_83_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (22))) goto event_1577_83_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1577_83_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
    }
    event_1577_83_end: ;
}
void Frames::event_func_19662()
{
    // event 1578_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1578_83_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (23))) goto event_1578_83_end;
        if (not_always_1578_83 > loop_count) {
            not_always_1578_83 = loop_count + 2;
            goto event_1578_83_end;
        }
        not_always_1578_83 = loop_count + 2;
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(0);
    }
    event_1578_83_end: ;
}
void Frames::event_func_19663()
{
    // event 1579_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1579_83_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (24))) goto event_1579_83_end;
        if (not_always_1579_83 > loop_count) {
            not_always_1579_83 = loop_count + 2;
            goto event_1579_83_end;
        }
        not_always_1579_83 = loop_count + 2;
        ((Active*)get_instance(dialogbox_585_instances))->force_frame(2);
    }
    event_1579_83_end: ;
}
void Frames::event_func_19664()
{
    // event 1580_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1580_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (22))) goto event_1580_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (20))) goto event_1580_83_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(9);
        }
    }
    event_1580_83_end: ;
}
void Frames::event_func_19665()
{
    // event 1581_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1581_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (22))) goto event_1581_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (50))) goto event_1581_83_end;
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(36);
        }
    }
    event_1581_83_end: ;
}
void Frames::event_func_19666()
{
    // event 1582_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1582_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (22))) goto event_1582_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) > (150))) goto event_1582_83_end;
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(themagister_2128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_1582_83_end: ;
}
void Frames::event_func_19667()
{
    // event 1583_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1583_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (24))) goto event_1583_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (1))) goto event_1583_83_end;
        media.play_id(SOUND_COMMON_DNDOORLOCK_370, -1, 1);
    }
    event_1583_83_end: ;
}
void Frames::event_func_19668()
{
    // event 1584_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1584_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (24))) goto event_1584_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (10))) goto event_1584_83_end;
        media.play_id(SOUND_BIGCHARGE_200, -1, 1);
    }
    event_1584_83_end: ;
}
void Frames::event_func_19669()
{
    // event 1585_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1585_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (24))) goto event_1585_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (40))) goto event_1585_83_end;
        ((Active*)get_instance(brevon_3698_instances))->set_direction(0);
        ((Active*)get_instance(brevon_3698_instances))->force_frame(12);
    }
    event_1585_83_end: ;
}
void Frames::event_func_19670()
{
    // event 1586_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1586_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (24))) goto event_1586_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (60))) goto event_1586_83_end;
        ((Active*)get_instance(brevon_3698_instances))->set_direction(16);
    }
    event_1586_83_end: ;
}
void Frames::event_func_19671()
{
    // event 1587_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1587_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (24))) goto event_1587_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (120))) goto event_1587_83_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(12);
        }
    }
    event_1587_83_end: ;
}
void Frames::event_func_19672()
{
    // event 1588_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1588_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (24))) goto event_1588_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) == (180))) goto event_1588_83_end;
        media.play_id(SOUND_KUJACKER_LIGHTNING_270, -1, 1);
        ((Active*)get_instance(torturelightning_4089_instances))->set_visible(true);
        ((Active*)get_instance(npclilactorture_4085_instances))->set_direction(1);
        ((Active*)get_instance(npclilactorture_4085_instances))->restore_frame();
        ((Active*)get_instance(npclilactorture_4085_instances))->restore_speed();
        media.play(str_data_voices_42+global_strings->get(11)+str_li_li_29_07_ogg_306, 19-1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 5);
    }
    event_1588_83_end: ;
}
void Frames::event_func_19673()
{
    // event 1589_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1589_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(0)) == (24))) goto event_1589_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)) >= (180))) goto event_1589_83_end;
        if (!((((Active*)get_instance(themagister_2128_instances))->alterables->values.get(1)%MathHelper()%3) == (0))) goto event_1589_83_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 5);
        FrameObject * single_instance_1589_83_0; single_instance_1589_83_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(npclilactorture_4085_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsplayersplode_327(parent->x + -4, parent->y + -8), parent->layer);
                if (single_instance_1589_83_0 == NULL)
                    single_instance_1589_83_0 = new_obj;
            }
        }
        if (single_instance_1589_83_0 == NULL) {
            single_instance_1589_83_0 = add_object(create_effectsplayersplode_327(0, 0), 0);
            single_instance_1589_83_0->destroy();
        }
        ((Active*)((Active*)single_instance_1589_83_0))->move_back();
        ((Active*)((Active*)single_instance_1589_83_0))->get_movement()->set_speed(40+randrange_event(20));
        static FlatObjectList swap_1589_83;
        swap_1589_83.clear();
        {
            swap_1589_83.push_back(((Active*)single_instance_1589_83_0));
        }
        ((Active*)((Active*)single_instance_1589_83_0))->set_angle(randrange_event(360), 0);
        ((Active*)((Active*)single_instance_1589_83_0))->set_x(((Active*)single_instance_1589_83_0)->get_x()-16+randrange_event(33));
        ((Active*)((Active*)single_instance_1589_83_0))->set_y(((Active*)single_instance_1589_83_0)->get_y()-16+randrange_event(33));
        ((Active*)((Active*)single_instance_1589_83_0))->set_direction(pick_random(16, 0, 1, 2, 3, 4, 5, 6, 7, 9, 10, 11, 12, 13, 14, 15, 16));
        ((Active*)((Active*)single_instance_1589_83_0))->get_movement()->set_deceleration(0);
        swap_position(swap_1589_83);
    }
    event_1589_83_end: ;
}
void Frames::event_func_19674()
{
    // event 1590_83
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_lilac_tortured_1)) goto event_1590_83_end;
        effectsplayersplode_327_instances.clear_selection();
        for (ObjectIterator it(effectsplayersplode_327_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+1+((Active*)*it)->get_movement()->get_speed()*0.2, 0);
            ((Active*)*it)->force_frame(0);
        }
    }
    event_1590_83_end: ;
}
