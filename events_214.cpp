#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_16972()
{
    // event 1552_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_gimmicks_and_special_objects_crosshair_1)) goto event_1552_72_end;
        if (!((global_values->get(1)) != (4))) goto event_1552_72_end;
        brevoncrosshair2_3808_instances.clear_selection();
        for (ObjectIterator it(brevoncrosshair2_3808_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(50);
        }
        brevoncrosshair3_3809_instances.clear_selection();
        for (ObjectIterator it(brevoncrosshair3_3809_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(50);
        }
        brevoncrosshair4_3810_instances.clear_selection();
        for (ObjectIterator it(brevoncrosshair4_3810_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y_scale(40);
        }
        brevoncrosshair5_3811_instances.clear_selection();
        for (ObjectIterator it(brevoncrosshair5_3811_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y_scale(40);
        }
        ((Active*)get_instance(brevoncrosshair7_3807_instances))->set_x_scale(0);
    }
    event_1552_72_end: ;
}
void Frames::event_func_16973()
{
    // event 1577_72
    {
        if (!(group_main_engine_1)) goto event_1577_72_end;
        enemygatlinggun_3665_instances.clear_selection();
        spread_value(enemygatlinggun_3665_instances, 3, 0);
        for (ObjectIterator it(enemygatlinggun_3665_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 90);
            ((Active*)*it)->alterables->values.set(3, -90);
            ((Active*)*it)->alterables->values.set(15, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(16, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(17, ((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->alterables->flags.enable(16);
        }
    }
    event_1577_72_end: ;
}
void Frames::event_func_16974()
{
    // event 1666_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_play_bgm_1)) goto event_1666_72_end;
        if (!((global_values->get(4)) < (3))) goto event_1666_72_end;
        brevonsuitbackgun_3781_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackgun_3781_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        brevonsuitbackarm_3782_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackarm_3782_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        brevonsuitbackleg_3783_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackleg_3783_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        brevonsuitbackknee_3784_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackknee_3784_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        brevonsuitbackfoot_3785_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackfoot_3785_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        brevonsuitpelvis_3787_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        brevonsuitfrontleg_3788_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontleg_3788_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        brevonsuitfrontknee_3789_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontknee_3789_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        brevonsuitfrontfoot_3790_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontfoot_3790_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        brevonsuittorso_3791_instances.clear_selection();
        for (ObjectIterator it(brevonsuittorso_3791_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        brevonsuitfrontarm_3792_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontarm_3792_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        brevonsuitfrontgun_3793_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontgun_3793_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(redflash_3752_instances))->set_x_scale(43);
        ((Active*)get_instance(redflash_3752_instances))->set_y_scale(24);
        ((Active*)get_instance(redflash_3752_instances))->set_visible(true);
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_unlock_music_86);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        media.stop_channel(32-1);
        queuemusic_232_instances.clear_selection();
        for (ObjectIterator it(queuemusic_232_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
            ((Active*)*it)->alterables->values.set(10, 0);
        }
    }
    event_1666_72_end: ;
}
void Frames::event_func_16975()
{
    // event 1667_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_play_bgm_1)) goto event_1667_72_end;
        if (!((global_values->get(4)) <= (1))) goto event_1667_72_end;
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_82+global_strings->get(5)+str_0_1_126);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        media.set_channel_volume(32-1, 0);
    }
    event_1667_72_end: ;
}
void Frames::event_func_16976()
{
    // event 1673_72
    {
        if (!(group_main_engine_1)) goto event_1673_72_end;
        if (!((global_values->get(4)) < (2))) goto event_1673_72_end;
        ((Active*)get_instance(brevon_3698_instances))->force_animation(5);
        ((Active*)get_instance(brevon_3698_instances))->set_direction(16);
        ((Active*)get_instance(brevon_3698_instances))->force_frame(52);
        {
            FrameObject * parent = ((Active*)get_instance(brevondummycape_3773_instances));
            if (parent == NULL) goto pos_end_1673_72_0;
            ((Active*)get_instance(brevon_3698_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1673_72_0: ;
        }
    }
    event_1673_72_end: ;
}
void Frames::event_func_16977()
{
    // event 1682_72
    {
        if (!(group_main_engine_1)) goto event_1682_72_end;
        bosshealthbar1_3775_instances.clear_selection();
        spread_value(bosshealthbar1_3775_instances, 0, 0);
        bosshealthbar2_3776_instances.clear_selection();
        spread_value(bosshealthbar2_3776_instances, 0, 0);
    }
    event_1682_72_end: ;
}
void Frames::event_func_16978()
{
    // event 1735_72
    {
        if (!(group_main_engine_1)) goto event_1735_72_end;
        if (!((global_values->get(4)) == (2))) goto event_1735_72_end;
        brevonmechweakspot_2578_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_2578_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 0);
        }
        brevonmechhead_2560_instances.clear_selection();
        for (ObjectIterator it(brevonmechhead_2560_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(10);
        }
        for (ObjectIterator it(brevonmechweakspot_2578_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(6, 40);
            ((Active*)*it)->set_visible(false);
        }
        brevonmechturret_2552_instances.clear_selection();
        for (ObjectIterator it(brevonmechturret_2552_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        for (ObjectIterator it(brevonmechweakspot_2578_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(6);
        }
        if (!group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1) {
            group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1 = true;
        }
        brevonmechanimations_2567_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2567_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, -1);
        }
        ((Active*)get_instance(brevon_3698_instances))->set_x(0);
        brevondummycape_3773_instances.clear_selection();
        for (ObjectIterator it(brevondummycape_3773_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechtorso_2559_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(kingdomstone_1602_instances))->get_x());
        }
        for (ObjectIterator it(brevonmechweakspot_2578_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, 99);
        }
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 1);
        for (ObjectIterator it(brevonmechweakspot_2578_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 0);
        }
        bosshealthbar1_3775_instances.clear_selection();
        for (ObjectIterator it(bosshealthbar1_3775_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1735_72_end: ;
}
void Frames::event_func_16979()
{
    // event 1766_72
    {
        if (!(group_main_engine_1)) goto event_1766_72_end;
        if (!((global_values->get(4)) == (3))) goto event_1766_72_end;
        if (!group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1) {
            group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1 = true;
        }
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 11);
            ((Active*)*it)->alterables->values.set(12, 100);
        }
        brevonsuitbackgun_3781_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackgun_3781_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        brevonsuitbackarm_3782_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackarm_3782_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        brevonsuitbackleg_3783_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackleg_3783_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        brevonsuitbackknee_3784_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackknee_3784_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        brevonsuitbackfoot_3785_instances.clear_selection();
        for (ObjectIterator it(brevonsuitbackfoot_3785_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        brevonsuitpelvis_3787_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        brevonsuitfrontleg_3788_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontleg_3788_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        brevonsuitfrontknee_3789_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontknee_3789_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        brevonsuitfrontfoot_3790_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontfoot_3790_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        brevonsuittorso_3791_instances.clear_selection();
        for (ObjectIterator it(brevonsuittorso_3791_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        brevonsuitfrontarm_3792_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontarm_3792_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        brevonsuitfrontgun_3793_instances.clear_selection();
        for (ObjectIterator it(brevonsuitfrontgun_3793_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        ((Active*)get_instance(brevon_3698_instances))->set_visible(false);
        ((Active*)get_instance(brevon_3698_instances))->set_x(0);
        brevondummycape_3773_instances.clear_selection();
        for (ObjectIterator it(brevondummycape_3773_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(15, 0);
        }
        ((Active*)get_instance(redflash_3752_instances))->set_x_scale(43);
        ((Active*)get_instance(redflash_3752_instances))->set_y_scale(24);
        ((Active*)get_instance(redflash_3752_instances))->set_layer(1-1);
        {
            ((Active*)get_instance(redflash_3752_instances))->set_shader(Render::ADDITIVE);
        }
        ((Active*)get_instance(redflash_3752_instances))->set_direction(1);
        if (!group_main_engine_level_specific_methods_cutscenes_red_siren_effect_1) {
            group_main_engine_level_specific_methods_cutscenes_red_siren_effect_1 = true;
        }
        ((Active*)get_instance(redflash_3752_instances))->alterables->flags.enable(1);
    }
    event_1766_72_end: ;
}
void Frames::event_func_16980()
{
    // event 1867_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_1867_72_end;
        brevonmechfrontwing_2562_instances.clear_selection();
        spread_value(brevonmechfrontwing_2562_instances, 1, 3);
        brevonmechbackwing_2554_instances.clear_selection();
        spread_value(brevonmechbackwing_2554_instances, 1, 3);
        brevonmechtorso_2559_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->flags.enable(4);
        }
        brevonmechweakspot_2578_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_2578_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(16);
        }
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(9, ((Active*)get_instance(cameralimitbossleft_438_instances, it.current_index, default_active_instance))->get_x());
            ((Active*)*it)->alterables->values.set(10, ((Active*)get_instance(cameralimitbossright_439_instances, it.current_index, default_active_instance))->get_x());
        }
        for (ObjectIterator it(brevonmechweakspot_2578_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 10);
        }
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, ((Active*)get_instance(cameralimitbossleft_438_instances, it.current_index, default_active_instance))->get_x()+20);
            ((Active*)*it)->alterables->values.set(12, ((Active*)get_instance(cameralimitbossright_439_instances, it.current_index, default_active_instance))->get_x()-20);
        }
        media.lock(27-1);
    }
    event_1867_72_end: ;
}
void Frames::event_func_16981()
{
    // event 1868_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_1868_72_end;
        if (!((global_values->get(4)) < (2))) goto event_1868_72_end;
        brevonmechtorso_2559_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, -1);
        }
    }
    event_1868_72_end: ;
}
void Frames::event_func_16982()
{
    // event 2019_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_2019_72_end;
        if (!((global_values->get(4)) >= (3))) goto event_2019_72_end;
        brevonmechweakspot_2578_instances.clear_selection();
        for (ObjectIterator it(brevonmechweakspot_2578_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechbackwing_2554_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackwing_2554_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechfrontleg_2555_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontleg_2555_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechabdomen_2556_instances.clear_selection();
        for (ObjectIterator it(brevonmechabdomen_2556_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechfrontleg2_2557_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontleg2_2557_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechfrontknee_2558_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontknee_2558_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechtorso_2559_instances.clear_selection();
        for (ObjectIterator it(brevonmechtorso_2559_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechhead_2560_instances.clear_selection();
        for (ObjectIterator it(brevonmechhead_2560_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechfrontfoot_2561_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontfoot_2561_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechfrontwing_2562_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontwing_2562_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechfrontshoulder_2563_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontshoulder_2563_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechfrontarm_2564_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontarm_2564_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechfrontclaw_2565_instances.clear_selection();
        for (ObjectIterator it(brevonmechfrontclaw_2565_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechaxle_2566_instances.clear_selection();
        for (ObjectIterator it(brevonmechaxle_2566_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechanimations_2567_instances.clear_selection();
        for (ObjectIterator it(brevonmechanimations_2567_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechbackshoulder_2529_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackshoulder_2529_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechbackclaw_2530_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackclaw_2530_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        brevonmechbackarm_2531_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackarm_2531_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        effectbrevonmechwarning2_2581_instances.clear_selection();
        for (ObjectIterator it(effectbrevonmechwarning2_2581_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_2019_72_end: ;
}
void Frames::event_func_16983()
{
    // event 2021_72
    {
        if (!(group_main_engine_1)) goto event_2021_72_end;
        brevonsuitpelvis_3787_instances.clear_selection();
        for (ObjectIterator it(brevonsuitpelvis_3787_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->get_y());
        }
        brevonsuithead_3786_instances.clear_selection();
        for (ObjectIterator it(brevonsuithead_3786_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(5, ((Active*)get_single(brevonsuitpelvis_3787_instances, it.current_index, default_active_instance))->get_y()+80);
        }
    }
    event_2021_72_end: ;
}
void Frames::event_func_16984()
{
    // event 2534_72
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_2534_72_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        levelcardintro3_778_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_778_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(8);
        }
        levelcardintro2_779_instances.clear_selection();
        for (ObjectIterator it(levelcardintro2_779_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(14);
        }
    }
    event_2534_72_end: ;
}
void Frames::on_frame_73_start_events()
{
    event_func_16967();
    event_func_16968();
    event_func_16969();
    event_func_4522();
    event_func_3606();
    event_func_14886();
    event_func_4708();
    event_func_16970();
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
    event_func_16971();
    event_func_3610();
    event_func_4372();
    event_func_4373();
    event_func_2985();
    event_func_2986();
    event_func_2987();
    event_func_2988();
    event_func_3611();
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
    event_func_16972();
    event_func_14318();
    event_func_16973();
    event_func_16248();
    event_func_2998();
    event_func_16974();
    event_func_16975();
    event_func_16976();
    event_func_16977();
    event_func_16978();
    event_func_16979();
    event_func_16980();
    event_func_16981();
    event_func_16982();
    event_func_16983();
    event_func_3618();
    event_func_3002();
    event_func_3003();
    event_func_14739();
    event_func_16984();
    event_func_5120();
    event_func_6014();
    event_func_3006();
    event_func_237();
    event_func_238();
    event_func_239();
    event_func_240();
}
void Frames::on_frame_73_init()
{
    index = 72;
    width = 3296;
    height = 664;
    virtual_width = 3296;
    virtual_height = 664;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_73_images();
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
    static ObjectList* qualifier_30_instances[] = {&brevonmechbackshoulder_2529_instances, &brevonmechbackclaw_2530_instances, &brevonmechbackarm_2531_instances, &brevonmechbackwing_2554_instances, &brevonmechfrontleg_2555_instances, &brevonmechabdomen_2556_instances, &brevonmechfrontleg2_2557_instances, &brevonmechfrontknee_2558_instances, &brevonmechtorso_2559_instances, &brevonmechhead_2560_instances, &brevonmechfrontfoot_2561_instances, &brevonmechfrontwing_2562_instances, &brevonmechfrontshoulder_2563_instances, &brevonmechfrontarm_2564_instances, &brevonmechfrontclaw_2565_instances, &brevonmechaxle_2566_instances, NULL};
    qualifier_30.set(16, &qualifier_30_instances[0]);
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &fdlasertunnelplatform_3743_instances, NULL};
    qualifier_8.set(10, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &hazardspikesdown_578_instances, &hazardspikesup_577_instances, &hazardspikesright_580_instances, &fdlasertunnelplatform_3743_instances, &hazardspikesleft_579_instances, NULL};
    qualifier_9.set(33, &qualifier_9_instances[0]);
    static ObjectList* qualifier_34_instances[] = {&brevonsuitbackgun_3781_instances, &brevonsuitbackarm_3782_instances, &brevonsuitbackleg_3783_instances, &brevonsuitbackknee_3784_instances, &brevonsuitbackfoot_3785_instances, &brevonsuitfrontleg_3788_instances, &brevonsuitfrontknee_3789_instances, &brevonsuitfrontfoot_3790_instances, &brevonsuitfrontarm_3792_instances, &brevonsuitfrontgun_3793_instances, NULL};
    qualifier_34.set(10, &qualifier_34_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&enemyelitemask_2527_instances, &brevonmechweakspot_2578_instances, &enemygatlinggun_3665_instances, &enemyspiderbeamer_3744_instances, &brevonsuithead_3786_instances, &brevonhitbox_3797_instances, NULL};
    qualifier_20.set(6, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece0_484_instances, &parallaxspaceback_3770_instances, &parallaxspaceback2_3771_instances, &parallaxspaceback3_3772_instances, NULL};
    qualifier_0.set(4, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle5_262_instances, &sparkle1_317_instances, &sparkle2_351_instances, &sparkle3_352_instances, &sparkle4_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &hazardspikesdown_578_instances, &hazardspikesup_577_instances, &objecttransporter_3360_instances, &hazardspikesright_580_instances, &lockedlabdoorbarrier_3557_instances, &hazardspikesleft_579_instances, NULL};
    qualifier_7.set(28, &qualifier_7_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&objectcrystal_296_instances, &objectpetal_319_instances, &objectextralife_321_instances, &effectsexplosion01_326_instances, &objectkeystone_328_instances, &effectsexplosion06_329_instances, &effectsdebris_336_instances, &effectsspadeimage_338_instances, &monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &objectcodec_371_instances, &effectshade_373_instances, &playerskinmillatail_398_instances, &playerskincarolbike_399_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &playerskinsashhair_434_instances, &playerskinsash_435_instances, &playerskinspade_436_instances, &playerskincaroltail_461_instances, &playerskincarol_462_instances, &playerskinmilla_463_instances, &playerskintorquearm_466_instances, &playerskintorque_467_instances, &guiicon_471_instances, &objectfuel_547_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &effectstinyexplosion_3761_instances, NULL};
    qualifier_4.set(35, &qualifier_4_instances[0]);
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
    static ObjectList* qualifier_12_instances[] = {&mastergroupsa_401_instances, &redspringupright_455_instances, NULL};
    qualifier_12.set(2, &qualifier_12_instances[0]);
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, NULL};
    qualifier_13.set(1, &qualifier_13_instances[0]);
    add_background_object(create_levelparallaxpiece0_3702(0, -56), 0);
    add_object(create_brevonmechbackground_2355(2052, 205), 1);
    add_background_object(create_fdbackpipe_3712(2496, 512), 2);
    add_background_object(create_fdbackpipe_3712(2560, 512), 2);
    add_background_object(create_fdpowercore5_3765(2536, 608), 2);
    add_background_object(create_fdpowercore5_3765(2536, 576), 2);
    add_background_object(create_fdbackpipe_3712(2496, 384), 2);
    add_background_object(create_fdbackpipe_3712(2560, 384), 2);
    add_background_object(create_fdpowercore5_3765(2536, 448), 2);
    add_background_object(create_fdpowercore5_3765(2536, 416), 2);
    add_background_object(create_fdpowercore5_3765(2536, 384), 2);
    add_background_object(create_fdpowercore5_3765(2536, 544), 2);
    add_background_object(create_fdpowercore5_3765(2536, 512), 2);
    add_background_object(create_fdpowercore5_3765(2536, 480), 2);
    add_background_object(create_backdrop3_3766(1856, 0), 2);
    add_background_object(create_backdrop2_3767(1856, 160), 2);
    add_background_object(create_backdrop_3768(2112, 288), 2);
    add_background_object(create_backdrop2_3767(1856, 32), 2);
    add_background_object(create_backdrop_3768(1856, 288), 2);
    add_background_object(create_backdrop4_3769(2176, 32), 2);
    add_background_object(create_backdrop3_3766(2112, 0), 2);
    add_background_object(create_backdrop4_3769(2176, 160), 2);
    add_background_object(create_backdrop_3768(1984, 288), 2);
    add_background_object(create_backdrop3_3766(1984, 0), 2);
    add_background_object(create_backdrop3_3766(2880, 0), 2);
    add_background_object(create_backdrop2_3767(2912, 160), 2);
    add_background_object(create_backdrop_3768(3136, 288), 2);
    add_background_object(create_backdrop2_3767(2912, 32), 2);
    add_background_object(create_backdrop_3768(2880, 288), 2);
    add_background_object(create_backdrop4_3769(3232, 32), 2);
    add_background_object(create_backdrop3_3766(3136, 0), 2);
    add_background_object(create_backdrop4_3769(3232, 160), 2);
    add_background_object(create_backdrop_3768(3008, 288), 2);
    add_background_object(create_backdrop3_3766(3008, 0), 2);
    add_background_object(create_backdrop2_3767(2208, 160), 2);
    add_background_object(create_backdrop2_3767(2208, 32), 2);
    add_background_object(create_backdrop4_3769(2880, 32), 2);
    add_background_object(create_backdrop4_3769(2880, 160), 2);
    add_background_object(create_backdrop3_3766(2240, 0), 2);
    add_background_object(create_backdrop_3768(2240, 288), 2);
    add_background_object(create_backdrop_3768(2624, 288), 2);
    add_background_object(create_backdrop3_3766(2624, 0), 2);
    add_background_object(create_backdrop_3768(2496, 288), 2);
    add_background_object(create_backdrop3_3766(2496, 0), 2);
    add_background_object(create_backdrop_3768(2368, 288), 2);
    add_background_object(create_backdrop3_3766(2368, 0), 2);
    add_background_object(create_backdrop3_3766(2752, 0), 2);
    add_background_object(create_backdrop_3768(2752, 288), 2);
    add_background_object(create_backdrop2_3767(2560, 160), 2);
    add_background_object(create_backdrop2_3767(2560, 32), 2);
    add_background_object(create_backdrop4_3769(2528, 32), 2);
    add_background_object(create_backdrop4_3769(2528, 160), 2);
    add_background_object(create_fdpowercore1_3678(2392, 32), 2);
    add_background_object(create_fdcoreterminal_3679(2032, 560), 2);
    add_background_object(create_fdcoreterminal_3679(2288, 560), 2);
    add_background_object(create_fdcoreterminal_3679(2160, 560), 2);
    add_background_object(create_fdcoreterminal_3679(1776, 560), 2);
    add_background_object(create_fdcoreterminal_3679(1904, 560), 2);
    add_background_object(create_fdpowercore2_3676(2528, 448), 2);
    add_background_object(create_fdpowercore2_3676(2528, 384), 2);
    add_background_object(create_fdpowercore2_3676(2528, 576), 2);
    add_background_object(create_fdpowercore2_3676(2528, 512), 2);
    add_background_object(create_parallaxspaceback_3770(0, 0), 2);
    add_background_object(create_parallaxspaceback2_3771(0, 0), 2);
    add_background_object(create_parallaxspaceback3_3772(0, 0), 2);
    add_background_object(create_fdbackpipe_3712(320, 512), 2);
    add_background_object(create_fdbackpipe_3712(704, 512), 2);
    add_background_object(create_fdbackpipe_3712(0, 512), 2);
    add_background_object(create_fdbackpipe_3712(1088, 512), 2);
    add_background_object(create_fdbackpipe_3712(1472, 512), 2);
    add_background_object(create_fdbackpipe_3712(1664, 512), 2);
    add_background_object(create_fdbackpipe_3712(2432, 512), 2);
    add_background_object(create_fdpowercore5_3765(2664, 288), 2);
    add_background_object(create_fdpowercore5_3765(2408, 288), 2);
    add_background_object(create_fdpowercore5_3765(2664, 240), 2);
    add_background_object(create_fdpowercore5_3765(2408, 256), 2);
    add_background_object(create_fdpowercore5_3765(2664, 216), 2);
    add_background_object(create_fdpowercore5_3765(2408, 224), 2);
    add_background_object(create_fdpowercore5_3765(2664, 208), 2);
    add_background_object(create_fdpowercore5_3765(2408, 208), 2);
    add_background_object(create_fdpowercore5_3765(2536, 288), 2);
    add_background_object(create_fdpowercore5_3765(2536, 256), 2);
    add_background_object(create_fdpowercore5_3765(2536, 224), 2);
    add_background_object(create_fdpowercore5_3765(2536, 192), 2);
    add_background_object(create_fdpowercore5_3765(2664, 256), 2);
    add_object(create_enemylimiter_367(-491, 114), 2);
    add_object(create_sign_368(3536, -59), 2);
    add_object(create_link_369(88, -96), 2);
    add_object(create_objectcrystal_296(-275, 82), 2);
    add_object(create_objectcodec_371(-295, 108), 2);
    add_object(create_laddertop_374(-92, 567), 2);
    add_object(create_shieldearth_331(-140, 348), 2);
    add_object(create_shieldflameback_332(-96, 344), 2);
    add_object(create_shieldwood_330(-148, 340), 2);
    add_object(create_shieldmagnetic_334(-132, 348), 2);
    add_object(create_shieldwater_335(-84, 348), 2);
    add_object(create_shieldflamefront_333(-100, 348), 2);
    add_object(create_monitorkeystone_581(-216, 176), 2);
    add_object(create_objectjumppad_549(-80, 568), 2);
    add_object(create_objectfuel_547(-60, 556), 2);
    add_object(create_lockedlabdoorback_3522(-488, 864), 2);
    add_object(create_enemygatlingguntable_3619(3944, 616), 2);
    add_object(create_kingdomstone_3680(2560, 192), 2);
    add_object(create_computerterminal_3681(2040, 560), 2);
    add_object(create_computerterminal2_3683(2296, 560), 2);
    add_object(create_computerterminal2_3683(2168, 560), 2);
    add_object(create_computerterminal_3681(1784, 560), 2);
    add_object(create_computerterminal2_3683(1912, 560), 2);
    add_object(create_brevonmechbackground_2355(2052, 205), 2);
    add_object(create_brevonmechbackclaw_2530(1847, -139), 2);
    add_object(create_brevonmechbackarm_2531(1917, -149), 2);
    add_object(create_brevondummycape_3773(2687, 248), 2);
    add_object(create_bosstractorbeam_3774(2024, -104), 2);
    add_object(create_bosshealthbar1_3775(2432, 229), 2);
    add_object(create_bosshealthbar1_3775(2432, 237), 2);
    add_object(create_bosshealthbar1_3775(2432, 245), 2);
    add_object(create_bosshealthbar1_3775(2432, 253), 2);
    add_object(create_bosshealthbar1_3775(2432, 261), 2);
    add_object(create_bosshealthbar1_3775(2432, 269), 2);
    add_object(create_bosshealthbar1_3775(2432, 277), 2);
    add_object(create_bosshealthbar1_3775(2432, 285), 2);
    add_object(create_bosshealthbar1_3775(2432, 293), 2);
    add_object(create_bosshealthbar1_3775(2432, 301), 2);
    add_object(create_bosshealthbar2_3776(2688, 213), 2);
    add_object(create_bosshealthbar2_3776(2688, 221), 2);
    add_object(create_bosshealthbar2_3776(2688, 229), 2);
    add_object(create_bosshealthbar2_3776(2688, 237), 2);
    add_object(create_bosshealthbar2_3776(2688, 245), 2);
    add_object(create_bosshealthbar2_3776(2688, 253), 2);
    add_object(create_bosshealthbar2_3776(2688, 261), 2);
    add_object(create_bosshealthbar2_3776(2688, 269), 2);
    add_object(create_bosshealthbar2_3776(2688, 277), 2);
    add_object(create_bosshealthbar2_3776(2688, 285), 2);
    add_object(create_bosshealthbar2_3776(2688, 293), 2);
    add_object(create_bosshealthbar2_3776(2688, 301), 2);
    add_object(create_bosshealthbar2_3776(2688, 309), 2);
    add_object(create_bosshealthbar2_3776(2688, 317), 2);
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_windowcontrol_27(-432, 200), 2);
    add_background_object(create_fddeepcore8_3718(1792, -32), 3);
    add_background_object(create_fddeepcore12_3721(1792, 224), 3);
    add_background_object(create_fddeepcore4_3715(0, 248), 3);
    add_background_object(create_fddeepcore4_3715(128, 248), 3);
    add_background_object(create_fddeepcore4_3715(256, 248), 3);
    add_background_object(create_fddeepcore4_3715(384, 248), 3);
    add_background_object(create_fddeepcore4_3715(512, 248), 3);
    add_background_object(create_fddeepcore4_3715(640, 248), 3);
    add_background_object(create_fddeepcore4_3715(768, 248), 3);
    add_background_object(create_fddeepcore4_3715(896, 248), 3);
    add_background_object(create_fddeepcore4_3715(1024, 248), 3);
    add_background_object(create_fddeepcore4_3715(1152, 248), 3);
    add_background_object(create_fddeepcore4_3715(1280, 248), 3);
    add_background_object(create_fddeepcore4_3715(1408, 248), 3);
    add_background_object(create_fddeepcore4_3715(1536, 248), 3);
    add_background_object(create_fddeepcore4_3715(1664, 184), 3);
    add_background_object(create_fddeepcore12_3721(0, 376), 3);
    add_background_object(create_fddeepcore6_3716(3584, 328), 3);
    add_background_object(create_fddeepcore6_3716(3712, 328), 3);
    add_background_object(create_fddeepcore4_3715(528, 6272), 3);
    add_background_object(create_fddeepcore4_3715(528, 6144), 3);
    add_background_object(create_fddeepcore1_3724(3464, 0), 3);
    add_background_object(create_fddeepcore10_3725(3600, 0), 3);
    add_background_object(create_fddeepcore11_3720(3680, 0), 3);
    add_background_object(create_fddeepcore12_3721(3760, 0), 3);
    add_background_object(create_fddeepcore13_3726(3832, 0), 3);
    add_background_object(create_fddeepcore14_3727(3912, 0), 3);
    add_background_object(create_fddeepcore2_3728(3464, 144), 3);
    add_background_object(create_fddeepcore5_3719(3752, 144), 3);
    add_background_object(create_fddeepcore6_3716(3752, 224), 3);
    add_background_object(create_fddeepcore7_3723(3840, 96), 3);
    add_background_object(create_fddeepcore8_3718(3840, 48), 3);
    add_background_object(create_fddeepcore9_3722(3904, 144), 3);
    add_background_object(create_fddeepcore8_3718(3584, 584), 3);
    add_background_object(create_fddeepcore5_3719(3584, 520), 3);
    add_background_object(create_fddeepcore4_3715(3648, 392), 3);
    add_background_object(create_fddeepcore8_3718(3712, 584), 3);
    add_background_object(create_fddeepcore15_3730(3840, 584), 3);
    add_background_object(create_fddeepcore5_3719(3712, 520), 3);
    add_background_object(create_fddeepcore12_3721(3840, 456), 3);
    add_background_object(create_fddeepcore10_3725(3776, 456), 3);
    add_background_object(create_fddeepcore10_3725(3776, 328), 3);
    add_background_object(create_fddeepcore12_3721(3840, 328), 3);
    add_background_object(create_fddeepcore9_3722(3584, 456), 3);
    add_background_object(create_fddeepcore9_3722(3584, 328), 3);
    add_background_object(create_fddeepcore11_3720(3520, 328), 3);
    add_background_object(create_fddeepcore11_3720(3520, 456), 3);
    add_background_object(create_fddeepcore16_3731(3520, 584), 3);
    add_background_object(create_fddeepcore13_3726(3520, 296), 3);
    add_background_object(create_fddeepcore7_3723(3584, 296), 3);
    add_background_object(create_fddeepcore7_3723(3712, 296), 3);
    add_background_object(create_fddeepcore14_3727(3840, 296), 3);
    add_background_object(create_fddeepcore4_3715(528, 6016), 3);
    add_background_object(create_fdladder_3464(3464, 488), 3);
    add_background_object(create_fdladder_3464(3464, 520), 3);
    add_background_object(create_fdladder_3464(3464, 552), 3);
    add_background_object(create_fdladder_3464(3464, 584), 3);
    add_background_object(create_fddeepcore8_3718(0, 416), 3);
    add_background_object(create_fddeepcore8_3718(128, 416), 3);
    add_background_object(create_fddeepcore8_3718(256, 416), 3);
    add_background_object(create_fddeepcore8_3718(384, 416), 3);
    add_background_object(create_fddeepcore6_3716(4024, 528), 3);
    add_background_object(create_fddeepcore20_3736(4152, 528), 3);
    add_background_object(create_fddeepcore19_3735(3960, 528), 3);
    add_background_object(create_fddeepcore9_3722(4152, 400), 3);
    add_background_object(create_fddeepcore10_3725(3960, 400), 3);
    add_background_object(create_fddeepcore21_3737(3960, 336), 3);
    add_background_object(create_fddeepcore5_3719(4024, 336), 3);
    add_background_object(create_fddeepcore22_3738(4152, 336), 3);
    add_background_object(create_fddeepcore2_3728(4024, 400), 3);
    add_background_object(create_fdcurve3_3547(4080, 208), 3);
    add_background_object(create_fdcurve4_3549(4160, 208), 3);
    add_background_object(create_fddeepcore7_3723(384, 640), 3);
    add_background_object(create_fddeepcore7_3723(256, 640), 3);
    add_background_object(create_fddeepcore7_3723(128, 640), 3);
    add_background_object(create_fddeepcore7_3723(0, 640), 3);
    add_background_object(create_fddeepcore6_3716(0, 672), 3);
    add_background_object(create_fddeepcore6_3716(128, 672), 3);
    add_background_object(create_fddeepcore6_3716(256, 672), 3);
    add_background_object(create_fddeepcore6_3716(384, 672), 3);
    add_background_object(create_fddeepcore4_3715(0, 0), 3);
    add_background_object(create_fddeepcore4_3715(0, 128), 3);
    add_background_object(create_fddeepcore5_3719(0, 352), 3);
    add_background_object(create_fddeepcore5_3719(128, 352), 3);
    add_background_object(create_fddeepcore5_3719(256, 352), 3);
    add_background_object(create_fddeepcore5_3719(384, 352), 3);
    add_background_object(create_fddeepcore4_3715(128, 0), 3);
    add_background_object(create_fddeepcore4_3715(128, 128), 3);
    add_background_object(create_fddeepcore4_3715(256, 0), 3);
    add_background_object(create_fddeepcore4_3715(256, 128), 3);
    add_background_object(create_fddeepcore4_3715(384, 0), 3);
    add_background_object(create_fddeepcore4_3715(384, 128), 3);
    add_background_object(create_fddeepcore15_3730(0, 504), 3);
    add_background_object(create_fddeepcore7_3723(896, 640), 3);
    add_background_object(create_fddeepcore7_3723(768, 640), 3);
    add_background_object(create_fddeepcore7_3723(640, 640), 3);
    add_background_object(create_fddeepcore7_3723(512, 640), 3);
    add_background_object(create_fddeepcore6_3716(512, 672), 3);
    add_background_object(create_fddeepcore6_3716(640, 672), 3);
    add_background_object(create_fddeepcore6_3716(768, 672), 3);
    add_background_object(create_fddeepcore6_3716(896, 672), 3);
    add_background_object(create_fddeepcore8_3718(512, 416), 3);
    add_background_object(create_fddeepcore8_3718(640, 416), 3);
    add_background_object(create_fddeepcore5_3719(512, 352), 3);
    add_background_object(create_fddeepcore5_3719(640, 352), 3);
    add_background_object(create_fddeepcore4_3715(512, 0), 3);
    add_background_object(create_fddeepcore4_3715(512, 128), 3);
    add_background_object(create_fddeepcore4_3715(640, 0), 3);
    add_background_object(create_fddeepcore4_3715(640, 128), 3);
    add_background_object(create_fddeepcore8_3718(768, 416), 3);
    add_background_object(create_fddeepcore8_3718(896, 416), 3);
    add_background_object(create_fddeepcore5_3719(768, 352), 3);
    add_background_object(create_fddeepcore5_3719(896, 352), 3);
    add_background_object(create_fddeepcore4_3715(768, 0), 3);
    add_background_object(create_fddeepcore4_3715(768, 128), 3);
    add_background_object(create_fddeepcore4_3715(896, 0), 3);
    add_background_object(create_fddeepcore4_3715(896, 128), 3);
    add_background_object(create_fdcurve2_3550(3992, 208), 3);
    add_background_object(create_fddeepcore7_3723(1280, 640), 3);
    add_background_object(create_fddeepcore7_3723(1152, 640), 3);
    add_background_object(create_fddeepcore7_3723(1024, 640), 3);
    add_background_object(create_fddeepcore6_3716(1024, 672), 3);
    add_background_object(create_fddeepcore6_3716(1152, 672), 3);
    add_background_object(create_fddeepcore6_3716(1280, 672), 3);
    add_background_object(create_fddeepcore8_3718(1024, 416), 3);
    add_background_object(create_fddeepcore5_3719(1024, 352), 3);
    add_background_object(create_fddeepcore4_3715(1024, 0), 3);
    add_background_object(create_fddeepcore4_3715(1024, 128), 3);
    add_background_object(create_fddeepcore8_3718(1152, 416), 3);
    add_background_object(create_fddeepcore8_3718(1280, 416), 3);
    add_background_object(create_fddeepcore5_3719(1152, 352), 3);
    add_background_object(create_fddeepcore5_3719(1280, 352), 3);
    add_background_object(create_fddeepcore4_3715(1152, 0), 3);
    add_background_object(create_fddeepcore4_3715(1152, 128), 3);
    add_background_object(create_fddeepcore4_3715(1280, 0), 3);
    add_background_object(create_fddeepcore4_3715(1280, 128), 3);
    add_background_object(create_fddeepcore7_3723(1664, 640), 3);
    add_background_object(create_fddeepcore7_3723(1536, 640), 3);
    add_background_object(create_fddeepcore7_3723(1408, 640), 3);
    add_background_object(create_fddeepcore6_3716(1408, 672), 3);
    add_background_object(create_fddeepcore6_3716(1536, 672), 3);
    add_background_object(create_fddeepcore6_3716(1664, 672), 3);
    add_background_object(create_fddeepcore8_3718(1408, 416), 3);
    add_background_object(create_fddeepcore5_3719(1408, 352), 3);
    add_background_object(create_fddeepcore4_3715(1408, 0), 3);
    add_background_object(create_fddeepcore4_3715(1408, 128), 3);
    add_background_object(create_fddeepcore8_3718(1536, 416), 3);
    add_background_object(create_fddeepcore8_3718(1664, 352), 3);
    add_background_object(create_fddeepcore5_3719(1536, 352), 3);
    add_background_object(create_fddeepcore5_3719(1664, 288), 3);
    add_background_object(create_fddeepcore4_3715(1536, 0), 3);
    add_background_object(create_fddeepcore4_3715(1536, 128), 3);
    add_background_object(create_fddeepcore4_3715(1664, 0), 3);
    add_background_object(create_fddeepcore4_3715(1664, 128), 3);
    add_background_object(create_fddeepcore8_3718(1792, 352), 3);
    add_background_object(create_fddeepcore7_3723(1792, 320), 3);
    add_background_object(create_fddeepcore10_3725(1728, -32), 3);
    add_background_object(create_fddeepcore12_3721(1792, 96), 3);
    add_background_object(create_fddeepcore12_3721(1792, -32), 3);
    add_background_object(create_fddeepcore10_3725(1728, 96), 3);
    add_background_object(create_fddeepcore10_3725(1728, 224), 3);
    add_background_object(create_fddeepcore7_3723(1792, 640), 3);
    add_background_object(create_fddeepcore6_3716(1792, 672), 3);
    add_background_object(create_fddeepcore8_3718(1920, 352), 3);
    add_background_object(create_fddeepcore7_3723(1920, 320), 3);
    add_background_object(create_fddeepcore7_3723(1920, 640), 3);
    add_background_object(create_fddeepcore6_3716(1920, 672), 3);
    add_background_object(create_fddeepcore8_3718(2048, 352), 3);
    add_background_object(create_fddeepcore7_3723(2048, 320), 3);
    add_background_object(create_fddeepcore7_3723(2048, 640), 3);
    add_background_object(create_fddeepcore6_3716(2048, 672), 3);
    add_background_object(create_fddeepcore8_3718(2176, 352), 3);
    add_background_object(create_fddeepcore7_3723(2176, 320), 3);
    add_background_object(create_fddeepcore8_3718(2304, 352), 3);
    add_background_object(create_fddeepcore7_3723(2304, 320), 3);
    add_background_object(create_fddeepcore7_3723(2176, 640), 3);
    add_background_object(create_fddeepcore6_3716(2176, 672), 3);
    add_background_object(create_fddeepcore7_3723(2304, 640), 3);
    add_background_object(create_fddeepcore6_3716(2304, 672), 3);
    add_background_object(create_fddeepcore7_3723(2432, 640), 3);
    add_background_object(create_fddeepcore6_3716(2432, 672), 3);
    add_background_object(create_fddeepcore7_3723(2560, 640), 3);
    add_background_object(create_fddeepcore6_3716(2560, 672), 3);
    add_background_object(create_fddeepcore8_3718(2688, 352), 3);
    add_background_object(create_fddeepcore7_3723(2688, 320), 3);
    add_background_object(create_fddeepcore8_3718(2816, 352), 3);
    add_background_object(create_fddeepcore7_3723(2816, 320), 3);
    add_background_object(create_fddeepcore7_3723(2688, 640), 3);
    add_background_object(create_fddeepcore6_3716(2688, 672), 3);
    add_background_object(create_fddeepcore7_3723(2816, 640), 3);
    add_background_object(create_fddeepcore6_3716(2816, 672), 3);
    add_background_object(create_fddeepcore14_3727(2432, 320), 3);
    add_background_object(create_fddeepcore13_3726(2624, 320), 3);
    add_background_object(create_fddeepcore15_3730(2432, 352), 3);
    add_background_object(create_fddeepcore16_3731(2624, 352), 3);
    add_background_object(create_fddeepcore8_3718(2944, 352), 3);
    add_background_object(create_fddeepcore7_3723(2944, 320), 3);
    add_background_object(create_fddeepcore8_3718(3072, 352), 3);
    add_background_object(create_fddeepcore7_3723(3072, 320), 3);
    add_background_object(create_fddeepcore8_3718(3200, 352), 3);
    add_background_object(create_fddeepcore7_3723(3200, 320), 3);
    add_background_object(create_fddeepcore7_3723(2944, 640), 3);
    add_background_object(create_fddeepcore6_3716(2944, 672), 3);
    add_background_object(create_fddeepcore9_3722(3328, 512), 3);
    add_background_object(create_fddeepcore11_3720(3264, 512), 3);
    add_background_object(create_fddeepcore9_3722(3328, 384), 3);
    add_background_object(create_fddeepcore9_3722(3328, 256), 3);
    add_background_object(create_fddeepcore9_3722(3328, 128), 3);
    add_background_object(create_fddeepcore9_3722(3328, 0), 3);
    add_background_object(create_fddeepcore11_3720(3264, 0), 3);
    add_background_object(create_fddeepcore11_3720(3264, 128), 3);
    add_background_object(create_fddeepcore11_3720(3264, 256), 3);
    add_background_object(create_fddeepcore11_3720(3264, 384), 3);
    add_background_object(create_fdlasertunnelpipe2_3740(2624, 384), 3);
    add_background_object(create_fdlasertunnelpipe3_3741(2432, 384), 3);
    add_background_object(create_fdlasertunnelpipe2_3740(2624, 448), 3);
    add_background_object(create_fdlasertunnelpipe2_3740(2624, 512), 3);
    add_background_object(create_fdlasertunnelpipe2_3740(2624, 576), 3);
    add_background_object(create_fdlasertunnelpipe3_3741(2432, 448), 3);
    add_background_object(create_fddeepcore17_3732(2432, 512), 3);
    add_background_object(create_fdcurve2_3550(1856, 224), 3);
    add_background_object(create_fdcurve4_3549(3168, 224), 3);
    add_background_object(create_fdlasertunnelpipe3_3741(1664, 384), 3);
    add_background_object(create_fdlasertunnelpipe3_3741(1664, 448), 3);
    add_background_object(create_fddeepcore17_3732(1664, 512), 3);
    add_background_object(create_fdlasertunnelpipe2_3740(2880, 384), 3);
    add_background_object(create_fdlasertunnelpipe2_3740(2880, 448), 3);
    add_background_object(create_fdlasertunnelpipe2_3740(2880, 512), 3);
    add_background_object(create_fdlasertunnelpipe2_3740(2880, 576), 3);
    add_background_object(create_fddeepcore14_3727(3072, 640), 3);
    add_background_object(create_fddeepcore12_3721(3072, 672), 3);
    add_background_object(create_fddeepcore9_3722(3328, 640), 3);
    add_background_object(create_fddeepcore11_3720(3264, 640), 3);
    add_background_object(create_fddeepcore17_3732(1088, 448), 3);
    add_background_object(create_fddeepcore17_3732(1472, 448), 3);
    add_background_object(create_fddeepcore17_3732(704, 448), 3);
    add_background_object(create_fddeepcore17_3732(320, 448), 3);
    add_background_object(create_fdpowercore2_3676(2656, 256), 3);
    add_background_object(create_fdpowercore3_3677(2400, 192), 3);
    add_background_object(create_fdpowercore2_3676(2400, 256), 3);
    add_background_object(create_fdpowercore3_3677(2656, 192), 3);
    add_background_object(create_fdpowercore2_3676(2528, 128), 3);
    add_background_object(create_fdpowercore3_3677(2528, 64), 3);
    add_background_object(create_fdpowercore2_3676(2528, 192), 3);
    add_background_object(create_fdpowercore2_3676(2528, 256), 3);
    add_background_object(create_fdcurve3_3547(3168, 0), 3);
    add_background_object(create_fdcurve1_3548(1856, 0), 3);
    add_background_object(create_fddeepcore8_3718(3200, -32), 3);
    add_background_object(create_fddeepcore8_3718(3072, -32), 3);
    add_background_object(create_fddeepcore8_3718(2944, -32), 3);
    add_background_object(create_fddeepcore8_3718(2816, -32), 3);
    add_background_object(create_fddeepcore8_3718(2688, -32), 3);
    add_background_object(create_fddeepcore8_3718(2560, -32), 3);
    add_background_object(create_fddeepcore8_3718(2432, -32), 3);
    add_background_object(create_fddeepcore8_3718(2304, -32), 3);
    add_background_object(create_fddeepcore8_3718(2176, -32), 3);
    add_background_object(create_fddeepcore8_3718(2048, -32), 3);
    add_background_object(create_fddeepcore8_3718(1920, -32), 3);
    add_object(create_capturedmilla_3777(-337, 719), 3);
    add_object(create_brevonmechbackwing_2554(2551, -91), 3);
    add_object(create_brevonmechbackwing_2554(2591, -91), 3);
    add_object(create_brevonmechbackwing_2554(2631, -91), 3);
    add_object(create_brevonmechbackwing_2554(2671, -91), 3);
    add_object(create_objecttransporterstart_3428(-360, 1072), 3);
    add_object(create_enemydronelaser_2141(-340, 734), 3);
    add_object(create_playerstartingpoint_375(37, 621), 3);
    add_object(create_dialogdata_3778(-168, 464), 3);
    add_object(create_objecttransporternode90_3444(-360, 1008), 3);
    add_object(create_objecttransporternode180_3442(-424, 1072), 3);
    add_object(create_objecttransporternode270_3433(-360, 1136), 3);
    add_object(create_objecttransporternode0_3431(-296, 1072), 3);
    add_object(create_objecttransporterstart2_3432(-362, 1078), 3);
    add_object(create_objecttransporter_3360(-360, 1176), 3);
    add_object(create_enemyelitespawner_3361(-489, 1231), 3);
    add_object(create_lockeddoorterminal_2628(-712, 1864), 3);
    add_object(create_labdoorback_3516(-384, 1304), 3);
    add_object(create_lockedlabdoorbarrier_3557(-488, 800), 3);
    add_object(create_labdoorfront_3523(-384, 1304), 3);
    add_object(create_objectkeycard_2665(-400, 880), 3);
    add_object(create_objecttransporterwave_3430(-472, 1272), 3);
    add_object(create_enemydnalaser_2251(-504, 776), 3);
    add_object(create_layerchangeswitch_421(-296, 880), 3);
    add_object(create_layerchangeswitch2_1255(-328, 880), 3);
    add_object(create_objectsiren_3353(-305, 671), 3);
    add_object(create_enemygatlinggunright_3649(3944, 696), 3);
    add_object(create_enemygatlinggunleft_3650(3944, 664), 3);
    add_object(create_enemygatlinggun_3665(3968, 680), 3);
    add_object(create_enemygatlinggunbarrel_3666(3968, 680), 3);
    add_object(create_enemygatlinggun2_3667(3968, 680), 3);
    add_object(create_laddertop_374(3492, 511), 3);
    add_object(create_effectterreonwarning_3009(4124, 616), 3);
    add_object(create_enemyspiderbeamer_3744(4231, 632), 3);
    add_object(create_cameralimitbossleft_438(1856, 144), 3);
    add_object(create_cameralimitbossright_439(3263, 152), 3);
    add_object(create_cameralimitbosstop_440(2016, 8), 3);
    add_object(create_cameralimitbossbottom_437(2000, 351), 3);
    add_object(create_gimmickantigravspawner_3338(2528, 632), 3);
    add_object(create_gimmickantigravspawner_3338(2592, 632), 3);
    add_object(create_fdlasertunnelplatform_3743(2496, 320), 3);
    add_object(create_fdlasertunnelplatform_3743(2560, 320), 3);
    add_object(create_brevonsuitlaser_3756(-18, 920), 3);
    add_object(create_brevonsuitspin_3779(96, 840), 3);
    add_object(create_bossenergypunch_3780(23, 840), 3);
    add_object(create_brevonsuitbackgun_3781(2096, 232), 3);
    add_object(create_brevonsuitbackarm_3782(2120, 197), 3);
    add_object(create_brevonsuitbackleg_3783(2123, 241), 3);
    add_object(create_brevonsuitbackknee_3784(2097, 265), 3);
    add_object(create_brevonsuitbackfoot_3785(2084, 291), 3);
    add_object(create_brevonsuithead_3786(2157, -104), 3);
    add_object(create_brevonsuitpelvis_3787(2133, 240), 3);
    add_object(create_brevonsuitfrontleg_3788(2140, 241), 3);
    add_object(create_brevonsuitfrontknee_3789(2161, 265), 3);
    add_object(create_brevonsuitfrontfoot_3790(2148, 291), 3);
    add_object(create_brevonsuittorso_3791(2157, 211), 3);
    add_object(create_brevonsuitfrontarm_3792(2160, 205), 3);
    add_object(create_brevonsuitfrontgun_3793(2136, 240), 3);
    add_object(create_brevonmechbackshoulder_2529(1620, 212), 3);
    add_object(create_brevonmechabdomen_2556(1528, 188), 3);
    add_object(create_brevonmechtorso_2559(1606, 195), 3);
    add_object(create_brevonmechhead_2560(1622, 215), 3);
    add_object(create_brevonmechweakspot_2578(1623, 215), 3);
    add_object(create_brevonmechturret_2552(1480, -32), 3);
    add_object(create_brevonmechfrontleg_2555(1717, -149), 3);
    add_object(create_brevonmechfrontleg2_2557(1719, -170), 3);
    add_object(create_brevonmechfrontknee_2558(1641, -179), 3);
    add_object(create_brevonmechfrontfoot_2561(1616, -143), 3);
    add_object(create_brevonmechanimations_2567(1448, -96), 3);
    add_object(create_brevon_3698(2795, 319), 3);
    add_object(create_enemyelitemask_2527(-468, 752), 3);
    add_object(create_enemyspiderbeamer_3744(1663, 544), 3);
    add_object(create_enemyspiderbeamer_3744(1503, 512), 3);
    add_object(create_brevonmechfrontwing_2562(2343, -91), 3);
    add_object(create_brevonmechfrontwing_2562(2383, -91), 3);
    add_object(create_brevonmechfrontwing_2562(2423, -91), 3);
    add_object(create_brevonmechfrontwing_2562(2463, -91), 3);
    add_object(create_brevonmechfrontarm_2564(1807, -142), 3);
    add_object(create_enemyspiderbeamer_3744(735, 512), 3);
    add_object(create_brevonmechfrontshoulder_2563(1500, 212), 3);
    add_object(create_brevonmechaxle_2566(1853, -112), 3);
    add_object(create_brevonmechfrontclaw_2565(1738, -135), 3);
    add_object(create_brevonmechcharge_2580(1224, -120), 3);
    add_object(create_brevonsuitwallleft_3794(1855, 288), 3);
    add_object(create_brevonsuitwallright_3795(3264, 288), 3);
    add_object(create_brevonweaponarm_3796(2088, -192), 3);
    add_object(create_brevonhitbox_3797(2280, -65), 3);
    add_object(create_mapdata2_32(-432, 240), 3);
    add_background_object(create_fddeepcore8_3718(2432, 352), 4);
    add_background_object(create_fddeepcore8_3718(2560, 352), 4);
    add_background_object(create_fddeepcore7_3723(2432, 320), 4);
    add_background_object(create_fddeepcore7_3723(2560, 320), 4);
    add_background_object(create_fdpowercore4_3798(2368, 480), 4);
    add_background_object(create_fdpowercore4_3798(2304, 480), 4);
    add_background_object(create_fdpowercore4_3798(2240, 480), 4);
    add_background_object(create_fdpowercore4_3798(2176, 480), 4);
    add_background_object(create_fdpowercore4_3798(2112, 480), 4);
    add_background_object(create_fdpowercore4_3798(2048, 480), 4);
    add_background_object(create_fdpowercore4_3798(1984, 480), 4);
    add_background_object(create_fdpowercore4_3798(1920, 480), 4);
    add_background_object(create_fdpowercore4_3798(1856, 480), 4);
    add_background_object(create_fdpowercore4_3798(1792, 480), 4);
    add_background_object(create_fdpowercore4_3798(1728, 480), 4);
    add_background_object(create_fdpowercore2_3676(2240, 384), 4);
    add_background_object(create_fdpowercore2_3676(2240, 448), 4);
    add_background_object(create_fdpowercore2_3676(2240, 512), 4);
    add_background_object(create_fdpowercore2_3676(2240, 576), 4);
    add_background_object(create_fdpowercore2_3676(2240, 640), 4);
    add_background_object(create_fdpowercore2_3676(1856, 384), 4);
    add_background_object(create_fdpowercore2_3676(1856, 448), 4);
    add_background_object(create_fdpowercore2_3676(1856, 512), 4);
    add_background_object(create_fdpowercore2_3676(1856, 576), 4);
    add_background_object(create_fdpowercore2_3676(1856, 640), 4);
    add_background_object(create_fdpowercore2_3676(2688, 384), 4);
    add_background_object(create_fdpowercore2_3676(2688, 448), 4);
    add_background_object(create_fdpowercore2_3676(2688, 512), 4);
    add_background_object(create_fdpowercore2_3676(2688, 576), 4);
    add_background_object(create_fdpowercore2_3676(2688, 640), 4);
    add_background_object(create_fdpowercore4_3798(2752, 512), 4);
    add_background_object(create_fdpowercore4_3798(2688, 512), 4);
    add_background_object(create_fdpowercore4_3798(2816, 512), 4);
    add_background_object(create_fddeepcorenosolid2_3799(1792, -32), 4);
    add_background_object(create_fddeepcore7_3723(2688, 320), 4);
    add_background_object(create_fddeepcore7_3723(2816, 320), 4);
    add_background_object(create_fddeepcore7_3723(2944, 320), 4);
    add_background_object(create_fddeepcore7_3723(3072, 320), 4);
    add_background_object(create_fddeepcore7_3723(3200, 320), 4);
    add_background_object(create_fddeepcore7_3723(1792, 320), 4);
    add_background_object(create_fddeepcore7_3723(1920, 320), 4);
    add_background_object(create_fddeepcore7_3723(2048, 320), 4);
    add_background_object(create_fddeepcore7_3723(2176, 320), 4);
    add_background_object(create_fddeepcore7_3723(2304, 320), 4);
    add_background_object(create_fddeepcorenosolid1_3800(3264, 0), 4);
    add_background_object(create_fddeepcorenosolid1_3800(3264, 128), 4);
    add_background_object(create_fddeepcorenosolid1_3800(3264, 256), 4);
    add_background_object(create_fddeepcorenosolid2_3799(1792, 96), 4);
    add_background_object(create_fddeepcorenosolid2_3799(1792, 224), 4);
    add_object(create_lockedlabdoorfront_3560(-488, 864), 4);
    add_object(create_lockeddoorseal_2694(-484, 880), 4);
    add_object(create_effectbrevonmechwarning2_2581(1940, 288), 4);
    add_object(create_effectbrevonmechwarning2_2581(1940, 240), 4);
    add_object(create_effectbrevonmechwarning2_2581(1940, 192), 4);
    add_object(create_effectbrevonmechwarning2_2581(1940, 144), 4);
    add_object(create_effectbrevonsuitwarning_3760(2052, -72), 4);
    add_object(create_brevonsuitaura_3801(32, 1111), 4);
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
    add_object(create_hazardspikesup_2442(-208, 392), 5);
    add_object(create_hazardspikesdown_978(-168, 392), 5);
    add_object(create_hazardspikesleft_3745(-128, 392), 5);
    add_object(create_hazardspikesright_3447(-88, 392), 5);
    add_object(create_playergimmickactions_430(-96, 136), 5);
    add_object(create_gimmickhangingidlesensor_758(702, -150), 5);
    add_object(create_generalwater_431(-585, 384), 5);
    add_object(create_generalwaterhorizon_432(-585, 383), 5);
    add_object(create_effectswatersplash_433(-360, 25), 5);
    add_object(create_playerskinsashhair_434(-145, 273), 5);
    add_object(create_playerskinsash_435(-147, 275), 5);
    add_object(create_cameratriggerboss_441(2952, 1872), 5);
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
    add_object(create_crystal_474(-53, 141), 6);
    add_object(create_guipowercard_475(91, 7), 6);
    add_object(create_guipowercard_475(75, 7), 6);
    add_object(create_guipowercard_475(59, 7), 6);
    add_object(create_guipowercard_475(43, 7), 6);
    add_object(create_guipowercard_475(27, 7), 6);
    add_object(create_guicrystal_126(206, 19), 6);
    add_object(create_guitimer_583(216, 0), 6);
    add_object(create_dialogbox_585(0, 8), 6);
    add_object(create_dialogbox2_586(-152, 70), 6);
    add_object(create_dialogarrow_587(136, 40), 6);
    add_object(create_dialogtext_588(-144, 8), 6);
    add_object(create_dialogtext2_3802(184, 784), 6);
    add_object(create_guikeycards_2695(38, 231), 6);
    add_object(create_guikeycardicon_2696(16, 228), 6);
    add_object(create_subtitletext_3449(-160, 176), 6);
    add_object(create_subtitledata_3803(-168, 512), 6);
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
    add_object(create_levelcardactclear4_864(-48, 212), 7);
    add_object(create_levelcardactclear2_866(-88, 88), 7);
    add_object(create_levelcardactclear3_867(-72, 88), 7);
    add_object(create_totalcrystals_872(44, 230), 7);
    add_object(create_levelcardbonus1_868(-12, 109), 7);
    add_object(create_levelcardbonus2_869(76, 109), 7);
    add_object(create_levelcardactclear1_865(-160, 24), 7);
    add_object(create_levelcardgameover_481(0, 256), 7);
    add_object(create_guilifebasemeter_130(0, 0), 7);
    add_object(create_levelcardintro1_483(16, -240), 7);
    add_object(create_levelcardintro3_778(0, 248), 7);
    add_object(create_levelcardintro2_779(0, 248), 7);
    add_object(create_redflash_3804(0, 0), 7);
    add_object(create_brevoncrosshair_3805(-152, -136), 7);
    add_object(create_brevoncrosshair6_3806(32, 272), 7);
    add_object(create_brevoncrosshair7_3807(3, 253), 7);
    add_object(create_brevoncrosshair2_3808(-112, -135), 7);
    add_object(create_brevoncrosshair3_3809(-112, -127), 7);
    add_object(create_brevoncrosshair4_3810(-119, -128), 7);
    add_object(create_brevoncrosshair5_3811(-103, -120), 7);
    add_object(create_sarassteampluginfreedomplanet_26(-192, -128), 7);
    add_object(create_levelcardbonus3_870(-16, -64), 7);
    add_object(create_totalbonus_871(-18, -40), 7);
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
    loop_gd_running = false;
    loop_gd_index = 0;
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
    loop_woodbomb_running = false;
    loop_woodbomb_index = 0;
    loop_update_layer_running = false;
    loop_update_layer_index = 0;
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
    loop_sound_hurt0_running = false;
    loop_sound_hurt0_index = 0;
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
    loop_shockwave_running = false;
    loop_shockwave_index = 0;
    loop_iterate_query_me_reset_running = false;
    loop_iterate_query_me_reset_index = 0;
    loop_voice_running = false;
    loop_voice_index = 0;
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
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_72, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_72, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_72, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_72, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_72, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_72, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_72, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_72, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_72, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_72, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_72, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_72, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_72, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("sound_explode5", 14)].set(&loop_wrapper_sound_explode5_72, &loop_sound_explode5_running, &loop_sound_explode5_index);
        frame_loops[std::string("sound_explode4", 14)].set(&loop_wrapper_sound_explode4_72, &loop_sound_explode4_running, &loop_sound_explode4_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_72, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_72, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("sound_explode8", 14)].set(&loop_wrapper_sound_explode8_72, &loop_sound_explode8_running, &loop_sound_explode8_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_72, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_72, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_72, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_72, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_explode0", 14)].set(&loop_wrapper_sound_explode0_72, &loop_sound_explode0_running, &loop_sound_explode0_index);
        frame_loops[std::string("sound_explode7", 14)].set(&loop_wrapper_sound_explode7_72, &loop_sound_explode7_running, &loop_sound_explode7_index);
        frame_loops[std::string("sound_explode6", 14)].set(&loop_wrapper_sound_explode6_72, &loop_sound_explode6_running, &loop_sound_explode6_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_72, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_72, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_72, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_72, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_72, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_72, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_72, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_72, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_72, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_72, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_72, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_72, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_72, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_72, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_72, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_72, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_72, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_72, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_72, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_72, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_72, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_72, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_72, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("sound_explode3", 14)].set(&loop_wrapper_sound_explode3_72, &loop_sound_explode3_running, &loop_sound_explode3_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_72, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("sound_explode2", 14)].set(&loop_wrapper_sound_explode2_72, &loop_sound_explode2_running, &loop_sound_explode2_index);
        frame_loops[std::string("sound_explode1", 14)].set(&loop_wrapper_sound_explode1_72, &loop_sound_explode1_running, &loop_sound_explode1_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_72, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    not_always_43_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    not_always_454_13 = loop_count;
    not_always_1810_72 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = false;
    not_always_1151_14 = loop_count;
    not_always_1032_13 = loop_count;
    not_always_44_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1 = false;
    not_always_1624_19 = loop_count;
    not_always_1258_14 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 = true;
    not_always_1635_72 = loop_count;
    not_always_840_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1 = false;
    not_always_2606_72 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1 = false;
    not_always_830_13 = loop_count;
    not_always_179_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1 = false;
    group_sound_events_spade_1 = false;
    not_always_1942_16 = loop_count;
    once_condition_1863_72 = false;
    group_sound_events_milla_1 = false;
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = true;
    once_condition_1939_16 = false;
    not_always_1015_13 = loop_count;
    not_always_1838_72 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    not_always_1954_20 = loop_count;
    group_main_engine_global_methods_player_player_movement_1 = true;
    not_always_1814_72 = loop_count;
    once_condition_62_0 = false;
    not_always_68_13 = loop_count;
    not_always_1149_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1 = false;
    not_always_2292_72 = loop_count;
    not_always_1534_13 = loop_count;
    not_always_573_14 = loop_count;
    not_always_97_0 = loop_count;
    once_condition_568_13 = false;
    not_always_167_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1 = false;
    group_main_engine_level_specific_methods_cutscenes_approach_brevon_1 = false;
    not_always_100_0 = loop_count;
    group_main_engine_global_methods_common_objects_shields_1_wood_shield_1 = false;
    not_always_102_0 = loop_count;
    not_always_1632_19 = loop_count;
    not_always_1562_13 = loop_count;
    not_always_828_13 = loop_count;
    not_always_1639_19 = loop_count;
    not_always_40_13 = loop_count;
    not_always_1502_13 = loop_count;
    group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1 = false;
    not_always_1683_13 = loop_count;
    not_always_453_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1 = false;
    not_always_1943_16 = loop_count;
    once_condition_60_14 = false;
    once_condition_1792_72 = false;
    group_main_engine_level_specific_methods_play_bgm_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1 = false;
    once_condition_43_14 = false;
    not_always_1536_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1 = false;
    not_always_120_0 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_ending_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1 = false;
    group_main_engine_global_methods_player_player_movement_initial_movement_1 = false;
    not_always_1442_14 = loop_count;
    not_always_96_0 = loop_count;
    group_main_engine_level_specific_methods_stage_clear_1 = true;
    not_always_1645_19 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1 = false;
    not_always_1367_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = true;
    not_always_1257_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1 = false;
    not_always_1216_13 = loop_count;
    not_always_46_13 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_brevon_conversation_1 = false;
    group_main_engine_level_specific_methods_cutscenes_red_siren_effect_1 = false;
    once_condition_2148_72 = false;
    not_always_569_13 = loop_count;
    not_always_99_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1 = false;
    group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1 = true;
    not_always_53_13 = loop_count;
    not_always_98_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_36_torque_hover_1 = false;
    once_condition_1636_19 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1 = false;
    not_always_1641_13 = loop_count;
    not_always_1813_72 = loop_count;
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1 = false;
    group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1 = false;
    group_main_engine_level_specific_methods_cutscenes_power_suit_defeated_1 = false;
    not_always_101_0 = loop_count;
    not_always_1537_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1 = false;
    not_always_758_13 = loop_count;
    not_always_65_0 = loop_count;
    not_always_1560_13 = loop_count;
    not_always_1559_13 = loop_count;
    not_always_1817_72 = loop_count;
    once_condition_238_13 = false;
    not_always_1505_13 = loop_count;
    once_condition_64_13 = false;
    group_main_engine_global_methods_player_player_control_control_1 = true;
    not_always_316_14 = loop_count;
    not_always_63_0 = loop_count;
    not_always_1148_14 = loop_count;
    not_always_1682_13 = loop_count;
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = true;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    not_always_620_14 = loop_count;
    not_always_841_13 = loop_count;
    once_condition_2191_72 = false;
    every_834_13 = 0.0f;
    once_condition_40_14 = false;
    group_sound_events_torque_1 = false;
    not_always_51_13 = loop_count;
    not_always_1644_13 = loop_count;
    not_always_175_8 = loop_count;
    not_always_1150_14 = loop_count;
    not_always_633_13 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_lilac_1 = false;
    group_debug_mode_debugging_1 = false;
    not_always_69_13 = loop_count;
    not_always_920_13 = loop_count;
    once_condition_41_14 = false;
    once_condition_42_14 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = true;
    once_condition_2367_72 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1 = false;
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1 = false;
    not_always_45_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1 = false;
    not_always_689_13 = loop_count;
    not_always_57_13 = loop_count;
    not_always_803_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1 = false;
    once_condition_2070_72 = false;
    not_always_52_13 = loop_count;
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
    not_always_2346_72 = loop_count;
    not_always_58_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = false;
    not_always_234_13 = loop_count;
    not_always_823_13 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_dialog_system_1 = false;
    not_always_64_0 = loop_count;
    not_always_549_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1 = false;
    once_condition_49_13 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1 = false;
    once_condition_1689_72 = false;
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1 = false;
    group_pause_1 = false;
    not_always_41_13 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1 = false;
    group_pc_controls_input_management_record_input_1 = false;
    not_always_933_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1 = false;
    not_always_597_13 = loop_count;
    not_always_1561_13 = loop_count;
    once_condition_242_14 = false;
    not_always_70_13 = loop_count;
    not_always_1153_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = true;
    once_condition_548_13 = false;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    once_condition_63_13 = false;
    group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1 = false;
    not_always_564_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1 = false;
    not_always_507_13 = loop_count;
    not_always_1640_13 = loop_count;
    not_always_1622_19 = loop_count;
    group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1 = false;
    group_main_engine_level_specific_methods_frame_transition_1 = false;
    once_condition_66_13 = false;
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1 = true;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1 = false;
    once_condition_4_19 = false;
    not_always_139_0 = loop_count;
    once_condition_137_0 = false;
    not_always_1152_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1 = false;
    once_condition_59_14 = false;
    not_always_1628_19 = loop_count;
    once_condition_48_13 = false;
    not_always_178_8 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_carol_1 = false;
    not_always_550_13 = loop_count;
    once_condition_1714_72 = false;
    group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1 = false;
    group_sound_events_carol_1 = false;
    group_main_engine_global_methods_common_objects_shields_2_flame_shield_1 = false;
    not_always_1144_13 = loop_count;
    group_torque_weapon_pause_1 = false;
    not_always_1533_13 = loop_count;
    group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    group_main_engine_1 = true;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1 = false;
    not_always_42_13 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_restore_hud_and_star_background_1 = false;
    not_always_95_0 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 = false;
    not_always_236_13 = loop_count;
    group_debug_mode_1 = false;
    once_condition_2152_72 = false;
    not_always_94_0 = loop_count;
    not_always_829_13 = loop_count;
    not_always_1631_19 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    group_main_engine_interface_and_post_processing_methods_titlecard_1 = true;
    not_always_532_13 = loop_count;
    not_always_149_0 = loop_count;
    once_condition_50_13 = false;
    not_always_129_0 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 = false;
    not_always_176_8 = loop_count;
    not_always_1630_19 = loop_count;
    not_always_424_13 = loop_count;
    once_condition_1648_23 = false;
    group_main_engine_level_specific_methods_cutscenes_mech_defeated_1 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1 = false;
    not_always_67_13 = loop_count;
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_crosshair_1 = true;
    group_main_engine_global_methods_player_1 = true;
    once_condition_65_13 = false;
    not_always_59_13 = loop_count;
    not_always_759_13 = loop_count;
    not_always_1629_19 = loop_count;
}
void Frames::event_func_16985()
{
    // event 1665_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_save_map_1)) goto event_1665_73_end;
        qualifier_7.clear_selection();
        for (QualifierIterator it(qualifier_7); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (loop_save_index))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) >= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (height))) { it.deselect(); continue; }
        }
        if (!qualifier_7.has_selection()) goto event_1665_73_end;
        ((INI*)get_instance(ini_3871_instances))->set_group(str_object_271+number_to_string(loop_save_index));
        ((INI*)get_instance(ini_3871_instances))->set_value_int(str_id_272, ((Active*)get_single(qualifier_7, default_active_instance))->alterables->values.get(0));
        ((INI*)get_instance(ini_3871_instances))->set_value_int(str_x_273, ((Active*)get_single(qualifier_7, default_active_instance))->get_x());
        ((INI*)get_instance(ini_3871_instances))->set_value_int(str_y_274, ((Active*)get_single(qualifier_7, default_active_instance))->get_y());
    }
    event_1665_73_end: ;
}
void Frames::event_func_16986()
{
    // event 1666_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_save_map_1)) goto event_1666_73_end;
        qualifier_8.clear_selection();
        for (QualifierIterator it(qualifier_8); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (loop_save_index))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) >= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (height))) { it.deselect(); continue; }
        }
        if (!qualifier_8.has_selection()) goto event_1666_73_end;
        ((INI*)get_instance(ini_3871_instances))->set_group(str_object_271+number_to_string(loop_save_index));
        ((INI*)get_instance(ini_3871_instances))->set_value_int(str_id_272, ((Active*)get_single(qualifier_8, default_active_instance))->alterables->values.get(0));
        ((INI*)get_instance(ini_3871_instances))->set_value_int(str_x_273, ((Active*)get_single(qualifier_8, default_active_instance))->get_x());
        ((INI*)get_instance(ini_3871_instances))->set_value_int(str_y_274, ((Active*)get_single(qualifier_8, default_active_instance))->get_y());
    }
    event_1666_73_end: ;
}
void Frames::event_func_16987()
{
    // event 1667_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_save_map_1)) goto event_1667_73_end;
        qualifier_29.clear_selection();
        for (QualifierIterator it(qualifier_29); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(8)) == (loop_save_index))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) >= (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (height))) { it.deselect(); continue; }
        }
        if (!qualifier_29.has_selection()) goto event_1667_73_end;
        ((INI*)get_instance(ini_3871_instances))->set_group(str_object_271+number_to_string(loop_save_index));
        ((INI*)get_instance(ini_3871_instances))->set_value_int(str_id_272, ((Active*)get_single(qualifier_29, default_active_instance))->alterables->values.get(0));
        ((INI*)get_instance(ini_3871_instances))->set_value_int(str_x_273, ((Active*)get_single(qualifier_29, default_active_instance))->get_x());
        ((INI*)get_instance(ini_3871_instances))->set_value_int(str_y_274, ((Active*)get_single(qualifier_29, default_active_instance))->get_y());
    }
    event_1667_73_end: ;
}
void Frames::loop_save_73()
{
    event_func_16985();
    event_func_16986();
    event_func_16987();
}
void Frames::event_func_16988()
{
    // event 1887_73
    {
        if (!(group_main_engine_1)) goto event_1887_73_end;
        if (!((((Active*)get_instance(guiicon_471_instances))->alterables->values.get(0)) > (0))) goto event_1887_73_end;
        ((Active*)get_instance(guiscoretimerings_470_instances))->set_y(((Active*)get_instance(guiscoretimerings_470_instances))->get_y()+1);
        ((Active*)get_instance(guienergy_129_instances))->set_y(((Active*)get_instance(guienergy_129_instances))->get_y()+1);
        ((Counter*)get_instance(guirings_127_instances))->set_y(((Counter*)get_instance(guirings_127_instances))->get_y()+1);
        ((Counter*)get_instance(guilives_473_instances))->set_y(((Counter*)get_instance(guilives_473_instances))->get_y()+1);
        ((Active*)get_instance(guiicon_471_instances))->set_y(((Active*)get_instance(guiicon_471_instances))->get_y()+1);
        ((Active*)get_instance(guiicon_471_instances))->alterables->values.sub(0, 1);
        guipowercard_475_instances.clear_selection();
        for (ObjectIterator it(guipowercard_475_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+1);
        }
        ((Active*)get_instance(guitimer_583_instances))->set_y(((Active*)get_instance(guitimer_583_instances))->get_y()+1);
        ((Counter*)get_instance(guitimerm_381_instances))->set_y(((Counter*)get_instance(guitimerm_381_instances))->get_y()+1);
        ((Counter*)get_instance(guitimers_379_instances))->set_y(((Counter*)get_instance(guitimers_379_instances))->get_y()+1);
        ((Counter*)get_instance(guitimermilli_377_instances))->set_y(((Counter*)get_instance(guitimermilli_377_instances))->get_y()+1);
        ((Counter*)get_instance(guitimermilli2_378_instances))->set_y(((Counter*)get_instance(guitimermilli2_378_instances))->get_y()+1);
        ((Counter*)get_instance(guitimers2_380_instances))->set_y(((Counter*)get_instance(guitimers2_380_instances))->get_y()+1);
        ((Counter*)get_instance(guitimerm2_382_instances))->set_y(((Counter*)get_instance(guitimerm2_382_instances))->get_y()+1);
    }
    event_1887_73_end: ;
}
void Frames::loop_gui_shiftdown_73()
{
    event_func_16988();
}
void Frames::event_func_16989()
{
    // event 2161_73
    {
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 0);
            ((Active*)*it)->alterables->values.set(3, -1);
            ((Active*)*it)->alterables->values.set(6, 0);
            ((Active*)*it)->alterables->values.set(10, 0);
            ((Active*)*it)->alterables->values.set(9, 0);
            ((Active*)*it)->alterables->values.set(7, 3);
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(4, 0);
        }
        media.resume_samples();
        media.stop_samples();
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(9, global_values->get(14));
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(14, global_values->get(15));
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(4, 0);
        set_lives(get_max(global_values->get(28)-1, 1));
        ((ArrayObject*)get_instance(savedata_28_instances))->set_value(((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 7)+1, 1, 7);
        ((ArrayObject*)get_instance(savedata_28_instances))->set_value(((ArrayObject*)get_instance(savedata_28_instances))->get_value(3, 3)+1, 3, 3);
        global_values->set(23, 1);
    }
    event_2161_73_end: ;
}
void Frames::loop_restart_73()
{
    event_func_86();
    event_func_16989();
}
void Frames::loop_petal_loss_73()
{
    event_func_1323();
}
void Frames::event_func_16990()
{
    // event 839_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1)) goto event_839_73_end;
        objectcrystal_296_instances.clear_selection();
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->advance_movement(+1);
            ((Active*)*it)->alterables->flags.enable(0);
            ((Active*)*it)->set_direction(8+(loop_dig_crystals_index/MathHelper()/2+1)*((loop_dig_crystals_index%MathHelper()%2)*2-1));
        }
    }
    event_839_73_end: ;
}
void Frames::loop_dig_crystals_73()
{
    event_func_16990();
}
void Frames::event_func_16991()
{
    // event 1166_73
    {
        if (!(group_main_engine_1)) goto event_1166_73_end;
        objectcrystal_296_instances.clear_selection();
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+20))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-40))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+20))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(5)) == (0))) { it.deselect(); continue; }
        }
        if (!objectcrystal_296_instances.has_selection()) goto event_1166_73_end;
        FrameObject * single_instance_1166_73_0; single_instance_1166_73_0 = pick_random(objectcrystal_296_instances);
        if (single_instance_1166_73_0 == NULL) goto event_1166_73_end;
        ((Active*)((Active*)single_instance_1166_73_0))->alterables->values.set(5, 1);
        ((Active*)get_instance(playercharactersensor_400_instances))->alterables->flags.enable(0);
        ((Active*)get_instance(guienergy_129_instances))->alterables->values.set(0, get_min(((Active*)get_instance(guienergy_129_instances))->alterables->values.get(0)+5, 100));
        ((Active*)get_instance(guienergy_129_instances))->alterables->flags.enable(1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.add(9, 1);
        shieldwood_330_instances.clear_selection();
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(((ArrayObject*)get_instance(recorddata_34_instances))->get_value(1, 36)+((Active*)single_instance_1166_73_0)->alterables->flags.get(10), 1, 36);
    }
    event_1166_73_end: ;
}
void Frames::loop_collect_item_73()
{
    event_func_1325();
    event_func_16991();
    event_func_1327();
    event_func_1328();
    event_func_1329();
    event_func_1330();
}
void Frames::event_func_16992()
{
    // event 1029_73
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1)) goto event_1029_73_end;
        ((Active*)get_instance(playerskinsash_435_instances))->set_x(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23));
        ((Active*)get_instance(playerskinsash_435_instances))->set_y(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)+sin_deg(((Active*)get_instance(playerskinsash_435_instances))->alterables->values.get(3))*((Active*)get_instance(playerskinsash_435_instances))->alterables->values.get(4)*0.5);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23));
            ((Active*)*it)->set_y(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)+sin_deg(((Active*)get_instance(playerskinsash_435_instances))->alterables->values.get(3))*((Active*)get_instance(playerskinsash_435_instances))->alterables->values.get(4)*0.5);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23));
            ((Active*)*it)->set_y(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)+sin_deg(((Active*)get_instance(playerskinsash_435_instances))->alterables->values.get(3))*((Active*)get_instance(playerskinsash_435_instances))->alterables->values.get(4)*0.5);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23));
            ((Active*)*it)->set_y(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)+sin_deg(((Active*)get_instance(playerskinsash_435_instances))->alterables->values.get(3))*((Active*)get_instance(playerskinsash_435_instances))->alterables->values.get(4)*0.5);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23));
            ((Active*)*it)->set_y(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)+sin_deg(((Active*)get_instance(playerskinsash_435_instances))->alterables->values.get(3))*((Active*)get_instance(playerskinsash_435_instances))->alterables->values.get(4)*0.5);
        }
    }
    event_1029_73_end: ;
}
void Frames::loop_reposition_skin_73()
{
    event_func_16992();
}
void Frames::event_func_16993()
{
    // event 1903_73
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto event_1903_73_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play_id(SOUND_M_TARGET_281, 32-1, ((Active*)get_single(controllermusic_133_instances, default_active_instance))->alterables->values.get(2));
    }
    event_1903_73_end: ;
}
void Frames::loop_play_music_5_73()
{
    event_func_16993();
}
void Frames::event_func_16994()
{
    // event 1904_73
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto event_1904_73_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_target_ogg_275, 32-1, ((Active*)get_single(controllermusic_133_instances, default_active_instance))->alterables->values.get(2));
    }
    event_1904_73_end: ;
}
void Frames::loop_play_music_6_73()
{
    event_func_16994();
}
void Frames::event_func_16995()
{
    // event 1663_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_editor_1 && group_main_engine_level_specific_methods_academy_stages_editor_editor_save_map_1)) goto event_1663_73_end;
        ((INI*)get_instance(ini_3871_instances))->delete_group(str_object_271+number_to_string(loop_clear_index));
    }
    event_1663_73_end: ;
}
void Frames::loop_clear_73()
{
    event_func_16995();
}
void Frames::event_func_16996()
{
    // event 1674_73
    {
        if (!(group_main_engine_1)) goto event_1674_73_end;
        customtile1_3815_instances.clear_selection();
        for (ObjectIterator it(customtile1_3815_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        customtile2_3816_instances.clear_selection();
        for (ObjectIterator it(customtile2_3816_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        customtile3_3817_instances.clear_selection();
        for (ObjectIterator it(customtile3_3817_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        customtile4_3818_instances.clear_selection();
        for (ObjectIterator it(customtile4_3818_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        customtile5_3819_instances.clear_selection();
        for (ObjectIterator it(customtile5_3819_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        customtile6_3820_instances.clear_selection();
        for (ObjectIterator it(customtile6_3820_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        customtile7_3821_instances.clear_selection();
        for (ObjectIterator it(customtile7_3821_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        customtile8_3822_instances.clear_selection();
        for (ObjectIterator it(customtile8_3822_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        customtile9_3823_instances.clear_selection();
        for (ObjectIterator it(customtile9_3823_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        customtile10_3824_instances.clear_selection();
        for (ObjectIterator it(customtile10_3824_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        customtile11_3825_instances.clear_selection();
        for (ObjectIterator it(customtile11_3825_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        customtile12_3826_instances.clear_selection();
        for (ObjectIterator it(customtile12_3826_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        customtile13_3827_instances.clear_selection();
        for (ObjectIterator it(customtile13_3827_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        customtile14_3828_instances.clear_selection();
        for (ObjectIterator it(customtile14_3828_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        customtile15_3829_instances.clear_selection();
        for (ObjectIterator it(customtile15_3829_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        customtile16_3830_instances.clear_selection();
        for (ObjectIterator it(customtile16_3830_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        customtile17_3831_instances.clear_selection();
        for (ObjectIterator it(customtile17_3831_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        customtile18_3832_instances.clear_selection();
        for (ObjectIterator it(customtile18_3832_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        customtile19_3833_instances.clear_selection();
        for (ObjectIterator it(customtile19_3833_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        customtile20_3834_instances.clear_selection();
        for (ObjectIterator it(customtile20_3834_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        customtile21_3835_instances.clear_selection();
        for (ObjectIterator it(customtile21_3835_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        customtile22_3836_instances.clear_selection();
        for (ObjectIterator it(customtile22_3836_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        customtile23_3837_instances.clear_selection();
        for (ObjectIterator it(customtile23_3837_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        customtile24_3838_instances.clear_selection();
        for (ObjectIterator it(customtile24_3838_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        customtile25_3839_instances.clear_selection();
        for (ObjectIterator it(customtile25_3839_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        customtile26_3840_instances.clear_selection();
        for (ObjectIterator it(customtile26_3840_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        customtile27_3841_instances.clear_selection();
        for (ObjectIterator it(customtile27_3841_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        customtile28_3842_instances.clear_selection();
        for (ObjectIterator it(customtile28_3842_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        gimmickhangingidlebar_3843_instances.clear_selection();
        for (ObjectIterator it(gimmickhangingidlebar_3843_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        laddermaker_3844_instances.clear_selection();
        for (ObjectIterator it(laddermaker_3844_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        objecttargetmaker_3845_instances.clear_selection();
        for (ObjectIterator it(objecttargetmaker_3845_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        objectmonitormaker_3847_instances.clear_selection();
        for (ObjectIterator it(objectmonitormaker_3847_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        objectbombmaker_3848_instances.clear_selection();
        for (ObjectIterator it(objectbombmaker_3848_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        hazardspikesup_577_instances.clear_selection();
        for (ObjectIterator it(hazardspikesup_577_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        hazardspikesdown_578_instances.clear_selection();
        for (ObjectIterator it(hazardspikesdown_578_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        hazardspikesleft_579_instances.clear_selection();
        for (ObjectIterator it(hazardspikesleft_579_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        hazardspikesright_580_instances.clear_selection();
        for (ObjectIterator it(hazardspikesright_580_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        redspringup_457_instances.clear_selection();
        for (ObjectIterator it(redspringup_457_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        redspringleft_459_instances.clear_selection();
        for (ObjectIterator it(redspringleft_459_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        redspringright_458_instances.clear_selection();
        for (ObjectIterator it(redspringright_458_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        redspringdown_460_instances.clear_selection();
        for (ObjectIterator it(redspringdown_460_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        redspringupleft_456_instances.clear_selection();
        for (ObjectIterator it(redspringupleft_456_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        redspringupright_455_instances.clear_selection();
        for (ObjectIterator it(redspringupright_455_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        yellowspringup_451_instances.clear_selection();
        for (ObjectIterator it(yellowspringup_451_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        yellowspringleft_453_instances.clear_selection();
        for (ObjectIterator it(yellowspringleft_453_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        yellowspringright_452_instances.clear_selection();
        for (ObjectIterator it(yellowspringright_452_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        yellowspringdown_454_instances.clear_selection();
        for (ObjectIterator it(yellowspringdown_454_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        yellowspringupright_450_instances.clear_selection();
        for (ObjectIterator it(yellowspringupright_450_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        yellowspringupleft_449_instances.clear_selection();
        for (ObjectIterator it(yellowspringupleft_449_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        objectplatformmaker1_3854_instances.clear_selection();
        for (ObjectIterator it(objectplatformmaker1_3854_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        objectplatformmaker2_3855_instances.clear_selection();
        for (ObjectIterator it(objectplatformmaker2_3855_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelmovingplatform1_3856_instances.clear_selection();
        for (ObjectIterator it(levelmovingplatform1_3856_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        objectspiketrapmask_3852_instances.clear_selection();
        for (ObjectIterator it(objectspiketrapmask_3852_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        objectspiketrap_3851_instances.clear_selection();
        for (ObjectIterator it(objectspiketrap_3851_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        customtile29_3853_instances.clear_selection();
        for (ObjectIterator it(customtile29_3853_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        laddertopmaker_3858_instances.clear_selection();
        for (ObjectIterator it(laddertopmaker_3858_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        gimmickspikechainmaker_3859_instances.clear_selection();
        for (ObjectIterator it(gimmickspikechainmaker_3859_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        startlocationmaker_3846_instances.clear_selection();
        for (ObjectIterator it(startlocationmaker_3846_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelmovingplatform2_958_instances.clear_selection();
        for (ObjectIterator it(levelmovingplatform2_958_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1674_73_end: ;
}
void Frames::loop_delete_73()
{
    event_func_16996();
}
void Frames::event_func_16997()
{
    // event 22_73
    {
        if (!(group_main_engine_1)) goto event_22_73_end;
        mastergroupsa_401_instances.clear_selection();
        for (ObjectIterator it(mastergroupsa_401_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 0-atan_deg(((((Active*)*it)->alterables->values.get(1))*1.0)/MathHelper()/((((Active*)*it)->alterables->values.get(0))*1.0)));
        }
    }
    event_22_73_end: ;
}
void Frames::event_func_16998()
{
    // event 23_73
    {
        if (!(group_main_engine_1)) goto event_23_73_end;
        mastergroupsa_401_instances.clear_selection();
        for (ObjectIterator it(mastergroupsa_401_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) < (0))) { it.deselect(); continue; }
        }
        if (!mastergroupsa_401_instances.has_selection()) goto event_23_73_end;
        for (ObjectIterator it(mastergroupsa_401_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->alterables->values.get(2)+180);
        }
    }
    event_23_73_end: ;
}
void Frames::event_func_16999()
{
    // event 24_73
    {
        if (!(group_main_engine_1)) goto event_24_73_end;
        mastergroupsa_401_instances.clear_selection();
        for (ObjectIterator it(mastergroupsa_401_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) < (0.0))) { it.deselect(); continue; }
        }
        if (!mastergroupsa_401_instances.has_selection()) goto event_24_73_end;
        for (ObjectIterator it(mastergroupsa_401_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->alterables->values.get(2)+180);
        }
    }
    event_24_73_end: ;
}
void Frames::event_func_17000()
{
    // event 25_73
    {
        if (!(group_main_engine_1)) goto event_25_73_end;
        mastergroupsa_401_instances.clear_selection();
        for (ObjectIterator it(mastergroupsa_401_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0.0))) { it.deselect(); continue; }
        }
        if (!mastergroupsa_401_instances.has_selection()) goto event_25_73_end;
        for (ObjectIterator it(mastergroupsa_401_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 180);
        }
    }
    event_25_73_end: ;
}
void Frames::event_func_17001()
{
    // event 26_73
    {
        if (!(group_main_engine_1)) goto event_26_73_end;
        mastergroupsa_401_instances.clear_selection();
        for (ObjectIterator it(mastergroupsa_401_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0.0))) { it.deselect(); continue; }
        }
        if (!mastergroupsa_401_instances.has_selection()) goto event_26_73_end;
        for (ObjectIterator it(mastergroupsa_401_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 90);
        }
    }
    event_26_73_end: ;
}
void Frames::event_func_17002()
{
    // event 27_73
    {
        if (!(group_main_engine_1)) goto event_27_73_end;
        mastergroupsa_401_instances.clear_selection();
        for (ObjectIterator it(mastergroupsa_401_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (180))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (0.0))) { it.deselect(); continue; }
        }
        if (!mastergroupsa_401_instances.has_selection()) goto event_27_73_end;
        for (ObjectIterator it(mastergroupsa_401_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 270);
        }
    }
    event_27_73_end: ;
}
void Frames::loop_toolsanglecalculator_73()
{
    event_func_16997();
    event_func_16998();
    event_func_16999();
    event_func_17000();
    event_func_17001();
    event_func_17002();
}
void Frames::event_func_17003()
{
    // event 28_73
    {
        if (!(group_main_engine_1)) goto event_28_73_end;
            group_main_engine_global_methods_player_1 = false;
    
        ((Active*)get_instance(playerskinsash_435_instances))->set_angle(0, 0);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(0, 0);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(0, 0);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(0, 0);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(0, 0);
        }
    }
    event_28_73_end: ;
}
void Frames::loop_stop_player_73()
{
    event_func_17003();
}
void Frames::event_func_17004()
{
    // event 1886_73
    {
        if (!(group_main_engine_1)) goto event_1886_73_end;
        if (!((((Active*)get_instance(guiicon_471_instances))->alterables->values.get(0)) < (80))) goto event_1886_73_end;
        ((Active*)get_instance(guiscoretimerings_470_instances))->set_y(((Active*)get_instance(guiscoretimerings_470_instances))->get_y()-1);
        ((Active*)get_instance(guienergy_129_instances))->set_y(((Active*)get_instance(guienergy_129_instances))->get_y()-1);
        ((Counter*)get_instance(guirings_127_instances))->set_y(((Counter*)get_instance(guirings_127_instances))->get_y()-1);
        ((Counter*)get_instance(guilives_473_instances))->set_y(((Counter*)get_instance(guilives_473_instances))->get_y()-1);
        ((Active*)get_instance(guiicon_471_instances))->set_y(((Active*)get_instance(guiicon_471_instances))->get_y()-1);
        ((Active*)get_instance(guiicon_471_instances))->alterables->values.add(0, 1);
        guipowercard_475_instances.clear_selection();
        for (ObjectIterator it(guipowercard_475_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-1);
        }
        ((Active*)get_instance(guitimer_583_instances))->set_y(((Active*)get_instance(guitimer_583_instances))->get_y()-1);
        ((Counter*)get_instance(guitimerm_381_instances))->set_y(((Counter*)get_instance(guitimerm_381_instances))->get_y()-1);
        ((Counter*)get_instance(guitimers_379_instances))->set_y(((Counter*)get_instance(guitimers_379_instances))->get_y()-1);
        ((Counter*)get_instance(guitimermilli_377_instances))->set_y(((Counter*)get_instance(guitimermilli_377_instances))->get_y()-1);
        ((Counter*)get_instance(guitimermilli2_378_instances))->set_y(((Counter*)get_instance(guitimermilli2_378_instances))->get_y()-1);
        ((Counter*)get_instance(guitimers2_380_instances))->set_y(((Counter*)get_instance(guitimers2_380_instances))->get_y()-1);
        ((Counter*)get_instance(guitimerm2_382_instances))->set_y(((Counter*)get_instance(guitimerm2_382_instances))->get_y()-1);
    }
    event_1886_73_end: ;
}
void Frames::loop_gui_shiftup_73()
{
    event_func_17004();
}
void Frames::event_func_17005()
{
    // event 1546_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_load_stage_1)) goto event_1546_73_end;
        gimmickspikechainmaker_3859_instances.clear_selection();
        for (ObjectIterator it(gimmickspikechainmaker_3859_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (loop_sc_index))) { it.deselect(); continue; }
        }
        if (!gimmickspikechainmaker_3859_instances.has_selection()) goto event_1546_73_end;
        FrameObject * single_instance_1546_73_0; single_instance_1546_73_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(gimmickspikechainmaker_3859_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickspikechain1_3860(parent->x + 16, parent->y + 16), parent->layer);
                if (single_instance_1546_73_0 == NULL)
                    single_instance_1546_73_0 = new_obj;
            }
        }
        if (single_instance_1546_73_0 == NULL) {
            single_instance_1546_73_0 = add_object(create_gimmickspikechain1_3860(0, 0), 0);
            single_instance_1546_73_0->destroy();
        }
    }
    event_1546_73_end: ;
}
void Frames::event_func_17006()
{
    // event 1547_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_load_stage_1)) goto event_1547_73_end;
        gimmickspikechainmaker_3859_instances.clear_selection();
        for (ObjectIterator it(gimmickspikechainmaker_3859_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (loop_sc_index))) { it.deselect(); continue; }
        }
        if (!gimmickspikechainmaker_3859_instances.has_selection()) goto event_1547_73_end;
        FrameObject * single_instance_1547_73_0; single_instance_1547_73_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(gimmickspikechainmaker_3859_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickspikechain1_3860(parent->x + 16, parent->y + 16), parent->layer);
                if (single_instance_1547_73_0 == NULL)
                    single_instance_1547_73_0 = new_obj;
            }
        }
        if (single_instance_1547_73_0 == NULL) {
            single_instance_1547_73_0 = add_object(create_gimmickspikechain1_3860(0, 0), 0);
            single_instance_1547_73_0->destroy();
        }
        ((Active*)((Active*)single_instance_1547_73_0))->alterables->values.set(3, 32);
    }
    event_1547_73_end: ;
}
void Frames::event_func_17007()
{
    // event 1548_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_load_stage_1)) goto event_1548_73_end;
        gimmickspikechainmaker_3859_instances.clear_selection();
        for (ObjectIterator it(gimmickspikechainmaker_3859_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (loop_sc_index))) { it.deselect(); continue; }
        }
        if (!gimmickspikechainmaker_3859_instances.has_selection()) goto event_1548_73_end;
        FrameObject * single_instance_1548_73_0; single_instance_1548_73_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(gimmickspikechainmaker_3859_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickspikechain1_3860(parent->x + 16, parent->y + 16), parent->layer);
                if (single_instance_1548_73_0 == NULL)
                    single_instance_1548_73_0 = new_obj;
            }
        }
        if (single_instance_1548_73_0 == NULL) {
            single_instance_1548_73_0 = add_object(create_gimmickspikechain1_3860(0, 0), 0);
            single_instance_1548_73_0->destroy();
        }
        ((Active*)((Active*)single_instance_1548_73_0))->alterables->values.set(3, 64);
    }
    event_1548_73_end: ;
}
void Frames::event_func_17008()
{
    // event 1549_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_load_stage_1)) goto event_1549_73_end;
        gimmickspikechainmaker_3859_instances.clear_selection();
        for (ObjectIterator it(gimmickspikechainmaker_3859_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (loop_sc_index))) { it.deselect(); continue; }
        }
        if (!gimmickspikechainmaker_3859_instances.has_selection()) goto event_1549_73_end;
        FrameObject * single_instance_1549_73_0; single_instance_1549_73_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(gimmickspikechainmaker_3859_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickspikechain1_3860(parent->x + 16, parent->y + 16), parent->layer);
                if (single_instance_1549_73_0 == NULL)
                    single_instance_1549_73_0 = new_obj;
            }
        }
        if (single_instance_1549_73_0 == NULL) {
            single_instance_1549_73_0 = add_object(create_gimmickspikechain1_3860(0, 0), 0);
            single_instance_1549_73_0->destroy();
        }
        ((Active*)((Active*)single_instance_1549_73_0))->alterables->values.set(3, 96);
    }
    event_1549_73_end: ;
}
void Frames::event_func_17009()
{
    // event 1550_73
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_academy_stages_load_stage_1)) goto event_1550_73_end;
        gimmickspikechainmaker_3859_instances.clear_selection();
        for (ObjectIterator it(gimmickspikechainmaker_3859_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (loop_sc_index))) { it.deselect(); continue; }
        }
        if (!gimmickspikechainmaker_3859_instances.has_selection()) goto event_1550_73_end;
        FrameObject * single_instance_1550_73_0; single_instance_1550_73_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(gimmickspikechainmaker_3859_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_gimmickspikechain1_3860(parent->x + 16, parent->y + 16), parent->layer);
                if (single_instance_1550_73_0 == NULL)
                    single_instance_1550_73_0 = new_obj;
            }
        }
        if (single_instance_1550_73_0 == NULL) {
            single_instance_1550_73_0 = add_object(create_gimmickspikechain1_3860(0, 0), 0);
            single_instance_1550_73_0->destroy();
        }
        for (ObjectIterator it(gimmickspikechainmaker_3859_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)((Active*)single_instance_1550_73_0))->alterables->values.set(3, 128);
    }
    event_1550_73_end: ;
}
void Frames::loop_sc_73()
{
    event_func_17005();
    event_func_17006();
    event_func_17007();
    event_func_17008();
    event_func_17009();
}
void Frames::event_func_17010()
{
    // event 1676_73
    {
        if (!(group_main_engine_1)) goto event_1676_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(3)) == (1))) goto event_1676_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(0)) <= (0))) goto event_1676_73_end;
        customtile1_3815_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_customtile1_3815(-200, 0), 2);
            customtile1_3815_instances.add_back();
        }
        for (ObjectIterator it(customtile1_3815_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(29);
        }
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(3, 0);
    }
    event_1676_73_end: ;
}
void Frames::event_func_17011()
{
    // event 1677_73
    {
        if (!(group_main_engine_1)) goto event_1677_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(3)) == (2))) goto event_1677_73_end;
        customtile2_3816_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_customtile2_3816(-200, 0), 2);
            customtile2_3816_instances.add_back();
        }
        for (ObjectIterator it(customtile2_3816_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(29);
        }
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(3, 0);
    }
    event_1677_73_end: ;
}
void Frames::event_func_17012()
{
    // event 1678_73
    {
        if (!(group_main_engine_1)) goto event_1678_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(3)) == (3))) goto event_1678_73_end;
        customtile3_3817_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_customtile3_3817(-200, 0), 2);
            customtile3_3817_instances.add_back();
        }
        for (ObjectIterator it(customtile3_3817_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(29);
        }
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(3, 0);
    }
    event_1678_73_end: ;
}
void Frames::event_func_17013()
{
    // event 1679_73
    {
        if (!(group_main_engine_1)) goto event_1679_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(3)) == (4))) goto event_1679_73_end;
        customtile4_3818_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_customtile4_3818(-200, 0), 2);
            customtile4_3818_instances.add_back();
        }
        for (ObjectIterator it(customtile4_3818_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(29);
        }
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(3, 0);
    }
    event_1679_73_end: ;
}
void Frames::event_func_17014()
{
    // event 1680_73
    {
        if (!(group_main_engine_1)) goto event_1680_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(3)) == (5))) goto event_1680_73_end;
        customtile5_3819_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_customtile5_3819(-200, 0), 2);
            customtile5_3819_instances.add_back();
        }
        for (ObjectIterator it(customtile5_3819_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(29);
        }
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(3, 0);
    }
    event_1680_73_end: ;
}
void Frames::event_func_17015()
{
    // event 1681_73
    {
        if (!(group_main_engine_1)) goto event_1681_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(3)) == (6))) goto event_1681_73_end;
        customtile6_3820_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_customtile6_3820(-200, 0), 2);
            customtile6_3820_instances.add_back();
        }
        for (ObjectIterator it(customtile6_3820_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(29);
        }
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(3, 0);
    }
    event_1681_73_end: ;
}
void Frames::event_func_17016()
{
    // event 1682_73
    {
        if (!(group_main_engine_1)) goto event_1682_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(3)) == (7))) goto event_1682_73_end;
        customtile7_3821_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_customtile7_3821(-200, 0), 2);
            customtile7_3821_instances.add_back();
        }
        for (ObjectIterator it(customtile7_3821_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(29);
        }
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(3, 0);
    }
    event_1682_73_end: ;
}
void Frames::event_func_17017()
{
    // event 1683_73
    {
        if (!(group_main_engine_1)) goto event_1683_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(3)) == (8))) goto event_1683_73_end;
        customtile8_3822_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_customtile8_3822(-200, 0), 2);
            customtile8_3822_instances.add_back();
        }
        for (ObjectIterator it(customtile8_3822_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(29);
        }
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(3, 0);
    }
    event_1683_73_end: ;
}
void Frames::event_func_17018()
{
    // event 1684_73
    {
        if (!(group_main_engine_1)) goto event_1684_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(3)) == (9))) goto event_1684_73_end;
        customtile9_3823_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_customtile9_3823(-200, 0), 2);
            customtile9_3823_instances.add_back();
        }
        for (ObjectIterator it(customtile9_3823_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(29);
        }
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(3, 0);
    }
    event_1684_73_end: ;
}
void Frames::event_func_17019()
{
    // event 1685_73
    {
        if (!(group_main_engine_1)) goto event_1685_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(3)) == (10))) goto event_1685_73_end;
        customtile10_3824_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_customtile10_3824(-200, 0), 2);
            customtile10_3824_instances.add_back();
        }
        for (ObjectIterator it(customtile10_3824_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(29);
        }
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(3, 0);
    }
    event_1685_73_end: ;
}
void Frames::event_func_17020()
{
    // event 1686_73
    {
        if (!(group_main_engine_1)) goto event_1686_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(3)) == (11))) goto event_1686_73_end;
        customtile11_3825_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_customtile11_3825(-200, 0), 2);
            customtile11_3825_instances.add_back();
        }
        for (ObjectIterator it(customtile11_3825_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(29);
        }
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(3, 0);
    }
    event_1686_73_end: ;
}
void Frames::event_func_17021()
{
    // event 1687_73
    {
        if (!(group_main_engine_1)) goto event_1687_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(3)) == (12))) goto event_1687_73_end;
        customtile12_3826_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_customtile12_3826(-200, 0), 2);
            customtile12_3826_instances.add_back();
        }
        for (ObjectIterator it(customtile12_3826_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(29);
        }
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(3, 0);
    }
    event_1687_73_end: ;
}
void Frames::event_func_17022()
{
    // event 1688_73
    {
        if (!(group_main_engine_1)) goto event_1688_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(3)) == (13))) goto event_1688_73_end;
        customtile13_3827_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_customtile13_3827(-200, 0), 2);
            customtile13_3827_instances.add_back();
        }
        for (ObjectIterator it(customtile13_3827_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(29);
        }
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(3, 0);
    }
    event_1688_73_end: ;
}
void Frames::event_func_17023()
{
    // event 1689_73
    {
        if (!(group_main_engine_1)) goto event_1689_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(3)) == (14))) goto event_1689_73_end;
        customtile14_3828_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_customtile14_3828(-200, 0), 2);
            customtile14_3828_instances.add_back();
        }
        for (ObjectIterator it(customtile14_3828_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(29);
        }
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(3, 0);
    }
    event_1689_73_end: ;
}
void Frames::event_func_17024()
{
    // event 1690_73
    {
        if (!(group_main_engine_1)) goto event_1690_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(3)) == (15))) goto event_1690_73_end;
        customtile15_3829_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_customtile15_3829(-200, 0), 2);
            customtile15_3829_instances.add_back();
        }
        for (ObjectIterator it(customtile15_3829_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(29);
        }
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(3, 0);
    }
    event_1690_73_end: ;
}
void Frames::event_func_17025()
{
    // event 1691_73
    {
        if (!(group_main_engine_1)) goto event_1691_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(3)) == (16))) goto event_1691_73_end;
        customtile16_3830_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_customtile16_3830(-200, 0), 2);
            customtile16_3830_instances.add_back();
        }
        for (ObjectIterator it(customtile16_3830_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(29);
        }
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(3, 0);
    }
    event_1691_73_end: ;
}
void Frames::event_func_17026()
{
    // event 1692_73
    {
        if (!(group_main_engine_1)) goto event_1692_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(3)) == (17))) goto event_1692_73_end;
        customtile17_3831_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_customtile17_3831(-200, 0), 2);
            customtile17_3831_instances.add_back();
        }
        for (ObjectIterator it(customtile17_3831_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(29);
        }
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(3, 0);
    }
    event_1692_73_end: ;
}
void Frames::event_func_17027()
{
    // event 1693_73
    {
        if (!(group_main_engine_1)) goto event_1693_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(3)) == (18))) goto event_1693_73_end;
        customtile18_3832_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_customtile18_3832(-200, 0), 2);
            customtile18_3832_instances.add_back();
        }
        for (ObjectIterator it(customtile18_3832_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(29);
        }
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(3, 0);
    }
    event_1693_73_end: ;
}
void Frames::event_func_17028()
{
    // event 1694_73
    {
        if (!(group_main_engine_1)) goto event_1694_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(3)) == (19))) goto event_1694_73_end;
        customtile19_3833_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_customtile19_3833(-200, 0), 2);
            customtile19_3833_instances.add_back();
        }
        for (ObjectIterator it(customtile19_3833_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(29);
        }
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(3, 0);
    }
    event_1694_73_end: ;
}
void Frames::event_func_17029()
{
    // event 1695_73
    {
        if (!(group_main_engine_1)) goto event_1695_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(3)) == (20))) goto event_1695_73_end;
        customtile20_3834_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_customtile20_3834(-200, 0), 2);
            customtile20_3834_instances.add_back();
        }
        for (ObjectIterator it(customtile20_3834_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(29);
        }
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(3, 0);
    }
    event_1695_73_end: ;
}
void Frames::event_func_17030()
{
    // event 1696_73
    {
        if (!(group_main_engine_1)) goto event_1696_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(3)) == (21))) goto event_1696_73_end;
        customtile21_3835_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_customtile21_3835(-200, 0), 2);
            customtile21_3835_instances.add_back();
        }
        for (ObjectIterator it(customtile21_3835_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(29);
        }
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(3, 0);
    }
    event_1696_73_end: ;
}
void Frames::event_func_17031()
{
    // event 1697_73
    {
        if (!(group_main_engine_1)) goto event_1697_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(3)) == (22))) goto event_1697_73_end;
        customtile22_3836_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_customtile22_3836(-200, 0), 2);
            customtile22_3836_instances.add_back();
        }
        for (ObjectIterator it(customtile22_3836_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(29);
        }
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(3, 0);
    }
    event_1697_73_end: ;
}
void Frames::event_func_17032()
{
    // event 1698_73
    {
        if (!(group_main_engine_1)) goto event_1698_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(3)) == (23))) goto event_1698_73_end;
        customtile23_3837_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_customtile23_3837(-200, 0), 2);
            customtile23_3837_instances.add_back();
        }
        for (ObjectIterator it(customtile23_3837_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(29);
        }
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(3, 0);
    }
    event_1698_73_end: ;
}
void Frames::event_func_17033()
{
    // event 1699_73
    {
        if (!(group_main_engine_1)) goto event_1699_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(3)) == (24))) goto event_1699_73_end;
        customtile24_3838_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_customtile24_3838(-200, 0), 2);
            customtile24_3838_instances.add_back();
        }
        for (ObjectIterator it(customtile24_3838_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(29);
        }
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(3, 0);
    }
    event_1699_73_end: ;
}
void Frames::event_func_17034()
{
    // event 1700_73
    {
        if (!(group_main_engine_1)) goto event_1700_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(3)) == (25))) goto event_1700_73_end;
        customtile25_3839_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_customtile25_3839(-200, 0), 2);
            customtile25_3839_instances.add_back();
        }
        for (ObjectIterator it(customtile25_3839_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(29);
        }
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(3, 0);
    }
    event_1700_73_end: ;
}
void Frames::event_func_17035()
{
    // event 1701_73
    {
        if (!(group_main_engine_1)) goto event_1701_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(3)) == (26))) goto event_1701_73_end;
        customtile26_3840_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_customtile26_3840(-200, 0), 2);
            customtile26_3840_instances.add_back();
        }
        for (ObjectIterator it(customtile26_3840_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(29);
        }
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(3, 0);
    }
    event_1701_73_end: ;
}
void Frames::event_func_17036()
{
    // event 1702_73
    {
        if (!(group_main_engine_1)) goto event_1702_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(3)) == (27))) goto event_1702_73_end;
        customtile27_3841_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_customtile27_3841(-200, 0), 2);
            customtile27_3841_instances.add_back();
        }
        for (ObjectIterator it(customtile27_3841_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(29);
        }
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(3, 0);
    }
    event_1702_73_end: ;
}
void Frames::event_func_17037()
{
    // event 1703_73
    {
        if (!(group_main_engine_1)) goto event_1703_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(3)) == (28))) goto event_1703_73_end;
        customtile28_3842_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_customtile28_3842(-200, 0), 2);
            customtile28_3842_instances.add_back();
        }
        for (ObjectIterator it(customtile28_3842_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(29);
        }
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(3, 0);
    }
    event_1703_73_end: ;
}
void Frames::event_func_17038()
{
    // event 1704_73
    {
        if (!(group_main_engine_1)) goto event_1704_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(3)) == (29))) goto event_1704_73_end;
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(3, 0);
        customtile29_3853_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_customtile29_3853(-200, 0), 2);
            customtile29_3853_instances.add_back();
        }
        for (ObjectIterator it(customtile29_3853_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(29);
        }
    }
    event_1704_73_end: ;
}
void Frames::event_func_17039()
{
    // event 1705_73
    {
        if (!(group_main_engine_1)) goto event_1705_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(3)) == (101))) goto event_1705_73_end;
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(3, 0);
        yellowspringup_451_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_yellowspringup_451(-200, 0), 2);
            yellowspringup_451_instances.add_back();
        }
        for (ObjectIterator it(yellowspringup_451_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(29);
        }
    }
    event_1705_73_end: ;
}
void Frames::event_func_17040()
{
    // event 1706_73
    {
        if (!(group_main_engine_1)) goto event_1706_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(3)) == (102))) goto event_1706_73_end;
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(3, 0);
        yellowspringdown_454_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_yellowspringdown_454(-200, 0), 2);
            yellowspringdown_454_instances.add_back();
        }
        for (ObjectIterator it(yellowspringdown_454_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(29);
        }
    }
    event_1706_73_end: ;
}
void Frames::event_func_17041()
{
    // event 1707_73
    {
        if (!(group_main_engine_1)) goto event_1707_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(3)) == (103))) goto event_1707_73_end;
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(3, 0);
        yellowspringleft_453_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_yellowspringleft_453(-200, 0), 2);
            yellowspringleft_453_instances.add_back();
        }
        for (ObjectIterator it(yellowspringleft_453_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(29);
        }
    }
    event_1707_73_end: ;
}
void Frames::event_func_17042()
{
    // event 1708_73
    {
        if (!(group_main_engine_1)) goto event_1708_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(3)) == (104))) goto event_1708_73_end;
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(3, 0);
        yellowspringright_452_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_yellowspringright_452(-200, 0), 2);
            yellowspringright_452_instances.add_back();
        }
        for (ObjectIterator it(yellowspringright_452_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(29);
        }
    }
    event_1708_73_end: ;
}
void Frames::event_func_17043()
{
    // event 1709_73
    {
        if (!(group_main_engine_1)) goto event_1709_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(3)) == (105))) goto event_1709_73_end;
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(3, 0);
        yellowspringupright_450_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_yellowspringupright_450(-200, 0), 2);
            yellowspringupright_450_instances.add_back();
        }
        for (ObjectIterator it(yellowspringupright_450_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(29);
        }
    }
    event_1709_73_end: ;
}
void Frames::event_func_17044()
{
    // event 1710_73
    {
        if (!(group_main_engine_1)) goto event_1710_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(3)) == (106))) goto event_1710_73_end;
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(3, 0);
        yellowspringupleft_449_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_yellowspringupleft_449(-200, 0), 2);
            yellowspringupleft_449_instances.add_back();
        }
        for (ObjectIterator it(yellowspringupleft_449_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(29);
        }
    }
    event_1710_73_end: ;
}
void Frames::event_func_17045()
{
    // event 1711_73
    {
        if (!(group_main_engine_1)) goto event_1711_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(3)) == (107))) goto event_1711_73_end;
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(3, 0);
        redspringup_457_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_redspringup_457(-200, 0), 2);
            redspringup_457_instances.add_back();
        }
        for (ObjectIterator it(redspringup_457_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(29);
        }
    }
    event_1711_73_end: ;
}
void Frames::event_func_17046()
{
    // event 1712_73
    {
        if (!(group_main_engine_1)) goto event_1712_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(3)) == (108))) goto event_1712_73_end;
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(3, 0);
        redspringdown_460_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_redspringdown_460(-200, 0), 2);
            redspringdown_460_instances.add_back();
        }
        for (ObjectIterator it(redspringdown_460_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(29);
        }
    }
    event_1712_73_end: ;
}
void Frames::event_func_17047()
{
    // event 1713_73
    {
        if (!(group_main_engine_1)) goto event_1713_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(3)) == (109))) goto event_1713_73_end;
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(3, 0);
        redspringleft_459_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_redspringleft_459(-200, 0), 2);
            redspringleft_459_instances.add_back();
        }
        for (ObjectIterator it(redspringleft_459_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(29);
        }
    }
    event_1713_73_end: ;
}
void Frames::event_func_17048()
{
    // event 1714_73
    {
        if (!(group_main_engine_1)) goto event_1714_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(3)) == (110))) goto event_1714_73_end;
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(3, 0);
        redspringright_458_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_redspringright_458(-200, 0), 2);
            redspringright_458_instances.add_back();
        }
        for (ObjectIterator it(redspringright_458_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(29);
        }
    }
    event_1714_73_end: ;
}
void Frames::event_func_17049()
{
    // event 1715_73
    {
        if (!(group_main_engine_1)) goto event_1715_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(3)) == (111))) goto event_1715_73_end;
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(3, 0);
        redspringupright_455_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_redspringupright_455(-200, 0), 2);
            redspringupright_455_instances.add_back();
        }
        for (ObjectIterator it(redspringupright_455_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(29);
        }
    }
    event_1715_73_end: ;
}
void Frames::event_func_17050()
{
    // event 1716_73
    {
        if (!(group_main_engine_1)) goto event_1716_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(3)) == (112))) goto event_1716_73_end;
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(3, 0);
        redspringupleft_456_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_redspringupleft_456(-200, 0), 2);
            redspringupleft_456_instances.add_back();
        }
        for (ObjectIterator it(redspringupleft_456_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(29);
        }
    }
    event_1716_73_end: ;
}
void Frames::event_func_17051()
{
    // event 1717_73
    {
        if (!(group_main_engine_1)) goto event_1717_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(3)) == (113))) goto event_1717_73_end;
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(3, 0);
        hazardspikesup_577_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_hazardspikesup_3141(-200, 0), 2);
            hazardspikesup_577_instances.add_back();
        }
        for (ObjectIterator it(hazardspikesup_577_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(29);
        }
    }
    event_1717_73_end: ;
}
void Frames::event_func_17052()
{
    // event 1718_73
    {
        if (!(group_main_engine_1)) goto event_1718_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(3)) == (114))) goto event_1718_73_end;
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(3, 0);
        hazardspikesdown_578_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_hazardspikesdown_3129(-200, 0), 2);
            hazardspikesdown_578_instances.add_back();
        }
        for (ObjectIterator it(hazardspikesdown_578_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(29);
        }
    }
    event_1718_73_end: ;
}
void Frames::event_func_17053()
{
    // event 1719_73
    {
        if (!(group_main_engine_1)) goto event_1719_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(3)) == (115))) goto event_1719_73_end;
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(3, 0);
        hazardspikesleft_579_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_hazardspikesleft_3142(-200, 0), 2);
            hazardspikesleft_579_instances.add_back();
        }
        for (ObjectIterator it(hazardspikesleft_579_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(29);
        }
    }
    event_1719_73_end: ;
}
void Frames::event_func_17054()
{
    // event 1720_73
    {
        if (!(group_main_engine_1)) goto event_1720_73_end;
        if (!((((Active*)get_instance(hand_309_instances))->alterables->values.get(3)) == (116))) goto event_1720_73_end;
        ((Active*)get_instance(hand_309_instances))->alterables->values.set(3, 0);
        hazardspikesright_580_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_hazardspikesright_3143(-200, 0), 2);
            hazardspikesright_580_instances.add_back();
        }
        for (ObjectIterator it(hazardspikesright_580_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(29);
        }
    }
    event_1720_73_end: ;
}
