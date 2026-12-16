#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_6152()
{
    // event 1793_26
    {
        if (!(group_main_engine_1)) goto event_1793_26_end;
        if (!((global_values->get(4)) >= (10))) goto event_1793_26_end;
        if (once_condition_1793_26) goto event_1793_26_end;
        once_condition_1793_26 = true;
        bossclawbase_1409_instances.clear_selection();
        for (ObjectIterator it(bossclawbase_1409_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        backgroundwall_1312_instances.clear_selection();
        for (ObjectIterator it(backgroundwall_1312_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        breakablecolumn1_1399_instances.clear_selection();
        for (ObjectIterator it(breakablecolumn1_1399_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        breakablecolumn2_1398_instances.clear_selection();
        for (ObjectIterator it(breakablecolumn2_1398_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        breakablerelicwall_1400_instances.clear_selection();
        for (ObjectIterator it(breakablerelicwall_1400_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        shrine2_1407_instances.clear_selection();
        for (ObjectIterator it(shrine2_1407_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        breakablerelicwalldebris_1295_instances.clear_selection();
        for (ObjectIterator it(breakablerelicwalldebris_1295_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        backgroundwall2_1313_instances.clear_selection();
        for (ObjectIterator it(backgroundwall2_1313_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        shrine3_1406_instances.clear_selection();
        for (ObjectIterator it(shrine3_1406_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossclaw_1405_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossclawtalons_1408_instances.clear_selection();
        for (ObjectIterator it(bossclawtalons_1408_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossclawpiece1_1297_instances.clear_selection();
        for (ObjectIterator it(bossclawpiece1_1297_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossclawpiece4_1294_instances.clear_selection();
        for (ObjectIterator it(bossclawpiece4_1294_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        bossclawhitbox_1404_instances.clear_selection();
        for (ObjectIterator it(bossclawhitbox_1404_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        active_1412_instances.clear_selection();
        for (ObjectIterator it(active_1412_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        caravanwheel_1402_instances.clear_selection();
        for (ObjectIterator it(caravanwheel_1402_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        npcmerc_1299_instances.clear_selection();
        for (ObjectIterator it(npcmerc_1299_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1793_26_end: ;
}
void Frames::event_func_6153()
{
    // event 1795_26
    {
        if (!(group_main_engine_1)) goto event_1795_26_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(24)) == (1))) goto event_1795_26_end;
        if (once_condition_1795_26) goto event_1795_26_end;
        once_condition_1795_26 = true;
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_stop_music_79+global_strings->get(4)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_play_music_82+global_strings->get(4)+str_0_1_126);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_reset_music_127+global_strings->get(5)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1795_26_end: ;
}
void Frames::event_func_6154()
{
    // event 1800_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1)) goto event_1800_26_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (3))) goto event_1800_26_end;
        global_values->set(1, 2);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(0, 2);
    }
    event_1800_26_end: ;
}
void Frames::event_func_6155()
{
    // event 1804_26
    {
        if (!(group_main_engine_1)) goto event_1804_26_end;
        npcmerc_1299_instances.clear_selection();
        for (ObjectIterator it(npcmerc_1299_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.add(0, ((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->alterables->values.add(1, ((Active*)*it)->alterables->values.get(3));
        }
    }
    event_1804_26_end: ;
}
void Frames::event_func_6156()
{
    // event 1805_26
    {
        if (!(group_main_engine_1)) goto event_1805_26_end;
        npcmerc_1299_instances.clear_selection();
        for (ObjectIterator it(npcmerc_1299_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
        }
        if (!npcmerc_1299_instances.has_selection()) goto event_1805_26_end;
        for (ObjectIterator it(npcmerc_1299_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, get_min(((Active*)*it)->alterables->values.get(3)+0.4, 12));
        }
    }
    event_1805_26_end: ;
}
void Frames::event_func_6157()
{
    // event 1806_26
    {
        if (!(group_main_engine_1)) goto event_1806_26_end;
        npcmerc_1299_instances.clear_selection();
        for (ObjectIterator it(npcmerc_1299_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (0))) { it.deselect(); continue; }
        }
        if (!npcmerc_1299_instances.has_selection()) goto event_1806_26_end;
        for (ObjectIterator it(npcmerc_1299_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
    }
    event_1806_26_end: ;
}
void Frames::event_func_6158()
{
    // event 1807_26
    {
        if (!(group_main_engine_1)) goto event_1807_26_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) != (4))) goto event_1807_26_end;
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!cameratriggerboss_441_instances.has_selection()) goto event_1807_26_end;
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(playercharactersensor_400_instances, cameratriggerboss_441_instances)) goto event_1807_26_end;
        caravanengine_1411_instances.clear_selection();
        for (ObjectIterator it(caravanengine_1411_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) <= (0))) { it.deselect(); continue; }
        }
        if (!caravanengine_1411_instances.has_selection()) goto event_1807_26_end;
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 1);
        if (!group_main_engine_level_specific_methods_cutscenes_claw_appears_1) {
            group_main_engine_level_specific_methods_cutscenes_claw_appears_1 = true;
        }
            group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 3);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, 1);
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_1500_129);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        global_values->set(3, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 0);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 0);
    }
    event_1807_26_end: ;
}
void Frames::event_func_6159()
{
    // event 1808_26
    {
        if (!(group_main_engine_1)) goto event_1808_26_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) != (4))) goto event_1808_26_end;
        if (once_condition_1808_26) goto event_1808_26_end;
        once_condition_1808_26 = true;
        rmalternatepath2_1395_instances.clear_selection();
        for (ObjectIterator it(rmalternatepath2_1395_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1808_26_end: ;
}
void Frames::event_func_6160()
{
    // event 1809_26
    {
        if (!(group_main_engine_1)) goto event_1809_26_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (4))) goto event_1809_26_end;
        if (once_condition_1809_26) goto event_1809_26_end;
        once_condition_1809_26 = true;
        rmalternatepath_1436_instances.clear_selection();
        for (ObjectIterator it(rmalternatepath_1436_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        shrine3_1406_instances.clear_selection();
        for (ObjectIterator it(shrine3_1406_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1809_26_end: ;
}
void Frames::event_func_6161()
{
    // event 1810_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1810_26_end;
        bossclaw_1405_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (0))) { it.deselect(); continue; }
        }
        if (!bossclaw_1405_instances.has_selection()) goto event_1810_26_end;
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(8, get_max(((Active*)*it)->alterables->values.get(8)-1, 0));
            ((Active*)*it)->alterables->values.set(9, get_max(((Active*)*it)->alterables->values.get(9)-1, 0));
        }
    }
    event_1810_26_end: ;
}
void Frames::event_func_6162()
{
    // event 1811_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1811_26_end;
        if (!((((Active*)get_instance(guiicon_471_instances))->alterables->values.get(0)) < (80))) goto event_1811_26_end;
        {
            loop_gui_shiftup_running = true;
            int times = int(1);
            loop_gui_shiftup_index = 0;
            while (loop_gui_shiftup_index < times) {
                loop_gui_shiftup_14();
                if (!loop_gui_shiftup_running) break;
                loop_gui_shiftup_index++;
            }
        }
        // {}
        // {}
    }
    event_1811_26_end: ;
}
void Frames::event_func_6163()
{
    // event 1812_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1812_26_end;
        shrine3_1406_instances.clear_selection();
        for (ObjectIterator it(shrine3_1406_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!shrine3_1406_instances.has_selection()) goto event_1812_26_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (((Active*)get_single(shrine3_1406_instances, default_active_instance))->get_x()-80))) goto event_1812_26_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 3);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, 1);
    }
    event_1812_26_end: ;
}
void Frames::event_func_6164()
{
    // event 1813_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1813_26_end;
        shrine3_1406_instances.clear_selection();
        for (ObjectIterator it(shrine3_1406_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!shrine3_1406_instances.has_selection()) goto event_1813_26_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) >= (((Active*)get_single(shrine3_1406_instances, default_active_instance))->get_x()-80))) goto event_1813_26_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 0);
    }
    event_1813_26_end: ;
}
void Frames::event_func_6165()
{
    // event 1814_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1814_26_end;
        shrine3_1406_instances.clear_selection();
        for (ObjectIterator it(shrine3_1406_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!shrine3_1406_instances.has_selection()) goto event_1814_26_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) == (0))) goto event_1814_26_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (50))) goto event_1814_26_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 50);
        ((Active*)get_instance(playerskinsash_435_instances))->set_direction(28);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(28);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(28);
        }
    }
    event_1814_26_end: ;
}
void Frames::event_func_6166()
{
    // event 1815_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1815_26_end;
        shrine3_1406_instances.clear_selection();
        for (ObjectIterator it(shrine3_1406_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (0))) { it.deselect(); continue; }
        }
        if (!shrine3_1406_instances.has_selection()) goto event_1815_26_end;
        if (!((global_values->get(3)) > (80))) goto event_1815_26_end;
        for (ObjectIterator it(shrine3_1406_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(20, 0);
    }
    event_1815_26_end: ;
}
void Frames::event_func_6167()
{
    // event 1816_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1816_26_end;
        shrine3_1406_instances.clear_selection();
        for (ObjectIterator it(shrine3_1406_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (1))) { it.deselect(); continue; }
        }
        if (!shrine3_1406_instances.has_selection()) goto event_1816_26_end;
        if (!((((Active*)get_instance(playerskinsash_435_instances))->alterables->values.get(7)) <= (0))) goto event_1816_26_end;
        for (ObjectIterator it(shrine3_1406_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (300))) { it.deselect(); continue; }
        }
        if (!shrine3_1406_instances.has_selection()) goto event_1816_26_end;
        for (ObjectIterator it(shrine3_1406_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
        }
    }
    event_1816_26_end: ;
}
void Frames::event_func_6168()
{
    // event 1817_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1817_26_end;
        every_1817_26 += manager.dt;
        if (every_1817_26 < 0.4) goto event_1817_26_end;
        every_1817_26 -= 0.4;
        shrine3_1406_instances.clear_selection();
        for (ObjectIterator it(shrine3_1406_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (100))) { it.deselect(); continue; }
        }
        if (!shrine3_1406_instances.has_selection()) goto event_1817_26_end;
        media.play_id(SOUND_TUNNELING_2_149, -1, 1);
    }
    event_1817_26_end: ;
}
void Frames::event_func_6169()
{
    // event 1818_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1818_26_end;
        shrine3_1406_instances.clear_selection();
        for (ObjectIterator it(shrine3_1406_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (30))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (100))) { it.deselect(); continue; }
        }
        if (!shrine3_1406_instances.has_selection()) goto event_1818_26_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
    }
    event_1818_26_end: ;
}
void Frames::event_func_6170()
{
    // event 1819_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1819_26_end;
        shrine3_1406_instances.clear_selection();
        for (ObjectIterator it(shrine3_1406_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (50))) { it.deselect(); continue; }
        }
        if (!shrine3_1406_instances.has_selection()) goto event_1819_26_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, -1);
        ((Active*)get_instance(playerskinsash_435_instances))->restore_frame();
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
        }
    }
    event_1819_26_end: ;
}
void Frames::event_func_6171()
{
    // event 1820_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1820_26_end;
        shrine3_1406_instances.clear_selection();
        for (ObjectIterator it(shrine3_1406_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (70))) { it.deselect(); continue; }
        }
        if (!shrine3_1406_instances.has_selection()) goto event_1820_26_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, 1);
    }
    event_1820_26_end: ;
}
void Frames::event_func_6172()
{
    // event 1821_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1821_26_end;
        shrine3_1406_instances.clear_selection();
        for (ObjectIterator it(shrine3_1406_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (100))) { it.deselect(); continue; }
        }
        if (!shrine3_1406_instances.has_selection()) goto event_1821_26_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 12));
        backgroundwall_1312_instances.clear_selection();
        spread_value(backgroundwall_1312_instances, 0, 0);
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        bossclaw_1405_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        bossclawtalons_1408_instances.clear_selection();
        for (ObjectIterator it(bossclawtalons_1408_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        bossclawpiece1_1297_instances.clear_selection();
        for (ObjectIterator it(bossclawpiece1_1297_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        bossclawpiece4_1294_instances.clear_selection();
        for (ObjectIterator it(bossclawpiece4_1294_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_82+global_strings->get(6)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        {
            loop_destroy_wall_running = true;
            int times = int(32);
            loop_destroy_wall_index = 0;
            while (loop_destroy_wall_index < times) {
                loop_destroy_wall_26();
                if (!loop_destroy_wall_running) break;
                loop_destroy_wall_index++;
            }
        }
        // {}
        // {(231, 32): 'functionmusic_231_instances', (1406, 2): 'shrine3_1406_instances', (1408, 2): 'bossclawtalons_1408_instances', (1297, 2): 'bossclawpiece1_1297_instances', (1405, 2): 'bossclaw_1405_instances', (1294, 2): 'bossclawpiece4_1294_instances', (1312, 2): 'backgroundwall_1312_instances'}
    }
    event_1821_26_end: ;
}
void Frames::event_func_6173()
{
    // event 1824_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1824_26_end;
        shrine3_1406_instances.clear_selection();
        for (ObjectIterator it(shrine3_1406_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (100))) { it.deselect(); continue; }
        }
        if (!shrine3_1406_instances.has_selection()) goto event_1824_26_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)-0.1, 0));
        backgroundwall_1312_instances.clear_selection();
        for (ObjectIterator it(backgroundwall_1312_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1824_26_end: ;
}
void Frames::event_func_6174()
{
    // event 1825_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1825_26_end;
        shrine3_1406_instances.clear_selection();
        for (ObjectIterator it(shrine3_1406_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (105))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (130))) { it.deselect(); continue; }
        }
        if (!shrine3_1406_instances.has_selection()) goto event_1825_26_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(1, 1);
    }
    event_1825_26_end: ;
}
void Frames::event_func_6175()
{
    // event 1826_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1826_26_end;
        shrine3_1406_instances.clear_selection();
        for (ObjectIterator it(shrine3_1406_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (165))) { it.deselect(); continue; }
        }
        if (!shrine3_1406_instances.has_selection()) goto event_1826_26_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (0))) goto event_1826_26_end;
        media.play_id(SOUND_LILAC_GASP1_95, -1, 1);
    }
    event_1826_26_end: ;
}
void Frames::event_func_6176()
{
    // event 1827_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1827_26_end;
        shrine3_1406_instances.clear_selection();
        for (ObjectIterator it(shrine3_1406_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (160))) { it.deselect(); continue; }
        }
        if (!shrine3_1406_instances.has_selection()) goto event_1827_26_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 50);
        bossclaw_1405_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 6);
            ((Active*)*it)->alterables->values.set(5, 1);
        }
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playerskinsash_435_instances))->set_direction(27);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(27);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(27);
        }
    }
    event_1827_26_end: ;
}
void Frames::event_func_6177()
{
    // event 1828_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1828_26_end;
        shrine3_1406_instances.clear_selection();
        for (ObjectIterator it(shrine3_1406_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (160))) { it.deselect(); continue; }
        }
        if (!shrine3_1406_instances.has_selection()) goto event_1828_26_end;
        media.play_id(SOUND_FLANGE_2_68, -1, 1);
    }
    event_1828_26_end: ;
}
void Frames::event_func_6178()
{
    // event 1829_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1829_26_end;
        shrine3_1406_instances.clear_selection();
        for (ObjectIterator it(shrine3_1406_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (160))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (210))) { it.deselect(); continue; }
        }
        if (!shrine3_1406_instances.has_selection()) goto event_1829_26_end;
        bossclaw_1405_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (((Active*)get_single(shrine3_1406_instances, default_active_instance))->get_y()-30))) { it.deselect(); continue; }
        }
        if (!bossclaw_1405_instances.has_selection()) goto event_1829_26_end;
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_single(shrine3_1406_instances, it.current_index, default_active_instance))->get_y()-30);
        }
    }
    event_1829_26_end: ;
}
void Frames::event_func_6179()
{
    // event 1830_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1830_26_end;
        shrine3_1406_instances.clear_selection();
        for (ObjectIterator it(shrine3_1406_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (180))) { it.deselect(); continue; }
        }
        if (!shrine3_1406_instances.has_selection()) goto event_1830_26_end;
        bossclaw_1405_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
    }
    event_1830_26_end: ;
}
void Frames::event_func_6180()
{
    // event 1831_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1831_26_end;
        shrine3_1406_instances.clear_selection();
        for (ObjectIterator it(shrine3_1406_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (180))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (210))) { it.deselect(); continue; }
        }
        if (!shrine3_1406_instances.has_selection()) goto event_1831_26_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (0))) goto event_1831_26_end;
        bossclaw_1405_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(1, 1);
        }
        for (ObjectIterator it(shrine3_1406_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-1);
        }
    }
    event_1831_26_end: ;
}
void Frames::event_func_6181()
{
    // event 1832_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1832_26_end;
        shrine3_1406_instances.clear_selection();
        for (ObjectIterator it(shrine3_1406_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (180))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (210))) { it.deselect(); continue; }
        }
        if (!shrine3_1406_instances.has_selection()) goto event_1832_26_end;
        if (!((global_values->get_int(3)%MathHelper()%4) == (2))) goto event_1832_26_end;
        bossclaw_1405_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
        for (ObjectIterator it(shrine3_1406_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+1);
        }
    }
    event_1832_26_end: ;
}
void Frames::event_func_6182()
{
    // event 1833_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1833_26_end;
        shrine3_1406_instances.clear_selection();
        for (ObjectIterator it(shrine3_1406_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (190))) { it.deselect(); continue; }
        }
        if (!shrine3_1406_instances.has_selection()) goto event_1833_26_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playerskinsash_435_instances))->restore_frame();
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(10, 1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(4, 1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 1);
        ((Active*)get_instance(guienergy_129_instances))->alterables->values.set(0, 0);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
        }
    }
    event_1833_26_end: ;
}
void Frames::event_func_6183()
{
    // event 1834_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1834_26_end;
        shrine3_1406_instances.clear_selection();
        for (ObjectIterator it(shrine3_1406_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (190))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (210))) { it.deselect(); continue; }
        }
        if (!shrine3_1406_instances.has_selection()) goto event_1834_26_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6)) < (0))) goto event_1834_26_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(11, 1);
    }
    event_1834_26_end: ;
}
void Frames::event_func_6184()
{
    // event 1835_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1835_26_end;
        shrine3_1406_instances.clear_selection();
        for (ObjectIterator it(shrine3_1406_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (210))) { it.deselect(); continue; }
        }
        if (!shrine3_1406_instances.has_selection()) goto event_1835_26_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 8));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 12);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(10, 0);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, -5);
        bossclaw_1405_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, -6);
        }
        for (ObjectIterator it(shrine3_1406_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(2);
        }
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(5, 0);
    }
    event_1835_26_end: ;
}
void Frames::event_func_6185()
{
    // event 1836_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1836_26_end;
        shrine3_1406_instances.clear_selection();
        for (ObjectIterator it(shrine3_1406_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (210))) { it.deselect(); continue; }
        }
        if (!shrine3_1406_instances.has_selection()) goto event_1836_26_end;
        for (ObjectIterator it(shrine3_1406_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(0);
        }
    }
    event_1836_26_end: ;
}
void Frames::event_func_6186()
{
    // event 1837_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1837_26_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (12))) goto event_1837_26_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.add(6, 0.5);
    }
    event_1837_26_end: ;
}
void Frames::event_func_6187()
{
    // event 1838_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1838_26_end;
        shrine3_1406_instances.clear_selection();
        for (ObjectIterator it(shrine3_1406_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (210))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (230))) { it.deselect(); continue; }
        }
        if (!shrine3_1406_instances.has_selection()) goto event_1838_26_end;
        bossclaw_1405_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (((Active*)get_instance(shrine2_1407_instances, default_active_instance))->get_y()-120))) { it.deselect(); continue; }
        }
        if (!bossclaw_1405_instances.has_selection()) goto event_1838_26_end;
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(shrine2_1407_instances, it.current_index, default_active_instance))->get_y()-120);
            ((Active*)*it)->alterables->values.set(3, 0);
        }
    }
    event_1838_26_end: ;
}
void Frames::event_func_6188()
{
    // event 1839_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1839_26_end;
        shrine3_1406_instances.clear_selection();
        for (ObjectIterator it(shrine3_1406_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (210))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (260))) { it.deselect(); continue; }
        }
        if (!shrine3_1406_instances.has_selection()) goto event_1839_26_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1839_26_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (50))) goto event_1839_26_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 50);
        ((Active*)get_instance(playerskinsash_435_instances))->set_direction(15);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 51);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(15);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(15);
        }
    }
    event_1839_26_end: ;
}
void Frames::event_func_6189()
{
    // event 1840_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1840_26_end;
        shrine3_1406_instances.clear_selection();
        for (ObjectIterator it(shrine3_1406_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (230))) { it.deselect(); continue; }
        }
        if (!shrine3_1406_instances.has_selection()) goto event_1840_26_end;
        bossclawpiece4_1294_instances.clear_selection();
        for (ObjectIterator it(bossclawpiece4_1294_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_min(((Active*)*it)->alterables->values.get(2)+0.1, 12));
        }
        bossclaw_1405_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1)+1, ((Active*)get_single(bossclawpiece4_1294_instances, it.current_index, default_active_instance))->alterables->values.get(1)));
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()-1, 0);
        }
        bossclawtalons_1408_instances.clear_selection();
        for (ObjectIterator it(bossclawtalons_1408_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()-1, 0);
        }
    }
    event_1840_26_end: ;
}
void Frames::event_func_6190()
{
    // event 1841_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1841_26_end;
        if (!((((Active*)get_instance(bossclaw_1405_instances, default_active_instance))->get_angle()) > (90))) goto event_1841_26_end;
        if (!((((Active*)get_instance(bossclaw_1405_instances, default_active_instance))->get_angle()) < (270))) goto event_1841_26_end;
        bossclaw_1405_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+1, 0);
        }
        bossclawtalons_1408_instances.clear_selection();
        for (ObjectIterator it(bossclawtalons_1408_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+1, 0);
        }
    }
    event_1841_26_end: ;
}
void Frames::event_func_6191()
{
    // event 1842_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1842_26_end;
        shrine3_1406_instances.clear_selection();
        for (ObjectIterator it(shrine3_1406_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (230))) { it.deselect(); continue; }
        }
        if (!shrine3_1406_instances.has_selection()) goto event_1842_26_end;
        bossclawpiece4_1294_instances.clear_selection();
        for (ObjectIterator it(bossclawpiece4_1294_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) > (1.5))) { it.deselect(); continue; }
        }
        if (!bossclawpiece4_1294_instances.has_selection()) goto event_1842_26_end;
        bossclaw_1405_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_min(((Active*)*it)->alterables->values.get(2)+0.1, 12));
        }
    }
    event_1842_26_end: ;
}
void Frames::event_func_6192()
{
    // event 1843_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1843_26_end;
        shrine3_1406_instances.clear_selection();
        for (ObjectIterator it(shrine3_1406_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (252))) { it.deselect(); continue; }
        }
        if (!shrine3_1406_instances.has_selection()) goto event_1843_26_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (0))) goto event_1843_26_end;
        media.play_id(SOUND_LILAC_SCREAMNO_96, -1, 1);
    }
    event_1843_26_end: ;
}
void Frames::event_func_6193()
{
    // event 1844_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1844_26_end;
        shrine3_1406_instances.clear_selection();
        for (ObjectIterator it(shrine3_1406_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (245))) { it.deselect(); continue; }
        }
        if (!shrine3_1406_instances.has_selection()) goto event_1844_26_end;
        ((Active*)get_instance(playerskinsash_435_instances))->set_direction(27);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(27);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(27);
        }
    }
    event_1844_26_end: ;
}
void Frames::event_func_6194()
{
    // event 1845_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1845_26_end;
        shrine3_1406_instances.clear_selection();
        for (ObjectIterator it(shrine3_1406_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (275))) { it.deselect(); continue; }
        }
        if (!shrine3_1406_instances.has_selection()) goto event_1845_26_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (0))) goto event_1845_26_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 5);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(13, 0);
        media.play_id(SOUND_LILAC_COMETSTART_9, -1, 1);
        ((Active*)get_instance(guienergy_129_instances))->alterables->values.set(0, 100);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)-8);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(16, 0);
        ((Active*)get_instance(playerskinsash_435_instances))->restore_frame();
        ((Active*)get_instance(playerskinsash_435_instances))->restore_speed();
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->restore_speed();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->restore_speed();
        }
    }
    event_1845_26_end: ;
}
void Frames::event_func_6195()
{
    // event 1846_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1846_26_end;
        shrine3_1406_instances.clear_selection();
        for (ObjectIterator it(shrine3_1406_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (275))) { it.deselect(); continue; }
        }
        if (!shrine3_1406_instances.has_selection()) goto event_1846_26_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (2))) goto event_1846_26_end;
        ((Active*)get_instance(guienergy_129_instances))->alterables->values.set(0, 100);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 6);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 2);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->restore_speed();
            ((Active*)*it)->restore_animation();
            ((Active*)*it)->force_animation(2);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->restore_speed();
            ((Active*)*it)->restore_animation();
            ((Active*)*it)->force_animation(2);
        }
        ((Active*)get_instance(playerskinsash_435_instances))->restore_frame();
        ((Active*)get_instance(playerskinsash_435_instances))->restore_speed();
        ((Active*)get_instance(playerskinsash_435_instances))->restore_animation();
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(2);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 0);
    }
    event_1846_26_end: ;
}
void Frames::event_func_6196()
{
    // event 1847_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1847_26_end;
        shrine3_1406_instances.clear_selection();
        for (ObjectIterator it(shrine3_1406_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (275))) { it.deselect(); continue; }
        }
        if (!shrine3_1406_instances.has_selection()) goto event_1847_26_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)-40))) goto event_1847_26_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, get_min(((Active*)get_instance(player_406_instances))->get_x()+40, ((Active*)get_instance(bossclaw_1405_instances, default_active_instance))->get_x()-80));
    }
    event_1847_26_end: ;
}
void Frames::event_func_6197()
{
    // event 1848_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1848_26_end;
        shrine3_1406_instances.clear_selection();
        for (ObjectIterator it(shrine3_1406_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (280))) { it.deselect(); continue; }
        }
        if (!shrine3_1406_instances.has_selection()) goto event_1848_26_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (5))) goto event_1848_26_end;
        ((Active*)get_instance(guienergy_129_instances))->alterables->values.set(0, 0);
    }
    event_1848_26_end: ;
}
void Frames::event_func_6198()
{
    // event 1849_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1849_26_end;
        shrine3_1406_instances.clear_selection();
        for (ObjectIterator it(shrine3_1406_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (230))) { it.deselect(); continue; }
        }
        if (!shrine3_1406_instances.has_selection()) goto event_1849_26_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (2))) goto event_1849_26_end;
        playersensorbottombig_414_instances.clear_selection();
        objectjumppad_549_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, objectjumppad_549_instances)) goto event_1849_26_end;
        if (!((((Active*)get_instance(playersensorbottombig_414_instances))->get_x()) > (((Active*)get_single(objectjumppad_549_instances, default_active_instance))->get_x()))) goto event_1849_26_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) <= (0))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1849_26_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (48))) goto event_1849_26_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 48);
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23));
            ((Active*)*it)->alterables->values.set(4, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24));
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_single(objectjumppad_549_instances, it.current_index, default_active_instance))->alterables->values.get(0));
        }
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, -1);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 0);
            ((Active*)*it)->alterables->flags.disable(8);
        }
    }
    event_1849_26_end: ;
}
void Frames::event_func_6199()
{
    // event 1850_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1850_26_end;
        shrine3_1406_instances.clear_selection();
        for (ObjectIterator it(shrine3_1406_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (230))) { it.deselect(); continue; }
        }
        if (!shrine3_1406_instances.has_selection()) goto event_1850_26_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (2))) goto event_1850_26_end;
        playersensorbottombig_414_instances.clear_selection();
        objectjumppad_549_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, objectjumppad_549_instances)) goto event_1850_26_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) > (14))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1850_26_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 48);
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23));
            ((Active*)*it)->alterables->values.set(4, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24));
            ((Active*)*it)->alterables->values.set(2, ((Active*)get_single(objectjumppad_549_instances, it.current_index, default_active_instance))->alterables->values.get(0));
        }
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, -1);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, 0);
            ((Active*)*it)->alterables->flags.disable(8);
        }
    }
    event_1850_26_end: ;
}
void Frames::event_func_6200()
{
    // event 1851_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1851_26_end;
        shrine3_1406_instances.clear_selection();
        for (ObjectIterator it(shrine3_1406_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (230))) { it.deselect(); continue; }
        }
        if (!shrine3_1406_instances.has_selection()) goto event_1851_26_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (7))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1851_26_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(20, 1);
    }
    event_1851_26_end: ;
}
void Frames::event_func_6201()
{
    // event 1852_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1852_26_end;
        shrine3_1406_instances.clear_selection();
        for (ObjectIterator it(shrine3_1406_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (230))) { it.deselect(); continue; }
        }
        if (!shrine3_1406_instances.has_selection()) goto event_1852_26_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (2))) goto event_1852_26_end;
        playersensorbottombig_414_instances.clear_selection();
        if (!check_not_overlap(playersensorbottombig_414_instances, objectjumppad_549_instances)) goto event_1852_26_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(10, 0);
    }
    event_1852_26_end: ;
}
void Frames::event_func_6202()
{
    // event 1853_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1853_26_end;
        shrine3_1406_instances.clear_selection();
        for (ObjectIterator it(shrine3_1406_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (230))) { it.deselect(); continue; }
        }
        if (!shrine3_1406_instances.has_selection()) goto event_1853_26_end;
        backgroundwall2_1313_instances.clear_selection();
        for (ObjectIterator it(backgroundwall2_1313_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(bossclawpiece4_1294_instances, default_active_instance))->get_x()-48))) { it.deselect(); continue; }
        }
        if (!backgroundwall2_1313_instances.has_selection()) goto event_1853_26_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 4));
        breakableruinspiece_1118_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(backgroundwall2_1313_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakableruinspiece_1118(parent->x + 16, parent->y + 12), parent->layer);
                breakableruinspiece_1118_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakableruinspiece_1118(parent->x + 32, parent->y + 12), parent->layer);
                breakableruinspiece_1118_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakableruinspiece_1118(parent->x + 48, parent->y + 12), parent->layer);
                breakableruinspiece_1118_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakableruinspiece_1118(parent->x + 64, parent->y + 12), parent->layer);
                breakableruinspiece_1118_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakableruinspiece_1118(parent->x + 80, parent->y + 12), parent->layer);
                breakableruinspiece_1118_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakableruinspiece_1118(parent->x + 16, parent->y + 24), parent->layer);
                breakableruinspiece_1118_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakableruinspiece_1118(parent->x + 32, parent->y + 24), parent->layer);
                breakableruinspiece_1118_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakableruinspiece_1118(parent->x + 48, parent->y + 24), parent->layer);
                breakableruinspiece_1118_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakableruinspiece_1118(parent->x + 64, parent->y + 24), parent->layer);
                breakableruinspiece_1118_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_breakableruinspiece_1118(parent->x + 80, parent->y + 24), parent->layer);
                breakableruinspiece_1118_instances.add_back();
            }
        }
        for (ObjectIterator it(breakableruinspiece_1118_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 3.0+randrange_event(6.0));
            ((Active*)*it)->alterables->values.set(1, -1.0+randrange_event(4.0));
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(2, 0.3);
            ((Active*)*it)->set_angle(randrange_event(4)*90, 0);
        }
        effectsexplosion01_326_instances.empty_selection();
        // select single: false true false
        for (ObjectIterator p_it(backgroundwall2_1313_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 16, parent->y + 16), parent->layer);
                effectsexplosion01_326_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 33, parent->y + 35), parent->layer);
                effectsexplosion01_326_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 52, parent->y + 16), parent->layer);
                effectsexplosion01_326_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 80, parent->y + 36), parent->layer);
                effectsexplosion01_326_instances.add_back();
            }
        }
        for (ObjectIterator it(backgroundwall2_1313_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
    }
    event_1853_26_end: ;
}
void Frames::event_func_6203()
{
    // event 1854_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1854_26_end;
        shrine3_1406_instances.clear_selection();
        for (ObjectIterator it(shrine3_1406_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (230))) { it.deselect(); continue; }
        }
        if (!shrine3_1406_instances.has_selection()) goto event_1854_26_end;
        breakablecolumn1_1399_instances.clear_selection();
        for (ObjectIterator it(breakablecolumn1_1399_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(bossclawpiece4_1294_instances, default_active_instance))->get_x()-48))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!breakablecolumn1_1399_instances.has_selection()) goto event_1854_26_end;
        for (ObjectIterator it(breakablecolumn1_1399_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
            ((Active*)*it)->alterables->values.set(0, 8);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 8));
    }
    event_1854_26_end: ;
}
void Frames::event_func_6204()
{
    // event 1855_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1855_26_end;
        shrine3_1406_instances.clear_selection();
        for (ObjectIterator it(shrine3_1406_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (230))) { it.deselect(); continue; }
        }
        if (!shrine3_1406_instances.has_selection()) goto event_1855_26_end;
        breakablecolumn2_1398_instances.clear_selection();
        for (ObjectIterator it(breakablecolumn2_1398_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(bossclawpiece4_1294_instances, default_active_instance))->get_x()-48))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!breakablecolumn2_1398_instances.has_selection()) goto event_1855_26_end;
        for (ObjectIterator it(breakablecolumn2_1398_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
            ((Active*)*it)->alterables->values.set(0, 7+randrange_event(4));
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 4));
    }
    event_1855_26_end: ;
}
void Frames::event_func_6205()
{
    // event 1856_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1856_26_end;
        breakablecolumn1_1399_instances.clear_selection();
        for (ObjectIterator it(breakablecolumn1_1399_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!breakablecolumn1_1399_instances.has_selection()) goto event_1856_26_end;
        for (ObjectIterator it(breakablecolumn1_1399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+((Active*)*it)->alterables->values.get(0), 0);
            ((Active*)*it)->alterables->values.add(1, 0.2);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(1));
        }
    }
    event_1856_26_end: ;
}
void Frames::event_func_6206()
{
    // event 1857_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1857_26_end;
        breakablecolumn2_1398_instances.clear_selection();
        for (ObjectIterator it(breakablecolumn2_1398_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!breakablecolumn2_1398_instances.has_selection()) goto event_1857_26_end;
        for (ObjectIterator it(breakablecolumn2_1398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()-((Active*)*it)->alterables->values.get(0), 0);
            ((Active*)*it)->alterables->values.add(1, 0.2);
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(1));
        }
    }
    event_1857_26_end: ;
}
void Frames::event_func_6207()
{
    // event 1860_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1860_26_end;
        shrine3_1406_instances.clear_selection();
        for (ObjectIterator it(shrine3_1406_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (230))) { it.deselect(); continue; }
        }
        if (!shrine3_1406_instances.has_selection()) goto event_1860_26_end;
        breakablerelicwall_1400_instances.clear_selection();
        for (ObjectIterator it(breakablerelicwall_1400_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(bossclawpiece4_1294_instances, default_active_instance))->get_x()-48))) { it.deselect(); continue; }
        }
        if (!breakablerelicwall_1400_instances.has_selection()) goto event_1860_26_end;
        for (ObjectIterator it(breakablerelicwall_1400_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 1);
        }
        {
            loop_ceiling_crush_running = true;
            int times = int(13);
            loop_ceiling_crush_index = 0;
            while (loop_ceiling_crush_index < times) {
                loop_ceiling_crush_26();
                if (!loop_ceiling_crush_running) break;
                loop_ceiling_crush_index++;
            }
        }
        // {}
        // {(1406, 2): 'shrine3_1406_instances', (1400, 2): 'breakablerelicwall_1400_instances'}
    }
    event_1860_26_end: ;
}
void Frames::event_func_6208()
{
    // event 1862_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1862_26_end;
        breakablerelicwall_1400_instances.clear_selection();
        for (ObjectIterator it(breakablerelicwall_1400_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (13))) { it.deselect(); continue; }
        }
        if (!breakablerelicwall_1400_instances.has_selection()) goto event_1862_26_end;
        for (ObjectIterator it(breakablerelicwall_1400_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1862_26_end: ;
}
void Frames::event_func_6209()
{
    // event 1863_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1863_26_end;
        breakablerelicwalldebris_1295_instances.clear_selection();
        for (ObjectIterator it(breakablerelicwalldebris_1295_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->alterables->values.add(0, get_max(((Active*)*it)->alterables->values.get(1), 0));
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1)+0.2, 15));
        }
    }
    event_1863_26_end: ;
}
void Frames::event_func_6210()
{
    // event 1864_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1864_26_end;
        breakablerelicwalldebris_1295_instances.clear_selection();
        for (ObjectIterator it(breakablerelicwalldebris_1295_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (frame_bottom()+20))) { it.deselect(); continue; }
        }
        if (!breakablerelicwalldebris_1295_instances.has_selection()) goto event_1864_26_end;
        for (ObjectIterator it(breakablerelicwalldebris_1295_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1864_26_end: ;
}
void Frames::event_func_6211()
{
    // event 1865_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1865_26_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (3760))) goto event_1865_26_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1865_26_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 2);
        bossclaw_1405_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 15);
        }
        bossclawpiece4_1294_instances.clear_selection();
        for (ObjectIterator it(bossclawpiece4_1294_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 15);
        }
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(4, 1);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(10, 1);
    }
    event_1865_26_end: ;
}
void Frames::event_func_6212()
{
    // event 1866_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1866_26_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (3900))) goto event_1866_26_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(10, 0);
        {
            loop_cutscene_end_running = true;
            int times = int(1);
            loop_cutscene_end_index = 0;
            while (loop_cutscene_end_index < times) {
                loop_cutscene_end_13();
                if (!loop_cutscene_end_running) break;
                loop_cutscene_end_index++;
            }
        }
        // {}
        // {}
        levelparallaxpiece5_529_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece5_529_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->set_visible(true);
        }
    }
    event_1866_26_end: ;
}
void Frames::event_func_6213()
{
    // event 1867_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_claw_appears_1)) goto event_1867_26_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (3900))) goto event_1867_26_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1867_26_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 0);
            group_main_engine_level_specific_methods_cutscenes_claw_appears_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_caravan_section_1) {
            group_main_engine_level_specific_methods_cutscenes_caravan_section_1 = true;
        }
        levelparallaxpiece1r_1107_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece1r_1107_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(6, -1);
        }
        levelparallaxpiece2r_1108_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece2r_1108_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(6, -3);
        }
        levelparallaxpiece3r_1109_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece3r_1109_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(6, -4.8);
        }
        levelparallaxpiece4r_1110_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece4r_1110_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(6, -5);
        }
        if (!group_main_engine_interface_and_post_processing_methods_timer_1) {
            group_main_engine_interface_and_post_processing_methods_timer_1 = true;
        }
        levelparallaxpiece5_529_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece5_529_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(6, -8);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, 4032);
        bossclaw_1405_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->set_angle(90, 0);
            ((Active*)*it)->alterables->values.set(8, 0);
            ((Active*)*it)->alterables->values.set(9, 0);
        }
        bossclawtalons_1408_instances.clear_selection();
        for (ObjectIterator it(bossclawtalons_1408_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_single(bossclaw_1405_instances, it.current_index, default_active_instance))->get_angle(), 0);
        }
        cameralimitbossleft_438_instances.clear_selection();
        for (ObjectIterator it(cameralimitbossleft_438_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(6040);
        }
        cameralimitbossright_439_instances.clear_selection();
        for (ObjectIterator it(cameralimitbossright_439_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(6456);
        }
        cameralimitbossbottom_437_instances.clear_selection();
        for (ObjectIterator it(cameralimitbossbottom_437_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(672);
        }
        cameralimitbosstop_440_instances.clear_selection();
        for (ObjectIterator it(cameralimitbosstop_440_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(320);
        }
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            ((Active*)*it)->set_global_position(6296, 437);
            pos_end_1867_26_0: ;
        }
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(bossclawbase_1409_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(bossclawbase_1409_instances, it.current_index, default_active_instance))->get_y());
        }
        bossclawpiece4_1294_instances.clear_selection();
        for (ObjectIterator it(bossclawpiece4_1294_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(bossclawbase_1409_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(bossclawbase_1409_instances, it.current_index, default_active_instance))->get_y());
        }
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0);
        }
        for (ObjectIterator it(bossclawpiece4_1294_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0);
        }
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
        }
    }
    event_1867_26_end: ;
}
void Frames::event_func_6214()
{
    // event 1868_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_caravan_section_main_1)) goto event_1868_26_end;
        if (!((((Active*)get_instance(guiicon_471_instances))->alterables->values.get(0)) > (0))) goto event_1868_26_end;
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
    event_1868_26_end: ;
}
void Frames::event_func_6215()
{
    // event 1869_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_caravan_section_main_1)) goto event_1869_26_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(24)) == (0))) goto event_1869_26_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(12)) == (0))) goto event_1869_26_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()))) goto event_1869_26_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, 4032);
    }
    event_1869_26_end: ;
}
void Frames::event_func_6216()
{
    // event 1870_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_caravan_section_main_1)) goto event_1870_26_end;
        caravanwheel_1402_instances.clear_selection();
        for (ObjectIterator it(caravanwheel_1402_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()-10, 0);
        }
        caravanengine_1411_instances.clear_selection();
        for (ObjectIterator it(caravanengine_1411_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(16);
        }
    }
    event_1870_26_end: ;
}
void Frames::event_func_6217()
{
    // event 1871_26
    bool or_result_1871_26 = false;
    bool or_temp_result_1871_26_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_caravan_section_main_1)) goto or_event_1871_26_0_end;
        if (!((bossclawpiece1_1297_instances.size()) == (0))) goto or_event_1871_26_0_end;
        or_result_1871_26 = true;
        or_temp_result_1871_26_0 = true;
    }
    or_event_1871_26_0_end: ;
    // event 1871_26
    bool or_temp_result_1871_26_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_caravan_section_main_1)) goto or_event_1871_26_1_end;
        mastercamera_447_instances.clear_selection();
        for (ObjectIterator it(mastercamera_447_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (6848))) { it.deselect(); continue; }
        }
        if (!mastercamera_447_instances.has_selection()) goto or_event_1871_26_1_end;
        or_result_1871_26 = true;
        or_temp_result_1871_26_1 = true;
        or_event_1871_26_1_end: ;
        mastercamera_447_instances.clear_saved_selection();
        if (or_temp_result_1871_26_1) {
            mastercamera_447_instances.save_selection();
        }
        if (!or_result_1871_26) goto or_final_or_event_1871_26_1_end;
        mastercamera_447_instances.empty_selection();
        if (or_temp_result_1871_26_1) {
            mastercamera_447_instances.restore_selection();
        }
        for (ObjectIterator it(mastercamera_447_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 6848);
        }
    }
    or_final_or_event_1871_26_1_end: ;
}
void Frames::event_func_6218()
{
    // event 1872_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_caravan_section_main_1)) goto event_1872_26_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) > (600))) goto event_1872_26_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1872_26_end;
        bossclawtalons_1408_instances.clear_selection();
        for (ObjectIterator it(bossclawtalons_1408_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!bossclawtalons_1408_instances.has_selection()) goto event_1872_26_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, get_min(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)+8, 7));
        for (ObjectIterator it(bossclawtalons_1408_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1872_26_end: ;
}
void Frames::event_func_6219()
{
    // event 1873_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_caravan_section_main_1)) goto event_1873_26_end;
        bossclawtalons_1408_instances.clear_selection();
        for (ObjectIterator it(bossclawtalons_1408_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!bossclawtalons_1408_instances.has_selection()) goto event_1873_26_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)-6-(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)*2));
    }
    event_1873_26_end: ;
}
void Frames::event_func_6220()
{
    // event 1874_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_caravan_section_main_1)) goto event_1874_26_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) < (600))) goto event_1874_26_end;
        bossclawtalons_1408_instances.clear_selection();
        for (ObjectIterator it(bossclawtalons_1408_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(0))) { it.deselect(); continue; }
        }
        if (!bossclawtalons_1408_instances.has_selection()) goto event_1874_26_end;
        for (ObjectIterator it(bossclawtalons_1408_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
    }
    event_1874_26_end: ;
}
void Frames::event_func_6221()
{
    // event 1875_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_caravan_section_main_1)) goto event_1875_26_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (4008))) goto event_1875_26_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, get_max(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1), 8));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, -8);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 1);
        bossclawtalons_1408_instances.clear_selection();
        for (ObjectIterator it(bossclawtalons_1408_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
    }
    event_1875_26_end: ;
}
void Frames::event_func_6222()
{
    // event 1876_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_caravan_section_main_1)) goto event_1876_26_end;
        enemyhopper_1184_instances.clear_selection();
        for (ObjectIterator it(enemyhopper_1184_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-40)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (600))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_animation(0))) { it.deselect(); continue; }
        }
        if (!enemyhopper_1184_instances.has_selection()) goto event_1876_26_end;
        for (ObjectIterator it(enemyhopper_1184_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(7, 8);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-8);
        }
    }
    event_1876_26_end: ;
}
void Frames::event_func_6223()
{
    // event 1877_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_caravan_section_main_1)) goto event_1877_26_end;
        objectcrystal_296_instances.clear_selection();
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (640))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (800))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_movement()->get_speed()) == (0))) { it.deselect(); continue; }
        }
        if (!objectcrystal_296_instances.has_selection()) goto event_1877_26_end;
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-8);
        }
    }
    event_1877_26_end: ;
}
void Frames::event_func_6224()
{
    // event 1878_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_caravan_section_main_1)) goto event_1878_26_end;
        objectpetal_319_instances.clear_selection();
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (640))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_movement()->get_speed()) == (0))) { it.deselect(); continue; }
        }
        if (!objectpetal_319_instances.has_selection()) goto event_1878_26_end;
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-8);
        }
    }
    event_1878_26_end: ;
}
void Frames::event_func_6225()
{
    // event 1879_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_caravan_section_main_1)) goto event_1879_26_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) > (0))) goto event_1879_26_end;
        playersensorleftbig_408_instances.clear_selection();
        hazardspikesright_580_instances.clear_selection();
        if (!check_overlap(playersensorleftbig_408_instances, hazardspikesright_580_instances)) goto event_1879_26_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 20);
    }
    event_1879_26_end: ;
}
void Frames::event_func_6226()
{
    // event 1880_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_caravan_section_main_1)) goto event_1880_26_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (9))) goto event_1880_26_end;
        playerskinsash_435_instances.clear_selection();
        hazardspikesright_580_instances.clear_selection();
        if (!check_overlap(playerskinsash_435_instances, hazardspikesright_580_instances)) goto event_1880_26_end;
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.set(2, 1);
    }
    event_1880_26_end: ;
}
void Frames::event_func_6227()
{
    // event 1881_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_caravan_section_main_1)) goto event_1881_26_end;
        pushableblock3_1410_instances.clear_selection();
        caravanengine_1411_instances.clear_selection();
        if (!check_overlap(pushableblock3_1410_instances, caravanengine_1411_instances)) goto event_1881_26_end;
        for (ObjectIterator it(caravanengine_1411_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_single(pushableblock3_1410_instances, default_active_instance))->get_box_index(3)))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!caravanengine_1411_instances.has_selection()) goto event_1881_26_end;
        for (ObjectIterator it(caravanengine_1411_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
    }
    event_1881_26_end: ;
}
void Frames::event_func_6228()
{
    // event 1882_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_caravan_section_main_1)) goto event_1882_26_end;
        caravanengine_1411_instances.clear_selection();
        for (ObjectIterator it(caravanengine_1411_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_directions(1))) { it.deselect(); continue; }
        }
        if (!caravanengine_1411_instances.has_selection()) goto event_1882_26_end;
        bossclawhitbox_1404_instances.clear_selection();
        for (ObjectIterator it(bossclawhitbox_1404_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!bossclawhitbox_1404_instances.has_selection()) goto event_1882_26_end;
        for (ObjectIterator it(bossclawhitbox_1404_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 19)), 2, 19);
    }
    event_1882_26_end: ;
}
void Frames::event_func_6229()
{
    // event 1883_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_caravan_section_main_1)) goto event_1883_26_end;
        caravanengine_1411_instances.clear_selection();
        for (ObjectIterator it(caravanengine_1411_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_directions(1))) { it.deselect(); continue; }
        }
        if (!caravanengine_1411_instances.has_selection()) goto event_1883_26_end;
        FrameObject * single_instance_1883_26_0; single_instance_1883_26_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(caravanengine_1411_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitoricon_349(parent->x + -12, parent->y + 0), parent->layer);
                if (single_instance_1883_26_0 == NULL)
                    single_instance_1883_26_0 = new_obj;
            }
        }
        if (single_instance_1883_26_0 == NULL) {
            single_instance_1883_26_0 = add_object(create_monitoricon_349(0, 0), 0);
            single_instance_1883_26_0->destroy();
        }
        ((Active*)((Active*)single_instance_1883_26_0))->force_frame(9);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)+3, 3));
        if (!group_main_engine_level_specific_methods_cutscenes_caravan_section_caravan_section_engine_explode_1) {
            group_main_engine_level_specific_methods_cutscenes_caravan_section_caravan_section_engine_explode_1 = true;
        }
        for (ObjectIterator it(caravanengine_1411_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
        }
        pushableblock3_1410_instances.clear_selection();
        for (ObjectIterator it(pushableblock3_1410_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
        }
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_1500_129);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        npcmerc_1299_instances.clear_selection();
        for (ObjectIterator it(npcmerc_1299_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(5);
        }
        spread_value(npcmerc_1299_instances, 8, 0);
    }
    event_1883_26_end: ;
}
void Frames::event_func_6230()
{
    // event 1884_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_1)) goto event_1884_26_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()))) goto event_1884_26_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()))) goto event_1884_26_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) < (620))) goto event_1884_26_end;
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!cameratriggerboss_441_instances.has_selection()) goto event_1884_26_end;
        if (not_always_1884_26 > loop_count) {
            not_always_1884_26 = loop_count + 2;
            goto event_1884_26_end;
        }
        not_always_1884_26 = loop_count + 2;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 1);
    }
    event_1884_26_end: ;
}
void Frames::event_func_6231()
{
    // event 1885_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_1)) goto event_1885_26_end;
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
        }
        if (!cameratriggerboss_441_instances.has_selection()) goto event_1885_26_end;
        if (!((((Active*)get_instance(playercharactersensor_400_instances))->get_x()) > (((Active*)get_single(cameratriggerboss_441_instances, default_active_instance))->get_x()))) goto event_1885_26_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) < (620))) goto event_1885_26_end;
        bossclawhitbox_1404_instances.clear_selection();
        for (ObjectIterator it(bossclawhitbox_1404_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
        }
        if (!bossclawhitbox_1404_instances.has_selection()) goto event_1885_26_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 1);
        {
            loop_trigger_deactivate_boss_running = true;
            int times = int(1);
            loop_trigger_deactivate_boss_index = 0;
            while (loop_trigger_deactivate_boss_index < times) {
                loop_trigger_deactivate_boss_26();
                if (!loop_trigger_deactivate_boss_running) break;
                loop_trigger_deactivate_boss_index++;
            }
        }
        // {}
        // {(441, 2): 'cameratriggerboss_441_instances', (1404, 2): 'bossclawhitbox_1404_instances'}
        if (!group_main_engine_level_specific_methods_bosses_boss_claw_emerge_1) {
            group_main_engine_level_specific_methods_bosses_boss_claw_emerge_1 = true;
        }
        bossclaw_1405_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(bossclawpiece4_1294_instances, it.current_index, default_active_instance))->alterables->values.get(0));
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(bossclawpiece4_1294_instances, it.current_index, default_active_instance))->alterables->values.get(1));
            ((Active*)*it)->set_angle(90, 0);
        }
        bossclawtalons_1408_instances.clear_selection();
        for (ObjectIterator it(bossclawtalons_1408_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_single(bossclaw_1405_instances, it.current_index, default_active_instance))->get_angle(), 0);
        }
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_stop_music_79+global_strings->get(6)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1885_26_end: ;
}
void Frames::event_func_6232()
{
    // event 1887_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_1)) goto event_1887_26_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(12)) == (1))) goto event_1887_26_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()+16))) goto event_1887_26_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) < (0))) goto event_1887_26_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 0);
    }
    event_1887_26_end: ;
}
void Frames::event_func_6233()
{
    // event 1888_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_1)) goto event_1888_26_end;
        if (!(is_key_pressed_once(SDLK_SPACE))) goto event_1888_26_end;
        bossclaw_1405_instances.clear_selection();
        for (ObjectIterator it(bossclaw_1405_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)get_instance(bossclawpiece4_1294_instances, it.current_index, default_active_instance))->alterables->values.get(0));
            ((Active*)*it)->alterables->values.set(1, ((Active*)get_instance(bossclawpiece4_1294_instances, it.current_index, default_active_instance))->alterables->values.get(1));
            ((Active*)*it)->set_angle(90, 0);
        }
        bossclawtalons_1408_instances.clear_selection();
        for (ObjectIterator it(bossclawtalons_1408_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_single(bossclaw_1405_instances, it.current_index, default_active_instance))->get_angle(), 0);
        }
    }
    event_1888_26_end: ;
}
void Frames::event_func_6234()
{
    // event 1889_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_caravan_section_engine_explode_1)) goto event_1889_26_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (6300))) goto event_1889_26_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, 6040);
    }
    event_1889_26_end: ;
}
void Frames::event_func_6235()
{
    // event 1890_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_caravan_section_engine_explode_1)) goto event_1890_26_end;
        if (!((global_values->get_int(3)%MathHelper()%7) == (0))) goto event_1890_26_end;
        caravanengine_1411_instances.clear_selection();
        for (ObjectIterator it(caravanengine_1411_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (20))) { it.deselect(); continue; }
        }
        if (!caravanengine_1411_instances.has_selection()) goto event_1890_26_end;
        for (ObjectIterator it(caravanengine_1411_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(3)+1);
        }
    }
    event_1890_26_end: ;
}
void Frames::event_func_6236()
{
    // event 1891_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_caravan_section_engine_explode_1)) goto event_1891_26_end;
        if (!((global_values->get_int(3)%MathHelper()%7) == (0))) goto event_1891_26_end;
        caravanengine_1411_instances.clear_selection();
        for (ObjectIterator it(caravanengine_1411_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) < (21))) { it.deselect(); continue; }
        }
        if (!caravanengine_1411_instances.has_selection()) goto event_1891_26_end;
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        FrameObject * single_instance_1891_26_0; single_instance_1891_26_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(caravanengine_1411_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion06_329(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1891_26_0 == NULL)
                    single_instance_1891_26_0 = new_obj;
            }
        }
        if (single_instance_1891_26_0 == NULL) {
            single_instance_1891_26_0 = add_object(create_effectsexplosion06_329(0, 0), 0);
            single_instance_1891_26_0->destroy();
        }
        ((Active*)((Active*)single_instance_1891_26_0))->set_x(((Active*)single_instance_1891_26_0)->get_x()-30+randrange_event(61));
        ((Active*)((Active*)single_instance_1891_26_0))->set_y(((Active*)single_instance_1891_26_0)->get_y()-10+randrange_event(61));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)+3, 3));
    }
    event_1891_26_end: ;
}
void Frames::event_func_6237()
{
    // event 1892_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_caravan_section_engine_explode_1)) goto event_1892_26_end;
        caravanengine_1411_instances.clear_selection();
        for (ObjectIterator it(caravanengine_1411_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (20))) { it.deselect(); continue; }
        }
        if (!caravanengine_1411_instances.has_selection()) goto event_1892_26_end;
        for (ObjectIterator it(caravanengine_1411_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
        }
        levelcardfade_480_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_levelcardfade_480(0, 0), 7);
            levelcardfade_480_instances.add_back();
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(8);
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left());
            ((Active*)*it)->set_y(frame_top());
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
    }
    event_1892_26_end: ;
}
void Frames::event_func_6238()
{
    // event 1893_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_caravan_section_engine_explode_1)) goto event_1893_26_end;
        caravanengine_1411_instances.clear_selection();
        for (ObjectIterator it(caravanengine_1411_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (3))) { it.deselect(); continue; }
        }
        if (!caravanengine_1411_instances.has_selection()) goto event_1893_26_end;
        npcmerc_1299_instances.clear_selection();
        for (ObjectIterator it(npcmerc_1299_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (0))) { it.deselect(); continue; }
        }
        if (!npcmerc_1299_instances.has_selection()) goto event_1893_26_end;
        for (ObjectIterator it(npcmerc_1299_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1893_26_end: ;
}
void Frames::event_func_6239()
{
    // event 1894_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_caravan_section_engine_explode_1)) goto event_1894_26_end;
        caravanengine_1411_instances.clear_selection();
        for (ObjectIterator it(caravanengine_1411_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (4))) { it.deselect(); continue; }
        }
        if (!caravanengine_1411_instances.has_selection()) goto event_1894_26_end;
        npcmerc_1299_instances.clear_selection();
        for (ObjectIterator it(npcmerc_1299_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (0))) { it.deselect(); continue; }
        }
        if (!npcmerc_1299_instances.has_selection()) goto event_1894_26_end;
        for (ObjectIterator it(npcmerc_1299_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->alterables->values.set(3, -4);
            ((Active*)*it)->alterables->values.set(4, 1);
            ((Active*)*it)->alterables->values.set(2, 0);
        }
    }
    event_1894_26_end: ;
}
void Frames::event_func_6240()
{
    // event 1895_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_caravan_section_engine_explode_1)) goto event_1895_26_end;
        caravanengine_1411_instances.clear_selection();
        for (ObjectIterator it(caravanengine_1411_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (5))) { it.deselect(); continue; }
        }
        if (!caravanengine_1411_instances.has_selection()) goto event_1895_26_end;
        npcmerc_1299_instances.clear_selection();
        for (ObjectIterator it(npcmerc_1299_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
        }
        if (!npcmerc_1299_instances.has_selection()) goto event_1895_26_end;
        for (ObjectIterator it(npcmerc_1299_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
        }
    }
    event_1895_26_end: ;
}
void Frames::event_func_6241()
{
    // event 1896_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_caravan_section_engine_explode_1)) goto event_1896_26_end;
        caravanengine_1411_instances.clear_selection();
        for (ObjectIterator it(caravanengine_1411_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
        }
        if (!caravanengine_1411_instances.has_selection()) goto event_1896_26_end;
        npcmerc_1299_instances.clear_selection();
        for (ObjectIterator it(npcmerc_1299_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (1))) { it.deselect(); continue; }
        }
        if (!npcmerc_1299_instances.has_selection()) goto event_1896_26_end;
        for (ObjectIterator it(npcmerc_1299_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(7);
            ((Active*)*it)->alterables->values.set(3, -5);
            ((Active*)*it)->alterables->values.set(4, 1);
            ((Active*)*it)->alterables->values.set(2, 0);
        }
    }
    event_1896_26_end: ;
}
void Frames::event_func_6242()
{
    // event 1897_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_caravan_section_engine_explode_1)) goto event_1897_26_end;
        npcmerc_1299_instances.clear_selection();
        for (ObjectIterator it(npcmerc_1299_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (530))) { it.deselect(); continue; }
        }
        if (!npcmerc_1299_instances.has_selection()) goto event_1897_26_end;
        for (ObjectIterator it(npcmerc_1299_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(4-1);
            ((Active*)*it)->move_front();
        }
    }
    event_1897_26_end: ;
}
void Frames::event_func_6243()
{
    // event 1898_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_caravan_section_engine_explode_1)) goto event_1898_26_end;
        npcmerc_1299_instances.clear_selection();
        for (ObjectIterator it(npcmerc_1299_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (655))) { it.deselect(); continue; }
        }
        if (!npcmerc_1299_instances.has_selection()) goto event_1898_26_end;
        for (ObjectIterator it(npcmerc_1299_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 655);
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(4, 2);
            ((Active*)*it)->alterables->values.set(2, -6);
            ((Active*)*it)->force_animation(2);
        }
    }
    event_1898_26_end: ;
}
void Frames::event_func_6244()
{
    // event 1899_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_caravan_section_engine_explode_1)) goto event_1899_26_end;
        caravanengine_1411_instances.clear_selection();
        for (ObjectIterator it(caravanengine_1411_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (21))) { it.deselect(); continue; }
        }
        if (!caravanengine_1411_instances.has_selection()) goto event_1899_26_end;
        if (once_condition_1899_26) goto event_1899_26_end;
        once_condition_1899_26 = true;
        media.play_id(SOUND_COMMON_BOSSEXPLODE_76, -1, 1);
        media.stop_channel(32-1);
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 0);
            ((Active*)*it)->alterables->values.set(3, -1);
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->values.set(10, 0);
        }
        queuemusic_232_instances.clear_selection();
        for (ObjectIterator it(queuemusic_232_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
            ((ArrayObject*)*it)->data.x_pos = 0;
        }
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_82+global_strings->get(7)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_fadein_music_3000_146);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1899_26_end: ;
}
void Frames::event_func_6245()
{
    // event 1900_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_caravan_section_engine_explode_1)) goto event_1900_26_end;
        caravanengine_1411_instances.clear_selection();
        for (ObjectIterator it(caravanengine_1411_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (21))) { it.deselect(); continue; }
        }
        if (!caravanengine_1411_instances.has_selection()) goto event_1900_26_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(get_max(((Active*)*it)->blend_color.get_semi_transparency()-8, 0));
        }
    }
    event_1900_26_end: ;
}
void Frames::event_func_6246()
{
    // event 1901_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_caravan_section_engine_explode_1)) goto event_1901_26_end;
        caravanengine_1411_instances.clear_selection();
        for (ObjectIterator it(caravanengine_1411_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (21))) { it.deselect(); continue; }
        }
        if (!caravanengine_1411_instances.has_selection()) goto event_1901_26_end;
        if (!((((Active*)get_instance(levelcardfade_480_instances, default_active_instance))->blend_color.get_semi_transparency()) <= (0))) goto event_1901_26_end;
        for (ObjectIterator it(caravanengine_1411_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
        }
            group_main_engine_level_specific_methods_cutscenes_caravan_section_caravan_section_main_1 = false;
    
        levelparallaxpiece0r_1106_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece0r_1106_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(6, 0);
        }
        levelparallaxpiece1r_1107_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece1r_1107_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(6, 0);
        }
        levelparallaxpiece2r_1108_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece2r_1108_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(6, 0);
        }
        levelparallaxpiece3r_1109_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece3r_1109_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(6, 0);
        }
        levelparallaxpiece4r_1110_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece4r_1110_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(6, 0);
        }
        levelparallaxpiece5_529_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece5_529_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->destroy();
        }
        active_1412_instances.clear_selection();
        for (ObjectIterator it(active_1412_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        pushableblock3_1410_instances.clear_selection();
        for (ObjectIterator it(pushableblock3_1410_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        hazardspikesright_580_instances.clear_selection();
        for (ObjectIterator it(hazardspikesright_580_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1901_26_end: ;
}
void Frames::event_func_6247()
{
    // event 1902_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_caravan_section_engine_explode_1)) goto event_1902_26_end;
        caravanengine_1411_instances.clear_selection();
        for (ObjectIterator it(caravanengine_1411_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (21))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (40))) { it.deselect(); continue; }
        }
        if (!caravanengine_1411_instances.has_selection()) goto event_1902_26_end;
        for (ObjectIterator it(caravanengine_1411_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
        }
    }
    event_1902_26_end: ;
}
void Frames::event_func_6248()
{
    // event 1903_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_caravan_section_engine_explode_1)) goto event_1903_26_end;
        caravanengine_1411_instances.clear_selection();
        for (ObjectIterator it(caravanengine_1411_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (40))) { it.deselect(); continue; }
        }
        if (!caravanengine_1411_instances.has_selection()) goto event_1903_26_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(get_min(((Active*)*it)->blend_color.get_semi_transparency()+1, 128));
        }
    }
    event_1903_26_end: ;
}
void Frames::event_func_6249()
{
    // event 1904_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_caravan_section_engine_explode_1)) goto event_1904_26_end;
        caravanengine_1411_instances.clear_selection();
        for (ObjectIterator it(caravanengine_1411_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (40))) { it.deselect(); continue; }
        }
        if (!caravanengine_1411_instances.has_selection()) goto event_1904_26_end;
        if (!((((Active*)get_instance(levelcardfade_480_instances, default_active_instance))->blend_color.get_semi_transparency()) >= (128))) goto event_1904_26_end;
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        cameratriggerboss_441_instances.clear_selection();
        for (ObjectIterator it(cameratriggerboss_441_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
            ((Active*)*it)->set_y(-99);
        }
        npcmerc_1299_instances.clear_selection();
        for (ObjectIterator it(npcmerc_1299_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(caravanengine_1411_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
        }
    }
    event_1904_26_end: ;
}
void Frames::event_func_6250()
{
    // event 1905_26
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_1 && group_main_engine_level_specific_methods_cutscenes_caravan_section_caravan_section_engine_explode_1)) goto event_1905_26_end;
        if (!((global_values->get_int(3)%MathHelper()%7) == (0))) goto event_1905_26_end;
        caravanengine_1411_instances.clear_selection();
        for (ObjectIterator it(caravanengine_1411_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) >= (40))) { it.deselect(); continue; }
        }
        if (!caravanengine_1411_instances.has_selection()) goto event_1905_26_end;
        FrameObject * single_instance_1905_26_0; single_instance_1905_26_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(caravanengine_1411_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdust01_350(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1905_26_0 == NULL)
                    single_instance_1905_26_0 = new_obj;
            }
        }
        if (single_instance_1905_26_0 == NULL) {
            single_instance_1905_26_0 = add_object(create_effectsdust01_350(0, 0), 0);
            single_instance_1905_26_0->destroy();
        }
        ((Active*)((Active*)single_instance_1905_26_0))->get_movement()->set_speed(5+randrange_event(5));
        ((Active*)((Active*)single_instance_1905_26_0))->set_direction(pick_random(3, 7, 8, 9));
        ((Active*)((Active*)single_instance_1905_26_0))->force_speed(15+randrange_event(12));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, ((Active*)get_instance(sign_368_instances))->get_x()+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23));
    }
    event_1905_26_end: ;
}
void Frames::event_func_6251()
{
    // event 1906_26
    {
        if (!(group_main_engine_1)) goto event_1906_26_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (7000))) goto event_1906_26_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (8360))) goto event_1906_26_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) > (1400))) goto event_1906_26_end;
        if (!((global_values->get(4)) < (10))) goto event_1906_26_end;
        if (once_condition_1906_26) goto event_1906_26_end;
        once_condition_1906_26 = true;
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_2000_73);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1906_26_end: ;
}
