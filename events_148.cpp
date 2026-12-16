#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_12020()
{
    // event 2034_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_lava_wall_1)) goto event_2034_46_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (2))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto event_2034_46_end;
        hazardlavafall3_2751_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(hazardlavafall3_2751_instances, playercharactersensor_400_instances)) goto event_2034_46_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) == (2))) goto event_2034_46_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, 10);
    }
    event_2034_46_end: ;
}
void Frames::event_func_12021()
{
    // event 2035_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_lava_wall_1)) goto event_2035_46_end;
        hazardlavafall3_2751_instances.clear_selection();
        enemyelitemask_2527_instances.clear_selection();
        if (!check_overlap(hazardlavafall3_2751_instances, enemyelitemask_2527_instances)) goto event_2035_46_end;
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(20, 99);
            ((Active*)*it)->alterables->values.set(23, 10);
        }
    }
    event_2035_46_end: ;
}
void Frames::event_func_12022()
{
    // event 2036_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_lava_wall_1)) goto event_2036_46_end;
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) >= (1))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspider_2765_instances.has_selection()) goto event_2036_46_end;
        hazardlavafall3_2751_instances.clear_selection();
        for (ObjectIterator it(hazardlavafall3_2751_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(player_406_instances))->layer->index+1-1-1);
        }
    }
    event_2036_46_end: ;
}
void Frames::event_func_12023()
{
    // event 2037_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_lava_wall_1)) goto event_2037_46_end;
        hazardlavafall3_2751_instances.clear_selection();
        for (ObjectIterator it(hazardlavafall3_2751_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (1))) { it.deselect(); continue; }
        }
        if (!hazardlavafall3_2751_instances.has_selection()) goto event_2037_46_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, get_max(11, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, get_max(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6), 4));
    }
    event_2037_46_end: ;
}
void Frames::event_func_12024()
{
    // event 2038_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_lava_wall_1)) goto event_2038_46_end;
        hazardlavafall3_2751_instances.clear_selection();
        for (ObjectIterator it(hazardlavafall3_2751_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (0))) { it.deselect(); continue; }
        }
        if (!hazardlavafall3_2751_instances.has_selection()) goto event_2038_46_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (2))) goto event_2038_46_end;
        hazardlavafall_2742_instances.clear_selection();
        for (ObjectIterator it(hazardlavafall_2742_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(4, 1);
        }
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(4, get_min(((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4), 5));
    }
    event_2038_46_end: ;
}
void Frames::event_func_12025()
{
    // event 2039_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_lava_wall_1)) goto event_2039_46_end;
        hazardlavafall3_2751_instances.clear_selection();
        for (ObjectIterator it(hazardlavafall3_2751_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (0))) { it.deselect(); continue; }
        }
        if (!hazardlavafall3_2751_instances.has_selection()) goto event_2039_46_end;
        for (ObjectIterator it(hazardlavafall3_2751_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(4, 1);
        }
    }
    event_2039_46_end: ;
}
void Frames::event_func_12026()
{
    // event 2040_46
    {
        if (!(group_main_engine_1)) goto event_2040_46_end;
        hazardlavafall2_2746_instances.clear_selection();
        for (ObjectIterator it(hazardlavafall2_2746_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+((Active*)*it)->alterables->values.get(0));
        }
    }
    event_2040_46_end: ;
}
void Frames::event_func_12027()
{
    // event 2041_46
    {
        if (!(group_main_engine_1)) goto event_2041_46_end;
        hazardlavafall2_2746_instances.clear_selection();
        for (ObjectIterator it(hazardlavafall2_2746_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(bosslavasplash1_2767_instances))->alterables->values.get(0)))) { it.deselect(); continue; }
        }
        if (!hazardlavafall2_2746_instances.has_selection()) goto event_2041_46_end;
        ((Active*)get_instance(bosslavasplash1_2767_instances))->set_x(((Active*)get_instance(bosslavasplash1_2767_instances))->alterables->values.get(0));
        ((Active*)get_instance(bosslavasplash1_2767_instances))->set_y(((Active*)get_single(hazardlavafall2_2746_instances, default_active_instance))->get_y());
        ((Active*)get_instance(bosslavasplash1_2767_instances))->force_frame(0);
        ((Active*)get_instance(bosslavasplash1_2767_instances))->restore_frame();
        ((Active*)get_instance(bosslavasplash1_2767_instances))->alterables->values.set(1, 5);
        for (ObjectIterator it(hazardlavafall2_2746_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(bosslavasplash1_2767_instances))->set_visible(true);
        media.play_id(SOUND_BLAST1_55, -1, 1);
    }
    event_2041_46_end: ;
}
void Frames::event_func_12028()
{
    // event 2042_46
    {
        if (!(group_main_engine_1)) goto event_2042_46_end;
        hazardlavafall2_2746_instances.clear_selection();
        for (ObjectIterator it(hazardlavafall2_2746_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(bosslavasplash2_2768_instances))->alterables->values.get(0)))) { it.deselect(); continue; }
        }
        if (!hazardlavafall2_2746_instances.has_selection()) goto event_2042_46_end;
        for (ObjectIterator it(hazardlavafall2_2746_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(bosslavasplash2_2768_instances))->set_x(((Active*)get_instance(bosslavasplash2_2768_instances))->alterables->values.get(0));
        ((Active*)get_instance(bosslavasplash2_2768_instances))->set_y(((Active*)get_single(hazardlavafall2_2746_instances, default_active_instance))->get_y());
        ((Active*)get_instance(bosslavasplash2_2768_instances))->force_frame(0);
        ((Active*)get_instance(bosslavasplash2_2768_instances))->restore_frame();
        ((Active*)get_instance(bosslavasplash2_2768_instances))->alterables->values.set(1, 5);
        ((Active*)get_instance(bosslavasplash2_2768_instances))->set_visible(true);
        media.play_id(SOUND_BLAST1_55, -1, 1);
    }
    event_2042_46_end: ;
}
void Frames::event_func_12029()
{
    // event 2045_46
    {
        if (!(group_main_engine_1)) goto event_2045_46_end;
        hazardlavafall2_2746_instances.clear_selection();
        for (ObjectIterator it(hazardlavafall2_2746_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) <= (0))) { it.deselect(); continue; }
        }
        if (!hazardlavafall2_2746_instances.has_selection()) goto event_2045_46_end;
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(hazardlavafall2_2746_instances, playercharactersensor_400_instances)) goto event_2045_46_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (2))) goto event_2045_46_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 3);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(17, 30);
        ((Active*)get_instance(playerskinsash_435_instances))->set_blend_color(make_color_int(255, 160, 128));
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_blend_color(make_color_int(255, 160, 128));
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 160, 128));
        }
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.set(2, 1);
        for (ObjectIterator it(hazardlavafall2_2746_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 5);
        }
    }
    event_2045_46_end: ;
}
void Frames::event_func_12030()
{
    // event 2046_46
    {
        if (!(group_main_engine_1)) goto event_2046_46_end;
        hazardlavafall2_2746_instances.clear_selection();
        for (ObjectIterator it(hazardlavafall2_2746_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) <= (0))) { it.deselect(); continue; }
        }
        if (!hazardlavafall2_2746_instances.has_selection()) goto event_2046_46_end;
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(hazardlavafall2_2746_instances, playercharactersensor_400_instances)) goto event_2046_46_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) == (2))) goto event_2046_46_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.add(23, ((Active*)get_single(hazardlavafall2_2746_instances, default_active_instance))->alterables->values.get(0)*0.5);
    }
    event_2046_46_end: ;
}
void Frames::event_func_12031()
{
    // event 2047_46
    {
        if (!(group_main_engine_1)) goto event_2047_46_end;
        hazardlavafall2_2746_instances.clear_selection();
        for (ObjectIterator it(hazardlavafall2_2746_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(4)) > (0))) { it.deselect(); continue; }
        }
        if (!hazardlavafall2_2746_instances.has_selection()) goto event_2047_46_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) < (1))) goto event_2047_46_end;
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(4, get_min(((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4), 5));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 0);
        for (ObjectIterator it(hazardlavafall2_2746_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(4, 1);
        }
    }
    event_2047_46_end: ;
}
void Frames::event_func_12032()
{
    // event 2048_46
    {
        if (!(group_main_engine_1)) goto event_2048_46_end;
        if (!((((Active*)get_instance(bosslavasplash1_2767_instances))->alterables->values.get(1)) > (0))) goto event_2048_46_end;
        ((Active*)get_instance(bosslavasplash1_2767_instances))->alterables->values.sub(1, 1);
    }
    event_2048_46_end: ;
}
void Frames::event_func_12033()
{
    // event 2049_46
    {
        if (!(group_main_engine_1)) goto event_2049_46_end;
        if (!((((Active*)get_instance(bosslavasplash1_2767_instances))->alterables->values.get(1)) == (0))) goto event_2049_46_end;
        if (!((((Active*)get_instance(bosslavasplash1_2767_instances))->get_frame()) == (0))) goto event_2049_46_end;
        ((Active*)get_instance(bosslavasplash1_2767_instances))->set_visible(false);
    }
    event_2049_46_end: ;
}
void Frames::event_func_12034()
{
    // event 2050_46
    {
        if (!(group_main_engine_1)) goto event_2050_46_end;
        if (!((((Active*)get_instance(bosslavasplash2_2768_instances))->alterables->values.get(1)) > (0))) goto event_2050_46_end;
        ((Active*)get_instance(bosslavasplash2_2768_instances))->alterables->values.sub(1, 1);
    }
    event_2050_46_end: ;
}
void Frames::event_func_12035()
{
    // event 2051_46
    {
        if (!(group_main_engine_1)) goto event_2051_46_end;
        if (!((((Active*)get_instance(bosslavasplash2_2768_instances))->alterables->values.get(1)) == (0))) goto event_2051_46_end;
        if (!((((Active*)get_instance(bosslavasplash2_2768_instances))->get_frame()) == (0))) goto event_2051_46_end;
        ((Active*)get_instance(bosslavasplash2_2768_instances))->set_visible(false);
    }
    event_2051_46_end: ;
}
void Frames::event_func_12036()
{
    // event 2052_46
    {
        if (!(group_main_engine_1)) goto event_2052_46_end;
        bosssyntaxspiderweb_2769_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderweb_2769_instances); !it.end(); ++it) {
            ((Active*)*it)->set_scale(((Active*)*it)->alterables->values.get(0)*0.1);
            ((Active*)*it)->alterables->values.add(1, 1);
        }
    }
    event_2052_46_end: ;
}
void Frames::event_func_12037()
{
    // event 2053_46
    {
        if (!(group_main_engine_1)) goto event_2053_46_end;
        bosssyntaxspiderweb_2769_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderweb_2769_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (80))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspiderweb_2769_instances.has_selection()) goto event_2053_46_end;
        for (ObjectIterator it(bosssyntaxspiderweb_2769_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)+1, 10));
        }
    }
    event_2053_46_end: ;
}
void Frames::event_func_12038()
{
    // event 2054_46
    {
        if (!(group_main_engine_1)) goto event_2054_46_end;
        bosssyntaxspiderweb_2769_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderweb_2769_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (80))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspiderweb_2769_instances.has_selection()) goto event_2054_46_end;
        for (ObjectIterator it(bosssyntaxspiderweb_2769_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, get_max(((Active*)*it)->alterables->values.get(0)-0.5, 0));
        }
    }
    event_2054_46_end: ;
}
void Frames::event_func_12039()
{
    // event 2055_46
    {
        if (!(group_main_engine_1)) goto event_2055_46_end;
        bosssyntaxspiderweb_2769_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderweb_2769_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (0))) { it.deselect(); continue; }
        }
        if (!bosssyntaxspiderweb_2769_instances.has_selection()) goto event_2055_46_end;
        for (ObjectIterator it(bosssyntaxspiderweb_2769_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2055_46_end: ;
}
void Frames::event_func_12040()
{
    // event 2057_46
    {
        if (!(group_main_engine_1)) goto event_2057_46_end;
        bossspikelauncher_2747_instances.clear_selection();
        for (ObjectIterator it(bossspikelauncher_2747_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!bossspikelauncher_2747_instances.has_selection()) goto event_2057_46_end;
        for (ObjectIterator it(bossspikelauncher_2747_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-8);
        }
    }
    event_2057_46_end: ;
}
void Frames::event_func_12041()
{
    // event 2058_46
    {
        if (!(group_main_engine_1)) goto event_2058_46_end;
        bossspikelauncher_2747_instances.clear_selection();
        for (ObjectIterator it(bossspikelauncher_2747_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!bossspikelauncher_2747_instances.has_selection()) goto event_2058_46_end;
        for (ObjectIterator it(bossspikelauncher_2747_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(bosssyntaxspider_2765_instances, it.current_index, default_active_instance))->get_action_x());
            ((Active*)*it)->set_y(((Active*)get_instance(bosssyntaxspider_2765_instances, it.current_index, default_active_instance))->get_y()+16);
        }
    }
    event_2058_46_end: ;
}
void Frames::event_func_12042()
{
    // event 2059_46
    {
        if (!(group_main_engine_1)) goto event_2059_46_end;
        bossspikelauncher_2747_instances.clear_selection();
        for (ObjectIterator it(bossspikelauncher_2747_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (2))) { it.deselect(); continue; }
        }
        if (!bossspikelauncher_2747_instances.has_selection()) goto event_2059_46_end;
        for (ObjectIterator it(bossspikelauncher_2747_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(3, cos_deg(((Active*)*it)->alterables->values.get(0))*((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->alterables->values.add(4, sin_deg(((Active*)*it)->alterables->values.get(0))*((Active*)*it)->alterables->values.get(1)*-1);
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(4));
        }
    }
    event_2059_46_end: ;
}
void Frames::event_func_12043()
{
    // event 2062_46
    {
        if (!(group_main_engine_1)) goto event_2062_46_end;
        bossspikelauncher_2747_instances.clear_selection();
        for (ObjectIterator it(bossspikelauncher_2747_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0), 0);
        }
    }
    event_2062_46_end: ;
}
void Frames::event_func_12044()
{
    // event 2155_46
    {
        if (!(group_main_engine_1)) goto event_2155_46_end;
        player_406_instances.clear_selection();
        if (!((objects_in_zone(player_406_instances, 3678, 1713, 4680, 2271)) == (0))) goto event_2155_46_end;
        if (!((((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(20)) == (0))) goto event_2155_46_end;
        if (not_always_2155_46 > loop_count) {
            not_always_2155_46 = loop_count + 2;
            goto event_2155_46_end;
        }
        not_always_2155_46 = loop_count + 2;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(4, ((Active*)get_instance(sign_368_instances))->get_x()+((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(23));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(5, height);
    }
    event_2155_46_end: ;
}
void Frames::event_func_12045()
{
    // event 2270_46
    {
        if (!(group_main_engine_1)) goto event_2270_46_end;
        hazardlavafall3_2751_instances.clear_selection();
        for (ObjectIterator it(hazardlavafall3_2751_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (frame_left()))) { it.deselect(); continue; }
        }
        if (!hazardlavafall3_2751_instances.has_selection()) goto event_2270_46_end;
        effectwarning_1081_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(frame_left()+20);
            ((Active*)*it)->set_visible(true);
        }
    }
    event_2270_46_end: ;
}
void Frames::event_func_12046()
{
    // event 2271_46
    {
        if (!(group_main_engine_1)) goto event_2271_46_end;
        hazardlavafall3_2751_instances.clear_selection();
        for (ObjectIterator it(hazardlavafall3_2751_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) >= (frame_left()))) { it.deselect(); continue; }
        }
        if (!hazardlavafall3_2751_instances.has_selection()) goto event_2271_46_end;
        effectwarning_1081_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_2271_46_end: ;
}
void Frames::event_func_12047()
{
    // event 2273_46
    {
        if (!(group_pause_1)) goto event_2273_46_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(15)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto event_2273_46_end;
        guipause_472_instances.clear_selection();
        for (ObjectIterator it(guipause_472_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!guipause_472_instances.has_selection()) goto event_2273_46_end;
        player_406_instances.clear_selection();
        for (ObjectIterator it(player_406_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(8))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(9))) { it.deselect(); continue; }
        }
        if (!player_406_instances.has_selection()) goto event_2273_46_end;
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
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        effectsspringbeam_489_instances.clear_selection();
        for (ObjectIterator it(effectsspringbeam_489_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        // icache destruction
        gimmickcrankplatformtop1_2823_instances.clear_selection();
        active_2985_instances.clear_selection();
        levelrmplatform_1522_instances.clear_selection();
        playeractionvaluesb_405_instances.clear_selection();
        levellagoonplatform1_2990_instances.clear_selection();
        gimmickdownhillplatform_3443_instances.clear_selection();
        gimmickrollingplatformcave_1513_instances.clear_selection();
        yellowspringup_451_instances.clear_selection();
        levelfloatingplatform3_1428_instances.clear_selection();
        yellowspringupright_450_instances.clear_selection();
        gimmickleafplatform2_2376_instances.clear_selection();
        bosstbplatform_2900_instances.clear_selection();
        gimmickrebounderend_3966_instances.clear_selection();
        gimmickflyingleafplatformmask_2478_instances.clear_selection();
        levelspinplatform_2740_instances.clear_selection();
        levelfloatingplatform_542_instances.clear_selection();
        crystalplatform_2332_instances.clear_selection();
        levelstarportplatform_3942_instances.clear_selection();
        gimmickdragontunnelmask2_1796_instances.clear_selection();
        gimmickcrankplatformtop2_2824_instances.clear_selection();
        levelmovingplatform2_958_instances.clear_selection();
        minibossgolempiece2_1265_instances.clear_selection();
        levelfloatingplatform2_1403_instances.clear_selection();
        gimmickrisingswing_1421_instances.clear_selection();
        levelaxelplatform3_862_instances.clear_selection();
        waterfalllog_1029_instances.clear_selection();
        levelferriswheel1_1780_instances.clear_selection();
        levelglacierplatform1_3274_instances.clear_selection();
        goldplatform1_1750_instances.clear_selection();
        laddertop_374_instances.clear_selection();
        levelfireplatform1_2668_instances.clear_selection();
        levelwaterplatform_1969_instances.clear_selection();
        levelcrankferris_3337_instances.clear_selection();
        levelfloatingplatform_1048_instances.clear_selection();
        gimmickcollapsingplatformleftbrick02_688_instances.clear_selection();
        carouselplatform_2030_instances.clear_selection();
        levelferriswheel2_1781_instances.clear_selection();
        yellowspringupleft_449_instances.clear_selection();
        gimmickbridgelog_429_instances.clear_selection();
        gimmickbreakoutplatform_3060_instances.clear_selection();
        levelmovingplatform1_1980_instances.clear_selection();
        gimmickdragontunnelmask1_1795_instances.clear_selection();
        gimmickrollingplatform_1187_instances.clear_selection();
        leveltrolleyplatform2_1834_instances.clear_selection();
        levelferriswheel4_1783_instances.clear_selection();
        minibossbonegolempiece5_1594_instances.clear_selection();
        levelpistonplatform1_2739_instances.clear_selection();
        levelglacierplatform2_3303_instances.clear_selection();
        playeractionvaluesa_404_instances.clear_selection();
        bgplatform1_3336_instances.clear_selection();
        levelsbplatform3_2211_instances.clear_selection();
        fdplatform_3558_instances.clear_selection();
        levelmovingplatform3_967_instances.clear_selection();
        levelaxelplatform1_674_instances.clear_selection();
        gimmickstarportrailplatform_3967_instances.clear_selection();
        levelmovingplatform01_1420_instances.clear_selection();
        gimmickbowarrowplatform_2993_instances.clear_selection();
        gimmickstarportrailplatform2_3968_instances.clear_selection();
        redspringupright_455_instances.clear_selection();
        planeplatform_2053_instances.clear_selection();
        spinninglogmask_1022_instances.clear_selection();
        shipplatform2_2107_instances.clear_selection();
        mastergroupsa_401_instances.clear_selection();
        levelvalleyplatform1_957_instances.clear_selection();
        levelhandcar_1431_instances.clear_selection();
        levelcreekplatform_2440_instances.clear_selection();
        levelmovingplatform1_3856_instances.clear_selection();
        escalatorright_1981_instances.clear_selection();
        gimmickdragontunnel1_1860_instances.clear_selection();
        goldplatform3_1752_instances.clear_selection();
        levelferriswheel3_1782_instances.clear_selection();
        shipplatform1_2106_instances.clear_selection();
        aquabrickplatform_762_instances.clear_selection();
        levelsbplatform1_2109_instances.clear_selection();
        goldplatform2_1751_instances.clear_selection();
        shipplatform3_2108_instances.clear_selection();
        minibossgolempiece1_1266_instances.clear_selection();
        leveltrolleyplatform_1833_instances.clear_selection();
        redspringupleft_456_instances.clear_selection();
        gimmickleafplatform1_2375_instances.clear_selection();
        gimmickswingplatform_786_instances.clear_selection();
        levelaxelplatform2_675_instances.clear_selection();
        airventplatform_2690_instances.clear_selection();
        escalatorleft_1966_instances.clear_selection();
        levelfdpushplatform_3555_instances.clear_selection();
        levellagoonplatform2_3003_instances.clear_selection();
        fdlasertunnelplatform_3743_instances.clear_selection();
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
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
        gimmickchainwalldown_2307_instances.clear_selection();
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
        hslayer1pipe3_3941_instances.clear_selection();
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
        hslayer1pipe7_3953_instances.clear_selection();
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
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        lockeddoorterminal_2628_instances.clear_selection();
        for (ObjectIterator it(lockeddoorterminal_2628_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemypushup_2678_instances.clear_selection();
        for (ObjectIterator it(enemypushup_2678_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemypushuplaser3_2594_instances.clear_selection();
        for (ObjectIterator it(enemypushuplaser3_2594_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemypushuplaser_2592_instances.clear_selection();
        for (ObjectIterator it(enemypushuplaser_2592_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        enemypushuplaser2_2593_instances.clear_selection();
        for (ObjectIterator it(enemypushuplaser2_2593_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        enemyhomingbullet_2590_instances.clear_selection();
        for (ObjectIterator it(enemyhomingbullet_2590_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        levelfireplatformflame1_2666_instances.clear_selection();
        for (ObjectIterator it(levelfireplatformflame1_2666_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        levelfireplatformflame2_2667_instances.clear_selection();
        for (ObjectIterator it(levelfireplatformflame2_2667_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosssyntaxspiderlegback_2760_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderlegback_2760_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosssyntaxspiderlavacannon_2764_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderlavacannon_2764_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosssyntaxspiderbody_2762_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderbody_2762_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosssyntaxspiderarm_2763_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderarm_2763_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosssyntaxspiderlegfront_2766_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderlegfront_2766_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosslavasplash1_2767_instances.clear_selection();
        for (ObjectIterator it(bosslavasplash1_2767_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosslavasplash2_2768_instances.clear_selection();
        for (ObjectIterator it(bosslavasplash2_2768_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        npcsyntaxeye_2631_instances.clear_selection();
        for (ObjectIterator it(npcsyntaxeye_2631_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        hazardfireup_2241_instances.clear_selection();
        for (ObjectIterator it(hazardfireup_2241_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bossrobosquidjet_2775_instances.clear_selection();
        for (ObjectIterator it(bossrobosquidjet_2775_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        hazardlavafall3_2751_instances.clear_selection();
        for (ObjectIterator it(hazardlavafall3_2751_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        npcsyntax_2534_instances.clear_selection();
        for (ObjectIterator it(npcsyntax_2534_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bubblenumbers_446_instances.clear_selection();
        for (ObjectIterator it(bubblenumbers_446_instances); !it.end(); ++it) {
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
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsheart_324_instances.clear_selection();
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        guienergy_129_instances.clear_selection();
        for (ObjectIterator it(guienergy_129_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        lockeddoorseal_2694_instances.clear_selection();
        for (ObjectIterator it(lockeddoorseal_2694_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        lockeddoorback_2627_instances.clear_selection();
        for (ObjectIterator it(lockeddoorback_2627_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        lockeddoorfront_2693_instances.clear_selection();
        for (ObjectIterator it(lockeddoorfront_2693_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        metaldoorfront_2692_instances.clear_selection();
        for (ObjectIterator it(metaldoorfront_2692_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        metaldoorback_2626_instances.clear_selection();
        for (ObjectIterator it(metaldoorback_2626_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectwarning_1081_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectkeycard_2665_instances.clear_selection();
        for (ObjectIterator it(objectkeycard_2665_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bossspikelauncher_2747_instances.clear_selection();
        for (ObjectIterator it(bossspikelauncher_2747_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(enemyhomingbullet_2590_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemylavasquidlaser_2698_instances.clear_selection();
        for (ObjectIterator it(enemylavasquidlaser_2698_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bossrobosquidglass_2773_instances.clear_selection();
        for (ObjectIterator it(bossrobosquidglass_2773_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_2273_46_end: ;
}
void Frames::event_func_12048()
{
    // event 2275_46
    bool or_result_2275_46 = false;
    bool or_temp_result_2275_46_0 = false;
    {
        if (!(group_pause_1)) goto or_event_2275_46_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_2275_46_0_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_2275_46_0_end;
        or_result_2275_46 = true;
        or_temp_result_2275_46_0 = true;
    }
    or_event_2275_46_0_end: ;
    // event 2275_46
    bool or_temp_result_2275_46_1 = false;
    {
        if (!(group_pause_1)) goto or_event_2275_46_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_2275_46_1_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_2275_46_1_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (0))) goto or_event_2275_46_1_end;
        or_result_2275_46 = true;
        or_temp_result_2275_46_1 = true;
        or_event_2275_46_1_end: ;
        if (!or_result_2275_46) goto or_final_or_event_2275_46_1_end;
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
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        lockeddoorterminal_2628_instances.clear_selection();
        for (ObjectIterator it(lockeddoorterminal_2628_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(enemypushup_2678_instances))->start_animation();
        enemypushuplaser_2592_instances.clear_selection();
        for (ObjectIterator it(enemypushuplaser_2592_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        enemypushuplaser2_2593_instances.clear_selection();
        for (ObjectIterator it(enemypushuplaser2_2593_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        enemypushuplaser3_2594_instances.clear_selection();
        for (ObjectIterator it(enemypushuplaser3_2594_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemyhomingbullet_2590_instances.clear_selection();
        for (ObjectIterator it(enemyhomingbullet_2590_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->start();
        }
        ((Active*)get_instance(levelfireplatformflame1_2666_instances))->start_animation();
        ((Active*)get_instance(levelfireplatformflame2_2667_instances))->start_animation();
        ((Active*)get_instance(playerreflect_464_instances))->start_animation();
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bosssyntaxspiderlegback_2760_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderlegback_2760_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(bosssyntaxspiderlavacannon_2764_instances))->start_animation();
        ((Active*)get_instance(bosssyntaxspiderbody_2762_instances))->start_animation();
        bosssyntaxspiderarm_2763_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderarm_2763_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bosssyntaxspiderlegfront_2766_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspiderlegfront_2766_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(bosslavasplash1_2767_instances))->start_animation();
        ((Active*)get_instance(bosslavasplash2_2768_instances))->start_animation();
        npcsyntaxeye_2631_instances.clear_selection();
        for (ObjectIterator it(npcsyntaxeye_2631_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(hazardfireup_2241_instances))->start_animation();
        ((Active*)get_instance(bossrobosquidjet_2775_instances))->start_animation();
        hazardlavafall3_2751_instances.clear_selection();
        for (ObjectIterator it(hazardlavafall3_2751_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(npcsyntax_2534_instances))->start_animation();
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(bubblenumbers_446_instances))->start_animation();
        ((Active*)get_instance(objectjumppad_549_instances))->start_animation();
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
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectsheart_324_instances.clear_selection();
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(guienergy_129_instances))->start_animation();
        lockeddoorseal_2694_instances.clear_selection();
        for (ObjectIterator it(lockeddoorseal_2694_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        lockeddoorback_2627_instances.clear_selection();
        for (ObjectIterator it(lockeddoorback_2627_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        lockeddoorfront_2693_instances.clear_selection();
        for (ObjectIterator it(lockeddoorfront_2693_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        metaldoorfront_2692_instances.clear_selection();
        for (ObjectIterator it(metaldoorfront_2692_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        metaldoorback_2626_instances.clear_selection();
        for (ObjectIterator it(metaldoorback_2626_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        effectwarning_1081_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        objectkeycard_2665_instances.clear_selection();
        for (ObjectIterator it(objectkeycard_2665_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bossspikelauncher_2747_instances.clear_selection();
        for (ObjectIterator it(bossspikelauncher_2747_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        for (ObjectIterator it(enemyhomingbullet_2590_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        enemylavasquidlaser_2698_instances.clear_selection();
        for (ObjectIterator it(enemylavasquidlaser_2698_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        ((Active*)get_instance(bossrobosquidglass_2773_instances))->start_animation();
    }
    or_final_or_event_2275_46_1_end: ;
}
void Frames::event_func_12049()
{
    // event 2284_46
    {
        if (!(group_pause_1)) goto event_2284_46_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto event_2284_46_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto event_2284_46_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (1))) goto event_2284_46_end;
        if (!((global_values->get(1)) == (5))) goto event_2284_46_end;
        media.play_id(SOUND_UI_PAUSE_63, -1, 1);
        {
            loop_weaponpause_running = true;
            int times = int(1);
            loop_weaponpause_index = 0;
            while (loop_weaponpause_index < times) {
                loop_weaponpause_46();
                if (!loop_weaponpause_running) break;
                loop_weaponpause_index++;
            }
        }
        // {}
        // {}
    }
    event_2284_46_end: ;
}
void Frames::handle_frame_47_events()
{
    test_collisions_46();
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
    event_func_11827();
    event_func_11861();
    if (next_frame != -1) return;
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
    event_func_3051();
    event_func_3052();
    event_func_3053();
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
    event_func_4101();
    event_func_4102();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1_end;
    event_func_1959();
    event_func_1960();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1_end;
    event_func_1961();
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
    event_func_4103();
    event_func_4104();
    event_func_1982();
    event_func_4105();
    event_func_4106();
    event_func_4107();
    event_func_1986();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1_end;
    event_func_1987();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1_end: ;
    group_main_engine_global_methods_player_player_control_actions_common_actions_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1) goto group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1_end;
    event_func_1988();
    event_func_11471();
    event_func_1990();
    event_func_1991();
    event_func_1992();
    event_func_1992();
    event_func_1992();
    event_func_1992();
    event_func_1993();
    event_func_1994();
    event_func_1995();
    event_func_11809();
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
    event_func_2008();
    event_func_11810();
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1) goto group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1_end;
    event_func_2010();
    event_func_11474();
    event_func_2012();
    event_func_11811();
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
    event_func_2026();
    event_func_11812();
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
    event_func_11813();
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
    event_func_3154();
    event_func_3155();
    event_func_2219();
    event_func_2220();
    event_func_2221();
    event_func_2222();
    event_func_2223();
    event_func_2224();
    event_func_2225();
    event_func_3156();
    event_func_2226();
    event_func_3157();
    event_func_2227();
    event_func_2228();
    event_func_3158();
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
    event_func_3159();
    event_func_2236();
    event_func_3160();
    event_func_3161();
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
    event_func_3162();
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
    event_func_3163();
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
    event_func_3167();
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
    event_func_3253();
    event_func_3254();
    event_func_3255();
    event_func_3256();
    event_func_3257();
    event_func_3258();
    event_func_3259();
    event_func_3260();
    event_func_3261();
    if (!group_main_engine_global_methods_common_objects_collectables_tao_stone_1) goto group_main_engine_global_methods_common_objects_collectables_tao_stone_1_end;
    event_func_2631();
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1_end: ;
    event_func_3269();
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
    event_func_2662();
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
    event_func_4118();
    event_func_4119();
    event_func_2736();
    event_func_4120();
    event_func_4121();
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
    event_func_4123();
    event_func_4124();
    event_func_4752();
    event_func_4753();
    if (!group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1) goto group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end;
    event_func_4125();
    event_func_4126();
    event_func_4127();
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end: ;
    event_func_11674();
    event_func_11675();
    event_func_11676();
    event_func_11677();
    event_func_11678();
    event_func_11679();
    event_func_11680();
    event_func_11681();
    event_func_11682();
    event_func_11683();
    event_func_11684();
    event_func_11685();
    event_func_11686();
    event_func_11687();
    event_func_11688();
    event_func_11689();
    event_func_11690();
    event_func_11691();
    event_func_11692();
    event_func_11693();
    event_func_11814();
    event_func_11696();
    event_func_11815();
    event_func_11698();
    event_func_11699();
    event_func_11700();
    event_func_11701();
    event_func_11702();
    event_func_11703();
    event_func_11704();
    event_func_11705();
    event_func_11706();
    event_func_11707();
    event_func_11708();
    event_func_11709();
    event_func_11710();
    event_func_11711();
    event_func_11712();
    event_func_11713();
    event_func_11714();
    event_func_11715();
    event_func_11716();
    event_func_11717();
    event_func_11718();
    event_func_11719();
    event_func_11720();
    event_func_11816();
    event_func_11817();
    event_func_11818();
    event_func_8014();
    event_func_8015();
    event_func_8016();
    event_func_8017();
    event_func_8018();
    event_func_8019();
    event_func_3328();
    event_func_3329();
    event_func_3330();
    event_func_3331();
    event_func_3332();
    event_func_10727();
    event_func_10728();
    event_func_10729();
    event_func_10730();
    event_func_10731();
    event_func_10732();
    event_func_10733();
    event_func_10734();
    event_func_10735();
    event_func_10736();
    event_func_10737();
    event_func_10738();
    event_func_10739();
    event_func_10740();
    event_func_10741();
    event_func_10742();
    event_func_10743();
    event_func_10744();
    event_func_10745();
    event_func_10746();
    event_func_10747();
    event_func_10748();
    event_func_10749();
    event_func_10750();
    event_func_10751();
    event_func_10752();
    event_func_10753();
    event_func_10754();
    event_func_10755();
    event_func_10756();
    event_func_10757();
    event_func_10758();
    event_func_10759();
    event_func_10760();
    event_func_10761();
    event_func_10762();
    event_func_10763();
    event_func_10764();
    event_func_10765();
    event_func_10766();
    event_func_10767();
    event_func_10768();
    event_func_10769();
    event_func_10770();
    event_func_10771();
    event_func_10772();
    event_func_10773();
    event_func_10774();
    event_func_10775();
    event_func_10776();
    event_func_10777();
    event_func_10778();
    event_func_10779();
    event_func_10780();
    event_func_10781();
    event_func_10782();
    event_func_10783();
    event_func_10784();
    event_func_10785();
    event_func_10786();
    event_func_10787();
    event_func_10788();
    event_func_10789();
    event_func_10790();
    event_func_10791();
    event_func_10792();
    event_func_10793();
    event_func_10794();
    event_func_10795();
    event_func_10796();
    event_func_10796();
    event_func_10796();
    event_func_10797();
    event_func_10797();
    event_func_10797();
    event_func_10797();
    event_func_10798();
    event_func_10799();
    event_func_10800();
    event_func_10801();
    event_func_10802();
    event_func_10803();
    event_func_10804();
    event_func_10805();
    event_func_10806();
    event_func_11819();
    event_func_10808();
    event_func_10809();
    event_func_10810();
    event_func_10811();
    event_func_10812();
    event_func_10813();
    event_func_10814();
    event_func_10815();
    event_func_10816();
    event_func_11523();
    event_func_11524();
    event_func_11525();
    event_func_11526();
    event_func_11527();
    event_func_11528();
    event_func_11529();
    event_func_11530();
    event_func_11531();
    event_func_11532();
    event_func_11533();
    event_func_11534();
    event_func_11535();
    event_func_11536();
    event_func_11537();
    event_func_11538();
    event_func_11539();
    event_func_11540();
    event_func_11541();
    event_func_11820();
    event_func_11821();
    event_func_11544();
    event_func_11545();
    event_func_11546();
    event_func_11822();
    event_func_11823();
    event_func_11824();
    event_func_11825();
    event_func_11826();
    event_func_11828();
    event_func_11829();
    event_func_11830();
    event_func_11831();
    event_func_11832();
    event_func_11833();
    event_func_11559();
    event_func_11560();
    event_func_11561();
    event_func_11562();
    event_func_11563();
    event_func_11564();
    event_func_11565();
    event_func_11724();
    event_func_11725();
    event_func_11726();
    event_func_11727();
    event_func_11728();
    event_func_11729();
    event_func_11730();
    event_func_11731();
    event_func_11732();
    event_func_11733();
    event_func_11734();
    event_func_11735();
    event_func_11736();
    event_func_11737();
    event_func_11738();
    event_func_11739();
    event_func_11740();
    event_func_11741();
    event_func_11834();
    event_func_11743();
    event_func_11744();
    event_func_11745();
    event_func_11746();
    event_func_11835();
    event_func_3334();
    event_func_3335();
    event_func_3336();
    event_func_3627();
    event_func_11836();
    event_func_2802();
    event_func_11566();
    event_func_11567();
    event_func_11568();
    event_func_11569();
    event_func_11570();
    event_func_11571();
    event_func_11572();
    event_func_11573();
    event_func_11574();
    event_func_11575();
    event_func_11576();
    event_func_11577();
    event_func_11578();
    event_func_11767();
    event_func_11768();
    event_func_11579();
    event_func_11580();
    event_func_11581();
    event_func_11582();
    event_func_11583();
    event_func_11584();
    event_func_11584();
    event_func_11585();
    event_func_11585();
    event_func_11586();
    event_func_11586();
    event_func_11587();
    event_func_11588();
    event_func_11588();
    event_func_11589();
    event_func_11837();
    event_func_11591();
    event_func_11592();
    event_func_11593();
    event_func_11594();
    event_func_11595();
    event_func_11596();
    event_func_11597();
    event_func_11598();
    event_func_11599();
    event_func_11600();
    event_func_11601();
    event_func_11602();
    if (!group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1) goto group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end;
    event_func_4562();
    event_func_5051();
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end: ;
    event_func_11603();
    event_func_11604();
    event_func_11838();
    event_func_11839();
    event_func_11606();
    event_func_11607();
    event_func_11840();
    event_func_11841();
    event_func_11842();
    event_func_11843();
    event_func_11844();
    event_func_11845();
    event_func_11846();
    event_func_11847();
    event_func_11848();
    event_func_11849();
    event_func_11850();
    event_func_11851();
    event_func_11852();
    event_func_11853();
    event_func_11854();
    event_func_11855();
    event_func_11856();
    event_func_11857();
    event_func_11858();
    event_func_11859();
    event_func_11860();
    event_func_11862();
    event_func_11863();
    event_func_11864();
    event_func_11865();
    event_func_11866();
    event_func_11866();
    event_func_11867();
    event_func_11868();
    event_func_11869();
    event_func_11870();
    event_func_11871();
    event_func_11872();
    event_func_11873();
    event_func_11874();
    event_func_11875();
    event_func_5447();
    if (!group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1) goto group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1_end;
    event_func_11876();
    event_func_11877();
    event_func_11878();
    if (!group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1) goto group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1_end;
    if (!group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_dropping_1) goto group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_dropping_1_end;
    event_func_11879();
    event_func_11880();
    event_func_11881();
    event_func_11882();
    event_func_11883();
    event_func_11884();
    event_func_11885();
    event_func_11886();
    event_func_11887();
    event_func_11888();
    event_func_11889();
    event_func_11890();
    event_func_11891();
    event_func_11892();
    event_func_11893();
    event_func_11894();
    event_func_11895();
    event_func_11896();
    event_func_11897();
    event_func_11898();
    event_func_11899();
    event_func_11900();
    event_func_11901();
    event_func_11902();
    event_func_11903();
    event_func_11904();
    event_func_11905();
    event_func_11906();
    event_func_11907();
    event_func_11908();
    event_func_11909();
    event_func_11910();
    event_func_11911();
    event_func_11912();
    event_func_11913();
    event_func_11914();
    event_func_11915();
    event_func_11916();
    event_func_11917();
    event_func_11918();
    group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_dropping_1_end: ;
    event_func_11919();
    event_func_11920();
    event_func_11921();
    event_func_11922();
    event_func_11923();
    event_func_11924();
    event_func_11925();
    event_func_11926();
    event_func_11927();
    event_func_11928();
    event_func_11929();
    event_func_11930();
    event_func_11931();
    event_func_11932();
    event_func_11933();
    event_func_11934();
    event_func_11935();
    event_func_11936();
    event_func_11937();
    event_func_11938();
    event_func_11939();
    event_func_11940();
    event_func_11941();
    event_func_11942();
    event_func_11943();
    event_func_11944();
    event_func_11945();
    event_func_11946();
    event_func_11947();
    event_func_11948();
    event_func_11949();
    event_func_11950();
    event_func_11951();
    event_func_11952();
    event_func_11953();
    event_func_11954();
    event_func_11955();
    event_func_11956();
    event_func_11957();
    event_func_11958();
    event_func_11959();
    if (!group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_positions_and_directions_1) goto group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_positions_and_directions_1_end;
    event_func_11960();
    event_func_11961();
    event_func_11962();
    event_func_11963();
    event_func_11964();
    event_func_11965();
    event_func_11966();
    group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_positions_and_directions_1_end: ;
    event_func_11967();
    group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_defeated_1) goto group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_defeated_1_end;
    event_func_11968();
    event_func_11969();
    event_func_11970();
    event_func_11971();
    group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_defeated_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_boss_syntax_spider_boss_syntax_grappler_1) goto group_main_engine_level_specific_methods_bosses_boss_syntax_spider_boss_syntax_grappler_1_end;
    event_func_11972();
    event_func_11973();
    event_func_11974();
    event_func_11975();
    event_func_11976();
    event_func_11977();
    event_func_11978();
    event_func_11979();
    event_func_11980();
    event_func_11981();
    event_func_11982();
    event_func_11983();
    event_func_11984();
    event_func_11985();
    event_func_11986();
    event_func_11987();
    event_func_11988();
    event_func_11989();
    event_func_11990();
    event_func_11991();
    event_func_11992();
    event_func_11993();
    event_func_11994();
    event_func_11995();
    group_main_engine_level_specific_methods_bosses_boss_syntax_spider_boss_syntax_grappler_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_boss_syntax_spider_lava_wall_1) goto group_main_engine_level_specific_methods_bosses_boss_syntax_spider_lava_wall_1_end;
    event_func_11996();
    event_func_11997();
    event_func_11998();
    event_func_11999();
    event_func_12000();
    event_func_12001();
    event_func_12002();
    event_func_12003();
    event_func_12004();
    event_func_12005();
    event_func_12006();
    event_func_12007();
    event_func_12008();
    event_func_12009();
    event_func_12010();
    event_func_12011();
    event_func_12012();
    event_func_12013();
    event_func_12014();
    event_func_12015();
    event_func_12016();
    event_func_12017();
    event_func_12018();
    event_func_12019();
    event_func_12020();
    event_func_12021();
    event_func_12022();
    event_func_12023();
    event_func_12024();
    event_func_12025();
    group_main_engine_level_specific_methods_bosses_boss_syntax_spider_lava_wall_1_end: ;
    group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1_end: ;
    event_func_12026();
    event_func_12027();
    event_func_12028();
    event_func_12029();
    event_func_12030();
    event_func_12031();
    event_func_12032();
    event_func_12033();
    event_func_12034();
    event_func_12035();
    event_func_12036();
    event_func_12037();
    event_func_12038();
    event_func_12039();
    event_func_12040();
    event_func_12041();
    event_func_12042();
    event_func_12043();
    event_func_11778();
    event_func_2832();
    event_func_2833();
    event_func_2834();
    event_func_2835();
    event_func_2836();
    event_func_2837();
    event_func_2838();
    event_func_2839();
    event_func_2840();
    event_func_2841();
    event_func_2842();
    event_func_2843();
    event_func_2844();
    event_func_2845();
    event_func_2846();
    event_func_2847();
    event_func_2848();
    event_func_2849();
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
    event_func_4301();
    event_func_12044();
    event_func_4304();
    event_func_4305();
    event_func_4306();
    event_func_4307();
    event_func_4308();
    event_func_4309();
    event_func_4310();
    event_func_4311();
    event_func_4312();
    event_func_4313();
    event_func_4314();
    event_func_4315();
    event_func_4316();
    event_func_4317();
    event_func_4318();
    event_func_4319();
    event_func_4320();
    event_func_4321();
    event_func_4322();
    event_func_4323();
    event_func_4324();
    event_func_4325();
    event_func_4326();
    event_func_4327();
    event_func_4328();
    event_func_4329();
    event_func_4330();
    if (!group_main_engine_interface_and_post_processing_methods_timer_1) goto group_main_engine_interface_and_post_processing_methods_timer_1_end;
    event_func_4345();
    group_main_engine_interface_and_post_processing_methods_timer_1_end: ;
    if (!group_main_engine_interface_and_post_processing_methods_titlecard_1) goto group_main_engine_interface_and_post_processing_methods_titlecard_1_end;
    event_func_4348();
    event_func_4349();
    event_func_4350();
    event_func_4351();
    event_func_4352();
    event_func_11644();
    event_func_11779();
    event_func_4354();
    group_main_engine_interface_and_post_processing_methods_titlecard_1_end: ;
    if (!group_main_engine_interface_and_post_processing_methods_me_music_engine_1) goto group_main_engine_interface_and_post_processing_methods_me_music_engine_1_end;
    event_func_9600();
    event_func_9601();
    event_func_9602();
    event_func_9603();
    event_func_9604();
    event_func_9605();
    event_func_9606();
    event_func_9607();
    group_main_engine_interface_and_post_processing_methods_me_music_engine_1_end: ;
    event_func_3586();
    event_func_3587();
    event_func_3588();
    event_func_12045();
    event_func_12046();
    event_func_11646();
    group_main_engine_1_end: ;
    if (!group_pause_1) goto group_pause_1_end;
    event_func_12047();
    event_func_12048();
    event_func_2956();
    event_func_4357();
    event_func_4358();
    event_func_4359();
    event_func_4360();
    event_func_4361();
    event_func_4362();
    event_func_4363();
    event_func_12049();
    event_func_4364();
    event_func_3596();
    event_func_4898();
    event_func_4366();
    group_pause_1_end: ;
    if (!group_torque_weapon_pause_1) goto group_torque_weapon_pause_1_end;
    event_func_4899();
    event_func_4900();
    event_func_4901();
    event_func_4902();
    event_func_4903();
    event_func_4904();
    event_func_4905();
    event_func_4906();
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
    event_func_3603();
    group_debug_mode_debugging_1_end: ;
    group_debug_mode_1_end: ;
    event_func_224();
    event_func_225();
    event_func_226();
    event_func_227();
    event_func_2965();
    event_func_2931();
}
void Frames::handle_frame_47_pre_events()
{
    event_func_2962();
}
void Frames::event_func_12050()
{
    // event 2_46
    {
        if (!(group_main_engine_1)) goto event_2_46_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(1, 3200);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        objectcodec_371_instances.clear_selection();
        spread_value(objectcodec_371_instances, 0, 63);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, 28);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(7, 0);
    }
    event_2_46_end: ;
}
void Frames::event_func_12051()
{
    // event 1540_46
    {
        if (!(group_main_engine_1)) goto event_1540_46_end;
        levelpistonplatform1_2739_instances.clear_selection();
        spread_value(levelpistonplatform1_2739_instances, 4, 0);
        for (ObjectIterator it(levelpistonplatform1_2739_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, (((Active*)*it)->alterables->values.get(4)*180)%MathHelper()%360);
        }
    }
    event_1540_46_end: ;
}
void Frames::event_func_12052()
{
    // event 1782_46
    {
        if (!(group_main_engine_1)) goto event_1782_46_end;
        if (!((global_values->get(4)) >= (0))) goto event_1782_46_end;
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_unlock_music_206+global_strings->get(5)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_play_music_82+global_strings->get(5)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
        }
    }
    event_1782_46_end: ;
}
void Frames::event_func_12053()
{
    // event 1838_46
    {
        if (!(group_main_engine_1)) goto event_1838_46_end;
        npcsyntaxeye_2631_instances.clear_selection();
        for (ObjectIterator it(npcsyntaxeye_2631_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_y());
        }
        media.stop_sample(SOUND_LAVAWALL_309);
    }
    event_1838_46_end: ;
}
void Frames::event_func_12054()
{
    // event 1845_46
    {
        if (!(group_main_engine_1)) goto event_1845_46_end;
        bosssyntaxspiderlegfront_2766_instances.clear_selection();
        spread_value(bosssyntaxspiderlegfront_2766_instances, 0, 0);
        bosssyntaxspiderlegback_2760_instances.clear_selection();
        spread_value(bosssyntaxspiderlegback_2760_instances, 0, 0);
        bosssyntaxspiderarm_2763_instances.clear_selection();
        spread_value(bosssyntaxspiderarm_2763_instances, 0, 0);
        bosssyntaxspider_2765_instances.clear_selection();
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, ((Active*)*it)->get_y());
        }
        bosssyntaxspiderlavacannon_2764_instances.clear_selection();
        spread_value(bosssyntaxspiderlavacannon_2764_instances, 0, 0);
        ((Active*)get_instance(bosslavasplash1_2767_instances))->alterables->values.set(0, ((Active*)get_instance(bosslavasplash1_2767_instances))->get_x());
        ((Active*)get_instance(bosslavasplash2_2768_instances))->alterables->values.set(0, ((Active*)get_instance(bosslavasplash2_2768_instances))->get_x());
        hazardlavafall_2742_instances.clear_selection();
        for (ObjectIterator it(hazardlavafall_2742_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_y());
        }
        for (ObjectIterator it(bosssyntaxspider_2765_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_y()-80);
            ((Active*)*it)->alterables->flags.enable(16);
            ((Active*)*it)->set_visible(false);
        }
        playerblocker_2778_instances.clear_selection();
        for (ObjectIterator it(playerblocker_2778_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1845_46_end: ;
}
void Frames::event_func_12055()
{
    // event 1846_46
    {
        if (!(group_main_engine_1)) goto event_1846_46_end;
        enemylavasquid_2743_instances.clear_selection();
        pick_objects_in_zone(enemylavasquid_2743_instances, 108, 1247, 1261, 2017);
        for (ObjectIterator it(enemylavasquid_2743_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 30);
        }
    }
    event_1846_46_end: ;
}
void Frames::event_func_12056()
{
    // event 1850_46
    {
        if (!(group_main_engine_1)) goto event_1850_46_end;
        bossrobosquidleftarm_2771_instances.clear_selection();
        spread_value(bossrobosquidleftarm_2771_instances, 0, 1);
        bossrobosquidrightarm_2772_instances.clear_selection();
        spread_value(bossrobosquidrightarm_2772_instances, 0, 1);
        bossrobosquid_2774_instances.clear_selection();
        for (ObjectIterator it(bossrobosquid_2774_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(10, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->flags.enable(16);
        }
        ((Active*)get_instance(bossrobosquidglass_2773_instances))->alterables->values.set(3, ((Active*)get_instance(bossrobosquidglass_2773_instances))->get_x());
    }
    event_1850_46_end: ;
}
void Frames::on_frame_47_start_events()
{
    event_func_4522();
    event_func_12050();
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
    event_func_11784();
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
    event_func_3614();
    event_func_4374();
    event_func_4375();
    event_func_11785();
    event_func_11786();
    event_func_12051();
    event_func_11789();
    event_func_11424();
    event_func_11655();
    event_func_11656();
    event_func_2998();
    event_func_12052();
    event_func_11657();
    event_func_12053();
    event_func_12054();
    event_func_12055();
    event_func_12056();
    event_func_4382();
    event_func_4383();
    event_func_4384();
    event_func_11793();
    event_func_11661();
    event_func_11794();
    event_func_4535();
    event_func_9642();
    event_func_237();
    event_func_238();
    event_func_239();
    event_func_240();
}
void Frames::on_frame_47_init()
{
    index = 46;
    width = 8000;
    height = 4480;
    virtual_width = 8000;
    virtual_height = 4480;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_47_images();
    flush_image_cache();
    layers.resize(8);
    layers[0].init(0, 1.0, 1.0, true, false, false);
    layers[1].init(1, 0.800000011921, 0.800000011921, true, false, false);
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
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &levelfireplatform1_2668_instances, &levelpistonplatform1_2739_instances, NULL};
    qualifier_8.set(11, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &hazardspikesleft_579_instances, &hazardspikesdown_578_instances, &hazardspikesright_580_instances, &levelfireplatform1_2668_instances, &hazardspikesup_577_instances, &levelpistonplatform1_2739_instances, NULL};
    qualifier_9.set(34, &qualifier_9_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&enemyelitemask_2527_instances, &enemyseeker_2670_instances, &enemypushuphitbox_2675_instances, &enemylavasquiddebris_2699_instances, &enemylavasquid_2743_instances, &bosssyntaxspider_2765_instances, &bossrobosquid_2774_instances, NULL};
    qualifier_20.set(7, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece0_484_instances, &levelparallaxpiece1_2_instances, &levelparallaxpiece2_486_instances, &levelparallaxpiece5_529_instances, &levelparallaxpiece6_530_instances, &levelparallaxpiece7_782_instances, NULL};
    qualifier_0.set(6, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle5_262_instances, &sparkle1_317_instances, &sparkle2_351_instances, &sparkle3_352_instances, &sparkle4_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &hazardspikesleft_579_instances, &hazardspikesdown_578_instances, &hazardspikesright_580_instances, &levellift_2669_instances, &lockeddoorbarrier_2689_instances, &hazardspikesup_577_instances, &objectexplosiveblock_2730_instances, &minibosstrapdoor_2744_instances, &levelfireplatform2_2761_instances, &hazardfloortrap_2770_instances, &playerblocker_2778_instances, NULL};
    qualifier_7.set(33, &qualifier_7_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&objectcrystal_296_instances, &objectpetal_319_instances, &objectextralife_321_instances, &effectsexplosion01_326_instances, &objectkeystone_328_instances, &effectsexplosion06_329_instances, &effectsdebris_336_instances, &effectsspadeimage_338_instances, &monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &objectcodec_371_instances, &effectshade_373_instances, &playerskinmillatail_398_instances, &playerskincarolbike_399_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &playerskinsashhair_434_instances, &playerskinsash_435_instances, &playerskinspade_436_instances, &playerskincaroltail_461_instances, &playerskincarol_462_instances, &playerskinmilla_463_instances, &playerskintorquearm_466_instances, &playerskintorque_467_instances, &guiicon_471_instances, &objectfuel_547_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, NULL};
    qualifier_4.set(34, &qualifier_4_instances[0]);
    static ObjectList* qualifier_21_instances[] = {&shieldwood_330_instances, &shieldearth_331_instances, &shieldflameback_332_instances, &shieldflamefront_333_instances, &shieldmagnetic_334_instances, &shieldwater_335_instances, NULL};
    qualifier_21.set(6, &qualifier_21_instances[0]);
    static ObjectList* qualifier_18_instances[] = {&mastergroupsb_402_instances, &generalanglechanger75_403_instances, NULL};
    qualifier_18.set(2, &qualifier_18_instances[0]);
    static ObjectList* qualifier_19_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, NULL};
    qualifier_19.set(12, &qualifier_19_instances[0]);
    static ObjectList* qualifier_23_instances[] = {&gimmickhangingidlesensor_758_instances, NULL};
    qualifier_23.set(1, &qualifier_23_instances[0]);
    static ObjectList* qualifier_14_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_14.set(1, &qualifier_14_instances[0]);
    static ObjectList* qualifier_15_instances[] = {&laddertop_374_instances, &mastergroupsb_402_instances, NULL};
    qualifier_15.set(2, &qualifier_15_instances[0]);
    static ObjectList* qualifier_16_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_16.set(1, &qualifier_16_instances[0]);
    static ObjectList* qualifier_17_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_17.set(1, &qualifier_17_instances[0]);
    static ObjectList* qualifier_10_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, NULL};
    qualifier_10.set(3, &qualifier_10_instances[0]);
    static ObjectList* qualifier_11_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, NULL};
    qualifier_11.set(3, &qualifier_11_instances[0]);
    static ObjectList* qualifier_12_instances[] = {&mastergroupsa_401_instances, &redspringupright_455_instances, &levelfireplatform1_2668_instances, NULL};
    qualifier_12.set(3, &qualifier_12_instances[0]);
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, &levelfireplatform1_2668_instances, &levellift_2669_instances, &levelpistonplatform1_2739_instances, &levelfireplatform2_2761_instances, NULL};
    qualifier_13.set(5, &qualifier_13_instances[0]);
    add_background_object(create_levelparallaxpiece0_2585(0, 0), 0);
    add_background_object(create_levelparallaxpiece1_2586(0, 128), 0);
    add_background_object(create_levelparallaxpiece2_2587(0, 288), 0);
    add_background_object(create_levelparallaxpiece5_2588(0, 512), 0);
    add_background_object(create_levelparallaxpiece6_2589(0, 696), 0);
    add_background_object(create_levelparallaxpiece7_2697(0, 1112), 0);
    add_object(create_bubblepatch_824(-544, 319), 1);
    add_background_object(create_tbtunnelbottom1_2598(3968, 2048), 2);
    add_background_object(create_tbtunnelbottom1_2598(4288, 2048), 2);
    add_background_object(create_tbtunneltop1_2599(32, 1216), 2);
    add_background_object(create_tbtunnelbottom1_2598(32, 1344), 2);
    add_background_object(create_tbtunnelbottom1_2598(3616, 1984), 2);
    add_background_object(create_tbtunneltop1_2599(3288, 2048), 2);
    add_background_object(create_tbtunnelbottom1_2598(3288, 1984), 2);
    add_background_object(create_tbtunneltop1_2599(2904, 2048), 2);
    add_background_object(create_tbtunnelbottom1_2598(2904, 1984), 2);
    add_background_object(create_tbtunneltop1_2599(2904, 1792), 2);
    add_background_object(create_tbtunnelbottom1_2598(2904, 2304), 2);
    add_background_object(create_tbtunneltop1_2599(2008, 1728), 2);
    add_background_object(create_tbtunnelbottom1_2598(2008, 1792), 2);
    add_background_object(create_tbtunneltop1_2599(2136, 1728), 2);
    add_background_object(create_tbtunnelbottom1_2598(2136, 1792), 2);
    add_background_object(create_tbtunneltop1_2599(1648, 1728), 2);
    add_background_object(create_tbtunnelbottom1_2598(1648, 2048), 2);
    add_background_object(create_tbtunnelwall_2600(1696, 1792), 2);
    add_background_object(create_tbtunnelwall_2600(1696, 1856), 2);
    add_background_object(create_tbtunnelwall_2600(1696, 1920), 2);
    add_background_object(create_tbtunnelwall_2600(1696, 1984), 2);
    add_background_object(create_tbtunneltop1_2599(1520, 1728), 2);
    add_background_object(create_tbtunnelbottom1_2598(1520, 2048), 2);
    add_background_object(create_tbtunneltop1_2599(1392, 1728), 2);
    add_background_object(create_tbwall3_2595(1792, 2016), 2);
    add_background_object(create_tbwalledge2_2616(1744, 1920), 2);
    add_background_object(create_tbwall1_2597(1792, 1920), 2);
    add_background_object(create_tbwall1_2597(1984, 1920), 2);
    add_background_object(create_tbwalledge1_2603(96, 1216), 2);
    add_background_object(create_tbwall1_2597(0, 1216), 2);
    add_background_object(create_tbwall3_2595(-96, 1312), 2);
    add_background_object(create_tbliftback_2619(2112, 2368), 2);
    add_background_object(create_tbtunnelwall_2600(1440, 1792), 2);
    add_background_object(create_tbtunnelwall_2600(1568, 1792), 2);
    add_background_object(create_tbliftback_2619(2112, 2560), 2);
    add_background_object(create_tbliftback_2619(2112, 2464), 2);
    add_background_object(create_tbtunnelwall_2600(1568, 1856), 2);
    add_background_object(create_tbtunnelwall_2600(1568, 1920), 2);
    add_background_object(create_tbtunnelwall_2600(1440, 1856), 2);
    add_background_object(create_tbwalledge4_2621(1744, 1728), 2);
    add_background_object(create_tbwall1_2597(1792, 1728), 2);
    add_background_object(create_tbwall1_2597(1888, 1728), 2);
    add_background_object(create_tbwall2_2602(1792, 1824), 2);
    add_background_object(create_tbtunnelwall_2600(1568, 1984), 2);
    add_background_object(create_tbwalledge3_2622(2080, 1728), 2);
    add_background_object(create_tbwall1_2597(1888, 1920), 2);
    add_background_object(create_tbwall1_2597(1984, 1728), 2);
    add_background_object(create_tbwall1_2597(1984, 1824), 2);
    add_background_object(create_tbwall3_2595(1984, 2016), 2);
    add_background_object(create_tbtunneltop1_2599(2264, 1728), 2);
    add_background_object(create_tbtunnelbottom1_2598(2264, 1792), 2);
    add_background_object(create_tbtunnelbottom2_2610(2392, 1800), 2);
    add_background_object(create_tbtunnelbottom4_2606(2520, 1856), 2);
    add_background_object(create_tbtunneltop2_2609(2392, 1728), 2);
    add_background_object(create_tbtunneltop4_2605(2520, 1760), 2);
    add_background_object(create_tbtunneltop1_2599(2648, 1792), 2);
    add_background_object(create_tbtunnelbottom1_2598(2648, 1856), 2);
    add_background_object(create_tbliftback_2619(2112, 2720), 2);
    add_background_object(create_tbliftback_2619(2112, 2624), 2);
    add_background_object(create_tbliftback_2619(2112, 2816), 2);
    add_background_object(create_tbliftback_2619(2112, 3008), 2);
    add_background_object(create_tbliftback_2619(2112, 2912), 2);
    add_background_object(create_tbliftback_2619(2112, 3104), 2);
    add_background_object(create_tbliftback_2619(2112, 3296), 2);
    add_background_object(create_tbliftback_2619(2112, 3200), 2);
    add_background_object(create_tbliftback_2619(2112, 3392), 2);
    add_background_object(create_tbliftback_2619(2112, 3488), 2);
    add_background_object(create_tbwall1_2597(2016, 3264), 2);
    add_background_object(create_tbwall1_2597(1920, 3264), 2);
    add_background_object(create_tbwall1_2597(2016, 3360), 2);
    add_background_object(create_tbwall1_2597(1920, 3360), 2);
    add_background_object(create_tbwalledge3_2622(2208, 3264), 2);
    add_background_object(create_tbwall1_2597(2080, 1920), 2);
    add_background_object(create_tbwalledge1_2603(2176, 1920), 2);
    add_background_object(create_tbwalledge4_2621(2256, 1920), 2);
    add_background_object(create_tbwall3_2595(2208, 2400), 2);
    add_background_object(create_tbwall1_2597(2208, 2304), 2);
    add_background_object(create_tbwall1_2597(2304, 2304), 2);
    add_background_object(create_tbwalledge3_2622(2880, 2016), 2);
    add_background_object(create_tbwalledge3_2622(2880, 2208), 2);
    add_background_object(create_tbwall1_2597(2304, 2208), 2);
    add_background_object(create_tbwall1_2597(2304, 2112), 2);
    add_background_object(create_tbwall1_2597(2400, 2208), 2);
    add_background_object(create_tbwall1_2597(2400, 2112), 2);
    add_background_object(create_tbwall3_2595(2400, 2400), 2);
    add_background_object(create_tbwall3_2595(2592, 2400), 2);
    add_background_object(create_tbtunneltop1_2599(2776, 1792), 2);
    add_background_object(create_tbtunnelbottom1_2598(2776, 1856), 2);
    add_background_object(create_tbwalledge3_2622(2888, 1760), 2);
    add_background_object(create_tbwalledge4_2621(2840, 1760), 2);
    add_background_object(create_tbwall1_2597(2784, 2208), 2);
    add_background_object(create_tbwall1_2597(2784, 2112), 2);
    add_background_object(create_tbwall1_2597(2688, 2208), 2);
    add_background_object(create_tbwall1_2597(2688, 2112), 2);
    add_background_object(create_tbwall3_2595(2688, 2400), 2);
    add_background_object(create_tbwall2_2602(2592, 2304), 2);
    add_background_object(create_tbtunneltop1_2599(3032, 1792), 2);
    add_background_object(create_tbtunnelbottom1_2598(3032, 2304), 2);
    add_background_object(create_tbtunneltop1_2599(3160, 1792), 2);
    add_background_object(create_tbtunnelbottom1_2598(3160, 2304), 2);
    add_background_object(create_tbtunneltop1_2599(3288, 1792), 2);
    add_background_object(create_tbtunnelbottom1_2598(3288, 2304), 2);
    add_background_object(create_tbwalledge2_2616(3408, 1792), 2);
    add_background_object(create_tbwall1_2597(3456, 1792), 2);
    add_background_object(create_tbwall3_2595(3456, 1888), 2);
    add_background_object(create_tbwall1_2597(3552, 1792), 2);
    add_background_object(create_tbtunnelwall_2600(2952, 1856), 2);
    add_background_object(create_tbtunnelwall_2600(2952, 1920), 2);
    add_background_object(create_tbtunnelwall_2600(2952, 2176), 2);
    add_background_object(create_tbtunnelwall_2600(2952, 2240), 2);
    add_background_object(create_tbtunneltop1_2599(3032, 2048), 2);
    add_background_object(create_tbtunnelbottom1_2598(3032, 1984), 2);
    add_background_object(create_tbtunneltop1_2599(3160, 2048), 2);
    add_background_object(create_tbtunnelbottom1_2598(3160, 1984), 2);
    add_background_object(create_tbtunnelwall_2600(2952, 2112), 2);
    add_background_object(create_tbtunnelwall_2600(3080, 1856), 2);
    add_background_object(create_tbtunnelwall_2600(3080, 1920), 2);
    add_background_object(create_tbtunnelwall_2600(3208, 1856), 2);
    add_background_object(create_tbtunnelwall_2600(3208, 1920), 2);
    add_background_object(create_tbtunnelwall_2600(3336, 1856), 2);
    add_background_object(create_tbtunnelwall_2600(3336, 1920), 2);
    add_background_object(create_tbtunnelwall_2600(3336, 2112), 2);
    add_background_object(create_tbtunnelwall_2600(3336, 2176), 2);
    add_background_object(create_tbtunnelwall_2600(3336, 2240), 2);
    add_background_object(create_tbtunnelwall_2600(3080, 2112), 2);
    add_background_object(create_tbtunnelwall_2600(3080, 2176), 2);
    add_background_object(create_tbtunnelwall_2600(3080, 2240), 2);
    add_background_object(create_tbsyntaxpanel1_2624(1968, 3312), 2);
    add_background_object(create_tbwall18_2702(3352, 3744), 2);
    add_background_object(create_tbwall18_2702(3448, 3744), 2);
    add_background_object(create_tbwall18_2702(3352, 3648), 2);
    add_background_object(create_tbwall18_2702(3448, 3648), 2);
    add_background_object(create_tbwall18_2702(3352, 3552), 2);
    add_background_object(create_tbwall18_2702(3448, 3552), 2);
    add_background_object(create_tbwall18_2702(3352, 3456), 2);
    add_background_object(create_tbwall18_2702(3448, 3456), 2);
    add_background_object(create_tbwall1_2597(2400, 2304), 2);
    add_background_object(create_tbwall1_2597(2496, 2304), 2);
    add_background_object(create_tbsyntaxpanel1_2624(2400, 2344), 2);
    add_background_object(create_tbwall1_2597(2304, 2016), 2);
    add_background_object(create_tbwall1_2597(2400, 2016), 2);
    add_background_object(create_tbwall1_2597(2784, 2016), 2);
    add_background_object(create_tbwall1_2597(2688, 2016), 2);
    add_background_object(create_tbwall1_2597(2304, 1920), 2);
    add_background_object(create_tbwall1_2597(2400, 1920), 2);
    add_background_object(create_tbwall1_2597(2784, 2304), 2);
    add_background_object(create_tbwall1_2597(2592, 2208), 2);
    add_background_object(create_tbwall1_2597(2592, 2112), 2);
    add_background_object(create_tbwall1_2597(2496, 2208), 2);
    add_background_object(create_tbwall1_2597(2496, 2112), 2);
    add_background_object(create_tbwalledge1_2603(3648, 1792), 2);
    add_background_object(create_tbtunnelbottom2_2610(3744, 1992), 2);
    add_background_object(create_tbtunnelbottom4_2606(3872, 2048), 2);
    add_background_object(create_tbtunnelwall_2600(3920, 1984), 2);
    add_background_object(create_tbtunnelwall_2600(3920, 1920), 2);
    add_background_object(create_tbtunnelwall_2600(3920, 1856), 2);
    add_background_object(create_tbtunneltop2_2609(3872, 1792), 2);
    add_background_object(create_tbtunnelwall_2600(3792, 1928), 2);
    add_background_object(create_tbtunnelwall_2600(3792, 1864), 2);
    add_background_object(create_tbtunneltop4_2605(4064, 1856), 2);
    add_background_object(create_tbtunnelwall_2600(4112, 1984), 2);
    add_background_object(create_tbtunneltop5_2611(4192, 1856), 2);
    add_background_object(create_tbtunnelwall_2600(4240, 1984), 2);
    add_background_object(create_tbtunneltop7_2614(4384, 1792), 2);
    add_background_object(create_tbtunneltop1_2599(4512, 1792), 2);
    add_background_object(create_tbtunnelbottom1_2598(4512, 2048), 2);
    add_background_object(create_tbtunnelwall_2600(4432, 1992), 2);
    add_background_object(create_tbtunnelwall_2600(4432, 1928), 2);
    add_background_object(create_tbtunnelwall_2600(4432, 1864), 2);
    add_background_object(create_tbtunnelwall_2600(4560, 1984), 2);
    add_background_object(create_tbtunnelwall_2600(4560, 1920), 2);
    add_background_object(create_tbtunnelwall_2600(4560, 1856), 2);
    add_background_object(create_tbtunnelbottom1_2598(4384, 2048), 2);
    add_background_object(create_tbtunnelbottom1_2598(4192, 2048), 2);
    add_background_object(create_tbtunnelbottom1_2598(4064, 2048), 2);
    add_background_object(create_tbtunnelbottom4_2606(1184, 1856), 2);
    add_background_object(create_tbtunneltop4_2605(1184, 1696), 2);
    add_background_object(create_tbtunnelwall_2600(1232, 1792), 2);
    add_background_object(create_tbwall1_2597(1328, 1728), 2);
    add_background_object(create_tbwall1_2597(1328, 1824), 2);
    add_background_object(create_tbwalledge3_2622(1424, 1728), 2);
    add_background_object(create_tbwalledge4_2621(1280, 1728), 2);
    add_background_object(create_tbtunneltop3_2607(1056, 1632), 2);
    add_background_object(create_tbtunnelbottom3_2608(1056, 1792), 2);
    add_background_object(create_tbtunnelwall_2600(1104, 1728), 2);
    add_background_object(create_tbtunneltop3_2607(928, 1568), 2);
    add_background_object(create_tbtunnelbottom3_2608(928, 1728), 2);
    add_background_object(create_tbtunnelwall_2600(976, 1664), 2);
    add_background_object(create_tbtunneltop3_2607(288, 1248), 2);
    add_background_object(create_tbtunnelbottom3_2608(288, 1408), 2);
    add_background_object(create_tbtunnelwall_2600(336, 1344), 2);
    add_background_object(create_tbtunnelbottom2_2610(160, 1352), 2);
    add_background_object(create_tbtunneltop2_2609(160, 1216), 2);
    add_background_object(create_tbtunnelwall_2600(208, 1288), 2);
    add_background_object(create_tbtunnelwall_2600(4112, 1952), 2);
    add_background_object(create_tbtunnelwall_2600(4240, 1952), 2);
    add_background_object(create_tbtunneltop3_2607(3968, 1808), 2);
    add_background_object(create_tbtunneltop6_2601(4288, 1808), 2);
    add_background_object(create_tbtunnelwall_2600(4336, 1984), 2);
    add_background_object(create_tbtunnelwall_2600(4336, 1944), 2);
    add_background_object(create_tbtunnelwall_2600(4336, 1904), 2);
    add_background_object(create_tbtunnelwall_2600(4016, 1984), 2);
    add_background_object(create_tbtunnelwall_2600(4016, 1944), 2);
    add_background_object(create_tbtunnelwall_2600(4016, 1904), 2);
    add_background_object(create_quickbackdrop_2749(3944, 3840), 2);
    add_background_object(create_tbwalledge4_2621(3896, 3840), 2);
    add_background_object(create_quickbackdrop2_2750(6976, 4320), 2);
    add_background_object(create_tbwalledge3_2622(2968, 3840), 2);
    add_background_object(create_tbwall1_2597(2872, 3840), 2);
    add_background_object(create_tbwall1_2597(2872, 3936), 2);
    add_background_object(create_tbwall1_2597(2776, 3840), 2);
    add_background_object(create_tbwall1_2597(2776, 3936), 2);
    add_background_object(create_tbwall1_2597(2680, 3840), 2);
    add_background_object(create_tbwall1_2597(2680, 3936), 2);
    add_background_object(create_tbwall1_2597(2584, 3840), 2);
    add_background_object(create_tbwall1_2597(2584, 3936), 2);
    add_background_object(create_tbwall1_2597(2488, 3840), 2);
    add_background_object(create_tbwall1_2597(2488, 3936), 2);
    add_background_object(create_tbwall1_2597(2392, 3840), 2);
    add_background_object(create_tbwall1_2597(2392, 3936), 2);
    add_background_object(create_tbwall1_2597(2296, 3840), 2);
    add_background_object(create_tbwall1_2597(2296, 3936), 2);
    add_background_object(create_tbwall1_2597(2200, 3840), 2);
    add_background_object(create_tbwall1_2597(2200, 3936), 2);
    add_background_object(create_tbwall1_2597(2104, 3840), 2);
    add_background_object(create_tbwall1_2597(2104, 3936), 2);
    add_background_object(create_tbwall1_2597(2008, 3840), 2);
    add_background_object(create_tbwall1_2597(2008, 3936), 2);
    add_background_object(create_tbwall1_2597(1912, 3840), 2);
    add_background_object(create_tbwall1_2597(1912, 3936), 2);
    add_object(create_enemylimiter_367(-491, 114), 2);
    add_object(create_sign_368(8032, -43), 2);
    add_object(create_link_369(88, -96), 2);
    add_object(create_objectcrystal_296(-275, 82), 2);
    add_object(create_objectcodec_371(-295, 108), 2);
    add_object(create_laddertop_374(-108, 519), 2);
    add_object(create_shieldearth_331(-140, 348), 2);
    add_object(create_shieldflameback_332(-96, 344), 2);
    add_object(create_shieldwood_330(-148, 340), 2);
    add_object(create_shieldmagnetic_334(-132, 348), 2);
    add_object(create_shieldwater_335(-84, 348), 2);
    add_object(create_shieldflamefront_333(-100, 348), 2);
    add_object(create_monitorkeystone_581(-216, 176), 2);
    add_object(create_objectjumppad_549(-104, 576), 2);
    add_object(create_objectfuel_547(-148, 524), 2);
    add_object(create_metaldoorback_2626(24, 1360), 2);
    add_object(create_lockeddoorback_2627(2264, 2448), 2);
    add_object(create_lockeddoorterminal_2628(2344, 2496), 2);
    add_object(create_levelpistonplatformmask_2707(2880, 2240), 2);
    add_object(create_hazardlavafallwarning_2731(3056, 3968), 2);
    add_object(create_hazardlavafallwarning_2731(3840, 3968), 2);
    add_object(create_hazardlavafallwarning_2731(3008, 3392), 2);
    add_object(create_hazardlavafallwarning_2731(2800, 3392), 2);
    add_object(create_hazardlavafallwarning_2731(2432, 3392), 2);
    add_object(create_hazardlavafallwarning_2731(2352, 3392), 2);
    add_object(create_levelpistonplatformmask_2707(3072, 2176), 2);
    add_object(create_npcsyntaxeye_2631(2016, 3360), 2);
    add_object(create_npcsyntaxeye_2631(2448, 2392), 2);
    add_object(create_metaldoorback_2626(7960, 4368), 2);
    add_object(create_hazardlavafall3_2751(1983, 3872), 2);
    add_object(create_hazardlavafall3_2751(1663, 3872), 2);
    add_object(create_hazardlavafall3_2751(1343, 3872), 2);
    add_object(create_lockeddoorback_2627(7512, 4368), 2);
    add_object(create_hazardlavafall3_2751(1023, 3872), 2);
    add_object(create_hazardlavafall3_2751(1983, 3936), 2);
    add_object(create_hazardlavafall3_2751(1663, 3936), 2);
    add_object(create_hazardlavafall3_2751(1343, 3936), 2);
    add_object(create_hazardlavafall3_2751(1023, 3936), 2);
    add_object(create_hazardlavafall3_2751(1983, 4000), 2);
    add_object(create_hazardlavafall3_2751(1663, 4000), 2);
    add_object(create_hazardlavafall3_2751(1343, 4000), 2);
    add_object(create_hazardlavafall3_2751(1023, 4000), 2);
    add_object(create_hazardlavafall3_2751(1663, 4064), 2);
    add_object(create_hazardlavafall3_2751(1343, 4064), 2);
    add_object(create_hazardlavafall3_2751(1023, 4064), 2);
    add_object(create_hazardlavafall3_2751(1983, 4128), 2);
    add_object(create_hazardlavafall3_2751(1663, 4128), 2);
    add_object(create_hazardlavafall3_2751(1343, 4128), 2);
    add_object(create_hazardlavafall3_2751(1023, 4128), 2);
    add_object(create_hazardlavafall3_2751(1983, 4192), 2);
    add_object(create_hazardlavafall3_2751(1663, 4192), 2);
    add_object(create_hazardlavafall3_2751(1343, 4192), 2);
    add_object(create_hazardlavafall3_2751(1023, 4192), 2);
    add_object(create_hazardlavafall3_2751(1983, 4256), 2);
    add_object(create_hazardlavafall3_2751(1663, 4256), 2);
    add_object(create_hazardlavafall3_2751(1343, 4256), 2);
    add_object(create_hazardlavafall3_2751(1023, 4256), 2);
    add_object(create_hazardlavafall3_2751(1983, 4064), 2);
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_windowcontrol_27(-432, 200), 2);
    add_background_object(create_tbwall1_2597(3440, 2176), 3);
    add_background_object(create_tbwall3_2595(3440, 2272), 3);
    add_background_object(create_tbwalledge2_2616(3392, 2176), 3);
    add_background_object(create_backdrop36_2623(6976, 4288), 3);
    add_background_object(create_backdrop36_2623(7456, 4288), 3);
    add_background_object(create_tbwalledge1_2603(6912, 4288), 3);
    add_background_object(create_tbsolidblack_2710(7808, 4160), 3);
    add_background_object(create_tbsolidblack_2710(7936, 4160), 3);
    add_background_object(create_tbwall8_2632(7936, 4256), 3);
    add_background_object(create_tbsolidblack_2710(5760, 3712), 3);
    add_background_object(create_tbsolidblack_2710(5632, 3776), 3);
    add_background_object(create_tbsolidblack_2710(5248, 3840), 3);
    add_background_object(create_tbsolidblack_2710(5120, 3904), 3);
    add_background_object(create_tbsolidblack_2710(4096, 4096), 3);
    add_background_object(create_tbsolidblack_2710(4224, 3712), 3);
    add_background_object(create_tbsolidblack_2710(4352, 3776), 3);
    add_background_object(create_tbsolidblack_2710(4480, 3840), 3);
    add_background_object(create_tbsolidblack_2710(4608, 3904), 3);
    add_background_object(create_tbsolidblack_2710(5888, 4096), 3);
    add_background_object(create_tbsolidblack_2710(5888, 4224), 3);
    add_background_object(create_tbsolidblack_2710(5888, 4352), 3);
    add_background_object(create_tbsolidblack_2710(5760, 4160), 3);
    add_background_object(create_tbsolidblack_2710(5248, 4288), 3);
    add_background_object(create_tbsolidblack_2710(5248, 4416), 3);
    add_background_object(create_tbsolidblack_2710(5376, 4224), 3);
    add_background_object(create_tbsolidblack_2710(5376, 4352), 3);
    add_background_object(create_tbsolidblack_2710(4224, 4128), 3);
    add_background_object(create_tbsolidblack_2710(4352, 4192), 3);
    add_background_object(create_tbsolidblack_2710(4480, 4256), 3);
    add_background_object(create_tbsolidblack_2710(1920, 4032), 3);
    add_background_object(create_tbsolidblack_2710(1792, 4032), 3);
    add_background_object(create_tbsolidblack_2710(1792, 3904), 3);
    add_background_object(create_tbsolidblack_2710(1792, 3776), 3);
    add_background_object(create_tbwall8_2632(2456, 1984), 3);
    add_background_object(create_tbwall8_2632(2456, 1920), 3);
    add_background_object(create_tbwall8_2632(2584, 1984), 3);
    add_background_object(create_tbwall8_2632(2520, 1984), 3);
    add_background_object(create_tbwall8_2632(2648, 1984), 3);
    add_background_object(create_tbsolidblack_2710(3072, 3520), 3);
    add_background_object(create_tbsolidblack_2710(2944, 4096), 3);
    add_background_object(create_tbfloor19_2635(2232, 3200), 3);
    add_background_object(create_tbfloor19_2635(2232, 2496), 3);
    add_background_object(create_tbfloor19_2635(2232, 2560), 3);
    add_background_object(create_tbfloor19_2635(2232, 2624), 3);
    add_background_object(create_tbwall8_2632(2240, 2336), 3);
    add_background_object(create_tbsolidblack_2710(1408, 2048), 3);
    add_background_object(create_tblongrailing2_2711(1728, 1728), 3);
    add_background_object(create_tblongrailing3_2712(1992, 1728), 3);
    add_background_object(create_tblongrailing_2729(1736, 1776), 3);
    add_background_object(create_tblongrailing_2729(1800, 1776), 3);
    add_background_object(create_tblongrailing_2729(1928, 1776), 3);
    add_background_object(create_tbwall6_2633(0, 1248), 3);
    add_background_object(create_tbfloor2_2642(1376, 1664), 3);
    add_background_object(create_tbfloor2_2642(1696, 1664), 3);
    add_background_object(create_backdrop36_2623(2112, 2496), 3);
    add_background_object(create_tbwall6_2633(0, 1184), 3);
    add_background_object(create_tbswitchpadright_2713(6912, 2848), 3);
    add_background_object(create_tbswitchpadfloor_2714(6928, 2848), 3);
    add_background_object(create_tbswitchpadfloor_2714(7024, 2976), 3);
    add_background_object(create_tbswitchpadleft_2715(7056, 2976), 3);
    add_background_object(create_tbwallshadow_2620(64, 1216), 3);
    add_background_object(create_tbwallshadow_2620(64, 1312), 3);
    add_background_object(create_tbcornercurve1_2659(-200, 3688), 3);
    add_background_object(create_tbfloor1_2636(-280, 3696), 3);
    add_background_object(create_tbfloor10_2644(-232, 3696), 3);
    add_background_object(create_tbfloor11_2641(-168, 3712), 3);
    add_background_object(create_tbfloor12_2648(-208, 3712), 3);
    add_background_object(create_tbfloor13_2650(-224, 3712), 3);
    add_background_object(create_tbfloor14_2652(-184, 3712), 3);
    add_background_object(create_tbfloor15_2646(-232, 3720), 3);
    add_background_object(create_tbfloor16_2639(-200, 3704), 3);
    add_background_object(create_tbfloor17_2638(-200, 3752), 3);
    add_background_object(create_tbfloor18_2653(-208, 3704), 3);
    add_background_object(create_tbfloor19_2635(-152, 3728), 3);
    add_background_object(create_tbfloor2_2642(-296, 3680), 3);
    add_background_object(create_tbfloor20_2637(-232, 3720), 3);
    add_background_object(create_tbfloor21_2654(-232, 3744), 3);
    add_background_object(create_tbfloor22_2657(-200, 3728), 3);
    add_background_object(create_tbfloor3_2656(-184, 3728), 3);
    add_background_object(create_tbfloor4_2643(-224, 3720), 3);
    add_background_object(create_tbfloor5_2647(-248, 3712), 3);
    add_background_object(create_tbfloor6_2649(-256, 3688), 3);
    add_background_object(create_tbfloor7_2645(-248, 3704), 3);
    add_background_object(create_tbfloor8_2640(-240, 3688), 3);
    add_background_object(create_tbfloor9_2651(-240, 3712), 3);
    add_background_object(create_tbladder_2658(-224, 3720), 3);
    add_background_object(create_tbliftback_2619(-248, 3712), 3);
    add_background_object(create_tblongrailing_2729(-200, 3712), 3);
    add_background_object(create_tblongrailing2_2711(-248, 3712), 3);
    add_background_object(create_tblongrailing3_2712(-232, 3752), 3);
    add_background_object(create_tbsyntaxpanel1_2624(-272, 3712), 3);
    add_background_object(create_tbsyntaxpanel2_2634(1936, 3280), 3);
    add_background_object(create_tbtunnelbottom1_2598(-288, 3712), 3);
    add_background_object(create_tbtunnelbottom2_2610(-248, 3728), 3);
    add_background_object(create_tbtunnelbottom3_2608(-272, 3752), 3);
    add_background_object(create_tbtunnelbottom4_2606(-256, 3800), 3);
    add_background_object(create_tbtunnelbottom5_2612(-224, 3760), 3);
    add_background_object(create_tbtunnelbottom6_2613(-288, 3752), 3);
    add_background_object(create_tbtunnelbottom7_2615(-296, 3760), 3);
    add_background_object(create_tbtunneltop1_2599(-240, 3760), 3);
    add_background_object(create_tbtunneltop2_2609(-208, 3736), 3);
    add_background_object(create_tbtunneltop3_2607(-248, 3760), 3);
    add_background_object(create_tbtunneltop4_2605(-256, 3768), 3);
    add_background_object(create_tbtunneltop5_2611(-256, 3736), 3);
    add_background_object(create_tbtunneltop6_2601(-240, 3752), 3);
    add_background_object(create_tbtunneltop7_2614(-256, 3712), 3);
    add_background_object(create_tbtunnelwall_2600(-240, 3744), 3);
    add_background_object(create_tbwall1_2597(-448, 3720), 3);
    add_background_object(create_tbwall10_2717(-408, 3720), 3);
    add_background_object(create_tbwall11_2719(-424, 3760), 3);
    add_background_object(create_tbwall12_2721(-400, 3728), 3);
    add_background_object(create_tbwall13_2718(-432, 3736), 3);
    add_background_object(create_tbwall14_2701(-408, 3744), 3);
    add_background_object(create_tbwall15_2720(-440, 3784), 3);
    add_background_object(create_tbwall16_2722(-416, 3752), 3);
    add_background_object(create_tbwall17_2727(-400, 3752), 3);
    add_background_object(create_tbwall18_2702(-408, 3744), 3);
    add_background_object(create_tbwall19_2723(-408, 3760), 3);
    add_background_object(create_tbwall2_2602(-424, 3760), 3);
    add_background_object(create_tbwall20_2725(-392, 3776), 3);
    add_background_object(create_tbwall21_2726(-392, 3776), 3);
    add_background_object(create_tbwall22_2724(-416, 3768), 3);
    add_background_object(create_tbwall23_2728(-368, 3752), 3);
    add_background_object(create_tbwall3_2595(-424, 3768), 3);
    add_background_object(create_tbwall4_2596(-416, 3768), 3);
    add_background_object(create_tbwall5_2618(-400, 3768), 3);
    add_background_object(create_tbwall6_2633(-400, 3784), 3);
    add_background_object(create_tbwall7_2660(-432, 3784), 3);
    add_background_object(create_tbwall8_2632(-384, 3792), 3);
    add_background_object(create_tbwall9_2716(-400, 3752), 3);
    add_background_object(create_tbwalledge1_2603(-352, 3680), 3);
    add_background_object(create_tbwalledge2_2616(-352, 3680), 3);
    add_background_object(create_tbwalledge3_2622(-328, 3688), 3);
    add_background_object(create_tbwalledge4_2621(-320, 3680), 3);
    add_background_object(create_tbwalllight_2604(-280, 3752), 3);
    add_background_object(create_tbwalllight2_2752(-280, 3728), 3);
    add_background_object(create_tbwalllight3_2617(-288, 3776), 3);
    add_background_object(create_tbwallshadow_2620(-288, 3808), 3);
    add_background_object(create_watervent_746(-384, 3680), 3);
    add_background_object(create_tbwall8_2632(3072, 3840), 3);
    add_background_object(create_tbwall8_2632(3776, 3840), 3);
    add_background_object(create_tbwall15_2720(3136, 3776), 3);
    add_background_object(create_tbwall15_2720(3200, 3776), 3);
    add_background_object(create_tbwall15_2720(3264, 3776), 3);
    add_background_object(create_tbwall15_2720(3648, 3776), 3);
    add_background_object(create_tbwall15_2720(3712, 3776), 3);
    add_background_object(create_tbwall15_2720(3776, 3776), 3);
    add_background_object(create_tbwall15_2720(3072, 3776), 3);
    add_background_object(create_tbwall13_2718(3072, 4032), 3);
    add_background_object(create_tbwall13_2718(3264, 4032), 3);
    add_background_object(create_tbwall13_2718(3200, 4064), 3);
    add_background_object(create_tbwall13_2718(3136, 4064), 3);
    add_background_object(create_tbwall13_2718(3392, 4032), 3);
    add_background_object(create_tbwall13_2718(3328, 4032), 3);
    add_background_object(create_tbwall13_2718(3520, 4032), 3);
    add_background_object(create_tbwall13_2718(3456, 4032), 3);
    add_background_object(create_tbwall13_2718(3712, 4064), 3);
    add_background_object(create_tbwall13_2718(3584, 4032), 3);
    add_background_object(create_tbwall13_2718(3776, 4032), 3);
    add_background_object(create_tbsolidblack_2710(3072, 3648), 3);
    add_background_object(create_tbsolidblack_2710(3200, 3648), 3);
    add_background_object(create_tbsolidblack_2710(3584, 3648), 3);
    add_background_object(create_tbsolidblack_2710(3712, 3648), 3);
    add_background_object(create_tbwall11_2719(3072, 4160), 3);
    add_background_object(create_tbsolidblack_2710(3072, 4224), 3);
    add_background_object(create_tbsolidblack_2710(3200, 4224), 3);
    add_background_object(create_tbsolidblack_2710(3328, 4224), 3);
    add_background_object(create_tbsolidblack_2710(3456, 4224), 3);
    add_background_object(create_tbsolidblack_2710(3584, 4224), 3);
    add_background_object(create_tbsolidblack_2710(3712, 4224), 3);
    add_background_object(create_tbwall13_2718(3648, 4064), 3);
    add_background_object(create_tbwall15_2720(3584, 3776), 3);
    add_background_object(create_tbwall11_2719(3136, 4160), 3);
    add_background_object(create_tbwall11_2719(3200, 4160), 3);
    add_background_object(create_tbwall11_2719(3264, 4160), 3);
    add_background_object(create_tbwall11_2719(3328, 4160), 3);
    add_background_object(create_tbwall11_2719(3392, 4160), 3);
    add_background_object(create_tbwall11_2719(3456, 4160), 3);
    add_background_object(create_tbwall11_2719(3520, 4160), 3);
    add_background_object(create_tbwall11_2719(3584, 4160), 3);
    add_background_object(create_tbwall11_2719(3648, 4160), 3);
    add_background_object(create_tbwall11_2719(3712, 4160), 3);
    add_background_object(create_tbwall11_2719(3776, 4160), 3);
    add_background_object(create_tbwall6_2633(0, 1120), 3);
    add_background_object(create_tbwall11_2719(-64, 1408), 3);
    add_background_object(create_tbfloor17_2638(64, 1152), 3);
    add_background_object(create_tbwall11_2719(0, 1408), 3);
    add_background_object(create_tbwall20_2725(1408, 1920), 3);
    add_background_object(create_tbwall12_2721(1408, 1984), 3);
    add_background_object(create_tbwall20_2725(1472, 1984), 3);
    add_background_object(create_tbwall12_2721(1472, 2048), 3);
    add_background_object(create_tbsolidblack_2710(-64, 1472), 3);
    add_background_object(create_tbsolidblack_2710(1408, 2176), 3);
    add_background_object(create_tbsolidblack_2710(-64, 1600), 3);
    add_background_object(create_tbwall11_2719(1600, 2112), 3);
    add_background_object(create_tbwall11_2719(1664, 2112), 3);
    add_background_object(create_tbwall20_2725(1536, 2048), 3);
    add_background_object(create_tbwall12_2721(1536, 2112), 3);
    add_background_object(create_tbsolidblack_2710(1536, 2176), 3);
    add_background_object(create_tbsolidblack_2710(1664, 2176), 3);
    add_background_object(create_tbsolidblack_2710(-64, 1728), 3);
    add_background_object(create_tbsolidblack_2710(1408, 2304), 3);
    add_background_object(create_tbsolidblack_2710(1536, 2304), 3);
    add_background_object(create_tbsolidblack_2710(1664, 2304), 3);
    add_background_object(create_tbwall11_2719(1728, 2112), 3);
    add_background_object(create_tbwall11_2719(1792, 2112), 3);
    add_background_object(create_tbsolidblack_2710(1792, 2176), 3);
    add_background_object(create_tbsolidblack_2710(1792, 2304), 3);
    add_background_object(create_tbwall11_2719(1856, 2112), 3);
    add_background_object(create_tbwall11_2719(1920, 2112), 3);
    add_background_object(create_tbsolidblack_2710(1920, 2176), 3);
    add_background_object(create_tbsolidblack_2710(1920, 2304), 3);
    add_background_object(create_tbwall11_2719(1984, 2112), 3);
    add_background_object(create_tbfloor2_2642(2016, 1664), 3);
    add_background_object(create_tbwall11_2719(2048, 2112), 3);
    add_background_object(create_tbwall11_2719(2112, 2112), 3);
    add_background_object(create_tbwall6_2633(2112, 2048), 3);
    add_background_object(create_tbwall6_2633(2048, 2048), 3);
    add_background_object(create_tbfloor20_2637(2104, 1856), 3);
    add_background_object(create_tbfloor17_2638(2104, 1904), 3);
    add_background_object(create_tbfloor19_2635(2104, 1880), 3);
    add_background_object(create_tbfloor2_2642(2136, 1904), 3);
    add_background_object(create_tbfloor1_2636(2136, 1856), 3);
    add_background_object(create_tbfloor15_2646(2392, 1912), 3);
    add_background_object(create_tbfloor12_2648(2392, 1856), 3);
    add_background_object(create_tbfloor13_2650(2520, 1944), 3);
    add_background_object(create_tbfloor10_2644(2520, 1888), 3);
    add_background_object(create_tbfloor16_2639(1632, 1664), 3);
    add_background_object(create_tbfloor16_2639(1952, 1664), 3);
    add_background_object(create_tbfloor16_2639(2264, 1664), 3);
    add_background_object(create_tbfloor16_2639(2328, 1664), 3);
    add_background_object(create_tbfloor15_2646(2392, 1672), 3);
    add_background_object(create_tbfloor13_2650(2520, 1704), 3);
    add_background_object(create_tbwall20_2725(2240, 2112), 3);
    add_background_object(create_tbwall11_2719(2176, 2112), 3);
    add_background_object(create_tbwall19_2723(2240, 2304), 3);
    add_background_object(create_tbwall15_2720(2176, 2304), 3);
    add_background_object(create_tbwall15_2720(2112, 2304), 3);
    add_background_object(create_tbwall16_2722(2048, 2304), 3);
    add_background_object(create_tbwall9_2716(2048, 2368), 3);
    add_background_object(create_tbwall9_2716(2048, 2432), 3);
    add_background_object(create_tbwall9_2716(2048, 2496), 3);
    add_background_object(create_tbwall21_2726(2240, 2496), 3);
    add_background_object(create_tbfloor19_2635(2208, 2496), 3);
    add_background_object(create_tbfloor19_2635(2208, 2560), 3);
    add_background_object(create_tbfloor20_2637(2208, 2496), 3);
    add_background_object(create_tbwall11_2719(2304, 2496), 3);
    add_background_object(create_tbwall11_2719(2368, 2496), 3);
    add_background_object(create_tbwall10_2717(2240, 2560), 3);
    add_background_object(create_tbwall9_2716(2048, 2560), 3);
    add_background_object(create_tbwall9_2716(2048, 2624), 3);
    add_background_object(create_tbsolidblack_2710(1920, 2432), 3);
    add_background_object(create_tbsolidblack_2710(1920, 2560), 3);
    add_background_object(create_tbsolidblack_2710(2304, 2560), 3);
    add_background_object(create_tbwall10_2717(2240, 2624), 3);
    add_background_object(create_tbfloor19_2635(2208, 2624), 3);
    add_background_object(create_tbsolidblack_2710(1792, 2432), 3);
    add_background_object(create_tbsolidblack_2710(1792, 2560), 3);
    add_background_object(create_tbfloor19_2635(2232, 2688), 3);
    add_background_object(create_tbfloor19_2635(2232, 2752), 3);
    add_background_object(create_tbfloor19_2635(2232, 2816), 3);
    add_background_object(create_tbfloor19_2635(2232, 2880), 3);
    add_background_object(create_tbfloor19_2635(2208, 2688), 3);
    add_background_object(create_tbwall10_2717(2240, 2688), 3);
    add_background_object(create_tbsolidblack_2710(2304, 2688), 3);
    add_background_object(create_tbwall10_2717(2240, 2752), 3);
    add_background_object(create_tbfloor19_2635(2208, 2752), 3);
    add_background_object(create_tbfloor19_2635(2208, 2816), 3);
    add_background_object(create_tbwall10_2717(2240, 2816), 3);
    add_background_object(create_tbsolidblack_2710(2304, 2816), 3);
    add_background_object(create_tbwall10_2717(2240, 2880), 3);
    add_background_object(create_tbfloor19_2635(2208, 2880), 3);
    add_background_object(create_tbfloor19_2635(2232, 2944), 3);
    add_background_object(create_tbfloor19_2635(2232, 3008), 3);
    add_background_object(create_tbfloor19_2635(2208, 2944), 3);
    add_background_object(create_tbwall10_2717(2240, 2944), 3);
    add_background_object(create_tbsolidblack_2710(2304, 2944), 3);
    add_background_object(create_tbwall10_2717(2240, 3008), 3);
    add_background_object(create_tbfloor19_2635(2208, 3008), 3);
    add_background_object(create_tbfloor19_2635(2232, 3072), 3);
    add_background_object(create_tbfloor19_2635(2232, 3136), 3);
    add_background_object(create_tbfloor19_2635(2208, 3072), 3);
    add_background_object(create_tbwall10_2717(2240, 3072), 3);
    add_background_object(create_tbwall10_2717(2240, 3136), 3);
    add_background_object(create_tbfloor19_2635(2208, 3136), 3);
    add_background_object(create_tbfloor19_2635(2208, 3200), 3);
    add_background_object(create_tbfloor17_2638(2208, 3200), 3);
    add_background_object(create_tbwall22_2724(2240, 3200), 3);
    add_background_object(create_tbwall9_2716(2048, 2688), 3);
    add_background_object(create_tbwall9_2716(2048, 2752), 3);
    add_background_object(create_tbwall9_2716(2048, 2816), 3);
    add_background_object(create_tbwall9_2716(2048, 2880), 3);
    add_background_object(create_tbsolidblack_2710(1920, 2688), 3);
    add_background_object(create_tbsolidblack_2710(1920, 2816), 3);
    add_background_object(create_tbsolidblack_2710(1792, 2688), 3);
    add_background_object(create_tbsolidblack_2710(1792, 2816), 3);
    add_background_object(create_tbwall9_2716(2048, 2944), 3);
    add_background_object(create_tbwall9_2716(2048, 3008), 3);
    add_background_object(create_tbwall9_2716(2048, 3072), 3);
    add_background_object(create_tbwall9_2716(2048, 3136), 3);
    add_background_object(create_tbsolidblack_2710(1920, 2944), 3);
    add_background_object(create_tbsolidblack_2710(1920, 3072), 3);
    add_background_object(create_tbsolidblack_2710(1792, 2944), 3);
    add_background_object(create_tbsolidblack_2710(1792, 3072), 3);
    add_background_object(create_tbwall11_2719(2176, 3584), 3);
    add_background_object(create_tbwall11_2719(2112, 3584), 3);
    add_background_object(create_tbsolidblack_2710(2048, 3648), 3);
    add_background_object(create_tbsolidblack_2710(2176, 3648), 3);
    add_background_object(create_tbwall19_2723(2048, 3200), 3);
    add_background_object(create_tbwall15_2720(1920, 3200), 3);
    add_background_object(create_tbwall15_2720(1984, 3200), 3);
    add_background_object(create_tbfloor19_2635(2232, 3456), 3);
    add_background_object(create_tbfloor19_2635(2232, 3520), 3);
    add_background_object(create_tbfloor19_2635(2208, 3456), 3);
    add_background_object(create_tbfloor19_2635(2208, 3520), 3);
    add_background_object(create_tbfloor20_2637(2208, 3456), 3);
    add_background_object(create_tbwall12_2721(2048, 3584), 3);
    add_background_object(create_tbwall9_2716(2048, 3520), 3);
    add_background_object(create_tbsolidblack_2710(1920, 3648), 3);
    add_background_object(create_tbsolidblack_2710(1920, 3520), 3);
    add_background_object(create_tbwall20_2725(2048, 3456), 3);
    add_background_object(create_tbwall11_2719(1920, 3456), 3);
    add_background_object(create_tbwall11_2719(1984, 3456), 3);
    add_background_object(create_tbsolidblack_2710(1792, 3200), 3);
    add_background_object(create_tbsolidblack_2710(1792, 3328), 3);
    add_background_object(create_tbsolidblack_2710(1792, 3456), 3);
    add_background_object(create_tbsolidblack_2710(1536, 3712), 3);
    add_background_object(create_tbsolidblack_2710(1792, 3584), 3);
    add_background_object(create_tbsolidblack_2710(1664, 2432), 3);
    add_background_object(create_tbsolidblack_2710(1664, 2560), 3);
    add_background_object(create_tbsolidblack_2710(1664, 2688), 3);
    add_background_object(create_tbsolidblack_2710(1664, 2816), 3);
    add_background_object(create_tbsolidblack_2710(1664, 2944), 3);
    add_background_object(create_tbsolidblack_2710(1664, 3072), 3);
    add_background_object(create_tbsolidblack_2710(1664, 3200), 3);
    add_background_object(create_tbsolidblack_2710(1664, 3328), 3);
    add_background_object(create_tbsolidblack_2710(1664, 3456), 3);
    add_background_object(create_tbsolidblack_2710(1408, 3712), 3);
    add_background_object(create_tbsolidblack_2710(1664, 3584), 3);
    add_background_object(create_tbwall12_2721(1856, 3456), 3);
    add_background_object(create_tbwall16_2722(1856, 3200), 3);
    add_background_object(create_tbwall9_2716(1856, 3264), 3);
    add_background_object(create_tbwall9_2716(1856, 3328), 3);
    add_background_object(create_tbwall9_2716(1856, 3392), 3);
    add_background_object(create_tbwall17_2727(2240, 3584), 3);
    add_background_object(create_tbwall10_2717(2240, 3520), 3);
    add_background_object(create_tbwall21_2726(2240, 3456), 3);
    add_background_object(create_tbwall12_2721(2304, 3584), 3);
    add_background_object(create_tbwall9_2716(2304, 3520), 3);
    add_background_object(create_tbwall20_2725(2304, 3456), 3);
    add_background_object(create_tbsolidblack_2710(2304, 3648), 3);
    add_background_object(create_tbsolidblack_2710(2432, 3648), 3);
    add_background_object(create_tbsolidblack_2710(2944, 3648), 3);
    add_background_object(create_tbwall15_2720(3008, 3200), 3);
    add_background_object(create_tbsolidblack_2710(2944, 3072), 3);
    add_background_object(create_tbwall15_2720(2944, 3200), 3);
    add_background_object(create_tbwall13_2718(3008, 3456), 3);
    add_background_object(create_tbwall13_2718(2944, 3456), 3);
    add_background_object(create_tbwall11_2719(3008, 3584), 3);
    add_background_object(create_tbwall11_2719(2944, 3584), 3);
    add_background_object(create_tbwall15_2720(2432, 3200), 3);
    add_background_object(create_tbsolidblack_2710(2432, 3072), 3);
    add_background_object(create_tbwall15_2720(2560, 3200), 3);
    add_background_object(create_tbwall13_2718(2496, 3456), 3);
    add_background_object(create_tbwall13_2718(2432, 3456), 3);
    add_background_object(create_tbwall11_2719(2432, 3584), 3);
    add_background_object(create_tbwall11_2719(2560, 3584), 3);
    add_background_object(create_tbsolidblack_2710(2304, 3072), 3);
    add_background_object(create_tbwall15_2720(2304, 3200), 3);
    add_background_object(create_tbwall15_2720(2368, 3200), 3);
    add_background_object(create_tbwall13_2718(2368, 3456), 3);
    add_background_object(create_tbwall11_2719(2368, 3584), 3);
    add_background_object(create_tbsolidblack_2710(2560, 3648), 3);
    add_background_object(create_tbwall13_2718(2624, 3456), 3);
    add_background_object(create_tbwall13_2718(2560, 3456), 3);
    add_background_object(create_tbwall11_2719(2496, 3584), 3);
    add_background_object(create_tbwall11_2719(2624, 3584), 3);
    add_background_object(create_tbsolidblack_2710(2688, 3648), 3);
    add_background_object(create_tbwall13_2718(2752, 3456), 3);
    add_background_object(create_tbwall13_2718(2688, 3456), 3);
    add_background_object(create_tbwall11_2719(2688, 3584), 3);
    add_background_object(create_tbwall11_2719(2816, 3584), 3);
    add_background_object(create_tbsolidblack_2710(2816, 3648), 3);
    add_background_object(create_tbwall13_2718(2880, 3456), 3);
    add_background_object(create_tbwall13_2718(2816, 3456), 3);
    add_background_object(create_tbwall11_2719(2752, 3584), 3);
    add_background_object(create_tbwall11_2719(2880, 3584), 3);
    add_background_object(create_tbwall15_2720(2688, 3200), 3);
    add_background_object(create_tbsolidblack_2710(2688, 3072), 3);
    add_background_object(create_tbwall15_2720(2816, 3200), 3);
    add_background_object(create_tbsolidblack_2710(2560, 3072), 3);
    add_background_object(create_tbwall15_2720(2496, 3200), 3);
    add_background_object(create_tbwall15_2720(2624, 3200), 3);
    add_background_object(create_tbwall15_2720(2752, 3200), 3);
    add_background_object(create_tbsolidblack_2710(2816, 3072), 3);
    add_background_object(create_tbwall15_2720(2880, 3200), 3);
    add_background_object(create_tbwall8_2632(2944, 3264), 3);
    add_background_object(create_tbwall8_2632(2880, 3264), 3);
    add_background_object(create_tbwall8_2632(2816, 3264), 3);
    add_background_object(create_tbwall8_2632(2368, 3264), 3);
    add_background_object(create_tbwall11_2719(2432, 2496), 3);
    add_background_object(create_tbwall11_2719(2496, 2496), 3);
    add_background_object(create_tbsolidblack_2710(2432, 2560), 3);
    add_background_object(create_tbsolidblack_2710(2560, 2560), 3);
    add_background_object(create_tbwall11_2719(2560, 2496), 3);
    add_background_object(create_tbwall11_2719(2624, 2496), 3);
    add_background_object(create_tbsolidblack_2710(2432, 2688), 3);
    add_background_object(create_tbsolidblack_2710(2432, 2816), 3);
    add_background_object(create_tbsolidblack_2710(2432, 2944), 3);
    add_background_object(create_tbsolidblack_2710(2560, 2688), 3);
    add_background_object(create_tbsolidblack_2710(2560, 2816), 3);
    add_background_object(create_tbsolidblack_2710(2560, 2944), 3);
    add_background_object(create_tbfloor2_2642(2648, 1728), 3);
    add_background_object(create_tbfloor2_2642(2648, 1968), 3);
    add_background_object(create_tbfloor1_2636(2648, 1920), 3);
    add_background_object(create_tbfloor2_2642(3008, 1728), 3);
    add_background_object(create_tbfloor18_2653(2904, 1968), 3);
    add_background_object(create_tbfloor21_2654(2904, 1920), 3);
    add_background_object(create_tbsolidblack_2710(2688, 2560), 3);
    add_background_object(create_tbwall11_2719(2688, 2496), 3);
    add_background_object(create_tbwall11_2719(2752, 2496), 3);
    add_background_object(create_tbsolidblack_2710(2688, 2688), 3);
    add_background_object(create_tbsolidblack_2710(2688, 2816), 3);
    add_background_object(create_tbsolidblack_2710(2688, 2944), 3);
    add_background_object(create_tbsolidblack_2710(2816, 2432), 3);
    add_background_object(create_tbwall11_2719(2880, 2368), 3);
    add_background_object(create_tbsolidblack_2710(2816, 2560), 3);
    add_background_object(create_tbsolidblack_2710(2816, 2688), 3);
    add_background_object(create_tbsolidblack_2710(2816, 2816), 3);
    add_background_object(create_tbsolidblack_2710(2816, 2944), 3);
    add_background_object(create_tbsolidblack_2710(2944, 2432), 3);
    add_background_object(create_tbwall11_2719(2944, 2368), 3);
    add_background_object(create_tbwall11_2719(3008, 2368), 3);
    add_background_object(create_tbsolidblack_2710(2944, 2560), 3);
    add_background_object(create_tbsolidblack_2710(2944, 2688), 3);
    add_background_object(create_tbsolidblack_2710(2944, 2816), 3);
    add_background_object(create_tbsolidblack_2710(2944, 2944), 3);
    add_background_object(create_tbwall8_2632(2816, 2304), 3);
    add_background_object(create_tbwall6_2633(2816, 2240), 3);
    add_background_object(create_tbwall6_2633(3008, 2176), 3);
    add_background_object(create_tbwall8_2632(3200, 2176), 3);
    add_background_object(create_tbwall6_2633(3200, 2112), 3);
    add_background_object(create_tbsolidblack_2710(3072, 2432), 3);
    add_background_object(create_tbwall11_2719(3072, 2368), 3);
    add_background_object(create_tbwall11_2719(3136, 2368), 3);
    add_background_object(create_tbsolidblack_2710(3072, 2560), 3);
    add_background_object(create_tbsolidblack_2710(3072, 2688), 3);
    add_background_object(create_tbsolidblack_2710(3072, 2816), 3);
    add_background_object(create_tbsolidblack_2710(3072, 2944), 3);
    add_background_object(create_tbsolidblack_2710(3200, 2432), 3);
    add_background_object(create_tbwall11_2719(3200, 2368), 3);
    add_background_object(create_tbwall11_2719(3264, 2368), 3);
    add_background_object(create_tbsolidblack_2710(3200, 2560), 3);
    add_background_object(create_tbsolidblack_2710(3200, 2688), 3);
    add_background_object(create_tbsolidblack_2710(3200, 2816), 3);
    add_background_object(create_tbsolidblack_2710(3200, 2944), 3);
    add_background_object(create_tbsolidblack_2710(3328, 2432), 3);
    add_background_object(create_tbwall11_2719(3328, 2368), 3);
    add_background_object(create_tbsolidblack_2710(3328, 2560), 3);
    add_background_object(create_tbsolidblack_2710(3328, 2688), 3);
    add_background_object(create_tbsolidblack_2710(3328, 2816), 3);
    add_background_object(create_tbsolidblack_2710(3328, 2944), 3);
    add_background_object(create_tbwall17_2727(3520, 2368), 3);
    add_background_object(create_tbwall10_2717(3520, 2304), 3);
    add_background_object(create_tbwall10_2717(3392, 2112), 3);
    add_background_object(create_tbwall10_2717(3392, 2048), 3);
    add_background_object(create_tbwall21_2726(3392, 1984), 3);
    add_background_object(create_tbsolidblack_2710(3456, 2048), 3);
    add_background_object(create_tbwall11_2719(3456, 1984), 3);
    add_background_object(create_tbwall11_2719(3520, 1984), 3);
    add_background_object(create_tbsolidblack_2710(3456, 2432), 3);
    add_background_object(create_tbsolidblack_2710(3456, 2560), 3);
    add_background_object(create_tbsolidblack_2710(3456, 2688), 3);
    add_background_object(create_tbsolidblack_2710(3456, 2816), 3);
    add_background_object(create_tbsolidblack_2710(3456, 2944), 3);
    add_background_object(create_tbfloor2_2642(3360, 1728), 3);
    add_background_object(create_tbsolidblack_2710(3584, 2048), 3);
    add_background_object(create_tbwall11_2719(3584, 1984), 3);
    add_background_object(create_tbsolidblack_2710(3584, 2176), 3);
    add_background_object(create_tbfloor18_2653(4576, 1728), 3);
    add_background_object(create_tbwall20_2725(3648, 1984), 3);
    add_background_object(create_tbwall9_2716(3648, 2048), 3);
    add_background_object(create_tbsolidblack_2710(3584, 2304), 3);
    add_background_object(create_tbsolidblack_2710(3584, 2432), 3);
    add_background_object(create_tbsolidblack_2710(3584, 2560), 3);
    add_background_object(create_tbwall12_2721(3008, 4160), 3);
    add_background_object(create_tbwall9_2716(3008, 4096), 3);
    add_background_object(create_tbwall20_2725(3008, 4032), 3);
    add_background_object(create_tbsolidblack_2710(2944, 4224), 3);
    add_background_object(create_tbwall11_2719(2944, 4032), 3);
    add_background_object(create_tbsolidblack_2710(2816, 4096), 3);
    add_background_object(create_tbsolidblack_2710(2816, 4224), 3);
    add_background_object(create_tbwall11_2719(1984, 4032), 3);
    add_background_object(create_tbwall11_2719(1920, 4032), 3);
    add_background_object(create_tbwall15_2720(1984, 3776), 3);
    add_background_object(create_tbwall15_2720(2944, 3776), 3);
    add_background_object(create_tbwall15_2720(3008, 3776), 3);
    add_background_object(create_tbwall15_2720(1920, 3776), 3);
    add_background_object(create_tbwall15_2720(1984, 3776), 3);
    add_background_object(create_tbwall15_2720(2944, 3776), 3);
    add_background_object(create_tbwall15_2720(3008, 3776), 3);
    add_background_object(create_tbsolidblack_2710(3840, 4096), 3);
    add_background_object(create_tbsolidblack_2710(3840, 4224), 3);
    add_background_object(create_tbwall11_2719(3904, 4032), 3);
    add_background_object(create_tbwall15_2720(3904, 3776), 3);
    add_background_object(create_tbwall15_2720(3840, 3776), 3);
    add_background_object(create_tbwall21_2726(3840, 4032), 3);
    add_background_object(create_tbwall10_2717(3840, 4096), 3);
    add_background_object(create_tbwall17_2727(3840, 4160), 3);
    add_background_object(create_tbwall19_2723(3328, 3776), 3);
    add_background_object(create_tbwall9_2716(3328, 3712), 3);
    add_background_object(create_tbwall9_2716(3328, 3648), 3);
    add_background_object(create_tbwall22_2724(3520, 3776), 3);
    add_background_object(create_tbwall10_2717(3520, 3712), 3);
    add_background_object(create_tbwall10_2717(3520, 3648), 3);
    add_background_object(create_tbwall9_2716(3328, 3584), 3);
    add_background_object(create_tbwall10_2717(3520, 3584), 3);
    add_background_object(create_tbwall9_2716(3328, 3520), 3);
    add_background_object(create_tbwall10_2717(3520, 3520), 3);
    add_background_object(create_tbwall10_2717(3520, 3456), 3);
    add_background_object(create_tbwall10_2717(3520, 3392), 3);
    add_background_object(create_tbwall10_2717(3520, 3328), 3);
    add_background_object(create_tbwall10_2717(3520, 3264), 3);
    add_background_object(create_tbwall15_2720(3136, 3200), 3);
    add_background_object(create_tbsolidblack_2710(3072, 3072), 3);
    add_background_object(create_tbwall15_2720(3072, 3200), 3);
    add_background_object(create_tbwall15_2720(3264, 3200), 3);
    add_background_object(create_tbsolidblack_2710(3200, 3072), 3);
    add_background_object(create_tbwall15_2720(3200, 3200), 3);
    add_background_object(create_tbwall15_2720(3392, 3200), 3);
    add_background_object(create_tbsolidblack_2710(3328, 3072), 3);
    add_background_object(create_tbwall15_2720(3328, 3200), 3);
    add_background_object(create_tbsolidblack_2710(3456, 3072), 3);
    add_background_object(create_tbwall15_2720(3456, 3200), 3);
    add_background_object(create_tbwall23_2728(3520, 3200), 3);
    add_background_object(create_tbwall20_2725(3328, 3456), 3);
    add_background_object(create_tbwall21_2726(3072, 3456), 3);
    add_background_object(create_tbwall10_2717(3072, 3520), 3);
    add_background_object(create_tbwall17_2727(3072, 3584), 3);
    add_background_object(create_tbsolidblack_2710(3200, 3520), 3);
    add_background_object(create_tbsolidblack_2710(3840, 3648), 3);
    add_background_object(create_tbsolidblack_2710(3584, 3520), 3);
    add_background_object(create_tbsolidblack_2710(3712, 3520), 3);
    add_background_object(create_tbsolidblack_2710(3840, 3520), 3);
    add_background_object(create_tbsolidblack_2710(3584, 3392), 3);
    add_background_object(create_tbsolidblack_2710(3712, 3392), 3);
    add_background_object(create_tbsolidblack_2710(3840, 3392), 3);
    add_background_object(create_tbsolidblack_2710(3584, 3264), 3);
    add_background_object(create_tbsolidblack_2710(3712, 3264), 3);
    add_background_object(create_tbsolidblack_2710(3840, 3264), 3);
    add_background_object(create_tbsolidblack_2710(3584, 3136), 3);
    add_background_object(create_tbsolidblack_2710(3712, 3136), 3);
    add_background_object(create_tbsolidblack_2710(3840, 3136), 3);
    add_background_object(create_tbsolidblack_2710(3584, 3008), 3);
    add_background_object(create_tbsolidblack_2710(3712, 3008), 3);
    add_background_object(create_tbsolidblack_2710(3840, 3008), 3);
    add_background_object(create_tbsolidblack_2710(3584, 2880), 3);
    add_background_object(create_tbsolidblack_2710(3712, 2880), 3);
    add_background_object(create_tbsolidblack_2710(3840, 2880), 3);
    add_background_object(create_tbwall13_2718(3200, 3488), 3);
    add_background_object(create_tbwall20_2725(3136, 3456), 3);
    add_background_object(create_tbwall21_2726(3264, 3456), 3);
    add_background_object(create_tbwall11_2719(3200, 3520), 3);
    add_background_object(create_tbwall17_2727(3264, 3520), 3);
    add_background_object(create_tbwall12_2721(3136, 3520), 3);
    add_background_object(create_tbsyntaxpanel2_2634(2368, 2312), 3);
    add_background_object(create_tbsolidblack_2710(2048, 2176), 3);
    add_background_object(create_tbsolidblack_2710(2176, 2176), 3);
    add_background_object(create_tbwall9_2716(2240, 2176), 3);
    add_background_object(create_tbwall9_2716(2240, 2240), 3);
    add_background_object(create_tbwall21_2726(2816, 2368), 3);
    add_background_object(create_tbwall10_2717(2816, 2432), 3);
    add_background_object(create_tbwall17_2727(2816, 2496), 3);
    add_background_object(create_tbwall6_2633(2456, 2240), 3);
    add_background_object(create_tbwall6_2633(2560, 2240), 3);
    add_background_object(create_tbwall6_2633(2624, 2240), 3);
    add_background_object(create_tbwall6_2633(2456, 2176), 3);
    add_background_object(create_tbwall6_2633(2456, 2112), 3);
    add_background_object(create_tbwall6_2633(2584, 2048), 3);
    add_background_object(create_tbwall6_2633(2456, 2048), 3);
    add_background_object(create_tbwall6_2633(2648, 2048), 3);
    add_background_object(create_tbwall6_2633(2688, 2240), 3);
    add_background_object(create_tbwall6_2633(2752, 2240), 3);
    add_background_object(create_tbwall6_2633(2520, 2048), 3);
    add_background_object(create_tbladder_2658(2520, 2240), 3);
    add_background_object(create_tbladder_2658(2520, 2272), 3);
    add_background_object(create_tbladder_2658(2520, 2304), 3);
    add_background_object(create_tbladder_2658(2520, 2336), 3);
    add_background_object(create_tbladder_2658(2520, 2368), 3);
    add_background_object(create_tbladder_2658(2520, 2400), 3);
    add_background_object(create_tbwall9_2716(3648, 2112), 3);
    add_background_object(create_tbwall9_2716(3648, 2176), 3);
    add_background_object(create_tbwall9_2716(3648, 2240), 3);
    add_background_object(create_tbwall9_2716(3648, 2304), 3);
    add_background_object(create_tbwall9_2716(3648, 2368), 3);
    add_background_object(create_tbwall9_2716(3648, 2432), 3);
    add_background_object(create_tbwall9_2716(3648, 2496), 3);
    add_background_object(create_tbwall9_2716(3648, 2560), 3);
    add_background_object(create_tbwall9_2716(3648, 2624), 3);
    add_background_object(create_tbfloor20_2637(3712, 2048), 3);
    add_background_object(create_tbfloor12_2648(3744, 2048), 3);
    add_background_object(create_tbfloor10_2644(3872, 2080), 3);
    add_background_object(create_tbfloor3_2656(4000, 2112), 3);
    add_background_object(create_tbfloor21_2654(4576, 2112), 3);
    add_background_object(create_tbwall6_2633(4608, 2112), 3);
    add_background_object(create_tbwall6_2633(4608, 2048), 3);
    add_background_object(create_tbwall6_2633(4608, 1984), 3);
    add_background_object(create_tbwall6_2633(4608, 1920), 3);
    add_background_object(create_tbwall6_2633(4608, 1856), 3);
    add_background_object(create_tbwall6_2633(4608, 1792), 3);
    add_background_object(create_tbcornercurve1_2659(4544, 2048), 3);
    add_background_object(create_tbcornercurve4_2753(4544, 1792), 3);
    add_background_object(create_tbcornercurve3_2754(3832, 1792), 3);
    add_background_object(create_tbfloor3_2656(4512, 2112), 3);
    add_background_object(create_tbwall6_2633(4608, 1728), 3);
    add_background_object(create_tbfloor16_2639(4512, 1728), 3);
    add_background_object(create_tbfloor7_2645(4384, 1736), 3);
    add_background_object(create_tbfloor6_2649(4192, 1800), 3);
    add_background_object(create_tbfloor13_2650(4064, 1800), 3);
    add_background_object(create_tbfloor15_2646(3872, 1736), 3);
    add_background_object(create_tbfloor17_2638(3840, 1728), 3);
    add_background_object(create_tbfloor18_2653(3680, 1728), 3);
    add_background_object(create_tbwall6_2633(3776, 1800), 3);
    add_background_object(create_tbwall6_2633(3776, 1736), 3);
    add_background_object(create_tbfloor3_2656(4320, 2112), 3);
    add_background_object(create_tbwall6_2633(3712, 1800), 3);
    add_background_object(create_tbwall6_2633(3712, 1736), 3);
    add_background_object(create_tbfloor16_2639(3304, 1728), 3);
    add_background_object(create_tbfloor16_2639(3616, 1728), 3);
    add_background_object(create_tbfloor16_2639(2952, 1728), 3);
    add_background_object(create_tbfloor16_2639(2896, 1728), 3);
    add_background_object(create_tbfloor16_2639(3256, 1728), 3);
    add_background_object(create_tbfloor1_2636(4064, 2112), 3);
    add_background_object(create_tbfloor3_2656(4448, 2112), 3);
    add_background_object(create_tbfloor3_2656(4384, 2112), 3);
    add_background_object(create_tbfloor16_2639(1312, 1664), 3);
    add_background_object(create_tbfloor13_2650(1184, 1640), 3);
    add_background_object(create_tbfloor14_2652(1120, 1608), 3);
    add_background_object(create_tbfloor14_2652(1056, 1576), 3);
    add_background_object(create_tbfloor14_2652(992, 1544), 3);
    add_background_object(create_tbfloor14_2652(928, 1512), 3);
    add_background_object(create_tbfloor14_2652(352, 1224), 3);
    add_background_object(create_tbfloor14_2652(288, 1192), 3);
    add_background_object(create_tbfloor15_2646(160, 1160), 3);
    add_background_object(create_tbfloor16_2639(96, 1152), 3);
    add_background_object(create_tbwall20_2725(64, 1408), 3);
    add_background_object(create_tbwall9_2716(64, 1472), 3);
    add_background_object(create_tbwall9_2716(64, 1536), 3);
    add_background_object(create_tbwall9_2716(64, 1600), 3);
    add_background_object(create_tbwall9_2716(64, 1664), 3);
    add_background_object(create_tbwall9_2716(64, 1728), 3);
    add_background_object(create_tbwall9_2716(64, 1792), 3);
    add_background_object(create_tbwall19_2723(64, 1856), 3);
    add_background_object(create_tbwall15_2720(0, 1856), 3);
    add_background_object(create_tbwall15_2720(-64, 1856), 3);
    add_background_object(create_tbfloor20_2637(128, 1408), 3);
    add_background_object(create_tbfloor12_2648(160, 1408), 3);
    add_background_object(create_tbfloor11_2641(288, 1440), 3);
    add_background_object(create_tbfloor11_2641(352, 1472), 3);
    add_background_object(create_tbfloor11_2641(928, 1760), 3);
    add_background_object(create_tbfloor11_2641(992, 1792), 3);
    add_background_object(create_tbfloor11_2641(1056, 1824), 3);
    add_background_object(create_tbfloor11_2641(1120, 1856), 3);
    add_background_object(create_tbfloor10_2644(1184, 1888), 3);
    add_background_object(create_tbfloor21_2654(1312, 1920), 3);
    add_background_object(create_tbwall21_2726(1344, 1920), 3);
    add_background_object(create_tbwall10_2717(1344, 1984), 3);
    add_background_object(create_tbwall10_2717(1344, 2048), 3);
    add_background_object(create_tbwall10_2717(1344, 2112), 3);
    add_background_object(create_tbwall10_2717(1344, 2176), 3);
    add_background_object(create_tbwall10_2717(1344, 2240), 3);
    add_background_object(create_tbwall10_2717(1344, 2304), 3);
    add_background_object(create_tbwall10_2717(1344, 2368), 3);
    add_background_object(create_tbtunneltop3_2607(800, 1504), 3);
    add_background_object(create_tbtunnelbottom3_2608(800, 1664), 3);
    add_background_object(create_tbtunnelwall_2600(848, 1600), 3);
    add_background_object(create_tbtunneltop3_2607(672, 1440), 3);
    add_background_object(create_tbtunnelbottom3_2608(672, 1600), 3);
    add_background_object(create_tbtunnelwall_2600(720, 1536), 3);
    add_background_object(create_tbfloor14_2652(864, 1480), 3);
    add_background_object(create_tbfloor14_2652(800, 1448), 3);
    add_background_object(create_tbfloor14_2652(736, 1416), 3);
    add_background_object(create_tbfloor14_2652(672, 1384), 3);
    add_background_object(create_tbfloor11_2641(672, 1632), 3);
    add_background_object(create_tbfloor11_2641(736, 1664), 3);
    add_background_object(create_tbfloor11_2641(800, 1696), 3);
    add_background_object(create_tbfloor11_2641(864, 1728), 3);
    add_background_object(create_tbtunneltop3_2607(544, 1376), 3);
    add_background_object(create_tbtunnelbottom3_2608(544, 1536), 3);
    add_background_object(create_tbtunnelwall_2600(592, 1472), 3);
    add_background_object(create_tbtunneltop3_2607(416, 1312), 3);
    add_background_object(create_tbtunnelbottom3_2608(416, 1472), 3);
    add_background_object(create_tbtunnelwall_2600(464, 1408), 3);
    add_background_object(create_tbfloor14_2652(608, 1352), 3);
    add_background_object(create_tbfloor14_2652(544, 1320), 3);
    add_background_object(create_tbfloor14_2652(480, 1288), 3);
    add_background_object(create_tbfloor14_2652(416, 1256), 3);
    add_background_object(create_tbfloor11_2641(416, 1504), 3);
    add_background_object(create_tbfloor11_2641(480, 1536), 3);
    add_background_object(create_tbfloor11_2641(544, 1568), 3);
    add_background_object(create_tbfloor11_2641(608, 1600), 3);
    add_background_object(create_tbfloor9_2651(4320, 1768), 3);
    add_background_object(create_tbfloor14_2652(4000, 1768), 3);
    add_background_object(create_tbsolidblack_2710(2688, 4032), 3);
    add_background_object(create_tbsolidblack_2710(2688, 4160), 3);
    add_background_object(create_tbsolidblack_2710(2560, 4032), 3);
    add_background_object(create_tbsolidblack_2710(2560, 4160), 3);
    add_background_object(create_tbwall12_2721(1856, 4032), 3);
    add_background_object(create_tbwall16_2722(1856, 3776), 3);
    add_background_object(create_tbwall9_2716(1856, 3840), 3);
    add_background_object(create_tbwall9_2716(1856, 3904), 3);
    add_background_object(create_tbwall9_2716(1856, 3968), 3);
    add_background_object(create_tbsolidblack_2710(2176, 4032), 3);
    add_background_object(create_tbsolidblack_2710(2176, 4160), 3);
    add_background_object(create_tbsolidblack_2710(2048, 4032), 3);
    add_background_object(create_tbsolidblack_2710(2048, 4160), 3);
    add_background_object(create_tbsolidblack_2710(1920, 4160), 3);
    add_background_object(create_tbsolidblack_2710(1792, 4160), 3);
    add_background_object(create_tbsolidblack_2710(1664, 4032), 3);
    add_background_object(create_tbsolidblack_2710(1664, 4160), 3);
    add_background_object(create_tbsolidblack_2710(1664, 3904), 3);
    add_background_object(create_tbsolidblack_2710(1664, 3776), 3);
    add_background_object(create_tbsolidblack_2710(1536, 3968), 3);
    add_background_object(create_tbsolidblack_2710(1536, 4096), 3);
    add_background_object(create_tbsolidblack_2710(1536, 3840), 3);
    add_background_object(create_tbsolidblack_2710(1408, 3968), 3);
    add_background_object(create_tbsolidblack_2710(1408, 4096), 3);
    add_background_object(create_tbsolidblack_2710(1408, 3840), 3);
    add_background_object(create_tbedgeoverlay_2662(288, 1248), 3);
    add_background_object(create_tbedgeoverlay_2662(224, 1216), 3);
    add_background_object(create_tbedgeoverlay_2662(352, 1280), 3);
    add_background_object(create_tbedgeoverlay_2662(416, 1312), 3);
    add_background_object(create_tbedgeoverlay_2662(480, 1344), 3);
    add_background_object(create_tbedgeoverlay_2662(544, 1376), 3);
    add_background_object(create_tbedgeoverlay_2662(608, 1408), 3);
    add_background_object(create_tbedgeoverlay_2662(672, 1440), 3);
    add_background_object(create_tbedgeoverlay_2662(736, 1472), 3);
    add_background_object(create_tbedgeoverlay_2662(800, 1504), 3);
    add_background_object(create_tbedgeoverlay_2662(864, 1536), 3);
    add_background_object(create_tbedgeoverlay_2662(928, 1568), 3);
    add_background_object(create_tbedgeoverlay_2662(992, 1600), 3);
    add_background_object(create_tbedgeoverlay_2662(1056, 1632), 3);
    add_background_object(create_tbedgeoverlay_2662(1120, 1664), 3);
    add_background_object(create_tbedgeoverlay_2662(1184, 1688), 3);
    add_background_object(create_tbedgeoverlay_2662(2512, 1752), 3);
    add_background_object(create_tbedgeoverlay_2662(2448, 1720), 3);
    add_background_object(create_tbwall11_2719(3968, 4032), 3);
    add_background_object(create_tbwall11_2719(4032, 4032), 3);
    add_background_object(create_tbwall11_2719(4096, 4032), 3);
    add_background_object(create_tbwall25_2755(4160, 4032), 3);
    add_background_object(create_tbwall26_2756(4160, 3776), 3);
    add_background_object(create_tbsolidblack_2710(3968, 4096), 3);
    add_background_object(create_tbsolidblack_2710(3968, 4224), 3);
    add_background_object(create_tbwall15_2720(2624, 3776), 3);
    add_background_object(create_tbwall15_2720(2688, 3776), 3);
    add_background_object(create_tbwall15_2720(2816, 3776), 3);
    add_background_object(create_tbwall15_2720(2880, 3776), 3);
    add_background_object(create_tbwall15_2720(2752, 3776), 3);
    add_background_object(create_tbwall11_2719(2880, 4032), 3);
    add_background_object(create_tbwall11_2719(2816, 4032), 3);
    add_background_object(create_tbwall11_2719(2752, 4032), 3);
    add_background_object(create_tbwall11_2719(2688, 4032), 3);
    add_background_object(create_tbwall11_2719(2624, 4032), 3);
    add_background_object(create_tbwall15_2720(2112, 3776), 3);
    add_background_object(create_tbwall15_2720(2176, 3776), 3);
    add_background_object(create_tbwall15_2720(2560, 3776), 3);
    add_background_object(create_tbwall15_2720(2240, 3776), 3);
    add_background_object(create_tbwall11_2719(2560, 4032), 3);
    add_background_object(create_tbwall11_2719(2240, 4032), 3);
    add_background_object(create_tbwall11_2719(2176, 4032), 3);
    add_background_object(create_tbwall11_2719(2112, 4032), 3);
    add_background_object(create_tbwall15_2720(2048, 3776), 3);
    add_background_object(create_tbwall11_2719(2048, 4032), 3);
    add_background_object(create_tbwall15_2720(4032, 3776), 3);
    add_background_object(create_tbwall15_2720(3968, 3776), 3);
    add_background_object(create_tbsolidblack_2710(3968, 3648), 3);
    add_background_object(create_tbsolidblack_2710(3968, 3520), 3);
    add_background_object(create_tbsolidblack_2710(4096, 3648), 3);
    add_background_object(create_tbsolidblack_2710(4096, 3520), 3);
    add_background_object(create_tbwall15_2720(4096, 3776), 3);
    add_background_object(create_tbwall25_2755(4224, 4064), 3);
    add_background_object(create_tbwall26_2756(4224, 3808), 3);
    add_background_object(create_tbwall25_2755(4288, 4096), 3);
    add_background_object(create_tbwall26_2756(4288, 3840), 3);
    add_background_object(create_tbwall25_2755(4352, 4128), 3);
    add_background_object(create_tbwall26_2756(4352, 3872), 3);
    add_background_object(create_tbwall25_2755(4416, 4160), 3);
    add_background_object(create_tbwall26_2756(4416, 3904), 3);
    add_background_object(create_tbwall25_2755(4480, 4192), 3);
    add_background_object(create_tbwall26_2756(4480, 3936), 3);
    add_background_object(create_tbwall25_2755(4544, 4224), 3);
    add_background_object(create_tbwall26_2756(4544, 3968), 3);
    add_background_object(create_tbwall25_2755(4608, 4256), 3);
    add_background_object(create_tbwall27_2757(5184, 4256), 3);
    add_background_object(create_tbwall26_2756(4608, 4000), 3);
    add_background_object(create_tbwall28_2758(5184, 4000), 3);
    add_background_object(create_tbwall11_2719(4672, 4288), 3);
    add_background_object(create_tbwall15_2720(4672, 4032), 3);
    add_background_object(create_tbwall11_2719(4736, 4288), 3);
    add_background_object(create_tbwall11_2719(4800, 4288), 3);
    add_background_object(create_tbwall11_2719(4864, 4288), 3);
    add_background_object(create_tbwall15_2720(4800, 4032), 3);
    add_background_object(create_tbwall15_2720(4736, 4032), 3);
    add_background_object(create_tbwall15_2720(4864, 4032), 3);
    add_background_object(create_tbwall11_2719(4928, 4288), 3);
    add_background_object(create_tbwall15_2720(4928, 4032), 3);
    add_background_object(create_tbwall11_2719(4992, 4288), 3);
    add_background_object(create_tbwall11_2719(5056, 4288), 3);
    add_background_object(create_tbwall11_2719(5120, 4288), 3);
    add_background_object(create_tbwall15_2720(5056, 4032), 3);
    add_background_object(create_tbwall15_2720(4992, 4032), 3);
    add_background_object(create_tbwall15_2720(5120, 4032), 3);
    add_background_object(create_tbwall27_2757(5248, 4224), 3);
    add_background_object(create_tbwall28_2758(5248, 3968), 3);
    add_background_object(create_tbwall27_2757(5312, 4192), 3);
    add_background_object(create_tbwall28_2758(5312, 3936), 3);
    add_background_object(create_tbwall27_2757(5376, 4160), 3);
    add_background_object(create_tbwall28_2758(5376, 3904), 3);
    add_background_object(create_tbwall27_2757(5696, 4128), 3);
    add_background_object(create_tbwall28_2758(5696, 3872), 3);
    add_background_object(create_tbwall11_2719(5440, 4160), 3);
    add_background_object(create_tbwall15_2720(5440, 3904), 3);
    add_background_object(create_tbwall11_2719(5504, 4160), 3);
    add_background_object(create_tbwall11_2719(5568, 4160), 3);
    add_background_object(create_tbwall11_2719(5632, 4160), 3);
    add_background_object(create_tbwall15_2720(5568, 3904), 3);
    add_background_object(create_tbwall15_2720(5504, 3904), 3);
    add_background_object(create_tbwall15_2720(5632, 3904), 3);
    add_background_object(create_tbwall27_2757(5760, 4096), 3);
    add_background_object(create_tbwall28_2758(5760, 3840), 3);
    add_background_object(create_tbwall27_2757(5824, 4064), 3);
    add_background_object(create_tbwall28_2758(5824, 3808), 3);
    add_background_object(create_tbwall27_2757(5888, 4032), 3);
    add_background_object(create_tbwall28_2758(5888, 3776), 3);
    add_background_object(create_tbwall11_2719(5952, 4032), 3);
    add_background_object(create_tbwall15_2720(5952, 3776), 3);
    add_background_object(create_tbwall11_2719(6016, 4032), 3);
    add_background_object(create_tbwall11_2719(6080, 4032), 3);
    add_background_object(create_tbwall15_2720(6080, 3776), 3);
    add_background_object(create_tbwall15_2720(6016, 3776), 3);
    add_background_object(create_tbwall15_2720(6144, 3776), 3);
    add_background_object(create_tbsolidblack_2710(4096, 4224), 3);
    add_background_object(create_tbsolidblack_2710(4224, 4256), 3);
    add_background_object(create_tbsolidblack_2710(4096, 4352), 3);
    add_background_object(create_tbsolidblack_2710(4224, 4384), 3);
    add_background_object(create_tbsolidblack_2710(4352, 4320), 3);
    add_background_object(create_tbsolidblack_2710(4480, 4384), 3);
    add_background_object(create_tbsolidblack_2710(4608, 4352), 3);
    add_background_object(create_tbsolidblack_2710(4736, 4352), 3);
    add_background_object(create_tbsolidblack_2710(4864, 4352), 3);
    add_background_object(create_tbsolidblack_2710(4992, 4352), 3);
    add_background_object(create_tbsolidblack_2710(5120, 4352), 3);
    add_background_object(create_tbsolidblack_2710(5504, 4224), 3);
    add_background_object(create_tbsolidblack_2710(5504, 4352), 3);
    add_background_object(create_tbsolidblack_2710(5632, 4224), 3);
    add_background_object(create_tbsolidblack_2710(5632, 4352), 3);
    add_background_object(create_tbsolidblack_2710(5760, 4288), 3);
    add_background_object(create_tbsolidblack_2710(5760, 4416), 3);
    add_background_object(create_tbsolidblack_2710(6016, 4096), 3);
    add_background_object(create_tbsolidblack_2710(6016, 4224), 3);
    add_background_object(create_tbsolidblack_2710(6016, 4352), 3);
    add_background_object(create_tbsolidblack_2710(3968, 3392), 3);
    add_background_object(create_tbsolidblack_2710(4096, 3392), 3);
    add_background_object(create_tbsolidblack_2710(4224, 3584), 3);
    add_background_object(create_tbsolidblack_2710(4224, 3456), 3);
    add_background_object(create_tbsolidblack_2710(4352, 3648), 3);
    add_background_object(create_tbsolidblack_2710(4352, 3520), 3);
    add_background_object(create_tbsolidblack_2710(4480, 3712), 3);
    add_background_object(create_tbsolidblack_2710(4480, 3584), 3);
    add_background_object(create_tbsolidblack_2710(4608, 3776), 3);
    add_background_object(create_tbsolidblack_2710(4608, 3648), 3);
    add_background_object(create_tbsolidblack_2710(4736, 3904), 3);
    add_background_object(create_tbsolidblack_2710(4736, 3776), 3);
    add_background_object(create_tbsolidblack_2710(4736, 3648), 3);
    add_background_object(create_tbsolidblack_2710(4864, 3904), 3);
    add_background_object(create_tbsolidblack_2710(4864, 3776), 3);
    add_background_object(create_tbsolidblack_2710(4864, 3648), 3);
    add_background_object(create_tbsolidblack_2710(4992, 3904), 3);
    add_background_object(create_tbsolidblack_2710(4992, 3776), 3);
    add_background_object(create_tbsolidblack_2710(4992, 3648), 3);
    add_background_object(create_tbsolidblack_2710(5120, 3776), 3);
    add_background_object(create_tbsolidblack_2710(5120, 3648), 3);
    add_background_object(create_tbsolidblack_2710(5248, 3712), 3);
    add_background_object(create_tbsolidblack_2710(5248, 3584), 3);
    add_background_object(create_tbsolidblack_2710(5376, 3776), 3);
    add_background_object(create_tbsolidblack_2710(5376, 3648), 3);
    add_background_object(create_tbsolidblack_2710(5376, 3520), 3);
    add_background_object(create_tbsolidblack_2710(5504, 3776), 3);
    add_background_object(create_tbsolidblack_2710(5504, 3648), 3);
    add_background_object(create_tbsolidblack_2710(5504, 3520), 3);
    add_background_object(create_tbsolidblack_2710(5632, 3648), 3);
    add_background_object(create_tbsolidblack_2710(5632, 3520), 3);
    add_background_object(create_tbsolidblack_2710(5760, 3584), 3);
    add_background_object(create_tbsolidblack_2710(5760, 3456), 3);
    add_background_object(create_tbsolidblack_2710(5888, 3648), 3);
    add_background_object(create_tbsolidblack_2710(5888, 3520), 3);
    add_background_object(create_tbsolidblack_2710(5888, 3392), 3);
    add_background_object(create_tbsolidblack_2710(6016, 3648), 3);
    add_background_object(create_tbsolidblack_2710(6016, 3520), 3);
    add_background_object(create_tbsolidblack_2710(6016, 3392), 3);
    add_background_object(create_tbwall15_2720(6208, 3776), 3);
    add_background_object(create_tbsolidblack_2710(6144, 3648), 3);
    add_background_object(create_tbsolidblack_2710(6144, 3520), 3);
    add_background_object(create_tbsolidblack_2710(6144, 3392), 3);
    add_background_object(create_tbwall15_2720(6336, 3776), 3);
    add_background_object(create_tbwall15_2720(6272, 3776), 3);
    add_background_object(create_tbwall15_2720(6400, 3776), 3);
    add_background_object(create_tbsolidblack_2710(6272, 3648), 3);
    add_background_object(create_tbsolidblack_2710(6272, 3520), 3);
    add_background_object(create_tbsolidblack_2710(6272, 3392), 3);
    add_background_object(create_tbwall15_2720(6464, 3776), 3);
    add_background_object(create_tbsolidblack_2710(6400, 3648), 3);
    add_background_object(create_tbsolidblack_2710(6400, 3520), 3);
    add_background_object(create_tbsolidblack_2710(6400, 3392), 3);
    add_background_object(create_tbwall11_2719(6208, 4288), 3);
    add_background_object(create_tbsolidblack_2710(6144, 4352), 3);
    add_background_object(create_tbwall12_2721(6144, 4288), 3);
    add_background_object(create_tbwall20_2725(6144, 4032), 3);
    add_background_object(create_tbwall9_2716(6144, 4096), 3);
    add_background_object(create_tbwall9_2716(6144, 4160), 3);
    add_background_object(create_tbwall9_2716(6144, 4224), 3);
    add_background_object(create_tbsolidblack_2710(6272, 4352), 3);
    add_background_object(create_tbwall11_2719(6272, 4288), 3);
    add_background_object(create_tbwall11_2719(6336, 4288), 3);
    add_background_object(create_tbsolidblack_2710(6400, 4352), 3);
    add_background_object(create_tbwall11_2719(6400, 4288), 3);
    add_background_object(create_tbwall11_2719(6464, 4288), 3);
    add_background_object(create_tbsolidblack_2710(6528, 4352), 3);
    add_background_object(create_tbwall11_2719(6528, 4288), 3);
    add_background_object(create_tbwall11_2719(6592, 4288), 3);
    add_background_object(create_tbsolidblack_2710(6656, 4352), 3);
    add_background_object(create_tbwall11_2719(6656, 4288), 3);
    add_background_object(create_tbwall11_2719(6720, 4288), 3);
    add_background_object(create_tbwall11_2719(6848, 4416), 3);
    add_background_object(create_tbwall11_2719(7040, 4416), 3);
    add_background_object(create_tbwall11_2719(7104, 4416), 3);
    add_background_object(create_tbwall12_2721(6784, 4416), 3);
    add_background_object(create_tbwall20_2725(6784, 4288), 3);
    add_background_object(create_tbwall11_2719(7168, 4416), 3);
    add_background_object(create_tbwall11_2719(7232, 4416), 3);
    add_background_object(create_tbwall11_2719(7424, 4416), 3);
    add_background_object(create_tbwall11_2719(7488, 4416), 3);
    add_background_object(create_tbwall11_2719(7552, 4416), 3);
    add_background_object(create_tbwall11_2719(7616, 4416), 3);
    add_background_object(create_tbwall11_2719(7680, 4416), 3);
    add_background_object(create_tbwall11_2719(7744, 4416), 3);
    add_background_object(create_tbwall11_2719(7808, 4416), 3);
    add_background_object(create_tbwall11_2719(7872, 4416), 3);
    add_background_object(create_tbwall11_2719(7936, 4416), 3);
    add_background_object(create_tbwall11_2719(8000, 4416), 3);
    add_background_object(create_tbwall15_2720(6592, 3776), 3);
    add_background_object(create_tbwall15_2720(6528, 3776), 3);
    add_background_object(create_tbwall15_2720(6656, 3776), 3);
    add_background_object(create_tbsolidblack_2710(6528, 3648), 3);
    add_background_object(create_tbsolidblack_2710(6528, 3520), 3);
    add_background_object(create_tbsolidblack_2710(6528, 3392), 3);
    add_background_object(create_tbwall15_2720(6720, 3776), 3);
    add_background_object(create_tbsolidblack_2710(6656, 3648), 3);
    add_background_object(create_tbsolidblack_2710(6656, 3520), 3);
    add_background_object(create_tbsolidblack_2710(6656, 3392), 3);
    add_background_object(create_tbwall15_2720(6848, 3776), 3);
    add_background_object(create_tbwall15_2720(6784, 3776), 3);
    add_background_object(create_tbwall15_2720(6912, 3776), 3);
    add_background_object(create_tbsolidblack_2710(6784, 3648), 3);
    add_background_object(create_tbsolidblack_2710(6784, 3520), 3);
    add_background_object(create_tbsolidblack_2710(6784, 3392), 3);
    add_background_object(create_tbsolidblack_2710(6912, 3648), 3);
    add_background_object(create_tbsolidblack_2710(6912, 3520), 3);
    add_background_object(create_tbsolidblack_2710(6912, 3392), 3);
    add_background_object(create_tbwall15_2720(7040, 4032), 3);
    add_background_object(create_tbwall15_2720(7104, 4032), 3);
    add_background_object(create_tbsolidblack_2710(7040, 3904), 3);
    add_background_object(create_tbsolidblack_2710(7040, 3776), 3);
    add_background_object(create_tbsolidblack_2710(7040, 3648), 3);
    add_background_object(create_tbwall22_2724(6976, 4032), 3);
    add_background_object(create_tbwall23_2728(6976, 3776), 3);
    add_background_object(create_tbwall10_2717(6976, 3840), 3);
    add_background_object(create_tbwall10_2717(6976, 3904), 3);
    add_background_object(create_tbwall10_2717(6976, 3968), 3);
    add_background_object(create_tbsolidblack_2710(7040, 3520), 3);
    add_background_object(create_tbwall15_2720(7168, 4032), 3);
    add_background_object(create_tbwall15_2720(7232, 4032), 3);
    add_background_object(create_tbsolidblack_2710(7168, 3904), 3);
    add_background_object(create_tbsolidblack_2710(7168, 3776), 3);
    add_background_object(create_tbsolidblack_2710(7168, 3648), 3);
    add_background_object(create_tbsolidblack_2710(7168, 3520), 3);
    add_background_object(create_tbwall15_2720(7296, 4032), 3);
    add_background_object(create_tbwall15_2720(7360, 4032), 3);
    add_background_object(create_tbsolidblack_2710(7296, 3904), 3);
    add_background_object(create_tbsolidblack_2710(7296, 3776), 3);
    add_background_object(create_tbwall15_2720(7424, 4032), 3);
    add_background_object(create_tbsolidblack_2710(7424, 3904), 3);
    add_background_object(create_tbsolidblack_2710(7424, 3776), 3);
    add_background_object(create_tbsolidblack_2710(7552, 4160), 3);
    add_background_object(create_tbsolidblack_2710(7552, 4032), 3);
    add_background_object(create_tbsolidblack_2710(7680, 4160), 3);
    add_background_object(create_tbsolidblack_2710(7680, 4032), 3);
    add_background_object(create_tbwall15_2720(7808, 4224), 3);
    add_background_object(create_tbwall15_2720(7872, 4224), 3);
    add_background_object(create_tbwall15_2720(7936, 4224), 3);
    add_background_object(create_tbwall15_2720(8000, 4224), 3);
    add_background_object(create_tbwall23_2728(7488, 4032), 3);
    add_background_object(create_tbwall10_2717(7488, 4096), 3);
    add_background_object(create_tbwall10_2717(7488, 4160), 3);
    add_background_object(create_tbsolidblack_2710(7552, 3904), 3);
    add_background_object(create_tbsolidblack_2710(7552, 3776), 3);
    add_background_object(create_tbsolidblack_2710(7680, 3904), 3);
    add_background_object(create_tbsolidblack_2710(7680, 3776), 3);
    add_background_object(create_tbwall24_2759(6912, 3840), 3);
    add_background_object(create_tbwall24_2759(6912, 3904), 3);
    add_background_object(create_tbwall24_2759(6912, 3968), 3);
    add_background_object(create_tbwall24_2759(6912, 4032), 3);
    add_background_object(create_tbwall24_2759(7424, 4096), 3);
    add_background_object(create_tbwall24_2759(7424, 4160), 3);
    add_background_object(create_tbwall24_2759(7424, 4224), 3);
    add_background_object(create_tbwall24_2759(6208, 4032), 3);
    add_background_object(create_tbwall24_2759(6208, 4096), 3);
    add_background_object(create_tbwall24_2759(6208, 4160), 3);
    add_background_object(create_tbwall24_2759(6208, 4224), 3);
    add_background_object(create_tbsolidblack_2710(7808, 4032), 3);
    add_background_object(create_tbsolidblack_2710(7936, 4032), 3);
    add_background_object(create_tbwall24_2759(1920, 3840), 3);
    add_background_object(create_tbwall24_2759(1920, 3904), 3);
    add_background_object(create_tbwall24_2759(1920, 3968), 3);
    add_background_object(create_tbwall15_2720(7744, 4224), 3);
    add_background_object(create_tbwall15_2720(7680, 4224), 3);
    add_background_object(create_tbwall15_2720(7616, 4224), 3);
    add_background_object(create_tbwall15_2720(7552, 4224), 3);
    add_background_object(create_tbwall8_2632(7488, 4256), 3);
    add_background_object(create_tbwall11_2719(6912, 4416), 3);
    add_background_object(create_tbwall11_2719(6976, 4416), 3);
    add_background_object(create_tbwall6_2633(6848, 4352), 3);
    add_background_object(create_tbwall9_2716(6784, 4352), 3);
    add_background_object(create_tbwall6_2633(6848, 4288), 3);
    add_background_object(create_tbwall6_2633(6912, 4288), 3);
    add_background_object(create_tbwall11_2719(7296, 4416), 3);
    add_background_object(create_tbwall11_2719(7360, 4416), 3);
    add_background_object(create_backdrop36_2623(7072, 4288), 3);
    add_background_object(create_backdrop36_2623(7168, 4288), 3);
    add_background_object(create_backdrop36_2623(7264, 4288), 3);
    add_background_object(create_backdrop36_2623(7360, 4288), 3);
    add_background_object(create_tbsolidblack_2710(1792, 3648), 3);
    add_background_object(create_tbsolidblack_2710(1664, 3648), 3);
    add_background_object(create_tbsolidblack_2710(2432, 4032), 3);
    add_background_object(create_tbsolidblack_2710(2432, 4160), 3);
    add_background_object(create_tbsolidblack_2710(2304, 4032), 3);
    add_background_object(create_tbsolidblack_2710(2304, 4160), 3);
    add_background_object(create_tbwall15_2720(2368, 3776), 3);
    add_background_object(create_tbwall15_2720(2432, 3776), 3);
    add_background_object(create_tbwall15_2720(2496, 3776), 3);
    add_background_object(create_tbwall11_2719(2496, 4032), 3);
    add_background_object(create_tbwall11_2719(2432, 4032), 3);
    add_background_object(create_tbwall11_2719(2368, 4032), 3);
    add_background_object(create_tbwall15_2720(2304, 3776), 3);
    add_background_object(create_tbwall11_2719(2304, 4032), 3);
    add_background_object(create_tbwall6_2633(3008, 2240), 3);
    add_background_object(create_tbwall6_2633(3200, 2240), 3);
    add_background_object(create_tbwall11_2719(3392, 2368), 3);
    add_background_object(create_tbwall11_2719(3456, 2368), 3);
    add_background_object(create_tbwall22_2724(3392, 2176), 3);
    add_background_object(create_tbwall15_2720(3456, 2176), 3);
    add_background_object(create_tbwall23_2728(3520, 2176), 3);
    add_background_object(create_tbwall10_2717(3520, 2240), 3);
    add_background_object(create_tblongrailing_2729(1864, 1776), 3);
    add_object(create_hazardfireup_2241(-280, 3207), 3);
    add_object(create_bosssyntaxspiderlegback_2760(-248, 3554), 3);
    add_object(create_bosssyntaxspiderlegback_2760(-216, 3554), 3);
    add_object(create_playerstartingpoint_375(109, 1389), 3);
    add_object(create_levelfireplatform2_2761(-272, 1944), 3);
    add_object(create_levelfireplatformflame1_2666(3276, 2159), 3);
    add_object(create_levelfireplatformflame2_2667(3380, 2159), 3);
    add_object(create_levelfireplatform1_2668(3328, 2160), 3);
    add_object(create_bosssyntaxspiderbody_2762(-230, 3542), 3);
    add_object(create_lockeddoorbarrier_2689(2264, 2400), 3);
    add_object(create_levelpistonplatform1_2739(2880, 2304), 3);
    add_object(create_gimmickclothesline_1985(1800, 1784), 3);
    add_object(create_gimmickhanginglongsensor2_1756(1720, 1792), 3);
    add_object(create_gimmickhanginglongsensor2_1756(1992, 1792), 3);
    add_object(create_gimmickclothesline_1985(1872, 1784), 3);
    add_object(create_bosssyntaxspiderarm_2763(-199, 3564), 3);
    add_object(create_gimmickclothesline_1985(1984, 1784), 3);
    add_object(create_levellift_2669(2160, 2496), 3);
    add_object(create_levelliftbottom_2673(2128, 3456), 3);
    add_object(create_levellifttop_2672(2128, 2496), 3);
    add_object(create_enemyelitemask_2527(1772, 2112), 3);
    add_object(create_bosssyntaxspiderlavacannon_2764(-208, 3544), 3);
    add_object(create_enemyelite_2526(1775, 2111), 3);
    add_object(create_hazardlavafall_2742(2400, 3200), 3);
    add_object(create_hazardlavafall_2742(2400, 3200), 3);
    add_object(create_hazardlavafall_2742(2400, 3200), 3);
    add_object(create_hazardlavafall_2742(2400, 3200), 3);
    add_object(create_switchbuttonright_2736(6912, 2848), 3);
    add_object(create_objectexplosiveblock_2730(6960, 2816), 3);
    add_object(create_objectexplosiveblock_2730(6960, 2752), 3);
    add_object(create_objectexplosiveblock_2730(6960, 2688), 3);
    add_object(create_objectexplosiveblock_2730(6960, 2880), 3);
    add_object(create_objectexplosiveblock_2730(6960, 2944), 3);
    add_object(create_switchbuttonleft_2737(7056, 2976), 3);
    add_object(create_tbwalllightanim_2625(-288, 3720), 3);
    add_object(create_bosssyntaxspider_2765(3327, 3983), 3);
    add_object(create_bosssyntaxspiderlegfront_2766(-292, 3554), 3);
    add_object(create_bosssyntaxspiderarm_2763(-223, 3564), 3);
    add_object(create_bosslavasplash1_2767(3775, 3992), 3);
    add_object(create_bosslavasplash2_2768(3136, 3992), 3);
    add_object(create_bosssyntaxspiderlegfront_2766(-268, 3554), 3);
    add_object(create_bosssyntaxspiderweb_2769(-352, 3544), 3);
    add_object(create_hazardlavafall_2742(3104, 3776), 3);
    add_object(create_hazardlavafall_2742(3104, 3776), 3);
    add_object(create_hazardlavafall_2742(3104, 3776), 3);
    add_object(create_hazardlavafall_2742(3104, 3776), 3);
    add_object(create_hazardlavafall_2742(3808, 3776), 3);
    add_object(create_hazardlavafall_2742(3808, 3776), 3);
    add_object(create_hazardlavafall_2742(3808, 3776), 3);
    add_object(create_hazardlavafall_2742(3808, 3776), 3);
    add_object(create_hazardlavafall_2742(2848, 3200), 3);
    add_object(create_hazardlavafall_2742(2848, 3200), 3);
    add_object(create_hazardlavafall_2742(2848, 3200), 3);
    add_object(create_hazardlavafall_2742(2848, 3200), 3);
    add_object(create_hazardlavafall_2742(2912, 3200), 3);
    add_object(create_hazardlavafall_2742(2912, 3200), 3);
    add_object(create_hazardlavafall_2742(2912, 3200), 3);
    add_object(create_hazardlavafall_2742(2912, 3200), 3);
    add_object(create_hazardlavafall_2742(2976, 3200), 3);
    add_object(create_hazardlavafall_2742(2976, 3200), 3);
    add_object(create_hazardlavafall_2742(2976, 3200), 3);
    add_object(create_hazardlavafall_2742(2976, 3200), 3);
    add_object(create_enemyelitemask_2527(2108, 2048), 3);
    add_object(create_enemyelite_2526(2111, 2047), 3);
    add_object(create_enemylimiter_367(2053, 2018), 3);
    add_object(create_enemylimiter_367(2197, 2018), 3);
    add_object(create_enemylimiter_367(1621, 2082), 3);
    add_object(create_enemylimiter_367(1869, 2082), 3);
    add_object(create_objectpetal_319(2089, 3433), 3);
    add_object(create_objectpetal_319(2041, 3433), 3);
    add_object(create_objectpetal_319(1993, 3433), 3);
    add_object(create_objectpetal_319(1945, 3433), 3);
    add_object(create_objectpetal_319(2089, 3385), 3);
    add_object(create_objectpetal_319(1945, 3385), 3);
    add_object(create_objectpetal_319(2089, 3337), 3);
    add_object(create_objectpetal_319(1945, 3337), 3);
    add_object(create_objectpetal_319(2089, 3289), 3);
    add_object(create_objectpetal_319(2041, 3289), 3);
    add_object(create_objectpetal_319(1993, 3289), 3);
    add_object(create_objectpetal_319(1945, 3289), 3);
    add_object(create_cameratriggerboss_441(3448, 3840), 3);
    add_object(create_levelpistonplatform1_2739(3072, 2240), 3);
    add_object(create_hazardspikesup_2691(3136, 4032), 3);
    add_object(create_hazardspikesup_2691(3168, 4032), 3);
    add_object(create_hazardspikesup_2691(3200, 4032), 3);
    add_object(create_hazardspikesup_2691(3232, 4032), 3);
    add_object(create_hazardspikesup_2691(3648, 4032), 3);
    add_object(create_hazardspikesup_2691(3680, 4032), 3);
    add_object(create_hazardspikesup_2691(3712, 4032), 3);
    add_object(create_hazardspikesup_2691(3744, 4032), 3);
    add_object(create_enemyseeker_2670(2783, 1848), 3);
    add_object(create_effectwarning_1529(-236, 3624), 3);
    add_object(create_npcsyntaxleftarm_2532(-279, 3458), 3);
    add_object(create_npcsyntaxleftarm_2532(-263, 3458), 3);
    add_object(create_npcsyntaxleftarm_2532(-247, 3458), 3);
    add_object(create_npcsyntaxleftarm_2532(-231, 3458), 3);
    add_object(create_npcsyntaxleftarm_2532(-215, 3458), 3);
    add_object(create_npcsyntaxleftarm_2532(-199, 3458), 3);
    add_object(create_npcsyntaxleftarm_2532(-183, 3458), 3);
    add_object(create_npcsyntaxleftarm_2532(-295, 3458), 3);
    add_object(create_npcsyntaxleftarm_2532(-311, 3458), 3);
    add_object(create_npcsyntaxrightarm_2533(-279, 3466), 3);
    add_object(create_npcsyntaxrightarm_2533(-263, 3466), 3);
    add_object(create_npcsyntaxrightarm_2533(-247, 3466), 3);
    add_object(create_npcsyntaxrightarm_2533(-231, 3466), 3);
    add_object(create_npcsyntaxrightarm_2533(-215, 3466), 3);
    add_object(create_npcsyntaxrightarm_2533(-199, 3466), 3);
    add_object(create_npcsyntaxrightarm_2533(-183, 3466), 3);
    add_object(create_npcsyntaxrightarm_2533(-295, 3466), 3);
    add_object(create_npcsyntaxrightarm_2533(-311, 3466), 3);
    add_object(create_npcsyntax_2534(-320, 3405), 3);
    add_object(create_hazardspikesup_2691(2560, 3424), 3);
    add_object(create_hazardspikesup_2691(2592, 3424), 3);
    add_object(create_hazardspikesup_2691(2624, 3424), 3);
    add_object(create_hazardspikesup_2691(2656, 3424), 3);
    add_object(create_objectcrystal_296(2613, 3346), 3);
    add_object(create_objectcrystal_296(2637, 3346), 3);
    add_object(create_objectcrystal_296(2661, 3346), 3);
    add_object(create_objectcrystal_296(2589, 3346), 3);
    add_object(create_hazardspikesup_2691(3200, 3456), 3);
    add_object(create_hazardspikesup_2691(3232, 3456), 3);
    add_object(create_enemypushup_2678(3164, 3455), 3);
    add_object(create_enemypushuphitbox_2675(3165, 3377), 3);
    add_object(create_hazardfloortrap_2770(2752, 2488), 3);
    add_object(create_hazardfloortrap_2770(3520, 1976), 3);
    add_object(create_laddertop_374(2540, 2263), 3);
    add_object(create_bossrobosquidleftarm_2771(4172, 1988), 3);
    add_object(create_bossrobosquidleftarm_2771(4164, 2004), 3);
    add_object(create_bossrobosquidleftarm_2771(4148, 2020), 3);
    add_object(create_bossrobosquidleftarm_2771(4132, 2036), 3);
    add_object(create_bossrobosquidleftarm_2771(4116, 2052), 3);
    add_object(create_bossrobosquidleftarm_2771(4108, 2068), 3);
    add_object(create_bossrobosquidleftarm_2771(4116, 2084), 3);
    add_object(create_bossrobosquidrightarm_2772(4212, 1988), 3);
    add_object(create_bossrobosquidrightarm_2772(4220, 2004), 3);
    add_object(create_bossrobosquidrightarm_2772(4236, 2020), 3);
    add_object(create_bossrobosquidrightarm_2772(4252, 2036), 3);
    add_object(create_bossrobosquidrightarm_2772(4268, 2052), 3);
    add_object(create_bossrobosquidrightarm_2772(4276, 2068), 3);
    add_object(create_bossrobosquidrightarm_2772(4268, 2084), 3);
    add_object(create_bossrobosquidglass_2773(4192, 1959), 3);
    add_object(create_bossrobosquid_2774(4192, 1959), 3);
    add_object(create_bossrobosquidjet_2775(4130, 1568), 3);
    add_object(create_enemylimiter_367(3957, 1946), 3);
    add_object(create_enemylimiter_367(4453, 1954), 3);
    add_object(create_redspringright_458(3712, 1984), 3);
    add_object(create_redspringright_458(3712, 2016), 3);
    add_object(create_enemylavasquid_2743(434, 1456), 3);
    add_object(create_enemylavasquid_2743(674, 1576), 3);
    add_object(create_enemylavasquid_2743(898, 1688), 3);
    add_object(create_enemyseeker_2670(1343, 1824), 3);
    add_object(create_enemyseeker_2670(1391, 1864), 3);
    add_object(create_enemylimiter_367(405, 1458), 3);
    add_object(create_enemylimiter_367(645, 1578), 3);
    add_object(create_enemylimiter_367(869, 1690), 3);
    add_object(create_enemylimiter_367(637, 1458), 3);
    add_object(create_enemylimiter_367(877, 1578), 3);
    add_object(create_enemylimiter_367(1101, 1690), 3);
    add_object(create_monitormetalshield_346(1472, 1952), 3);
    add_object(create_objectpetal_319(2785, 2465), 3);
    add_object(create_objectpetal_319(2721, 2465), 3);
    add_object(create_objectpetal_319(2657, 2465), 3);
    add_object(create_objectcrystal_296(4589, 1882), 3);
    add_object(create_objectcrystal_296(4589, 1946), 3);
    add_object(create_objectcrystal_296(4589, 2010), 3);
    add_object(create_objectpetal_319(2649, 1897), 3);
    add_object(create_objectpetal_319(2889, 1897), 3);
    add_object(create_objectpetal_319(2385, 1833), 3);
    add_object(create_bosssyntaxgrappleline_2776(-270, 3416), 3);
    add_object(create_lockeddoorbarrier_2689(7512, 4320), 3);
    add_object(create_lockeddoorterminal_2628(7456, 4416), 3);
    add_object(create_objectkeycard_2665(6912, 4392), 3);
    add_object(create_monitorcrate_426(7152, 4384), 3);
    add_object(create_monitorcrate_426(7120, 4384), 3);
    add_object(create_monitorcrate_426(7088, 4384), 3);
    add_object(create_levellavacascadeend_2777(7424, 4304), 3);
    add_object(create_minibosstrapdoor_2744(4416, 3824), 3);
    add_object(create_objectpetal_319(3937, 4009), 3);
    add_object(create_objectpetal_319(4001, 4009), 3);
    add_object(create_objectpetal_319(4065, 4009), 3);
    add_object(create_objectpetal_319(4129, 4009), 3);
    add_object(create_objectpetal_319(5473, 4137), 3);
    add_object(create_objectpetal_319(5537, 4137), 3);
    add_object(create_objectpetal_319(5601, 4137), 3);
    add_object(create_objectpetal_319(5665, 4137), 3);
    add_object(create_playerblocker_2778(6944, 4256), 3);
    add_object(create_playerblocker_2778(7008, 4232), 3);
    add_object(create_playerblocker_2778(7072, 4232), 3);
    add_object(create_playerblocker_2778(7136, 4232), 3);
    add_object(create_playerblocker_2778(7200, 4232), 3);
    add_object(create_playerblocker_2778(7264, 4232), 3);
    add_object(create_playerblocker_2778(7328, 4232), 3);
    add_object(create_playerblocker_2778(7392, 4232), 3);
    add_object(create_objectcodec_371(2522, 1853), 3);
    add_object(create_objectcodec_371(3458, 2309), 3);
    add_object(create_gimmickclothesline_1985(1944, 1784), 3);
    add_object(create_objectfuel_547(3876, 4020), 3);
    add_object(create_mapdata2_32(-432, 240), 3);
    add_background_object(create_tbwall8_2632(3776, 3840), 4);
    add_background_object(create_tbwall8_2632(3072, 3840), 4);
    add_background_object(create_tbwall15_2720(3136, 3776), 4);
    add_background_object(create_tbwall15_2720(3712, 3776), 4);
    add_background_object(create_tbwall15_2720(3200, 3776), 4);
    add_background_object(create_tbwall15_2720(3264, 3776), 4);
    add_background_object(create_tbwall15_2720(3648, 3776), 4);
    add_background_object(create_tbwall11_2719(3136, 4160), 4);
    add_background_object(create_tbwall11_2719(3712, 4160), 4);
    add_background_object(create_tbsolidblack_2710(3200, 3648), 4);
    add_background_object(create_tbsolidblack_2710(3584, 3648), 4);
    add_background_object(create_tbwall15_2720(2944, 3200), 4);
    add_background_object(create_tbwall11_2719(2944, 3584), 4);
    add_background_object(create_tbwall11_2719(2560, 3584), 4);
    add_background_object(create_tbwall15_2720(2368, 3200), 4);
    add_background_object(create_tbwall11_2719(2368, 3584), 4);
    add_background_object(create_tbwall11_2719(2624, 3584), 4);
    add_background_object(create_tbwall11_2719(2816, 3584), 4);
    add_background_object(create_tbwall11_2719(2880, 3584), 4);
    add_background_object(create_tbwall15_2720(2816, 3200), 4);
    add_background_object(create_tbwall15_2720(2880, 3200), 4);
    add_background_object(create_tbwall8_2632(2944, 3264), 4);
    add_background_object(create_tbwall8_2632(2880, 3264), 4);
    add_background_object(create_tbwall8_2632(2816, 3264), 4);
    add_background_object(create_tbwall8_2632(2368, 3264), 4);
    add_background_object(create_tbwall19_2723(3328, 3776), 4);
    add_background_object(create_tbwall9_2716(3328, 3712), 4);
    add_background_object(create_tbwall9_2716(3328, 3648), 4);
    add_background_object(create_tbwall22_2724(3520, 3776), 4);
    add_background_object(create_tbwall10_2717(3520, 3712), 4);
    add_background_object(create_tbwall10_2717(3520, 3648), 4);
    add_background_object(create_tbwall15_2720(3072, 3776), 4);
    add_background_object(create_tbwall11_2719(3072, 4160), 4);
    add_background_object(create_tbwall11_2719(3776, 4160), 4);
    add_background_object(create_tbwall15_2720(3776, 3776), 4);
    add_background_object(create_tbwall22_2724(6976, 4032), 4);
    add_background_object(create_tbwall10_2717(6976, 3840), 4);
    add_background_object(create_tbwall10_2717(6976, 3904), 4);
    add_background_object(create_tbwall10_2717(6976, 3968), 4);
    add_background_object(create_tbwall24_2759(6912, 3840), 4);
    add_background_object(create_tbwall24_2759(6912, 3904), 4);
    add_background_object(create_tbwall24_2759(6912, 3968), 4);
    add_background_object(create_tbwall24_2759(6912, 4032), 4);
    add_background_object(create_tbwall10_2717(7488, 4096), 4);
    add_background_object(create_tbwall10_2717(7488, 4160), 4);
    add_background_object(create_tbwall24_2759(7424, 4096), 4);
    add_background_object(create_tbwall24_2759(7424, 4160), 4);
    add_background_object(create_tbwall24_2759(7424, 4224), 4);
    add_background_object(create_tbwall20_2725(6144, 4032), 4);
    add_background_object(create_tbwall9_2716(6144, 4096), 4);
    add_background_object(create_tbwall9_2716(6144, 4160), 4);
    add_background_object(create_tbwall9_2716(6144, 4224), 4);
    add_background_object(create_tbwall24_2759(6208, 4032), 4);
    add_background_object(create_tbwall24_2759(6208, 4096), 4);
    add_background_object(create_tbwall24_2759(6208, 4160), 4);
    add_background_object(create_tbwall24_2759(6208, 4224), 4);
    add_background_object(create_tbwall22_2724(7488, 4224), 4);
    add_object(create_metaldoorfront_2692(24, 1360), 4);
    add_object(create_lockeddoorfront_2693(2264, 2448), 4);
    add_object(create_lockeddoorseal_2694(2268, 2456), 4);
    add_object(create_hazardlavapit_2741(3168, 4096), 4);
    add_object(create_hazardlavapit_2741(3104, 4096), 4);
    add_object(create_hazardlavapit_2741(3296, 4096), 4);
    add_object(create_hazardlavapit_2741(3232, 4096), 4);
    add_object(create_hazardlavapit_2741(3424, 4096), 4);
    add_object(create_hazardlavapit_2741(3360, 4096), 4);
    add_object(create_hazardlavapit_2741(3552, 4096), 4);
    add_object(create_hazardlavapit_2741(3488, 4096), 4);
    add_object(create_hazardlavapit_2741(3680, 4096), 4);
    add_object(create_hazardlavapit_2741(3616, 4096), 4);
    add_object(create_hazardlavapit_2741(3808, 4096), 4);
    add_object(create_hazardlavapit_2741(3744, 4096), 4);
    add_object(create_hazardlavapit_2741(2784, 3520), 4);
    add_object(create_hazardlavapit_2741(2720, 3520), 4);
    add_object(create_hazardlavapit_2741(2912, 3520), 4);
    add_object(create_hazardlavapit_2741(2848, 3520), 4);
    add_object(create_hazardlavapit_2741(3040, 3520), 4);
    add_object(create_hazardlavapit_2741(2976, 3520), 4);
    add_object(create_hazardlavapit_2741(2528, 3520), 4);
    add_object(create_hazardlavapit_2741(2464, 3520), 4);
    add_object(create_hazardlavapit_2741(2656, 3520), 4);
    add_object(create_hazardlavapit_2741(2592, 3520), 4);
    add_object(create_hazardlavapit_2741(2400, 3520), 4);
    add_object(create_metaldoorfront_2692(7960, 4368), 4);
    add_object(create_lockeddoorfront_2693(7512, 4368), 4);
    add_object(create_lockeddoorseal_2694(7516, 4376), 4);
    add_background_object(create_separatormasterobjects_389(-176, -32), 5);
    add_background_object(create_separatormasterobjects2_12(-480, 152), 5);
    add_background_object(create_separatorplayerobjects_390(-176, 112), 5);
    add_background_object(create_separatorlayerchange_391(-320, -32), 5);
    add_background_object(create_separatorsprings_392(-344, 152), 5);
    add_background_object(create_separatoreffects_393(-544, -32), 5);
    add_background_object(create_separatorwater_394(-593, 352), 5);
    add_background_object(create_separatormonitors_395(-248, -32), 5);
    add_background_object(create_separatorrings_396(-312, 56), 5);
    add_background_object(create_separatorspikes_575(-216, 376), 5);
    add_object(create_addtimebonus_397(-288, -72), 5);
    add_object(create_playerskinmillatail_398(-91, 273), 5);
    add_object(create_playerskincarolbike_399(-104, 264), 5);
    add_object(create_playerskinmilla_463(-91, 273), 5);
    add_object(create_playerskincaroltail_461(-112, 273), 5);
    add_object(create_playerskincarol_462(-108, 273), 5);
    add_object(create_playerskinspade_436(-122, 273), 5);
    add_object(create_playercharactersensor_400(-155, 188), 5);
    add_object(create_mastergroupsa_401(-168, -8), 5);
    add_object(create_mastergroupsb_402(-152, -8), 5);
    add_object(create_generalanglechanger75_403(-168, 48), 5);
    add_object(create_playermovementvalues_245(-168, 136), 5);
    add_object(create_playeractionvaluesa_404(-144, 136), 5);
    add_object(create_playeractionvaluesb_405(-144, 144), 5);
    add_object(create_playerothers_128(-120, 136), 5);
    add_object(create_playerinput_19(-440, 176), 5);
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
    add_object(create_hazardspikesup_2691(-208, 392), 5);
    add_object(create_hazardspikesdown_978(-168, 392), 5);
    add_object(create_hazardspikesleft_977(-128, 392), 5);
    add_object(create_hazardspikesright_979(-88, 392), 5);
    add_object(create_playergimmickactions_430(-96, 136), 5);
    add_object(create_gimmickhangingidlesensor_758(702, -150), 5);
    add_object(create_generalwater_431(-585, 384), 5);
    add_object(create_generalwaterhorizon_432(-585, 383), 5);
    add_object(create_effectswatersplash_433(-368, 9), 5);
    add_object(create_playerskinsashhair_434(-145, 273), 5);
    add_object(create_playerskinsash_435(-147, 275), 5);
    add_object(create_cameralimitbossbottom_437(3456, 4071), 5);
    add_object(create_cameralimitbossleft_438(3072, 3944), 5);
    add_object(create_cameralimitbossright_439(3839, 3944), 5);
    add_object(create_cameralimitbosstop_440(3456, 3776), 5);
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
    add_object(create_masterinput_20(-464, 176), 5);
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
    add_object(create_inputsp1_21(-416, 176), 5);
    add_object(create_globalinputdata_22(-392, 176), 5);
    add_object(create_objectbike_339(-216, 320), 5);
    add_object(create_playerreflect_464(-72, 224), 5);
    add_object(create_playerdig_465(-56, 234), 5);
    add_object(create_playerskintorquearm_466(-96, 224), 5);
    add_object(create_playerskintorque_467(-68, 273), 5);
    add_object(create_mediumbubble_787(-468, 316), 5);
    add_object(create_levelheatsky_2779(0, 0), 5);
    add_object(create_functionmusic_231(-152, -88), 5);
    add_object(create_queuemusic_232(-112, -88), 5);
    add_object(create_mapdata_30(-432, 232), 5);
    add_object(create_recorddata_34(-432, 248), 5);
    add_object(create_guiscoretimerings_470(8, 8), 6);
    add_object(create_guienergy_129(16, 10), 6);
    add_object(create_guitimermilli_377(309, 19), 6);
    add_object(create_guitimermilli2_378(299, 19), 6);
    add_object(create_guitimers_379(283, 19), 6);
    add_object(create_guitimers2_380(273, 19), 6);
    add_object(create_guitimerm_381(257, 19), 6);
    add_object(create_guitimerm2_382(247, 19), 6);
    add_object(create_guirings_127(8, 19), 6);
    add_object(create_guiicon_471(135, 12), 6);
    add_object(create_guipause_472(0, 101), 6);
    add_object(create_guilives_473(164, 19), 6);
    add_object(create_guikeycards_2695(38, 231), 6);
    add_object(create_crystal_474(-53, 141), 6);
    add_object(create_guipowercard_475(91, 7), 6);
    add_object(create_guipowercard_475(75, 7), 6);
    add_object(create_guipowercard_475(59, 7), 6);
    add_object(create_guipowercard_475(43, 7), 6);
    add_object(create_guipowercard_475(27, 7), 6);
    add_object(create_guicrystal_126(206, 19), 6);
    add_object(create_guitimer_583(216, 0), 6);
    add_object(create_guikeycardicon_2696(16, 228), 6);
    add_object(create_guiweaponslot_478(392, -32), 6);
    add_object(create_guiweaponslot_478(368, -32), 6);
    add_object(create_guiweaponslot_478(336, -32), 6);
    add_object(create_guiweaponslot_478(312, -32), 6);
    add_object(create_guiweaponslot_478(280, -32), 6);
    add_object(create_guiweaponslot_478(256, -32), 6);
    add_object(create_guiweaponslot_478(224, -32), 6);
    add_object(create_guiweaponslot_478(200, -32), 6);
    add_object(create_timebonustotal_479(-256, -72), 7);
    add_object(create_levelcardfade_480(0, 0), 7);
    add_object(create_levelcardfade2_24(-328, -336), 7);
    add_object(create_levelcardgameover_481(0, 256), 7);
    add_object(create_guilifebasemeter_130(0, 0), 7);
    add_object(create_levelcardintro1_483(16, -240), 7);
    add_object(create_levelcardintro3_778(0, 248), 7);
    add_object(create_levelcardintro2_779(0, 248), 7);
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
    loop_player01slopesdown_running = false;
    loop_player01slopesdown_index = 0;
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
    loop_p_debris_running = false;
    loop_p_debris_index = 0;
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
    loop_rings_ringloss_running = false;
    loop_rings_ringloss_index = 0;
    loop_play_music_0_running = false;
    loop_play_music_0_index = 0;
    loop_play_music_1_running = false;
    loop_play_music_1_index = 0;
    loop_play_music_2_running = false;
    loop_play_music_2_index = 0;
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
    loop_sound_dig1_running = false;
    loop_sound_dig1_index = 0;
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
    loop_warning_running = false;
    loop_warning_index = 0;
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
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_46, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_46, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_46, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_46, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_46, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_46, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_46, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_46, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_46, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_46, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_46, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_46, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_46, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("sound_explode5", 14)].set(&loop_wrapper_sound_explode5_46, &loop_sound_explode5_running, &loop_sound_explode5_index);
        frame_loops[std::string("sound_explode4", 14)].set(&loop_wrapper_sound_explode4_46, &loop_sound_explode4_running, &loop_sound_explode4_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_46, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_46, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("sound_explode8", 14)].set(&loop_wrapper_sound_explode8_46, &loop_sound_explode8_running, &loop_sound_explode8_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_46, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_46, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_46, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_46, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_explode0", 14)].set(&loop_wrapper_sound_explode0_46, &loop_sound_explode0_running, &loop_sound_explode0_index);
        frame_loops[std::string("sound_explode7", 14)].set(&loop_wrapper_sound_explode7_46, &loop_sound_explode7_running, &loop_sound_explode7_index);
        frame_loops[std::string("sound_explode6", 14)].set(&loop_wrapper_sound_explode6_46, &loop_sound_explode6_running, &loop_sound_explode6_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_46, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_46, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_46, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("play_music.2", 12)].set(&loop_wrapper_play_music_2_46, &loop_play_music_2_running, &loop_play_music_2_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_46, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_46, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_46, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_46, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_46, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_46, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_46, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_46, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_46, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_46, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_46, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_46, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_46, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_46, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_46, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_46, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_46, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_46, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_46, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_46, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("sound_explode3", 14)].set(&loop_wrapper_sound_explode3_46, &loop_sound_explode3_running, &loop_sound_explode3_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_46, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("sound_explode2", 14)].set(&loop_wrapper_sound_explode2_46, &loop_sound_explode2_running, &loop_sound_explode2_index);
        frame_loops[std::string("sound_explode1", 14)].set(&loop_wrapper_sound_explode1_46, &loop_sound_explode1_running, &loop_sound_explode1_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_46, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    not_always_1791_44 = loop_count;
    not_always_454_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = false;
    not_always_1032_13 = loop_count;
    not_always_1138_13 = loop_count;
    not_always_44_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1 = false;
    not_always_1258_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
    group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_1 = true;
    group_main_engine_level_specific_methods_bosses_boss_syntax_spider_boss_syntax_grappler_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1 = false;
    not_always_830_13 = loop_count;
    not_always_179_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1 = false;
    group_sound_events_spade_1 = false;
    not_always_1572_46 = loop_count;
    not_always_532_13 = loop_count;
    once_condition_1841_46 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = true;
    once_condition_1939_16 = false;
    not_always_1015_13 = loop_count;
    not_always_97_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = true;
    group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_defeated_1 = false;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    not_always_1954_20 = loop_count;
    group_main_engine_global_methods_player_player_movement_1 = true;
    not_always_68_13 = loop_count;
    not_always_1139_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1 = false;
    not_always_1533_13 = loop_count;
    once_condition_36_13 = false;
    once_condition_568_13 = false;
    not_always_167_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1 = false;
    not_always_1942_16 = loop_count;
    not_always_1141_13 = loop_count;
    not_always_1140_13 = loop_count;
    not_always_43_13 = loop_count;
    not_always_102_0 = loop_count;
    not_always_1562_13 = loop_count;
    not_always_828_13 = loop_count;
    not_always_40_13 = loop_count;
    not_always_565_13 = loop_count;
    not_always_1502_13 = loop_count;
    not_always_100_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1 = false;
    not_always_1943_16 = loop_count;
    once_condition_60_14 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1 = false;
    not_always_1536_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1 = false;
    not_always_120_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1 = false;
    group_main_engine_global_methods_player_player_movement_initial_movement_1 = false;
    not_always_840_13 = loop_count;
    not_always_96_0 = loop_count;
    not_always_95_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1 = false;
    not_always_1367_13 = loop_count;
    not_always_1560_13 = loop_count;
    group_sound_events_milla_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = true;
    not_always_1257_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1 = false;
    not_always_1216_13 = loop_count;
    once_condition_1842_46 = false;
    not_always_46_13 = loop_count;
    group_main_engine_global_methods_common_objects_shields_1_wood_shield_1 = false;
    not_always_2009_46 = loop_count;
    not_always_99_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1 = false;
    not_always_45_13 = loop_count;
    not_always_53_13 = loop_count;
    not_always_98_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_36_torque_hover_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1 = false;
    not_always_1641_13 = loop_count;
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1 = false;
    not_always_52_13 = loop_count;
    not_always_101_0 = loop_count;
    not_always_1407_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1 = false;
    not_always_758_13 = loop_count;
    not_always_65_0 = loop_count;
    not_always_1838_45 = loop_count;
    not_always_1559_13 = loop_count;
    once_condition_238_13 = false;
    not_always_1505_13 = loop_count;
    once_condition_64_13 = false;
    group_main_engine_global_methods_player_player_control_control_1 = true;
    not_always_63_0 = loop_count;
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = true;
    once_condition_38_13 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    not_always_1749_44 = loop_count;
    not_always_841_13 = loop_count;
    not_always_2235_36 = loop_count;
    group_sound_events_torque_1 = false;
    not_always_51_13 = loop_count;
    not_always_1644_13 = loop_count;
    not_always_175_8 = loop_count;
    not_always_633_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1 = false;
    group_debug_mode_debugging_1 = false;
    not_always_2155_46 = loop_count;
    not_always_920_13 = loop_count;
    not_always_1537_13 = loop_count;
    not_always_1534_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = true;
    once_condition_1989_46 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1 = false;
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1 = false;
    not_always_139_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1 = false;
    not_always_689_13 = loop_count;
    group_main_engine_interface_and_post_processing_methods_me_music_engine_1 = true;
    not_always_803_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1 = false;
    not_always_57_13 = loop_count;
    not_always_39_13 = loop_count;
    not_always_177_8 = loop_count;
    group_sound_events_lilac_1 = false;
    group_main_engine_global_methods_player_player_control_check_for_being_hurt_1 = true;
    not_always_235_13 = loop_count;
    once_condition_61_14 = false;
    not_always_1158_13 = loop_count;
    group_mac_controls_1 = false;
    once_condition_47_13 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1 = false;
    not_always_1532_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_1 = true;
    not_always_58_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = false;
    not_always_1809_16 = loop_count;
    not_always_234_13 = loop_count;
    not_always_823_13 = loop_count;
    not_always_424_13 = loop_count;
    not_always_64_0 = loop_count;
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
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1 = false;
    once_condition_548_13 = false;
    not_always_1792_44 = loop_count;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    once_condition_63_13 = false;
    not_always_2236_36 = loop_count;
    not_always_564_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1 = false;
    group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_dropping_1 = true;
    not_always_507_13 = loop_count;
    not_always_1640_13 = loop_count;
    once_condition_62_0 = false;
    group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1 = false;
    not_always_1143_13 = loop_count;
    not_always_612_13 = loop_count;
    not_always_453_13 = loop_count;
    once_condition_66_13 = false;
    not_always_1776_46 = loop_count;
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1 = true;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1 = false;
    not_always_69_13 = loop_count;
    not_always_1748_44 = loop_count;
    once_condition_137_0 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1 = false;
    once_condition_59_14 = false;
    group_main_engine_level_specific_methods_bosses_boss_syntax_spider_syntax_spider_main_syntax_spider_positions_and_directions_1 = false;
    once_condition_48_13 = false;
    not_always_550_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1 = false;
    group_sound_events_carol_1 = false;
    group_main_engine_global_methods_common_objects_shields_2_flame_shield_1 = false;
    not_always_1144_13 = loop_count;
    group_torque_weapon_pause_1 = false;
    group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    group_main_engine_1 = true;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1 = false;
    not_always_42_13 = loop_count;
    not_always_1562_45 = loop_count;
    not_always_1847_46 = loop_count;
    not_always_311_13 = loop_count;
    not_always_1142_13 = loop_count;
    not_always_236_13 = loop_count;
    group_debug_mode_1 = false;
    not_always_1535_45 = loop_count;
    not_always_94_0 = loop_count;
    not_always_829_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    group_main_engine_interface_and_post_processing_methods_titlecard_1 = true;
    group_main_engine_level_specific_methods_bosses_boss_syntax_spider_lava_wall_1 = false;
    once_condition_1981_46 = false;
    not_always_59_13 = loop_count;
    not_always_149_0 = loop_count;
    once_condition_50_13 = false;
    once_condition_37_13 = false;
    not_always_129_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 = false;
    not_always_176_8 = loop_count;
    once_condition_35_13 = false;
    not_always_1808_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1 = false;
    not_always_67_13 = loop_count;
    every_834_13 = 0.0f;
    group_main_engine_global_methods_player_1 = true;
    once_condition_65_13 = false;
    group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 = false;
    not_always_759_13 = loop_count;
    not_always_178_8 = loop_count;
    not_always_1534_45 = loop_count;
}
void Frames::event_func_12057()
{
    // event 2123_47
    {
        if (!(group_pause_1)) goto event_2123_47_end;
        if (!((global_values->get(1)) == (5))) goto event_2123_47_end;
        guipause_472_instances.clear_selection();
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
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        effectsspringbeam_489_instances.clear_selection();
        for (ObjectIterator it(effectsspringbeam_489_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        // icache destruction
        gimmickcrankplatformtop1_2823_instances.clear_selection();
        active_2985_instances.clear_selection();
        levelrmplatform_1522_instances.clear_selection();
        playeractionvaluesb_405_instances.clear_selection();
        levellagoonplatform1_2990_instances.clear_selection();
        gimmickdownhillplatform_3443_instances.clear_selection();
        gimmickrollingplatformcave_1513_instances.clear_selection();
        yellowspringup_451_instances.clear_selection();
        levelfloatingplatform3_1428_instances.clear_selection();
        yellowspringupright_450_instances.clear_selection();
        gimmickleafplatform2_2376_instances.clear_selection();
        bosstbplatform_2900_instances.clear_selection();
        gimmickrebounderend_3966_instances.clear_selection();
        gimmickflyingleafplatformmask_2478_instances.clear_selection();
        levelspinplatform_2740_instances.clear_selection();
        levelfloatingplatform_542_instances.clear_selection();
        crystalplatform_2332_instances.clear_selection();
        levelstarportplatform_3942_instances.clear_selection();
        gimmickdragontunnelmask2_1796_instances.clear_selection();
        gimmickcrankplatformtop2_2824_instances.clear_selection();
        levelmovingplatform2_958_instances.clear_selection();
        minibossgolempiece2_1265_instances.clear_selection();
        levelfloatingplatform2_1403_instances.clear_selection();
        gimmickrisingswing_1421_instances.clear_selection();
        levelaxelplatform3_862_instances.clear_selection();
        waterfalllog_1029_instances.clear_selection();
        levelferriswheel1_1780_instances.clear_selection();
        levelglacierplatform1_3274_instances.clear_selection();
        goldplatform1_1750_instances.clear_selection();
        laddertop_374_instances.clear_selection();
        levelfireplatform1_2668_instances.clear_selection();
        levelwaterplatform_1969_instances.clear_selection();
        levelcrankferris_3337_instances.clear_selection();
        levelfloatingplatform_1048_instances.clear_selection();
        gimmickcollapsingplatformleftbrick02_688_instances.clear_selection();
        carouselplatform_2030_instances.clear_selection();
        levelferriswheel2_1781_instances.clear_selection();
        yellowspringupleft_449_instances.clear_selection();
        gimmickbridgelog_429_instances.clear_selection();
        gimmickbreakoutplatform_3060_instances.clear_selection();
        levelmovingplatform1_1980_instances.clear_selection();
        gimmickdragontunnelmask1_1795_instances.clear_selection();
        gimmickrollingplatform_1187_instances.clear_selection();
        leveltrolleyplatform2_1834_instances.clear_selection();
        levelferriswheel4_1783_instances.clear_selection();
        minibossbonegolempiece5_1594_instances.clear_selection();
        levelpistonplatform1_2739_instances.clear_selection();
        levelglacierplatform2_3303_instances.clear_selection();
        playeractionvaluesa_404_instances.clear_selection();
        bgplatform1_3336_instances.clear_selection();
        levelsbplatform3_2211_instances.clear_selection();
        fdplatform_3558_instances.clear_selection();
        levelmovingplatform3_967_instances.clear_selection();
        levelaxelplatform1_674_instances.clear_selection();
        gimmickstarportrailplatform_3967_instances.clear_selection();
        levelmovingplatform01_1420_instances.clear_selection();
        gimmickbowarrowplatform_2993_instances.clear_selection();
        gimmickstarportrailplatform2_3968_instances.clear_selection();
        redspringupright_455_instances.clear_selection();
        planeplatform_2053_instances.clear_selection();
        spinninglogmask_1022_instances.clear_selection();
        shipplatform2_2107_instances.clear_selection();
        mastergroupsa_401_instances.clear_selection();
        levelvalleyplatform1_957_instances.clear_selection();
        levelhandcar_1431_instances.clear_selection();
        levelcreekplatform_2440_instances.clear_selection();
        levelmovingplatform1_3856_instances.clear_selection();
        escalatorright_1981_instances.clear_selection();
        gimmickdragontunnel1_1860_instances.clear_selection();
        goldplatform3_1752_instances.clear_selection();
        levelferriswheel3_1782_instances.clear_selection();
        shipplatform1_2106_instances.clear_selection();
        aquabrickplatform_762_instances.clear_selection();
        levelsbplatform1_2109_instances.clear_selection();
        goldplatform2_1751_instances.clear_selection();
        shipplatform3_2108_instances.clear_selection();
        minibossgolempiece1_1266_instances.clear_selection();
        leveltrolleyplatform_1833_instances.clear_selection();
        redspringupleft_456_instances.clear_selection();
        gimmickleafplatform1_2375_instances.clear_selection();
        gimmickswingplatform_786_instances.clear_selection();
        levelaxelplatform2_675_instances.clear_selection();
        airventplatform_2690_instances.clear_selection();
        escalatorleft_1966_instances.clear_selection();
        levelfdpushplatform_3555_instances.clear_selection();
        levellagoonplatform2_3003_instances.clear_selection();
        fdlasertunnelplatform_3743_instances.clear_selection();
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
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
        gimmickchainwalldown_2307_instances.clear_selection();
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
        hslayer1pipe3_3941_instances.clear_selection();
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
        hslayer1pipe7_3953_instances.clear_selection();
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
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        lockeddoorterminal_2628_instances.clear_selection();
        for (ObjectIterator it(lockeddoorterminal_2628_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemypushup_2678_instances.clear_selection();
        for (ObjectIterator it(enemypushup_2678_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemypushuplaser3_2594_instances.clear_selection();
        for (ObjectIterator it(enemypushuplaser3_2594_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemypushuplaser_2592_instances.clear_selection();
        for (ObjectIterator it(enemypushuplaser_2592_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        enemypushuplaser2_2593_instances.clear_selection();
        for (ObjectIterator it(enemypushuplaser2_2593_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        enemyhomingbullet_2590_instances.clear_selection();
        for (ObjectIterator it(enemyhomingbullet_2590_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectswaterhit_676_instances.clear_selection();
        for (ObjectIterator it(effectswaterhit_676_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        tubebubble_2784_instances.clear_selection();
        for (ObjectIterator it(tubebubble_2784_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        lockeddoorseal_2694_instances.clear_selection();
        for (ObjectIterator it(lockeddoorseal_2694_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        lockeddoorback_2627_instances.clear_selection();
        for (ObjectIterator it(lockeddoorback_2627_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        lockeddoorfront_2693_instances.clear_selection();
        for (ObjectIterator it(lockeddoorfront_2693_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        metaldoorfront_2692_instances.clear_selection();
        for (ObjectIterator it(metaldoorfront_2692_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        metaldoorback_2626_instances.clear_selection();
        for (ObjectIterator it(metaldoorback_2626_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bubblenumbers_446_instances.clear_selection();
        for (ObjectIterator it(bubblenumbers_446_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bubblepatch_824_instances.clear_selection();
        for (ObjectIterator it(bubblepatch_824_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        mediumbubble_787_instances.clear_selection();
        for (ObjectIterator it(mediumbubble_787_instances); !it.end(); ++it) {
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
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsheart_324_instances.clear_selection();
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        guienergy_129_instances.clear_selection();
        for (ObjectIterator it(guienergy_129_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        generalwaterhorizon_432_instances.clear_selection();
        for (ObjectIterator it(generalwaterhorizon_432_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        switchbuttonright_2736_instances.clear_selection();
        for (ObjectIterator it(switchbuttonright_2736_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        switchbuttonleft_2737_instances.clear_selection();
        for (ObjectIterator it(switchbuttonleft_2737_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectkeycard_2665_instances.clear_selection();
        for (ObjectIterator it(objectkeycard_2665_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        gimmickfireball_1112_instances.clear_selection();
        for (ObjectIterator it(gimmickfireball_1112_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(enemyhomingbullet_2590_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_2123_47_end: ;
}
void Frames::loop_weaponpause_47()
{
    event_func_12057();
    event_func_4717();
}
void Frames::event_func_12058()
{
    // event 340_47
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1)) goto event_340_47_end;
        playersensorbottombig_414_instances.clear_selection();
        qualifier_31.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, qualifier_31)) goto event_340_47_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)+((Active*)get_single(qualifier_31, default_active_instance))->alterables->values.get(0));
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(15, 10);
    }
    event_340_47_end: ;
}
void Frames::event_func_12059()
{
    // event 407_47
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1)) goto event_407_47_end;
        playersensorbottombig_414_instances.clear_selection();
        qualifier_31.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, qualifier_31)) goto event_407_47_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)+((Active*)get_single(qualifier_31, default_active_instance))->alterables->values.get(0));
    }
    event_407_47_end: ;
}
void Frames::event_func_12060()
{
    // event 420_47
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1)) goto event_420_47_end;
        playersensorbottombig_414_instances.clear_selection();
        qualifier_31.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, qualifier_31)) goto event_420_47_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)+((Active*)get_single(qualifier_31, default_active_instance))->alterables->values.get(0));
    }
    event_420_47_end: ;
}
void Frames::event_func_12061()
{
    // event 442_47
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1)) goto event_442_47_end;
        playersensorbottombig_414_instances.clear_selection();
        qualifier_31.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, qualifier_31)) goto event_442_47_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)+((Active*)get_single(qualifier_31, default_active_instance))->alterables->values.get(0));
    }
    event_442_47_end: ;
}
void Frames::event_func_12062()
{
    // event 454_47
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1)) goto event_454_47_end;
        playersensorbottombig_414_instances.clear_selection();
        qualifier_31.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, qualifier_31)) goto event_454_47_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)+((Active*)get_single(qualifier_31, default_active_instance))->alterables->values.get(0));
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(15, 10);
    }
    event_454_47_end: ;
}
void Frames::event_func_12063()
{
    // event 475_47
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1)) goto event_475_47_end;
        playersensorbottombig_414_instances.clear_selection();
        qualifier_31.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, qualifier_31)) goto event_475_47_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)+((Active*)get_single(qualifier_31, default_active_instance))->alterables->values.get(0));
    }
    event_475_47_end: ;
}
void Frames::event_func_12064()
{
    // event 624_47
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1)) goto event_624_47_end;
        playersensorbottombig_414_instances.clear_selection();
        qualifier_31.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, qualifier_31)) goto event_624_47_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)+((Active*)get_single(qualifier_31, default_active_instance))->alterables->values.get(0));
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(15, 10);
    }
    event_624_47_end: ;
}
void Frames::event_func_12065()
{
    // event 642_47
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 && group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1)) goto event_642_47_end;
        playersensorbottombig_414_instances.clear_selection();
        qualifier_31.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, qualifier_31)) goto event_642_47_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)+((Active*)get_single(qualifier_31, default_active_instance))->alterables->values.get(0));
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(15, 10);
    }
    event_642_47_end: ;
}
void Frames::event_func_12066()
{
    // event 667_47
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_1 && group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1)) goto event_667_47_end;
        playersensorbottombig_414_instances.clear_selection();
        qualifier_31.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, qualifier_31)) goto event_667_47_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)+((Active*)get_single(qualifier_31, default_active_instance))->alterables->values.get(0));
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(15, 10);
    }
    event_667_47_end: ;
}
void Frames::event_func_12067()
{
    // event 745_47
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1)) goto event_745_47_end;
        playersensorbottombig_414_instances.clear_selection();
        qualifier_31.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, qualifier_31)) goto event_745_47_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)+((Active*)get_single(qualifier_31, default_active_instance))->alterables->values.get(0));
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(15, 10);
    }
    event_745_47_end: ;
}
void Frames::event_func_12068()
{
    // event 758_47
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1)) goto event_758_47_end;
        playersensorbottombig_414_instances.clear_selection();
        qualifier_31.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, qualifier_31)) goto event_758_47_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)+((Active*)get_single(qualifier_31, default_active_instance))->alterables->values.get(0));
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(15, 10);
    }
    event_758_47_end: ;
}
void Frames::event_func_12069()
{
    // event 786_47
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1)) goto event_786_47_end;
        playersensorbottombig_414_instances.clear_selection();
        qualifier_31.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, qualifier_31)) goto event_786_47_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)+((Active*)get_single(qualifier_31, default_active_instance))->alterables->values.get(0));
    }
    event_786_47_end: ;
}
void Frames::event_func_12070()
{
    // event 889_47
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1)) goto event_889_47_end;
        playersensorbottombig_414_instances.clear_selection();
        qualifier_31.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, qualifier_31)) goto event_889_47_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)+((Active*)get_single(qualifier_31, default_active_instance))->alterables->values.get(0));
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(15, 10);
    }
    event_889_47_end: ;
}
void Frames::loop_action_jump_47()
{
    event_func_12058();
    event_func_12059();
    event_func_12060();
    event_func_12061();
    event_func_12062();
    event_func_12063();
    event_func_12064();
    event_func_12065();
    event_func_12066();
    event_func_12067();
    event_func_12068();
    event_func_12069();
    event_func_12070();
}
void Frames::event_func_12071()
{
    // event 2085_47
    {
        if (!(group_main_engine_1)) goto event_2085_47_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_stage6b_ogg_207, 32-1, ((Active*)get_single(controllermusic_133_instances, default_active_instance))->alterables->values.get(2));
    }
    event_2085_47_end: ;
}
void Frames::loop_play_music_5_47()
{
    event_func_12071();
}
void Frames::event_func_12072()
{
    // event 1785_47
    {
        if (!(group_main_engine_1)) goto event_1785_47_end;
        enemysaucerdebris_2783_instances.clear_selection();
        for (ObjectIterator it(enemysaucerdebris_2783_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (-1))) { it.deselect(); continue; }
        }
        if (!enemysaucerdebris_2783_instances.has_selection()) goto event_1785_47_end;
        FrameObject * single_instance_1785_47_0; single_instance_1785_47_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemysaucerdebris_2783_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1785_47_0 == NULL)
                    single_instance_1785_47_0 = new_obj;
            }
        }
        if (single_instance_1785_47_0 == NULL) {
            single_instance_1785_47_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1785_47_0->destroy();
        }
        ((Active*)((Active*)single_instance_1785_47_0))->get_movement()->set_speed(50+randrange_event(30));
        ((Active*)((Active*)single_instance_1785_47_0))->force_frame(0);
        for (ObjectIterator it(enemysaucerdebris_2783_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1785_47_end: ;
}
void Frames::event_func_12073()
{
    // event 1816_47
    {
        if (!(group_main_engine_1)) goto event_1816_47_end;
        enemytankbot_2843_instances.clear_selection();
        for (ObjectIterator it(enemytankbot_2843_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (-1))) { it.deselect(); continue; }
        }
        if (!enemytankbot_2843_instances.has_selection()) goto event_1816_47_end;
        FrameObject * single_instance_1816_47_0; single_instance_1816_47_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemytankbot_2843_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1816_47_0 == NULL)
                    single_instance_1816_47_0 = new_obj;
            }
        }
        if (single_instance_1816_47_0 == NULL) {
            single_instance_1816_47_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1816_47_0->destroy();
        }
        ((Active*)((Active*)single_instance_1816_47_0))->get_movement()->set_speed(50+randrange_event(30));
        ((Active*)((Active*)single_instance_1816_47_0))->force_frame(((Active*)get_single(enemytankbot_2843_instances, default_active_instance))->alterables->values.get(0)*-1+140);
        for (ObjectIterator it(enemytankbot_2843_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1816_47_end: ;
}
void Frames::loop_spawndebris_47()
{
    event_func_1318();
    event_func_1319();
    event_func_1320();
    event_func_10656();
    event_func_11446();
    event_func_12072();
    event_func_12073();
}
void Frames::event_func_12074()
{
    // event 396_47
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_1 && group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1)) goto event_396_47_end;
        playersensorbottombig_414_instances.clear_selection();
        qualifier_31.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, qualifier_31)) goto event_396_47_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)+((Active*)get_single(qualifier_31, default_active_instance))->alterables->values.get(0)*0.5);
    }
    event_396_47_end: ;
}
void Frames::loop_action_land_47()
{
    event_func_12074();
    event_func_1406();
    event_func_1407();
    event_func_1408();
}
void Frames::loop_wrapper_sound_kick1_47(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_47(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_47(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_47(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_47(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_sound_idle7_47(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_play_music_8_47(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_13();
}
void Frames::loop_wrapper_sound_dig2_47(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_47(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
void Frames::loop_wrapper_sound_dig0_47(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
void Frames::loop_wrapper_sound_dig1_47(void * frame)
{
    ((Frames*)frame)->loop_sound_dig1_0();
}
void Frames::loop_wrapper_process_call_unlock_music_47(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_13();
}
void Frames::loop_wrapper_process_call_fadeout_music_47(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_13();
}
void Frames::loop_wrapper_process_call_reset_music_47(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_14();
}
void Frames::loop_wrapper_sound_hurt2_47(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_47(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
void Frames::loop_wrapper_sound_hurt0_47(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
void Frames::loop_wrapper_sound_hurt1_47(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_camera_mode2_47(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_16();
}
void Frames::loop_wrapper_camera_mode1_47(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_16();
}
void Frames::loop_wrapper_camera_mode0_47(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_16();
}
void Frames::loop_wrapper_process_call_play_music_47(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_14();
}
void Frames::loop_wrapper_play_music_2_47(void * frame)
{
    ((Frames*)frame)->loop_play_music_2_13();
}
void Frames::loop_wrapper_sound_attack1_47(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
void Frames::loop_wrapper_sound_attack0_47(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_47(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_47(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_sound_uppercut3_47(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_47(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_47(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_47(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_13();
}
void Frames::loop_wrapper_play_music_0_47(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_13();
}
void Frames::loop_wrapper_play_music_1_47(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_13();
}
void Frames::loop_wrapper_process_call_lock_music_47(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_13();
}
void Frames::loop_wrapper_play_music_3_47(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_13();
}
void Frames::loop_wrapper_play_music_4_47(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_13();
}
