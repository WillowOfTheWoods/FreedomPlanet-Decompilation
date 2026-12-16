#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_12977()
{
    // event 1829_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1829_55_end;
        if (!((((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(12)) == (4))) goto event_1829_55_end;
        if (!((((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(13)) >= (190))) goto event_1829_55_end;
        if (!((((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(13)) < (544))) goto event_1829_55_end;
        ((Active*)get_instance(npcpangu_3096_instances))->alterables->flags.disable(1);
        ((Active*)get_instance(npcpangu_3096_instances))->alterables->values.add(9, 15);
        ((Active*)get_instance(npcpangu_3096_instances))->alterables->values.add(3, -2);
        ((Active*)get_instance(npcpangu_3096_instances))->alterables->values.add(8, -2);
    }
    event_1829_55_end: ;
}
void Frames::event_func_12978()
{
    // event 1830_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1830_55_end;
        if (!((((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(12)) == (4))) goto event_1830_55_end;
        if (!((((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(13)) == (240))) goto event_1830_55_end;
        ((Active*)get_instance(npcpangu_3096_instances))->alterables->values.set(9, -90);
    }
    event_1830_55_end: ;
}
void Frames::event_func_12979()
{
    // event 1831_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1831_55_end;
        if (!((((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(12)) == (4))) goto event_1831_55_end;
        if (!((((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(13)) >= (310))) goto event_1831_55_end;
        if (!((((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(13)) < (340))) goto event_1831_55_end;
        ((Active*)get_instance(npcpangu_3096_instances))->alterables->values.add(9, 35);
    }
    event_1831_55_end: ;
}
void Frames::event_func_12980()
{
    // event 1832_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1832_55_end;
        if (!((((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(12)) == (4))) goto event_1832_55_end;
        if (!((((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(13)) >= (330))) goto event_1832_55_end;
        if (!((((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(13)) < (340))) goto event_1832_55_end;
        ((Active*)get_instance(npcpangu_3096_instances))->alterables->values.add(9, 35);
    }
    event_1832_55_end: ;
}
void Frames::event_func_12981()
{
    // event 1833_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1833_55_end;
        if (!((((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(12)) == (4))) goto event_1833_55_end;
        if (!((((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(13)) >= (360))) goto event_1833_55_end;
        if (!((((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(13)) < (534))) goto event_1833_55_end;
        ((Active*)get_instance(npcpangu_3096_instances))->alterables->values.add(9, 35);
    }
    event_1833_55_end: ;
}
void Frames::event_func_12982()
{
    // event 1834_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1834_55_end;
        if (!((((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(12)) == (4))) goto event_1834_55_end;
        if (!((((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(13)) == (360))) goto event_1834_55_end;
        ((Active*)get_instance(npcpangu_3096_instances))->set_angle(60, 0);
    }
    event_1834_55_end: ;
}
void Frames::event_func_12983()
{
    // event 1835_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1835_55_end;
        if (!((((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(12)) == (4))) goto event_1835_55_end;
        if (!((((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(13)) == (400))) goto event_1835_55_end;
        ((Active*)get_instance(npcpangu_3096_instances))->set_angle(340, 0);
    }
    event_1835_55_end: ;
}
void Frames::event_func_12984()
{
    // event 1836_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1836_55_end;
        if (!((((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(12)) == (4))) goto event_1836_55_end;
        if (!((((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(13)) >= (500))) goto event_1836_55_end;
        if (!((((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(13)) < (534))) goto event_1836_55_end;
        ((Active*)get_instance(npcpangu_3096_instances))->alterables->values.add(9, 35);
    }
    event_1836_55_end: ;
}
void Frames::event_func_12985()
{
    // event 1837_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1837_55_end;
        if (!((((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(12)) == (4))) goto event_1837_55_end;
        if (!((((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(13)) > (478))) goto event_1837_55_end;
        if (!((((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(13)) < (514))) goto event_1837_55_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(2);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->force_speed(35);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+5);
        }
    }
    event_1837_55_end: ;
}
void Frames::event_func_12986()
{
    // event 1838_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1838_55_end;
        if (!((((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(12)) == (4))) goto event_1838_55_end;
        if (!((((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(13)) == (514))) goto event_1838_55_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
            ((Active*)*it)->restore_speed();
        }
    }
    event_1838_55_end: ;
}
void Frames::event_func_12987()
{
    // event 1839_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1839_55_end;
        if (!((((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(12)) == (4))) goto event_1839_55_end;
        if (!((((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(13)) == (530))) goto event_1839_55_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(30);
        }
    }
    event_1839_55_end: ;
}
void Frames::event_func_12988()
{
    // event 1840_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1840_55_end;
        if (!((((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(12)) == (4))) goto event_1840_55_end;
        if (!((((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(13)) == (534))) goto event_1840_55_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        media.play_id(SOUND_METALHIT_45, -1, 1);
        ((Active*)get_instance(npchologram2_3097_instances))->set_visible(true);
        ((Active*)get_instance(npcpangu_3096_instances))->set_x(((Active*)get_instance(npcpangu_3096_instances))->get_x()+4);
        ((Active*)get_instance(npcpangu_3096_instances))->set_angle(0, 0);
        ((Active*)get_instance(npchologram2_3097_instances))->set_direction(1);
    }
    event_1840_55_end: ;
}
void Frames::event_func_12989()
{
    // event 1841_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1841_55_end;
        if (!((((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(12)) == (4))) goto event_1841_55_end;
        if (!((((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(13)) >= (534))) goto event_1841_55_end;
        ((Active*)get_instance(npchologram2_3097_instances))->set_angle(((Active*)get_instance(npchologram2_3097_instances))->get_angle()+30, 0);
    }
    event_1841_55_end: ;
}
void Frames::event_func_12990()
{
    // event 1842_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1842_55_end;
        if (!((((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(12)) == (4))) goto event_1842_55_end;
        if (!((((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(13)) == (550))) goto event_1842_55_end;
        ((Active*)get_instance(npcpangu_3096_instances))->alterables->flags.disable(1);
        media.play_id(SOUND_SYNTAX_APPEAR_2_284, -1, 1);
    }
    event_1842_55_end: ;
}
void Frames::event_func_12991()
{
    // event 1843_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1843_55_end;
        if (!((((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(12)) == (4))) goto event_1843_55_end;
        if (!((((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(13)) >= (584))) goto event_1843_55_end;
        if (!((((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(13)) < (590))) goto event_1843_55_end;
        ((Active*)get_instance(npcpangu_3096_instances))->alterables->values.sub(10, 12);
    }
    event_1843_55_end: ;
}
void Frames::event_func_12992()
{
    // event 1844_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1844_55_end;
        if (!((((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(12)) == (4))) goto event_1844_55_end;
        if (!((((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(13)) > (610))) goto event_1844_55_end;
        ((Active*)get_instance(npchologram2_3097_instances))->set_visible(false);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.add(4, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        ((Active*)get_instance(npcpangu_3096_instances))->alterables->values.add(12, 1);
        ((Active*)get_instance(npcpangu_3096_instances))->alterables->values.set(13, 0);
    }
    event_1844_55_end: ;
}
void Frames::event_func_12993()
{
    // event 1845_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1845_55_end;
        if (!(((Active*)get_instance(dialogbox_585_instances))->alterables->flags.is_on(0))) goto event_1845_55_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(4)) == (8))) goto event_1845_55_end;
        if (!(((Active*)get_instance(dialogarrow_587_instances))->flags & VISIBLE)) goto event_1845_55_end;
        ((Active*)get_instance(npcpangu_3096_instances))->alterables->values.add(12, 1);
        ((Active*)get_instance(npcpangu_3096_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(dialogarrow_587_instances))->set_visible(false);
        media.stop_channel(20-1);
    }
    event_1845_55_end: ;
}
void Frames::event_func_12994()
{
    // event 1846_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1846_55_end;
        if (!((((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(12)) == (6))) goto event_1846_55_end;
        ((Active*)get_instance(npcpangu_3096_instances))->alterables->values.set(14, 1);
        ((Active*)get_instance(npcpangu_3096_instances))->set_x(((Active*)get_instance(npcpangu_3096_instances))->get_x()+3);
    }
    event_1846_55_end: ;
}
void Frames::event_func_12995()
{
    // event 1847_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1847_55_end;
        if (!((((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(12)) == (6))) goto event_1847_55_end;
        if (!((((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(13)) > (60))) goto event_1847_55_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->force_speed(30);
            ((Active*)*it)->restore_frame();
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+3);
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(30);
        }
    }
    event_1847_55_end: ;
}
void Frames::event_func_12996()
{
    // event 1848_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_pangu_1)) goto event_1848_55_end;
        if (!((((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(12)) == (6))) goto event_1848_55_end;
        if (!((((Active*)get_instance(npcpangu_3096_instances))->alterables->values.get(13)) > (120))) goto event_1848_55_end;
        if (!group_main_engine_level_specific_methods_frame_transition_boss_defeated_1) {
            group_main_engine_level_specific_methods_frame_transition_boss_defeated_1 = true;
        }
    }
    event_1848_55_end: ;
}
void Frames::event_func_12997()
{
    // event 1849_55
    {
        if (!(group_main_engine_1)) goto event_1849_55_end;
        if (!((global_values->get(4)) < (2))) goto event_1849_55_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (2834))) goto event_1849_55_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (3000))) goto event_1849_55_end;
        global_values->set(4, 2);
        global_values->set(5, 2834);
        global_values->set(6, 1550);
        {
            loop_cp_running = true;
            int times = int(1);
            loop_cp_index = 0;
            while (loop_cp_index < times) {
                loop_cp_16();
                if (!loop_cp_running) break;
                loop_cp_index++;
            }
        }
        // {}
        // {}
    }
    event_1849_55_end: ;
}
void Frames::event_func_12998()
{
    // event 1850_55
    {
        if (!(group_main_engine_1)) goto event_1850_55_end;
        if (!((global_values->get(4)) < (3))) goto event_1850_55_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (4000))) goto event_1850_55_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (300))) goto event_1850_55_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (41))) goto event_1850_55_end;
        global_values->set(4, 3);
        global_values->set(5, 4480);
        global_values->set(6, 208);
        {
            loop_cp_running = true;
            int times = int(1);
            loop_cp_index = 0;
            while (loop_cp_index < times) {
                loop_cp_16();
                if (!loop_cp_running) break;
                loop_cp_index++;
            }
        }
        // {}
        // {}
    }
    event_1850_55_end: ;
}
void Frames::event_func_12999()
{
    // event 1851_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_big_door_1)) goto event_1851_55_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (((Active*)get_instance(cameralimitbossleft_438_instances, default_active_instance))->get_x()))) goto event_1851_55_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) < (((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()))) goto event_1851_55_end;
        if (!((((Active*)get_instance(player_406_instances))->get_y()) < (((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_y()))) goto event_1851_55_end;
        if (!((((Active*)get_instance(player_406_instances))->get_y()) > (((Active*)get_instance(cameralimitbossbottom_437_instances, default_active_instance))->get_y()-400))) goto event_1851_55_end;
        if (not_always_1851_55 > loop_count) {
            not_always_1851_55 = loop_count + 2;
            goto event_1851_55_end;
        }
        not_always_1851_55 = loop_count + 2;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 1);
    }
    event_1851_55_end: ;
}
void Frames::event_func_13000()
{
    // event 1853_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_big_door_1)) goto event_1853_55_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) > (((Active*)get_instance(objectstonedoor1_3016_instances))->get_x()))) goto event_1853_55_end;
        if (!((((Active*)get_instance(player_406_instances))->get_x()) < (((Active*)get_instance(objectstonedoor2_3019_instances))->get_x()))) goto event_1853_55_end;
        if (!((((Active*)get_instance(objectstonedoor1_3016_instances))->alterables->values.get(0)) < (0.4))) goto event_1853_55_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (0))) goto event_1853_55_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1853_55_end;
            group_main_engine_level_specific_methods_big_door_1 = false;
    
        if (!group_main_engine_level_specific_methods_frame_transition_1) {
            group_main_engine_level_specific_methods_frame_transition_1 = true;
        }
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
            group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    
        ((Active*)get_instance(objectstonedoor1_3016_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(objectstonedoor1_3016_instances))->alterables->flags.disable(2);
        ((Active*)get_instance(objectstonedoor1_3016_instances))->alterables->flags.disable(1);
        effectscolordot_325_instances.clear_selection();
        for (ObjectIterator it(effectscolordot_325_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_2000_73);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_lock_music_75);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        queuemusic_232_instances.clear_selection();
        for (ObjectIterator it(queuemusic_232_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
    }
    event_1853_55_end: ;
}
void Frames::event_func_13001()
{
    // event 1854_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_boss_arena_1)) goto event_1854_55_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, 4928);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, width);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, height);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(7, -40);
    }
    event_1854_55_end: ;
}
void Frames::event_func_13002()
{
    // event 1855_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_boss_arena_1)) goto event_1855_55_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)) > (4900))) goto event_1855_55_end;
        if (once_condition_1855_55) goto event_1855_55_end;
        once_condition_1855_55 = true;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1855_55_end: ;
}
void Frames::event_func_13003()
{
    // event 1858_55
    bool or_result_1858_55 = false;
    bool or_temp_result_1858_55_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1858_55_0_end;
        bossholodragonneck_3080_instances.clear_selection();
        for (ObjectIterator it(bossholodragonneck_3080_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (-2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) < (0))) { it.deselect(); continue; }
        }
        if (!bossholodragonneck_3080_instances.has_selection()) goto or_event_1858_55_0_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(23)) > (((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1858_55_0_end;
        or_result_1858_55 = true;
        or_temp_result_1858_55_0 = true;
    }
    or_event_1858_55_0_end: ;
    playermovementvalues_245_instances.clear_saved_selection();
    bossholodragonneck_3080_instances.clear_saved_selection();
    if (or_temp_result_1858_55_0) {
        playermovementvalues_245_instances.save_selection();
        bossholodragonneck_3080_instances.save_selection();
    }
    // event 1858_55
    bool or_temp_result_1858_55_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1858_55_1_end;
        bossholodragonneck_3080_instances.clear_selection();
        for (ObjectIterator it(bossholodragonneck_3080_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (-2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) == (0))) { it.deselect(); continue; }
        }
        if (!bossholodragonneck_3080_instances.has_selection()) goto or_event_1858_55_1_end;
        playermovementvalues_245_instances.clear_selection();
        for (ObjectIterator it(playermovementvalues_245_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(23)) > (((Active*)get_instance(cameralimitbossright_439_instances, default_active_instance))->get_x()))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(24)) > (((Active*)get_single(bossholodragonneck_3080_instances, default_active_instance))->get_y()))) { it.deselect(); continue; }
        }
        if (!playermovementvalues_245_instances.has_selection()) goto or_event_1858_55_1_end;
        or_result_1858_55 = true;
        or_temp_result_1858_55_1 = true;
    }
    or_event_1858_55_1_end: ;
    if (or_temp_result_1858_55_1) {
        playermovementvalues_245_instances.save_selection();
        bossholodragonneck_3080_instances.save_selection();
    }
    // event 1858_55
    bool or_temp_result_1858_55_2 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1858_55_2_end;
        bossholodragonneck_3080_instances.clear_selection();
        for (ObjectIterator it(bossholodragonneck_3080_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (-2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) < (120))) { it.deselect(); continue; }
        }
        if (!bossholodragonneck_3080_instances.has_selection()) goto or_event_1858_55_2_end;
        or_result_1858_55 = true;
        or_temp_result_1858_55_2 = true;
        or_event_1858_55_2_end: ;
        if (or_temp_result_1858_55_2) {
            bossholodragonneck_3080_instances.save_selection();
        }
        if (!or_result_1858_55) goto or_final_or_event_1858_55_2_end;
        playermovementvalues_245_instances.empty_selection();
        bossholodragonneck_3080_instances.empty_selection();
        if (or_temp_result_1858_55_0 || or_temp_result_1858_55_1) {
            playermovementvalues_245_instances.restore_selection();
        }
        if (or_temp_result_1858_55_0 || or_temp_result_1858_55_1 || or_temp_result_1858_55_2) {
            bossholodragonneck_3080_instances.restore_selection();
        }
        for (ObjectIterator it(bossholodragonneck_3080_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(12, 1);
        }
    }
    or_final_or_event_1858_55_2_end: ;
}
void Frames::event_func_13004()
{
    // event 1859_55
    {
        if (!(group_main_engine_1)) goto event_1859_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(10)) == (-2))) goto event_1859_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(12)) >= (120))) goto event_1859_55_end;
        if (once_condition_1859_55) goto event_1859_55_end;
        once_condition_1859_55 = true;
        media.play_id(SOUND_DRAGONROAR_2_333, -1, 1);
    }
    event_1859_55_end: ;
}
void Frames::event_func_13005()
{
    // event 1860_55
    {
        if (!(group_main_engine_1)) goto event_1860_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(10)) == (-2))) goto event_1860_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(12)) >= (120))) goto event_1860_55_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
    }
    event_1860_55_end: ;
}
void Frames::event_func_13006()
{
    // event 1861_55
    {
        if (!(group_main_engine_1)) goto event_1861_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(10)) == (-2))) goto event_1861_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(12)) >= (120))) goto event_1861_55_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) == (0))) goto event_1861_55_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1861_55_end;
        if (!group_main_engine_level_specific_methods_bosses_boss_holodragon_1) {
            group_main_engine_level_specific_methods_bosses_boss_holodragon_1 = true;
        }
        ((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.set(3, ((Active*)get_instance(player_406_instances))->get_x()+100);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 50);
        ((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.set(10, -1);
    }
    event_1861_55_end: ;
}
void Frames::event_func_13007()
{
    // event 1862_55
    {
        if (!(group_main_engine_1)) goto event_1862_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(10)) == (-1))) goto event_1862_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(11)) <= (230))) goto event_1862_55_end;
        if (!(((Active*)get_instance(masterlevel_37_instances))->alterables->flags.is_off(1))) goto event_1862_55_end;
        if (!((global_values->get(0)) == (2))) goto event_1862_55_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->flags.enable(1);
        media.play(str_data_voices_42+global_strings->get(11)+str_li_li_33_01_ogg_213, 25-1);
    }
    event_1862_55_end: ;
}
void Frames::event_func_13008()
{
    // event 1863_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1863_55_end;
        ((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.set(0, (((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(0)+((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(6))%MathHelper()%360);
        bossholodragonpupil_3079_instances.clear_selection();
        for (ObjectIterator it(bossholodragonpupil_3079_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
        bossholodragonbrow_3082_instances.clear_selection();
        for (ObjectIterator it(bossholodragonbrow_3082_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
    }
    event_1863_55_end: ;
}
void Frames::event_func_13009()
{
    // event 1864_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1864_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(9)) == (-1))) goto event_1864_55_end;
        bossholodragoneye_3078_instances.clear_selection();
        for (ObjectIterator it(bossholodragoneye_3078_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        bossholodragontoptooth_3072_instances.clear_selection();
        for (ObjectIterator it(bossholodragontoptooth_3072_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        bossholodragonpupil_3079_instances.clear_selection();
        for (ObjectIterator it(bossholodragonpupil_3079_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        bossholodragonbrow_3082_instances.clear_selection();
        for (ObjectIterator it(bossholodragonbrow_3082_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        bossholodragonbottomtooth_3073_instances.clear_selection();
        for (ObjectIterator it(bossholodragonbottomtooth_3073_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        bossholodragonscale_3074_instances.clear_selection();
        for (ObjectIterator it(bossholodragonscale_3074_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        for (ObjectIterator it(bossholodragonpupil_3079_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_max(((Active*)*it)->alterables->values.get(3)-40, get_min(((Active*)*it)->alterables->values.get(3)+(((Active*)get_instance(player_406_instances))->get_x()-((Active*)get_single(bossholodragoneye_3078_instances, it.current_index, default_active_instance))->get_x())*0.15, ((Active*)*it)->alterables->values.get(3)+40)));
            ((Active*)*it)->alterables->values.set(2, get_max(((Active*)*it)->alterables->values.get(4)-40, get_min(((Active*)*it)->alterables->values.get(4)-(((Active*)get_instance(player_406_instances))->get_x()-((Active*)get_single(bossholodragoneye_3078_instances, it.current_index, default_active_instance))->get_x())*0.15, ((Active*)*it)->alterables->values.get(4)+40)));
        }
        bossholodragonbreath_3071_instances.clear_selection();
        for (ObjectIterator it(bossholodragonbreath_3071_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
        bossholodragonear_3081_instances.clear_selection();
        for (ObjectIterator it(bossholodragonear_3081_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1864_55_end: ;
}
void Frames::event_func_13010()
{
    // event 1865_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1865_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(9)) == (1))) goto event_1865_55_end;
        bossholodragoneye_3078_instances.clear_selection();
        for (ObjectIterator it(bossholodragoneye_3078_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
        bossholodragontoptooth_3072_instances.clear_selection();
        for (ObjectIterator it(bossholodragontoptooth_3072_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
        bossholodragonpupil_3079_instances.clear_selection();
        for (ObjectIterator it(bossholodragonpupil_3079_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
        bossholodragonbrow_3082_instances.clear_selection();
        for (ObjectIterator it(bossholodragonbrow_3082_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
        bossholodragonbottomtooth_3073_instances.clear_selection();
        for (ObjectIterator it(bossholodragonbottomtooth_3073_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
        bossholodragonscale_3074_instances.clear_selection();
        for (ObjectIterator it(bossholodragonscale_3074_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
        for (ObjectIterator it(bossholodragonpupil_3079_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_max(((Active*)*it)->alterables->values.get(3)-40, get_min(((Active*)*it)->alterables->values.get(3)+(((Active*)get_single(bossholodragoneye_3078_instances, it.current_index, default_active_instance))->get_x()-((Active*)get_instance(player_406_instances))->get_x())*0.15, ((Active*)*it)->alterables->values.get(3)+40)));
            ((Active*)*it)->alterables->values.set(2, get_max(((Active*)*it)->alterables->values.get(4)-40, get_min(((Active*)*it)->alterables->values.get(4)-(((Active*)get_single(bossholodragoneye_3078_instances, it.current_index, default_active_instance))->get_x()-((Active*)get_instance(player_406_instances))->get_x())*0.15, ((Active*)*it)->alterables->values.get(4)+40)));
        }
        bossholodragonbreath_3071_instances.clear_selection();
        for (ObjectIterator it(bossholodragonbreath_3071_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
        bossholodragonear_3081_instances.clear_selection();
        for (ObjectIterator it(bossholodragonear_3081_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(1);
        }
    }
    event_1865_55_end: ;
}
void Frames::event_func_13011()
{
    // event 1866_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1866_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(10)) >= (6))) goto event_1866_55_end;
        bossholodragonpupil_3079_instances.clear_selection();
        for (ObjectIterator it(bossholodragonpupil_3079_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->alterables->values.get(4));
        }
    }
    event_1866_55_end: ;
}
void Frames::event_func_13012()
{
    // event 1867_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1867_55_end;
        ((Active*)get_instance(bossholodragonneck_3080_instances))->set_x(((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(3));
        ((Active*)get_instance(bossholodragonneck_3080_instances))->set_y(((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(4)+sin_deg(((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(0)+10)*((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(5));
        ((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.set(1, sin_deg(((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(0)+100)*((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(5)*0.25-get_min(((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(5)*0.25, 20)-((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(7));
    }
    event_1867_55_end: ;
}
void Frames::event_func_13013()
{
    // event 1868_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1868_55_end;
        qualifier_32.clear_selection();
        for (QualifierIterator it(qualifier_32); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(3)+((Active*)*it)->alterables->values.get(1)*(0-((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(9)));
            ((Active*)*it)->set_y(((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(4)+((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->set_angle(0, 0);
        }
    }
    event_1868_55_end: ;
}
void Frames::event_func_13014()
{
    // event 1869_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1869_55_end;
        bossholodragonscale_3074_instances.clear_selection();
        for (ObjectIterator it(bossholodragonscale_3074_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bossholodragonneck_3080_instances))->get_x()+(cos_deg(((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(1)-((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(7))*((Active*)*it)->alterables->values.get(1)+sin_deg(((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(1)-((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(7))*((Active*)*it)->alterables->values.get(2))*(0-((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(9)));
            ((Active*)*it)->set_y(((Active*)get_instance(bossholodragonneck_3080_instances))->get_y()+sin_deg(((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(1)-((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(7))*((Active*)*it)->alterables->values.get(1)*-1+cos_deg(((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(1)-((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(7))*((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->set_angle((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(1)-((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(7))*(0-((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(9)), 0);
        }
        bossholodragontoptooth_3072_instances.clear_selection();
        for (ObjectIterator it(bossholodragontoptooth_3072_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bossholodragonneck_3080_instances))->get_x()+(cos_deg(((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(1)-((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(7))*((Active*)*it)->alterables->values.get(1)+sin_deg(((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(1)-((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(7))*((Active*)*it)->alterables->values.get(2))*(0-((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(9)));
            ((Active*)*it)->set_y(((Active*)get_instance(bossholodragonneck_3080_instances))->get_y()+sin_deg(((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(1)-((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(7))*((Active*)*it)->alterables->values.get(1)*-1+cos_deg(((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(1)-((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(7))*((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->set_angle((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(1)-((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(7))*(0-((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(9)), 0);
        }
        bossholodragonbrow_3082_instances.clear_selection();
        for (ObjectIterator it(bossholodragonbrow_3082_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bossholodragonneck_3080_instances))->get_x()+(cos_deg(((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(1))*((Active*)*it)->alterables->values.get(1)+sin_deg(((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(1))*((Active*)*it)->alterables->values.get(2))*(0-((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(9)));
            ((Active*)*it)->set_y(((Active*)get_instance(bossholodragonneck_3080_instances))->get_y()+sin_deg(((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(1))*((Active*)*it)->alterables->values.get(1)*-1+cos_deg(((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(1))*((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->set_angle(((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(1)*(0-((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(9)), 0);
        }
        bossholodragonpupil_3079_instances.clear_selection();
        for (ObjectIterator it(bossholodragonpupil_3079_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bossholodragonneck_3080_instances))->get_x()+(cos_deg(((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(1))*((Active*)*it)->alterables->values.get(1)+sin_deg(((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(1))*((Active*)*it)->alterables->values.get(2))*(0-((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(9)));
            ((Active*)*it)->set_y(((Active*)get_instance(bossholodragonneck_3080_instances))->get_y()+sin_deg(((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(1))*((Active*)*it)->alterables->values.get(1)*-1+cos_deg(((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(1))*((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->set_angle(((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(1)*(0-((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(9)), 0);
        }
        bossholodragoneye_3078_instances.clear_selection();
        for (ObjectIterator it(bossholodragoneye_3078_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bossholodragonneck_3080_instances))->get_x()+(cos_deg(((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(1))*((Active*)*it)->alterables->values.get(1)+sin_deg(((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(1))*((Active*)*it)->alterables->values.get(2))*(0-((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(9)));
            ((Active*)*it)->set_y(((Active*)get_instance(bossholodragonneck_3080_instances))->get_y()+sin_deg(((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(1))*((Active*)*it)->alterables->values.get(1)*-1+cos_deg(((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(1))*((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->set_angle(((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(1)*(0-((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(9)), 0);
        }
        bossholodragonbreath_3071_instances.clear_selection();
        for (ObjectIterator it(bossholodragonbreath_3071_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bossholodragonneck_3080_instances))->get_x()+(cos_deg(((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(1))*((Active*)*it)->alterables->values.get(1)+sin_deg(((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(1))*((Active*)*it)->alterables->values.get(2))*(0-((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(9)));
            ((Active*)*it)->set_y(((Active*)get_instance(bossholodragonneck_3080_instances))->get_y()+sin_deg(((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(1))*((Active*)*it)->alterables->values.get(1)*-1+cos_deg(((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(1))*((Active*)*it)->alterables->values.get(2));
        }
        bossholodragonbottomtooth_3073_instances.clear_selection();
        for (ObjectIterator it(bossholodragonbottomtooth_3073_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bossholodragonneck_3080_instances))->get_x()+(cos_deg(((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(1)+((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(7))*((Active*)*it)->alterables->values.get(1)+sin_deg(((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(1)+((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(7))*((Active*)*it)->alterables->values.get(2))*(0-((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(9)));
            ((Active*)*it)->set_y(((Active*)get_instance(bossholodragonneck_3080_instances))->get_y()+sin_deg(((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(1)+((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(7))*((Active*)*it)->alterables->values.get(1)*-1+cos_deg(((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(1)+((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(7))*((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->set_angle((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(1)+((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(7))*(0-((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(9)), 0);
        }
        bossholodragonear_3081_instances.clear_selection();
        for (ObjectIterator it(bossholodragonear_3081_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bossholodragonneck_3080_instances))->get_x()+(cos_deg(((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(1))*((Active*)*it)->alterables->values.get(1)+sin_deg(((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(1))*((Active*)*it)->alterables->values.get(2))*(0-((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(9)));
            ((Active*)*it)->set_y(((Active*)get_instance(bossholodragonneck_3080_instances))->get_y()+sin_deg(((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(1))*((Active*)*it)->alterables->values.get(1)*-1+cos_deg(((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(1))*((Active*)*it)->alterables->values.get(2));
            ((Active*)*it)->set_angle(((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(1)*(0-((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(9)), 0);
        }
        bossholodragonscale2_3075_instances.clear_selection();
        for (ObjectIterator it(bossholodragonscale2_3075_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)*it)->alterables->values.get(0)*15+((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(0)-135)*((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(5));
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+sin_deg(((Active*)*it)->alterables->values.get(0)*15+((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(0)+90-135)*((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(5)*0.125*(0-((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(9)), 0);
        }
        bossholodragonscale3_3076_instances.clear_selection();
        for (ObjectIterator it(bossholodragonscale3_3076_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)*it)->alterables->values.get(0)*15+((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(0)-135)*((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(5));
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+sin_deg(((Active*)*it)->alterables->values.get(0)*15+((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(0)+90-135)*((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(5)*0.125*(0-((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(9)), 0);
        }
        bossholodragonscale4_3077_instances.clear_selection();
        for (ObjectIterator it(bossholodragonscale4_3077_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+sin_deg(((Active*)*it)->alterables->values.get(0)*15+((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(0)-135)*((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(5));
            ((Active*)*it)->set_angle(((Active*)*it)->get_angle()+sin_deg(((Active*)*it)->alterables->values.get(0)*15+((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(0)+90-135)*((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(5)*0.125*(0-((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(9)), 0);
        }
    }
    event_1869_55_end: ;
}
void Frames::event_func_13015()
{
    // event 1870_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1870_55_end;
        qualifier_32.clear_selection();
        for (QualifierIterator it(qualifier_32); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_alpha_coefficient(((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(11));
        }
        bossholodragonhitspot3_3094_instances.clear_selection();
        for (ObjectIterator it(bossholodragonhitspot3_3094_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_alpha_coefficient(((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(11));
        }
        bossholodragonhitspot2_3093_instances.clear_selection();
        for (ObjectIterator it(bossholodragonhitspot2_3093_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_alpha_coefficient(((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(11));
        }
        bossholodragonhitspot1_3092_instances.clear_selection();
        for (ObjectIterator it(bossholodragonhitspot1_3092_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_alpha_coefficient(((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(11));
        }
    }
    event_1870_55_end: ;
}
void Frames::event_func_13016()
{
    // event 1871_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1871_55_end;
        bossholodragonpupil_3079_instances.clear_selection();
        for (ObjectIterator it(bossholodragonpupil_3079_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_alpha_coefficient(0);
        }
    }
    event_1871_55_end: ;
}
void Frames::event_func_13017()
{
    // event 1872_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1872_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(10)) == (-1))) goto event_1872_55_end;
        ((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.set(11, get_max(((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(11)-1, 0));
        ((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.set(6, 0.5);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 50);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(24);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(24);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(24);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(24);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(24);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(41);
            ((Active*)*it)->set_direction(24);
        }
    }
    event_1872_55_end: ;
}
void Frames::event_func_13018()
{
    // event 1873_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1873_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(10)) == (-1))) goto event_1873_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(11)) <= (0))) goto event_1873_55_end;
        ((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.add(12, 1);
    }
    event_1873_55_end: ;
}
void Frames::event_func_13019()
{
    // event 1874_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1874_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(10)) == (-1))) goto event_1874_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(11)) == (1))) goto event_1874_55_end;
        media.play_id(SOUND_DRAGONROAR2_330, -1, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 1);
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
        }
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_unlock_music_86);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1874_55_end: ;
}
void Frames::event_func_13020()
{
    // event 1875_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1875_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(10)) == (-1))) goto event_1875_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(11)) <= (0))) goto event_1875_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(12)) < (120))) goto event_1875_55_end;
        ((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.set(7, get_min(((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(7)+2, 24));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 12);
    }
    event_1875_55_end: ;
}
void Frames::event_func_13021()
{
    // event 1876_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1876_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(10)) == (-1))) goto event_1876_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(11)) <= (0))) goto event_1876_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(12)) > (120))) goto event_1876_55_end;
        ((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.set(7, get_max(((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(7)-2, 0));
    }
    event_1876_55_end: ;
}
void Frames::event_func_13022()
{
    // event 1877_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1877_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(10)) == (-1))) goto event_1877_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(12)) > (140))) goto event_1877_55_end;
        ((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.set(10, 0);
        ((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.set(12, 0);
        media.play_id(SOUND_DRAGONROAR_5_331, -1, 1);
        if (!group_main_engine_interface_and_post_processing_methods_timer_1) {
            group_main_engine_interface_and_post_processing_methods_timer_1 = true;
        }
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 0);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 0);
    }
    event_1877_55_end: ;
}
void Frames::event_func_13023()
{
    // event 1878_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1878_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(10)) == (0))) goto event_1878_55_end;
        if (!((((Active*)get_instance(guiicon_471_instances))->alterables->values.get(0)) > (0))) goto event_1878_55_end;
        {
            loop_gui_shiftdown_running = true;
            int times = int(1);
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
    event_1878_55_end: ;
}
void Frames::event_func_13024()
{
    // event 1879_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1879_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(10)) == (0))) goto event_1879_55_end;
        ((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.add(3, ((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(8));
        ((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.add(12, 1);
    }
    event_1879_55_end: ;
}
void Frames::event_func_13025()
{
    // event 1880_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1880_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(10)) == (0))) goto event_1880_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(9)) == (-1))) goto event_1880_55_end;
        ((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.set(5, 20-((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(8)*6);
        ((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.set(6, 2-((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(8)*0.2);
        ((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.set(8, get_max(((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(8)-0.15, -15));
    }
    event_1880_55_end: ;
}
void Frames::event_func_13026()
{
    // event 1881_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1881_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(10)) == (0))) goto event_1881_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(9)) == (1))) goto event_1881_55_end;
        ((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.set(5, 20+((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(8)*6);
        ((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.set(6, 2+((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(8)*0.2);
        ((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.set(8, get_min(((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(8)+0.15, 15));
    }
    event_1881_55_end: ;
}
void Frames::event_func_13027()
{
    // event 1882_55
    bool or_result_1882_55 = false;
    bool or_temp_result_1882_55_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto or_event_1882_55_0_end;
        bossholodragonneck_3080_instances.clear_selection();
        for (ObjectIterator it(bossholodragonneck_3080_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) == (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()-2600))) { it.deselect(); continue; }
        }
        if (!bossholodragonneck_3080_instances.has_selection()) goto or_event_1882_55_0_end;
        or_result_1882_55 = true;
        or_temp_result_1882_55_0 = true;
    }
    or_event_1882_55_0_end: ;
    bossholodragonneck_3080_instances.clear_saved_selection();
    if (or_temp_result_1882_55_0) {
        bossholodragonneck_3080_instances.save_selection();
    }
    // event 1882_55
    bool or_temp_result_1882_55_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto or_event_1882_55_1_end;
        bossholodragonneck_3080_instances.clear_selection();
        for (ObjectIterator it(bossholodragonneck_3080_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(9)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) > (((Active*)get_instance(player_406_instances, default_active_instance))->get_x()+2600))) { it.deselect(); continue; }
        }
        if (!bossholodragonneck_3080_instances.has_selection()) goto or_event_1882_55_1_end;
        or_result_1882_55 = true;
        or_temp_result_1882_55_1 = true;
    }
    or_event_1882_55_1_end: ;
    if (or_temp_result_1882_55_1) {
        bossholodragonneck_3080_instances.save_selection();
    }
    // event 1882_55
    bool or_temp_result_1882_55_2 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto or_event_1882_55_2_end;
        bossholodragonneck_3080_instances.clear_selection();
        for (ObjectIterator it(bossholodragonneck_3080_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(12)) > (420))) { it.deselect(); continue; }
        }
        if (!bossholodragonneck_3080_instances.has_selection()) goto or_event_1882_55_2_end;
        or_result_1882_55 = true;
        or_temp_result_1882_55_2 = true;
    }
    or_event_1882_55_2_end: ;
    if (or_temp_result_1882_55_2) {
        bossholodragonneck_3080_instances.save_selection();
    }
    // event 1882_55
    bool or_temp_result_1882_55_3 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto or_event_1882_55_3_end;
        bossholodragonneck_3080_instances.clear_selection();
        for (ObjectIterator it(bossholodragonneck_3080_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(11)) > (0))) { it.deselect(); continue; }
        }
        if (!bossholodragonneck_3080_instances.has_selection()) goto or_event_1882_55_3_end;
        or_result_1882_55 = true;
        or_temp_result_1882_55_3 = true;
        or_event_1882_55_3_end: ;
        if (or_temp_result_1882_55_3) {
            bossholodragonneck_3080_instances.save_selection();
        }
        if (!or_result_1882_55) goto or_final_or_event_1882_55_3_end;
        bossholodragonneck_3080_instances.empty_selection();
        if (or_temp_result_1882_55_0 || or_temp_result_1882_55_1 || or_temp_result_1882_55_2 || or_temp_result_1882_55_3) {
            bossholodragonneck_3080_instances.restore_selection();
        }
        for (ObjectIterator it(bossholodragonneck_3080_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, get_min(((Active*)*it)->alterables->values.get(11)+4, 255));
        }
    }
    or_final_or_event_1882_55_3_end: ;
}
void Frames::event_func_13028()
{
    // event 1883_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1883_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(10)) == (0))) goto event_1883_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(11)) >= (255))) goto event_1883_55_end;
        ((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.set(9, 0-((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(9));
        ((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.set(10, ((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(13));
        ((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.set(12, 0);
        bossholodragonbreath_3071_instances.clear_selection();
        for (ObjectIterator it(bossholodragonbreath_3071_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, -30);
        }
    }
    event_1883_55_end: ;
}
void Frames::event_func_13029()
{
    // event 1884_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1884_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(10)) == (1))) goto event_1884_55_end;
        ((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.set(8, 0);
        ((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.set(5, 40);
        ((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.set(6, 5);
        ((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.set(3, (((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(3)*9+((Active*)get_instance(player_406_instances))->get_x()-320*((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(9))*0.1);
        ((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.add(12, 1);
        ((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.set(11, 0);
        bossholodragonlaser_3068_instances.clear_selection();
        for (ObjectIterator it(bossholodragonlaser_3068_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)get_instance(bossholodragonbreath_3071_instances, it.current_index, default_active_instance))->get_direction());
        }
    }
    event_1884_55_end: ;
}
void Frames::event_func_13030()
{
    // event 1885_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1885_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(10)) == (1))) goto event_1885_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(12)) == (1))) goto event_1885_55_end;
        ((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.add(12, 1);
        media.play_id(SOUND_BIGCHARGE_200, -1, 1);
    }
    event_1885_55_end: ;
}
void Frames::event_func_13031()
{
    // event 1886_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1886_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(10)) == (1))) goto event_1886_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(12)) == (150))) goto event_1886_55_end;
        media.play_id(SOUND_DRAGONROAR2_330, -1, 1);
        ((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.add(12, 1);
        media.play_id(SOUND_COMMON_BUBBLESWEEP_169, -1, 1);
    }
    event_1886_55_end: ;
}
void Frames::event_func_13032()
{
    // event 1887_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1887_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(10)) == (1))) goto event_1887_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(12)) < (150))) goto event_1887_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(9)) == (1))) goto event_1887_55_end;
        effectwarning_1081_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()+20);
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1887_55_end: ;
}
void Frames::event_func_13033()
{
    // event 1888_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1888_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(10)) == (1))) goto event_1888_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(12)) < (150))) goto event_1888_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(9)) == (-1))) goto event_1888_55_end;
        effectwarning_1081_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()+global_values->get(16)-20);
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1888_55_end: ;
}
void Frames::event_func_13034()
{
    // event 1889_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1889_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(10)) == (1))) goto event_1889_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(12)) < (300))) goto event_1889_55_end;
        ((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.set(7, get_min(((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(7)+2, 24));
    }
    event_1889_55_end: ;
}
void Frames::event_func_13035()
{
    // event 1890_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1890_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(10)) == (1))) goto event_1890_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(12)) >= (300))) goto event_1890_55_end;
        ((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.set(7, get_max(((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(7)-2, 0));
        bossholodragonbreath_3071_instances.clear_selection();
        for (ObjectIterator it(bossholodragonbreath_3071_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->values.set(3, 0);
        }
        bossholodragonlaser_3068_instances.clear_selection();
        for (ObjectIterator it(bossholodragonlaser_3068_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(height+200);
        }
        for (ObjectIterator it(bossholodragonbreath_3071_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(bossholodragoneye_3078_instances, it.current_index, default_active_instance))->layer->index+1-1);
            ((Active*)*it)->move_back();
            ((Active*)*it)->restore_frame();
        }
    }
    event_1890_55_end: ;
}
void Frames::event_func_13036()
{
    // event 1891_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1891_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(10)) == (1))) goto event_1891_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(12)) == (320))) goto event_1891_55_end;
        ((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->flags.toggle(1);
        ((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.add(12, 1);
    }
    event_1891_55_end: ;
}
void Frames::event_func_13037()
{
    // event 1892_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1892_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(10)) == (1))) goto event_1892_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(12)) > (330))) goto event_1892_55_end;
        if (!(((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->flags.is_off(1))) goto event_1892_55_end;
        media.play_id(SOUND_DRAGONROAR_5_331, -1, 1);
    }
    event_1892_55_end: ;
}
void Frames::event_func_13038()
{
    // event 1893_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1893_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(10)) == (1))) goto event_1893_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(12)) > (330))) goto event_1893_55_end;
        if (!(((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->flags.is_on(1))) goto event_1893_55_end;
        media.play_id(SOUND_DRAGONROAR_6_332, -1, 1);
    }
    event_1893_55_end: ;
}
void Frames::event_func_13039()
{
    // event 1894_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1894_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(10)) == (1))) goto event_1894_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(12)) > (330))) goto event_1894_55_end;
        ((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.set(10, 0);
        ((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.set(12, 0);
        ((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.set(8, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1));
        ((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.add(13, 1);
    }
    event_1894_55_end: ;
}
void Frames::event_func_13040()
{
    // event 1895_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1895_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(10)) == (1))) goto event_1895_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(7)) >= (24))) goto event_1895_55_end;
        bossholodragonbreath_3071_instances.clear_selection();
        for (ObjectIterator it(bossholodragonbreath_3071_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1895_55_end: ;
}
void Frames::event_func_13041()
{
    // event 1896_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1896_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(10)) == (1))) goto event_1896_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(12)) > (150))) goto event_1896_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(12)) < (300))) goto event_1896_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(9)) == (1))) goto event_1896_55_end;
        bossholodragonlaser_3068_instances.clear_selection();
        for (ObjectIterator it(bossholodragonlaser_3068_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(bossholodragonbreath_3071_instances, it.current_index, default_active_instance))->get_y());
            ((Active*)*it)->set_x(get_max(frame_left()-20, ((Active*)get_instance(bossholodragonbreath_3071_instances, it.current_index, default_active_instance))->get_x()));
        }
        ((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.add(12, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 12);
        bossholodragonbreath_3071_instances.clear_selection();
        for (ObjectIterator it(bossholodragonbreath_3071_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_single(bossholodragonlaser_3068_instances, it.current_index, default_active_instance))->layer->index+1-1);
            ((Active*)*it)->force_frame(0);
        }
        {
            ObjectIterator other_it(bossholodragonlaser_3068_instances);
            for (ObjectIterator it(bossholodragonbreath_3071_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1896_55_0_end;
                ((Active*)*it)->move_back(*other_it);
                ++other_it;
            }
        }
        action_1896_55_0_end: ;
        effectwarning_1081_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1896_55_end: ;
}
void Frames::event_func_13042()
{
    // event 1897_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1897_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(10)) == (1))) goto event_1897_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(12)) > (150))) goto event_1897_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(12)) < (300))) goto event_1897_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(9)) == (-1))) goto event_1897_55_end;
        bossholodragonlaser_3068_instances.clear_selection();
        for (ObjectIterator it(bossholodragonlaser_3068_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(bossholodragonbreath_3071_instances, it.current_index, default_active_instance))->get_y());
            ((Active*)*it)->set_x(get_min(frame_left()+global_values->get(16)+20, ((Active*)get_instance(bossholodragonbreath_3071_instances, it.current_index, default_active_instance))->get_x()));
        }
        ((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.add(12, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, 12);
        bossholodragonbreath_3071_instances.clear_selection();
        for (ObjectIterator it(bossholodragonbreath_3071_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_single(bossholodragonlaser_3068_instances, it.current_index, default_active_instance))->layer->index+1-1);
            ((Active*)*it)->force_frame(0);
        }
        {
            ObjectIterator other_it(bossholodragonlaser_3068_instances);
            for (ObjectIterator it(bossholodragonbreath_3071_instances); !it.end(); ++it) {
                if (other_it.end()) goto action_1897_55_0_end;
                ((Active*)*it)->move_back(*other_it);
                ++other_it;
            }
        }
        action_1897_55_0_end: ;
        effectwarning_1081_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1897_55_end: ;
}
void Frames::event_func_13043()
{
    // event 1898_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1898_55_end;
        bossholodragonlaser_3068_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(bossholodragonlaser_3068_instances, playercharactersensor_400_instances)) goto event_1898_55_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1898_55_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (5))) goto event_1898_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(10)) < (6))) goto event_1898_55_end;
        if (!((((Active*)get_instance(playersensorleftbig_408_instances))->alterables->values.get(25)) == (0))) goto event_1898_55_end;
        if (!((((Active*)get_instance(playersensorrightbig_410_instances))->alterables->values.get(25)) == (0))) goto event_1898_55_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.add(23, ((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(9)*10);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(4, get_min(((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4), 4));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, 0);
    }
    event_1898_55_end: ;
}
void Frames::event_func_13044()
{
    // event 1899_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1899_55_end;
        bossholodragonlaser_3068_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(bossholodragonlaser_3068_instances, playercharactersensor_400_instances)) goto event_1899_55_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1899_55_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1899_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(10)) < (6))) goto event_1899_55_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1899_55_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 3);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.set(2, 1);
    }
    event_1899_55_end: ;
}
void Frames::event_func_13045()
{
    // event 1900_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1900_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(10)) == (2))) goto event_1900_55_end;
        ((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.add(12, 1);
        bossholodragonclaw_3091_instances.clear_selection();
        for (ObjectIterator it(bossholodragonclaw_3091_instances); !it.end(); ++it) {
            ((Active*)*it)->move_front();
        }
    }
    event_1900_55_end: ;
}
void Frames::event_func_13046()
{
    // event 1901_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1901_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(10)) == (2))) goto event_1901_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(12)) == (1))) goto event_1901_55_end;
        ((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.add(12, 1);
    }
    event_1901_55_end: ;
}
void Frames::event_func_13047()
{
    // event 1902_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1902_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(10)) == (2))) goto event_1902_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(12)) < (70))) goto event_1902_55_end;
        bossholodragonclaw_3091_instances.clear_selection();
        for (ObjectIterator it(bossholodragonclaw_3091_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)get_instance(player_406_instances))->get_y()-220);
            ((Active*)*it)->set_x(((((Active*)*it)->get_x()-((Active*)*it)->alterables->values.get(3)*64)*9+((Active*)get_instance(player_406_instances))->get_x())*0.1+((Active*)*it)->alterables->values.get(3)*64);
            ((Active*)*it)->blend_color.set_alpha_coefficient(get_max(255-((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(12)*10, 0));
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1902_55_end: ;
}
void Frames::event_func_13048()
{
    // event 1903_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1903_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(10)) == (2))) goto event_1903_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(12)) >= (70))) goto event_1903_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(12)) < (80))) goto event_1903_55_end;
        bossholodragonclaw_3091_instances.clear_selection();
        for (ObjectIterator it(bossholodragonclaw_3091_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-4);
        }
        ((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->flags.disable(4);
    }
    event_1903_55_end: ;
}
void Frames::event_func_13049()
{
    // event 1904_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1904_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(10)) == (2))) goto event_1904_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(12)) >= (80))) goto event_1904_55_end;
        bossholodragonclaw_3091_instances.clear_selection();
        for (ObjectIterator it(bossholodragonclaw_3091_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(get_min(((Active*)*it)->get_y()+20, ((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(4)));
        }
    }
    event_1904_55_end: ;
}
void Frames::event_func_13050()
{
    // event 1905_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1905_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(10)) == (2))) goto event_1905_55_end;
        bossholodragonclaw_3091_instances.clear_selection();
        for (ObjectIterator it(bossholodragonclaw_3091_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) >= (((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(4)))) { it.deselect(); continue; }
        }
        if (!bossholodragonclaw_3091_instances.has_selection()) goto event_1905_55_end;
        if (!(((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->flags.is_off(4))) goto event_1905_55_end;
        ((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->flags.enable(4);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 4));
        media.play_id(SOUND_COMMON_SLAM2_132, -1, 1);
    }
    event_1905_55_end: ;
}
void Frames::event_func_13051()
{
    // event 1906_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1906_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(10)) == (2))) goto event_1906_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(12)) > (150))) goto event_1906_55_end;
        bossholodragonclaw_3091_instances.clear_selection();
        for (ObjectIterator it(bossholodragonclaw_3091_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_alpha_coefficient(get_min((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(12)-150)*15, 255));
        }
    }
    event_1906_55_end: ;
}
void Frames::event_func_13052()
{
    // event 1907_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1907_55_end;
        bossholodragonclaw_3091_instances.clear_selection();
        player_406_instances.clear_selection();
        if (!check_overlap(bossholodragonclaw_3091_instances, player_406_instances)) goto event_1907_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(10)) == (2))) goto event_1907_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(12)) >= (80))) goto event_1907_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(12)) < (150))) goto event_1907_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(10)) < (6))) goto event_1907_55_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1907_55_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1907_55_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 10);
    }
    event_1907_55_end: ;
}
void Frames::event_func_13053()
{
    // event 1908_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1908_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(10)) == (2))) goto event_1908_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(12)) > (180))) goto event_1908_55_end;
        ((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.set(13, 2);
        ((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.set(10, 1);
        ((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.set(12, 300);
        bossholodragonclaw_3091_instances.clear_selection();
        for (ObjectIterator it(bossholodragonclaw_3091_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(height+100);
        }
    }
    event_1908_55_end: ;
}
void Frames::event_func_13054()
{
    // event 1909_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1909_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(10)) == (3))) goto event_1909_55_end;
        ((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.add(12, 1);
    }
    event_1909_55_end: ;
}
void Frames::event_func_13055()
{
    // event 1910_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1910_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(10)) == (3))) goto event_1910_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(12)%MathHelper()%10) == (5))) goto event_1910_55_end;
        ((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.add(12, 1);
        FrameObject * single_instance_1910_55_0; single_instance_1910_55_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(player_406_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_bossholodragonflame_3069(parent->x + 0, parent->y + -500), parent->layer);
                if (single_instance_1910_55_0 == NULL)
                    single_instance_1910_55_0 = new_obj;
            }
        }
        if (single_instance_1910_55_0 == NULL) {
            single_instance_1910_55_0 = add_object(create_bossholodragonflame_3069(0, 0), 0);
            single_instance_1910_55_0->destroy();
        }
        ((Active*)((Active*)single_instance_1910_55_0))->alterables->values.set(0, cos_deg(((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(12)*5)*120);
        ((Active*)((Active*)single_instance_1910_55_0))->alterables->values.set(1, -120-randrange_event(20));
    }
    event_1910_55_end: ;
}
void Frames::event_func_13056()
{
    // event 1911_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1911_55_end;
        bossholodragonflame_3069_instances.clear_selection();
        for (ObjectIterator it(bossholodragonflame_3069_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!bossholodragonflame_3069_instances.has_selection()) goto event_1911_55_end;
        for (ObjectIterator it(bossholodragonflame_3069_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(player_406_instances))->get_x()+((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->set_y(((Active*)get_instance(player_406_instances))->get_y()+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->blend_color.set_alpha_coefficient(get_max(((Active*)*it)->alterables->values.get(3), 0));
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->alterables->values.get(3)-10);
        }
    }
    event_1911_55_end: ;
}
void Frames::event_func_13057()
{
    // event 1912_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1912_55_end;
        bossholodragonflame_3069_instances.clear_selection();
        for (ObjectIterator it(bossholodragonflame_3069_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (-200))) { it.deselect(); continue; }
        }
        if (!bossholodragonflame_3069_instances.has_selection()) goto event_1912_55_end;
        for (ObjectIterator it(bossholodragonflame_3069_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(2, 1);
            ((Active*)*it)->set_direction(get_direction_int(((Active*)*it)->x, ((Active*)*it)->y, ((Active*)get_instance(player_406_instances))->x + 0, ((Active*)get_instance(player_406_instances))->y + 0));
            ((Active*)*it)->get_movement()->set_speed(100);
        }
    }
    event_1912_55_end: ;
}
void Frames::event_func_13058()
{
    // event 1913_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1913_55_end;
        bossholodragonflame_3069_instances.clear_selection();
        for (ObjectIterator it(bossholodragonflame_3069_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->is_near_border(-80))) { it.deselect(); continue; }
        }
        if (!bossholodragonflame_3069_instances.has_selection()) goto event_1913_55_end;
        for (ObjectIterator it(bossholodragonflame_3069_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1913_55_end: ;
}
void Frames::event_func_13059()
{
    // event 1916_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1916_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(10)) == (3))) goto event_1916_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(12)) > (210))) goto event_1916_55_end;
        ((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.set(13, 0);
        ((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.set(10, 1);
        ((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.set(12, 300);
    }
    event_1916_55_end: ;
}
void Frames::event_func_13060()
{
    // event 1917_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1917_55_end;
        bossholodragonhitspot1_3092_instances.clear_selection();
        for (ObjectIterator it(bossholodragonhitspot1_3092_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bossholodragonscale2_3075_instances, it.current_index));
            if (parent == NULL) goto pos_end_1917_55_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + -24);
            pos_end_1917_55_0: ;
        }
        bossholodragonhitspot2_3093_instances.clear_selection();
        for (ObjectIterator it(bossholodragonhitspot2_3093_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bossholodragonscale3_3076_instances, it.current_index));
            if (parent == NULL) goto pos_end_1917_55_1;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + -24);
            pos_end_1917_55_1: ;
        }
        bossholodragonhitspot3_3094_instances.clear_selection();
        for (ObjectIterator it(bossholodragonhitspot3_3094_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bossholodragonscale4_3077_instances, it.current_index));
            if (parent == NULL) goto pos_end_1917_55_2;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + -18);
            pos_end_1917_55_2: ;
        }
    }
    event_1917_55_end: ;
}
void Frames::event_func_13061()
{
    // event 1918_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1918_55_end;
        bossholodragonhitspot1_3092_instances.clear_selection();
        for (ObjectIterator it(bossholodragonhitspot1_3092_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bossholodragonhitspot1_3092_instances.has_selection()) goto event_1918_55_end;
        for (ObjectIterator it(bossholodragonhitspot1_3092_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1918_55_end: ;
}
void Frames::event_func_13062()
{
    // event 1919_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1919_55_end;
        bossholodragonhitspot1_3092_instances.clear_selection();
        for (ObjectIterator it(bossholodragonhitspot1_3092_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bossholodragonhitspot1_3092_instances.has_selection()) goto event_1919_55_end;
        for (ObjectIterator it(bossholodragonhitspot1_3092_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1919_55_end: ;
}
void Frames::event_func_13063()
{
    // event 1920_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1920_55_end;
        bossholodragonhitspot2_3093_instances.clear_selection();
        for (ObjectIterator it(bossholodragonhitspot2_3093_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bossholodragonhitspot2_3093_instances.has_selection()) goto event_1920_55_end;
        for (ObjectIterator it(bossholodragonhitspot2_3093_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1920_55_end: ;
}
void Frames::event_func_13064()
{
    // event 1921_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1921_55_end;
        bossholodragonhitspot2_3093_instances.clear_selection();
        for (ObjectIterator it(bossholodragonhitspot2_3093_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bossholodragonhitspot2_3093_instances.has_selection()) goto event_1921_55_end;
        for (ObjectIterator it(bossholodragonhitspot2_3093_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1921_55_end: ;
}
void Frames::event_func_13065()
{
    // event 1922_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1922_55_end;
        bossholodragonhitspot3_3094_instances.clear_selection();
        for (ObjectIterator it(bossholodragonhitspot3_3094_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bossholodragonhitspot3_3094_instances.has_selection()) goto event_1922_55_end;
        for (ObjectIterator it(bossholodragonhitspot3_3094_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1922_55_end: ;
}
void Frames::event_func_13066()
{
    // event 1923_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1923_55_end;
        bossholodragonhitspot3_3094_instances.clear_selection();
        for (ObjectIterator it(bossholodragonhitspot3_3094_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!bossholodragonhitspot3_3094_instances.has_selection()) goto event_1923_55_end;
        for (ObjectIterator it(bossholodragonhitspot3_3094_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1923_55_end: ;
}
void Frames::event_func_13067()
{
    // event 1924_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1924_55_end;
        bossholodragonhitspot1_3092_instances.clear_selection();
        for (ObjectIterator it(bossholodragonhitspot1_3092_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!bossholodragonhitspot1_3092_instances.has_selection()) goto event_1924_55_end;
        for (ObjectIterator it(bossholodragonhitspot1_3092_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        media.stop_sample(SOUND_COMMON_STRIKE_23);
        media.play_id(SOUND_METALHIT_45, -1, 1);
        FrameObject * single_instance_1924_55_0; single_instance_1924_55_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossholodragonhitspot1_3092_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion02_428(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1924_55_0 == NULL)
                    single_instance_1924_55_0 = new_obj;
            }
        }
        if (single_instance_1924_55_0 == NULL) {
            single_instance_1924_55_0 = add_object(create_effectsexplosion02_428(0, 0), 0);
            single_instance_1924_55_0->destroy();
        }
        for (ObjectIterator it(bossholodragonhitspot1_3092_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.add(14, 1);
    }
    event_1924_55_end: ;
}
void Frames::event_func_13068()
{
    // event 1925_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1925_55_end;
        bossholodragonhitspot2_3093_instances.clear_selection();
        for (ObjectIterator it(bossholodragonhitspot2_3093_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!bossholodragonhitspot2_3093_instances.has_selection()) goto event_1925_55_end;
        for (ObjectIterator it(bossholodragonhitspot2_3093_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        media.stop_sample(SOUND_COMMON_STRIKE_23);
        media.play_id(SOUND_METALHIT_45, -1, 1);
        FrameObject * single_instance_1925_55_0; single_instance_1925_55_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossholodragonhitspot2_3093_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion02_428(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1925_55_0 == NULL)
                    single_instance_1925_55_0 = new_obj;
            }
        }
        if (single_instance_1925_55_0 == NULL) {
            single_instance_1925_55_0 = add_object(create_effectsexplosion02_428(0, 0), 0);
            single_instance_1925_55_0->destroy();
        }
        for (ObjectIterator it(bossholodragonhitspot2_3093_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.add(14, 1);
    }
    event_1925_55_end: ;
}
void Frames::event_func_13069()
{
    // event 1926_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1926_55_end;
        bossholodragonhitspot3_3094_instances.clear_selection();
        for (ObjectIterator it(bossholodragonhitspot3_3094_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!bossholodragonhitspot3_3094_instances.has_selection()) goto event_1926_55_end;
        for (ObjectIterator it(bossholodragonhitspot3_3094_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        media.stop_sample(SOUND_COMMON_STRIKE_23);
        media.play_id(SOUND_METALHIT_45, -1, 1);
        FrameObject * single_instance_1926_55_0; single_instance_1926_55_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bossholodragonhitspot3_3094_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion02_428(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1926_55_0 == NULL)
                    single_instance_1926_55_0 = new_obj;
            }
        }
        if (single_instance_1926_55_0 == NULL) {
            single_instance_1926_55_0 = add_object(create_effectsexplosion02_428(0, 0), 0);
            single_instance_1926_55_0->destroy();
        }
        for (ObjectIterator it(bossholodragonhitspot3_3094_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.add(14, 1);
    }
    event_1926_55_end: ;
}
void Frames::event_func_13070()
{
    // event 1927_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1927_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(10)) < (6))) goto event_1927_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(14)) > (bossholodragonhitspot1_3092_instances.size()+bossholodragonhitspot2_3093_instances.size()+bossholodragonhitspot3_3094_instances.size()-5))) goto event_1927_55_end;
        bossholodragoneye2_3095_instances.clear_selection();
        for (ObjectIterator it(bossholodragoneye2_3095_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
            ((Active*)*it)->set_direction(((Active*)get_instance(bossholodragoneye_3078_instances, it.current_index, default_active_instance))->get_direction());
            ((Active*)*it)->set_angle(((Active*)get_instance(bossholodragoneye_3078_instances, it.current_index, default_active_instance))->get_angle(), 0);
        }
        for (ObjectIterator it(bossholodragoneye2_3095_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bossholodragoneye_3078_instances, it.current_index));
            if (parent == NULL) goto pos_end_1927_55_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1927_55_0: ;
        }
    }
    event_1927_55_end: ;
}
void Frames::event_func_13071()
{
    // event 1928_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1928_55_end;
        bossholodragoneye2_3095_instances.clear_selection();
        for (ObjectIterator it(bossholodragoneye2_3095_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (10))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!bossholodragoneye2_3095_instances.has_selection()) goto event_1928_55_end;
        for (ObjectIterator it(bossholodragoneye2_3095_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->flags.toggle(1);
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1928_55_end: ;
}
void Frames::event_func_13072()
{
    // event 1929_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1929_55_end;
        bossholodragoneye2_3095_instances.clear_selection();
        for (ObjectIterator it(bossholodragoneye2_3095_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) > (10))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!bossholodragoneye2_3095_instances.has_selection()) goto event_1929_55_end;
        for (ObjectIterator it(bossholodragoneye2_3095_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->flags.toggle(1);
            ((Active*)*it)->set_visible(true);
        }
    }
    event_1929_55_end: ;
}
void Frames::event_func_13073()
{
    // event 1930_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1)) goto event_1930_55_end;
        bossholodragoneye2_3095_instances.clear_selection();
        for (ObjectIterator it(bossholodragoneye2_3095_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
        }
        if (!bossholodragoneye2_3095_instances.has_selection()) goto event_1930_55_end;
        for (ObjectIterator it(bossholodragoneye2_3095_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
            ((Active*)*it)->alterables->values.set(3, 9);
        }
    }
    event_1930_55_end: ;
}
void Frames::event_func_13074()
{
    // event 1931_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_6_defeated_1)) goto event_1931_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(10)) < (6))) goto event_1931_55_end;
        bossholodragoneye2_3095_instances.clear_selection();
        for (ObjectIterator it(bossholodragoneye2_3095_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!bossholodragoneye2_3095_instances.has_selection()) goto event_1931_55_end;
        ((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.set(10, 6);
        ((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.set(7, 24);
        bossholodragonpupil_3079_instances.clear_selection();
        for (ObjectIterator it(bossholodragonpupil_3079_instances); !it.end(); ++it) {
            ((Active*)*it)->set_scale(0.4);
        }
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_fadeout_music_1000_214);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_lock_music_75);
            ((ArrayObject*)*it)->data.x_pos++;
        }
            group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    
        for (ObjectIterator it(bossholodragoneye2_3095_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.set(6, 0);
        media.stop_sample(SOUND_DRAGONROAR2_330);
        media.stop_sample(SOUND_DRAGONROAR_5_331);
        media.stop_sample(SOUND_DRAGONROAR_6_332);
        media.play_id(SOUND_DRAGONROAR_4_334, -1, 1);
        bossholodragonbreath_3071_instances.clear_selection();
        for (ObjectIterator it(bossholodragonbreath_3071_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        bossholodragonlaser_3068_instances.clear_selection();
        for (ObjectIterator it(bossholodragonlaser_3068_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.set(12, 0);
        queuemusic_232_instances.clear_selection();
        for (ObjectIterator it(queuemusic_232_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
            group_pause_1 = false;
    
    }
    event_1931_55_end: ;
}
void Frames::event_func_13075()
{
    // event 1932_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_6_defeated_1)) goto event_1932_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(10)) == (6))) goto event_1932_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(12)) < (400))) goto event_1932_55_end;
        ((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.add(12, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)*19+((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(3))*0.05);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)*19+((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(4))*0.05);
    }
    event_1932_55_end: ;
}
void Frames::event_func_13076()
{
    // event 1933_55
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_1 && group_main_engine_level_specific_methods_bosses_boss_holodragon_6_defeated_1)) goto event_1933_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(10)) == (6))) goto event_1933_55_end;
        if (!((((Active*)get_instance(bossholodragonneck_3080_instances))->alterables->values.get(12)) > (100))) goto event_1933_55_end;
        if (!((global_values->get_int(3)%MathHelper()%6) == (0))) goto event_1933_55_end;
        {
            if (loops == NULL) goto dynamic_1933_55_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_explode_6+number_to_string(randrange_event(3)));
            if (dyn_it == (*loops).end()) goto dynamic_1933_55_0_end;
            DynamicLoop & dyn_loop = dyn_it->second;
            (*dyn_loop.running) = true;
            int times = int(1);
            (*dyn_loop.index) = 0;
            while ((*dyn_loop.index) < times) {
                dyn_loop.callback(this);
                if (!(*dyn_loop.running)) break;
                (*dyn_loop.index)++;
            }
        }
        dynamic_1933_55_0_end: ;
        // {}
        // {}
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25)+10, 10));
    }
    event_1933_55_end: ;
}
