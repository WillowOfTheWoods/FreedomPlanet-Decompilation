#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_5561()
{
    // event 1855_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_destroyed_1)) goto event_1855_23_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (40))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto event_1855_23_end;
        ((Active*)get_instance(sign_368_instances))->alterables->flags.enable(0);
        ((Active*)get_instance(sign_368_instances))->alterables->values.set(1, 179);
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 41);
        }
    }
    event_1855_23_end: ;
}
void Frames::event_func_5562()
{
    // event 1856_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_destroyed_1)) goto event_1856_23_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (41))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto event_1856_23_end;
        if (group_main_engine_1 && group_main_engine_level_specific_methods_stage_clear_1) goto event_1856_23_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(3, 1);
    }
    event_1856_23_end: ;
}
void Frames::event_func_5563()
{
    // event 1857_23
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_snake_boss_1 && group_main_engine_level_specific_methods_bosses_snake_boss_snake_destroyed_1)) goto event_1857_23_end;
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (41))) { it.deselect(); continue; }
        }
        if (!bossserpentinehead_966_instances.has_selection()) goto event_1857_23_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (frame_right()+32))) goto event_1857_23_end;
        if (not_always_1857_23 > loop_count) {
            not_always_1857_23 = loop_count + 2;
            goto event_1857_23_end;
        }
        not_always_1857_23 = loop_count + 2;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, width-50);
    }
    event_1857_23_end: ;
}
void Frames::event_func_5564()
{
    // event 1861_23
    {
        if (!(group_main_engine_1)) goto event_1861_23_end;
        if (!((((Active*)get_instance(scorevalues_442_instances))->alterables->values.get(3)) == (149))) goto event_1861_23_end;
        if (once_condition_1861_23) goto event_1861_23_end;
        once_condition_1861_23 = true;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 43)) == (0))) goto event_1861_23_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(25)) <= (300000))) goto event_1861_23_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(1, 2, 43);
    }
    event_1861_23_end: ;
}
void Frames::event_func_5565()
{
    // event 1862_23
    {
        if (!(group_main_engine_1)) goto event_1862_23_end;
        if (!((((Active*)get_instance(scorevalues_442_instances))->alterables->values.get(3)) == (149))) goto event_1862_23_end;
        if (once_condition_1862_23) goto event_1862_23_end;
        once_condition_1862_23 = true;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 23)) == (0))) goto event_1862_23_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 1)) > (0))) goto event_1862_23_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 2)) > (0))) goto event_1862_23_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 3)) > (0))) goto event_1862_23_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 4)) > (0))) goto event_1862_23_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 5)) > (0))) goto event_1862_23_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 6)) > (0))) goto event_1862_23_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 7)) > (0))) goto event_1862_23_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 8)) > (0))) goto event_1862_23_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 9)) > (0))) goto event_1862_23_end;
        if (!((((ArrayObject*)get_instance(recorddata_34_instances))->get_value(20, 10)) > (0))) goto event_1862_23_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(1, 2, 23);
    }
    event_1862_23_end: ;
}
void Frames::event_func_5566()
{
    // event 1863_23
    {
        if (!(group_main_engine_1)) goto event_1863_23_end;
        if (!((((Counter*)get_instance(guibosshealth_1105_instances))->value) == (0))) goto event_1863_23_end;
        bosssnakehitbox_1017_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1017_instances.has_selection()) goto event_1863_23_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (3))) goto event_1863_23_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 15)), 2, 15);
    }
    event_1863_23_end: ;
}
void Frames::event_func_5567()
{
    // event 1864_23
    {
        if (!(group_main_engine_1)) goto event_1864_23_end;
        if (!((((Counter*)get_instance(guibosshealth_1105_instances))->value) == (0))) goto event_1864_23_end;
        bosssnakehitbox_1017_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1017_instances.has_selection()) goto event_1864_23_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (5))) goto event_1864_23_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 12)), 2, 12);
    }
    event_1864_23_end: ;
}
void Frames::event_func_5568()
{
    // event 1865_23
    {
        if (!(group_main_engine_1)) goto event_1865_23_end;
        if (!((((Counter*)get_instance(guibosshealth_1105_instances))->value) == (0))) goto event_1865_23_end;
        bosssnakehitbox_1017_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1017_instances.has_selection()) goto event_1865_23_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (20))) goto event_1865_23_end;
        shieldinstashield_376_instances.clear_selection();
        for (ObjectIterator it(shieldinstashield_376_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(1073741824))) { it.deselect(); continue; }
        }
        if (!shieldinstashield_376_instances.has_selection()) goto event_1865_23_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 13)), 2, 13);
    }
    event_1865_23_end: ;
}
void Frames::event_func_5569()
{
    // event 1866_23
    {
        if (!(group_main_engine_1)) goto event_1866_23_end;
        if (!((((Counter*)get_instance(guibosshealth_1105_instances))->value) == (0))) goto event_1866_23_end;
        bosssnakehitbox_1017_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1017_instances.has_selection()) goto event_1866_23_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (20))) goto event_1866_23_end;
        shieldinstashield_376_instances.clear_selection();
        for (ObjectIterator it(shieldinstashield_376_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(16384))) { it.deselect(); continue; }
        }
        if (!shieldinstashield_376_instances.has_selection()) goto event_1866_23_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 13)), 2, 13);
    }
    event_1866_23_end: ;
}
void Frames::event_func_5570()
{
    // event 1867_23
    {
        if (!(group_main_engine_1)) goto event_1867_23_end;
        if (!((((Counter*)get_instance(guibosshealth_1105_instances))->value) == (0))) goto event_1867_23_end;
        bosssnakehitbox_1017_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1017_instances.has_selection()) goto event_1867_23_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (0))) goto event_1867_23_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (21))) goto event_1867_23_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 10)), 2, 10);
    }
    event_1867_23_end: ;
}
void Frames::event_func_5571()
{
    // event 1868_23
    {
        if (!(group_main_engine_1)) goto event_1868_23_end;
        if (!((((Counter*)get_instance(guibosshealth_1105_instances))->value) == (0))) goto event_1868_23_end;
        bosssnakehitbox_1017_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1017_instances.has_selection()) goto event_1868_23_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) == (0))) goto event_1868_23_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (26))) goto event_1868_23_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 11)), 2, 11);
    }
    event_1868_23_end: ;
}
void Frames::event_func_5572()
{
    // event 1869_23
    {
        if (!(group_main_engine_1)) goto event_1869_23_end;
        if (!((((Counter*)get_instance(guibosshealth_1105_instances))->value) == (0))) goto event_1869_23_end;
        bosssnakehitbox_1017_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1017_instances.has_selection()) goto event_1869_23_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (44))) goto event_1869_23_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 14)), 2, 14);
    }
    event_1869_23_end: ;
}
void Frames::event_func_5573()
{
    // event 1870_23
    {
        if (!(group_main_engine_1)) goto event_1870_23_end;
        if (!((((Counter*)get_instance(guibosshealth_1105_instances))->value) == (0))) goto event_1870_23_end;
        bosssnakehitbox_1017_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1017_instances.has_selection()) goto event_1870_23_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (3))) goto event_1870_23_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 16)), 2, 16);
    }
    event_1870_23_end: ;
}
void Frames::event_func_5574()
{
    // event 1871_23
    {
        if (!(group_main_engine_1)) goto event_1871_23_end;
        if (!((((Counter*)get_instance(guibosshealth_1105_instances))->value) == (0))) goto event_1871_23_end;
        bosssnakehitbox_1017_instances.clear_selection();
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(6)) == (1))) { it.deselect(); continue; }
        }
        if (!bosssnakehitbox_1017_instances.has_selection()) goto event_1871_23_end;
        if (!((((Active*)get_instance(playerreflect_464_instances))->alterables->values.get(0)) == (5))) goto event_1871_23_end;
        if (!(((Active*)get_instance(playerreflect_464_instances))->test_animation(5))) goto event_1871_23_end;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 17)), 2, 17);
    }
    event_1871_23_end: ;
}
void Frames::event_func_5575()
{
    // event 1999_23
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_event_camera_system_1)) goto event_1999_23_end;
        set_display_center(frame_left()+((frame_right()-frame_left())/MathHelper()/2)+(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)-(frame_left()+((frame_right()-frame_left())/MathHelper()/2)))*0.1, -1);
        set_display_center(-1, frame_top()+((frame_bottom()-frame_top())/MathHelper()/2)+(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(1)-(frame_top()+((frame_bottom()-frame_top())/MathHelper()/2)))*0.1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, width);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, height);
    }
    event_1999_23_end: ;
}
void Frames::event_func_5576()
{
    // event 2037_23
    {
        if (!(group_main_engine_1)) goto event_2037_23_end;
        if (!((((ArrayObject*)get_instance(functionmusic_231_instances))->get_string(((ArrayObject*)get_instance(functionmusic_231_instances))->data.x_pos-1, ((ArrayObject*)get_instance(functionmusic_231_instances))->data.y_pos)) == (str_play_music_82+global_strings->get(2)+str_1_2_83))) goto event_2037_23_end;
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
    }
    event_2037_23_end: ;
}
void Frames::event_func_5577()
{
    // event 2084_23
    {
        if (!(group_pause_1)) goto event_2084_23_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(15)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto event_2084_23_end;
        guipause_472_instances.clear_selection();
        for (ObjectIterator it(guipause_472_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!guipause_472_instances.has_selection()) goto event_2084_23_end;
        player_406_instances.clear_selection();
        for (ObjectIterator it(player_406_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(8))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(9))) { it.deselect(); continue; }
        }
        if (!player_406_instances.has_selection()) goto event_2084_23_end;
        for (ObjectIterator it(guipause_472_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        media.pause_samples();
            group_main_engine_1 = false;
    
        for (ObjectIterator it(guipause_472_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 5);
        }
        qualifier_20.clear_selection();
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        shieldinstashield_376_instances.clear_selection();
        for (ObjectIterator it(shieldinstashield_376_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        shieldwood_330_instances.clear_selection();
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        shieldearth_331_instances.clear_selection();
        for (ObjectIterator it(shieldearth_331_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        shieldflamefront_333_instances.clear_selection();
        for (ObjectIterator it(shieldflamefront_333_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        shieldflameback_332_instances.clear_selection();
        for (ObjectIterator it(shieldflameback_332_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        shieldmagnetic_334_instances.clear_selection();
        for (ObjectIterator it(shieldmagnetic_334_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectpetal_319_instances.clear_selection();
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectkeystone_328_instances.clear_selection();
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectcodec_371_instances.clear_selection();
        for (ObjectIterator it(objectcodec_371_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        objectcrystal_296_instances.clear_selection();
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->get_movement()->stop(false);
        }
        enemypellet_881_instances.clear_selection();
        for (ObjectIterator it(enemypellet_881_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->get_movement()->stop(false);
        }
        effectsexplosion01_326_instances.clear_selection();
        for (ObjectIterator it(effectsexplosion01_326_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsexplosion02_428_instances.clear_selection();
        for (ObjectIterator it(effectsexplosion02_428_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsexplosion06_329_instances.clear_selection();
        for (ObjectIterator it(effectsexplosion06_329_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsdust_322_instances.clear_selection();
        for (ObjectIterator it(effectsdust_322_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectshade_373_instances.clear_selection();
        for (ObjectIterator it(effectshade_373_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        thunderspark_356_instances.clear_selection();
        for (ObjectIterator it(thunderspark_356_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectswatersplash_433_instances.clear_selection();
        for (ObjectIterator it(effectswatersplash_433_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        sparkle1_317_instances.clear_selection();
        for (ObjectIterator it(sparkle1_317_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        sparkle2_351_instances.clear_selection();
        for (ObjectIterator it(sparkle2_351_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        sparkle3_352_instances.clear_selection();
        for (ObjectIterator it(sparkle3_352_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        sparkle4_353_instances.clear_selection();
        for (ObjectIterator it(sparkle4_353_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        sparkle5_262_instances.clear_selection();
        for (ObjectIterator it(sparkle5_262_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ringsparkle_193_instances.clear_selection();
        for (ObjectIterator it(ringsparkle_193_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsdebris_336_instances.clear_selection();
        for (ObjectIterator it(effectsdebris_336_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->get_movement()->stop(false);
        }
        media.play_id(SOUND_UI_PAUSE_63, -1, 1);
        effectwarning_1081_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemysporeprojectile_987_instances.clear_selection();
        for (ObjectIterator it(enemysporeprojectile_987_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->get_movement()->stop(false);
        }
        for (ObjectIterator it(bosssnakebody_1013_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bossfireball_985_instances.clear_selection();
        for (ObjectIterator it(bossfireball_985_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->get_movement()->stop(false);
        }
        bossbouncemode_1098_instances.clear_selection();
        for (ObjectIterator it(bossbouncemode_1098_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        for (ObjectIterator it(bosssnakebody_1013_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        effectsspringbeam_489_instances.clear_selection();
        for (ObjectIterator it(effectsspringbeam_489_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        // icache destruction
        hslayer0pipe6_3959_instances.clear_selection();
        largecolumn2_1877_instances.clear_selection();
        levelelectriccrusher_3556_instances.clear_selection();
        levellayer1loop03_1102_instances.clear_selection();
        bosscrystalspire_2308_instances.clear_selection();
        pushableblock3_1410_instances.clear_selection();
        gimmickverticalhalfpipe4_1837_instances.clear_selection();
        fdlooplayer12_3651_instances.clear_selection();
        hslayer0pipe_3954_instances.clear_selection();
        playeractionvaluesb_405_instances.clear_selection();
        bosstunnel2_1093_instances.clear_selection();
        objectteleblockmask_3269_instances.clear_selection();
        customtile18_3832_instances.clear_selection();
        gimmickchainwallup_2306_instances.clear_selection();
        hslayer0pipe7_3960_instances.clear_selection();
        sbloop7_2289_instances.clear_selection();
        gimmicklanternbridge2_1743_instances.clear_selection();
        hslayer1pipe5_3951_instances.clear_selection();
        largecolumn_1876_instances.clear_selection();
        levellayer101_1248_instances.clear_selection();
        hslayer0pipe5_3958_instances.clear_selection();
        gimmickmovingfloor2_1270_instances.clear_selection();
        gimmickconveyorbeltright3_2842_instances.clear_selection();
        hazardspikesright_580_instances.clear_selection();
        yellowspringdown_454_instances.clear_selection();
        layer0loop4_1960_instances.clear_selection();
        levelthcollapsingplatformpiece_3188_instances.clear_selection();
        levelballtunnel1_1049_instances.clear_selection();
        levelcrusher1_790_instances.clear_selection();
        levelsbmovingblock1_2325_instances.clear_selection();
        bgloop1_3347_instances.clear_selection();
        fdlooplayer03_3654_instances.clear_selection();
        sbloop2_2225_instances.clear_selection();
        customtile3_3817_instances.clear_selection();
        levellayer1loop01_1250_instances.clear_selection();
        hazardfloortrap_2770_instances.clear_selection();
        pllayer12_2987_instances.clear_selection();
        customtile1_3815_instances.clear_selection();
        scrollingfloor_2036_instances.clear_selection();
        yellowspringleft_453_instances.clear_selection();
        playerblocker_2778_instances.clear_selection();
        objectswitchblock1_3355_instances.clear_selection();
        leveljccollapsingplatformpiece_2443_instances.clear_selection();
        hazardspikesup2_4020_instances.clear_selection();
        gimmicklanternbridge7_1748_instances.clear_selection();
        levellayer02_1254_instances.clear_selection();
        customtile7_3821_instances.clear_selection();
        gimmickconveyorbeltleft3_2848_instances.clear_selection();
        customtile5_3819_instances.clear_selection();
        pllayer11_2980_instances.clear_selection();
        levellift_2669_instances.clear_selection();
        gimmicklanternbridge5_1746_instances.clear_selection();
        breakableaquabrick_761_instances.clear_selection();
        gimmickaxletunnel_1278_instances.clear_selection();
        hslayer1pipe4_3950_instances.clear_selection();
        objectexplosiveblock_2730_instances.clear_selection();
        switchcolumnfront1_1185_instances.clear_selection();
        pushableblock4_2284_instances.clear_selection();
        pushableblock1_550_instances.clear_selection();
        ramp2_1871_instances.clear_selection();
        tbpipeloop9_2845_instances.clear_selection();
        active4_2288_instances.clear_selection();
        pushableblock2_1028_instances.clear_selection();
        sbloop1_2224_instances.clear_selection();
        leveljccollapsingplatform_2460_instances.clear_selection();
        gimmickelevator2_1414_instances.clear_selection();
        spiraltunnelmask_976_instances.clear_selection();
        gimmickteetertotter_1842_instances.clear_selection();
        levelhideoutplatform1_3180_instances.clear_selection();
        tbpipeloop2_2826_instances.clear_selection();
        customtile23_3837_instances.clear_selection();
        gimmickconveyorbeltright2_2841_instances.clear_selection();
        hslayer1pipe_3948_instances.clear_selection();
        minibossbarrier_942_instances.clear_selection();
        rmalternatepath2_1395_instances.clear_selection();
        airlock4_3470_instances.clear_selection();
        spikeceiling_1583_instances.clear_selection();
        gimmickdrillplatform_1519_instances.clear_selection();
        gimmickrelicpanel_1194_instances.clear_selection();
        monitorbomb_582_instances.clear_selection();
        hslayer0pipe4_3957_instances.clear_selection();
        hslayer1pipe7_3953_instances.clear_selection();
        objectbiglift_3589_instances.clear_selection();
        redspringdown_460_instances.clear_selection();
        hslayer0pipe3_3956_instances.clear_selection();
        hslayer0pipe2_3955_instances.clear_selection();
        hslayer1pipe2_3949_instances.clear_selection();
        lightstonedoor2_1601_instances.clear_selection();
        fdlooplayer04_3662_instances.clear_selection();
        ramp1_1884_instances.clear_selection();
        switchdoor2_772_instances.clear_selection();
        breakableruins_1200_instances.clear_selection();
        gimmickchainwallmaskup_2322_instances.clear_selection();
        customtile22_3836_instances.clear_selection();
        gimmickrotatingpipe_819_instances.clear_selection();
        enemymagnetizercrate_2316_instances.clear_selection();
        gimmickmovingfloor1_1269_instances.clear_selection();
        customtile4_3818_instances.clear_selection();
        layer0block_1887_instances.clear_selection();
        monitorearthshield_343_instances.clear_selection();
        tbpipeloop8_2844_instances.clear_selection();
        tbpipeloop10_2871_instances.clear_selection();
        corkscrewdoor_3553_instances.clear_selection();
        gimmickverticalhalfpipe5_1841_instances.clear_selection();
        customtile2_3816_instances.clear_selection();
        gimmicksnowspiremask_3270_instances.clear_selection();
        lockeddoorbarrier_2689_instances.clear_selection();
        slimefloor_857_instances.clear_selection();
        levellayer115_365_instances.clear_selection();
        treetrunk_1050_instances.clear_selection();
        customtile14_3828_instances.clear_selection();
        customtile12_3826_instances.clear_selection();
        monitor1up_427_instances.clear_selection();
        objectswitchblock2_3356_instances.clear_selection();
        customtile26_3840_instances.clear_selection();
        objectspinningbeam_825_instances.clear_selection();
        levelfireplatform2_2761_instances.clear_selection();
        levellayer016_1014_instances.clear_selection();
        collapsingsegment1_4023_instances.clear_selection();
        sbloop5_2238_instances.clear_selection();
        layer1loop_1760_instances.clear_selection();
        redspringleft_459_instances.clear_selection();
        levellayer001_1253_instances.clear_selection();
        levelscrollingplatform1_2684_instances.clear_selection();
        bgloop3_3349_instances.clear_selection();
        customtile21_3835_instances.clear_selection();
        monitorrings_424_instances.clear_selection();
        gimmickverticalhalfpipe1_1836_instances.clear_selection();
        tbpipeloop4_2830_instances.clear_selection();
        slimeraft_861_instances.clear_selection();
        active_1412_instances.clear_selection();
        levelballtunnel3_2281_instances.clear_selection();
        gimmickrelicflippanel_1256_instances.clear_selection();
        hazardspikesleft_579_instances.clear_selection();
        layer1loop2_1759_instances.clear_selection();
        playeractionvaluesa_404_instances.clear_selection();
        gimmickelevator_2035_instances.clear_selection();
        enemybullfragmask_2435_instances.clear_selection();
        breakablefloor2_1776_instances.clear_selection();
        jcslidingplatform_2430_instances.clear_selection();
        tbpipeloop11_2872_instances.clear_selection();
        tbpipeloop1_2825_instances.clear_selection();
        gimmickrotatingpipebase_822_instances.clear_selection();
        levelscrollingplatform2_2685_instances.clear_selection();
        gimmickrollingarchbase_1740_instances.clear_selection();
        minibossbulldozerhitbox_1791_instances.clear_selection();
        levelballtunnel2_2280_instances.clear_selection();
        minibosstrapdoor_2744_instances.clear_selection();
        jcloop4_2462_instances.clear_selection();
        hazardspikesup_577_instances.clear_selection();
        breakablerock_969_instances.clear_selection();
        tbpipeloop3_2829_instances.clear_selection();
        jcloop1_2461_instances.clear_selection();
        fdlooplayer14_3661_instances.clear_selection();
        levelcrusher1_850_instances.clear_selection();
        levellayer0loop04_1015_instances.clear_selection();
        hslayer1pipe6_3952_instances.clear_selection();
        levellayer116_366_instances.clear_selection();
        gimmickwaterturbine_2873_instances.clear_selection();
        gimmickconveyorbeltright_2840_instances.clear_selection();
        gimmickchainwalldown_2307_instances.clear_selection();
        hazardspikesdown_578_instances.clear_selection();
        fdlooplayer05_3663_instances.clear_selection();
        monitorwoodshield_342_instances.clear_selection();
        customtile17_3831_instances.clear_selection();
        customtile16_3830_instances.clear_selection();
        sbloop3_2226_instances.clear_selection();
        pressuredoor3_3489_instances.clear_selection();
        customtile27_3841_instances.clear_selection();
        jellyspring_757_instances.clear_selection();
        gimmickverticalhalfpipe3_1838_instances.clear_selection();
        redspringright_458_instances.clear_selection();
        levelthcollapsingplatform_3187_instances.clear_selection();
        objecttransporter_3360_instances.clear_selection();
        layer0loop_1757_instances.clear_selection();
        customtile6_3820_instances.clear_selection();
        customtile10_3824_instances.clear_selection();
        customtile19_3833_instances.clear_selection();
        customtile20_3834_instances.clear_selection();
        mastergroupsa_401_instances.clear_selection();
        active_2285_instances.clear_selection();
        levelcrystalspike_2263_instances.clear_selection();
        pllayer01_2981_instances.clear_selection();
        breakableaquabrick2_831_instances.clear_selection();
        gimmickmovingfloor3_1271_instances.clear_selection();
        fdlooplayer11_3655_instances.clear_selection();
        collapsingplatform_763_instances.clear_selection();
        monitorwatershield_344_instances.clear_selection();
        layer0loop6_1984_instances.clear_selection();
        breakablewall_1763_instances.clear_selection();
        monitormetalshield_346_instances.clear_selection();
        layer0loop2_1758_instances.clear_selection();
        gimmickmovingpillar1_1423_instances.clear_selection();
        levelicebarrier_2472_instances.clear_selection();
        hazardspikesright2_4021_instances.clear_selection();
        tbpipeloop6_2831_instances.clear_selection();
        levellayer03_1521_instances.clear_selection();
        monitorkeystone_581_instances.clear_selection();
        rmalternatepath_1436_instances.clear_selection();
        objectvanishingblock_3057_instances.clear_selection();
        fdlooplayer01_3658_instances.clear_selection();
        yellowspringright_452_instances.clear_selection();
        customtile24_3838_instances.clear_selection();
        lockedlabdoorbarrier_3557_instances.clear_selection();
        pllayer02_2982_instances.clear_selection();
        sbloop4_2239_instances.clear_selection();
        levellayer015_1277_instances.clear_selection();
        layer1loop3_1761_instances.clear_selection();
        customtile11_3825_instances.clear_selection();
        jcloop2_2463_instances.clear_selection();
        turningspring_1975_instances.clear_selection();
        levelcrusher2_851_instances.clear_selection();
        redspringup_457_instances.clear_selection();
        levelminetrackswitch_1429_instances.clear_selection();
        monitorfireshield_345_instances.clear_selection();
        airlock1_3469_instances.clear_selection();
        gimmicklanternbridge1_1742_instances.clear_selection();
        gimmickconveyorbeltleft2_2847_instances.clear_selection();
        customtile13_3827_instances.clear_selection();
        gimmickmovingpillar3_1425_instances.clear_selection();
        collapsingsegment2_4025_instances.clear_selection();
        levellayer1loop02_1251_instances.clear_selection();
        bossclawbase_1409_instances.clear_selection();
        lightstonedoor1_1600_instances.clear_selection();
        bossgate_1893_instances.clear_selection();
        breakablerock2_1025_instances.clear_selection();
        keyboard_1955_instances.clear_selection();
        gimmickmovingpillar2_1424_instances.clear_selection();
        objectspiketrap_3851_instances.clear_selection();
        layer0loop3_1872_instances.clear_selection();
        switchdoor_756_instances.clear_selection();
        active3_2287_instances.clear_selection();
        gimmickverticalhalfpipe6_1839_instances.clear_selection();
        gimmickchainwallmaskdown_2320_instances.clear_selection();
        switchplatform_2113_instances.clear_selection();
        tbpipeloop7_2828_instances.clear_selection();
        levellayer1loop03_826_instances.clear_selection();
        fdlooplayer15_3664_instances.clear_selection();
        scrollingfloor2_3456_instances.clear_selection();
        customtile15_3829_instances.clear_selection();
        levellayer115_1101_instances.clear_selection();
        fdrotatingbarrier_3588_instances.clear_selection();
        fdlooplayer13_3657_instances.clear_selection();
        floorcandle2_4233_instances.clear_selection();
        gimmicklanternbridge3_1744_instances.clear_selection();
        monitorcrystals_341_instances.clear_selection();
        layer0loop5_1961_instances.clear_selection();
        breakableplrock_3010_instances.clear_selection();
        levellayer002_1276_instances.clear_selection();
        bosshatchdoor_3335_instances.clear_selection();
        gimmicklanternbridge6_1747_instances.clear_selection();
        jcloop3_2464_instances.clear_selection();
        bgloop2_3348_instances.clear_selection();
        tbpipeloop5_2827_instances.clear_selection();
        gimmicklanternbridge4_1745_instances.clear_selection();
        active2_2286_instances.clear_selection();
        levellayer1loop2_1520_instances.clear_selection();
        hslayer1pipe3_3941_instances.clear_selection();
        bossdoor_3214_instances.clear_selection();
        monitorcrate_426_instances.clear_selection();
        customtile25_3839_instances.clear_selection();
        sbloop6_2240_instances.clear_selection();
        monitorinvincibility_425_instances.clear_selection();
        gimmickconveyorbeltleft_2846_instances.clear_selection();
        gimmickcrusherplatform_2321_instances.clear_selection();
        gimmickverticalhalfpipe2_1840_instances.clear_selection();
        digspothole_1202_instances.clear_selection();
        fdlooplayer02_3656_instances.clear_selection();
        levellayer117_1503_instances.clear_selection();
        breakablefloor1_1775_instances.clear_selection();
        gimmicklanternbridge8_1749_instances.clear_selection();
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        // icache destruction
        minibossbonegolempiece5_1594_instances.clear_selection();
        goldplatform3_1752_instances.clear_selection();
        levelpistonplatform1_2739_instances.clear_selection();
        gimmickcrankplatformtop1_2823_instances.clear_selection();
        levelaxelplatform3_862_instances.clear_selection();
        waterfalllog_1029_instances.clear_selection();
        levelferriswheel1_1780_instances.clear_selection();
        fdplatform_3558_instances.clear_selection();
        levelfloatingplatform_542_instances.clear_selection();
        levelrmplatform_1522_instances.clear_selection();
        levelfdpushplatform_3555_instances.clear_selection();
        levelsbplatform3_2211_instances.clear_selection();
        carouselplatform_2030_instances.clear_selection();
        levellagoonplatform1_2990_instances.clear_selection();
        gimmickbridgelog_429_instances.clear_selection();
        gimmickdownhillplatform_3443_instances.clear_selection();
        levelferriswheel3_1782_instances.clear_selection();
        goldplatform1_1750_instances.clear_selection();
        levelhandcar_1431_instances.clear_selection();
        shipplatform1_2106_instances.clear_selection();
        laddertop_374_instances.clear_selection();
        levelfireplatform1_2668_instances.clear_selection();
        airventplatform_2690_instances.clear_selection();
        gimmickflyingleafplatformmask_2478_instances.clear_selection();
        gimmickrollingplatformcave_1513_instances.clear_selection();
        levelwaterplatform_1969_instances.clear_selection();
        levelcreekplatform_2440_instances.clear_selection();
        yellowspringup_451_instances.clear_selection();
        levelsbplatform1_2109_instances.clear_selection();
        gimmickbreakoutplatform_3060_instances.clear_selection();
        levelfloatingplatform3_1428_instances.clear_selection();
        levelmovingplatform01_1420_instances.clear_selection();
        active_2985_instances.clear_selection();
        gimmickbowarrowplatform_2993_instances.clear_selection();
        yellowspringupright_450_instances.clear_selection();
        goldplatform2_1751_instances.clear_selection();
        levelfloatingplatform_1048_instances.clear_selection();
        shipplatform3_2108_instances.clear_selection();
        gimmickstarportrailplatform2_3968_instances.clear_selection();
        redspringupright_455_instances.clear_selection();
        minibossgolempiece1_1266_instances.clear_selection();
        leveltrolleyplatform_1833_instances.clear_selection();
        levelglacierplatform2_3303_instances.clear_selection();
        redspringupleft_456_instances.clear_selection();
        gimmickcollapsingplatformleftbrick02_688_instances.clear_selection();
        bosstbplatform_2900_instances.clear_selection();
        levelferriswheel2_1781_instances.clear_selection();
        levelglacierplatform1_3274_instances.clear_selection();
        gimmickrebounderend_3966_instances.clear_selection();
        aquabrickplatform_762_instances.clear_selection();
        gimmickswingplatform_786_instances.clear_selection();
        levelspinplatform_2740_instances.clear_selection();
        spinninglogmask_1022_instances.clear_selection();
        yellowspringupleft_449_instances.clear_selection();
        shipplatform2_2107_instances.clear_selection();
        bgplatform1_3336_instances.clear_selection();
        levelvalleyplatform1_957_instances.clear_selection();
        levelaxelplatform2_675_instances.clear_selection();
        levelmovingplatform3_967_instances.clear_selection();
        levelaxelplatform1_674_instances.clear_selection();
        gimmickleafplatform2_2376_instances.clear_selection();
        escalatorleft_1966_instances.clear_selection();
        levelstarportplatform_3942_instances.clear_selection();
        gimmickdragontunnelmask2_1796_instances.clear_selection();
        planeplatform_2053_instances.clear_selection();
        gimmickleafplatform1_2375_instances.clear_selection();
        levelmovingplatform1_3856_instances.clear_selection();
        levelcrankferris_3337_instances.clear_selection();
        levelmovingplatform1_1980_instances.clear_selection();
        levellagoonplatform2_3003_instances.clear_selection();
        gimmickcrankplatformtop2_2824_instances.clear_selection();
        levelmovingplatform2_958_instances.clear_selection();
        gimmickdragontunnelmask1_1795_instances.clear_selection();
        fdlasertunnelplatform_3743_instances.clear_selection();
        minibossgolempiece2_1265_instances.clear_selection();
        levelfloatingplatform2_1403_instances.clear_selection();
        gimmickrollingplatform_1187_instances.clear_selection();
        escalatorright_1981_instances.clear_selection();
        crystalplatform_2332_instances.clear_selection();
        leveltrolleyplatform2_1834_instances.clear_selection();
        levelferriswheel4_1783_instances.clear_selection();
        gimmickdragontunnel1_1860_instances.clear_selection();
        gimmickstarportrailplatform_3967_instances.clear_selection();
        gimmickrisingswing_1421_instances.clear_selection();
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        // icache destruction
        generaledge02_4005_instances.clear_selection();
        generaledge03_4006_instances.clear_selection();
        generaledge04_4007_instances.clear_selection();
        generaledge05_4008_instances.clear_selection();
        generaledge01_4004_instances.clear_selection();
        for (QualifierIterator it(qualifier_9); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        crystal_474_instances.clear_selection();
        for (ObjectIterator it(crystal_474_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        effectsdust01_350_instances.clear_selection();
        for (ObjectIterator it(effectsdust01_350_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
            ((Active*)*it)->stop_animation();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectscrystalbit_340_instances.clear_selection();
        for (ObjectIterator it(effectscrystalbit_340_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
            ((Active*)*it)->stop_animation();
        }
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectcodecid_320_instances.clear_selection();
        for (ObjectIterator it(objectcodecid_320_instances); !it.end(); ++it) {
            ((Counter*)*it)->get_movement()->stop(false);
        }
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->get_movement()->stop(false);
        }
        monitorbroken_348_instances.clear_selection();
        for (ObjectIterator it(monitorbroken_348_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsheart_324_instances.clear_selection();
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        guienergy_129_instances.clear_selection();
        for (ObjectIterator it(guienergy_129_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        littlebubble_1084_instances.clear_selection();
        for (ObjectIterator it(littlebubble_1084_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bubblenumbers_446_instances.clear_selection();
        for (ObjectIterator it(bubblenumbers_446_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_2084_23_end: ;
}
void Frames::event_func_5578()
{
    // event 2086_23
    bool or_result_2086_23 = false;
    bool or_temp_result_2086_23_0 = false;
    {
        if (!(group_pause_1)) goto or_event_2086_23_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_2086_23_0_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_2086_23_0_end;
        or_result_2086_23 = true;
        or_temp_result_2086_23_0 = true;
    }
    or_event_2086_23_0_end: ;
    // event 2086_23
    bool or_temp_result_2086_23_1 = false;
    {
        if (!(group_pause_1)) goto or_event_2086_23_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_2086_23_1_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_2086_23_1_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (0))) goto or_event_2086_23_1_end;
        or_result_2086_23 = true;
        or_temp_result_2086_23_1 = true;
        or_event_2086_23_1_end: ;
        if (!or_result_2086_23) goto or_final_or_event_2086_23_1_end;
        ((Active*)get_instance(guipause_472_instances))->set_visible(false);
        media.resume_samples();
        ((Active*)get_instance(guipause_472_instances))->alterables->values.set(0, 2);
        if (!group_main_engine_1) {
            group_main_engine_1 = true;
        }
        qualifier_20.clear_selection();
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(playerskinsash_435_instances))->start_animation();
        ((Active*)get_instance(playerskinsashhair_434_instances))->start_animation();
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        shieldinstashield_376_instances.clear_selection();
        for (ObjectIterator it(shieldinstashield_376_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        shieldwood_330_instances.clear_selection();
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        shieldflamefront_333_instances.clear_selection();
        for (ObjectIterator it(shieldflamefront_333_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        shieldflameback_332_instances.clear_selection();
        for (ObjectIterator it(shieldflameback_332_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        shieldmagnetic_334_instances.clear_selection();
        for (ObjectIterator it(shieldmagnetic_334_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        shieldearth_331_instances.clear_selection();
        for (ObjectIterator it(shieldearth_331_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        objectpetal_319_instances.clear_selection();
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        objectkeystone_328_instances.clear_selection();
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        objectcodec_371_instances.clear_selection();
        for (ObjectIterator it(objectcodec_371_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        objectcrystal_296_instances.clear_selection();
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
            ((Active*)*it)->get_movement()->start();
        }
        enemypellet_881_instances.clear_selection();
        for (ObjectIterator it(enemypellet_881_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
            ((Active*)*it)->get_movement()->start();
        }
        effectsexplosion01_326_instances.clear_selection();
        for (ObjectIterator it(effectsexplosion01_326_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectsexplosion02_428_instances.clear_selection();
        for (ObjectIterator it(effectsexplosion02_428_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectsexplosion06_329_instances.clear_selection();
        for (ObjectIterator it(effectsexplosion06_329_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectsdust_322_instances.clear_selection();
        for (ObjectIterator it(effectsdust_322_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectshade_373_instances.clear_selection();
        for (ObjectIterator it(effectshade_373_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        thunderspark_356_instances.clear_selection();
        for (ObjectIterator it(thunderspark_356_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectswatersplash_433_instances.clear_selection();
        for (ObjectIterator it(effectswatersplash_433_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        sparkle1_317_instances.clear_selection();
        for (ObjectIterator it(sparkle1_317_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        sparkle2_351_instances.clear_selection();
        for (ObjectIterator it(sparkle2_351_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        sparkle3_352_instances.clear_selection();
        for (ObjectIterator it(sparkle3_352_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        sparkle4_353_instances.clear_selection();
        for (ObjectIterator it(sparkle4_353_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        sparkle5_262_instances.clear_selection();
        for (ObjectIterator it(sparkle5_262_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ringsparkle_193_instances.clear_selection();
        for (ObjectIterator it(ringsparkle_193_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectsdebris_336_instances.clear_selection();
        for (ObjectIterator it(effectsdebris_336_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
            ((Active*)*it)->get_movement()->start();
        }
        effectwarning_1081_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemysporeprojectile_987_instances.clear_selection();
        for (ObjectIterator it(enemysporeprojectile_987_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
            ((Active*)*it)->get_movement()->start();
        }
        for (ObjectIterator it(bosssnakebody_1013_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bossfireball_985_instances.clear_selection();
        for (ObjectIterator it(bossfireball_985_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
            ((Active*)*it)->get_movement()->start();
        }
        ((Active*)get_instance(bossbouncemode_1098_instances))->get_movement()->start();
        for (ObjectIterator it(bosssnakebody_1013_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        effectsspringbeam_489_instances.clear_selection();
        for (ObjectIterator it(effectsspringbeam_489_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        // icache destruction
        hslayer0pipe6_3959_instances.clear_selection();
        largecolumn2_1877_instances.clear_selection();
        levelelectriccrusher_3556_instances.clear_selection();
        levellayer1loop03_1102_instances.clear_selection();
        bosscrystalspire_2308_instances.clear_selection();
        pushableblock3_1410_instances.clear_selection();
        gimmickverticalhalfpipe4_1837_instances.clear_selection();
        fdlooplayer12_3651_instances.clear_selection();
        hslayer0pipe_3954_instances.clear_selection();
        playeractionvaluesb_405_instances.clear_selection();
        bosstunnel2_1093_instances.clear_selection();
        objectteleblockmask_3269_instances.clear_selection();
        customtile18_3832_instances.clear_selection();
        gimmickchainwallup_2306_instances.clear_selection();
        hslayer0pipe7_3960_instances.clear_selection();
        sbloop7_2289_instances.clear_selection();
        gimmicklanternbridge2_1743_instances.clear_selection();
        hslayer1pipe5_3951_instances.clear_selection();
        largecolumn_1876_instances.clear_selection();
        levellayer101_1248_instances.clear_selection();
        hslayer0pipe5_3958_instances.clear_selection();
        gimmickmovingfloor2_1270_instances.clear_selection();
        gimmickconveyorbeltright3_2842_instances.clear_selection();
        hazardspikesright_580_instances.clear_selection();
        yellowspringdown_454_instances.clear_selection();
        layer0loop4_1960_instances.clear_selection();
        levelthcollapsingplatformpiece_3188_instances.clear_selection();
        levelballtunnel1_1049_instances.clear_selection();
        levelcrusher1_790_instances.clear_selection();
        levelsbmovingblock1_2325_instances.clear_selection();
        bgloop1_3347_instances.clear_selection();
        fdlooplayer03_3654_instances.clear_selection();
        sbloop2_2225_instances.clear_selection();
        customtile3_3817_instances.clear_selection();
        levellayer1loop01_1250_instances.clear_selection();
        hazardfloortrap_2770_instances.clear_selection();
        pllayer12_2987_instances.clear_selection();
        customtile1_3815_instances.clear_selection();
        scrollingfloor_2036_instances.clear_selection();
        yellowspringleft_453_instances.clear_selection();
        playerblocker_2778_instances.clear_selection();
        objectswitchblock1_3355_instances.clear_selection();
        leveljccollapsingplatformpiece_2443_instances.clear_selection();
        hazardspikesup2_4020_instances.clear_selection();
        gimmicklanternbridge7_1748_instances.clear_selection();
        levellayer02_1254_instances.clear_selection();
        customtile7_3821_instances.clear_selection();
        gimmickconveyorbeltleft3_2848_instances.clear_selection();
        customtile5_3819_instances.clear_selection();
        pllayer11_2980_instances.clear_selection();
        levellift_2669_instances.clear_selection();
        gimmicklanternbridge5_1746_instances.clear_selection();
        breakableaquabrick_761_instances.clear_selection();
        gimmickaxletunnel_1278_instances.clear_selection();
        hslayer1pipe4_3950_instances.clear_selection();
        objectexplosiveblock_2730_instances.clear_selection();
        switchcolumnfront1_1185_instances.clear_selection();
        pushableblock4_2284_instances.clear_selection();
        pushableblock1_550_instances.clear_selection();
        ramp2_1871_instances.clear_selection();
        tbpipeloop9_2845_instances.clear_selection();
        active4_2288_instances.clear_selection();
        pushableblock2_1028_instances.clear_selection();
        sbloop1_2224_instances.clear_selection();
        leveljccollapsingplatform_2460_instances.clear_selection();
        gimmickelevator2_1414_instances.clear_selection();
        spiraltunnelmask_976_instances.clear_selection();
        gimmickteetertotter_1842_instances.clear_selection();
        levelhideoutplatform1_3180_instances.clear_selection();
        tbpipeloop2_2826_instances.clear_selection();
        customtile23_3837_instances.clear_selection();
        gimmickconveyorbeltright2_2841_instances.clear_selection();
        hslayer1pipe_3948_instances.clear_selection();
        minibossbarrier_942_instances.clear_selection();
        rmalternatepath2_1395_instances.clear_selection();
        airlock4_3470_instances.clear_selection();
        spikeceiling_1583_instances.clear_selection();
        gimmickdrillplatform_1519_instances.clear_selection();
        gimmickrelicpanel_1194_instances.clear_selection();
        monitorbomb_582_instances.clear_selection();
        hslayer0pipe4_3957_instances.clear_selection();
        hslayer1pipe7_3953_instances.clear_selection();
        objectbiglift_3589_instances.clear_selection();
        redspringdown_460_instances.clear_selection();
        hslayer0pipe3_3956_instances.clear_selection();
        hslayer0pipe2_3955_instances.clear_selection();
        hslayer1pipe2_3949_instances.clear_selection();
        lightstonedoor2_1601_instances.clear_selection();
        fdlooplayer04_3662_instances.clear_selection();
        ramp1_1884_instances.clear_selection();
        switchdoor2_772_instances.clear_selection();
        breakableruins_1200_instances.clear_selection();
        gimmickchainwallmaskup_2322_instances.clear_selection();
        customtile22_3836_instances.clear_selection();
        gimmickrotatingpipe_819_instances.clear_selection();
        enemymagnetizercrate_2316_instances.clear_selection();
        gimmickmovingfloor1_1269_instances.clear_selection();
        customtile4_3818_instances.clear_selection();
        layer0block_1887_instances.clear_selection();
        monitorearthshield_343_instances.clear_selection();
        tbpipeloop8_2844_instances.clear_selection();
        tbpipeloop10_2871_instances.clear_selection();
        corkscrewdoor_3553_instances.clear_selection();
        gimmickverticalhalfpipe5_1841_instances.clear_selection();
        customtile2_3816_instances.clear_selection();
        gimmicksnowspiremask_3270_instances.clear_selection();
        lockeddoorbarrier_2689_instances.clear_selection();
        slimefloor_857_instances.clear_selection();
        levellayer115_365_instances.clear_selection();
        treetrunk_1050_instances.clear_selection();
        customtile14_3828_instances.clear_selection();
        customtile12_3826_instances.clear_selection();
        monitor1up_427_instances.clear_selection();
        objectswitchblock2_3356_instances.clear_selection();
        customtile26_3840_instances.clear_selection();
        objectspinningbeam_825_instances.clear_selection();
        levelfireplatform2_2761_instances.clear_selection();
        levellayer016_1014_instances.clear_selection();
        collapsingsegment1_4023_instances.clear_selection();
        sbloop5_2238_instances.clear_selection();
        layer1loop_1760_instances.clear_selection();
        redspringleft_459_instances.clear_selection();
        levellayer001_1253_instances.clear_selection();
        levelscrollingplatform1_2684_instances.clear_selection();
        bgloop3_3349_instances.clear_selection();
        customtile21_3835_instances.clear_selection();
        monitorrings_424_instances.clear_selection();
        gimmickverticalhalfpipe1_1836_instances.clear_selection();
        tbpipeloop4_2830_instances.clear_selection();
        slimeraft_861_instances.clear_selection();
        active_1412_instances.clear_selection();
        levelballtunnel3_2281_instances.clear_selection();
        gimmickrelicflippanel_1256_instances.clear_selection();
        hazardspikesleft_579_instances.clear_selection();
        layer1loop2_1759_instances.clear_selection();
        playeractionvaluesa_404_instances.clear_selection();
        gimmickelevator_2035_instances.clear_selection();
        enemybullfragmask_2435_instances.clear_selection();
        breakablefloor2_1776_instances.clear_selection();
        jcslidingplatform_2430_instances.clear_selection();
        tbpipeloop11_2872_instances.clear_selection();
        tbpipeloop1_2825_instances.clear_selection();
        gimmickrotatingpipebase_822_instances.clear_selection();
        levelscrollingplatform2_2685_instances.clear_selection();
        gimmickrollingarchbase_1740_instances.clear_selection();
        minibossbulldozerhitbox_1791_instances.clear_selection();
        levelballtunnel2_2280_instances.clear_selection();
        minibosstrapdoor_2744_instances.clear_selection();
        jcloop4_2462_instances.clear_selection();
        hazardspikesup_577_instances.clear_selection();
        breakablerock_969_instances.clear_selection();
        tbpipeloop3_2829_instances.clear_selection();
        jcloop1_2461_instances.clear_selection();
        fdlooplayer14_3661_instances.clear_selection();
        levelcrusher1_850_instances.clear_selection();
        levellayer0loop04_1015_instances.clear_selection();
        hslayer1pipe6_3952_instances.clear_selection();
        levellayer116_366_instances.clear_selection();
        gimmickwaterturbine_2873_instances.clear_selection();
        gimmickconveyorbeltright_2840_instances.clear_selection();
        gimmickchainwalldown_2307_instances.clear_selection();
        hazardspikesdown_578_instances.clear_selection();
        fdlooplayer05_3663_instances.clear_selection();
        monitorwoodshield_342_instances.clear_selection();
        customtile17_3831_instances.clear_selection();
        customtile16_3830_instances.clear_selection();
        sbloop3_2226_instances.clear_selection();
        pressuredoor3_3489_instances.clear_selection();
        customtile27_3841_instances.clear_selection();
        jellyspring_757_instances.clear_selection();
        gimmickverticalhalfpipe3_1838_instances.clear_selection();
        redspringright_458_instances.clear_selection();
        levelthcollapsingplatform_3187_instances.clear_selection();
        objecttransporter_3360_instances.clear_selection();
        layer0loop_1757_instances.clear_selection();
        customtile6_3820_instances.clear_selection();
        customtile10_3824_instances.clear_selection();
        customtile19_3833_instances.clear_selection();
        customtile20_3834_instances.clear_selection();
        mastergroupsa_401_instances.clear_selection();
        active_2285_instances.clear_selection();
        levelcrystalspike_2263_instances.clear_selection();
        pllayer01_2981_instances.clear_selection();
        breakableaquabrick2_831_instances.clear_selection();
        gimmickmovingfloor3_1271_instances.clear_selection();
        fdlooplayer11_3655_instances.clear_selection();
        collapsingplatform_763_instances.clear_selection();
        monitorwatershield_344_instances.clear_selection();
        layer0loop6_1984_instances.clear_selection();
        breakablewall_1763_instances.clear_selection();
        monitormetalshield_346_instances.clear_selection();
        layer0loop2_1758_instances.clear_selection();
        gimmickmovingpillar1_1423_instances.clear_selection();
        levelicebarrier_2472_instances.clear_selection();
        hazardspikesright2_4021_instances.clear_selection();
        tbpipeloop6_2831_instances.clear_selection();
        levellayer03_1521_instances.clear_selection();
        monitorkeystone_581_instances.clear_selection();
        rmalternatepath_1436_instances.clear_selection();
        objectvanishingblock_3057_instances.clear_selection();
        fdlooplayer01_3658_instances.clear_selection();
        yellowspringright_452_instances.clear_selection();
        customtile24_3838_instances.clear_selection();
        lockedlabdoorbarrier_3557_instances.clear_selection();
        pllayer02_2982_instances.clear_selection();
        sbloop4_2239_instances.clear_selection();
        levellayer015_1277_instances.clear_selection();
        layer1loop3_1761_instances.clear_selection();
        customtile11_3825_instances.clear_selection();
        jcloop2_2463_instances.clear_selection();
        turningspring_1975_instances.clear_selection();
        levelcrusher2_851_instances.clear_selection();
        redspringup_457_instances.clear_selection();
        levelminetrackswitch_1429_instances.clear_selection();
        monitorfireshield_345_instances.clear_selection();
        airlock1_3469_instances.clear_selection();
        gimmicklanternbridge1_1742_instances.clear_selection();
        gimmickconveyorbeltleft2_2847_instances.clear_selection();
        customtile13_3827_instances.clear_selection();
        gimmickmovingpillar3_1425_instances.clear_selection();
        collapsingsegment2_4025_instances.clear_selection();
        levellayer1loop02_1251_instances.clear_selection();
        bossclawbase_1409_instances.clear_selection();
        lightstonedoor1_1600_instances.clear_selection();
        bossgate_1893_instances.clear_selection();
        breakablerock2_1025_instances.clear_selection();
        keyboard_1955_instances.clear_selection();
        gimmickmovingpillar2_1424_instances.clear_selection();
        objectspiketrap_3851_instances.clear_selection();
        layer0loop3_1872_instances.clear_selection();
        switchdoor_756_instances.clear_selection();
        active3_2287_instances.clear_selection();
        gimmickverticalhalfpipe6_1839_instances.clear_selection();
        gimmickchainwallmaskdown_2320_instances.clear_selection();
        switchplatform_2113_instances.clear_selection();
        tbpipeloop7_2828_instances.clear_selection();
        levellayer1loop03_826_instances.clear_selection();
        fdlooplayer15_3664_instances.clear_selection();
        scrollingfloor2_3456_instances.clear_selection();
        customtile15_3829_instances.clear_selection();
        levellayer115_1101_instances.clear_selection();
        fdrotatingbarrier_3588_instances.clear_selection();
        fdlooplayer13_3657_instances.clear_selection();
        floorcandle2_4233_instances.clear_selection();
        gimmicklanternbridge3_1744_instances.clear_selection();
        monitorcrystals_341_instances.clear_selection();
        layer0loop5_1961_instances.clear_selection();
        breakableplrock_3010_instances.clear_selection();
        levellayer002_1276_instances.clear_selection();
        bosshatchdoor_3335_instances.clear_selection();
        gimmicklanternbridge6_1747_instances.clear_selection();
        jcloop3_2464_instances.clear_selection();
        bgloop2_3348_instances.clear_selection();
        tbpipeloop5_2827_instances.clear_selection();
        gimmicklanternbridge4_1745_instances.clear_selection();
        active2_2286_instances.clear_selection();
        levellayer1loop2_1520_instances.clear_selection();
        hslayer1pipe3_3941_instances.clear_selection();
        bossdoor_3214_instances.clear_selection();
        monitorcrate_426_instances.clear_selection();
        customtile25_3839_instances.clear_selection();
        sbloop6_2240_instances.clear_selection();
        monitorinvincibility_425_instances.clear_selection();
        gimmickconveyorbeltleft_2846_instances.clear_selection();
        gimmickcrusherplatform_2321_instances.clear_selection();
        gimmickverticalhalfpipe2_1840_instances.clear_selection();
        digspothole_1202_instances.clear_selection();
        fdlooplayer02_3656_instances.clear_selection();
        levellayer117_1503_instances.clear_selection();
        breakablefloor1_1775_instances.clear_selection();
        gimmicklanternbridge8_1749_instances.clear_selection();
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        // icache destruction
        minibossbonegolempiece5_1594_instances.clear_selection();
        goldplatform3_1752_instances.clear_selection();
        levelpistonplatform1_2739_instances.clear_selection();
        gimmickcrankplatformtop1_2823_instances.clear_selection();
        levelaxelplatform3_862_instances.clear_selection();
        waterfalllog_1029_instances.clear_selection();
        levelferriswheel1_1780_instances.clear_selection();
        fdplatform_3558_instances.clear_selection();
        levelfloatingplatform_542_instances.clear_selection();
        levelrmplatform_1522_instances.clear_selection();
        levelfdpushplatform_3555_instances.clear_selection();
        levelsbplatform3_2211_instances.clear_selection();
        carouselplatform_2030_instances.clear_selection();
        levellagoonplatform1_2990_instances.clear_selection();
        gimmickbridgelog_429_instances.clear_selection();
        gimmickdownhillplatform_3443_instances.clear_selection();
        levelferriswheel3_1782_instances.clear_selection();
        goldplatform1_1750_instances.clear_selection();
        levelhandcar_1431_instances.clear_selection();
        shipplatform1_2106_instances.clear_selection();
        laddertop_374_instances.clear_selection();
        levelfireplatform1_2668_instances.clear_selection();
        airventplatform_2690_instances.clear_selection();
        gimmickflyingleafplatformmask_2478_instances.clear_selection();
        gimmickrollingplatformcave_1513_instances.clear_selection();
        levelwaterplatform_1969_instances.clear_selection();
        levelcreekplatform_2440_instances.clear_selection();
        yellowspringup_451_instances.clear_selection();
        levelsbplatform1_2109_instances.clear_selection();
        gimmickbreakoutplatform_3060_instances.clear_selection();
        levelfloatingplatform3_1428_instances.clear_selection();
        levelmovingplatform01_1420_instances.clear_selection();
        active_2985_instances.clear_selection();
        gimmickbowarrowplatform_2993_instances.clear_selection();
        yellowspringupright_450_instances.clear_selection();
        goldplatform2_1751_instances.clear_selection();
        levelfloatingplatform_1048_instances.clear_selection();
        shipplatform3_2108_instances.clear_selection();
        gimmickstarportrailplatform2_3968_instances.clear_selection();
        redspringupright_455_instances.clear_selection();
        minibossgolempiece1_1266_instances.clear_selection();
        leveltrolleyplatform_1833_instances.clear_selection();
        levelglacierplatform2_3303_instances.clear_selection();
        redspringupleft_456_instances.clear_selection();
        gimmickcollapsingplatformleftbrick02_688_instances.clear_selection();
        bosstbplatform_2900_instances.clear_selection();
        levelferriswheel2_1781_instances.clear_selection();
        levelglacierplatform1_3274_instances.clear_selection();
        gimmickrebounderend_3966_instances.clear_selection();
        aquabrickplatform_762_instances.clear_selection();
        gimmickswingplatform_786_instances.clear_selection();
        levelspinplatform_2740_instances.clear_selection();
        spinninglogmask_1022_instances.clear_selection();
        yellowspringupleft_449_instances.clear_selection();
        shipplatform2_2107_instances.clear_selection();
        bgplatform1_3336_instances.clear_selection();
        levelvalleyplatform1_957_instances.clear_selection();
        levelaxelplatform2_675_instances.clear_selection();
        levelmovingplatform3_967_instances.clear_selection();
        levelaxelplatform1_674_instances.clear_selection();
        gimmickleafplatform2_2376_instances.clear_selection();
        escalatorleft_1966_instances.clear_selection();
        levelstarportplatform_3942_instances.clear_selection();
        gimmickdragontunnelmask2_1796_instances.clear_selection();
        planeplatform_2053_instances.clear_selection();
        gimmickleafplatform1_2375_instances.clear_selection();
        levelmovingplatform1_3856_instances.clear_selection();
        levelcrankferris_3337_instances.clear_selection();
        levelmovingplatform1_1980_instances.clear_selection();
        levellagoonplatform2_3003_instances.clear_selection();
        gimmickcrankplatformtop2_2824_instances.clear_selection();
        levelmovingplatform2_958_instances.clear_selection();
        gimmickdragontunnelmask1_1795_instances.clear_selection();
        fdlasertunnelplatform_3743_instances.clear_selection();
        minibossgolempiece2_1265_instances.clear_selection();
        levelfloatingplatform2_1403_instances.clear_selection();
        gimmickrollingplatform_1187_instances.clear_selection();
        escalatorright_1981_instances.clear_selection();
        crystalplatform_2332_instances.clear_selection();
        leveltrolleyplatform2_1834_instances.clear_selection();
        levelferriswheel4_1783_instances.clear_selection();
        gimmickdragontunnel1_1860_instances.clear_selection();
        gimmickstarportrailplatform_3967_instances.clear_selection();
        gimmickrisingswing_1421_instances.clear_selection();
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        // icache destruction
        generaledge02_4005_instances.clear_selection();
        generaledge03_4006_instances.clear_selection();
        generaledge04_4007_instances.clear_selection();
        generaledge05_4008_instances.clear_selection();
        generaledge01_4004_instances.clear_selection();
        for (QualifierIterator it(qualifier_9); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(crystal_474_instances))->set_visible(false);
        effectsdust01_350_instances.clear_selection();
        for (ObjectIterator it(effectsdust01_350_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
            ((Active*)*it)->start_animation();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectscrystalbit_340_instances.clear_selection();
        for (ObjectIterator it(effectscrystalbit_340_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
            ((Active*)*it)->start_animation();
        }
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(playerreflect_464_instances))->start_animation();
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        objectcodecid_320_instances.clear_selection();
        for (ObjectIterator it(objectcodecid_320_instances); !it.end(); ++it) {
            ((Counter*)*it)->get_movement()->start();
        }
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
            ((Active*)*it)->get_movement()->start();
        }
        monitorbroken_348_instances.clear_selection();
        for (ObjectIterator it(monitorbroken_348_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectsheart_324_instances.clear_selection();
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(guienergy_129_instances))->start_animation();
        littlebubble_1084_instances.clear_selection();
        for (ObjectIterator it(littlebubble_1084_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(bubblenumbers_446_instances))->start_animation();
    }
    or_final_or_event_2086_23_1_end: ;
}
void Frames::event_func_5579()
{
    // event 2095_23
    {
        if (!(group_pause_1)) goto event_2095_23_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto event_2095_23_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto event_2095_23_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (1))) goto event_2095_23_end;
        if (!((global_values->get(1)) == (5))) goto event_2095_23_end;
        media.play_id(SOUND_UI_PAUSE_63, -1, 1);
        {
            loop_weaponpause_running = true;
            int times = int(1);
            loop_weaponpause_index = 0;
            while (loop_weaponpause_index < times) {
                loop_weaponpause_23();
                if (!loop_weaponpause_running) break;
                loop_weaponpause_index++;
            }
        }
        // {}
        // {}
    }
    event_2095_23_end: ;
}
void Frames::event_func_5580()
{
    // event 2098_23
    {
        if (!(group_pause_1)) goto event_2098_23_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (3))) goto event_2098_23_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_2098_23_end;
        {
            loop_restart_running = true;
            int times = int(1);
            loop_restart_index = 0;
            while (loop_restart_index < times) {
                loop_restart_23();
                if (!loop_restart_running) break;
                loop_restart_index++;
            }
        }
        // {}
        // {(24, 2): 'levelcardfade2_24_instances'}
    }
    event_2098_23_end: ;
}
void Frames::event_func_5581()
{
    // event 2102_23
    {
        // group: Slowdown Effect
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(1)) > (0))) goto event_2102_23_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(2)%MathHelper()%((Active*)get_instance(guipause_472_instances))->alterables->values.get(1)) != (0))) goto event_2102_23_end;
        if (not_always_2102_23 > loop_count) {
            not_always_2102_23 = loop_count + 2;
            goto event_2102_23_end;
        }
        not_always_2102_23 = loop_count + 2;
            group_main_engine_1 = false;
    
        qualifier_20.clear_selection();
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(playerskinsash_435_instances))->stop_animation();
        ((Active*)get_instance(playerskinsashhair_434_instances))->stop_animation();
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        shieldinstashield_376_instances.clear_selection();
        for (ObjectIterator it(shieldinstashield_376_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        shieldwood_330_instances.clear_selection();
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        shieldearth_331_instances.clear_selection();
        for (ObjectIterator it(shieldearth_331_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        shieldflamefront_333_instances.clear_selection();
        for (ObjectIterator it(shieldflamefront_333_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        shieldflameback_332_instances.clear_selection();
        for (ObjectIterator it(shieldflameback_332_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        shieldmagnetic_334_instances.clear_selection();
        for (ObjectIterator it(shieldmagnetic_334_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectpetal_319_instances.clear_selection();
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectkeystone_328_instances.clear_selection();
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectcodec_371_instances.clear_selection();
        for (ObjectIterator it(objectcodec_371_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        objectcrystal_296_instances.clear_selection();
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->get_movement()->stop(false);
        }
        enemypellet_881_instances.clear_selection();
        for (ObjectIterator it(enemypellet_881_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->get_movement()->stop(false);
        }
        effectsexplosion01_326_instances.clear_selection();
        for (ObjectIterator it(effectsexplosion01_326_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsexplosion02_428_instances.clear_selection();
        for (ObjectIterator it(effectsexplosion02_428_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsexplosion06_329_instances.clear_selection();
        for (ObjectIterator it(effectsexplosion06_329_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsdust_322_instances.clear_selection();
        for (ObjectIterator it(effectsdust_322_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectshade_373_instances.clear_selection();
        for (ObjectIterator it(effectshade_373_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        thunderspark_356_instances.clear_selection();
        for (ObjectIterator it(thunderspark_356_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectswatersplash_433_instances.clear_selection();
        for (ObjectIterator it(effectswatersplash_433_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        sparkle1_317_instances.clear_selection();
        for (ObjectIterator it(sparkle1_317_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        sparkle2_351_instances.clear_selection();
        for (ObjectIterator it(sparkle2_351_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        sparkle3_352_instances.clear_selection();
        for (ObjectIterator it(sparkle3_352_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        sparkle4_353_instances.clear_selection();
        for (ObjectIterator it(sparkle4_353_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        sparkle5_262_instances.clear_selection();
        for (ObjectIterator it(sparkle5_262_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ringsparkle_193_instances.clear_selection();
        for (ObjectIterator it(ringsparkle_193_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsdebris_336_instances.clear_selection();
        for (ObjectIterator it(effectsdebris_336_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->get_movement()->stop(false);
        }
        effectwarning_1081_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemysporeprojectile_987_instances.clear_selection();
        for (ObjectIterator it(enemysporeprojectile_987_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->get_movement()->stop(false);
        }
        for (ObjectIterator it(bosssnakebody_1013_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bossfireball_985_instances.clear_selection();
        for (ObjectIterator it(bossfireball_985_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->get_movement()->stop(false);
        }
        ((Active*)get_instance(bossbouncemode_1098_instances))->get_movement()->stop(false);
        for (ObjectIterator it(bosssnakebody_1013_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        effectsspringbeam_489_instances.clear_selection();
        for (ObjectIterator it(effectsspringbeam_489_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        // icache destruction
        hslayer0pipe6_3959_instances.clear_selection();
        largecolumn2_1877_instances.clear_selection();
        levelelectriccrusher_3556_instances.clear_selection();
        levellayer1loop03_1102_instances.clear_selection();
        bosscrystalspire_2308_instances.clear_selection();
        pushableblock3_1410_instances.clear_selection();
        gimmickverticalhalfpipe4_1837_instances.clear_selection();
        fdlooplayer12_3651_instances.clear_selection();
        hslayer0pipe_3954_instances.clear_selection();
        playeractionvaluesb_405_instances.clear_selection();
        bosstunnel2_1093_instances.clear_selection();
        objectteleblockmask_3269_instances.clear_selection();
        customtile18_3832_instances.clear_selection();
        gimmickchainwallup_2306_instances.clear_selection();
        hslayer0pipe7_3960_instances.clear_selection();
        sbloop7_2289_instances.clear_selection();
        gimmicklanternbridge2_1743_instances.clear_selection();
        hslayer1pipe5_3951_instances.clear_selection();
        largecolumn_1876_instances.clear_selection();
        levellayer101_1248_instances.clear_selection();
        hslayer0pipe5_3958_instances.clear_selection();
        gimmickmovingfloor2_1270_instances.clear_selection();
        gimmickconveyorbeltright3_2842_instances.clear_selection();
        hazardspikesright_580_instances.clear_selection();
        yellowspringdown_454_instances.clear_selection();
        layer0loop4_1960_instances.clear_selection();
        levelthcollapsingplatformpiece_3188_instances.clear_selection();
        levelballtunnel1_1049_instances.clear_selection();
        levelcrusher1_790_instances.clear_selection();
        levelsbmovingblock1_2325_instances.clear_selection();
        bgloop1_3347_instances.clear_selection();
        fdlooplayer03_3654_instances.clear_selection();
        sbloop2_2225_instances.clear_selection();
        customtile3_3817_instances.clear_selection();
        levellayer1loop01_1250_instances.clear_selection();
        hazardfloortrap_2770_instances.clear_selection();
        pllayer12_2987_instances.clear_selection();
        customtile1_3815_instances.clear_selection();
        scrollingfloor_2036_instances.clear_selection();
        yellowspringleft_453_instances.clear_selection();
        playerblocker_2778_instances.clear_selection();
        objectswitchblock1_3355_instances.clear_selection();
        leveljccollapsingplatformpiece_2443_instances.clear_selection();
        hazardspikesup2_4020_instances.clear_selection();
        gimmicklanternbridge7_1748_instances.clear_selection();
        levellayer02_1254_instances.clear_selection();
        customtile7_3821_instances.clear_selection();
        gimmickconveyorbeltleft3_2848_instances.clear_selection();
        customtile5_3819_instances.clear_selection();
        pllayer11_2980_instances.clear_selection();
        levellift_2669_instances.clear_selection();
        gimmicklanternbridge5_1746_instances.clear_selection();
        breakableaquabrick_761_instances.clear_selection();
        gimmickaxletunnel_1278_instances.clear_selection();
        hslayer1pipe4_3950_instances.clear_selection();
        objectexplosiveblock_2730_instances.clear_selection();
        switchcolumnfront1_1185_instances.clear_selection();
        pushableblock4_2284_instances.clear_selection();
        pushableblock1_550_instances.clear_selection();
        ramp2_1871_instances.clear_selection();
        tbpipeloop9_2845_instances.clear_selection();
        active4_2288_instances.clear_selection();
        pushableblock2_1028_instances.clear_selection();
        sbloop1_2224_instances.clear_selection();
        leveljccollapsingplatform_2460_instances.clear_selection();
        gimmickelevator2_1414_instances.clear_selection();
        spiraltunnelmask_976_instances.clear_selection();
        gimmickteetertotter_1842_instances.clear_selection();
        levelhideoutplatform1_3180_instances.clear_selection();
        tbpipeloop2_2826_instances.clear_selection();
        customtile23_3837_instances.clear_selection();
        gimmickconveyorbeltright2_2841_instances.clear_selection();
        hslayer1pipe_3948_instances.clear_selection();
        minibossbarrier_942_instances.clear_selection();
        rmalternatepath2_1395_instances.clear_selection();
        airlock4_3470_instances.clear_selection();
        spikeceiling_1583_instances.clear_selection();
        gimmickdrillplatform_1519_instances.clear_selection();
        gimmickrelicpanel_1194_instances.clear_selection();
        monitorbomb_582_instances.clear_selection();
        hslayer0pipe4_3957_instances.clear_selection();
        hslayer1pipe7_3953_instances.clear_selection();
        objectbiglift_3589_instances.clear_selection();
        redspringdown_460_instances.clear_selection();
        hslayer0pipe3_3956_instances.clear_selection();
        hslayer0pipe2_3955_instances.clear_selection();
        hslayer1pipe2_3949_instances.clear_selection();
        lightstonedoor2_1601_instances.clear_selection();
        fdlooplayer04_3662_instances.clear_selection();
        ramp1_1884_instances.clear_selection();
        switchdoor2_772_instances.clear_selection();
        breakableruins_1200_instances.clear_selection();
        gimmickchainwallmaskup_2322_instances.clear_selection();
        customtile22_3836_instances.clear_selection();
        gimmickrotatingpipe_819_instances.clear_selection();
        enemymagnetizercrate_2316_instances.clear_selection();
        gimmickmovingfloor1_1269_instances.clear_selection();
        customtile4_3818_instances.clear_selection();
        layer0block_1887_instances.clear_selection();
        monitorearthshield_343_instances.clear_selection();
        tbpipeloop8_2844_instances.clear_selection();
        tbpipeloop10_2871_instances.clear_selection();
        corkscrewdoor_3553_instances.clear_selection();
        gimmickverticalhalfpipe5_1841_instances.clear_selection();
        customtile2_3816_instances.clear_selection();
        gimmicksnowspiremask_3270_instances.clear_selection();
        lockeddoorbarrier_2689_instances.clear_selection();
        slimefloor_857_instances.clear_selection();
        levellayer115_365_instances.clear_selection();
        treetrunk_1050_instances.clear_selection();
        customtile14_3828_instances.clear_selection();
        customtile12_3826_instances.clear_selection();
        monitor1up_427_instances.clear_selection();
        objectswitchblock2_3356_instances.clear_selection();
        customtile26_3840_instances.clear_selection();
        objectspinningbeam_825_instances.clear_selection();
        levelfireplatform2_2761_instances.clear_selection();
        levellayer016_1014_instances.clear_selection();
        collapsingsegment1_4023_instances.clear_selection();
        sbloop5_2238_instances.clear_selection();
        layer1loop_1760_instances.clear_selection();
        redspringleft_459_instances.clear_selection();
        levellayer001_1253_instances.clear_selection();
        levelscrollingplatform1_2684_instances.clear_selection();
        bgloop3_3349_instances.clear_selection();
        customtile21_3835_instances.clear_selection();
        monitorrings_424_instances.clear_selection();
        gimmickverticalhalfpipe1_1836_instances.clear_selection();
        tbpipeloop4_2830_instances.clear_selection();
        slimeraft_861_instances.clear_selection();
        active_1412_instances.clear_selection();
        levelballtunnel3_2281_instances.clear_selection();
        gimmickrelicflippanel_1256_instances.clear_selection();
        hazardspikesleft_579_instances.clear_selection();
        layer1loop2_1759_instances.clear_selection();
        playeractionvaluesa_404_instances.clear_selection();
        gimmickelevator_2035_instances.clear_selection();
        enemybullfragmask_2435_instances.clear_selection();
        breakablefloor2_1776_instances.clear_selection();
        jcslidingplatform_2430_instances.clear_selection();
        tbpipeloop11_2872_instances.clear_selection();
        tbpipeloop1_2825_instances.clear_selection();
        gimmickrotatingpipebase_822_instances.clear_selection();
        levelscrollingplatform2_2685_instances.clear_selection();
        gimmickrollingarchbase_1740_instances.clear_selection();
        minibossbulldozerhitbox_1791_instances.clear_selection();
        levelballtunnel2_2280_instances.clear_selection();
        minibosstrapdoor_2744_instances.clear_selection();
        jcloop4_2462_instances.clear_selection();
        hazardspikesup_577_instances.clear_selection();
        breakablerock_969_instances.clear_selection();
        tbpipeloop3_2829_instances.clear_selection();
        jcloop1_2461_instances.clear_selection();
        fdlooplayer14_3661_instances.clear_selection();
        levelcrusher1_850_instances.clear_selection();
        levellayer0loop04_1015_instances.clear_selection();
        hslayer1pipe6_3952_instances.clear_selection();
        levellayer116_366_instances.clear_selection();
        gimmickwaterturbine_2873_instances.clear_selection();
        gimmickconveyorbeltright_2840_instances.clear_selection();
        gimmickchainwalldown_2307_instances.clear_selection();
        hazardspikesdown_578_instances.clear_selection();
        fdlooplayer05_3663_instances.clear_selection();
        monitorwoodshield_342_instances.clear_selection();
        customtile17_3831_instances.clear_selection();
        customtile16_3830_instances.clear_selection();
        sbloop3_2226_instances.clear_selection();
        pressuredoor3_3489_instances.clear_selection();
        customtile27_3841_instances.clear_selection();
        jellyspring_757_instances.clear_selection();
        gimmickverticalhalfpipe3_1838_instances.clear_selection();
        redspringright_458_instances.clear_selection();
        levelthcollapsingplatform_3187_instances.clear_selection();
        objecttransporter_3360_instances.clear_selection();
        layer0loop_1757_instances.clear_selection();
        customtile6_3820_instances.clear_selection();
        customtile10_3824_instances.clear_selection();
        customtile19_3833_instances.clear_selection();
        customtile20_3834_instances.clear_selection();
        mastergroupsa_401_instances.clear_selection();
        active_2285_instances.clear_selection();
        levelcrystalspike_2263_instances.clear_selection();
        pllayer01_2981_instances.clear_selection();
        breakableaquabrick2_831_instances.clear_selection();
        gimmickmovingfloor3_1271_instances.clear_selection();
        fdlooplayer11_3655_instances.clear_selection();
        collapsingplatform_763_instances.clear_selection();
        monitorwatershield_344_instances.clear_selection();
        layer0loop6_1984_instances.clear_selection();
        breakablewall_1763_instances.clear_selection();
        monitormetalshield_346_instances.clear_selection();
        layer0loop2_1758_instances.clear_selection();
        gimmickmovingpillar1_1423_instances.clear_selection();
        levelicebarrier_2472_instances.clear_selection();
        hazardspikesright2_4021_instances.clear_selection();
        tbpipeloop6_2831_instances.clear_selection();
        levellayer03_1521_instances.clear_selection();
        monitorkeystone_581_instances.clear_selection();
        rmalternatepath_1436_instances.clear_selection();
        objectvanishingblock_3057_instances.clear_selection();
        fdlooplayer01_3658_instances.clear_selection();
        yellowspringright_452_instances.clear_selection();
        customtile24_3838_instances.clear_selection();
        lockedlabdoorbarrier_3557_instances.clear_selection();
        pllayer02_2982_instances.clear_selection();
        sbloop4_2239_instances.clear_selection();
        levellayer015_1277_instances.clear_selection();
        layer1loop3_1761_instances.clear_selection();
        customtile11_3825_instances.clear_selection();
        jcloop2_2463_instances.clear_selection();
        turningspring_1975_instances.clear_selection();
        levelcrusher2_851_instances.clear_selection();
        redspringup_457_instances.clear_selection();
        levelminetrackswitch_1429_instances.clear_selection();
        monitorfireshield_345_instances.clear_selection();
        airlock1_3469_instances.clear_selection();
        gimmicklanternbridge1_1742_instances.clear_selection();
        gimmickconveyorbeltleft2_2847_instances.clear_selection();
        customtile13_3827_instances.clear_selection();
        gimmickmovingpillar3_1425_instances.clear_selection();
        collapsingsegment2_4025_instances.clear_selection();
        levellayer1loop02_1251_instances.clear_selection();
        bossclawbase_1409_instances.clear_selection();
        lightstonedoor1_1600_instances.clear_selection();
        bossgate_1893_instances.clear_selection();
        breakablerock2_1025_instances.clear_selection();
        keyboard_1955_instances.clear_selection();
        gimmickmovingpillar2_1424_instances.clear_selection();
        objectspiketrap_3851_instances.clear_selection();
        layer0loop3_1872_instances.clear_selection();
        switchdoor_756_instances.clear_selection();
        active3_2287_instances.clear_selection();
        gimmickverticalhalfpipe6_1839_instances.clear_selection();
        gimmickchainwallmaskdown_2320_instances.clear_selection();
        switchplatform_2113_instances.clear_selection();
        tbpipeloop7_2828_instances.clear_selection();
        levellayer1loop03_826_instances.clear_selection();
        fdlooplayer15_3664_instances.clear_selection();
        scrollingfloor2_3456_instances.clear_selection();
        customtile15_3829_instances.clear_selection();
        levellayer115_1101_instances.clear_selection();
        fdrotatingbarrier_3588_instances.clear_selection();
        fdlooplayer13_3657_instances.clear_selection();
        floorcandle2_4233_instances.clear_selection();
        gimmicklanternbridge3_1744_instances.clear_selection();
        monitorcrystals_341_instances.clear_selection();
        layer0loop5_1961_instances.clear_selection();
        breakableplrock_3010_instances.clear_selection();
        levellayer002_1276_instances.clear_selection();
        bosshatchdoor_3335_instances.clear_selection();
        gimmicklanternbridge6_1747_instances.clear_selection();
        jcloop3_2464_instances.clear_selection();
        bgloop2_3348_instances.clear_selection();
        tbpipeloop5_2827_instances.clear_selection();
        gimmicklanternbridge4_1745_instances.clear_selection();
        active2_2286_instances.clear_selection();
        levellayer1loop2_1520_instances.clear_selection();
        hslayer1pipe3_3941_instances.clear_selection();
        bossdoor_3214_instances.clear_selection();
        monitorcrate_426_instances.clear_selection();
        customtile25_3839_instances.clear_selection();
        sbloop6_2240_instances.clear_selection();
        monitorinvincibility_425_instances.clear_selection();
        gimmickconveyorbeltleft_2846_instances.clear_selection();
        gimmickcrusherplatform_2321_instances.clear_selection();
        gimmickverticalhalfpipe2_1840_instances.clear_selection();
        digspothole_1202_instances.clear_selection();
        fdlooplayer02_3656_instances.clear_selection();
        levellayer117_1503_instances.clear_selection();
        breakablefloor1_1775_instances.clear_selection();
        gimmicklanternbridge8_1749_instances.clear_selection();
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        // icache destruction
        minibossbonegolempiece5_1594_instances.clear_selection();
        goldplatform3_1752_instances.clear_selection();
        levelpistonplatform1_2739_instances.clear_selection();
        gimmickcrankplatformtop1_2823_instances.clear_selection();
        levelaxelplatform3_862_instances.clear_selection();
        waterfalllog_1029_instances.clear_selection();
        levelferriswheel1_1780_instances.clear_selection();
        fdplatform_3558_instances.clear_selection();
        levelfloatingplatform_542_instances.clear_selection();
        levelrmplatform_1522_instances.clear_selection();
        levelfdpushplatform_3555_instances.clear_selection();
        levelsbplatform3_2211_instances.clear_selection();
        carouselplatform_2030_instances.clear_selection();
        levellagoonplatform1_2990_instances.clear_selection();
        gimmickbridgelog_429_instances.clear_selection();
        gimmickdownhillplatform_3443_instances.clear_selection();
        levelferriswheel3_1782_instances.clear_selection();
        goldplatform1_1750_instances.clear_selection();
        levelhandcar_1431_instances.clear_selection();
        shipplatform1_2106_instances.clear_selection();
        laddertop_374_instances.clear_selection();
        levelfireplatform1_2668_instances.clear_selection();
        airventplatform_2690_instances.clear_selection();
        gimmickflyingleafplatformmask_2478_instances.clear_selection();
        gimmickrollingplatformcave_1513_instances.clear_selection();
        levelwaterplatform_1969_instances.clear_selection();
        levelcreekplatform_2440_instances.clear_selection();
        yellowspringup_451_instances.clear_selection();
        levelsbplatform1_2109_instances.clear_selection();
        gimmickbreakoutplatform_3060_instances.clear_selection();
        levelfloatingplatform3_1428_instances.clear_selection();
        levelmovingplatform01_1420_instances.clear_selection();
        active_2985_instances.clear_selection();
        gimmickbowarrowplatform_2993_instances.clear_selection();
        yellowspringupright_450_instances.clear_selection();
        goldplatform2_1751_instances.clear_selection();
        levelfloatingplatform_1048_instances.clear_selection();
        shipplatform3_2108_instances.clear_selection();
        gimmickstarportrailplatform2_3968_instances.clear_selection();
        redspringupright_455_instances.clear_selection();
        minibossgolempiece1_1266_instances.clear_selection();
        leveltrolleyplatform_1833_instances.clear_selection();
        levelglacierplatform2_3303_instances.clear_selection();
        redspringupleft_456_instances.clear_selection();
        gimmickcollapsingplatformleftbrick02_688_instances.clear_selection();
        bosstbplatform_2900_instances.clear_selection();
        levelferriswheel2_1781_instances.clear_selection();
        levelglacierplatform1_3274_instances.clear_selection();
        gimmickrebounderend_3966_instances.clear_selection();
        aquabrickplatform_762_instances.clear_selection();
        gimmickswingplatform_786_instances.clear_selection();
        levelspinplatform_2740_instances.clear_selection();
        spinninglogmask_1022_instances.clear_selection();
        yellowspringupleft_449_instances.clear_selection();
        shipplatform2_2107_instances.clear_selection();
        bgplatform1_3336_instances.clear_selection();
        levelvalleyplatform1_957_instances.clear_selection();
        levelaxelplatform2_675_instances.clear_selection();
        levelmovingplatform3_967_instances.clear_selection();
        levelaxelplatform1_674_instances.clear_selection();
        gimmickleafplatform2_2376_instances.clear_selection();
        escalatorleft_1966_instances.clear_selection();
        levelstarportplatform_3942_instances.clear_selection();
        gimmickdragontunnelmask2_1796_instances.clear_selection();
        planeplatform_2053_instances.clear_selection();
        gimmickleafplatform1_2375_instances.clear_selection();
        levelmovingplatform1_3856_instances.clear_selection();
        levelcrankferris_3337_instances.clear_selection();
        levelmovingplatform1_1980_instances.clear_selection();
        levellagoonplatform2_3003_instances.clear_selection();
        gimmickcrankplatformtop2_2824_instances.clear_selection();
        levelmovingplatform2_958_instances.clear_selection();
        gimmickdragontunnelmask1_1795_instances.clear_selection();
        fdlasertunnelplatform_3743_instances.clear_selection();
        minibossgolempiece2_1265_instances.clear_selection();
        levelfloatingplatform2_1403_instances.clear_selection();
        gimmickrollingplatform_1187_instances.clear_selection();
        escalatorright_1981_instances.clear_selection();
        crystalplatform_2332_instances.clear_selection();
        leveltrolleyplatform2_1834_instances.clear_selection();
        levelferriswheel4_1783_instances.clear_selection();
        gimmickdragontunnel1_1860_instances.clear_selection();
        gimmickstarportrailplatform_3967_instances.clear_selection();
        gimmickrisingswing_1421_instances.clear_selection();
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        // icache destruction
        generaledge02_4005_instances.clear_selection();
        generaledge03_4006_instances.clear_selection();
        generaledge04_4007_instances.clear_selection();
        generaledge05_4008_instances.clear_selection();
        generaledge01_4004_instances.clear_selection();
        for (QualifierIterator it(qualifier_9); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsdust01_350_instances.clear_selection();
        for (ObjectIterator it(effectsdust01_350_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
            ((Active*)*it)->stop_animation();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(playerreflect_464_instances))->stop_animation();
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_2102_23_end: ;
}
void Frames::event_func_5582()
{
    // event 2103_23
    {
        // group: Slowdown Effect
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(1)) > (0))) goto event_2103_23_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(2)%MathHelper()%((Active*)get_instance(guipause_472_instances))->alterables->values.get(1)) == (0))) goto event_2103_23_end;
        if (not_always_2103_23 > loop_count) {
            not_always_2103_23 = loop_count + 2;
            goto event_2103_23_end;
        }
        not_always_2103_23 = loop_count + 2;
        if (!group_main_engine_1) {
            group_main_engine_1 = true;
        }
        qualifier_20.clear_selection();
        for (QualifierIterator it(qualifier_20); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(playerskinsash_435_instances))->start_animation();
        ((Active*)get_instance(playerskinsashhair_434_instances))->start_animation();
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        shieldinstashield_376_instances.clear_selection();
        for (ObjectIterator it(shieldinstashield_376_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        shieldwood_330_instances.clear_selection();
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        shieldflamefront_333_instances.clear_selection();
        for (ObjectIterator it(shieldflamefront_333_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        shieldflameback_332_instances.clear_selection();
        for (ObjectIterator it(shieldflameback_332_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        shieldmagnetic_334_instances.clear_selection();
        for (ObjectIterator it(shieldmagnetic_334_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        shieldearth_331_instances.clear_selection();
        for (ObjectIterator it(shieldearth_331_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        objectpetal_319_instances.clear_selection();
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        objectkeystone_328_instances.clear_selection();
        for (ObjectIterator it(objectkeystone_328_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        objectcodec_371_instances.clear_selection();
        for (ObjectIterator it(objectcodec_371_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        objectextralife_321_instances.clear_selection();
        for (ObjectIterator it(objectextralife_321_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        for (ObjectIterator it(objectpetal_319_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        objectcrystal_296_instances.clear_selection();
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
            ((Active*)*it)->get_movement()->start();
        }
        enemypellet_881_instances.clear_selection();
        for (ObjectIterator it(enemypellet_881_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
            ((Active*)*it)->get_movement()->start();
        }
        effectsexplosion01_326_instances.clear_selection();
        for (ObjectIterator it(effectsexplosion01_326_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectsexplosion02_428_instances.clear_selection();
        for (ObjectIterator it(effectsexplosion02_428_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectsexplosion06_329_instances.clear_selection();
        for (ObjectIterator it(effectsexplosion06_329_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectsdust_322_instances.clear_selection();
        for (ObjectIterator it(effectsdust_322_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectshade_373_instances.clear_selection();
        for (ObjectIterator it(effectshade_373_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        thunderspark_356_instances.clear_selection();
        for (ObjectIterator it(thunderspark_356_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectswatersplash_433_instances.clear_selection();
        for (ObjectIterator it(effectswatersplash_433_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        sparkle1_317_instances.clear_selection();
        for (ObjectIterator it(sparkle1_317_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        sparkle2_351_instances.clear_selection();
        for (ObjectIterator it(sparkle2_351_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        sparkle3_352_instances.clear_selection();
        for (ObjectIterator it(sparkle3_352_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        sparkle4_353_instances.clear_selection();
        for (ObjectIterator it(sparkle4_353_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        sparkle5_262_instances.clear_selection();
        for (ObjectIterator it(sparkle5_262_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ringsparkle_193_instances.clear_selection();
        for (ObjectIterator it(ringsparkle_193_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectsdebris_336_instances.clear_selection();
        for (ObjectIterator it(effectsdebris_336_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
            ((Active*)*it)->get_movement()->start();
        }
        effectwarning_1081_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemysporeprojectile_987_instances.clear_selection();
        for (ObjectIterator it(enemysporeprojectile_987_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
            ((Active*)*it)->get_movement()->start();
        }
        for (ObjectIterator it(bosssnakebody_1013_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bossfireball_985_instances.clear_selection();
        for (ObjectIterator it(bossfireball_985_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
            ((Active*)*it)->get_movement()->start();
        }
        ((Active*)get_instance(bossbouncemode_1098_instances))->get_movement()->start();
        for (ObjectIterator it(bosssnakebody_1013_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        effectsspringbeam_489_instances.clear_selection();
        for (ObjectIterator it(effectsspringbeam_489_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        // icache destruction
        hslayer0pipe6_3959_instances.clear_selection();
        largecolumn2_1877_instances.clear_selection();
        levelelectriccrusher_3556_instances.clear_selection();
        levellayer1loop03_1102_instances.clear_selection();
        bosscrystalspire_2308_instances.clear_selection();
        pushableblock3_1410_instances.clear_selection();
        gimmickverticalhalfpipe4_1837_instances.clear_selection();
        fdlooplayer12_3651_instances.clear_selection();
        hslayer0pipe_3954_instances.clear_selection();
        playeractionvaluesb_405_instances.clear_selection();
        bosstunnel2_1093_instances.clear_selection();
        objectteleblockmask_3269_instances.clear_selection();
        customtile18_3832_instances.clear_selection();
        gimmickchainwallup_2306_instances.clear_selection();
        hslayer0pipe7_3960_instances.clear_selection();
        sbloop7_2289_instances.clear_selection();
        gimmicklanternbridge2_1743_instances.clear_selection();
        hslayer1pipe5_3951_instances.clear_selection();
        largecolumn_1876_instances.clear_selection();
        levellayer101_1248_instances.clear_selection();
        hslayer0pipe5_3958_instances.clear_selection();
        gimmickmovingfloor2_1270_instances.clear_selection();
        gimmickconveyorbeltright3_2842_instances.clear_selection();
        hazardspikesright_580_instances.clear_selection();
        yellowspringdown_454_instances.clear_selection();
        layer0loop4_1960_instances.clear_selection();
        levelthcollapsingplatformpiece_3188_instances.clear_selection();
        levelballtunnel1_1049_instances.clear_selection();
        levelcrusher1_790_instances.clear_selection();
        levelsbmovingblock1_2325_instances.clear_selection();
        bgloop1_3347_instances.clear_selection();
        fdlooplayer03_3654_instances.clear_selection();
        sbloop2_2225_instances.clear_selection();
        customtile3_3817_instances.clear_selection();
        levellayer1loop01_1250_instances.clear_selection();
        hazardfloortrap_2770_instances.clear_selection();
        pllayer12_2987_instances.clear_selection();
        customtile1_3815_instances.clear_selection();
        scrollingfloor_2036_instances.clear_selection();
        yellowspringleft_453_instances.clear_selection();
        playerblocker_2778_instances.clear_selection();
        objectswitchblock1_3355_instances.clear_selection();
        leveljccollapsingplatformpiece_2443_instances.clear_selection();
        hazardspikesup2_4020_instances.clear_selection();
        gimmicklanternbridge7_1748_instances.clear_selection();
        levellayer02_1254_instances.clear_selection();
        customtile7_3821_instances.clear_selection();
        gimmickconveyorbeltleft3_2848_instances.clear_selection();
        customtile5_3819_instances.clear_selection();
        pllayer11_2980_instances.clear_selection();
        levellift_2669_instances.clear_selection();
        gimmicklanternbridge5_1746_instances.clear_selection();
        breakableaquabrick_761_instances.clear_selection();
        gimmickaxletunnel_1278_instances.clear_selection();
        hslayer1pipe4_3950_instances.clear_selection();
        objectexplosiveblock_2730_instances.clear_selection();
        switchcolumnfront1_1185_instances.clear_selection();
        pushableblock4_2284_instances.clear_selection();
        pushableblock1_550_instances.clear_selection();
        ramp2_1871_instances.clear_selection();
        tbpipeloop9_2845_instances.clear_selection();
        active4_2288_instances.clear_selection();
        pushableblock2_1028_instances.clear_selection();
        sbloop1_2224_instances.clear_selection();
        leveljccollapsingplatform_2460_instances.clear_selection();
        gimmickelevator2_1414_instances.clear_selection();
        spiraltunnelmask_976_instances.clear_selection();
        gimmickteetertotter_1842_instances.clear_selection();
        levelhideoutplatform1_3180_instances.clear_selection();
        tbpipeloop2_2826_instances.clear_selection();
        customtile23_3837_instances.clear_selection();
        gimmickconveyorbeltright2_2841_instances.clear_selection();
        hslayer1pipe_3948_instances.clear_selection();
        minibossbarrier_942_instances.clear_selection();
        rmalternatepath2_1395_instances.clear_selection();
        airlock4_3470_instances.clear_selection();
        spikeceiling_1583_instances.clear_selection();
        gimmickdrillplatform_1519_instances.clear_selection();
        gimmickrelicpanel_1194_instances.clear_selection();
        monitorbomb_582_instances.clear_selection();
        hslayer0pipe4_3957_instances.clear_selection();
        hslayer1pipe7_3953_instances.clear_selection();
        objectbiglift_3589_instances.clear_selection();
        redspringdown_460_instances.clear_selection();
        hslayer0pipe3_3956_instances.clear_selection();
        hslayer0pipe2_3955_instances.clear_selection();
        hslayer1pipe2_3949_instances.clear_selection();
        lightstonedoor2_1601_instances.clear_selection();
        fdlooplayer04_3662_instances.clear_selection();
        ramp1_1884_instances.clear_selection();
        switchdoor2_772_instances.clear_selection();
        breakableruins_1200_instances.clear_selection();
        gimmickchainwallmaskup_2322_instances.clear_selection();
        customtile22_3836_instances.clear_selection();
        gimmickrotatingpipe_819_instances.clear_selection();
        enemymagnetizercrate_2316_instances.clear_selection();
        gimmickmovingfloor1_1269_instances.clear_selection();
        customtile4_3818_instances.clear_selection();
        layer0block_1887_instances.clear_selection();
        monitorearthshield_343_instances.clear_selection();
        tbpipeloop8_2844_instances.clear_selection();
        tbpipeloop10_2871_instances.clear_selection();
        corkscrewdoor_3553_instances.clear_selection();
        gimmickverticalhalfpipe5_1841_instances.clear_selection();
        customtile2_3816_instances.clear_selection();
        gimmicksnowspiremask_3270_instances.clear_selection();
        lockeddoorbarrier_2689_instances.clear_selection();
        slimefloor_857_instances.clear_selection();
        levellayer115_365_instances.clear_selection();
        treetrunk_1050_instances.clear_selection();
        customtile14_3828_instances.clear_selection();
        customtile12_3826_instances.clear_selection();
        monitor1up_427_instances.clear_selection();
        objectswitchblock2_3356_instances.clear_selection();
        customtile26_3840_instances.clear_selection();
        objectspinningbeam_825_instances.clear_selection();
        levelfireplatform2_2761_instances.clear_selection();
        levellayer016_1014_instances.clear_selection();
        collapsingsegment1_4023_instances.clear_selection();
        sbloop5_2238_instances.clear_selection();
        layer1loop_1760_instances.clear_selection();
        redspringleft_459_instances.clear_selection();
        levellayer001_1253_instances.clear_selection();
        levelscrollingplatform1_2684_instances.clear_selection();
        bgloop3_3349_instances.clear_selection();
        customtile21_3835_instances.clear_selection();
        monitorrings_424_instances.clear_selection();
        gimmickverticalhalfpipe1_1836_instances.clear_selection();
        tbpipeloop4_2830_instances.clear_selection();
        slimeraft_861_instances.clear_selection();
        active_1412_instances.clear_selection();
        levelballtunnel3_2281_instances.clear_selection();
        gimmickrelicflippanel_1256_instances.clear_selection();
        hazardspikesleft_579_instances.clear_selection();
        layer1loop2_1759_instances.clear_selection();
        playeractionvaluesa_404_instances.clear_selection();
        gimmickelevator_2035_instances.clear_selection();
        enemybullfragmask_2435_instances.clear_selection();
        breakablefloor2_1776_instances.clear_selection();
        jcslidingplatform_2430_instances.clear_selection();
        tbpipeloop11_2872_instances.clear_selection();
        tbpipeloop1_2825_instances.clear_selection();
        gimmickrotatingpipebase_822_instances.clear_selection();
        levelscrollingplatform2_2685_instances.clear_selection();
        gimmickrollingarchbase_1740_instances.clear_selection();
        minibossbulldozerhitbox_1791_instances.clear_selection();
        levelballtunnel2_2280_instances.clear_selection();
        minibosstrapdoor_2744_instances.clear_selection();
        jcloop4_2462_instances.clear_selection();
        hazardspikesup_577_instances.clear_selection();
        breakablerock_969_instances.clear_selection();
        tbpipeloop3_2829_instances.clear_selection();
        jcloop1_2461_instances.clear_selection();
        fdlooplayer14_3661_instances.clear_selection();
        levelcrusher1_850_instances.clear_selection();
        levellayer0loop04_1015_instances.clear_selection();
        hslayer1pipe6_3952_instances.clear_selection();
        levellayer116_366_instances.clear_selection();
        gimmickwaterturbine_2873_instances.clear_selection();
        gimmickconveyorbeltright_2840_instances.clear_selection();
        gimmickchainwalldown_2307_instances.clear_selection();
        hazardspikesdown_578_instances.clear_selection();
        fdlooplayer05_3663_instances.clear_selection();
        monitorwoodshield_342_instances.clear_selection();
        customtile17_3831_instances.clear_selection();
        customtile16_3830_instances.clear_selection();
        sbloop3_2226_instances.clear_selection();
        pressuredoor3_3489_instances.clear_selection();
        customtile27_3841_instances.clear_selection();
        jellyspring_757_instances.clear_selection();
        gimmickverticalhalfpipe3_1838_instances.clear_selection();
        redspringright_458_instances.clear_selection();
        levelthcollapsingplatform_3187_instances.clear_selection();
        objecttransporter_3360_instances.clear_selection();
        layer0loop_1757_instances.clear_selection();
        customtile6_3820_instances.clear_selection();
        customtile10_3824_instances.clear_selection();
        customtile19_3833_instances.clear_selection();
        customtile20_3834_instances.clear_selection();
        mastergroupsa_401_instances.clear_selection();
        active_2285_instances.clear_selection();
        levelcrystalspike_2263_instances.clear_selection();
        pllayer01_2981_instances.clear_selection();
        breakableaquabrick2_831_instances.clear_selection();
        gimmickmovingfloor3_1271_instances.clear_selection();
        fdlooplayer11_3655_instances.clear_selection();
        collapsingplatform_763_instances.clear_selection();
        monitorwatershield_344_instances.clear_selection();
        layer0loop6_1984_instances.clear_selection();
        breakablewall_1763_instances.clear_selection();
        monitormetalshield_346_instances.clear_selection();
        layer0loop2_1758_instances.clear_selection();
        gimmickmovingpillar1_1423_instances.clear_selection();
        levelicebarrier_2472_instances.clear_selection();
        hazardspikesright2_4021_instances.clear_selection();
        tbpipeloop6_2831_instances.clear_selection();
        levellayer03_1521_instances.clear_selection();
        monitorkeystone_581_instances.clear_selection();
        rmalternatepath_1436_instances.clear_selection();
        objectvanishingblock_3057_instances.clear_selection();
        fdlooplayer01_3658_instances.clear_selection();
        yellowspringright_452_instances.clear_selection();
        customtile24_3838_instances.clear_selection();
        lockedlabdoorbarrier_3557_instances.clear_selection();
        pllayer02_2982_instances.clear_selection();
        sbloop4_2239_instances.clear_selection();
        levellayer015_1277_instances.clear_selection();
        layer1loop3_1761_instances.clear_selection();
        customtile11_3825_instances.clear_selection();
        jcloop2_2463_instances.clear_selection();
        turningspring_1975_instances.clear_selection();
        levelcrusher2_851_instances.clear_selection();
        redspringup_457_instances.clear_selection();
        levelminetrackswitch_1429_instances.clear_selection();
        monitorfireshield_345_instances.clear_selection();
        airlock1_3469_instances.clear_selection();
        gimmicklanternbridge1_1742_instances.clear_selection();
        gimmickconveyorbeltleft2_2847_instances.clear_selection();
        customtile13_3827_instances.clear_selection();
        gimmickmovingpillar3_1425_instances.clear_selection();
        collapsingsegment2_4025_instances.clear_selection();
        levellayer1loop02_1251_instances.clear_selection();
        bossclawbase_1409_instances.clear_selection();
        lightstonedoor1_1600_instances.clear_selection();
        bossgate_1893_instances.clear_selection();
        breakablerock2_1025_instances.clear_selection();
        keyboard_1955_instances.clear_selection();
        gimmickmovingpillar2_1424_instances.clear_selection();
        objectspiketrap_3851_instances.clear_selection();
        layer0loop3_1872_instances.clear_selection();
        switchdoor_756_instances.clear_selection();
        active3_2287_instances.clear_selection();
        gimmickverticalhalfpipe6_1839_instances.clear_selection();
        gimmickchainwallmaskdown_2320_instances.clear_selection();
        switchplatform_2113_instances.clear_selection();
        tbpipeloop7_2828_instances.clear_selection();
        levellayer1loop03_826_instances.clear_selection();
        fdlooplayer15_3664_instances.clear_selection();
        scrollingfloor2_3456_instances.clear_selection();
        customtile15_3829_instances.clear_selection();
        levellayer115_1101_instances.clear_selection();
        fdrotatingbarrier_3588_instances.clear_selection();
        fdlooplayer13_3657_instances.clear_selection();
        floorcandle2_4233_instances.clear_selection();
        gimmicklanternbridge3_1744_instances.clear_selection();
        monitorcrystals_341_instances.clear_selection();
        layer0loop5_1961_instances.clear_selection();
        breakableplrock_3010_instances.clear_selection();
        levellayer002_1276_instances.clear_selection();
        bosshatchdoor_3335_instances.clear_selection();
        gimmicklanternbridge6_1747_instances.clear_selection();
        jcloop3_2464_instances.clear_selection();
        bgloop2_3348_instances.clear_selection();
        tbpipeloop5_2827_instances.clear_selection();
        gimmicklanternbridge4_1745_instances.clear_selection();
        active2_2286_instances.clear_selection();
        levellayer1loop2_1520_instances.clear_selection();
        hslayer1pipe3_3941_instances.clear_selection();
        bossdoor_3214_instances.clear_selection();
        monitorcrate_426_instances.clear_selection();
        customtile25_3839_instances.clear_selection();
        sbloop6_2240_instances.clear_selection();
        monitorinvincibility_425_instances.clear_selection();
        gimmickconveyorbeltleft_2846_instances.clear_selection();
        gimmickcrusherplatform_2321_instances.clear_selection();
        gimmickverticalhalfpipe2_1840_instances.clear_selection();
        digspothole_1202_instances.clear_selection();
        fdlooplayer02_3656_instances.clear_selection();
        levellayer117_1503_instances.clear_selection();
        breakablefloor1_1775_instances.clear_selection();
        gimmicklanternbridge8_1749_instances.clear_selection();
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        // icache destruction
        minibossbonegolempiece5_1594_instances.clear_selection();
        goldplatform3_1752_instances.clear_selection();
        levelpistonplatform1_2739_instances.clear_selection();
        gimmickcrankplatformtop1_2823_instances.clear_selection();
        levelaxelplatform3_862_instances.clear_selection();
        waterfalllog_1029_instances.clear_selection();
        levelferriswheel1_1780_instances.clear_selection();
        fdplatform_3558_instances.clear_selection();
        levelfloatingplatform_542_instances.clear_selection();
        levelrmplatform_1522_instances.clear_selection();
        levelfdpushplatform_3555_instances.clear_selection();
        levelsbplatform3_2211_instances.clear_selection();
        carouselplatform_2030_instances.clear_selection();
        levellagoonplatform1_2990_instances.clear_selection();
        gimmickbridgelog_429_instances.clear_selection();
        gimmickdownhillplatform_3443_instances.clear_selection();
        levelferriswheel3_1782_instances.clear_selection();
        goldplatform1_1750_instances.clear_selection();
        levelhandcar_1431_instances.clear_selection();
        shipplatform1_2106_instances.clear_selection();
        laddertop_374_instances.clear_selection();
        levelfireplatform1_2668_instances.clear_selection();
        airventplatform_2690_instances.clear_selection();
        gimmickflyingleafplatformmask_2478_instances.clear_selection();
        gimmickrollingplatformcave_1513_instances.clear_selection();
        levelwaterplatform_1969_instances.clear_selection();
        levelcreekplatform_2440_instances.clear_selection();
        yellowspringup_451_instances.clear_selection();
        levelsbplatform1_2109_instances.clear_selection();
        gimmickbreakoutplatform_3060_instances.clear_selection();
        levelfloatingplatform3_1428_instances.clear_selection();
        levelmovingplatform01_1420_instances.clear_selection();
        active_2985_instances.clear_selection();
        gimmickbowarrowplatform_2993_instances.clear_selection();
        yellowspringupright_450_instances.clear_selection();
        goldplatform2_1751_instances.clear_selection();
        levelfloatingplatform_1048_instances.clear_selection();
        shipplatform3_2108_instances.clear_selection();
        gimmickstarportrailplatform2_3968_instances.clear_selection();
        redspringupright_455_instances.clear_selection();
        minibossgolempiece1_1266_instances.clear_selection();
        leveltrolleyplatform_1833_instances.clear_selection();
        levelglacierplatform2_3303_instances.clear_selection();
        redspringupleft_456_instances.clear_selection();
        gimmickcollapsingplatformleftbrick02_688_instances.clear_selection();
        bosstbplatform_2900_instances.clear_selection();
        levelferriswheel2_1781_instances.clear_selection();
        levelglacierplatform1_3274_instances.clear_selection();
        gimmickrebounderend_3966_instances.clear_selection();
        aquabrickplatform_762_instances.clear_selection();
        gimmickswingplatform_786_instances.clear_selection();
        levelspinplatform_2740_instances.clear_selection();
        spinninglogmask_1022_instances.clear_selection();
        yellowspringupleft_449_instances.clear_selection();
        shipplatform2_2107_instances.clear_selection();
        bgplatform1_3336_instances.clear_selection();
        levelvalleyplatform1_957_instances.clear_selection();
        levelaxelplatform2_675_instances.clear_selection();
        levelmovingplatform3_967_instances.clear_selection();
        levelaxelplatform1_674_instances.clear_selection();
        gimmickleafplatform2_2376_instances.clear_selection();
        escalatorleft_1966_instances.clear_selection();
        levelstarportplatform_3942_instances.clear_selection();
        gimmickdragontunnelmask2_1796_instances.clear_selection();
        planeplatform_2053_instances.clear_selection();
        gimmickleafplatform1_2375_instances.clear_selection();
        levelmovingplatform1_3856_instances.clear_selection();
        levelcrankferris_3337_instances.clear_selection();
        levelmovingplatform1_1980_instances.clear_selection();
        levellagoonplatform2_3003_instances.clear_selection();
        gimmickcrankplatformtop2_2824_instances.clear_selection();
        levelmovingplatform2_958_instances.clear_selection();
        gimmickdragontunnelmask1_1795_instances.clear_selection();
        fdlasertunnelplatform_3743_instances.clear_selection();
        minibossgolempiece2_1265_instances.clear_selection();
        levelfloatingplatform2_1403_instances.clear_selection();
        gimmickrollingplatform_1187_instances.clear_selection();
        escalatorright_1981_instances.clear_selection();
        crystalplatform_2332_instances.clear_selection();
        leveltrolleyplatform2_1834_instances.clear_selection();
        levelferriswheel4_1783_instances.clear_selection();
        gimmickdragontunnel1_1860_instances.clear_selection();
        gimmickstarportrailplatform_3967_instances.clear_selection();
        gimmickrisingswing_1421_instances.clear_selection();
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        // icache destruction
        generaledge02_4005_instances.clear_selection();
        generaledge03_4006_instances.clear_selection();
        generaledge04_4007_instances.clear_selection();
        generaledge05_4008_instances.clear_selection();
        generaledge01_4004_instances.clear_selection();
        for (QualifierIterator it(qualifier_9); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectsdust01_350_instances.clear_selection();
        for (ObjectIterator it(effectsdust01_350_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
            ((Active*)*it)->start_animation();
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(playerreflect_464_instances))->start_animation();
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
    }
    event_2103_23_end: ;
}
void Frames::event_func_5583()
{
    // event 2111_23
    {
        if (!(group_torque_weapon_pause_1)) goto event_2111_23_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (2))) goto event_2111_23_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_2111_23_end;
        {
            loop_restart_running = true;
            int times = int(1);
            loop_restart_index = 0;
            while (loop_restart_index < times) {
                loop_restart_23();
                if (!loop_restart_running) break;
                loop_restart_index++;
            }
        }
        // {}
        // {(24, 2): 'levelcardfade2_24_instances'}
    }
    event_2111_23_end: ;
}
void Frames::event_func_5584()
{
    // event 2113_23
    {
        if (!(group_torque_weapon_pause_1)) goto event_2113_23_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (3))) goto event_2113_23_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_2113_23_end;
        global_values->set(11, (index+1-0)-1);
        next_frame = 89 + 0;    
    
    }
    event_2113_23_end: ;
}
void Frames::handle_frame_24_events()
{
    test_collisions_23();
    event_func_1873();
    event_func_1909();
    event_func_1926();
    event_func_1964();
    event_func_2060();
    event_func_2061();
    event_func_2062();
    event_func_2070();
    event_func_2101();
    event_func_2102();
    event_func_2103();
    event_func_2196();
    event_func_2324();
    event_func_2429();
    event_func_2471();
    event_func_2572();
    event_func_2576();
    event_func_4593();
    event_func_4595();
    if (next_frame != -1) return;
    event_func_4576();
    event_func_4577();
    if (!group_main_engine_1) goto group_main_engine_1_end;
    event_func_1574();
    if (!group_main_engine_global_methods_player_1) goto group_main_engine_global_methods_player_1_end;
    event_func_1575();
    event_func_1576();
    event_func_1577();
    event_func_1578();
    event_func_1579();
    event_func_1580();
    event_func_1581();
    event_func_1582();
    event_func_1583();
    event_func_1584();
    event_func_1585();
    event_func_1586();
    event_func_1587();
    event_func_1588();
    event_func_1589();
    event_func_1590();
    event_func_1591();
    event_func_1592();
    event_func_1593();
    event_func_1594();
    event_func_1595();
    event_func_1596();
    event_func_1597();
    event_func_1598();
    event_func_1599();
    event_func_1600();
    event_func_1601();
    event_func_1602();
    event_func_1603();
    event_func_1604();
    event_func_1605();
    event_func_1606();
    event_func_1607();
    event_func_1608();
    event_func_1609();
    if (!group_main_engine_global_methods_player_player_movement_1) goto group_main_engine_global_methods_player_player_movement_1_end;
    if (!group_main_engine_global_methods_player_player_movement_initial_movement_1) goto group_main_engine_global_methods_player_player_movement_initial_movement_1_end;
    event_func_1610();
    group_main_engine_global_methods_player_player_movement_initial_movement_1_end: ;
    event_func_1611();
    event_func_1612();
    event_func_1613();
    event_func_1614();
    event_func_1615();
    event_func_1616();
    event_func_1617();
    event_func_1618();
    event_func_1619();
    event_func_1620();
    event_func_1621();
    event_func_1622();
    event_func_1623();
    event_func_1624();
    event_func_1625();
    event_func_1626();
    event_func_1627();
    event_func_1628();
    event_func_1629();
    event_func_1630();
    event_func_1631();
    event_func_1632();
    event_func_1633();
    event_func_1634();
    event_func_1635();
    event_func_1636();
    event_func_1637();
    event_func_1638();
    event_func_1639();
    event_func_1640();
    event_func_1641();
    event_func_1642();
    event_func_1643();
    event_func_1644();
    event_func_1645();
    event_func_1646();
    event_func_1647();
    event_func_1648();
    group_main_engine_global_methods_player_player_movement_1_end: ;
    event_func_4099();
    event_func_1650();
    event_func_1651();
    event_func_1652();
    event_func_1653();
    event_func_1654();
    event_func_1655();
    if (!group_main_engine_global_methods_player_player_control_control_1) goto group_main_engine_global_methods_player_player_control_control_1_end;
    event_func_1656();
    event_func_1657();
    event_func_1658();
    event_func_1659();
    event_func_1660();
    event_func_1661();
    event_func_1662();
    event_func_1663();
    event_func_1664();
    event_func_1665();
    event_func_1666();
    event_func_1667();
    event_func_1668();
    event_func_1669();
    event_func_1670();
    event_func_1671();
    event_func_1672();
    event_func_1673();
    event_func_1674();
    event_func_1675();
    event_func_1676();
    event_func_1677();
    event_func_1678();
    event_func_1679();
    event_func_1680();
    event_func_1681();
    event_func_1682();
    event_func_1683();
    event_func_1684();
    event_func_1685();
    event_func_1686();
    event_func_1687();
    event_func_1688();
    event_func_1689();
    event_func_1690();
    group_main_engine_global_methods_player_player_control_control_1_end: ;
    event_func_1691();
    event_func_1692();
    event_func_1693();
    event_func_1694();
    event_func_3062();
    event_func_1696();
    event_func_1697();
    event_func_1698();
    event_func_1699();
    event_func_1700();
    event_func_1701();
    event_func_1702();
    event_func_3064();
    event_func_1704();
    event_func_1705();
    event_func_1706();
    event_func_1707();
    event_func_1708();
    event_func_1709();
    event_func_1710();
    event_func_1711();
    event_func_1712();
    event_func_1713();
    event_func_1714();
    event_func_1715();
    event_func_1716();
    if (!group_main_engine_global_methods_player_player_control_actions_charge_attack_1) goto group_main_engine_global_methods_player_player_control_actions_charge_attack_1_end;
    event_func_1717();
    event_func_1718();
    event_func_1719();
    event_func_1720();
    event_func_1721();
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1_end: ;
    event_func_1722();
    event_func_1723();
    event_func_1724();
    event_func_1725();
    event_func_1726();
    event_func_1727();
    event_func_1728();
    event_func_1729();
    event_func_1730();
    event_func_1731();
    event_func_1732();
    event_func_1733();
    event_func_1734();
    event_func_1735();
    event_func_1736();
    event_func_1737();
    event_func_1738();
    event_func_1739();
    event_func_1740();
    event_func_1741();
    event_func_1742();
    event_func_1743();
    event_func_1744();
    event_func_1745();
    event_func_1746();
    event_func_1747();
    event_func_1748();
    event_func_1749();
    event_func_1750();
    event_func_1751();
    event_func_1752();
    event_func_1753();
    event_func_1754();
    event_func_1755();
    event_func_1756();
    event_func_1757();
    event_func_1758();
    event_func_1759();
    event_func_1760();
    event_func_1761();
    event_func_1762();
    event_func_1763();
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_1_end;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1_end;
    event_func_1764();
    event_func_1765();
    event_func_1766();
    event_func_1767();
    event_func_1768();
    event_func_1769();
    event_func_1770();
    event_func_1771();
    event_func_1772();
    event_func_1773();
    event_func_1774();
    event_func_1775();
    event_func_1776();
    event_func_1777();
    event_func_1778();
    event_func_1779();
    event_func_1780();
    event_func_1781();
    event_func_1782();
    event_func_1783();
    event_func_1784();
    event_func_1785();
    event_func_1786();
    event_func_1787();
    event_func_1788();
    event_func_1789();
    event_func_1790();
    event_func_1791();
    event_func_1792();
    event_func_1793();
    event_func_1794();
    event_func_1795();
    event_func_1796();
    event_func_1797();
    event_func_1798();
    event_func_1799();
    event_func_1800();
    event_func_1801();
    event_func_1802();
    event_func_1803();
    event_func_1804();
    event_func_1805();
    event_func_1806();
    event_func_1807();
    event_func_1808();
    event_func_1809();
    event_func_1810();
    event_func_1811();
    event_func_1812();
    event_func_1813();
    event_func_1814();
    event_func_1815();
    event_func_1816();
    event_func_1817();
    event_func_1818();
    event_func_1819();
    event_func_1820();
    event_func_1821();
    event_func_1822();
    event_func_3075();
    event_func_3076();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1_end;
    event_func_1825();
    event_func_1826();
    event_func_1827();
    event_func_1828();
    event_func_1829();
    event_func_1830();
    event_func_1831();
    event_func_1832();
    event_func_1833();
    event_func_1834();
    event_func_1835();
    event_func_1836();
    event_func_1837();
    event_func_1838();
    event_func_1839();
    event_func_1840();
    event_func_1841();
    event_func_1842();
    event_func_1843();
    event_func_1844();
    event_func_1845();
    event_func_1846();
    event_func_1847();
    event_func_1848();
    event_func_1849();
    event_func_1850();
    event_func_1851();
    event_func_3078();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1_end;
    event_func_1853();
    event_func_1854();
    event_func_1855();
    event_func_1856();
    event_func_1857();
    event_func_1858();
    event_func_1859();
    event_func_1860();
    event_func_1861();
    event_func_1862();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1_end;
    event_func_1863();
    event_func_1864();
    event_func_1865();
    event_func_1866();
    event_func_1867();
    event_func_1868();
    event_func_1869();
    event_func_1870();
    event_func_1871();
    event_func_1872();
    event_func_1874();
    event_func_1875();
    event_func_1876();
    event_func_1877();
    event_func_1878();
    event_func_1879();
    event_func_1880();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1_end;
    event_func_1881();
    event_func_1882();
    event_func_1883();
    event_func_1884();
    event_func_1885();
    event_func_1886();
    event_func_1887();
    event_func_1888();
    event_func_1889();
    event_func_1890();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1_end;
    event_func_1891();
    event_func_1892();
    event_func_1893();
    event_func_1894();
    event_func_1895();
    event_func_1896();
    event_func_1897();
    event_func_1898();
    event_func_1899();
    event_func_1900();
    event_func_1901();
    event_func_1902();
    event_func_1903();
    event_func_1904();
    event_func_1905();
    event_func_1906();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1_end;
    event_func_1907();
    event_func_1908();
    event_func_1910();
    event_func_1911();
    event_func_1912();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1_end;
    event_func_1913();
    event_func_1914();
    event_func_1915();
    event_func_1916();
    event_func_1917();
    event_func_1918();
    event_func_1919();
    event_func_1920();
    event_func_1921();
    event_func_1922();
    event_func_1923();
    event_func_1924();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1_end;
    event_func_1925();
    event_func_1927();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1_end;
    event_func_1928();
    event_func_1929();
    event_func_1930();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1_end;
    event_func_1931();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1_end;
    event_func_1932();
    event_func_1933();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1_end;
    event_func_1934();
    event_func_1935();
    event_func_1936();
    event_func_1937();
    event_func_1938();
    event_func_1939();
    event_func_1940();
    event_func_1941();
    event_func_1942();
    event_func_1943();
    event_func_1944();
    event_func_1945();
    event_func_1946();
    event_func_1947();
    event_func_1948();
    event_func_1949();
    event_func_1950();
    event_func_1951();
    event_func_3101();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1_end;
    event_func_1953();
    event_func_1954();
    event_func_1955();
    event_func_1956();
    event_func_1957();
    event_func_1958();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1_end;
    event_func_1959();
    event_func_1960();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1_end;
    event_func_1961();
    event_func_4929();
    event_func_4930();
    event_func_4931();
    event_func_4932();
    event_func_4933();
    event_func_4740();
    event_func_4934();
    event_func_4935();
    event_func_4936();
    event_func_4744();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1_end;
    event_func_1962();
    event_func_1963();
    event_func_1965();
    event_func_1966();
    event_func_1967();
    event_func_1968();
    event_func_1969();
    event_func_1970();
    event_func_1971();
    event_func_1972();
    event_func_1973();
    event_func_1974();
    event_func_1975();
    event_func_1976();
    event_func_1977();
    event_func_1978();
    event_func_1979();
    event_func_1980();
    event_func_1981();
    event_func_1982();
    event_func_1983();
    event_func_1984();
    event_func_1985();
    event_func_1986();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1_end;
    event_func_1987();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1_end: ;
    group_main_engine_global_methods_player_player_control_actions_common_actions_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1) goto group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1_end;
    event_func_1988();
    event_func_4400();
    event_func_1990();
    event_func_1991();
    event_func_1992();
    event_func_1992();
    event_func_1992();
    event_func_1992();
    event_func_1993();
    event_func_1994();
    event_func_1995();
    event_func_4745();
    event_func_1997();
    event_func_1998();
    event_func_1999();
    event_func_2000();
    event_func_2001();
    event_func_2002();
    event_func_2003();
    event_func_2004();
    event_func_2005();
    event_func_2006();
    event_func_2007();
    event_func_5333();
    event_func_5334();
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1) goto group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1_end;
    event_func_2010();
    event_func_3110();
    event_func_2012();
    event_func_4747();
    event_func_2014();
    event_func_2015();
    event_func_2016();
    event_func_2017();
    event_func_2018();
    event_func_2019();
    event_func_2020();
    event_func_2021();
    event_func_2022();
    event_func_2023();
    event_func_2024();
    event_func_2025();
    event_func_5335();
    event_func_5336();
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_1_end;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1_end;
    event_func_2028();
    event_func_2029();
    event_func_2030();
    event_func_2031();
    event_func_2032();
    event_func_2033();
    event_func_2034();
    event_func_2035();
    event_func_2036();
    event_func_2037();
    event_func_2038();
    event_func_2039();
    event_func_2040();
    event_func_2041();
    event_func_2042();
    event_func_2043();
    event_func_2044();
    event_func_2045();
    event_func_2046();
    event_func_2047();
    event_func_2048();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1_end;
    event_func_2049();
    event_func_2050();
    event_func_2051();
    event_func_2052();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1_end;
    event_func_2053();
    event_func_2054();
    event_func_2055();
    event_func_2056();
    event_func_2057();
    event_func_2058();
    event_func_2059();
    event_func_2063();
    event_func_2064();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1_end;
    event_func_2065();
    event_func_2066();
    event_func_2067();
    event_func_2068();
    event_func_2069();
    event_func_2071();
    event_func_2072();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1_end;
    event_func_2073();
    event_func_2074();
    event_func_2075();
    event_func_2076();
    event_func_2077();
    event_func_2078();
    event_func_2079();
    event_func_2080();
    event_func_2081();
    event_func_2082();
    event_func_2083();
    event_func_2084();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1_end: ;
    event_func_2085();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_spade_actions_1) goto group_main_engine_global_methods_player_player_control_actions_spade_actions_1_end;
    if (!group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1) goto group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1_end;
    event_func_2086();
    event_func_2087();
    event_func_2088();
    event_func_2089();
    event_func_2090();
    event_func_2091();
    event_func_2092();
    event_func_2093();
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1) goto group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1_end;
    event_func_2094();
    event_func_2095();
    event_func_2096();
    event_func_2097();
    event_func_2098();
    event_func_2099();
    event_func_2100();
    event_func_2104();
    event_func_2105();
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1) goto group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1_end;
    event_func_2106();
    event_func_2107();
    event_func_2108();
    event_func_2109();
    event_func_2110();
    event_func_2111();
    event_func_2112();
    event_func_2113();
    event_func_2114();
    event_func_2115();
    event_func_2116();
    event_func_2117();
    event_func_2118();
    event_func_2119();
    event_func_2120();
    event_func_2121();
    event_func_2122();
    event_func_2123();
    event_func_2124();
    event_func_2125();
    event_func_2126();
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1) goto group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1_end;
    event_func_2127();
    event_func_2128();
    event_func_2129();
    event_func_2130();
    event_func_2131();
    event_func_2132();
    event_func_2133();
    event_func_2134();
    event_func_2135();
    event_func_2136();
    event_func_2137();
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1_end: ;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_1_end;
    event_func_2138();
    event_func_2139();
    event_func_2140();
    event_func_2141();
    event_func_2142();
    event_func_2143();
    event_func_2144();
    event_func_2145();
    event_func_2146();
    event_func_2147();
    event_func_4749();
    event_func_2149();
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1_end;
    event_func_2150();
    event_func_2151();
    event_func_2152();
    event_func_2153();
    event_func_2154();
    event_func_2155();
    event_func_2156();
    event_func_2157();
    event_func_2158();
    event_func_2159();
    event_func_2160();
    event_func_2161();
    event_func_2162();
    event_func_2163();
    event_func_2164();
    event_func_2165();
    event_func_2166();
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1_end;
    event_func_2167();
    event_func_2168();
    event_func_2169();
    event_func_2170();
    event_func_2171();
    event_func_2172();
    event_func_2173();
    event_func_2174();
    event_func_2175();
    event_func_2176();
    event_func_2177();
    event_func_2178();
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1_end;
    event_func_2179();
    event_func_2180();
    event_func_2181();
    event_func_2182();
    event_func_2183();
    event_func_2184();
    event_func_2185();
    event_func_2186();
    event_func_2187();
    event_func_2188();
    event_func_2189();
    event_func_2190();
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1_end;
    event_func_2191();
    event_func_2192();
    event_func_2193();
    event_func_2194();
    event_func_2195();
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1_end;
    event_func_2197();
    event_func_2198();
    event_func_2199();
    event_func_2200();
    event_func_2201();
    event_func_2202();
    event_func_2203();
    event_func_2204();
    event_func_2205();
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1_end;
    event_func_2206();
    event_func_2207();
    event_func_2208();
    event_func_2209();
    event_func_2210();
    event_func_2211();
    event_func_2212();
    event_func_2213();
    event_func_2212();
    event_func_2214();
    event_func_2215();
    event_func_2216();
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1) goto group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1_end;
    event_func_2217();
    event_func_2218();
    event_func_5337();
    event_func_4943();
    event_func_2219();
    event_func_2220();
    event_func_2221();
    event_func_2222();
    event_func_2223();
    event_func_2224();
    event_func_2225();
    event_func_4944();
    event_func_2226();
    event_func_5338();
    event_func_2227();
    event_func_2228();
    event_func_4946();
    event_func_2229();
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1_end: ;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1) goto group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1_end;
    event_func_2230();
    event_func_2231();
    event_func_2232();
    event_func_2233();
    event_func_2234();
    event_func_2235();
    event_func_2236();
    event_func_2237();
    event_func_2238();
    event_func_2239();
    event_func_2240();
    event_func_2241();
    event_func_2242();
    event_func_2243();
    event_func_2244();
    event_func_2245();
    event_func_2246();
    event_func_2247();
    event_func_2248();
    event_func_2249();
    event_func_2250();
    event_func_2251();
    event_func_2252();
    event_func_2253();
    event_func_2254();
    event_func_2255();
    event_func_2256();
    event_func_2257();
    event_func_2258();
    event_func_2259();
    event_func_2260();
    event_func_2261();
    event_func_2262();
    event_func_2263();
    event_func_2264();
    event_func_2265();
    event_func_2266();
    event_func_2267();
    event_func_2268();
    event_func_2269();
    event_func_2270();
    event_func_2271();
    event_func_2272();
    event_func_2273();
    group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1) goto group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1_end;
    event_func_2274();
    event_func_2275();
    event_func_2276();
    event_func_2277();
    event_func_2278();
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1) goto group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1_end;
    event_func_2279();
    event_func_2280();
    event_func_2281();
    event_func_2282();
    event_func_2283();
    event_func_2284();
    event_func_2285();
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1) goto group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1_end;
    event_func_2286();
    event_func_2287();
    event_func_2288();
    event_func_2289();
    event_func_2290();
    event_func_2291();
    event_func_2292();
    event_func_2293();
    event_func_2294();
    event_func_2295();
    event_func_2296();
    event_func_2297();
    event_func_2298();
    event_func_2299();
    event_func_2300();
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1) goto group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1_end;
    event_func_2301();
    event_func_2302();
    event_func_2303();
    event_func_2304();
    event_func_2305();
    event_func_2306();
    event_func_2307();
    event_func_2308();
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1) goto group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1_end;
    event_func_2309();
    event_func_2310();
    event_func_2311();
    event_func_2312();
    event_func_2313();
    event_func_2314();
    event_func_2315();
    event_func_2316();
    event_func_2317();
    event_func_2318();
    event_func_2319();
    event_func_2320();
    event_func_2321();
    event_func_2322();
    event_func_2323();
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_torque_actions_1) goto group_main_engine_global_methods_player_player_control_actions_torque_actions_1_end;
    event_func_2326();
    if (!group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1) goto group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1_end;
    event_func_2327();
    event_func_2328();
    event_func_2329();
    event_func_2330();
    event_func_2331();
    event_func_2332();
    event_func_2333();
    event_func_2334();
    event_func_2335();
    event_func_2336();
    event_func_2337();
    event_func_2338();
    event_func_2339();
    event_func_2340();
    event_func_3168();
    event_func_2342();
    event_func_2343();
    event_func_2344();
    event_func_3169();
    event_func_2346();
    event_func_2347();
    event_func_2348();
    event_func_2349();
    event_func_2350();
    event_func_2351();
    event_func_2352();
    event_func_2353();
    event_func_2354();
    event_func_2355();
    event_func_2356();
    event_func_2357();
    event_func_2358();
    event_func_2359();
    event_func_2360();
    event_func_2361();
    event_func_2362();
    event_func_2363();
    event_func_2364();
    event_func_2365();
    event_func_2366();
    event_func_2367();
    event_func_2368();
    event_func_2369();
    event_func_2370();
    event_func_2371();
    event_func_2372();
    event_func_2373();
    event_func_2374();
    event_func_2375();
    event_func_2376();
    event_func_2377();
    event_func_2378();
    event_func_2379();
    event_func_2380();
    event_func_2381();
    event_func_4750();
    event_func_2383();
    event_func_2384();
    event_func_2385();
    event_func_4751();
    event_func_2387();
    event_func_2388();
    event_func_2389();
    event_func_2390();
    event_func_2391();
    event_func_2392();
    event_func_2393();
    event_func_2394();
    event_func_2395();
    event_func_2396();
    event_func_2397();
    event_func_2398();
    event_func_2399();
    event_func_2400();
    event_func_2401();
    event_func_2402();
    event_func_2403();
    event_func_2404();
    event_func_2405();
    event_func_2406();
    event_func_2407();
    event_func_2408();
    event_func_2409();
    event_func_2410();
    event_func_2411();
    event_func_2412();
    event_func_2413();
    event_func_2414();
    event_func_2415();
    event_func_2416();
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_36_torque_hover_1) goto group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_36_torque_hover_1_end;
    event_func_3176();
    event_func_2417();
    event_func_2418();
    event_func_2419();
    event_func_2420();
    event_func_2421();
    event_func_2422();
    event_func_2423();
    event_func_3177();
    event_func_2425();
    event_func_3178();
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_36_torque_hover_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1) goto group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1_end;
    event_func_2426();
    event_func_2427();
    event_func_2428();
    event_func_2430();
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1_end: ;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1) goto group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1_end;
    event_func_2431();
    event_func_2432();
    event_func_2433();
    event_func_2434();
    event_func_2435();
    event_func_2436();
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_check_for_being_hurt_1) goto group_main_engine_global_methods_player_player_control_check_for_being_hurt_1_end;
    event_func_2437();
    event_func_2438();
    event_func_2439();
    event_func_2440();
    event_func_2441();
    event_func_2442();
    event_func_2443();
    event_func_2444();
    event_func_2445();
    event_func_1471();
    event_func_1472();
    event_func_2446();
    event_func_2447();
    group_main_engine_global_methods_player_player_control_check_for_being_hurt_1_end: ;
    event_func_2448();
    event_func_1331();
    event_func_2449();
    event_func_2450();
    event_func_2451();
    event_func_2452();
    event_func_2453();
    event_func_2454();
    event_func_2455();
    event_func_2456();
    event_func_2457();
    event_func_2458();
    event_func_2459();
    event_func_2460();
    event_func_2461();
    event_func_2462();
    event_func_2463();
    event_func_2464();
    event_func_2465();
    event_func_2466();
    event_func_2467();
    event_func_2468();
    event_func_2469();
    event_func_2470();
    event_func_2472();
    event_func_2473();
    event_func_2474();
    event_func_2475();
    event_func_2476();
    event_func_2477();
    event_func_2478();
    event_func_2479();
    event_func_2480();
    event_func_2481();
    event_func_2482();
    event_func_2483();
    event_func_2484();
    event_func_2485();
    event_func_2486();
    event_func_2487();
    event_func_2488();
    event_func_2489();
    event_func_2490();
    event_func_2491();
    event_func_2492();
    event_func_2493();
    event_func_2494();
    event_func_2495();
    event_func_2496();
    event_func_2497();
    event_func_2498();
    event_func_2499();
    event_func_2500();
    event_func_2501();
    event_func_2502();
    event_func_2503();
    event_func_2504();
    event_func_2505();
    event_func_2506();
    event_func_2507();
    event_func_2508();
    event_func_2509();
    event_func_2510();
    event_func_2511();
    event_func_2512();
    event_func_2513();
    event_func_2514();
    event_func_2515();
    event_func_2516();
    event_func_2517();
    event_func_2518();
    event_func_2519();
    event_func_2520();
    event_func_2521();
    event_func_2522();
    event_func_2523();
    event_func_2524();
    event_func_2525();
    event_func_2526();
    event_func_2527();
    event_func_2528();
    event_func_2529();
    event_func_2530();
    event_func_2531();
    event_func_2532();
    event_func_2533();
    event_func_2534();
    event_func_2535();
    event_func_2536();
    event_func_2537();
    event_func_2538();
    event_func_2539();
    event_func_2540();
    event_func_2541();
    event_func_2542();
    event_func_2543();
    event_func_2544();
    event_func_2545();
    event_func_2546();
    event_func_2547();
    event_func_2548();
    event_func_2549();
    group_main_engine_global_methods_player_1_end: ;
    event_func_2550();
    event_func_2551();
    event_func_2552();
    event_func_2553();
    event_func_2554();
    event_func_2555();
    event_func_2556();
    event_func_2557();
    event_func_2558();
    event_func_2559();
    event_func_2560();
    event_func_2561();
    event_func_2562();
    event_func_2563();
    event_func_2564();
    event_func_2565();
    event_func_2566();
    event_func_2567();
    event_func_2568();
    event_func_2569();
    event_func_2570();
    event_func_2571();
    event_func_2573();
    event_func_2574();
    event_func_2575();
    event_func_2577();
    event_func_2578();
    event_func_2579();
    event_func_2580();
    event_func_2581();
    event_func_2582();
    event_func_2583();
    event_func_2584();
    event_func_2585();
    event_func_2586();
    event_func_2587();
    event_func_2588();
    event_func_2589();
    event_func_2590();
    event_func_2591();
    event_func_2592();
    event_func_2593();
    event_func_2594();
    event_func_2595();
    event_func_2596();
    event_func_2597();
    event_func_2598();
    event_func_2599();
    event_func_2600();
    event_func_2601();
    event_func_2602();
    event_func_2603();
    event_func_2604();
    event_func_2605();
    event_func_2606();
    event_func_2607();
    event_func_2608();
    event_func_2609();
    event_func_2610();
    event_func_2611();
    event_func_2612();
    event_func_2613();
    event_func_2614();
    event_func_2615();
    event_func_2616();
    event_func_2617();
    event_func_2618();
    event_func_2619();
    event_func_2609();
    event_func_2620();
    event_func_2611();
    event_func_2621();
    event_func_2622();
    event_func_2623();
    event_func_2624();
    event_func_2625();
    event_func_2626();
    event_func_2627();
    event_func_2628();
    event_func_2629();
    event_func_2630();
    if (!group_main_engine_global_methods_common_objects_collectables_tao_stone_1) goto group_main_engine_global_methods_common_objects_collectables_tao_stone_1_end;
    event_func_2631();
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1_end: ;
    event_func_2632();
    event_func_2633();
    event_func_2634();
    event_func_2635();
    event_func_2636();
    event_func_2636();
    event_func_2637();
    event_func_2638();
    event_func_2639();
    event_func_2640();
    event_func_2641();
    event_func_2642();
    event_func_2643();
    event_func_2644();
    event_func_2645();
    event_func_2646();
    event_func_2647();
    event_func_2648();
    event_func_2649();
    event_func_2650();
    event_func_2651();
    event_func_2652();
    event_func_2653();
    event_func_2654();
    event_func_2655();
    event_func_2656();
    event_func_2657();
    event_func_2658();
    event_func_2659();
    event_func_2660();
    event_func_2661();
    event_func_5339();
    event_func_2663();
    event_func_2664();
    event_func_2665();
    event_func_2666();
    event_func_2667();
    event_func_2668();
    event_func_2669();
    event_func_2670();
    event_func_2671();
    event_func_2672();
    event_func_2673();
    event_func_2674();
    event_func_2675();
    event_func_2676();
    event_func_2677();
    event_func_2678();
    event_func_2679();
    event_func_2680();
    event_func_2681();
    event_func_2682();
    event_func_2683();
    event_func_2684();
    event_func_2685();
    event_func_2686();
    event_func_2687();
    event_func_2688();
    event_func_2689();
    event_func_2690();
    event_func_2691();
    event_func_2691();
    event_func_2692();
    event_func_2693();
    event_func_2694();
    event_func_2695();
    event_func_2696();
    event_func_3270();
    event_func_4117();
    event_func_3271();
    event_func_3272();
    event_func_3273();
    event_func_3274();
    event_func_3275();
    event_func_3276();
    event_func_2697();
    event_func_2698();
    event_func_2699();
    event_func_2700();
    event_func_2701();
    event_func_2702();
    event_func_2703();
    event_func_2704();
    event_func_2705();
    event_func_2706();
    if (!group_main_engine_global_methods_common_objects_shields_1_wood_shield_1) goto group_main_engine_global_methods_common_objects_shields_1_wood_shield_1_end;
    event_func_2707();
    event_func_2708();
    event_func_2709();
    event_func_2710();
    event_func_2711();
    event_func_2712();
    event_func_2713();
    event_func_2714();
    event_func_2715();
    group_main_engine_global_methods_common_objects_shields_1_wood_shield_1_end: ;
    if (!group_main_engine_global_methods_common_objects_shields_2_flame_shield_1) goto group_main_engine_global_methods_common_objects_shields_2_flame_shield_1_end;
    event_func_2716();
    event_func_2717();
    event_func_2718();
    event_func_2719();
    group_main_engine_global_methods_common_objects_shields_2_flame_shield_1_end: ;
    if (!group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1) goto group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1_end;
    event_func_2720();
    event_func_2721();
    group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1_end: ;
    if (!group_main_engine_global_methods_common_objects_shields_4_water_shield_1) goto group_main_engine_global_methods_common_objects_shields_4_water_shield_1_end;
    event_func_2722();
    event_func_2723();
    event_func_2724();
    event_func_2725();
    event_func_2726();
    event_func_2727();
    event_func_2728();
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1_end: ;
    if (!group_main_engine_global_methods_common_objects_shields_5_earth_shield_1) goto group_main_engine_global_methods_common_objects_shields_5_earth_shield_1_end;
    event_func_2729();
    event_func_2730();
    event_func_2731();
    event_func_2732();
    event_func_2733();
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1_end: ;
    event_func_3284();
    event_func_3285();
    event_func_3286();
    event_func_3287();
    event_func_2734();
    event_func_2735();
    event_func_2736();
    event_func_2737();
    event_func_2738();
    event_func_2739();
    event_func_2740();
    event_func_2741();
    event_func_2742();
    event_func_2743();
    event_func_2744();
    event_func_2745();
    event_func_2746();
    event_func_2747();
    event_func_2748();
    event_func_2749();
    event_func_2750();
    event_func_2751();
    event_func_2752();
    event_func_2753();
    event_func_2754();
    event_func_2755();
    event_func_2756();
    event_func_2757();
    event_func_2758();
    event_func_2759();
    event_func_2760();
    event_func_2761();
    event_func_2762();
    event_func_2763();
    event_func_2764();
    event_func_2765();
    event_func_2766();
    event_func_2767();
    event_func_2768();
    event_func_2769();
    event_func_2770();
    event_func_2771();
    event_func_2772();
    event_func_2773();
    event_func_2774();
    event_func_2775();
    event_func_2776();
    event_func_2777();
    event_func_2778();
    event_func_2779();
    event_func_2780();
    event_func_2781();
    event_func_2782();
    event_func_2783();
    event_func_2784();
    event_func_2785();
    event_func_2786();
    event_func_2787();
    event_func_2788();
    event_func_2789();
    event_func_2790();
    event_func_2791();
    event_func_2792();
    event_func_2793();
    event_func_2794();
    event_func_2795();
    event_func_2796();
    event_func_3295();
    event_func_3296();
    event_func_3297();
    event_func_4947();
    event_func_4948();
    event_func_3300();
    event_func_4949();
    event_func_4950();
    event_func_4951();
    event_func_4952();
    event_func_4953();
    event_func_5340();
    event_func_5341();
    event_func_5342();
    event_func_4956();
    event_func_5343();
    event_func_5344();
    event_func_4959();
    event_func_5345();
    event_func_5346();
    event_func_5347();
    event_func_5348();
    event_func_5349();
    event_func_5350();
    event_func_5351();
    event_func_3308();
    event_func_3309();
    event_func_3310();
    event_func_3311();
    event_func_3312();
    event_func_3313();
    event_func_3314();
    event_func_3315();
    event_func_4122();
    event_func_3317();
    event_func_4124();
    event_func_4962();
    event_func_4963();
    event_func_4773();
    event_func_4774();
    event_func_5352();
    event_func_5353();
    event_func_5354();
    event_func_5355();
    event_func_5356();
    event_func_4964();
    event_func_3326();
    event_func_3327();
    event_func_5357();
    event_func_5358();
    event_func_5359();
    event_func_5360();
    event_func_5361();
    event_func_5362();
    event_func_4971();
    event_func_5363();
    event_func_5364();
    event_func_3328();
    event_func_3329();
    event_func_3330();
    event_func_3331();
    event_func_3332();
    event_func_4781();
    event_func_4782();
    event_func_4783();
    event_func_4784();
    event_func_4785();
    event_func_4786();
    event_func_4787();
    event_func_4788();
    event_func_4789();
    event_func_4790();
    event_func_5365();
    event_func_4792();
    event_func_4793();
    event_func_4794();
    event_func_4795();
    event_func_4796();
    event_func_4797();
    event_func_4798();
    event_func_4799();
    event_func_4800();
    event_func_4801();
    event_func_4802();
    event_func_4803();
    event_func_4804();
    event_func_4805();
    event_func_4806();
    event_func_4807();
    event_func_4808();
    event_func_4809();
    event_func_4810();
    event_func_4811();
    event_func_4812();
    event_func_4813();
    event_func_4814();
    event_func_4815();
    event_func_4816();
    event_func_4817();
    event_func_4818();
    event_func_4819();
    event_func_4820();
    event_func_4821();
    event_func_4822();
    event_func_5366();
    event_func_5367();
    event_func_5368();
    event_func_3334();
    event_func_5369();
    event_func_3336();
    event_func_5370();
    if (!group_main_engine_level_specific_methods_stage_clear_1) goto group_main_engine_level_specific_methods_stage_clear_1_end;
    event_func_5371();
    event_func_4588();
    event_func_5372();
    event_func_5373();
    event_func_4590();
    event_func_4592();
    event_func_4594();
    event_func_4596();
    event_func_4597();
    event_func_4598();
    event_func_5374();
    event_func_4600();
    event_func_4601();
    if (!group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1) goto group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1_end;
    event_func_5375();
    event_func_5376();
    event_func_5377();
    event_func_5378();
    event_func_4604();
    event_func_4605();
    event_func_4606();
    event_func_4607();
    event_func_4608();
    event_func_4609();
    event_func_4610();
    event_func_4611();
    event_func_4612();
    event_func_4613();
    event_func_5379();
    event_func_5380();
    group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1_end: ;
    group_main_engine_level_specific_methods_stage_clear_1_end: ;
    if (!group_main_engine_level_specific_methods_play_bgm_1) goto group_main_engine_level_specific_methods_play_bgm_1_end;
    event_func_4623();
    group_main_engine_level_specific_methods_play_bgm_1_end: ;
    event_func_2802();
    if (!group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1) goto group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end;
    event_func_4562();
    event_func_5381();
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end: ;
    event_func_5382();
    event_func_5383();
    event_func_5384();
    event_func_5385();
    event_func_5294();
    event_func_5295();
    event_func_5296();
    event_func_5297();
    event_func_5298();
    event_func_5386();
    if (!group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1) goto group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1_end;
    event_func_5387();
    event_func_5388();
    event_func_5389();
    event_func_5390();
    event_func_5391();
    event_func_5392();
    event_func_5393();
    event_func_5394();
    event_func_5395();
    event_func_5396();
    event_func_5397();
    event_func_5398();
    event_func_5399();
    event_func_5400();
    event_func_5401();
    event_func_5402();
    event_func_5403();
    event_func_5404();
    event_func_5405();
    event_func_5406();
    event_func_5407();
    event_func_5408();
    event_func_5409();
    event_func_5410();
    event_func_5411();
    event_func_5412();
    event_func_5413();
    event_func_5414();
    event_func_5415();
    event_func_5416();
    event_func_5417();
    event_func_5418();
    event_func_5419();
    event_func_5420();
    event_func_5421();
    event_func_5422();
    event_func_5423();
    event_func_5424();
    event_func_5425();
    event_func_5426();
    event_func_5427();
    if (!group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_boulder_collisions_and_speed_changes_1) goto group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_boulder_collisions_and_speed_changes_1_end;
    event_func_5428();
    event_func_5429();
    event_func_5430();
    event_func_5431();
    event_func_5432();
    event_func_5433();
    event_func_5434();
    event_func_5435();
    event_func_5436();
    group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_boulder_collisions_and_speed_changes_1_end: ;
    event_func_5437();
    if (!group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_boulder_reposition_1) goto group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_boulder_reposition_1_end;
    event_func_5438();
    event_func_5439();
    event_func_5440();
    event_func_5441();
    event_func_5442();
    event_func_5443();
    event_func_5444();
    event_func_5445();
    group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_boulder_reposition_1_end: ;
    group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1_end: ;
    event_func_5446();
    event_func_5447();
    if (!group_main_engine_level_specific_methods_bosses_snake_boss_1) goto group_main_engine_level_specific_methods_bosses_snake_boss_1_end;
    event_func_5448();
    event_func_5449();
    event_func_5450();
    event_func_5451();
    event_func_5452();
    event_func_5453();
    event_func_5454();
    event_func_5455();
    event_func_5456();
    event_func_5457();
    event_func_5458();
    event_func_5459();
    event_func_5460();
    if (!group_main_engine_level_specific_methods_bosses_snake_boss_snake_boulder_fall_1) goto group_main_engine_level_specific_methods_bosses_snake_boss_snake_boulder_fall_1_end;
    event_func_5461();
    event_func_5462();
    event_func_5463();
    event_func_5464();
    event_func_5465();
    event_func_5466();
    event_func_5467();
    group_main_engine_level_specific_methods_bosses_snake_boss_snake_boulder_fall_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1) goto group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1_end;
    event_func_5468();
    event_func_5469();
    event_func_5470();
    event_func_5471();
    event_func_5472();
    event_func_5473();
    event_func_5474();
    event_func_5475();
    event_func_5476();
    event_func_5477();
    event_func_5478();
    event_func_5479();
    event_func_5480();
    event_func_5481();
    event_func_5482();
    event_func_5483();
    event_func_5484();
    event_func_5485();
    group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_snake_boss_snake_spin_attack_1) goto group_main_engine_level_specific_methods_bosses_snake_boss_snake_spin_attack_1_end;
    event_func_5486();
    event_func_5487();
    event_func_5488();
    event_func_5489();
    event_func_5490();
    event_func_5491();
    event_func_5492();
    event_func_5493();
    event_func_5494();
    event_func_5495();
    event_func_5496();
    event_func_5497();
    event_func_5498();
    event_func_5499();
    event_func_5500();
    event_func_5501();
    event_func_5502();
    event_func_5503();
    event_func_5504();
    event_func_5505();
    event_func_5506();
    event_func_5507();
    event_func_5508();
    group_main_engine_level_specific_methods_bosses_snake_boss_snake_spin_attack_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_snake_boss_snake_hitting_1) goto group_main_engine_level_specific_methods_bosses_snake_boss_snake_hitting_1_end;
    event_func_5509();
    event_func_5510();
    event_func_5511();
    event_func_5512();
    event_func_5513();
    event_func_5514();
    event_func_5515();
    group_main_engine_level_specific_methods_bosses_snake_boss_snake_hitting_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1) goto group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1_end;
    event_func_5516();
    event_func_5517();
    event_func_5518();
    event_func_5519();
    event_func_5520();
    event_func_5521();
    event_func_5522();
    event_func_5523();
    event_func_5524();
    event_func_5525();
    event_func_5526();
    event_func_5527();
    event_func_5528();
    event_func_5529();
    event_func_5530();
    event_func_5531();
    event_func_5532();
    event_func_5533();
    event_func_5534();
    event_func_5535();
    event_func_5536();
    event_func_5537();
    event_func_5538();
    event_func_5539();
    event_func_5540();
    event_func_5541();
    event_func_5542();
    event_func_5543();
    event_func_5544();
    event_func_5545();
    event_func_5546();
    event_func_5547();
    event_func_5548();
    event_func_5549();
    event_func_5550();
    event_func_5551();
    event_func_5552();
    event_func_5553();
    group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_snake_boss_snake_destroyed_1) goto group_main_engine_level_specific_methods_bosses_snake_boss_snake_destroyed_1_end;
    event_func_5554();
    event_func_5555();
    event_func_5556();
    event_func_5557();
    event_func_5558();
    event_func_5559();
    event_func_5560();
    event_func_5561();
    event_func_5562();
    event_func_5563();
    group_main_engine_level_specific_methods_bosses_snake_boss_snake_destroyed_1_end: ;
    group_main_engine_level_specific_methods_bosses_snake_boss_1_end: ;
    event_func_5098();
    event_func_5564();
    event_func_5565();
    event_func_5566();
    event_func_5567();
    event_func_5568();
    event_func_5569();
    event_func_5570();
    event_func_5571();
    event_func_5572();
    event_func_5573();
    event_func_5574();
    event_func_2832();
    event_func_2833();
    event_func_2834();
    event_func_2835();
    event_func_2836();
    event_func_2837();
    event_func_2838();
    event_func_2839();
    event_func_2840();
    event_func_4889();
    event_func_2842();
    event_func_2843();
    event_func_2844();
    event_func_2845();
    event_func_2846();
    event_func_2847();
    event_func_2848();
    event_func_2849();
    event_func_3578();
    event_func_2850();
    event_func_2851();
    event_func_2852();
    event_func_2853();
    event_func_2854();
    event_func_2855();
    event_func_2856();
    event_func_2857();
    event_func_2858();
    event_func_2859();
    event_func_2860();
    event_func_2861();
    event_func_2862();
    event_func_2863();
    event_func_2864();
    event_func_2865();
    event_func_2866();
    event_func_2867();
    event_func_2868();
    event_func_2869();
    event_func_2870();
    event_func_2871();
    event_func_2872();
    event_func_2873();
    event_func_2874();
    event_func_2875();
    event_func_2876();
    event_func_2877();
    event_func_2878();
    event_func_2879();
    event_func_2880();
    event_func_2881();
    event_func_2882();
    event_func_2883();
    event_func_2884();
    event_func_2885();
    event_func_2886();
    if (!group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1) goto group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1_end;
    event_func_2887();
    event_func_2888();
    event_func_2889();
    event_func_2890();
    event_func_2891();
    event_func_2892();
    event_func_2893();
    event_func_2894();
    event_func_2895();
    event_func_2896();
    event_func_2897();
    event_func_2898();
    event_func_2899();
    event_func_2900();
    event_func_2901();
    event_func_2902();
    event_func_2903();
    event_func_2904();
    event_func_2905();
    event_func_2906();
    event_func_2907();
    event_func_2908();
    event_func_2909();
    event_func_2910();
    event_func_2911();
    event_func_2912();
    event_func_2913();
    event_func_2914();
    event_func_2915();
    event_func_2916();
    group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1_end: ;
    if (!group_main_engine_interface_and_post_processing_methods_event_camera_system_1) goto group_main_engine_interface_and_post_processing_methods_event_camera_system_1_end;
    event_func_5575();
    group_main_engine_interface_and_post_processing_methods_event_camera_system_1_end: ;
    event_func_2917();
    event_func_2918();
    event_func_2919();
    event_func_2920();
    event_func_2921();
    event_func_2922();
    event_func_2923();
    event_func_2924();
    event_func_2925();
    event_func_4299();
    event_func_4300();
    event_func_2927();
    event_func_2928();
    event_func_2929();
    event_func_2930();
    event_func_2932();
    event_func_2933();
    event_func_2934();
    event_func_2935();
    event_func_2936();
    if (!group_main_engine_interface_and_post_processing_methods_timer_1) goto group_main_engine_interface_and_post_processing_methods_timer_1_end;
    event_func_4345();
    group_main_engine_interface_and_post_processing_methods_timer_1_end: ;
    if (!group_main_engine_interface_and_post_processing_methods_titlecard_1) goto group_main_engine_interface_and_post_processing_methods_titlecard_1_end;
    event_func_4348();
    event_func_4349();
    event_func_4350();
    event_func_4351();
    event_func_4352();
    event_func_4353();
    event_func_4354();
    group_main_engine_interface_and_post_processing_methods_titlecard_1_end: ;
    event_func_5576();
    event_func_2946();
    event_func_2947();
    event_func_2948();
    event_func_2949();
    event_func_3585();
    event_func_2951();
    event_func_2952();
    event_func_2953();
    event_func_3586();
    event_func_3587();
    event_func_3588();
    event_func_3589();
    event_func_5105();
    event_func_5106();
    event_func_5107();
    event_func_5108();
    event_func_5109();
    group_main_engine_1_end: ;
    if (!group_pause_1) goto group_pause_1_end;
    event_func_5577();
    event_func_5578();
    event_func_2956();
    event_func_4357();
    event_func_4358();
    event_func_4359();
    event_func_4360();
    event_func_4361();
    event_func_4362();
    event_func_4363();
    event_func_5579();
    event_func_4364();
    event_func_3596();
    event_func_5580();
    event_func_4366();
    group_pause_1_end: ;
    event_func_4704();
    event_func_5581();
    event_func_5582();
    if (!group_torque_weapon_pause_1) goto group_torque_weapon_pause_1_end;
    event_func_4899();
    event_func_4900();
    event_func_4901();
    event_func_4902();
    event_func_4903();
    event_func_4904();
    event_func_5583();
    event_func_5584();
    group_torque_weapon_pause_1_end: ;
    event_func_145();
    event_func_146();
    event_func_147();
    event_func_148();
    if (!group_pc_controls_input_management_record_input_1) goto group_pc_controls_input_management_record_input_1_end;
    event_func_149();
    if (!group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1) goto group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1_end;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1_end: ;
    if (!group_pc_controls_input_management_record_input_record_input_controller_1) goto group_pc_controls_input_management_record_input_record_input_controller_1_end;
    group_pc_controls_input_management_record_input_record_input_controller_1_end: ;
    event_func_150();
    group_pc_controls_input_management_record_input_1_end: ;
    event_func_151();
    event_func_152();
    event_func_153();
    event_func_154();
    event_func_155();
    event_func_156();
    event_func_157();
    event_func_158();
    event_func_159();
    event_func_160();
    event_func_161();
    event_func_162();
    event_func_163();
    event_func_164();
    event_func_165();
    event_func_166();
    event_func_167();
    event_func_168();
    event_func_169();
    event_func_170();
    event_func_171();
    event_func_172();
    event_func_173();
    event_func_174();
    event_func_175();
    event_func_176();
    event_func_177();
    event_func_178();
    event_func_179();
    event_func_180();
    event_func_181();
    event_func_182();
    event_func_183();
    event_func_184();
    event_func_185();
    event_func_186();
    event_func_187();
    event_func_188();
    event_func_189();
    event_func_190();
    event_func_191();
    event_func_192();
    event_func_193();
    event_func_194();
    event_func_195();
    event_func_196();
    event_func_197();
    event_func_198();
    event_func_199();
    if (!group_mac_controls_1) goto group_mac_controls_1_end;
    event_func_200();
    event_func_201();
    event_func_202();
    event_func_203();
    event_func_204();
    event_func_205();
    event_func_206();
    event_func_207();
    event_func_208();
    event_func_209();
    event_func_210();
    event_func_211();
    event_func_212();
    event_func_213();
    event_func_214();
    event_func_215();
    event_func_216();
    event_func_217();
    event_func_218();
    event_func_219();
    group_mac_controls_1_end: ;
    event_func_996();
    event_func_997();
    event_func_998();
    event_func_999();
    event_func_1000();
    event_func_220();
    if (!group_sound_events_lilac_1) goto group_sound_events_lilac_1_end;
    group_sound_events_lilac_1_end: ;
    if (!group_sound_events_spade_1) goto group_sound_events_spade_1_end;
    group_sound_events_spade_1_end: ;
    if (!group_sound_events_carol_1) goto group_sound_events_carol_1_end;
    group_sound_events_carol_1_end: ;
    if (!group_sound_events_milla_1) goto group_sound_events_milla_1_end;
    group_sound_events_milla_1_end: ;
    if (!group_sound_events_torque_1) goto group_sound_events_torque_1_end;
    group_sound_events_torque_1_end: ;
    if (!group_debug_mode_1) goto group_debug_mode_1_end;
    event_func_221();
    event_func_3601();
    if (!group_debug_mode_debugging_1) goto group_debug_mode_debugging_1_end;
    event_func_3602();
    event_func_692();
    event_func_693();
    event_func_694();
    event_func_695();
    event_func_223();
    event_func_1001();
    event_func_1002();
    event_func_1003();
    event_func_696();
    group_debug_mode_debugging_1_end: ;
    group_debug_mode_1_end: ;
    event_func_224();
    event_func_225();
    event_func_226();
    event_func_227();
    event_func_2965();
    event_func_2931();
}
void Frames::handle_frame_24_pre_events()
{
    event_func_2962();
}
void Frames::event_func_5585()
{
    // event 1_23
    {
        global_values->set(4, -1);
    }
    event_1_23_end: ;
}
void Frames::event_func_5586()
{
    // event 2_23
    {
        ((SteamObject*)get_instance(sarassteampluginfreedomplanet_26_instances))->find_board(global_values->get(1), 1);
    }
    event_2_23_end: ;
}
void Frames::event_func_5587()
{
    // event 7_23
    {
        if (!(group_main_engine_1)) goto event_7_23_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(1, 2700);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        objectcodec_371_instances.clear_selection();
        spread_value(objectcodec_371_instances, 0, 8);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, 3);
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
    }
    event_7_23_end: ;
}
void Frames::event_func_5588()
{
    // event 24_23
    {
        if (!(group_main_engine_1)) goto event_24_23_end;
        ((SystemBox*)get_instance(levelparallaxpiece0_484_instances))->alterables->values.set(3, 0.99);
        ((SystemBox*)get_instance(levelparallaxpiece0_484_instances))->alterables->values.set(4, 0.94);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->alterables->values.set(3, 0.98);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->alterables->values.set(4, 0.93);
        ((SystemBox*)get_instance(levelparallaxpiece2_879_instances))->alterables->values.set(3, 0.4);
        ((SystemBox*)get_instance(levelparallaxpiece2_879_instances))->alterables->values.set(4, 0.5);
        ((SystemBox*)get_instance(levelparallaxpiece2_486_instances))->alterables->values.set(3, 0.95);
        ((SystemBox*)get_instance(levelparallaxpiece2_486_instances))->alterables->values.set(4, 0.91);
        ((SystemBox*)get_instance(levelparallaxpiece3_487_instances))->alterables->values.set(3, 0.96);
        ((SystemBox*)get_instance(levelparallaxpiece3_487_instances))->alterables->values.set(4, 0.92);
        ((SystemBox*)get_instance(levelparallaxpiece3_487_instances))->alterables->values.set(6, -0.1);
        ((SystemBox*)get_instance(levelparallaxpiece4_488_instances))->alterables->values.set(3, 0.92);
        ((SystemBox*)get_instance(levelparallaxpiece4_488_instances))->alterables->values.set(4, 0.88);
        ((SystemBox*)get_instance(levelparallaxpiece4_488_instances))->alterables->values.set(6, -0.3);
        ((SystemBox*)get_instance(levelparallaxpiece5_529_instances))->alterables->values.set(3, 0.6);
        ((SystemBox*)get_instance(levelparallaxpiece5_529_instances))->alterables->values.set(4, 0.7);
        ((SystemBox*)get_instance(levelparallaxpiece6_530_instances))->alterables->values.set(3, 0.5);
        ((SystemBox*)get_instance(levelparallaxpiece6_530_instances))->alterables->values.set(4, 0.6);
        ((SystemBox*)get_instance(levelparallaxpiece7_782_instances))->alterables->values.set(3, 0.35);
        ((SystemBox*)get_instance(levelparallaxpiece7_782_instances))->alterables->values.set(4, 0.43);
        ((SystemBox*)get_instance(levelparallaxpiece10_783_instances))->alterables->values.set(3, 0.4);
        ((SystemBox*)get_instance(levelparallaxpiece10_783_instances))->alterables->values.set(4, 0.5);
        ((SystemBox*)get_instance(levelparallaxpiece9_781_instances))->alterables->values.set(3, 0.6);
        ((SystemBox*)get_instance(levelparallaxpiece9_781_instances))->alterables->values.set(4, 0.7);
        ((SystemBox*)get_instance(levelparallaxpiece8_780_instances))->alterables->values.set(3, 0.7);
        ((SystemBox*)get_instance(levelparallaxpiece8_780_instances))->alterables->values.set(4, 0.8);
        ((SystemBox*)get_instance(levelparallaxpiece11_984_instances))->alterables->values.set(3, 0.35);
        ((SystemBox*)get_instance(levelparallaxpiece11_984_instances))->alterables->values.set(4, 0.43);
        ((SystemBox*)get_instance(levelparallaxpiece12_1026_instances))->alterables->values.set(3, 0.15);
        ((SystemBox*)get_instance(levelparallaxpiece12_1026_instances))->alterables->values.set(4, 0.15);
        ((SystemBox*)get_instance(levelparallaxpiece13_1027_instances))->alterables->values.set(3, 0.15);
        ((SystemBox*)get_instance(levelparallaxpiece13_1027_instances))->alterables->values.set(4, 0.15);
    }
    event_24_23_end: ;
}
void Frames::on_frame_24_start_events()
{
    event_func_5585();
    event_func_5586();
    event_func_4522();
    event_func_4708();
    event_func_5587();
    event_func_2971();
    event_func_2972();
    event_func_2973();
    event_func_2974();
    event_func_2975();
    event_func_2976();
    event_func_2977();
    event_func_2978();
    event_func_2979();
    event_func_2980();
    event_func_2981();
    event_func_2982();
    event_func_2983();
    event_func_2984();
    event_func_3608();
    event_func_5588();
    event_func_3610();
    event_func_4372();
    event_func_4373();
    event_func_2985();
    event_func_2986();
    event_func_2987();
    event_func_2988();
    event_func_2989();
    event_func_2990();
    event_func_2991();
    event_func_2992();
    event_func_2993();
    event_func_2994();
    event_func_2995();
    event_func_2996();
    event_func_2997();
    event_func_3613();
    event_func_3614();
    event_func_2998();
    event_func_4713();
    event_func_5118();
    event_func_3001();
    event_func_3002();
    event_func_3003();
    event_func_3004();
    event_func_5120();
    event_func_4535();
    event_func_5315();
    event_func_3006();
    event_func_5121();
    event_func_237();
    event_func_238();
    event_func_239();
    event_func_240();
}
void Frames::on_frame_24_init()
{
    index = 23;
    width = 16232;
    height = 2576;
    virtual_width = 16232;
    virtual_height = 2576;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_24_images();
    flush_image_cache();
    layers.resize(8);
    layers[0].init(0, 1.0, 1.0, true, false, false);
    layers[1].init(1, 1.0, 1.0, true, false, false);
    layers[2].init(2, 1.0, 1.0, true, false, false);
    layers[3].init(3, 1.0, 1.0, true, false, false);
    layers[4].init(4, 1.0, 1.0, true, false, false);
    layers[5].init(5, 1.0, 1.0, true, false, false);
    layers[6].init(6, 0.0, 0.0, true, false, false);
    layers[7].init(7, 1.0, 1.0, true, false, false);
    #ifdef CHOWDREN_HAS_MRT
    #endif
    #ifdef CHOWDREN_IS_3DS
    #endif
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &gimmickbridgelog_429_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, NULL};
    qualifier_8.set(10, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &gimmickbridgelog_429_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorbomb_582_instances, &hazardspikesup_577_instances, &hazardspikesleft_579_instances, &hazardspikesdown_578_instances, &hazardspikesright_580_instances, NULL};
    qualifier_9.set(32, &qualifier_9_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&enemyturretus_956_instances, &enemydragonfly_962_instances, &bosssnakebody_1013_instances, &bosssnakehitbox_1017_instances, &bossboulder_1080_instances, NULL};
    qualifier_20.set(5, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece0_484_instances, &levelparallaxpiece1_2_instances, &levelparallaxpiece3_487_instances, &levelparallaxpiece2_486_instances, &levelparallaxpiece4_488_instances, &levelparallaxpiece5_529_instances, &levelparallaxpiece6_530_instances, &levelparallaxpiece2_879_instances, &levelparallaxpiece8_780_instances, &levelparallaxpiece9_781_instances, &levelparallaxpiece10_783_instances, &levelparallaxpiece7_782_instances, &levelparallaxpiece11_984_instances, &levelparallaxpiece12_1026_instances, &levelparallaxpiece13_1027_instances, NULL};
    qualifier_0.set(15, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle5_262_instances, &sparkle1_317_instances, &sparkle2_351_instances, &sparkle3_352_instances, &sparkle4_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorbomb_582_instances, &hazardspikesup_577_instances, &hazardspikesleft_579_instances, &hazardspikesdown_578_instances, &hazardspikesright_580_instances, &breakablerock2_1025_instances, &switchdoor_756_instances, &bosstunnel2_1093_instances, &levellayer115_1101_instances, &levellayer1loop03_1102_instances, NULL};
    qualifier_7.set(30, &qualifier_7_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&objectcrystal_296_instances, &objectpetal_319_instances, &objectextralife_321_instances, &effectsexplosion01_326_instances, &objectkeystone_328_instances, &effectsexplosion06_329_instances, &effectsdebris_336_instances, &effectsspadeimage_338_instances, &monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &objectcodec_371_instances, &effectshade_373_instances, &playerskinmillatail_398_instances, &playerskincarolbike_399_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &playerskinsashhair_434_instances, &playerskinsash_435_instances, &playerskinspade_436_instances, &playerskincaroltail_461_instances, &playerskincarol_462_instances, &playerskinmilla_463_instances, &playerskintorquearm_466_instances, &playerskintorque_467_instances, &guiicon_471_instances, &monitorbomb_582_instances, &enemyturretus_956_instances, &enemydragonfly_962_instances, &bossserpentinehead_966_instances, &bossfireball_985_instances, &bosssnakebody_1013_instances, &bosssnakehitbox_1017_instances, &bossboulder_1080_instances, NULL};
    qualifier_4.set(39, &qualifier_4_instances[0]);
    static ObjectList* qualifier_21_instances[] = {&shieldwood_330_instances, &shieldearth_331_instances, &shieldflameback_332_instances, &shieldflamefront_333_instances, &shieldmagnetic_334_instances, &shieldwater_335_instances, NULL};
    qualifier_21.set(6, &qualifier_21_instances[0]);
    static ObjectList* qualifier_18_instances[] = {&mastergroupsb_402_instances, &generalanglechanger75_403_instances, NULL};
    qualifier_18.set(2, &qualifier_18_instances[0]);
    static ObjectList* qualifier_19_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &monitorbomb_582_instances, NULL};
    qualifier_19.set(11, &qualifier_19_instances[0]);
    static ObjectList* qualifier_14_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_14.set(1, &qualifier_14_instances[0]);
    static ObjectList* qualifier_15_instances[] = {&laddertop_374_instances, &mastergroupsb_402_instances, NULL};
    qualifier_15.set(2, &qualifier_15_instances[0]);
    static ObjectList* qualifier_16_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_16.set(1, &qualifier_16_instances[0]);
    static ObjectList* qualifier_17_instances[] = {&mastergroupsb_402_instances, &bossfireball_985_instances, NULL};
    qualifier_17.set(2, &qualifier_17_instances[0]);
    static ObjectList* qualifier_10_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, NULL};
    qualifier_10.set(3, &qualifier_10_instances[0]);
    static ObjectList* qualifier_11_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &levellayer115_1101_instances, &levellayer1loop03_1102_instances, NULL};
    qualifier_11.set(5, &qualifier_11_instances[0]);
    static ObjectList* qualifier_12_instances[] = {&mastergroupsa_401_instances, &redspringupright_455_instances, NULL};
    qualifier_12.set(2, &qualifier_12_instances[0]);
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, &levelgeyserplate_1016_instances, NULL};
    qualifier_13.set(2, &qualifier_13_instances[0]);
    add_background_object(create_levelparallaxpiece0_484(0, 0), 0);
    add_background_object(create_levelparallaxpiece1_873(0, 112), 0);
    add_background_object(create_levelparallaxpiece3_874(0, 88), 0);
    add_background_object(create_levelparallaxpiece2_875(0, 128), 0);
    add_background_object(create_levelparallaxpiece4_876(0, 168), 0);
    add_background_object(create_levelparallaxpiece5_877(0, 256), 0);
    add_background_object(create_levelparallaxpiece6_878(0, 424), 0);
    add_background_object(create_levelparallaxpiece2_879(0, 376), 0);
    add_background_object(create_levelparallaxpiece8_980(0, 400), 0);
    add_background_object(create_levelparallaxpiece9_981(0, 608), 0);
    add_background_object(create_levelparallaxpiece10_982(0, 936), 0);
    add_background_object(create_levelparallaxpiece7_983(0, 728), 0);
    add_background_object(create_levelparallaxpiece11_984(0, 1552), 0);
    add_background_object(create_levelparallaxpiece12_1026(0, 1648), 0);
    add_background_object(create_levelparallaxpiece13_1079(0, 1712), 0);
    add_background_object(create_dvbackwall_884(12696, 2064), 0);
    add_background_object(create_dvbackwall_884(12696, 1872), 0);
    add_background_object(create_dvbackwall_884(12616, 2064), 0);
    add_background_object(create_dvbackwall_884(12616, 1872), 0);
    add_object(create_levelparalaxwatersurface_986(48, 1247), 0);
    add_object(create_waterfallback_1032(12752, 1840), 0);
    add_object(create_waterfallback_1032(12688, 1840), 0);
    add_object(create_waterfallback_1032(12816, 1840), 0);
    add_object(create_waterfallback_1032(12752, 1936), 0);
    add_object(create_waterfallback_1032(12688, 1936), 0);
    add_object(create_waterfallback_1032(12816, 1936), 0);
    add_object(create_waterfallback_1032(12752, 2032), 0);
    add_object(create_waterfallback_1032(12688, 2032), 0);
    add_object(create_waterfallback_1032(12816, 2032), 0);
    add_object(create_waterfallback_1032(12752, 2128), 0);
    add_object(create_waterfallback_1032(12688, 2128), 0);
    add_object(create_waterfallback_1032(12816, 2128), 0);
    add_object(create_waterfallback_1032(12752, 2224), 0);
    add_object(create_waterfallback_1032(12688, 2224), 0);
    add_object(create_waterfallback_1032(12816, 2224), 0);
    add_object(create_waterfallfront_1077(12784, 1896), 0);
    add_object(create_waterfallfront_1077(12720, 1896), 0);
    add_object(create_waterfallfront_1077(12784, 1992), 0);
    add_object(create_waterfallfront_1077(12720, 1992), 0);
    add_object(create_waterfallfront_1077(12848, 1896), 0);
    add_object(create_waterfallfront_1077(12848, 1992), 0);
    add_object(create_waterfallfront_1077(12784, 2088), 0);
    add_object(create_waterfallfront_1077(12720, 2088), 0);
    add_object(create_waterfallfront_1077(12784, 2184), 0);
    add_object(create_waterfallfront_1077(12720, 2184), 0);
    add_object(create_waterfallfront_1077(12848, 2088), 0);
    add_object(create_waterfallfront_1077(12848, 2184), 0);
    add_object(create_waterfallfront_1077(12784, 2280), 0);
    add_object(create_waterfallfront_1077(12720, 2280), 0);
    add_object(create_waterfallfront_1077(12848, 2280), 0);
    add_object(create_waterfallback_1032(12624, 1840), 0);
    add_object(create_waterfallback_1032(12624, 1936), 0);
    add_object(create_waterfallback_1032(12624, 2032), 0);
    add_object(create_waterfallback_1032(12624, 2128), 0);
    add_object(create_waterfallback_1032(12624, 2224), 0);
    add_object(create_waterfallfront_1077(12656, 1896), 0);
    add_object(create_waterfallfront_1077(12656, 1992), 0);
    add_object(create_waterfallfront_1077(12656, 2088), 0);
    add_object(create_waterfallfront_1077(12656, 2184), 0);
    add_object(create_waterfallfront_1077(12656, 2280), 0);
    add_object(create_waterfallback_1032(12880, 1840), 0);
    add_object(create_waterfallback_1032(12880, 1936), 0);
    add_object(create_waterfallback_1032(12880, 2032), 0);
    add_object(create_waterfallback_1032(12880, 2128), 0);
    add_object(create_waterfallback_1032(12880, 2224), 0);
    add_object(create_waterfallfront_1077(12912, 1896), 0);
    add_object(create_waterfallfront_1077(12912, 1992), 0);
    add_object(create_waterfallfront_1077(12912, 2088), 0);
    add_object(create_waterfallfront_1077(12912, 2184), 0);
    add_object(create_waterfallfront_1077(12912, 2280), 0);
    add_background_object(create_dvtree1_911(4600, 2176), 1);
    add_background_object(create_dvtree5_897(2248, 2240), 1);
    add_background_object(create_dvbackwall_884(2744, 2104), 1);
    add_background_object(create_dvtree6_889(2344, 2088), 1);
    add_background_object(create_dvtree6_889(2560, 2096), 1);
    add_background_object(create_dvtree6_889(2648, 2080), 1);
    add_background_object(create_dvtree2_901(2376, 2120), 1);
    add_background_object(create_dvbackwall_884(1672, 2064), 1);
    add_background_object(create_dvbackrock1_900(1760, 2104), 1);
    add_background_object(create_dvbackwall_884(1432, 2056), 1);
    add_background_object(create_dvbackwall_884(1152, 2032), 1);
    add_background_object(create_dvtree3_915(1296, 2056), 1);
    add_background_object(create_dvtree1_911(928, 2056), 1);
    add_background_object(create_dvbackrock1_900(5640, 2104), 1);
    add_background_object(create_dvwall1_501(3776, 2312), 1);
    add_background_object(create_dvwall1_501(3776, 2504), 1);
    add_background_object(create_dvbackwall_884(11400, 1960), 1);
    add_background_object(create_dvbackwall_884(11400, 2152), 1);
    add_background_object(create_dvtree3_915(11568, 2080), 1);
    add_background_object(create_dvbackwall_884(10976, 1872), 1);
    add_background_object(create_dvbackwall_884(10976, 2064), 1);
    add_background_object(create_dvtree1_911(11200, 2032), 1);
    add_background_object(create_dvbackwall_884(12208, 1784), 1);
    add_background_object(create_dvbackwall_884(12208, 1976), 1);
    add_background_object(create_dvbackwall_884(12208, 2168), 1);
    add_background_object(create_dvtree6_889(12320, 1896), 1);
    add_background_object(create_dvtree5_897(12336, 2240), 1);
    add_background_object(create_dvbackrock3_899(12600, 2232), 1);
    add_background_object(create_dvbackrock3_899(12832, 2224), 1);
    add_background_object(create_dvbackrock2_908(12504, 2184), 1);
    add_background_object(create_dvbackrock1_900(12736, 2152), 1);
    add_background_object(create_dvtree6_889(12400, 1856), 1);
    add_background_object(create_dvtree5_897(12408, 2232), 1);
    add_background_object(create_dvtree5_897(12656, 2224), 1);
    add_background_object(create_dvtree5_897(12864, 2216), 1);
    add_background_object(create_dvtree5_897(12960, 2240), 1);
    add_background_object(create_dvtree5_897(13040, 2208), 1);
    add_background_object(create_dvtree6_889(12568, 1832), 1);
    add_background_object(create_dvtree6_889(12640, 1856), 1);
    add_background_object(create_dvtree6_889(12712, 1840), 1);
    add_background_object(create_dvtree6_889(12888, 1856), 1);
    add_background_object(create_dvtree6_889(12976, 1840), 1);
    add_background_object(create_dvtree6_889(13064, 1864), 1);
    add_background_object(create_dvbackwall_884(13112, 1792), 1);
    add_background_object(create_dvbackwall_884(13112, 1984), 1);
    add_background_object(create_dvbackwall_884(13112, 2176), 1);
    add_background_object(create_dvbackwall_884(11840, 1928), 1);
    add_background_object(create_dvbackwall_884(11840, 2120), 1);
    add_background_object(create_dvbackwall_884(10736, 1872), 1);
    add_background_object(create_dvbackwall_884(10736, 2064), 1);
    add_background_object(create_dvtree1_911(10912, 2040), 1);
    add_background_object(create_dvtree3_915(10952, 2112), 1);
    add_background_object(create_dvtree5_897(10848, 2136), 1);
    add_background_object(create_dvbackrock1_900(11192, 2096), 1);
    add_background_object(create_dvbackrock2_908(11256, 2136), 1);
    add_background_object(create_dvbackrock3_899(11128, 2160), 1);
    add_background_object(create_dvtree6_889(11296, 1960), 1);
    add_background_object(create_dvtree6_889(11384, 1976), 1);
    add_background_object(create_dvtree6_889(11624, 1968), 1);
    add_background_object(create_dvtree6_889(11728, 1976), 1);
    add_background_object(create_dvtree6_889(11680, 2000), 1);
    add_background_object(create_dvbackrock3_899(11328, 2176), 1);
    add_background_object(create_dvbackrock3_899(11440, 2192), 1);
    add_background_object(create_dvbackrock3_899(11512, 2184), 1);
    add_background_object(create_dvbackrock2_908(11584, 2144), 1);
    add_background_object(create_dvtree1_911(11728, 2144), 1);
    add_background_object(create_dvbackwall_884(336, 1648), 1);
    add_background_object(create_dvbackwall_884(336, 1840), 1);
    add_background_object(create_dvbackwall_884(336, 2032), 1);
    add_background_object(create_dvbackwall_884(680, 2008), 1);
    add_background_object(create_dvbackwall_884(1936, 2080), 1);
    add_background_object(create_dvwall1_501(2752, 2312), 1);
    add_background_object(create_dvwall1_501(2752, 2504), 1);
    add_background_object(create_dvwall1_501(2496, 2312), 1);
    add_background_object(create_dvwall1_501(2496, 2504), 1);
    add_background_object(create_dvwall1_501(3264, 2312), 1);
    add_background_object(create_dvwall1_501(3264, 2504), 1);
    add_background_object(create_dvwall1_501(3008, 2312), 1);
    add_background_object(create_dvwall1_501(3008, 2504), 1);
    add_background_object(create_dvbackwall_884(2984, 2104), 1);
    add_background_object(create_dvtree2_901(3648, 1984), 1);
    add_background_object(create_dvtree1_911(5592, 1984), 1);
    add_background_object(create_dvceilingoverlay3_1083(3520, 2232), 1);
    add_background_object(create_dvceilingoverlay3_1083(3888, 2192), 1);
    add_background_object(create_dvtree6_889(208, 1600), 1);
    add_background_object(create_dvbackrock1_900(296, 1864), 1);
    add_background_object(create_dvbackrock2_908(544, 2088), 1);
    add_background_object(create_dvbackrock3_899(864, 2152), 1);
    add_background_object(create_dvbackrock3_899(960, 2168), 1);
    add_background_object(create_dvbackrock3_899(1344, 2176), 1);
    add_background_object(create_dvbackrock1_900(1392, 2112), 1);
    add_background_object(create_dvbackrock3_899(1896, 2216), 1);
    add_background_object(create_dvbackrock3_899(1728, 2200), 1);
    add_background_object(create_dvbackrock2_908(1808, 2168), 1);
    add_background_object(create_dvbackrock3_899(2328, 2240), 1);
    add_background_object(create_dvtree5_897(2648, 2256), 1);
    add_background_object(create_dvtree5_897(1640, 2200), 1);
    add_background_object(create_dvtree5_897(3040, 2248), 1);
    add_background_object(create_dvtree5_897(3416, 2248), 1);
    add_background_object(create_dvbackrock3_899(2952, 2264), 1);
    add_background_object(create_dvtree6_889(3296, 1920), 1);
    add_background_object(create_dvtree6_889(3352, 1896), 1);
    add_background_object(create_dvtree6_889(3552, 1896), 1);
    add_background_object(create_dvbackrock1_900(3936, 2152), 1);
    add_background_object(create_dvbackrock3_899(4072, 2264), 1);
    add_background_object(create_dvbackrock3_899(3904, 2248), 1);
    add_background_object(create_dvbackrock2_908(3984, 2216), 1);
    add_background_object(create_dvbackrock3_899(3776, 2272), 1);
    add_background_object(create_dvbackrock3_899(4568, 2272), 1);
    add_background_object(create_dvtree1_911(4424, 2200), 1);
    add_background_object(create_dvtree3_915(4736, 2224), 1);
    add_background_object(create_dvtree1_911(4896, 2192), 1);
    add_background_object(create_dvtree1_911(5048, 2264), 1);
    add_background_object(create_dvtree3_915(5192, 2208), 1);
    add_background_object(create_dvbackrock3_899(5248, 2320), 1);
    add_background_object(create_dvgeyserback_998(6176, 2256), 1);
    add_background_object(create_dvgeyserback_998(6528, 2336), 1);
    add_background_object(create_dvgeyserback_998(6776, 2288), 1);
    add_background_object(create_dvbackrock2_908(15640, 1184), 2);
    add_background_object(create_dvbackrock3_899(15744, 1224), 2);
    add_background_object(create_dvtree5_897(15848, 1232), 2);
    add_background_object(create_dvbackrock1_900(15528, 1152), 2);
    add_background_object(create_dvbackrock3_899(15112, 1232), 2);
    add_background_object(create_dvbackrock2_908(15200, 1184), 2);
    add_background_object(create_dvbackrock1_900(15296, 1152), 2);
    add_background_object(create_dvtree5_897(15040, 1240), 2);
    add_background_object(create_dvtree5_897(14784, 1224), 2);
    add_background_object(create_dvtree2_901(14472, 1104), 2);
    add_background_object(create_dvtree1_911(13672, 1104), 2);
    add_background_object(create_dvbackrock2_908(13600, 1176), 2);
    add_background_object(create_dvbackrock3_899(13664, 1224), 2);
    add_background_object(create_dvtree1_911(14256, 1080), 2);
    add_background_object(create_dvbackrock1_900(13928, 1112), 2);
    add_background_object(create_dvbackrock1_900(14000, 1184), 2);
    add_background_object(create_dvbackrock1_900(13848, 1152), 2);
    add_background_object(create_dvtree5_897(13768, 1224), 2);
    add_background_object(create_dvbackrock3_899(13928, 1224), 2);
    add_background_object(create_dvbackrock3_899(14072, 1248), 2);
    add_background_object(create_dvbackrock2_908(14336, 1184), 2);
    add_background_object(create_dvbackrock3_899(14400, 1232), 2);
    add_background_object(create_dvbackrock1_900(14256, 1152), 2);
    add_background_object(create_dvtree5_897(14208, 1224), 2);
    add_background_object(create_dvtree5_897(11664, 1168), 2);
    add_background_object(create_dvtree5_897(10648, 1280), 2);
    add_background_object(create_dvtree5_897(11072, 1344), 2);
    add_background_object(create_dvtree5_897(11536, 1344), 2);
    add_background_object(create_dvtree2_901(10704, 1024), 2);
    add_background_object(create_dvtree2_901(11288, 1176), 2);
    add_background_object(create_dvbackrock2_908(11264, 1296), 2);
    add_background_object(create_dvbackrock3_899(11328, 1344), 2);
    add_background_object(create_dvtree5_897(4208, 1544), 2);
    add_background_object(create_dvtree5_897(4048, 1496), 2);
    add_background_object(create_dvtree1_911(4160, 1368), 2);
    add_background_object(create_dvtree5_897(3960, 1480), 2);
    add_background_object(create_dvtree5_897(3720, 1488), 2);
    add_background_object(create_dvtree3_915(3584, 1368), 2);
    add_background_object(create_dvtree1_911(3440, 1400), 2);
    add_background_object(create_dvtree5_897(3216, 1488), 2);
    add_background_object(create_dvtree5_897(3320, 1472), 2);
    add_background_object(create_dvtree1_911(3152, 1368), 2);
    add_background_object(create_dvtree5_897(3008, 1480), 2);
    add_background_object(create_dvtree1_911(2272, 1568), 2);
    add_background_object(create_dvtree3_915(2632, 1568), 2);
    add_background_object(create_dvtree3_915(1960, 1560), 2);
    add_background_object(create_dvtree1_911(1792, 1568), 2);
    add_background_object(create_dvtree1_911(1520, 1528), 2);
    add_background_object(create_dvtree3_915(1296, 1520), 2);
    add_background_object(create_dvtree5_897(2456, 1688), 2);
    add_background_object(create_dvtree5_897(2592, 1680), 2);
    add_background_object(create_dvtree5_897(2888, 1672), 2);
    add_background_object(create_dvtree5_897(2808, 1680), 2);
    add_background_object(create_dvtree5_897(2160, 1672), 2);
    add_background_object(create_dvtree5_897(1888, 1664), 2);
    add_background_object(create_dvtree5_897(2072, 1680), 2);
    add_background_object(create_dvtree5_897(1608, 1648), 2);
    add_background_object(create_dvtree5_897(1680, 1632), 2);
    add_background_object(create_dvtree5_897(1712, 1656), 2);
    add_background_object(create_dvtree5_897(1080, 1616), 2);
    add_background_object(create_dvtree5_897(1176, 1608), 2);
    add_background_object(create_dvtree5_897(1232, 1632), 2);
    add_background_object(create_dvtree5_897(1408, 1640), 2);
    add_background_object(create_dvtree1_911(744, 1480), 2);
    add_background_object(create_dvtree5_897(616, 1592), 2);
    add_background_object(create_dvtree5_897(488, 1384), 2);
    add_background_object(create_dvtree5_897(832, 1592), 2);
    add_background_object(create_dvtree1_911(80, 1264), 2);
    add_background_object(create_dvtree3_915(208, 1312), 2);
    add_background_object(create_dvtree1_911(376, 1280), 2);
    add_background_object(create_levelbackdrop02_893(544, 1440), 2);
    add_background_object(create_levelbackdrop02_893(608, 1440), 2);
    add_background_object(create_dvwall3_891(10728, 1280), 2);
    add_background_object(create_dvtree5_897(15872, 2288), 2);
    add_background_object(create_dvtree5_897(15752, 2280), 2);
    add_background_object(create_dvtree1_911(15200, 2160), 2);
    add_background_object(create_dvtree5_897(15456, 2264), 2);
    add_background_object(create_dvtree5_897(15128, 2272), 2);
    add_background_object(create_dvtree5_897(14920, 2272), 2);
    add_background_object(create_dvtree5_897(14744, 2288), 2);
    add_background_object(create_dvtree5_897(14456, 2264), 2);
    add_background_object(create_dvtree3_915(14640, 2160), 2);
    add_background_object(create_dvbackrock3_899(14296, 2224), 2);
    add_background_object(create_dvtree3_915(14304, 2128), 2);
    add_background_object(create_dvtree5_897(14016, 2280), 2);
    add_background_object(create_dvtree5_897(13920, 2256), 2);
    add_background_object(create_dvtree1_911(13864, 2160), 2);
    add_background_object(create_dvtree4_892(9360, 2208), 2);
    add_background_object(create_dvtree2_901(8384, 2272), 2);
    add_background_object(create_dvbackrock2_908(14992, 2240), 2);
    add_background_object(create_dvbackrock2_908(14600, 2240), 2);
    add_background_object(create_dvbackrock1_900(14528, 2192), 2);
    add_background_object(create_dvbackrock2_908(14288, 2232), 2);
    add_background_object(create_dvbackrock3_899(14224, 2264), 2);
    add_background_object(create_dvbackrock3_899(14360, 2264), 2);
    add_background_object(create_dvtree6_889(14768, 1664), 2);
    add_background_object(create_dvtree6_889(14696, 1648), 2);
    add_background_object(create_dvtree6_889(14192, 1664), 2);
    add_background_object(create_dvtree6_889(14272, 1656), 2);
    add_background_object(create_dvtree6_889(14424, 1640), 2);
    add_background_object(create_dvtree6_889(14568, 1664), 2);
    add_background_object(create_dvtree6_889(13592, 1672), 2);
    add_background_object(create_dvtree6_889(13680, 1640), 2);
    add_background_object(create_dvtree6_889(13816, 1664), 2);
    add_background_object(create_dvtree6_889(13936, 1664), 2);
    add_background_object(create_dvtree6_889(13880, 1680), 2);
    add_background_object(create_dvtree6_889(14056, 1640), 2);
    add_background_object(create_dvbackrock2_908(13768, 2224), 2);
    add_background_object(create_dvbackrock1_900(13592, 2184), 2);
    add_background_object(create_dvwall1_501(14440, 1288), 2);
    add_background_object(create_levelbackdrop02_893(13608, 1672), 2);
    add_background_object(create_dvwall1_501(14952, 1288), 2);
    add_background_object(create_dvtree4_892(16, 1624), 2);
    add_background_object(create_dirt12_1085(5504, 2240), 2);
    add_background_object(create_dirt12_1085(3520, 2168), 2);
    add_background_object(create_dvwall1_501(3520, 2296), 2);
    add_background_object(create_dvwall1_501(2976, 1920), 2);
    add_background_object(create_dvwall1_501(2976, 1728), 2);
    add_background_object(create_dvwall1_501(2208, 1920), 2);
    add_background_object(create_dvwall1_501(9920, 2368), 2);
    add_background_object(create_dvwall1_501(9920, 2560), 2);
    add_background_object(create_dvwall1_501(9664, 2368), 2);
    add_background_object(create_dvwall1_501(9408, 2384), 2);
    add_background_object(create_dvwall1_501(9664, 2560), 2);
    add_background_object(create_dvwall1_501(9408, 2576), 2);
    add_background_object(create_dvwall1_501(9152, 2400), 2);
    add_background_object(create_dvwall1_501(8896, 2416), 2);
    add_background_object(create_dvwall1_501(9152, 2592), 2);
    add_background_object(create_dvwall1_501(8896, 2608), 2);
    add_background_object(create_dvwall1_501(8640, 2432), 2);
    add_background_object(create_dvwall1_501(8384, 2448), 2);
    add_background_object(create_dvwall1_501(8128, 2448), 2);
    add_background_object(create_dvwall1_501(7872, 2448), 2);
    add_background_object(create_dvwall1_501(7616, 2448), 2);
    add_background_object(create_dvwall1_501(7616, 2640), 2);
    add_background_object(create_dvwall1_501(7360, 2448), 2);
    add_background_object(create_dvwall1_501(7360, 2640), 2);
    add_background_object(create_dvwall1_501(7104, 2448), 2);
    add_background_object(create_dvwall1_501(7104, 2640), 2);
    add_background_object(create_dvwall1_501(6848, 2448), 2);
    add_background_object(create_dvwall1_501(6848, 2640), 2);
    add_background_object(create_dvwall1_501(6592, 2432), 2);
    add_background_object(create_dvwall1_501(6592, 2624), 2);
    add_background_object(create_dvwall1_501(6336, 2416), 2);
    add_background_object(create_dvwall1_501(6336, 2608), 2);
    add_background_object(create_dvwall1_501(6080, 2400), 2);
    add_background_object(create_dvwall1_501(6080, 2592), 2);
    add_background_object(create_dvwall1_501(5824, 2384), 2);
    add_background_object(create_dvwall1_501(5824, 2576), 2);
    add_background_object(create_dvwall1_501(5568, 2368), 2);
    add_background_object(create_dvwall1_501(5568, 2560), 2);
    add_background_object(create_dvwall1_501(5312, 2368), 2);
    add_background_object(create_dvwall1_501(5312, 2560), 2);
    add_background_object(create_dvwall1_501(5056, 2368), 2);
    add_background_object(create_dvwall1_501(5056, 2560), 2);
    add_background_object(create_dvwall1_501(4800, 2352), 2);
    add_background_object(create_dvwall1_501(4800, 2544), 2);
    add_background_object(create_dvwall1_501(4544, 2336), 2);
    add_background_object(create_dvwall1_501(4544, 2528), 2);
    add_background_object(create_dvwall1_501(4288, 2312), 2);
    add_background_object(create_dvwall1_501(4288, 2504), 2);
    add_background_object(create_dvwall1_501(4032, 2312), 2);
    add_background_object(create_dvwall1_501(4032, 2504), 2);
    add_background_object(create_dvwall1_501(2240, 2296), 2);
    add_background_object(create_dvwall1_501(2240, 2488), 2);
    add_background_object(create_dvwall1_501(1728, 2264), 2);
    add_background_object(create_dvwall1_501(1728, 2456), 2);
    add_background_object(create_dvwall1_501(1984, 2280), 2);
    add_background_object(create_dvwall1_501(1984, 2472), 2);
    add_background_object(create_dvwall1_501(1216, 2232), 2);
    add_background_object(create_dvwall1_501(1216, 2424), 2);
    add_background_object(create_dvwall1_501(1472, 2248), 2);
    add_background_object(create_dvwall1_501(1472, 2440), 2);
    add_background_object(create_dvwall1_501(704, 2200), 2);
    add_background_object(create_dvwall1_501(704, 2392), 2);
    add_background_object(create_dvwall1_501(960, 2216), 2);
    add_background_object(create_dvwall1_501(960, 2408), 2);
    add_background_object(create_dvwall6_903(264, 1912), 2);
    add_background_object(create_dvwall6_903(432, 2016), 2);
    add_background_object(create_dvwall6_903(512, 2096), 2);
    add_background_object(create_dvwall6_903(192, 1832), 2);
    add_background_object(create_dvwall1_501(448, 2192), 2);
    add_background_object(create_dvwall1_501(192, 2000), 2);
    add_background_object(create_levelbackdrop7_935(9736, 2344), 2);
    add_background_object(create_levelbackdrop7_935(9528, 2344), 2);
    add_background_object(create_levelbackdrop02_893(10792, 1216), 2);
    add_background_object(create_levelbackdrop7_935(9256, 2368), 2);
    add_background_object(create_levelbackdrop7_935(8920, 2392), 2);
    add_background_object(create_levelbackdrop7_935(8712, 2392), 2);
    add_background_object(create_levelbackdrop7_935(8408, 2408), 2);
    add_background_object(create_levelbackdrop7_935(8200, 2408), 2);
    add_background_object(create_levelbackdrop02_893(3296, 1920), 2);
    add_background_object(create_dvwall8_895(3232, 1984), 2);
    add_background_object(create_dvwall9_907(488, 1808), 2);
    add_background_object(create_dvwall9_907(360, 1688), 2);
    add_background_object(create_levelbackdrop02_893(256, 1552), 2);
    add_background_object(create_dvwall1_501(0, 1424), 2);
    add_background_object(create_levelbackdrop12_898(3648, 2120), 2);
    add_background_object(create_levelbackdrop13_902(3584, 2040), 2);
    add_background_object(create_levelbackdrop02_893(3584, 2104), 2);
    add_background_object(create_levelbackdrop02_893(3520, 2104), 2);
    add_background_object(create_levelbackdrop02_893(3520, 2040), 2);
    add_background_object(create_dvfloorcurvesmallright_906(3456, 2232), 2);
    add_background_object(create_dvwalledge1_905(12368, 2048), 2);
    add_background_object(create_dvwall1_501(12136, 2280), 2);
    add_background_object(create_dvwall1_501(11368, 2240), 2);
    add_background_object(create_dvwall1_501(11624, 2256), 2);
    add_background_object(create_dvwall1_501(11112, 2216), 2);
    add_background_object(create_dvwall1_501(10856, 2208), 2);
    add_background_object(create_dvtree3_915(11992, 2128), 2);
    add_background_object(create_dvbackrock2_908(12016, 2200), 2);
    add_background_object(create_dvtree6_889(11976, 1952), 2);
    add_background_object(create_dvtree6_889(12056, 1976), 2);
    add_background_object(create_dvwall1_501(12136, 2392), 2);
    add_background_object(create_dvwall1_501(11880, 2272), 2);
    add_background_object(create_dvwall1_501(10600, 2192), 2);
    add_background_object(create_dvwall1_501(12136, 1792), 2);
    add_background_object(create_dvwall1_501(12136, 1600), 2);
    add_background_object(create_dvwall1_501(12136, 1408), 2);
    add_background_object(create_dvbackrock2_908(11808, 1200), 2);
    add_background_object(create_dvtree5_897(12008, 1240), 2);
    add_background_object(create_dvtree5_897(11920, 1224), 2);
    add_background_object(create_dvtree6_889(10896, 1968), 2);
    add_background_object(create_dvtree6_889(11008, 1976), 2);
    add_background_object(create_dvtree6_889(10952, 2000), 2);
    add_background_object(create_dvbackrock1_900(10576, 2056), 2);
    add_background_object(create_dvbackrock3_899(10672, 2136), 2);
    add_background_object(create_dvtree1_911(10416, 2024), 2);
    add_background_object(create_dvtree1_911(10096, 2032), 2);
    add_background_object(create_dvtree3_915(10192, 1984), 2);
    add_background_object(create_dvbackrock2_908(10208, 2064), 2);
    add_background_object(create_dvwall1_501(10344, 2176), 2);
    add_background_object(create_dvwall1_501(10088, 2160), 2);
    add_background_object(create_dvbackrock3_899(13360, 1224), 2);
    add_background_object(create_dvtree2_901(13080, 1104), 2);
    add_background_object(create_dvtree1_911(12280, 1112), 2);
    add_background_object(create_dvbackrock2_908(12208, 1184), 2);
    add_background_object(create_dvbackrock3_899(12272, 1232), 2);
    add_background_object(create_dvwall1_501(13160, 1480), 2);
    add_background_object(create_dvwall1_501(12904, 1480), 2);
    add_background_object(create_dvwall1_501(12648, 1480), 2);
    add_background_object(create_dvwall1_501(12392, 1480), 2);
    add_background_object(create_dvtree2_901(12568, 1048), 2);
    add_background_object(create_dvwall9_907(12808, 552), 2);
    add_background_object(create_dvbackrock3_899(12088, 360), 2);
    add_background_object(create_dvtree4_892(12928, 416), 2);
    add_background_object(create_dvbackrock2_908(12912, 456), 2);
    add_background_object(create_dvtree2_901(12736, 376), 2);
    add_background_object(create_dvbackrock1_900(12248, 224), 2);
    add_background_object(create_dvtree2_901(12416, 288), 2);
    add_background_object(create_levelbackdrop12_898(12448, 424), 2);
    add_background_object(create_levelbackdrop02_893(12280, 408), 2);
    add_background_object(create_levelbackdrop02_893(12280, 344), 2);
    add_background_object(create_levelbackdrop02_893(12216, 344), 2);
    add_background_object(create_dvwall1_501(12008, 408), 2);
    add_background_object(create_dvwall6_903(12344, 344), 2);
    add_background_object(create_dvwall8_895(12440, 472), 2);
    add_background_object(create_dvtree1_911(12864, 1088), 2);
    add_background_object(create_dvbackrock1_900(12536, 1120), 2);
    add_background_object(create_dvbackrock1_900(12608, 1192), 2);
    add_background_object(create_dvbackrock1_900(12456, 1160), 2);
    add_background_object(create_dvtree5_897(12376, 1232), 2);
    add_background_object(create_dvhalfpipe3_1086(7840, 2256), 2);
    add_background_object(create_dvhalfpipe1_1087(7200, 2256), 2);
    add_background_object(create_dvbackwall_884(-168, 1632), 2);
    add_background_object(create_dvtree6_889(-64, 1656), 2);
    add_background_object(create_dvhalfpipe2_1088(7712, 2256), 2);
    add_background_object(create_dvrockedge2_922(7328, 2440), 2);
    add_background_object(create_dvrockslope2_928(7968, 2440), 2);
    add_background_object(create_dvwall1_501(-64, 1808), 2);
    add_background_object(create_dvrockslope4_919(-32, 1784), 2);
    add_background_object(create_levelbackdrop02_893(0, 1616), 2);
    add_background_object(create_levelbackdrop02_893(64, 1616), 2);
    add_background_object(create_dvrockslope1_914(96, 1792), 2);
    add_background_object(create_dvwall4_504(0, 1520), 2);
    add_background_object(create_dvrockslope1_914(-96, 1784), 2);
    add_background_object(create_dvwalledge2_996(112, 1608), 2);
    add_background_object(create_dvrockceiling_909(0, 1656), 2);
    add_background_object(create_dvceilingoverlay_933(0, 1656), 2);
    add_background_object(create_dvrockslope2_928(7200, 2440), 2);
    add_background_object(create_dvrockedge1_923(7936, 2440), 2);
    add_background_object(create_dvrockedge2_922(11632, 696), 2);
    add_background_object(create_dvrockedge1_923(11536, 696), 2);
    add_background_object(create_geyserbase2_1005(11568, 688), 2);
    add_background_object(create_dvladder_932(11584, 1208), 2);
    add_background_object(create_switchbase_1004(11800, -56), 2);
    add_background_object(create_dvwall1_501(12136, 1288), 2);
    add_background_object(create_dvceilingcurveleft_997(12392, 1864), 2);
    add_background_object(create_dvceilingcurveright_1002(13032, 1864), 2);
    add_background_object(create_dvfloorcurveright_925(13032, 2144), 2);
    add_background_object(create_dvwall1_501(12392, 2272), 2);
    add_background_object(create_dvwall1_501(12392, 2512), 2);
    add_background_object(create_dvwall1_501(12648, 2272), 2);
    add_background_object(create_dvwall1_501(12648, 2464), 2);
    add_background_object(create_dvwall1_501(12904, 2272), 2);
    add_background_object(create_dvwall1_501(12904, 2464), 2);
    add_background_object(create_dvwall1_501(13160, 2320), 2);
    add_background_object(create_dvwall1_501(13160, 2464), 2);
    add_background_object(create_dvwall1_501(13160, 1936), 2);
    add_background_object(create_dvwall1_501(13160, 2128), 2);
    add_background_object(create_dvwall1_501(13160, 1744), 2);
    add_background_object(create_dvwall1_501(12904, 1672), 2);
    add_background_object(create_dvwall1_501(12648, 1672), 2);
    add_background_object(create_dvwall1_501(12392, 1672), 2);
    add_background_object(create_dvwall1_501(13160, 1288), 2);
    add_background_object(create_dvwall1_501(13416, 1288), 2);
    add_background_object(create_dvwall1_501(13672, 1288), 2);
    add_background_object(create_dvwall1_501(13928, 1288), 2);
    add_background_object(create_dvwall1_501(14184, 1288), 2);
    add_background_object(create_dvwall1_501(13416, 1480), 2);
    add_background_object(create_dvwall1_501(13416, 1744), 2);
    add_background_object(create_dvwall1_501(13416, 1936), 2);
    add_background_object(create_dvwall1_501(13416, 2128), 2);
    add_background_object(create_dvwall1_501(13416, 2320), 2);
    add_background_object(create_dvwall1_501(13416, 2512), 2);
    add_background_object(create_dvwall1_501(13160, 1552), 2);
    add_background_object(create_dvwall6_1000(12328, 1288), 2);
    add_background_object(create_dvwall4_504(12352, 1752), 2);
    add_background_object(create_dvwall4_504(13064, 1752), 2);
    add_background_object(create_dvrockslope4_918(12648, 2264), 2);
    add_background_object(create_dvrockslope4_919(12776, 2264), 2);
    add_background_object(create_dvrockedge2_922(13032, 2272), 2);
    add_background_object(create_dvwalledge1_905(13160, 1920), 2);
    add_background_object(create_dvwall4_504(13152, 1832), 2);
    add_background_object(create_dvwalledge1_905(13160, 1984), 2);
    add_background_object(create_dvwalledge1_905(13160, 2048), 2);
    add_background_object(create_dvwalledge1_905(13160, 2112), 2);
    add_background_object(create_dvwalledge1_905(13160, 2128), 2);
    add_background_object(create_dvwall6_1000(13152, 2176), 2);
    add_background_object(create_dvwall6_1000(13072, 2256), 2);
    add_background_object(create_dvrockslope4_918(12168, 1272), 2);
    add_background_object(create_dvbackrock3_899(12536, 1232), 2);
    add_background_object(create_dvbackrock3_899(12680, 1256), 2);
    add_background_object(create_dvbackrock2_908(12944, 1192), 2);
    add_background_object(create_dvbackrock3_899(13008, 1240), 2);
    add_background_object(create_dvbackrock1_900(12864, 1160), 2);
    add_background_object(create_dvtree5_897(12816, 1232), 2);
    add_background_object(create_dirt10_1089(12264, 472), 2);
    add_background_object(create_dirt10_1089(12936, 552), 2);
    add_background_object(create_dvwall8_895(12400, 600), 2);
    add_background_object(create_dirt10_1089(12136, 600), 2);
    add_background_object(create_dvwall6_1000(12296, 600), 2);
    add_background_object(create_dvwall6_1000(12288, 528), 2);
    add_background_object(create_dvwall9_907(12008, 600), 2);
    add_background_object(create_dvwall4_504(12008, 496), 2);
    add_background_object(create_dvwall4_504(12112, 496), 2);
    add_background_object(create_dvwalledge2_996(12512, 536), 2);
    add_background_object(create_dvrockedge2_922(12536, 456), 2);
    add_background_object(create_dvwall6_1000(12400, 488), 2);
    add_background_object(create_dvrockceiling_909(12096, 704), 2);
    add_background_object(create_dvrockceiling_909(12192, 704), 2);
    add_background_object(create_dvrockceiling_909(12296, 704), 2);
    add_background_object(create_dvrockslope9_920(12408, 360), 2);
    add_background_object(create_dvrockslope5_930(12344, 328), 2);
    add_background_object(create_dvwall4_504(12232, 376), 2);
    add_background_object(create_dvwall4_504(12192, 344), 2);
    add_background_object(create_dvrockslope4_918(12216, 328), 2);
    add_background_object(create_dvwalledge1_905(12192, 360), 2);
    add_background_object(create_dvrockedge1_923(12184, 336), 2);
    add_background_object(create_dvrockedge2_922(12160, 400), 2);
    add_background_object(create_dvrockslope4_919(12032, 392), 2);
    add_background_object(create_dvrockedge1_923(12000, 392), 2);
    add_background_object(create_dvrockslope4_918(12840, 536), 2);
    add_background_object(create_dvrockedge1_923(12808, 544), 2);
    add_background_object(create_dvrockslope4_919(12400, 2264), 2);
    add_background_object(create_dvrockslope4_919(12968, 536), 2);
    add_background_object(create_dvrockceiling_909(12936, 664), 2);
    add_background_object(create_dvrockslope1_914(13096, 544), 2);
    add_background_object(create_dvrockceiling_909(13064, 664), 2);
    add_background_object(create_dvwall8_895(13192, 552), 2);
    add_background_object(create_dvrockedge2_922(13288, 536), 2);
    add_background_object(create_dvrockslope4_918(13160, 536), 2);
    add_background_object(create_geyserbase2_1005(12520, 2264), 2);
    add_background_object(create_geyserbase2_1005(12968, 2264), 2);
    add_background_object(create_dvrockslope1_914(12904, 2272), 2);
    add_background_object(create_dvrockslope1_914(12584, 2272), 2);
    add_background_object(create_dvwall6_1000(12360, 2432), 2);
    add_background_object(create_dvwall4_504(12464, 2424), 2);
    add_background_object(create_dvwall6_1000(12544, 2440), 2);
    add_background_object(create_dvwall6_1000(13088, 2368), 2);
    add_background_object(create_dvwall1_501(12904, 1288), 2);
    add_background_object(create_dvwall1_501(12648, 1288), 2);
    add_background_object(create_dvwall1_501(12392, 1288), 2);
    add_background_object(create_dvrockslope4_918(12744, 1272), 2);
    add_background_object(create_dvrockslope4_918(13000, 1272), 2);
    add_background_object(create_dvrockslope4_919(12552, 1272), 2);
    add_background_object(create_dvrockslope4_919(12872, 1272), 2);
    add_background_object(create_dvrockslope1_914(12680, 1280), 2);
    add_background_object(create_dvwall6_1000(12328, 1288), 2);
    add_background_object(create_dvrockslope4_918(12424, 1272), 2);
    add_background_object(create_dvwall4_504(13208, 1472), 2);
    add_background_object(create_dvwall6_1000(12328, 1400), 2);
    add_background_object(create_dvwall6_1000(12320, 1520), 2);
    add_background_object(create_dvwall4_504(13104, 1400), 2);
    add_background_object(create_dvwall4_504(13112, 1520), 2);
    add_background_object(create_dvwall4_504(13288, 1488), 2);
    add_background_object(create_dvrockslope4_919(13128, 1272), 2);
    add_background_object(create_dvwall4_504(12328, 1640), 2);
    add_background_object(create_dvwall4_504(13096, 1640), 2);
    add_background_object(create_dvrockslope4_918(13256, 1272), 2);
    add_background_object(create_dvrockslope4_919(12296, 1272), 2);
    add_background_object(create_dvwall4_504(13312, 1672), 2);
    add_background_object(create_dvrockslope2_928(13640, 1272), 2);
    add_background_object(create_dvrockslope2_928(13768, 1272), 2);
    add_background_object(create_dvrockslope2_928(13896, 1272), 2);
    add_background_object(create_dvrockslope2_928(14024, 1272), 2);
    add_background_object(create_dvrockslope2_928(14152, 1272), 2);
    add_background_object(create_dvrockslope2_928(14280, 1272), 2);
    add_background_object(create_dvrockslope2_928(14408, 1272), 2);
    add_background_object(create_dvrockslope2_928(15048, 1272), 2);
    add_background_object(create_dvrockslope2_928(13512, 1272), 2);
    add_background_object(create_dvrockslope2_928(13384, 1272), 2);
    add_background_object(create_dvwall4_504(13352, 1528), 2);
    add_background_object(create_dvwall4_504(13360, 1616), 2);
    add_background_object(create_dvwall4_504(13408, 1656), 2);
    add_background_object(create_dvwall4_504(13496, 1640), 2);
    add_background_object(create_separatormasterobjects2_12(-480, 152), 2);
    add_background_object(create_dvwall1_501(10856, 1216), 2);
    add_background_object(create_dvwall1_501(10856, 1408), 2);
    add_background_object(create_dvwall1_501(10856, 1600), 2);
    add_background_object(create_dvwall1_501(10856, 1792), 2);
    add_background_object(create_dvwall1_501(11880, 1792), 2);
    add_background_object(create_dvwall1_501(11880, 1408), 2);
    add_background_object(create_dvwall1_501(11880, 1600), 2);
    add_background_object(create_dvrockceiling_909(11880, 1960), 2);
    add_background_object(create_dvrockceiling_909(12008, 1960), 2);
    add_background_object(create_dvwall1_501(11880, 1288), 2);
    add_background_object(create_dvwall1_501(11624, 1792), 2);
    add_background_object(create_dvwall1_501(11624, 1216), 2);
    add_background_object(create_dvwall1_501(11624, 1408), 2);
    add_background_object(create_dvwall1_501(11624, 1600), 2);
    add_background_object(create_dvrockceiling_909(10856, 1960), 2);
    add_background_object(create_dvrockceiling_909(10984, 1960), 2);
    add_background_object(create_dvwall1_501(10088, 2312), 2);
    add_background_object(create_dvwall4_504(10216, 2288), 2);
    add_background_object(create_dvwall4_504(10112, 2264), 2);
    add_background_object(create_dvwall1_501(10344, 2312), 2);
    add_background_object(create_dvwall4_504(10328, 2176), 2);
    add_background_object(create_dvwall4_504(10480, 2256), 2);
    add_background_object(create_dvwall6_1000(10352, 2272), 2);
    add_background_object(create_dvwall6_1000(12112, 1416), 2);
    add_background_object(create_dvwall6_1000(11976, 1432), 2);
    add_background_object(create_dvwall4_504(11856, 1400), 2);
    add_background_object(create_dvrockslope4_919(12040, 1272), 2);
    add_background_object(create_dvwalledge2_996(11864, 1216), 2);
    add_background_object(create_dvwalledge2_996(11864, 1264), 2);
    add_background_object(create_dvwall4_504(11840, 1288), 2);
    add_background_object(create_dvrockedge1_923(11880, 1280), 2);
    add_background_object(create_dvrockslope4_918(11912, 1272), 2);
    add_background_object(create_dvrockedge2_922(11848, 1200), 2);
    add_background_object(create_dvrockslope4_918(11720, 1200), 2);
    add_background_object(create_dvrockceiling_909(12136, 1968), 2);
    add_background_object(create_dvwall1_501(10600, 2312), 2);
    add_background_object(create_dvwall1_501(11880, 2312), 2);
    add_background_object(create_dvwall1_501(11880, 2504), 2);
    add_background_object(create_dvwall6_1000(12032, 2296), 2);
    add_background_object(create_dvwall6_1000(10784, 2208), 2);
    add_background_object(create_dvwall6_1000(10544, 2184), 2);
    add_background_object(create_dvwall6_1000(10600, 2296), 2);
    add_background_object(create_dvwall6_1000(10704, 2288), 2);
    add_background_object(create_dvwall6_1000(11920, 2296), 2);
    add_background_object(create_dvwall1_501(12136, 2504), 2);
    add_background_object(create_dvwall6_1000(12096, 2400), 2);
    add_background_object(create_dvwall6_1000(12288, 2464), 2);
    add_background_object(create_dvwall6_1000(12184, 2480), 2);
    add_background_object(create_dvwall1_501(10856, 2312), 2);
    add_background_object(create_dvwall1_501(11112, 2312), 2);
    add_background_object(create_dvwall6_1000(10904, 2272), 2);
    add_background_object(create_dvwall6_1000(11024, 2288), 2);
    add_background_object(create_dvwall6_1000(11088, 2216), 2);
    add_background_object(create_dvwall6_1000(11192, 2296), 2);
    add_background_object(create_dvwall1_501(11368, 2312), 2);
    add_background_object(create_dvwall1_501(11624, 2312), 2);
    add_background_object(create_dvwall6_1000(11288, 2232), 2);
    add_background_object(create_dvwall6_1000(11400, 2288), 2);
    add_background_object(create_dvwall6_1000(11520, 2296), 2);
    add_background_object(create_dvwall6_1000(11632, 2288), 2);
    add_background_object(create_dvwall1_501(11624, 2504), 2);
    add_background_object(create_dvwall1_501(11368, 2504), 2);
    add_background_object(create_dvwall6_1000(11752, 2296), 2);
    add_background_object(create_dvwall6_1000(11840, 2264), 2);
    add_background_object(create_dvwall6_1000(12152, 2368), 2);
    add_background_object(create_dvrockceiling_909(11752, 1960), 2);
    add_background_object(create_dvrockceiling_909(11624, 1960), 2);
    add_background_object(create_dvrockslope4_918(10952, 1192), 2);
    add_background_object(create_dvrockslope4_919(10824, 1192), 2);
    add_background_object(create_dvwall1_501(11112, 1408), 2);
    add_background_object(create_dvwall1_501(11112, 1792), 2);
    add_background_object(create_dvrockceiling_909(11112, 1960), 2);
    add_background_object(create_dvrockceiling_909(11240, 1960), 2);
    add_background_object(create_dvrockslope4_918(11208, 1384), 2);
    add_background_object(create_dvwall1_501(11368, 1408), 2);
    add_background_object(create_dvwall1_501(11368, 1792), 2);
    add_background_object(create_dvrockceiling_909(11368, 1960), 2);
    add_background_object(create_dvrockceiling_909(11496, 1960), 2);
    add_background_object(create_dvrockslope4_918(11464, 1384), 2);
    add_background_object(create_dvrockslope4_919(11336, 1384), 2);
    add_background_object(create_dvrockslope1_914(11656, 1208), 2);
    add_background_object(create_dvwalledge1_905(11624, 1216), 2);
    add_background_object(create_dvrockedge1_923(11624, 1208), 2);
    add_background_object(create_dvwalledge1_905(11624, 1280), 2);
    add_background_object(create_dvrockedge2_922(11592, 1384), 2);
    add_background_object(create_dvwall9_907(12264, 1984), 2);
    add_background_object(create_dvwall4_504(12264, 1880), 2);
    add_background_object(create_dvwalledge2_996(12376, 2048), 2);
    add_background_object(create_dvwalledge2_996(12376, 1984), 2);
    add_background_object(create_dvrockslope4_918(12296, 2264), 2);
    add_background_object(create_dvrockslope4_919(12168, 2264), 2);
    add_background_object(create_dvhalfpipe2_1088(7584, 2256), 2);
    add_background_object(create_dvhalfpipe2_1088(7456, 2256), 2);
    add_background_object(create_dvrockslope9_920(544, 2080), 2);
    add_background_object(create_dvrockedge2_922(3808, 2152), 2);
    add_background_object(create_dvrockslope1_914(3744, 2152), 2);
    add_background_object(create_dvrockslope5_930(3552, 2024), 2);
    add_background_object(create_dvrockslope9_920(3616, 2056), 2);
    add_background_object(create_dvwalledge1_905(3520, 2040), 2);
    add_background_object(create_dvwalledge1_905(3520, 2104), 2);
    add_background_object(create_dvrockedge1_923(3520, 2024), 2);
    add_background_object(create_levelbackdrop12_898(5696, 2192), 2);
    add_background_object(create_levelbackdrop13_902(5632, 2120), 2);
    add_background_object(create_levelbackdrop02_893(5632, 2176), 2);
    add_background_object(create_levelbackdrop02_893(5504, 2176), 2);
    add_background_object(create_levelbackdrop02_893(5504, 2112), 2);
    add_background_object(create_levelbackdrop02_893(5568, 2112), 2);
    add_background_object(create_levelbackdrop02_893(5568, 2176), 2);
    add_background_object(create_dvfloorcurvesmallright_906(5440, 2304), 2);
    add_background_object(create_dvrockedge2_922(5792, 2224), 2);
    add_background_object(create_dvrockslope9_920(5664, 2128), 2);
    add_background_object(create_dvwalledge1_905(5504, 2112), 2);
    add_background_object(create_dvwalledge1_905(5504, 2176), 2);
    add_background_object(create_dvrockslope2_928(5792, 2368), 2);
    add_background_object(create_dvrockslope2_928(7072, 2440), 2);
    add_background_object(create_dvwall1_501(672, 1648), 2);
    add_background_object(create_dirt13_1090(672, 1840), 2);
    add_background_object(create_dirt13_1090(928, 1856), 2);
    add_background_object(create_dvwall4_504(880, 1904), 2);
    add_background_object(create_dvwall1_501(928, 1664), 2);
    add_background_object(create_dvwall4_504(880, 1800), 2);
    add_background_object(create_dirt13_1090(1184, 1872), 2);
    add_background_object(create_dvwall4_504(1136, 1920), 2);
    add_background_object(create_dvwall1_501(1184, 1680), 2);
    add_background_object(create_dvwall4_504(1136, 1816), 2);
    add_background_object(create_dirt13_1090(1440, 1888), 2);
    add_background_object(create_dvwall4_504(1392, 1936), 2);
    add_background_object(create_dvwall1_501(1440, 1696), 2);
    add_background_object(create_dvwall4_504(1392, 1832), 2);
    add_background_object(create_dirt13_1090(1696, 1904), 2);
    add_background_object(create_dvwall4_504(1648, 1952), 2);
    add_background_object(create_dvwall1_501(1696, 1712), 2);
    add_background_object(create_dvwall4_504(1648, 1848), 2);
    add_background_object(create_dirt13_1090(1952, 1920), 2);
    add_background_object(create_dvwall4_504(1904, 1968), 2);
    add_background_object(create_dvwall1_501(1952, 1728), 2);
    add_background_object(create_dvwall4_504(1904, 1864), 2);
    add_background_object(create_dvwall1_501(3232, 1728), 2);
    add_background_object(create_dvwall4_504(3192, 1888), 2);
    add_background_object(create_dvwall9_907(544, 1888), 2);
    add_background_object(create_dvwall9_907(416, 1760), 2);
    add_background_object(create_dvwall9_907(288, 1632), 2);
    add_background_object(create_dvwall3_891(544, 1696), 2);
    add_background_object(create_dvwall3_891(416, 1568), 2);
    add_background_object(create_dvwall3_891(544, 1504), 2);
    add_background_object(create_dvwall1_501(288, 1440), 2);
    add_background_object(create_dvwall4_504(200, 1488), 2);
    add_background_object(create_dvwall4_504(304, 1536), 2);
    add_background_object(create_dvwall4_504(376, 1632), 2);
    add_background_object(create_dvwall4_504(504, 1760), 2);
    add_background_object(create_dvwall6_1000(448, 1672), 2);
    add_background_object(create_dvwall4_504(440, 1568), 2);
    add_background_object(create_dvwall6_1000(576, 1816), 2);
    add_background_object(create_dvwall4_504(648, 1888), 2);
    add_background_object(create_dvwall4_504(608, 1688), 2);
    add_background_object(create_dvwall1_501(3488, 1728), 2);
    add_background_object(create_dvwall1_501(3744, 1728), 2);
    add_background_object(create_dvwall1_501(4000, 1728), 2);
    add_background_object(create_dvwall4_504(2112, 1984), 2);
    add_background_object(create_dvwall4_504(3232, 1840), 2);
    add_background_object(create_dvrockslope4_919(4320, 2296), 2);
    add_background_object(create_dvrockslope2_928(7328, 2440), 2);
    add_background_object(create_dvrockslope2_928(7456, 2440), 2);
    add_background_object(create_dvrockslope2_928(7584, 2440), 2);
    add_background_object(create_dvrockslope2_928(7712, 2440), 2);
    add_background_object(create_dvrockslope2_928(7840, 2440), 2);
    add_background_object(create_dvrockslope2_928(8224, 2440), 2);
    add_background_object(create_dvrockslope4_919(6944, 2432), 2);
    add_background_object(create_dvrockslope2_928(8096, 2440), 2);
    add_background_object(create_dvrockslope2_928(8352, 2440), 2);
    add_background_object(create_dvrockslope4_918(8480, 2432), 2);
    add_background_object(create_levelbackdrop7_935(9064, 2368), 2);
    add_background_object(create_levelbackdrop7_935(9064, 2344), 2);
    add_background_object(create_dvrockslope4_918(9760, 2352), 2);
    add_background_object(create_dvwalledge1_905(10088, 2152), 2);
    add_background_object(create_dvwalledge1_905(10088, 2216), 2);
    add_background_object(create_dvwalledge1_905(10088, 2280), 2);
    add_background_object(create_dvrockslope2_928(9888, 2352), 2);
    add_background_object(create_dvfloorcurveright_925(9960, 2224), 2);
    add_background_object(create_dvwall9_907(10728, 1856), 2);
    add_background_object(create_dvwall3_891(10728, 1664), 2);
    add_background_object(create_dvwall6_1000(10776, 1760), 2);
    add_background_object(create_dvwall4_504(10792, 1264), 2);
    add_background_object(create_levelbackdrop02_893(10728, 1216), 2);
    add_background_object(create_dvwalledge1_905(10728, 1208), 2);
    add_background_object(create_dvwalledge1_905(10728, 1272), 2);
    add_background_object(create_dvwalledge1_905(10728, 1784), 2);
    add_background_object(create_dvrockslope1_914(10760, 1192), 2);
    add_background_object(create_dvrockedge1_923(10728, 1192), 2);
    add_background_object(create_dvwalledge1_905(10728, 1800), 2);
    add_background_object(create_dvwall1_501(2976, 1536), 2);
    add_background_object(create_dvwall1_501(3232, 1536), 2);
    add_background_object(create_dvwall1_501(3488, 1536), 2);
    add_background_object(create_dvwall1_501(3744, 1536), 2);
    add_background_object(create_dvwall1_501(4000, 1536), 2);
    add_background_object(create_dvwall1_501(-64, 2000), 2);
    add_background_object(create_dvwall1_501(192, 2192), 2);
    add_background_object(create_dvwall1_501(-64, 2192), 2);
    add_background_object(create_dvwall4_504(416, 2096), 2);
    add_background_object(create_dvwall6_1000(160, 1888), 2);
    add_background_object(create_dvwall6_1000(344, 2000), 2);
    add_background_object(create_dvrockslope5_930(416, 1984), 2);
    add_background_object(create_dvrockslope9_920(288, 1888), 2);
    add_background_object(create_dvrockslope5_930(160, 1792), 2);
    add_background_object(create_dvwall1_501(448, 2384), 2);
    add_background_object(create_dvwall1_501(192, 2384), 2);
    add_background_object(create_dvwall1_501(8128, 2640), 2);
    add_background_object(create_dvwall1_501(7872, 2640), 2);
    add_background_object(create_dvwall1_501(8640, 2624), 2);
    add_background_object(create_dvwall1_501(8384, 2640), 2);
    add_background_object(create_dvwall1_501(10088, 2504), 2);
    add_background_object(create_dvwall1_501(10344, 2504), 2);
    add_background_object(create_dvwall4_504(680, 2200), 2);
    add_background_object(create_dvrockslope4_919(672, 2176), 2);
    add_background_object(create_dvwall6_1000(896, 2208), 2);
    add_background_object(create_dvrockslope4_919(800, 2184), 2);
    add_background_object(create_dvrockslope4_919(928, 2192), 2);
    add_background_object(create_dvwall4_504(920, 2328), 2);
    add_background_object(create_dvwall6_1000(640, 2304), 2);
    add_background_object(create_dvwall4_504(1176, 2232), 2);
    add_background_object(create_dvwall6_1000(1392, 2240), 2);
    add_background_object(create_dvwall4_504(1416, 2360), 2);
    add_background_object(create_dvwall6_1000(1136, 2336), 2);
    add_background_object(create_dvrockslope4_919(1440, 2224), 2);
    add_background_object(create_dvrockslope4_919(1312, 2216), 2);
    add_background_object(create_dvrockslope4_919(1184, 2208), 2);
    add_background_object(create_dvrockslope4_919(1056, 2200), 2);
    add_background_object(create_dvwall4_504(1680, 2256), 2);
    add_background_object(create_dvwall6_1000(1896, 2264), 2);
    add_background_object(create_dvwall4_504(1920, 2384), 2);
    add_background_object(create_dvwall6_1000(1640, 2360), 2);
    add_background_object(create_dvrockslope4_919(1952, 2256), 2);
    add_background_object(create_dvrockslope4_919(1824, 2248), 2);
    add_background_object(create_dvrockslope4_919(1696, 2240), 2);
    add_background_object(create_dvrockslope4_919(1568, 2232), 2);
    add_background_object(create_dvwall4_504(2200, 2296), 2);
    add_background_object(create_dvwall6_1000(2416, 2304), 2);
    add_background_object(create_dvwall4_504(2440, 2424), 2);
    add_background_object(create_dvwall6_1000(2160, 2400), 2);
    add_background_object(create_dvrockslope4_919(2336, 2280), 2);
    add_background_object(create_dvrockslope4_919(2208, 2272), 2);
    add_background_object(create_dvrockslope4_919(2080, 2264), 2);
    add_background_object(create_dvwall6_1000(3488, 2296), 2);
    add_background_object(create_dvrockslope4_919(2464, 2288), 2);
    add_background_object(create_dvrockedge2_922(3488, 2296), 2);
    add_background_object(create_dvwall6_1000(3600, 2328), 2);
    add_background_object(create_dvwall4_504(3704, 2312), 2);
    add_background_object(create_dvrockslope2_928(3808, 2296), 2);
    add_background_object(create_dvrockedge1_923(3776, 2296), 2);
    add_background_object(create_dvwall4_504(4496, 2328), 2);
    add_background_object(create_dvwall6_1000(4712, 2336), 2);
    add_background_object(create_dvwall4_504(4736, 2456), 2);
    add_background_object(create_dvwall6_1000(4456, 2432), 2);
    add_background_object(create_dvrockslope4_919(4832, 2328), 2);
    add_background_object(create_dvrockslope4_919(4704, 2320), 2);
    add_background_object(create_dvrockslope4_919(4576, 2312), 2);
    add_background_object(create_dvrockslope4_919(4448, 2304), 2);
    add_background_object(create_dvwall4_504(5016, 2360), 2);
    add_background_object(create_dvwall6_1000(5232, 2368), 2);
    add_background_object(create_dvwall4_504(5256, 2488), 2);
    add_background_object(create_dvwall6_1000(4976, 2464), 2);
    add_background_object(create_dvrockslope4_919(5344, 2360), 2);
    add_background_object(create_dvrockslope4_919(5216, 2352), 2);
    add_background_object(create_dvrockslope4_919(5088, 2344), 2);
    add_background_object(create_dvrockslope4_919(4960, 2336), 2);
    add_background_object(create_dvwall4_504(5472, 2392), 2);
    add_background_object(create_dvrockedge2_922(5472, 2368), 2);
    add_background_object(create_dvwall6_1000(5648, 2376), 2);
    add_background_object(create_dvrockedge1_923(5760, 2368), 2);
    add_background_object(create_dvwall6_1000(6024, 2392), 2);
    add_background_object(create_dvrockslope4_919(6048, 2376), 2);
    add_background_object(create_dvrockslope4_919(5920, 2368), 2);
    add_background_object(create_dvwall4_504(6040, 2512), 2);
    add_background_object(create_dvwall6_1000(6256, 2400), 2);
    add_background_object(create_dvwall4_504(6280, 2520), 2);
    add_background_object(create_dvwall4_504(6560, 2424), 2);
    add_background_object(create_dvwall6_1000(6520, 2528), 2);
    add_background_object(create_dvrockslope4_919(6560, 2408), 2);
    add_background_object(create_dvrockslope4_919(6432, 2400), 2);
    add_background_object(create_dvrockslope4_919(6304, 2392), 2);
    add_background_object(create_dvrockslope4_919(6176, 2384), 2);
    add_background_object(create_dvwall6_1000(6784, 2440), 2);
    add_background_object(create_dvwall4_504(6808, 2560), 2);
    add_background_object(create_dvrockslope4_919(6816, 2424), 2);
    add_background_object(create_dvrockslope4_919(6688, 2416), 2);
    add_background_object(create_dvwall6_1000(8600, 2456), 2);
    add_background_object(create_dvrockslope4_918(8608, 2424), 2);
    add_background_object(create_dvwall6_1000(8856, 2432), 2);
    add_background_object(create_dvrockslope4_918(8864, 2408), 2);
    add_background_object(create_dvrockslope4_918(8736, 2416), 2);
    add_background_object(create_dvwall6_1000(9104, 2424), 2);
    add_background_object(create_dvwall6_1000(9360, 2400), 2);
    add_background_object(create_dvrockslope4_918(8992, 2400), 2);
    add_background_object(create_dvrockslope4_918(9376, 2376), 2);
    add_background_object(create_dvrockslope4_918(9248, 2384), 2);
    add_background_object(create_dvrockslope4_918(9120, 2392), 2);
    add_background_object(create_dvwall6_1000(9616, 2384), 2);
    add_background_object(create_dvwall6_1000(10056, 2368), 2);
    add_background_object(create_dvrockedge2_922(10064, 2352), 2);
    add_background_object(create_dvrockslope1_914(10008, 2352), 2);
    add_background_object(create_dvrockslope4_918(9632, 2360), 2);
    add_background_object(create_dvrockslope4_918(9504, 2368), 2);
    add_background_object(create_dvwall6_1000(10016, 2472), 2);
    add_background_object(create_dvwall6_1000(9600, 2496), 2);
    add_background_object(create_dvrockslope2_928(3232, 2296), 2);
    add_background_object(create_dvrockslope2_928(3936, 2296), 2);
    add_background_object(create_dvrockslope2_928(4064, 2296), 2);
    add_background_object(create_dvrockslope2_928(4192, 2296), 2);
    add_background_object(create_dvrockslope2_928(2848, 2296), 2);
    add_background_object(create_dvrockslope2_928(2976, 2296), 2);
    add_background_object(create_dvrockslope2_928(3104, 2296), 2);
    add_background_object(create_dvrockslope2_928(3360, 2296), 2);
    add_background_object(create_dvrockslope2_928(2592, 2296), 2);
    add_background_object(create_dvrockslope2_928(2720, 2296), 2);
    add_background_object(create_dvwall1_501(2208, 1728), 2);
    add_background_object(create_dvwall1_501(2464, 1920), 2);
    add_background_object(create_dvwall1_501(2464, 1728), 2);
    add_background_object(create_dvwall4_504(3136, 1984), 2);
    add_background_object(create_dvwall1_501(2720, 1920), 2);
    add_background_object(create_dvwall1_501(2720, 1728), 2);
    add_background_object(create_dvwall1_501(3520, 2488), 2);
    add_background_object(create_dvwall6_1000(5784, 2400), 2);
    add_background_object(create_dvwall8_895(4256, 1792), 2);
    add_background_object(create_dvwall3_891(4256, 1600), 2);
    add_background_object(create_dvwall4_504(4184, 1760), 2);
    add_background_object(create_dvwall4_504(4200, 1648), 2);
    add_background_object(create_dvwall1_501(-64, 2384), 2);
    add_background_object(create_dvwall1_501(14952, 1480), 2);
    add_background_object(create_dvwall1_501(13672, 1480), 2);
    add_background_object(create_dvwall1_501(13928, 1480), 2);
    add_background_object(create_dvwall1_501(14184, 1480), 2);
    add_background_object(create_dvrockceiling_909(13672, 1656), 2);
    add_background_object(create_dvwall4_504(13544, 1664), 2);
    add_background_object(create_dvwalledge2_996(13656, 1672), 2);
    add_background_object(create_dvwalledge2_996(13656, 1736), 2);
    add_background_object(create_dvwalledge2_996(13656, 1800), 2);
    add_background_object(create_dvwalledge2_996(13656, 1864), 2);
    add_background_object(create_dvwalledge2_996(13656, 1928), 2);
    add_background_object(create_dvwalledge2_996(13656, 1992), 2);
    add_background_object(create_dvwalledge2_996(13656, 2056), 2);
    add_background_object(create_dvwalledge2_996(13656, 2120), 2);
    add_background_object(create_dvwall1_501(13672, 2320), 2);
    add_background_object(create_dvwall4_504(13632, 2320), 2);
    add_background_object(create_dvwall1_501(13672, 2512), 2);
    add_background_object(create_dvwall1_501(10600, 2504), 2);
    add_background_object(create_dvwall1_501(10856, 2504), 2);
    add_background_object(create_dvwall1_501(11112, 2504), 2);
    add_background_object(create_dvwall4_504(13616, 2432), 2);
    add_background_object(create_dvwalledge2_996(13656, 2184), 2);
    add_background_object(create_dvwalledge2_996(13656, 2240), 2);
    add_background_object(create_dvrockceiling_909(13800, 1656), 2);
    add_background_object(create_dvrockceiling_909(13928, 1656), 2);
    add_background_object(create_dvrockceiling_909(14056, 1656), 2);
    add_background_object(create_dvrockceiling_909(14184, 1656), 2);
    add_background_object(create_dvrockceiling_909(14312, 1656), 2);
    add_background_object(create_dvrockceiling_909(14952, 1656), 2);
    add_background_object(create_dvrockceiling_909(15080, 1656), 2);
    add_background_object(create_dvwall1_501(13928, 2512), 2);
    add_background_object(create_dvwall1_501(13928, 2320), 2);
    add_background_object(create_dvwall1_501(14696, 2512), 2);
    add_background_object(create_dvwall1_501(14696, 2320), 2);
    add_background_object(create_dvwall1_501(14952, 2512), 2);
    add_background_object(create_dvwall1_501(14952, 2320), 2);
    add_background_object(create_dvwall1_501(14696, 1288), 2);
    add_background_object(create_dvrockslope2_928(14536, 1272), 2);
    add_background_object(create_dvrockslope2_928(14664, 1272), 2);
    add_background_object(create_dvrockslope2_928(14792, 1272), 2);
    add_background_object(create_dvrockslope2_928(14920, 1272), 2);
    add_background_object(create_dvwall1_501(14440, 1480), 2);
    add_background_object(create_dvwall1_501(14696, 1480), 2);
    add_background_object(create_dvrockceiling_909(14440, 1656), 2);
    add_background_object(create_dvrockceiling_909(14568, 1656), 2);
    add_background_object(create_dvrockceiling_909(14696, 1656), 2);
    add_background_object(create_dvrockceiling_909(14824, 1656), 2);
    add_background_object(create_dvwall1_501(14184, 2512), 2);
    add_background_object(create_dvwall1_501(14184, 2320), 2);
    add_background_object(create_dvwall1_501(14440, 2512), 2);
    add_background_object(create_dvwall1_501(14440, 2320), 2);
    add_background_object(create_dvbackrock2_908(15624, 2240), 2);
    add_background_object(create_dvbackrock1_900(15552, 2192), 2);
    add_background_object(create_dvbackrock3_899(15320, 2224), 2);
    add_background_object(create_dvbackrock2_908(15312, 2232), 2);
    add_background_object(create_dvbackrock3_899(15248, 2264), 2);
    add_background_object(create_dvbackrock3_899(15384, 2264), 2);
    add_background_object(create_dvtree6_889(15792, 1664), 2);
    add_background_object(create_dvtree6_889(15720, 1648), 2);
    add_background_object(create_dvtree6_889(15216, 1664), 2);
    add_background_object(create_dvtree6_889(15296, 1656), 2);
    add_background_object(create_dvtree6_889(15448, 1640), 2);
    add_background_object(create_dvtree6_889(15592, 1664), 2);
    add_background_object(create_dvwall1_501(15464, 1288), 2);
    add_background_object(create_dvwall1_501(15976, 1288), 2);
    add_background_object(create_dvwall1_501(15208, 1288), 2);
    add_background_object(create_dvrockslope2_928(15304, 1272), 2);
    add_background_object(create_dvrockslope2_928(15432, 1272), 2);
    add_background_object(create_dvrockslope2_928(16072, 1272), 2);
    add_background_object(create_dvrockslope2_928(16200, 1272), 2);
    add_background_object(create_dvwall1_501(15976, 1480), 2);
    add_background_object(create_dvwall1_501(15208, 1480), 2);
    add_background_object(create_dvrockceiling_909(15208, 1656), 2);
    add_background_object(create_dvrockceiling_909(15336, 1656), 2);
    add_background_object(create_dvrockceiling_909(15976, 1656), 2);
    add_background_object(create_dvrockceiling_909(16104, 1656), 2);
    add_background_object(create_dvwall1_501(15720, 2512), 2);
    add_background_object(create_dvwall1_501(15720, 2320), 2);
    add_background_object(create_dvwall1_501(15976, 2512), 2);
    add_background_object(create_dvwall1_501(15976, 2320), 2);
    add_background_object(create_dvrockslope4_919(16232, 2304), 2);
    add_background_object(create_dvwall1_501(15720, 1288), 2);
    add_background_object(create_dvrockslope2_928(15560, 1272), 2);
    add_background_object(create_dvrockslope2_928(15688, 1272), 2);
    add_background_object(create_dvrockslope2_928(15816, 1272), 2);
    add_background_object(create_dvrockslope2_928(15944, 1272), 2);
    add_background_object(create_dvwall1_501(15464, 1480), 2);
    add_background_object(create_dvwall1_501(15720, 1480), 2);
    add_background_object(create_dvrockceiling_909(15464, 1656), 2);
    add_background_object(create_dvrockceiling_909(15592, 1656), 2);
    add_background_object(create_dvrockceiling_909(15720, 1656), 2);
    add_background_object(create_dvrockceiling_909(15848, 1656), 2);
    add_background_object(create_dvwall1_501(15208, 2512), 2);
    add_background_object(create_dvwall1_501(15208, 2320), 2);
    add_background_object(create_dvwall1_501(15464, 2512), 2);
    add_background_object(create_dvwall1_501(15464, 2320), 2);
    add_background_object(create_dvrockslope2_928(15176, 1272), 2);
    add_background_object(create_dvwall4_504(5512, 2104), 2);
    add_background_object(create_dvrockslope1_914(5536, 2096), 2);
    add_background_object(create_dvrockslope5_930(5600, 2096), 2);
    add_background_object(create_dvrockedge1_923(5504, 2096), 2);
    add_background_object(create_dvrockedge1_923(4336, 2120), 2);
    add_background_object(create_dvrockedge2_922(4368, 2120), 2);
    add_background_object(create_dvrockedge1_923(4832, 2136), 2);
    add_background_object(create_dvrockedge2_922(4864, 2136), 2);
    add_background_object(create_dvwall1_501(5088, 1752), 2);
    add_background_object(create_dvwall1_501(5088, 1944), 2);
    add_background_object(create_dvwall1_501(5344, 1752), 2);
    add_background_object(create_dvrockceiling_909(5344, 1928), 2);
    add_background_object(create_dvwalledge1_905(5088, 1944), 2);
    add_background_object(create_dvwalledge1_905(5088, 2008), 2);
    add_background_object(create_dvwalledge1_905(5088, 2072), 2);
    add_background_object(create_dvwalledge2_996(5328, 1944), 2);
    add_background_object(create_dvwalledge2_996(5328, 2008), 2);
    add_background_object(create_dvwalledge2_996(5328, 2072), 2);
    add_background_object(create_dvrockceiling_909(5216, 2120), 2);
    add_background_object(create_dvwalledge1_905(5088, 1752), 2);
    add_background_object(create_dvwalledge1_905(5088, 1816), 2);
    add_background_object(create_dvwalledge1_905(5088, 1880), 2);
    add_background_object(create_dvwalledge2_996(5584, 1752), 2);
    add_background_object(create_dvwalledge2_996(5584, 1816), 2);
    add_background_object(create_dvwalledge2_996(5584, 1880), 2);
    add_background_object(create_dvrockceiling_909(5472, 1928), 2);
    add_background_object(create_dvrockedge1_923(5088, 1736), 2);
    add_background_object(create_dvrockedge2_922(5568, 1736), 2);
    add_background_object(create_dvrockslope4_919(5120, 1736), 2);
    add_background_object(create_dvrockslope4_918(5440, 1736), 2);
    add_background_object(create_dvrockslope2_928(5248, 1744), 2);
    add_background_object(create_dvrockslope1_914(5376, 1744), 2);
    add_background_object(create_dvceilingoverlay_933(5472, 1928), 2);
    add_background_object(create_dvceilingoverlay_933(5344, 1928), 2);
    add_background_object(create_dvceilingoverlay_933(5216, 2120), 2);
    add_background_object(create_dvrockedge1_923(4584, 2128), 2);
    add_background_object(create_dvrockedge2_922(4616, 2128), 2);
    add_background_object(create_dvrockceiling_909(5088, 2120), 2);
    add_background_object(create_dvceilingoverlay_933(5088, 2120), 2);
    add_background_object(create_dvjumppadblock_1091(10368, 1960), 2);
    add_background_object(create_dvgrass1_526(10088, 2136), 2);
    add_background_object(create_dvgrass3_524(10120, 2136), 2);
    add_background_object(create_dvgrass3_524(10248, 2144), 2);
    add_background_object(create_dvgrass3_524(10376, 2152), 2);
    add_background_object(create_dvgrass3_524(10504, 2160), 2);
    add_background_object(create_dvgrass3_524(10632, 2168), 2);
    add_background_object(create_dvgrass3_524(10760, 2176), 2);
    add_background_object(create_dvgrass3_524(10888, 2184), 2);
    add_background_object(create_dvgrass3_524(11016, 2192), 2);
    add_background_object(create_dvgrass3_524(11144, 2200), 2);
    add_background_object(create_dvgrass3_524(11272, 2208), 2);
    add_background_object(create_dvgrass3_524(11400, 2216), 2);
    add_background_object(create_dvgrass3_524(11528, 2224), 2);
    add_background_object(create_dvgrass3_524(11656, 2232), 2);
    add_background_object(create_dvgrass3_524(11784, 2240), 2);
    add_background_object(create_dvgrass3_524(11912, 2248), 2);
    add_background_object(create_dvgrass3_524(12040, 2256), 2);
    add_background_object(create_dvgrass1_526(13640, 2304), 2);
    add_background_object(create_dvgrass3_524(13672, 2304), 2);
    add_background_object(create_dvgrass5_528(13800, 2304), 2);
    add_background_object(create_dvgrass3_524(13928, 2304), 2);
    add_background_object(create_dvgrass5_528(14056, 2304), 2);
    add_background_object(create_dvgrass3_524(14184, 2304), 2);
    add_background_object(create_dvgrass5_528(14312, 2304), 2);
    add_background_object(create_dvgrass3_524(14440, 2304), 2);
    add_background_object(create_dvgrass5_528(14568, 2304), 2);
    add_background_object(create_dvgrass3_524(14696, 2304), 2);
    add_background_object(create_dvgrass5_528(14824, 2304), 2);
    add_background_object(create_dvgrass3_524(14952, 2304), 2);
    add_background_object(create_dvgrass5_528(15080, 2304), 2);
    add_background_object(create_dvgrass3_524(15208, 2304), 2);
    add_background_object(create_dvgrass5_528(15336, 2304), 2);
    add_background_object(create_dvgrass3_524(15464, 2304), 2);
    add_background_object(create_dvgrass5_528(15592, 2304), 2);
    add_background_object(create_dvgrass3_524(15720, 2304), 2);
    add_background_object(create_dvgrass5_528(15848, 2304), 2);
    add_background_object(create_dvgrass3_524(15976, 2304), 2);
    add_background_object(create_dvgrass5_528(16104, 2304), 2);
    add_background_object(create_dvceilingoverlay2_934(10792, 1952), 2);
    add_background_object(create_dvceilingoverlay2_934(10728, 1928), 2);
    add_background_object(create_dvceilingoverlay2_934(10728, 1896), 2);
    add_background_object(create_dvceilingoverlay2_934(10728, 1864), 2);
    add_background_object(create_dvwall6_1000(10824, 1856), 2);
    add_background_object(create_dvwall3_891(10728, 1472), 2);
    add_background_object(create_dvrockedge1_923(11048, 1384), 2);
    add_background_object(create_dvwalledge1_905(10728, 1464), 2);
    add_background_object(create_dvwalledge1_905(10728, 1528), 2);
    add_background_object(create_dvwalledge1_905(10728, 1592), 2);
    add_background_object(create_dvwalledge1_905(10728, 1656), 2);
    add_background_object(create_dvwalledge1_905(10728, 1720), 2);
    add_background_object(create_dvwalledge2_996(11096, 1208), 2);
    add_background_object(create_dvrockedge2_922(11080, 1192), 2);
    add_background_object(create_dvwalledge2_996(11096, 1272), 2);
    add_background_object(create_dvwall9_907(10600, 1344), 2);
    add_background_object(create_dvrockedge1_923(10600, 1328), 2);
    add_background_object(create_dvwall6_1000(10696, 1344), 2);
    add_background_object(create_dvrockedge2_922(10696, 1328), 2);
    add_background_object(create_dvrockslope1_914(10632, 1328), 2);
    add_background_object(create_dvwall4_504(216, 1432), 2);
    add_background_object(create_dvrockslope4_919(0, 1408), 2);
    add_background_object(create_dvrockslope4_918(384, 1424), 2);
    add_background_object(create_dvrockslope4_919(128, 1416), 2);
    add_background_object(create_dvrockslope4_919(256, 1424), 2);
    add_background_object(create_dvrockslope4_919(512, 1424), 2);
    add_background_object(create_dvwalledge2_996(656, 1448), 2);
    add_background_object(create_dvwalledge2_996(656, 1512), 2);
    add_background_object(create_dvwalledge2_996(656, 1576), 2);
    add_background_object(create_dvrockedge2_922(640, 1432), 2);
    add_background_object(create_dvrockslope4_918(672, 1632), 2);
    add_background_object(create_dvrockslope4_919(800, 1632), 2);
    add_background_object(create_dvrockslope4_919(928, 1640), 2);
    add_background_object(create_dvrockslope4_919(1056, 1648), 2);
    add_background_object(create_dvrockslope4_919(1184, 1656), 2);
    add_background_object(create_dvrockslope4_919(1312, 1664), 2);
    add_background_object(create_dvrockslope4_919(1440, 1672), 2);
    add_background_object(create_dvrockslope4_919(1568, 1680), 2);
    add_background_object(create_dvrockslope4_919(1696, 1688), 2);
    add_background_object(create_dvrockslope4_919(1824, 1696), 2);
    add_background_object(create_dvrockslope4_919(1952, 1704), 2);
    add_background_object(create_dvrockslope4_919(2080, 1712), 2);
    add_background_object(create_dvrockslope4_918(2208, 1712), 2);
    add_background_object(create_dvrockslope4_919(2336, 1712), 2);
    add_background_object(create_dvrockslope4_918(2464, 1712), 2);
    add_background_object(create_dvrockslope4_919(2592, 1712), 2);
    add_background_object(create_dvrockslope4_918(2720, 1712), 2);
    add_background_object(create_dvrockslope4_919(2848, 1712), 2);
    add_background_object(create_dvwalledge1_905(2976, 1536), 2);
    add_background_object(create_dvwalledge1_905(2976, 1600), 2);
    add_background_object(create_dvwalledge1_905(2976, 1664), 2);
    add_background_object(create_dvrockedge1_923(2976, 1528), 2);
    add_background_object(create_dvrockslope4_918(3008, 1520), 2);
    add_background_object(create_dvrockslope4_919(3136, 1520), 2);
    add_background_object(create_dvrockslope4_918(3264, 1520), 2);
    add_background_object(create_dvrockslope4_919(3392, 1520), 2);
    add_background_object(create_dvrockslope4_918(3520, 1520), 2);
    add_background_object(create_dvrockslope4_919(3648, 1520), 2);
    add_background_object(create_dvrockslope4_918(3776, 1520), 2);
    add_background_object(create_dvrockslope4_919(3904, 1520), 2);
    add_background_object(create_dvrockslope4_918(4032, 1520), 2);
    add_background_object(create_dvrockslope1_914(4160, 1520), 2);
    add_background_object(create_dvwalledge2_996(4240, 1536), 2);
    add_background_object(create_dvrockedge2_922(4224, 1520), 2);
    add_background_object(create_dvrockslope1_914(4288, 1584), 2);
    add_background_object(create_dvrockedge1_923(4256, 1584), 2);
    add_background_object(create_dvwalledge2_996(4368, 1600), 2);
    add_background_object(create_dvwalledge2_996(4368, 1664), 2);
    add_background_object(create_dvwalledge2_996(4368, 1728), 2);
    add_background_object(create_dvrockedge2_922(4352, 1584), 2);
    add_background_object(create_dvwall1_501(11112, 1600), 2);
    add_background_object(create_dvwall1_501(11368, 1600), 2);
    add_background_object(create_dvladder_932(11584, 1240), 2);
    add_background_object(create_dvladder_932(11584, 1272), 2);
    add_background_object(create_dvwalledge1_905(11624, 1344), 2);
    add_background_object(create_dvwalledge2_996(11096, 1336), 2);
    add_background_object(create_dvrockslope4_919(11080, 1384), 2);
    add_object(create_objectjumppad_1092(10432, 1992), 2);
    add_object(create_objectjumppad_1092(10400, 2024), 2);
    add_object(create_objectjumppad_1092(10120, 2134), 2);
    add_object(create_objectjumppad_1092(5344, 2000), 2);
    add_object(create_objectjumppad_1092(5344, 2096), 2);
    add_object(create_objectjumppad_1092(5504, 2176), 2);
    add_object(create_objectjumppad_1092(5296, 2152), 2);
    add_object(create_objectjumppad_1092(5136, 2152), 2);
    add_object(create_objectjumppad_1092(4864, 2168), 2);
    add_object(create_objectjumppad_1092(4616, 2160), 2);
    add_object(create_objectjumppad_1092(4368, 2152), 2);
    add_object(create_bosstunnel2_1093(3560, 2168), 2);
    add_object(create_bosstunnel2_1093(3624, 2168), 2);
    add_object(create_bosstunnel2_1093(3592, 2168), 2);
    add_object(create_bosstunnel2_1093(3688, 2168), 2);
    add_object(create_bosstunnel2_1093(3752, 2168), 2);
    add_object(create_bosstunnel2_1093(3720, 2168), 2);
    add_object(create_bosstunnel2_1093(3656, 2168), 2);
    add_object(create_bosstunnel2_1093(5544, 2240), 2);
    add_object(create_bosstunnel2_1093(5608, 2240), 2);
    add_object(create_bosstunnel2_1093(5576, 2240), 2);
    add_object(create_bosstunnel2_1093(5672, 2240), 2);
    add_object(create_bosstunnel2_1093(5736, 2240), 2);
    add_object(create_bosstunnel2_1093(5704, 2240), 2);
    add_object(create_bosstunnel2_1093(5640, 2240), 2);
    add_object(create_bosstunnel2_1093(5512, 2240), 2);
    add_object(create_bosstunnel2_1093(3576, 2168), 2);
    add_object(create_bosstunnel2_1093(3640, 2168), 2);
    add_object(create_bosstunnel2_1093(3608, 2168), 2);
    add_object(create_bosstunnel2_1093(3704, 2168), 2);
    add_object(create_bosstunnel2_1093(3768, 2168), 2);
    add_object(create_bosstunnel2_1093(3736, 2168), 2);
    add_object(create_bosstunnel2_1093(3672, 2168), 2);
    add_object(create_bosstunnel2_1093(3544, 2168), 2);
    add_object(create_bosstunnel2_1093(3528, 2168), 2);
    add_object(create_bosstunnel2_1093(5560, 2240), 2);
    add_object(create_bosstunnel2_1093(5624, 2240), 2);
    add_object(create_bosstunnel2_1093(5592, 2240), 2);
    add_object(create_bosstunnel2_1093(5688, 2240), 2);
    add_object(create_bosstunnel2_1093(5752, 2240), 2);
    add_object(create_bosstunnel2_1093(5720, 2240), 2);
    add_object(create_bosstunnel2_1093(5656, 2240), 2);
    add_object(create_bosstunnel2_1093(5528, 2240), 2);
    add_object(create_breakable2_1094(8832, 2280), 2);
    add_object(create_breakable2_1094(8880, 2280), 2);
    add_object(create_breakable2_1094(8928, 2280), 2);
    add_object(create_breakable2_1094(8976, 2280), 2);
    add_object(create_breakable1_1095(8232, 2296), 2);
    add_object(create_breakable3_1096(8320, 2296), 2);
    add_object(create_enemylimiter_367(-491, 114), 2);
    add_object(create_sign_368(16312, 1141), 2);
    add_object(create_playerstartingpoint_375(21, 1765), 2);
    add_object(create_link_369(88, -96), 2);
    add_object(create_objectcrystal_296(-275, 82), 2);
    add_object(create_bosssnakebody_1013(4516, -180), 2);
    add_object(create_objectcodec_371(-295, 108), 2);
    add_object(create_halfcorkscrewleft_959(7256, 2439), 2);
    add_object(create_halfcorkscrewright_960(8040, 2439), 2);
    add_object(create_layerchangeswitch_421(7360, 2352), 2);
    add_object(create_layerchangeswitch_421(7920, 2352), 2);
    add_object(create_bossserpentinehead_966(4548, -184), 2);
    add_object(create_bosssnakehitbox_1017(4604, -136), 2);
    add_object(create_cameratriggerboss_441(12608, 2080), 2);
    add_object(create_bosssnakehandler_1020(4592, -112), 2);
    add_object(create_levelgeyserplate_1016(11600, 687), 2);
    add_object(create_laddertop_374(11604, 1231), 2);
    add_object(create_switchpressureplate_770(11800, -56), 2);
    add_object(create_switchdoor_1071(11864, -168), 2);
    add_object(create_cameratriggerboss_441(12608, 1880), 2);
    add_object(create_bossgeyseroverlap1_1097(13000, 2264), 2);
    add_object(create_bossgeyseroverlap1_1097(12552, 2264), 2);
    add_object(create_bossbouncemode_1098(12796, 2092), 2);
    add_object(create_bosstunnel_1099(12824, 1304), 2);
    add_object(create_bosstunnel_1099(12824, 1848), 2);
    add_object(create_bosstunnel_1099(12824, 1816), 2);
    add_object(create_bosstunnel_1099(12824, 1784), 2);
    add_object(create_bosstunnel_1099(12824, 1752), 2);
    add_object(create_bosstunnel3_1100(13176, 2072), 2);
    add_object(create_bosstunnel3_1100(13208, 2072), 2);
    add_object(create_bosstunnel3_1100(13240, 2072), 2);
    add_object(create_bosstunnel3_1100(13272, 2072), 2);
    add_object(create_bosstunnel3_1100(13304, 2072), 2);
    add_object(create_bosstunnel3_1100(13336, 2072), 2);
    add_object(create_bosstunnel3_1100(13368, 2072), 2);
    add_object(create_bosstunnel3_1100(13400, 2072), 2);
    add_object(create_bosstunnel3_1100(13432, 2072), 2);
    add_object(create_bosstunnel3_1100(13464, 2072), 2);
    add_object(create_bosstunnel3_1100(13496, 2072), 2);
    add_object(create_bosstunnel3_1100(13528, 2072), 2);
    add_object(create_bosstunnel3_1100(13560, 2072), 2);
    add_object(create_bosstunnel3_1100(13592, 2072), 2);
    add_object(create_bosstunnel3_1100(13624, 2072), 2);
    add_object(create_bosstunnel_1099(12824, 1720), 2);
    add_object(create_bosstunnel_1099(12824, 1688), 2);
    add_object(create_bosstunnel_1099(12824, 1656), 2);
    add_object(create_bosstunnel_1099(12824, 1624), 2);
    add_object(create_bosstunnel_1099(12824, 1592), 2);
    add_object(create_bosstunnel_1099(12824, 1560), 2);
    add_object(create_bosstunnel_1099(12824, 1528), 2);
    add_object(create_bosstunnel_1099(12824, 1496), 2);
    add_object(create_bosstunnel_1099(12824, 1464), 2);
    add_object(create_bosstunnel_1099(12824, 1432), 2);
    add_object(create_bosstunnel_1099(12824, 1400), 2);
    add_object(create_bosstunnel_1099(12824, 1368), 2);
    add_object(create_bosstunnel_1099(12824, 1336), 2);
    add_object(create_playerinput_19(-440, 176), 2);
    add_object(create_masterinput_20(-464, 176), 2);
    add_object(create_inputsp1_21(-416, 176), 2);
    add_object(create_globalinputdata_22(-392, 176), 2);
    add_object(create_objectpetal_319(11313, 2191), 2);
    add_object(create_objectpetal_319(11217, 2185), 2);
    add_object(create_objectpetal_319(11265, 2188), 2);
    add_object(create_objectpetal_319(11361, 2195), 2);
    add_object(create_levellayer115_1101(12360, 2112), 2);
    add_object(create_levellayer1loop03_1102(12392, 2144), 2);
    add_object(create_levellayer115_1101(12360, 2176), 2);
    add_object(create_levellayer115_1101(12360, 2216), 2);
    add_object(create_shieldearth_331(-140, 348), 2);
    add_object(create_shieldflameback_332(-96, 328), 2);
    add_object(create_shieldwood_330(-140, 340), 2);
    add_object(create_shieldmagnetic_334(-124, 348), 2);
    add_object(create_shieldwater_335(-76, 348), 2);
    add_object(create_shieldflamefront_333(-68, 340), 2);
    add_object(create_breakablerock2_1025(7432, 2368), 2);
    add_object(create_breakablerock2_1025(7464, 2368), 2);
    add_object(create_breakablerock2_1025(7496, 2368), 2);
    add_object(create_breakablerock2_1025(7528, 2368), 2);
    add_object(create_breakablerock2_1025(7560, 2368), 2);
    add_object(create_breakablerock2_1025(7592, 2368), 2);
    add_object(create_breakablerock2_1025(7624, 2368), 2);
    add_object(create_breakablerock2_1025(7656, 2368), 2);
    add_object(create_breakablerock2_1025(7688, 2368), 2);
    add_object(create_breakablerock2_1025(7720, 2368), 2);
    add_object(create_breakablerock2_1025(7752, 2368), 2);
    add_object(create_breakablerock2_1025(7784, 2368), 2);
    add_object(create_breakablerock2_1025(7816, 2368), 2);
    add_object(create_layerchangeswitch_421(7280, 2392), 2);
    add_object(create_breakable1_1095(8184, 2352), 2);
    add_object(create_breakable2_1094(8272, 2352), 2);
    add_object(create_breakable2_1094(8320, 2352), 2);
    add_object(create_breakable3_1096(8368, 2352), 2);
    add_object(create_breakable1_1095(8744, 2280), 2);
    add_object(create_breakable3_1096(9024, 2280), 2);
    add_object(create_breakable1_1095(8696, 2336), 2);
    add_object(create_breakable2_1094(8784, 2336), 2);
    add_object(create_breakable2_1094(8832, 2336), 2);
    add_object(create_breakable3_1096(8880, 2336), 2);
    add_object(create_breakable1_1095(9240, 2312), 2);
    add_object(create_breakable3_1096(9328, 2312), 2);
    add_object(create_breakable1_1095(9560, 2232), 2);
    add_object(create_breakable3_1096(9648, 2232), 2);
    add_object(create_breakable1_1095(9512, 2288), 2);
    add_object(create_breakable2_1094(9600, 2288), 2);
    add_object(create_breakable2_1094(9648, 2288), 2);
    add_object(create_breakable3_1096(9696, 2288), 2);
    add_object(create_bossgiantboulder_1103(784, 1952), 2);
    add_object(create_enemyturretus_956(8743, 2320), 2);
    add_object(create_enemyturretus_956(9327, 2296), 2);
    add_object(create_enemyturretus_956(9559, 2272), 2);
    add_object(create_enemyturretus_956(9735, 2272), 2);
    add_object(create_enemydragonfly_962(2551, 2212), 2);
    add_object(create_enemydragonfly_962(2791, 2236), 2);
    add_object(create_enemydragonfly_962(3135, 2220), 2);
    add_object(create_enemydragonfly_962(4887, 2244), 2);
    add_object(create_enemydragonfly_962(4943, 2276), 2);
    add_object(create_enemydragonfly_962(5007, 2260), 2);
    add_object(create_enemydragonfly_962(5183, 2284), 2);
    add_object(create_objectcrystal_296(5485, 2122), 2);
    add_object(create_objectcrystal_296(5485, 2154), 2);
    add_object(create_objectcrystal_296(5485, 2186), 2);
    add_object(create_objectcrystal_296(5485, 2218), 2);
    add_object(create_objectcrystal_296(5485, 2250), 2);
    add_object(create_layerchangeswitch_421(8000, 2392), 2);
    add_object(create_bosstunnel3_1100(13656, 2072), 2);
    add_object(create_objectjumppad_1092(4040, 2296), 2);
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_mapdata_30(-432, 232), 2);
    add_background_object(create_dvrockceiling_909(12960, 1848), 3);
    add_background_object(create_dvrockceiling_909(12840, 1848), 3);
    add_background_object(create_dvrockceiling_909(12712, 1848), 3);
    add_background_object(create_dvrockceiling_909(12592, 1848), 3);
    add_background_object(create_dvwall6_1000(12944, 2296), 3);
    add_background_object(create_dvwall4_504(12488, 2296), 3);
    add_background_object(create_dvrockslope4_918(12744, 1272), 3);
    add_background_object(create_dvrockslope4_918(13000, 1272), 3);
    add_background_object(create_dvrockslope4_919(12872, 1272), 3);
    add_background_object(create_dvrockslope4_919(13128, 1272), 3);
    add_background_object(create_dvrockslope4_918(13256, 1272), 3);
    add_background_object(create_dvrockslope4_919(12552, 1272), 3);
    add_background_object(create_dvrockslope1_914(12680, 1280), 3);
    add_background_object(create_dvrockslope4_918(12424, 1272), 3);
    add_background_object(create_dvwall6_1000(12224, 1368), 3);
    add_background_object(create_dvrockslope4_919(12296, 1272), 3);
    add_background_object(create_dvrockslope4_918(12168, 1272), 3);
    add_background_object(create_dvrockceiling_909(12368, 1848), 3);
    add_background_object(create_dvrockceiling_909(12472, 1848), 3);
    add_background_object(create_dvrockceiling_909(13056, 1848), 3);
    add_background_object(create_dvrockceiling_909(13184, 1848), 3);
    add_background_object(create_dvrockceiling_909(13288, 1848), 3);
    add_background_object(create_dvrockslope4_918(12280, 2264), 3);
    add_background_object(create_dvrockslope4_919(12160, 2264), 3);
    add_background_object(create_dvrockslope4_919(12400, 2264), 3);
    add_background_object(create_dvrockslope4_918(12040, 2264), 3);
    add_background_object(create_dvrockedge1_923(12008, 2272), 3);
    add_background_object(create_dvrockceiling_909(120, 1600), 3);
    add_background_object(create_dvrockceiling_909(160, 1600), 3);
    add_background_object(create_dvrockceiling_909(3360, 1896), 3);
    add_background_object(create_dvrockceiling_909(3488, 1896), 3);
    add_background_object(create_dvrockceiling_909(3616, 1896), 3);
    add_background_object(create_dvrockceiling_909(3744, 1896), 3);
    add_background_object(create_dvrockceiling_909(3872, 1896), 3);
    add_background_object(create_dvrockceiling_909(4000, 1896), 3);
    add_background_object(create_dirt13_1090(672, 1840), 3);
    add_background_object(create_dvwall4_504(880, 1904), 3);
    add_background_object(create_dvwall4_504(880, 1800), 3);
    add_background_object(create_dvwall6_1000(576, 1816), 3);
    add_background_object(create_dvwall4_504(648, 1888), 3);
    add_background_object(create_dvrockedge2_922(3808, 2152), 3);
    add_background_object(create_dvrockslope1_914(3744, 2152), 3);
    add_background_object(create_dvrockslope5_930(3552, 2024), 3);
    add_background_object(create_dvrockslope9_920(3616, 2056), 3);
    add_background_object(create_dvrockedge1_923(3520, 2024), 3);
    add_background_object(create_dvrockslope5_930(48, 1832), 3);
    add_background_object(create_dvrockslope4_919(-80, 1824), 3);
    add_background_object(create_dvtree2_901(136, 1792), 3);
    add_background_object(create_dvrockedge2_922(240, 1960), 3);
    add_background_object(create_dvrockslope9_920(112, 1864), 3);
    add_background_object(create_dvrockceiling_909(4128, 1896), 3);
    add_background_object(create_separatormasterobjects_389(-176, -32), 5);
    add_background_object(create_separatorplayerobjects_390(-176, 112), 5);
    add_background_object(create_separatorlayerchange_391(-320, -32), 5);
    add_background_object(create_separatorsprings_392(-344, 152), 5);
    add_background_object(create_separatoreffects_393(-544, -32), 5);
    add_background_object(create_separatorwater_394(-593, 352), 5);
    add_background_object(create_separatormonitors_395(-248, -32), 5);
    add_background_object(create_separatorrings_396(-312, 56), 5);
    add_background_object(create_separatorspikes_575(-216, 376), 5);
    add_object(create_addtimebonus_397(-288, -72), 5);
    add_object(create_playerskinmillatail_398(-99, 273), 5);
    add_object(create_playerskincarolbike_399(-112, 264), 5);
    add_object(create_playerskinmilla_463(-83, 273), 5);
    add_object(create_playerskincaroltail_461(-112, 273), 5);
    add_object(create_playerskincarol_462(-108, 273), 5);
    add_object(create_playerskinspade_436(-130, 273), 5);
    add_object(create_playercharactersensor_400(-155, 188), 5);
    add_object(create_mastergroupsa_401(-168, -8), 5);
    add_object(create_mastergroupsb_402(-152, -8), 5);
    add_object(create_generalanglechanger75_403(-168, 48), 5);
    add_object(create_playermovementvalues_245(-168, 136), 5);
    add_object(create_playeractionvaluesa_404(-144, 136), 5);
    add_object(create_playeractionvaluesb_405(-144, 144), 5);
    add_object(create_playerothers_128(-120, 136), 5);
    add_object(create_player_406(-123, 213), 5);
    add_object(create_playersensorleft_407(-116, 172), 5);
    add_object(create_playersensorleftbig_408(-107, 173), 5);
    add_object(create_playersensorright_409(-92, 172), 5);
    add_object(create_playersensorrightbig_410(-83, 173), 5);
    add_object(create_playersensortop_411(-116, 188), 5);
    add_object(create_playersensortopbig_412(-107, 189), 5);
    add_object(create_playersensorbottom_413(-92, 188), 5);
    add_object(create_playersensorbottombig_414(-83, 189), 5);
    add_object(create_playersensorslopes_415(-67, 173), 5);
    add_object(create_playersensorplatform_416(-67, 189), 5);
    add_object(create_playersensorleftangle_417(-159, 241), 5);
    add_object(create_playersensorrightangle_418(-151, 241), 5);
    add_object(create_playersensorleftedge_419(-159, 209), 5);
    add_object(create_playersensorrightedge_420(-151, 209), 5);
    add_object(create_layerchangeswitch_421(-312, -8), 5);
    add_object(create_layerchangeto0_422(-296, -8), 5);
    add_object(create_layerchangeto1_423(-280, -8), 5);
    add_object(create_objectpetal_319(-295, 81), 5);
    add_object(create_monitorbroken_348(-248, -16), 5);
    add_object(create_monitorrings_424(-248, 16), 5);
    add_object(create_monitorcrystals_341(-248, 48), 5);
    add_object(create_monitorfireshield_345(-248, 80), 5);
    add_object(create_monitormetalshield_346(-248, 112), 5);
    add_object(create_monitorwatershield_344(-248, 144), 5);
    add_object(create_monitorinvincibility_425(-248, 176), 5);
    add_object(create_monitoricon_349(-248, -13), 5);
    add_object(create_monitorcrate_426(-248, 208), 5);
    add_object(create_monitor1up_427(-248, 240), 5);
    add_object(create_monitorbomb_582(-248, 272), 5);
    add_object(create_effectsdust01_350(-383, 25), 5);
    add_object(create_hazardspikesup_968(-208, 392), 5);
    add_object(create_hazardspikesdown_978(-168, 392), 5);
    add_object(create_hazardspikesleft_977(-128, 392), 5);
    add_object(create_hazardspikesright_979(-88, 392), 5);
    add_object(create_playergimmickactions_430(-96, 136), 5);
    add_object(create_generalwater_431(-584, 384), 5);
    add_object(create_generalwaterhorizon_432(-584, 383), 5);
    add_object(create_effectswatersplash_433(-360, 25), 5);
    add_object(create_playerskinsashhair_434(-145, 273), 5);
    add_object(create_playerskinsash_435(-147, 275), 5);
    add_object(create_cameralimitbossbottom_437(12776, 2303), 5);
    add_object(create_cameralimitbossleft_438(12360, 2080), 5);
    add_object(create_cameralimitbossright_439(13191, 2088), 5);
    add_object(create_cameralimitbosstop_440(12784, 1832), 5);
    add_object(create_scorevalues_442(-376, -72), 5);
    add_object(create_obj1up_354(-528, 45), 5);
    add_object(create_obj200pts_355(-512, 45), 5);
    add_object(create_obj500pts_443(-488, 45), 5);
    add_object(create_ringsparkle_193(-433, 50), 5);
    add_object(create_sparkle1_317(-433, 103), 5);
    add_object(create_sparkle5_262(-433, 134), 5);
    add_object(create_sparkle2_351(-401, 103), 5);
    add_object(create_sparkle3_352(-369, 103), 5);
    add_object(create_sparkle4_353(-337, 103), 5);
    add_object(create_controllermusic_133(-192, -88), 5);
    add_object(create_stringparser_444(-72, -88), 5);
    add_object(create_bubblenumbers_446(-464, 87), 5);
    add_object(create_mastercamera_447(-136, -8), 5);
    add_object(create_masterlevel_37(-120, -8), 5);
    add_object(create_masterringloss_448(-104, -8), 5);
    add_object(create_thunderspark_356(-400, 40), 5);
    add_object(create_yellowspringupleft_449(-296, 304), 5);
    add_object(create_yellowspringupright_450(-296, 264), 5);
    add_object(create_yellowspringup_451(-296, 184), 5);
    add_object(create_yellowspringright_452(-280, 224), 5);
    add_object(create_yellowspringleft_453(-296, 224), 5);
    add_object(create_yellowspringdown_454(-296, 200), 5);
    add_object(create_redspringupright_455(-336, 264), 5);
    add_object(create_redspringupleft_456(-336, 304), 5);
    add_object(create_redspringup_457(-336, 184), 5);
    add_object(create_redspringright_458(-320, 224), 5);
    add_object(create_redspringleft_459(-336, 224), 5);
    add_object(create_redspringdown_460(-336, 200), 5);
    add_object(create_monitorwoodshield_342(-216, 112), 5);
    add_object(create_monitorearthshield_343(-216, 144), 5);
    add_object(create_objectbike_339(-216, 320), 5);
    add_object(create_playerreflect_464(-72, 232), 5);
    add_object(create_playerdig_465(-56, 234), 5);
    add_object(create_playerskintorquearm_466(-96, 216), 5);
    add_object(create_playerskintorque_467(-68, 273), 5);
    add_object(create_functionmusic_231(-152, -88), 5);
    add_object(create_queuemusic_232(-112, -88), 5);
    add_object(create_windowcontrol_27(-432, 200), 5);
    add_object(create_recorddata_34(-432, 248), 5);
    add_object(create_guiair_777(-16, 96), 6);
    add_object(create_guiscoretimerings_470(8, 8), 6);
    add_object(create_guiboss_1104(264, 208), 6);
    add_object(create_guienergy_129(16, 10), 6);
    add_object(create_guitimermilli_377(309, 19), 6);
    add_object(create_guibosshealth_1105(277, 222), 6);
    add_object(create_guitimermilli2_378(299, 19), 6);
    add_object(create_guitimers_379(283, 19), 6);
    add_object(create_guitimers2_380(273, 19), 6);
    add_object(create_guitimerm_381(257, 19), 6);
    add_object(create_guitimerm2_382(247, 19), 6);
    add_object(create_guirings_127(8, 19), 6);
    add_object(create_guiicon_471(135, 12), 6);
    add_object(create_guipause_472(0, 101), 6);
    add_object(create_guilives_473(164, 19), 6);
    add_object(create_crystal_474(-53, 141), 6);
    add_object(create_treefront_1054(-208, 1888), 6);
    add_object(create_guipowercard_475(91, 7), 6);
    add_object(create_guipowercard_475(75, 7), 6);
    add_object(create_guipowercard_475(59, 7), 6);
    add_object(create_guipowercard_475(43, 7), 6);
    add_object(create_guipowercard_475(27, 7), 6);
    add_object(create_guicrystal_126(206, 19), 6);
    add_object(create_guitimer_583(216, 0), 6);
    add_object(create_guiweaponslot_478(392, -32), 6);
    add_object(create_guiweaponslot_478(368, -32), 6);
    add_object(create_guiweaponslot_478(336, -32), 6);
    add_object(create_guiweaponslot_478(312, -32), 6);
    add_object(create_guiweaponslot_478(280, -32), 6);
    add_object(create_guiweaponslot_478(256, -32), 6);
    add_object(create_guiweaponslot_478(224, -32), 6);
    add_object(create_guiweaponslot_478(200, -32), 6);
    add_background_object(create_dvwall1_501(7840, 192), 7);
    add_background_object(create_dvwall3_891(8096, 256), 7);
    add_background_object(create_dvwall3_891(8096, 64), 7);
    add_object(create_timebonustotal_479(-256, -72), 7);
    add_object(create_levelcardactclear4_864(-48, 212), 7);
    add_object(create_levelcardfade_480(0, 0), 7);
    add_object(create_levelcardfade2_24(-328, -336), 7);
    add_object(create_levelcardactclear1_865(-160, 32), 7);
    add_object(create_levelcardactclear2_866(-88, 88), 7);
    add_object(create_levelcardintro1_483(16, -240), 7);
    add_object(create_levelcardintro2_779(0, 248), 7);
    add_object(create_levelcardintro3_778(0, 248), 7);
    add_object(create_levelcardactclear3_867(-72, 88), 7);
    add_object(create_levelcardbonus1_868(-12, 109), 7);
    add_object(create_levelcardbonus2_869(76, 109), 7);
    add_object(create_levelcardbonus3_870(-8, -64), 7);
    add_object(create_totalbonus_871(-2, -40), 7);
    add_object(create_totalcrystals_872(44, 230), 7);
    add_object(create_levelcardgameover_481(0, 256), 7);
    add_object(create_guilifebasemeter_130(0, 0), 7);
    add_object(create_sarassteampluginfreedomplanet_26(-72, -128), 7);
    add_object(create_mapdata2_32(-432, 240), 7);
    loop_itm_running = false;
    loop_itm_index = 0;
    loop_sound_kick1_running = false;
    loop_sound_kick1_index = 0;
    loop_sound_kick0_running = false;
    loop_sound_kick0_index = 0;
    loop_sound_kick2_running = false;
    loop_sound_kick2_index = 0;
    loop_sound_idle3_running = false;
    loop_sound_idle3_index = 0;
    loop_sound_idle5_running = false;
    loop_sound_idle5_index = 0;
    loop_sound_idle7_running = false;
    loop_sound_idle7_index = 0;
    loop_spawn_rings_running = false;
    loop_spawn_rings_index = 0;
    loop_player01slopesup_running = false;
    loop_player01slopesup_index = 0;
    loop_iterate_pushables_running = false;
    loop_iterate_pushables_index = 0;
    loop_death_running = false;
    loop_death_index = 0;
    loop_weaponpause_running = false;
    loop_weaponpause_index = 0;
    loop_cutscene_end_running = false;
    loop_cutscene_end_index = 0;
    loop_player01slopesdown_running = false;
    loop_player01slopesdown_index = 0;
    loop_movesnake_running = false;
    loop_movesnake_index = 0;
    loop_player01detectsensoredges_running = false;
    loop_player01detectsensoredges_index = 0;
    loop_gui_shiftdown_running = false;
    loop_gui_shiftdown_index = 0;
    loop_rings_ringloss_step_running = false;
    loop_rings_ringloss_step_index = 0;
    loop_return_running = false;
    loop_return_index = 0;
    loop_restart_running = false;
    loop_restart_index = 0;
    loop_trigger_deactivate_boss_running = false;
    loop_trigger_deactivate_boss_index = 0;
    loop_woodbomb_running = false;
    loop_woodbomb_index = 0;
    loop_process_call_unlock_music_running = false;
    loop_process_call_unlock_music_index = 0;
    loop_player01detectsensorbottom_running = false;
    loop_player01detectsensorbottom_index = 0;
    loop_monitorsunstuckfromceiling_running = false;
    loop_monitorsunstuckfromceiling_index = 0;
    loop_spawndebris_running = false;
    loop_spawndebris_index = 0;
    loop_process_call_fadeout_music_running = false;
    loop_process_call_fadeout_music_index = 0;
    loop_sound_help_running = false;
    loop_sound_help_index = 0;
    loop_process_call_reset_music_running = false;
    loop_process_call_reset_music_index = 0;
    loop_petal_loss_running = false;
    loop_petal_loss_index = 0;
    loop_player01_interruption_action_running = false;
    loop_player01_interruption_action_index = 0;
    loop_dig_crystals_running = false;
    loop_dig_crystals_index = 0;
    loop_collect_item_running = false;
    loop_collect_item_index = 0;
    loop_iterate_query_me_stop_running = false;
    loop_iterate_query_me_stop_index = 0;
    loop_record_inputs_running = false;
    loop_record_inputs_index = 0;
    loop_reposition_skin_running = false;
    loop_reposition_skin_index = 0;
    loop_water_running = false;
    loop_water_index = 0;
    loop_sound_explode8_running = false;
    loop_sound_explode8_index = 0;
    loop_bs_running = false;
    loop_bs_index = 0;
    loop_earthflyer_running = false;
    loop_earthflyer_index = 0;
    loop_sound_pounce_running = false;
    loop_sound_pounce_index = 0;
    loop_process_call_fadein_music_running = false;
    loop_process_call_fadein_music_index = 0;
    loop_process_call_lock_music_running = false;
    loop_process_call_lock_music_index = 0;
    loop_process_call_unqueue_music_running = false;
    loop_process_call_unqueue_music_index = 0;
    loop_sound_hurt2_running = false;
    loop_sound_hurt2_index = 0;
    loop_sound_cyclone0_running = false;
    loop_sound_cyclone0_index = 0;
    loop_sound_hurt3_running = false;
    loop_sound_hurt3_index = 0;
    loop_player01detectsensortop_running = false;
    loop_player01detectsensortop_index = 0;
    loop_sound_explode1_running = false;
    loop_sound_explode1_index = 0;
    loop_ammo_running = false;
    loop_ammo_index = 0;
    loop_sound_hurt1_running = false;
    loop_sound_hurt1_index = 0;
    loop_process_call_play_music_running = false;
    loop_process_call_play_music_index = 0;
    loop_stop_voices_running = false;
    loop_stop_voices_index = 0;
    loop_sound_stoppush_running = false;
    loop_sound_stoppush_index = 0;
    loop_sound_jump_running = false;
    loop_sound_jump_index = 0;
    loop_cp_running = false;
    loop_cp_index = 0;
    loop_player01detectcharactersensor_running = false;
    loop_player01detectcharactersensor_index = 0;
    loop_player01detectangle_running = false;
    loop_player01detectangle_index = 0;
    loop_sound_explode3_running = false;
    loop_sound_explode3_index = 0;
    loop_sound_explode2_running = false;
    loop_sound_explode2_index = 0;
    loop_import_deadzones_running = false;
    loop_import_deadzones_index = 0;
    loop_sound_explode0_running = false;
    loop_sound_explode0_index = 0;
    loop_sound_explode7_running = false;
    loop_sound_explode7_index = 0;
    loop_sound_explode6_running = false;
    loop_sound_explode6_index = 0;
    loop_sound_explode5_running = false;
    loop_sound_explode5_index = 0;
    loop_sound_explode4_running = false;
    loop_sound_explode4_index = 0;
    loop_sound_die_running = false;
    loop_sound_die_index = 0;
    loop_player01allsensors_running = false;
    loop_player01allsensors_index = 0;
    loop_sound_cantmoveit_running = false;
    loop_sound_cantmoveit_index = 0;
    loop_create_links_1_running = false;
    loop_create_links_1_index = 0;
    loop_tally_running = false;
    loop_tally_index = 0;
    loop_player01detectsensormain_running = false;
    loop_player01detectsensormain_index = 0;
    loop_sound_attack1_running = false;
    loop_sound_attack1_index = 0;
    loop_sound_attack0_running = false;
    loop_sound_attack0_index = 0;
    loop_sound_attack3_running = false;
    loop_sound_attack3_index = 0;
    loop_sound_attack2_running = false;
    loop_sound_attack2_index = 0;
    loop_link_objects_1_running = false;
    loop_link_objects_1_index = 0;
    loop_boss_explode_running = false;
    loop_boss_explode_index = 0;
    loop_rings_ringloss_running = false;
    loop_rings_ringloss_index = 0;
    loop_play_music_0_running = false;
    loop_play_music_0_index = 0;
    loop_play_music_1_running = false;
    loop_play_music_1_index = 0;
    loop_play_music_3_running = false;
    loop_play_music_3_index = 0;
    loop_play_music_4_running = false;
    loop_play_music_4_index = 0;
    loop_play_music_5_running = false;
    loop_play_music_5_index = 0;
    loop_play_music_6_running = false;
    loop_play_music_6_index = 0;
    loop_play_music_7_running = false;
    loop_play_music_7_index = 0;
    loop_play_music_8_running = false;
    loop_play_music_8_index = 0;
    loop_process_call_me_running = false;
    loop_process_call_me_index = 0;
    loop_player01detectsensorangles_running = false;
    loop_player01detectsensorangles_index = 0;
    loop_iterate_query_me_reset_running = false;
    loop_iterate_query_me_reset_index = 0;
    loop_sound_hurt0_running = false;
    loop_sound_hurt0_index = 0;
    loop_player01_interruption_control_running = false;
    loop_player01_interruption_control_index = 0;
    loop_color_dots_running = false;
    loop_color_dots_index = 0;
    loop_player01up_running = false;
    loop_player01up_index = 0;
    loop_process_call_resume_music_running = false;
    loop_process_call_resume_music_index = 0;
    loop_sound_dig2_running = false;
    loop_sound_dig2_index = 0;
    loop_sound_dig3_running = false;
    loop_sound_dig3_index = 0;
    loop_sound_dig0_running = false;
    loop_sound_dig0_index = 0;
    loop_sound_dig1_running = false;
    loop_sound_dig1_index = 0;
    loop_spawn_crystals_running = false;
    loop_spawn_crystals_index = 0;
    loop_player01detectsensorslope_running = false;
    loop_player01detectsensorslope_index = 0;
    loop_start_player_running = false;
    loop_start_player_index = 0;
    loop_cutscene_start_running = false;
    loop_cutscene_start_index = 0;
    loop_player01down_running = false;
    loop_player01down_index = 0;
    loop_camera_mode2_running = false;
    loop_camera_mode2_index = 0;
    loop_camera_mode1_running = false;
    loop_camera_mode1_index = 0;
    loop_camera_mode0_running = false;
    loop_camera_mode0_index = 0;
    loop_toolsanglecalculator_running = false;
    loop_toolsanglecalculator_index = 0;
    loop_monitorsunstuckfromground_running = false;
    loop_monitorsunstuckfromground_index = 0;
    loop_player01detectsensorleft_running = false;
    loop_player01detectsensorleft_index = 0;
    loop_action_land_running = false;
    loop_action_land_index = 0;
    loop_check_death_running = false;
    loop_check_death_index = 0;
    loop_plaftorms_updateposition_running = false;
    loop_plaftorms_updateposition_index = 0;
    loop_shift_query_me_running = false;
    loop_shift_query_me_index = 0;
    loop_extralife_floor_running = false;
    loop_extralife_floor_index = 0;
    loop_stop_player_running = false;
    loop_stop_player_index = 0;
    loop_gui_shiftup_running = false;
    loop_gui_shiftup_index = 0;
    loop_player01wallcollision_running = false;
    loop_player01wallcollision_index = 0;
    loop_rings_ringloss_creation_running = false;
    loop_rings_ringloss_creation_index = 0;
    loop_sound_uppercut3_running = false;
    loop_sound_uppercut3_index = 0;
    loop_sound_uppercut1_running = false;
    loop_sound_uppercut1_index = 0;
    loop_sound_uppercut0_running = false;
    loop_sound_uppercut0_index = 0;
    loop_sound_go0_running = false;
    loop_sound_go0_index = 0;
    loop_weapon_running = false;
    loop_weapon_index = 0;
    loop_player01detectsensorright_running = false;
    loop_player01detectsensorright_index = 0;
    loop_process_call_stop_music_running = false;
    loop_process_call_stop_music_index = 0;
    static DynamicLoops frame_loops;
    loops = &frame_loops;
    static bool loops_initialized = false;
    if (!loops_initialized) {
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_23, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_23, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_23, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_23, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_23, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_23, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_23, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_23, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_23, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_23, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_23, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_23, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_23, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("sound_explode5", 14)].set(&loop_wrapper_sound_explode5_23, &loop_sound_explode5_running, &loop_sound_explode5_index);
        frame_loops[std::string("sound_explode4", 14)].set(&loop_wrapper_sound_explode4_23, &loop_sound_explode4_running, &loop_sound_explode4_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_23, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_23, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("sound_explode8", 14)].set(&loop_wrapper_sound_explode8_23, &loop_sound_explode8_running, &loop_sound_explode8_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_23, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_23, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_23, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_23, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_explode0", 14)].set(&loop_wrapper_sound_explode0_23, &loop_sound_explode0_running, &loop_sound_explode0_index);
        frame_loops[std::string("sound_explode7", 14)].set(&loop_wrapper_sound_explode7_23, &loop_sound_explode7_running, &loop_sound_explode7_index);
        frame_loops[std::string("sound_explode6", 14)].set(&loop_wrapper_sound_explode6_23, &loop_sound_explode6_running, &loop_sound_explode6_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_23, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_23, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_23, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_23, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_23, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_23, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_23, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_23, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_23, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_23, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_23, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_23, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_23, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_23, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_23, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_23, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_23, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_23, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_23, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_23, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_23, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_23, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_23, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("sound_explode3", 14)].set(&loop_wrapper_sound_explode3_23, &loop_sound_explode3_running, &loop_sound_explode3_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_23, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("sound_explode2", 14)].set(&loop_wrapper_sound_explode2_23, &loop_sound_explode2_running, &loop_sound_explode2_index);
        frame_loops[std::string("sound_explode1", 14)].set(&loop_wrapper_sound_explode1_23, &loop_sound_explode1_running, &loop_sound_explode1_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_23, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    not_always_454_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = false;
    not_always_1032_13 = loop_count;
    not_always_1138_13 = loop_count;
    not_always_44_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1 = false;
    not_always_1624_19 = loop_count;
    not_always_1802_23 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
    not_always_840_13 = loop_count;
    once_condition_1659_23 = false;
    once_condition_56_13 = false;
    once_condition_38_13 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1 = false;
    not_always_830_13 = loop_count;
    not_always_179_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1 = false;
    once_condition_1634_23 = false;
    group_sound_events_spade_1 = false;
    not_always_1942_16 = loop_count;
    group_main_engine_interface_and_post_processing_methods_event_camera_system_1 = false;
    not_always_1516_23 = loop_count;
    once_condition_1633_23 = false;
    group_sound_events_milla_1 = false;
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = true;
    once_condition_1939_16 = false;
    not_always_1015_13 = loop_count;
    not_always_97_0 = loop_count;
    not_always_1816_23 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1 = false;
    once_condition_1862_23 = false;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    not_always_1954_20 = loop_count;
    group_main_engine_global_methods_player_player_movement_1 = true;
    not_always_68_13 = loop_count;
    not_always_1139_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1 = false;
    group_main_engine_level_specific_methods_bosses_snake_boss_snake_spin_attack_1 = false;
    not_always_1534_13 = loop_count;
    not_always_1533_13 = loop_count;
    once_condition_36_13 = false;
    once_condition_568_13 = false;
    not_always_167_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1 = false;
    not_always_1521_23 = loop_count;
    not_always_1141_13 = loop_count;
    not_always_1140_13 = loop_count;
    not_always_43_13 = loop_count;
    not_always_1523_21 = loop_count;
    not_always_102_0 = loop_count;
    not_always_1632_19 = loop_count;
    not_always_1562_13 = loop_count;
    not_always_828_13 = loop_count;
    not_always_689_13 = loop_count;
    not_always_40_13 = loop_count;
    not_always_565_13 = loop_count;
    not_always_1502_13 = loop_count;
    once_condition_1636_23 = false;
    group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1 = false;
    group_main_engine_level_specific_methods_bosses_snake_boss_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_1 = true;
    not_always_1943_16 = loop_count;
    not_always_2084_21 = loop_count;
    group_main_engine_level_specific_methods_play_bgm_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1 = false;
    not_always_1536_13 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_boulder_collisions_and_speed_changes_1 = true;
    once_condition_1733_23 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1 = false;
    not_always_120_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1 = false;
    group_main_engine_global_methods_player_player_movement_initial_movement_1 = false;
    group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1 = false;
    group_main_engine_level_specific_methods_stage_clear_1 = true;
    not_always_1645_19 = loop_count;
    not_always_95_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1 = false;
    not_always_1367_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    not_always_2103_23 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1 = false;
    not_always_1216_13 = loop_count;
    not_always_46_13 = loop_count;
    not_always_1630_23 = loop_count;
    group_main_engine_global_methods_common_objects_shields_1_wood_shield_1 = false;
    not_always_1857_23 = loop_count;
    not_always_1570_13 = loop_count;
    not_always_99_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1 = false;
    group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1 = true;
    not_always_53_13 = loop_count;
    not_always_2085_21 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_36_torque_hover_1 = false;
    once_condition_1636_19 = false;
    not_always_1517_23 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1 = false;
    not_always_1641_13 = loop_count;
    not_always_1612_23 = loop_count;
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1 = false;
    not_always_52_13 = loop_count;
    once_condition_62_0 = false;
    not_always_100_0 = loop_count;
    not_always_1639_19 = loop_count;
    not_always_1407_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1 = false;
    not_always_758_13 = loop_count;
    not_always_65_0 = loop_count;
    not_always_1560_13 = loop_count;
    not_always_1559_13 = loop_count;
    once_condition_238_13 = false;
    once_condition_64_13 = false;
    not_always_1567_13 = loop_count;
    group_main_engine_global_methods_player_player_control_control_1 = true;
    not_always_63_0 = loop_count;
    not_always_1519_23 = loop_count;
    not_always_1682_13 = loop_count;
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = true;
    group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_boulder_reposition_1 = true;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    not_always_841_13 = loop_count;
    once_condition_1679_23 = false;
    not_always_1522_23 = loop_count;
    group_sound_events_torque_1 = false;
    not_always_51_13 = loop_count;
    not_always_1644_13 = loop_count;
    not_always_175_8 = loop_count;
    once_condition_1635_23 = false;
    not_always_633_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1 = false;
    group_debug_mode_debugging_1 = false;
    not_always_69_13 = loop_count;
    not_always_920_13 = loop_count;
    not_always_1537_13 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_checkpoint_boulder_chase_1 = false;
    not_always_1514_23 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = true;
    not_always_1511_23 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1 = false;
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1 = false;
    not_always_45_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1 = false;
    group_main_engine_level_specific_methods_bosses_snake_boss_snake_hitting_1 = true;
    not_always_57_13 = loop_count;
    not_always_803_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1 = false;
    not_always_1518_23 = loop_count;
    not_always_39_13 = loop_count;
    not_always_177_8 = loop_count;
    group_sound_events_lilac_1 = false;
    group_main_engine_global_methods_player_player_control_check_for_being_hurt_1 = true;
    not_always_235_13 = loop_count;
    once_condition_54_13 = false;
    not_always_1613_23 = loop_count;
    not_always_1158_13 = loop_count;
    group_mac_controls_1 = false;
    not_always_2102_23 = loop_count;
    not_always_101_0 = loop_count;
    not_always_1568_13 = loop_count;
    once_condition_47_13 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1 = false;
    not_always_1532_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1 = false;
    not_always_58_13 = loop_count;
    not_always_1630_19 = loop_count;
    not_always_1509_23 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = false;
    not_always_234_13 = loop_count;
    not_always_823_13 = loop_count;
    not_always_1569_13 = loop_count;
    not_always_424_13 = loop_count;
    not_always_64_0 = loop_count;
    group_main_engine_level_specific_methods_bosses_snake_boss_snake_destroyed_1 = false;
    not_always_549_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1 = false;
    once_condition_49_13 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1 = false;
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1 = false;
    group_pause_1 = false;
    not_always_41_13 = loop_count;
    not_always_569_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1 = false;
    group_pc_controls_input_management_record_input_1 = false;
    not_always_933_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1 = false;
    not_always_597_13 = loop_count;
    not_always_1561_13 = loop_count;
    once_condition_242_14 = false;
    not_always_70_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = true;
    once_condition_548_13 = false;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    not_always_1520_21 = loop_count;
    once_condition_1658_23 = false;
    once_condition_63_13 = false;
    once_condition_1732_23 = false;
    not_always_564_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1 = false;
    not_always_507_13 = loop_count;
    not_always_1640_13 = loop_count;
    not_always_1622_19 = loop_count;
    group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1 = false;
    not_always_1143_13 = loop_count;
    not_always_612_13 = loop_count;
    not_always_453_13 = loop_count;
    once_condition_66_13 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1 = false;
    once_condition_4_19 = false;
    not_always_139_0 = loop_count;
    once_condition_137_0 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1 = false;
    not_always_1505_13 = loop_count;
    not_always_1628_19 = loop_count;
    once_condition_48_13 = false;
    not_always_178_8 = loop_count;
    not_always_550_13 = loop_count;
    not_always_1629_19 = loop_count;
    not_always_96_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1 = false;
    group_sound_events_carol_1 = false;
    group_main_engine_global_methods_common_objects_shields_2_flame_shield_1 = false;
    not_always_1144_13 = loop_count;
    group_torque_weapon_pause_1 = false;
    group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    group_main_engine_1 = true;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1 = false;
    not_always_42_13 = loop_count;
    group_main_engine_level_specific_methods_bosses_snake_boss_snake_boulder_fall_1 = true;
    not_always_311_13 = loop_count;
    not_always_1142_13 = loop_count;
    not_always_236_13 = loop_count;
    group_debug_mode_1 = false;
    not_always_94_0 = loop_count;
    not_always_829_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    group_main_engine_interface_and_post_processing_methods_titlecard_1 = true;
    once_condition_1861_23 = false;
    not_always_98_0 = loop_count;
    not_always_532_13 = loop_count;
    not_always_149_0 = loop_count;
    once_condition_50_13 = false;
    once_condition_37_13 = false;
    not_always_129_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 = false;
    not_always_176_8 = loop_count;
    once_condition_55_13 = false;
    once_condition_35_13 = false;
    once_condition_1648_23 = false;
    not_always_1683_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1 = false;
    not_always_67_13 = loop_count;
    every_834_13 = 0.0f;
    group_main_engine_global_methods_player_1 = true;
    once_condition_65_13 = false;
    not_always_59_13 = loop_count;
    not_always_759_13 = loop_count;
    not_always_1513_23 = loop_count;
    group_main_engine_level_specific_methods_bosses_snake_boss_snake_flee_1 = false;
}
void Frames::event_func_5589()
{
    // event 1719_24
    {
        if (!(group_main_engine_1)) goto event_1719_24_end;
        enemyspark_1117_instances.clear_selection();
        for (ObjectIterator it(enemyspark_1117_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(16777216))) { it.deselect(); continue; }
        }
        if (!enemyspark_1117_instances.has_selection()) goto event_1719_24_end;
        if (test_obstacle(((Active*)get_single(enemyspark_1117_instances, default_active_instance))->get_x(), ((Active*)get_single(enemyspark_1117_instances, default_active_instance))->get_y()+4)) goto event_1719_24_end;
        for (ObjectIterator it(enemyspark_1117_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(1)+1);
        }
    }
    event_1719_24_end: ;
}
void Frames::loop_spark_down_24()
{
    event_func_5589();
}
void Frames::event_func_5590()
{
    // event 1615_24
    {
        if (!(group_main_engine_1)) goto event_1615_24_end;
        enemyhopper_1184_instances.clear_selection();
        for (ObjectIterator it(enemyhopper_1184_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(9)) > (0))) { it.deselect(); continue; }
        }
        if (!enemyhopper_1184_instances.has_selection()) goto event_1615_24_end;
        FrameObject * single_instance_1615_24_0; single_instance_1615_24_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyhopper_1184_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemysporeprojectile_987(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1615_24_0 == NULL)
                    single_instance_1615_24_0 = new_obj;
            }
        }
        if (single_instance_1615_24_0 == NULL) {
            single_instance_1615_24_0 = add_object(create_enemysporeprojectile_987(0, 0), 0);
            single_instance_1615_24_0->destroy();
        }
        ((Active*)((Active*)single_instance_1615_24_0))->alterables->values.set(0, ((Active*)get_single(enemyhopper_1184_instances, default_active_instance))->get_x()+cos_deg(((Active*)get_single(enemyhopper_1184_instances, default_active_instance))->alterables->values.get(9)*180.0)*10);
        ((Active*)((Active*)single_instance_1615_24_0))->alterables->values.set(1, ((Active*)get_single(enemyhopper_1184_instances, default_active_instance))->get_action_y());
        ((Active*)((Active*)single_instance_1615_24_0))->alterables->values.set(2, cos_deg(((Active*)get_single(enemyhopper_1184_instances, default_active_instance))->alterables->values.get(9)*180.0)*3);
        ((Active*)((Active*)single_instance_1615_24_0))->alterables->values.set(3, 0);
        for (ObjectIterator it(enemyhopper_1184_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(9, 1);
        }
        ((Active*)single_instance_1615_24_0)->move_back(((Active*)get_single(enemyhopper_1184_instances)));
    }
    event_1615_24_end: ;
}
void Frames::loop_hopper_spore_24()
{
    event_func_5590();
}
void Frames::event_func_5591()
{
    // event 1613_24
    {
        if (!(group_main_engine_1)) goto event_1613_24_end;
        enemyhopper_1184_instances.clear_selection();
        for (ObjectIterator it(enemyhopper_1184_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (-1))) { it.deselect(); continue; }
        }
        if (!enemyhopper_1184_instances.has_selection()) goto event_1613_24_end;
        FrameObject * single_instance_1613_24_0; single_instance_1613_24_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyhopper_1184_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1613_24_0 == NULL)
                    single_instance_1613_24_0 = new_obj;
            }
        }
        if (single_instance_1613_24_0 == NULL) {
            single_instance_1613_24_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1613_24_0->destroy();
        }
        ((Active*)((Active*)single_instance_1613_24_0))->get_movement()->set_speed(50+randrange_event(30));
        ((Active*)((Active*)single_instance_1613_24_0))->force_frame(((Active*)get_single(enemyhopper_1184_instances, default_active_instance))->alterables->values.get(0)*-1+16);
        for (ObjectIterator it(enemyhopper_1184_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1613_24_end: ;
}
void Frames::loop_spawndebris_24()
{
    event_func_1318();
    event_func_1319();
    event_func_1320();
    event_func_5591();
}
void Frames::event_func_5592()
{
    // event 1544_24
    {
        if (!(group_main_engine_1)) goto event_1544_24_end;
        gimmickrelicpanel_1194_instances.clear_selection();
        for (ObjectIterator it(gimmickrelicpanel_1194_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (12))) { it.deselect(); continue; }
        }
        if (!gimmickrelicpanel_1194_instances.has_selection()) goto event_1544_24_end;
        FrameObject * single_instance_1544_24_0; single_instance_1544_24_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(gimmickrelicpanel_1194_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickrelicpanelpiece_1113(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1544_24_0 == NULL)
                    single_instance_1544_24_0 = new_obj;
            }
        }
        if (single_instance_1544_24_0 == NULL) {
            single_instance_1544_24_0 = add_object(create_gimmickrelicpanelpiece_1113(0, 0), 0);
            single_instance_1544_24_0->destroy();
        }
        ((Active*)((Active*)single_instance_1544_24_0))->force_frame(((Active*)get_single(gimmickrelicpanel_1194_instances, default_active_instance))->alterables->values.get(1));
        for (ObjectIterator it(gimmickrelicpanel_1194_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
        ((Active*)((Active*)single_instance_1544_24_0))->alterables->values.set(0, ((Active*)single_instance_1544_24_0)->get_y());
        ((Active*)((Active*)single_instance_1544_24_0))->alterables->values.set(3, ((Active*)get_single(gimmickrelicpanel_1194_instances, default_active_instance))->alterables->values.get(1)*4);
    }
    event_1544_24_end: ;
}
void Frames::event_func_5593()
{
    // event 1545_24
    {
        if (!(group_main_engine_1)) goto event_1545_24_end;
        gimmickrelicpanel_1194_instances.clear_selection();
        for (ObjectIterator it(gimmickrelicpanel_1194_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (12))) { it.deselect(); continue; }
        }
        if (!gimmickrelicpanel_1194_instances.has_selection()) goto event_1545_24_end;
        for (ObjectIterator it(gimmickrelicpanel_1194_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1545_24_end: ;
}
void Frames::loop_relicpanel_24()
{
    event_func_5592();
    event_func_5593();
}
void Frames::event_func_5594()
{
    // event 1646_24
    {
        if (!(group_main_engine_1)) goto event_1646_24_end;
        enemyslug_1198_instances.clear_selection();
        for (ObjectIterator it(enemyslug_1198_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemyslug_1198_instances.has_selection()) goto event_1646_24_end;
        for (ObjectIterator it(enemyslug_1198_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->alterables->values.set(4, 0.4);
            ((Active*)*it)->alterables->values.set(3, 2);
        }
    }
    event_1646_24_end: ;
}
void Frames::event_func_5595()
{
    // event 1647_24
    {
        if (!(group_main_engine_1)) goto event_1647_24_end;
        enemyslug_1198_instances.clear_selection();
        for (ObjectIterator it(enemyslug_1198_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_instance(player_406_instances))->get_x()))) { it.deselect(); continue; }
        }
        if (!enemyslug_1198_instances.has_selection()) goto event_1647_24_end;
        for (ObjectIterator it(enemyslug_1198_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->alterables->values.set(4, -0.4);
            ((Active*)*it)->alterables->values.set(3, 2);
        }
    }
    event_1647_24_end: ;
}
void Frames::event_func_5596()
{
    // event 1652_24
    {
        if (!(group_main_engine_1)) goto event_1652_24_end;
        enemyslug_1198_instances.clear_selection();
        for (ObjectIterator it(enemyslug_1198_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-50)) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) < (0.5))) { it.deselect(); continue; }
        }
        if (!enemyslug_1198_instances.has_selection()) goto event_1652_24_end;
        for (ObjectIterator it(enemyslug_1198_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(8, 1);
        }
    }
    event_1652_24_end: ;
}
void Frames::loop_slug_24()
{
    event_func_5594();
    event_func_5595();
    event_func_5596();
}
void Frames::event_func_5597()
{
    // event 1550_24
    {
        if (!(group_main_engine_1)) goto event_1550_24_end;
        gimmickfireballspawner_1195_instances.clear_selection();
        for (ObjectIterator it(gimmickfireballspawner_1195_instances); !it.end(); ++it) {
            if (((Active*)(*it))->is_near_border(-150)) { it.deselect(); continue; }
            if (((Active*)(*it))->test_animation(6)) { it.deselect(); continue; }
        }
        if (!gimmickfireballspawner_1195_instances.has_selection()) goto event_1550_24_end;
        for (ObjectIterator it(gimmickfireballspawner_1195_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1550_24_end: ;
}
void Frames::event_func_5598()
{
    // event 1551_24
    {
        if (!(group_main_engine_1)) goto event_1551_24_end;
        gimmickfireballturretback_1182_instances.clear_selection();
        gimmickfireballturret2_1197_instances.clear_selection();
        if (!check_overlap(gimmickfireballturretback_1182_instances, gimmickfireballturret2_1197_instances)) goto event_1551_24_end;
        if (((Active*)get_instance(gimmickfireballturretback_1182_instances))->test_directions(1)) goto event_1551_24_end;
        ((Active*)get_instance(gimmickfireballturretback_1182_instances))->set_direction(0);
    }
    event_1551_24_end: ;
}
void Frames::event_func_5599()
{
    // event 1552_24
    {
        if (!(group_main_engine_1)) goto event_1552_24_end;
        gimmickfireballspawner_1195_instances.clear_selection();
        for (ObjectIterator it(gimmickfireballspawner_1195_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (10))) { it.deselect(); continue; }
        }
        if (!gimmickfireballspawner_1195_instances.has_selection()) goto event_1552_24_end;
        for (ObjectIterator it(gimmickfireballspawner_1195_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -90);
            ((Active*)*it)->force_animation(6);
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1552_24_end: ;
}
void Frames::event_func_5600()
{
    // event 1553_24
    {
        if (!(group_main_engine_1)) goto event_1553_24_end;
        gimmickfireballspawner_1195_instances.clear_selection();
        for (ObjectIterator it(gimmickfireballspawner_1195_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_frame()) == (5))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!gimmickfireballspawner_1195_instances.has_selection()) goto event_1553_24_end;
        for (ObjectIterator it(gimmickfireballspawner_1195_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
        FrameObject * single_instance_1553_24_0; single_instance_1553_24_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(gimmickfireballspawner_1195_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickfireball_1112(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1553_24_0 == NULL)
                    single_instance_1553_24_0 = new_obj;
            }
        }
        if (single_instance_1553_24_0 == NULL) {
            single_instance_1553_24_0 = add_object(create_gimmickfireball_1112(0, 0), 0);
            single_instance_1553_24_0->destroy();
        }
        ((Active*)single_instance_1553_24_0)->move_back(((Active*)get_single(gimmickfireballspawner_1195_instances)));
        media.play_id(SOUND_FIREBALL_2_46, -1, 1);
    }
    event_1553_24_end: ;
}
void Frames::loop_fireball_launcher_24()
{
    event_func_5597();
    event_func_5598();
    event_func_5599();
    event_func_5600();
}
void Frames::event_func_5601()
{
    // event 1569_24
    {
        if (!(group_main_engine_1)) goto event_1569_24_end;
        objectpot_1201_instances.clear_selection();
        for (ObjectIterator it(objectpot_1201_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (5))) { it.deselect(); continue; }
        }
        if (!objectpot_1201_instances.has_selection()) goto event_1569_24_end;
        FrameObject * single_instance_1569_24_0; single_instance_1569_24_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectpot_1201_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1569_24_0 == NULL)
                    single_instance_1569_24_0 = new_obj;
            }
        }
        if (single_instance_1569_24_0 == NULL) {
            single_instance_1569_24_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1569_24_0->destroy();
        }
        ((Active*)((Active*)single_instance_1569_24_0))->get_movement()->set_speed(40+randrange_event(30));
        ((Active*)((Active*)single_instance_1569_24_0))->force_frame(51+(((Active*)get_single(objectpot_1201_instances, default_active_instance))->alterables->values.get(3)%MathHelper()%2));
        ((Active*)((Active*)single_instance_1569_24_0))->set_direction(4+((Active*)get_single(objectpot_1201_instances, default_active_instance))->alterables->values.get(3)*2);
        for (ObjectIterator it(objectpot_1201_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, 1);
        }
    }
    event_1569_24_end: ;
}
void Frames::loop_pot_24()
{
    event_func_5601();
}
void Frames::event_func_5602()
{
    // event 1927_24
    {
        if (!(group_main_engine_1)) goto event_1927_24_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_stage2_ogg_141, 32-1, ((Active*)get_single(controllermusic_133_instances, default_active_instance))->alterables->values.get(2));
    }
    event_1927_24_end: ;
}
void Frames::loop_play_music_5_24()
{
    event_func_5602();
}
void Frames::event_func_5603()
{
    // event 1645_24
    {
        if (!(group_main_engine_1)) goto event_1645_24_end;
        enemyslug_1198_instances.clear_selection();
        for (ObjectIterator it(enemyslug_1198_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(4))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(3)) < (4))) { it.deselect(); continue; }
        }
        if (!enemyslug_1198_instances.has_selection()) goto event_1645_24_end;
        for (ObjectIterator it(enemyslug_1198_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.sub(7, 1);
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(7));
            ((Active*)*it)->alterables->flags.disable(4);
        }
    }
    event_1645_24_end: ;
}
void Frames::loop_slug_floor_24()
{
    event_func_5603();
}
void Frames::event_func_5604()
{
    // event 1718_24
    {
        if (!(group_main_engine_1)) goto event_1718_24_end;
        enemyspark_1117_instances.clear_selection();
        for (ObjectIterator it(enemyspark_1117_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_directions(16777216))) { it.deselect(); continue; }
        }
        if (!enemyspark_1117_instances.has_selection()) goto event_1718_24_end;
        if (!(test_obstacle(((Active*)get_single(enemyspark_1117_instances, default_active_instance))->get_x(), ((Active*)get_single(enemyspark_1117_instances, default_active_instance))->get_y()+4))) goto event_1718_24_end;
        for (ObjectIterator it(enemyspark_1117_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(1)-1);
        }
    }
    event_1718_24_end: ;
}
void Frames::loop_spark_up_24()
{
    event_func_5604();
}
void Frames::event_func_5605()
{
    // event 1587_24
    {
        if (!(group_main_engine_1)) goto event_1587_24_end;
        enemyhopper_1184_instances.clear_selection();
        for (ObjectIterator it(enemyhopper_1184_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!enemyhopper_1184_instances.has_selection()) goto event_1587_24_end;
        for (ObjectIterator it(enemyhopper_1184_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-1);
            ((Active*)*it)->alterables->values.sub(8, 1);
        }
    }
    event_1587_24_end: ;
}
void Frames::event_func_5606()
{
    // event 1588_24
    {
        if (!(group_main_engine_1)) goto event_1588_24_end;
        enemyhopper_1184_instances.clear_selection();
        for (ObjectIterator it(enemyhopper_1184_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!enemyhopper_1184_instances.has_selection()) goto event_1588_24_end;
        qualifier_7.clear_selection();
        if (!check_overlap(enemyhopper_1184_instances, qualifier_7)) goto event_1588_24_end;
        for (ObjectIterator it(enemyhopper_1184_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-1);
            ((Active*)*it)->alterables->values.sub(8, 1);
        }
    }
    event_1588_24_end: ;
}
void Frames::event_func_5607()
{
    // event 1589_24
    {
        if (!(group_main_engine_1)) goto event_1589_24_end;
        enemyhopper_1184_instances.clear_selection();
        for (ObjectIterator it(enemyhopper_1184_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(6))) { it.deselect(); continue; }
        }
        if (!enemyhopper_1184_instances.has_selection()) goto event_1589_24_end;
        qualifier_8.clear_selection();
        if (!check_overlap(enemyhopper_1184_instances, qualifier_8)) goto event_1589_24_end;
        for (ObjectIterator it(enemyhopper_1184_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-1);
            ((Active*)*it)->alterables->values.sub(8, 1);
        }
    }
    event_1589_24_end: ;
}
void Frames::loop_hopper_floor_24()
{
    event_func_5605();
    event_func_5606();
    event_func_5607();
}
void Frames::event_func_5608()
{
    // event 1579_24
    {
        if (!(group_main_engine_1)) goto event_1579_24_end;
        enemyhopper_1184_instances.clear_selection();
        for (ObjectIterator it(enemyhopper_1184_instances); !it.end(); ++it) {
            ((Active*)*it)->force_direction(9);
            ((Active*)*it)->alterables->flags.disable(3);
        }
    }
    event_1579_24_end: ;
}
void Frames::event_func_5609()
{
    // event 1580_24
    {
        if (!(group_main_engine_1)) goto event_1580_24_end;
        enemyhopper_1184_instances.clear_selection();
        for (ObjectIterator it(enemyhopper_1184_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!enemyhopper_1184_instances.has_selection()) goto event_1580_24_end;
        for (ObjectIterator it(enemyhopper_1184_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(3);
        }
    }
    event_1580_24_end: ;
}
void Frames::event_func_5610()
{
    // event 1581_24
    {
        if (!(group_main_engine_1)) goto event_1581_24_end;
        enemyhopper_1184_instances.clear_selection();
        qualifier_7.clear_selection();
        if (!check_overlap(enemyhopper_1184_instances, qualifier_7)) goto event_1581_24_end;
        for (ObjectIterator it(enemyhopper_1184_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(3);
        }
    }
    event_1581_24_end: ;
}
void Frames::event_func_5611()
{
    // event 1582_24
    {
        if (!(group_main_engine_1)) goto event_1582_24_end;
        enemyhopper_1184_instances.clear_selection();
        qualifier_8.clear_selection();
        if (!check_overlap(enemyhopper_1184_instances, qualifier_8)) goto event_1582_24_end;
        for (ObjectIterator it(enemyhopper_1184_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(3);
        }
    }
    event_1582_24_end: ;
}
void Frames::event_func_5612()
{
    // event 1583_24
    {
        if (!(group_main_engine_1)) goto event_1583_24_end;
        enemyhopper_1184_instances.clear_selection();
        for (ObjectIterator it(enemyhopper_1184_instances); !it.end(); ++it) {
            ((Active*)*it)->force_direction(8);
            ((Active*)*it)->alterables->flags.disable(4);
        }
    }
    event_1583_24_end: ;
}
void Frames::event_func_5613()
{
    // event 1584_24
    {
        if (!(group_main_engine_1)) goto event_1584_24_end;
        enemyhopper_1184_instances.clear_selection();
        for (ObjectIterator it(enemyhopper_1184_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!enemyhopper_1184_instances.has_selection()) goto event_1584_24_end;
        for (ObjectIterator it(enemyhopper_1184_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(4);
        }
        SavedSelection extra_enemyhopper_1184_instances(enemyhopper_1184_instances);
        // Problem objs: set([(1184, 2)])
        {
            loop_hopper_floor_running = true;
            int times = int(get_max(1, ((Active*)get_single(enemyhopper_1184_instances, default_active_instance))->alterables->values.get(6)));
            loop_hopper_floor_index = 0;
            while (loop_hopper_floor_index < times) {
                loop_hopper_floor_24();
                if (!loop_hopper_floor_running) break;
                loop_hopper_floor_index++;
            }
        }
        // {(1184, 2): 'extra_enemyhopper_1184_instances'}
        // {(1184, 2): 'extra_enemyhopper_1184_instances'}
        for (SavedIterator it(extra_enemyhopper_1184_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_min(((Active*)*it)->alterables->values.get(6), 0));
        }
    }
    event_1584_24_end: ;
}
void Frames::event_func_5614()
{
    // event 1585_24
    {
        if (!(group_main_engine_1)) goto event_1585_24_end;
        enemyhopper_1184_instances.clear_selection();
        qualifier_7.clear_selection();
        if (!check_overlap(enemyhopper_1184_instances, qualifier_7)) goto event_1585_24_end;
        for (ObjectIterator it(enemyhopper_1184_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(4);
        }
        SavedSelection extra_enemyhopper_1184_instances(enemyhopper_1184_instances);
        // Problem objs: set([(1184, 2)])
        {
            loop_hopper_floor_running = true;
            int times = int(12);
            loop_hopper_floor_index = 0;
            while (loop_hopper_floor_index < times) {
                loop_hopper_floor_24();
                if (!loop_hopper_floor_running) break;
                loop_hopper_floor_index++;
            }
        }
        // {(1184, 2): 'extra_enemyhopper_1184_instances'}
        // {(3180, 2): 'levelhideoutplatform1_3180_instances', (2036, 2): 'scrollingfloor_2036_instances', (3958, 2): 'hslayer0pipe5_3958_instances', (3839, 2): 'customtile25_3839_instances', (1839, 2): 'gimmickverticalhalfpipe6_1839_instances', (978, 2): 'hazardspikesdown_578_instances', (3654, 2): 'fdlooplayer03_3654_instances', (2443, 2): 'leveljccollapsingplatformpiece_2443_instances', (3948, 2): 'hslayer1pipe_3948_instances', (1424, 2): 'gimmickmovingpillar2_1424_instances', (1271, 2): 'gimmickmovingfloor3_1271_instances', (1521, 2): 'levellayer03_1521_instances', (1276, 2): 'levellayer002_1276_instances', (851, 2): 'levelcrusher2_851_instances', (774, 2): 'hazardspikesdown_578_instances', (344, 2): 'monitorwatershield_344_instances', (2308, 2): 'bosscrystalspire_2308_instances', (1209, 2): 'hazardspikesleft_579_instances', (452, 2): 'yellowspringright_452_instances', (1742, 2): 'gimmicklanternbridge1_1742_instances', (2846, 2): 'gimmickconveyorbeltleft_2846_instances', (1409, 2): 'bossclawbase_1409_instances', (1425, 2): 'gimmickmovingpillar3_1425_instances', (2830, 2): 'tbpipeloop4_2830_instances', (2285, 2): 'active_2285_instances', (1583, 2): 'spikeceiling_1583_instances', (3663, 2): 'fdlooplayer05_3663_instances', (2460, 2): 'leveljccollapsingplatform_2460_instances', (2132, 2): 'hazardspikesright_580_instances', (2770, 2): 'hazardfloortrap_2770_instances', (4021, 2): 'hazardspikesright2_4021_instances', (1200, 2): 'breakableruins_1200_instances', (2033, 2): 'bossgate_1893_instances', (2844, 2): 'tbpipeloop8_2844_instances', (3187, 2): 'levelthcollapsingplatform_3187_instances', (550, 2): 'pushableblock1_550_instances', (1759, 2): 'layer1loop2_1759_instances', (1252, 2): 'levellayer116_366_instances', (1518, 2): 'levellayer015_1277_instances', (581, 2): 'monitorkeystone_581_instances', (3658, 2): 'fdlooplayer01_3658_instances', (1185, 2): 'switchcolumnfront1_1185_instances', (2317, 2): 'breakablefloor1_1775_instances', (3951, 2): 'hslayer1pipe5_3951_instances', (2322, 2): 'gimmickchainwallmaskup_2322_instances', (1429, 2): 'levelminetrackswitch_1429_instances', (459, 2): 'redspringleft_459_instances', (1749, 2): 'gimmicklanternbridge8_1749_instances', (976, 2): 'spiraltunnelmask_976_instances', (2778, 2): 'playerblocker_2778_instances', (1841, 2): 'gimmickverticalhalfpipe5_1841_instances', (857, 2): 'slimefloor_857_instances', (2461, 2): 'jcloop1_2461_instances', (3831, 2): 'customtile17_3831_instances', (761, 2): 'breakableaquabrick_761_instances', (772, 2): 'switchdoor2_772_instances', (32782, 2): 'qualifier_7', (1893, 2): 'bossgate_1893_instances', (3588, 2): 'fdrotatingbarrier_3588_instances', (3824, 2): 'customtile10_3824_instances', (3820, 2): 'customtile6_3820_instances', (1740, 2): 'gimmickrollingarchbase_1740_instances', (3335, 2): 'bosshatchdoor_3335_instances', (3950, 2): 'hslayer1pipe4_3950_instances', (1423, 2): 'gimmickmovingpillar1_1423_instances', (3836, 2): 'customtile22_3836_instances', (4233, 2): 'floorcandle2_4233_instances', (404, 2): 'playeractionvaluesa_404_instances', (3819, 2): 'customtile5_3819_instances', (1776, 2): 'breakablefloor2_1776_instances', (343, 2): 'monitorearthshield_343_instances', (2129, 2): 'hazardspikesup_577_instances', (1884, 2): 'ramp1_1884_instances', (2841, 2): 'gimmickconveyorbeltright2_2841_instances', (1838, 2): 'gimmickverticalhalfpipe3_1838_instances', (2980, 2): 'pllayer11_2980_instances', (2442, 2): 'hazardspikesup_577_instances', (1761, 2): 'layer1loop3_1761_instances', (1516, 2): 'levellayer001_1253_instances', (579, 2): 'hazardspikesleft_579_instances', (1270, 2): 'gimmickmovingfloor2_1270_instances', (3360, 2): 'objecttransporter_3360_instances', (3356, 2): 'objectswitchblock2_3356_instances', (850, 2): 'levelcrusher1_850_instances', (425, 2): 'monitorinvincibility_425_instances', (757, 2): 'jellyspring_757_instances', (2827, 2): 'tbpipeloop5_2827_instances', (2320, 2): 'gimmickchainwallmaskdown_2320_instances', (1050, 2): 'treetrunk_1050_instances', (3953, 2): 'hslayer1pipe7_3953_instances', (2684, 2): 'levelscrollingplatform1_2684_instances', (1747, 2): 'gimmicklanternbridge6_1747_instances', (831, 2): 'breakableaquabrick2_831_instances', (2744, 2): 'minibosstrapdoor_2744_instances', (3129, 2): 'hazardspikesdown_578_instances', (1102, 2): 'levellayer1loop03_1102_instances', (2464, 2): 'jcloop3_2464_instances', (1194, 2): 'gimmickrelicpanel_1194_instances', (2829, 2): 'tbpipeloop3_2829_instances', (790, 2): 'levelcrusher1_790_instances', (2669, 2): 'levellift_2669_instances', (2031, 2): 'breakablefloor1_1775_instances', (2761, 2): 'levelfireplatform2_2761_instances', (1758, 2): 'layer0loop2_1758_instances', (2472, 2): 'levelicebarrier_2472_instances', (3959, 2): 'hslayer0pipe6_3959_instances', (826, 2): 'levellayer1loop03_826_instances', (401, 2): 'mastergroupsa_401_instances', (2281, 2): 'levelballtunnel3_2281_instances', (1011, 2): 'levellayer1loop03_826_instances', (2212, 2): 'gimmickcannonbase_2212_instances', (1277, 2): 'levellayer015_1277_instances', (1524, 2): 'switchdoor_756_instances', (345, 2): 'monitorfireshield_345_instances', (3825, 2): 'customtile11_3825_instances', (366, 2): 'levellayer116_366_instances', (453, 2): 'yellowspringleft_453_instances', (2240, 2): 'sbloop6_2240_instances', (458, 2): 'redspringright_458_instances', (1836, 2): 'gimmickverticalhalfpipe1_1836_instances', (2435, 2): 'enemybullfragmask_2435_instances', (3126, 2): 'enemytotematic_3126_instances', (3816, 2): 'customtile2_3816_instances', (1775, 2): 'breakablefloor1_1775_instances', (756, 2): 'switchdoor_756_instances', (1763, 2): 'breakablewall_1763_instances', (1975, 2): 'turningspring_1975_instances', (1872, 2): 'layer0loop3_1872_instances', (2225, 2): 'sbloop2_2225_instances', (3270, 2): 'gimmicksnowspiremask_3270_instances', (2845, 2): 'tbpipeloop9_2845_instances', (4023, 2): 'collapsingsegment1_4023_instances', (3821, 2): 'customtile7_3821_instances', (3470, 2): 'airlock4_3470_instances', (1253, 2): 'levellayer001_1253_instances', (3143, 2): 'hazardspikesright_580_instances', (2280, 2): 'levelballtunnel2_2280_instances', (342, 2): 'monitorwoodshield_342_instances', (2477, 2): 'leveljccollapsingplatform_2460_instances', (2831, 2): 'tbpipeloop6_2831_instances', (3348, 2): 'bgloop2_3348_instances', (2462, 2): 'jcloop4_2462_instances', (3957, 2): 'hslayer0pipe4_3957_instances', (2263, 2): 'levelcrystalspike_2263_instances', (3142, 2): 'hazardspikesleft_579_instances', (977, 2): 'hazardspikesleft_579_instances', (819, 2): 'gimmickrotatingpipe_819_instances', (4020, 2): 'hazardspikesup2_4020_instances', (2872, 2): 'tbpipeloop11_2872_instances', (2463, 2): 'jcloop2_2463_instances', (578, 2): 'hazardspikesdown_578_instances', (2468, 2): 'hazardspikesdown_578_instances', (763, 2): 'collapsingplatform_763_instances', (773, 2): 'hazardspikesup_577_instances', (2987, 2): 'pllayer12_2987_instances', (3826, 2): 'customtile12_3826_instances', (2826, 2): 'tbpipeloop2_2826_instances', (3553, 2): 'corkscrewdoor_3553_instances', (3941, 2): 'hslayer1pipe3_3941_instances', (968, 2): 'hazardspikesup_577_instances', (1071, 2): 'switchdoor_756_instances', (1746, 2): 'gimmicklanternbridge5_1746_instances', (3833, 2): 'customtile19_3833_instances', (3829, 2): 'customtile15_3829_instances', (3828, 2): 'customtile14_3828_instances', (2878, 2): 'hazardspikesright_580_instances', (405, 2): 'playeractionvaluesb_405_instances', (3651, 2): 'fdlooplayer12_3651_instances', (1015, 2): 'levellayer0loop04_1015_instances', (2224, 2): 'sbloop1_2224_instances', (2289, 2): 'sbloop7_2289_instances', (3956, 2): 'hslayer0pipe3_3956_instances', (2131, 2): 'hazardspikesleft_579_instances', (3830, 2): 'customtile16_3830_instances', (861, 2): 'slimeraft_861_instances', (2239, 2): 'sbloop4_2239_instances', (4025, 2): 'collapsingsegment2_4025_instances', (3661, 2): 'fdlooplayer14_3661_instances', (3355, 2): 'objectswitchblock1_3355_instances', (2848, 2): 'gimmickconveyorbeltleft3_2848_instances', (3141, 2): 'hazardspikesup_577_instances', (2689, 2): 'lockeddoorbarrier_2689_instances', (2321, 2): 'gimmickcrusherplatform_2321_instances', (1251, 2): 'levellayer1loop02_1251_instances', (1517, 2): 'levellayer02_1254_instances', (1256, 2): 'gimmickrelicflippanel_1256_instances', (1871, 2): 'ramp2_1871_instances', (1010, 2): 'switchdoor_756_instances', (3657, 2): 'fdlooplayer13_3657_instances', (1876, 2): 'largecolumn_1876_instances', (427, 2): 'monitor1up_427_instances', (3955, 2): 'hslayer0pipe2_3955_instances', (1210, 2): 'hazardspikesright_580_instances', (2287, 2): 'active3_2287_instances', (1961, 2): 'layer0loop5_1961_instances', (1395, 2): 'rmalternatepath2_1395_instances', (3834, 2): 'customtile20_3834_instances', (2685, 2): 'levelscrollingplatform2_2685_instances', (3655, 2): 'fdlooplayer11_3655_instances', (1503, 2): 'levellayer117_1503_instances', (1410, 2): 'pushableblock3_1410_instances', (3556, 2): 'levelelectriccrusher_3556_instances', (2286, 2): 'active2_2286_instances', (1600, 2): 'lightstonedoor1_1600_instances', (3960, 2): 'hslayer0pipe7_3960_instances', (3489, 2): 'pressuredoor3_3489_instances', (1601, 2): 'lightstonedoor2_1601_instances', (2307, 2): 'gimmickchainwalldown_2307_instances', (776, 2): 'hazardspikesright_580_instances', (3188, 2): 'levelthcollapsingplatformpiece_3188_instances', (1760, 2): 'layer1loop_1760_instances', (2430, 2): 'jcslidingplatform_2430_instances', (2517, 2): 'levelicebarrier_2472_instances', (1744, 2): 'gimmicklanternbridge3_1744_instances', (2871, 2): 'tbpipeloop10_2871_instances', (582, 2): 'monitorbomb_582_instances', (2113, 2): 'switchplatform_2113_instances', (1791, 2): 'minibossbulldozerhitbox_1791_instances', (2032, 2): 'breakablefloor2_1776_instances', (1028, 2): 'pushableblock2_1028_instances', (2318, 2): 'breakablefloor2_1776_instances', (2220, 2): 'breakablefloor1_1775_instances', (1960, 2): 'layer0loop4_1960_instances', (460, 2): 'redspringdown_460_instances', (1837, 2): 'gimmickverticalhalfpipe4_1837_instances', (1842, 2): 'gimmickteetertotter_1842_instances', (1093, 2): 'bosstunnel2_1093_instances', (1515, 2): 'levellayer002_1276_instances', (2226, 2): 'sbloop3_2226_instances', (1269, 2): 'gimmickmovingfloor1_1269_instances', (1520, 2): 'levellayer1loop2_1520_instances', (2112, 2): 'switchdoor_756_instances', (1208, 2): 'hazardspikesdown_578_instances', (2847, 2): 'gimmickconveyorbeltleft2_2847_instances', (3010, 2): 'breakableplrock_3010_instances', (1049, 2): 'levelballtunnel1_1049_instances', (3456, 2): 'scrollingfloor2_3456_instances', (3815, 2): 'customtile1_3815_instances', (1505, 2): 'breakableruins_1200_instances', (2284, 2): 'pushableblock4_2284_instances', (1014, 2): 'levellayer016_1014_instances', (1101, 2): 'levellayer115_1101_instances', (2879, 2): 'hazardspikesdown_578_instances', (2130, 2): 'hazardspikesdown_578_instances', (3832, 2): 'customtile18_3832_instances', (3835, 2): 'customtile21_3835_instances', (3838, 2): 'customtile24_3838_instances', (2238, 2): 'sbloop5_2238_instances', (2325, 2): 'levelsbmovingblock1_2325_instances', (3447, 2): 'hazardspikesright_580_instances', (2842, 2): 'gimmickconveyorbeltright3_2842_instances', (3185, 2): 'enemyrocketpunchershield_3185_instances', (2873, 2): 'gimmickwaterturbine_2873_instances', (979, 2): 'hazardspikesright_580_instances', (1414, 2): 'gimmickelevator2_1414_instances', (1757, 2): 'layer0loop_1757_instances', (2470, 2): 'hazardspikesright_580_instances', (3851, 2): 'objectspiketrap_3851_instances', (1250, 2): 'levellayer1loop01_1250_instances', (825, 2): 'objectspinningbeam_825_instances', (580, 2): 'hazardspikesright_580_instances', (2469, 2): 'hazardspikesleft_579_instances', (1184, 2): 'extra_enemyhopper_1184_instances', (775, 2): 'hazardspikesleft_579_instances', (426, 2): 'monitorcrate_426_instances', (1025, 2): 'breakablerock2_1025_instances', (2316, 2): 'enemymagnetizercrate_2316_instances', (3949, 2): 'hslayer1pipe2_3949_instances', (3662, 2): 'fdlooplayer04_3662_instances', (365, 2): 'levellayer115_365_instances', (1743, 2): 'gimmicklanternbridge2_1743_instances', (3954, 2): 'hslayer0pipe_3954_instances', (457, 2): 'redspringup_457_instances', (1748, 2): 'gimmicklanternbridge7_1748_instances', (1840, 2): 'gimmickverticalhalfpipe2_1840_instances', (3656, 2): 'fdlooplayer02_3656_instances', (1436, 2): 'rmalternatepath_1436_instances', (3827, 2): 'customtile13_3827_instances', (3837, 2): 'customtile23_3837_instances', (3817, 2): 'customtile3_3817_instances', (1784, 2): 'hazardspikesup_577_instances', (1887, 2): 'layer0block_1887_instances', (2306, 2): 'gimmickchainwallup_2306_instances', (3745, 2): 'hazardspikesleft_579_instances', (2730, 2): 'objectexplosiveblock_2730_instances', (3269, 2): 'objectteleblockmask_3269_instances', (1984, 2): 'layer0loop6_1984_instances', (3841, 2): 'customtile27_3841_instances', (2691, 2): 'hazardspikesup_577_instances', (822, 2): 'gimmickrotatingpipebase_822_instances', (3469, 2): 'airlock1_3469_instances', (1519, 2): 'gimmickdrillplatform_1519_instances', (2828, 2): 'tbpipeloop7_2828_instances', (1257, 2): 'levellayer0loop04_1015_instances', (1012, 2): 'levellayer115_365_instances', (1278, 2): 'gimmickaxletunnel_1278_instances', (341, 2): 'monitorcrystals_341_instances', (3664, 2): 'fdlooplayer15_3664_instances', (346, 2): 'monitormetalshield_346_instances', (3347, 2): 'bgloop1_3347_instances', (454, 2): 'yellowspringdown_454_instances', (2840, 2): 'gimmickconveyorbeltright_2840_instances', (2035, 2): 'gimmickelevator_2035_instances', (1412, 2): 'active_1412_instances', (3349, 2): 'bgloop3_3349_instances', (3214, 2): 'bossdoor_3214_instances', (3557, 2): 'lockedlabdoorbarrier_3557_instances', (1248, 2): 'levellayer101_1248_instances', (3818, 2): 'customtile4_3818_instances', (1514, 2): 'levellayer115_365_instances', (577, 2): 'hazardspikesup_577_instances', (1955, 2): 'keyboard_1955_instances', (2982, 2): 'pllayer02_2982_instances', (2221, 2): 'breakablefloor2_1776_instances', (424, 2): 'monitorrings_424_instances', (1202, 2): 'digspothole_1202_instances', (2825, 2): 'tbpipeloop1_2825_instances', (3589, 2): 'objectbiglift_3589_instances', (2288, 2): 'active4_2288_instances', (3952, 2): 'hslayer1pipe6_3952_instances', (1745, 2): 'gimmicklanternbridge4_1745_instances', (969, 2): 'breakablerock_969_instances', (1254, 2): 'levellayer02_1254_instances', (2877, 2): 'hazardspikesleft_579_instances', (3057, 2): 'objectvanishingblock_3057_instances', (1188, 2): 'hazardspikesup_577_instances', (2981, 2): 'pllayer01_2981_instances', (942, 2): 'minibossbarrier_942_instances', (1877, 2): 'largecolumn2_1877_instances', (3840, 2): 'customtile26_3840_instances'}
        for (SavedIterator it(extra_enemyhopper_1184_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_min(((Active*)*it)->alterables->values.get(6), 0));
        }
    }
    event_1585_24_end: ;
}
void Frames::event_func_5615()
{
    // event 1586_24
    {
        if (!(group_main_engine_1)) goto event_1586_24_end;
        enemyhopper_1184_instances.clear_selection();
        qualifier_8.clear_selection();
        if (!check_overlap(enemyhopper_1184_instances, qualifier_8)) goto event_1586_24_end;
        for (ObjectIterator it(enemyhopper_1184_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(4);
        }
        SavedSelection extra_enemyhopper_1184_instances(enemyhopper_1184_instances);
        // Problem objs: set([(1184, 2)])
        {
            loop_hopper_floor_running = true;
            int times = int(12);
            loop_hopper_floor_index = 0;
            while (loop_hopper_floor_index < times) {
                loop_hopper_floor_24();
                if (!loop_hopper_floor_running) break;
                loop_hopper_floor_index++;
            }
        }
        // {(1184, 2): 'extra_enemyhopper_1184_instances'}
        // {(2668, 2): 'levelfireplatform1_2668_instances', (374, 2): 'laddertop_374_instances', (1783, 2): 'levelferriswheel4_1783_instances', (2106, 2): 'shipplatform1_2106_instances', (1834, 2): 'leveltrolleyplatform2_1834_instances', (3985, 2): 'levelmovingplatform1_3856_instances', (3555, 2): 'levelfdpushplatform_3555_instances', (1266, 2): 'minibossgolempiece1_1266_instances', (862, 2): 'levelaxelplatform3_862_instances', (688, 2): 'gimmickcollapsingplatformleftbrick02_688_instances', (1966, 2): 'escalatorleft_1966_instances', (2332, 2): 'crystalplatform_2332_instances', (455, 2): 'redspringupright_455_instances', (2690, 2): 'airventplatform_2690_instances', (2030, 2): 'carouselplatform_2030_instances', (786, 2): 'gimmickswingplatform_786_instances', (2108, 2): 'shipplatform3_2108_instances', (1796, 2): 'gimmickdragontunnelmask2_1796_instances', (449, 2): 'yellowspringupleft_449_instances', (404, 2): 'playeractionvaluesa_404_instances', (855, 2): 'levelaxelplatform2_675_instances', (1428, 2): 'levelfloatingplatform3_1428_instances', (1403, 2): 'levelfloatingplatform2_1403_instances', (1782, 2): 'levelferriswheel3_1782_instances', (2985, 2): 'active_2985_instances', (2740, 2): 'levelspinplatform_2740_instances', (958, 2): 'levelmovingplatform2_958_instances', (3856, 2): 'levelmovingplatform1_3856_instances', (1752, 2): 'goldplatform3_1752_instances', (1860, 2): 'gimmickdragontunnel1_1860_instances', (401, 2): 'mastergroupsa_401_instances', (1780, 2): 'levelferriswheel1_1780_instances', (957, 2): 'levelvalleyplatform1_957_instances', (1268, 2): 'minibossgolem_1268_instances', (2440, 2): 'levelcreekplatform_2440_instances', (1513, 2): 'gimmickrollingplatformcave_1513_instances', (2292, 2): 'gimmickswingplatform_786_instances', (1022, 2): 'spinninglogmask_1022_instances', (1980, 2): 'levelmovingplatform1_1980_instances', (1048, 2): 'levelfloatingplatform_1048_instances', (3967, 2): 'gimmickstarportrailplatform_3967_instances', (2993, 2): 'gimmickbowarrowplatform_2993_instances', (2211, 2): 'levelsbplatform3_2211_instances', (429, 2): 'gimmickbridgelog_429_instances', (542, 2): 'levelfloatingplatform_542_instances', (1751, 2): 'goldplatform2_1751_instances', (3558, 2): 'fdplatform_3558_instances', (2109, 2): 'levelsbplatform1_2109_instances', (451, 2): 'yellowspringup_451_instances', (456, 2): 'redspringupleft_456_instances', (1833, 2): 'leveltrolleyplatform_1833_instances', (405, 2): 'playeractionvaluesb_405_instances', (1265, 2): 'minibossgolempiece2_1265_instances', (1420, 2): 'levelmovingplatform01_1420_instances', (847, 2): 'levelaxelplatform2_675_instances', (1522, 2): 'levelrmplatform_1522_instances', (2900, 2): 'bosstbplatform_2900_instances', (3857, 2): 'levelmovingplatform2_958_instances', (3443, 2): 'gimmickdownhillplatform_3443_instances', (2107, 2): 'shipplatform2_2107_instances', (1795, 2): 'gimmickdragontunnelmask1_1795_instances', (1982, 2): 'levelmovingplatform2_958_instances', (2824, 2): 'gimmickcrankplatformtop2_2824_instances', (3966, 2): 'gimmickrebounderend_3966_instances', (1187, 2): 'gimmickrollingplatform_1187_instances', (823, 2): 'aquabrickplatform_762_instances', (674, 2): 'levelaxelplatform1_674_instances', (675, 2): 'levelaxelplatform2_675_instances', (967, 2): 'levelmovingplatform3_967_instances', (1750, 2): 'goldplatform1_1750_instances', (2354, 2): 'gimmickbridgelog_429_instances', (1781, 2): 'levelferriswheel2_1781_instances', (762, 2): 'aquabrickplatform_762_instances', (2739, 2): 'levelpistonplatform1_2739_instances', (3942, 2): 'levelstarportplatform_3942_instances', (1981, 2): 'escalatorright_1981_instances', (450, 2): 'yellowspringupright_450_instances', (3968, 2): 'gimmickstarportrailplatform2_3968_instances', (3303, 2): 'levelglacierplatform2_3303_instances', (2376, 2): 'gimmickleafplatform2_2376_instances', (846, 2): 'levelaxelplatform1_674_instances', (1184, 2): 'extra_enemyhopper_1184_instances', (2823, 2): 'gimmickcrankplatformtop1_2823_instances', (3336, 2): 'bgplatform1_3336_instances', (1431, 2): 'levelhandcar_1431_instances', (1594, 2): 'minibossbonegolempiece5_1594_instances', (3003, 2): 'levellagoonplatform2_3003_instances', (3274, 2): 'levelglacierplatform1_3274_instances', (1421, 2): 'gimmickrisingswing_1421_instances', (3060, 2): 'gimmickbreakoutplatform_3060_instances', (1969, 2): 'levelwaterplatform_1969_instances', (2375, 2): 'gimmickleafplatform1_2375_instances', (2990, 2): 'levellagoonplatform1_2990_instances', (32783, 2): 'qualifier_8', (2738, 2): 'levelfireplatform1_2668_instances', (3337, 2): 'levelcrankferris_3337_instances', (1029, 2): 'waterfalllog_1029_instances', (3743, 2): 'fdlasertunnelplatform_3743_instances', (2478, 2): 'gimmickflyingleafplatformmask_2478_instances', (2053, 2): 'planeplatform_2053_instances'}
        for (SavedIterator it(extra_enemyhopper_1184_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, get_min(((Active*)*it)->alterables->values.get(6), 0));
        }
    }
    event_1586_24_end: ;
}
void Frames::event_func_5616()
{
    // event 1590_24
    {
        if (!(group_main_engine_1)) goto event_1590_24_end;
        enemyhopper_1184_instances.clear_selection();
        for (ObjectIterator it(enemyhopper_1184_instances); !it.end(); ++it) {
            ((Active*)*it)->force_direction(7);
            ((Active*)*it)->alterables->flags.disable(5);
        }
    }
    event_1590_24_end: ;
}
void Frames::event_func_5617()
{
    // event 1591_24
    {
        if (!(group_main_engine_1)) goto event_1591_24_end;
        enemyhopper_1184_instances.clear_selection();
        for (ObjectIterator it(enemyhopper_1184_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->overlaps_background())) { it.deselect(); continue; }
        }
        if (!enemyhopper_1184_instances.has_selection()) goto event_1591_24_end;
        for (ObjectIterator it(enemyhopper_1184_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(5);
        }
    }
    event_1591_24_end: ;
}
void Frames::event_func_5618()
{
    // event 1592_24
    {
        if (!(group_main_engine_1)) goto event_1592_24_end;
        enemyhopper_1184_instances.clear_selection();
        qualifier_7.clear_selection();
        if (!check_overlap(enemyhopper_1184_instances, qualifier_7)) goto event_1592_24_end;
        for (ObjectIterator it(enemyhopper_1184_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(5);
        }
    }
    event_1592_24_end: ;
}
void Frames::event_func_5619()
{
    // event 1593_24
    {
        if (!(group_main_engine_1)) goto event_1593_24_end;
        enemyhopper_1184_instances.clear_selection();
        qualifier_8.clear_selection();
        if (!check_overlap(enemyhopper_1184_instances, qualifier_8)) goto event_1593_24_end;
        for (ObjectIterator it(enemyhopper_1184_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(5);
        }
    }
    event_1593_24_end: ;
}
void Frames::event_func_5620()
{
    // event 1594_24
    {
        if (!(group_main_engine_1)) goto event_1594_24_end;
        enemyhopper_1184_instances.clear_selection();
        for (ObjectIterator it(enemyhopper_1184_instances); !it.end(); ++it) {
            ((Active*)*it)->force_direction(((Active*)*it)->get_direction());
        }
    }
    event_1594_24_end: ;
}
void Frames::loop_hopper_24()
{
    event_func_5608();
    event_func_5609();
    event_func_5610();
    event_func_5611();
    event_func_5612();
    event_func_5613();
    event_func_5614();
    event_func_5615();
    event_func_5616();
    event_func_5617();
    event_func_5618();
    event_func_5619();
    event_func_5620();
}
void Frames::loop_wrapper_sound_kick1_24(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_24(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_24(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_24(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_24(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_sound_idle7_24(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_play_music_8_24(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_13();
}
void Frames::loop_wrapper_sound_dig2_24(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_24(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
void Frames::loop_wrapper_sound_dig0_24(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
void Frames::loop_wrapper_sound_dig1_24(void * frame)
{
    ((Frames*)frame)->loop_sound_dig1_0();
}
void Frames::loop_wrapper_process_call_unlock_music_24(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_13();
}
void Frames::loop_wrapper_process_call_fadeout_music_24(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_13();
}
void Frames::loop_wrapper_process_call_reset_music_24(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_14();
}
void Frames::loop_wrapper_sound_hurt2_24(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_24(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
void Frames::loop_wrapper_sound_hurt0_24(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
void Frames::loop_wrapper_sound_hurt1_24(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_camera_mode2_24(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_13();
}
void Frames::loop_wrapper_camera_mode1_24(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_13();
}
void Frames::loop_wrapper_camera_mode0_24(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_13();
}
void Frames::loop_wrapper_process_call_play_music_24(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_14();
}
void Frames::loop_wrapper_play_music_2_24(void * frame)
{
    ((Frames*)frame)->loop_play_music_2_13();
}
void Frames::loop_wrapper_sound_attack1_24(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
