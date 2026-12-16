#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_18796()
{
    // event 1877_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto event_1877_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (11))) goto event_1877_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(1)) > (180))) goto event_1877_79_end;
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(0, 1);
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
            ((Active*)*it)->set_y_scale(global_values->get(17)+6);
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128);
        }
    }
    event_1877_79_end: ;
}
void Frames::event_func_18797()
{
    // event 1878_79
    bool or_result_1878_79 = false;
    bool or_temp_result_1878_79_0 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto or_event_1878_79_0_end;
        mrstumpy_4024_instances.clear_selection();
        for (ObjectIterator it(mrstumpy_4024_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (12))) { it.deselect(); continue; }
        }
        if (!mrstumpy_4024_instances.has_selection()) goto or_event_1878_79_0_end;
        or_result_1878_79 = true;
        or_temp_result_1878_79_0 = true;
    }
    or_event_1878_79_0_end: ;
    mrstumpy_4024_instances.clear_saved_selection();
    if (or_temp_result_1878_79_0) {
        mrstumpy_4024_instances.save_selection();
    }
    // event 1878_79
    bool or_temp_result_1878_79_1 = false;
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto or_event_1878_79_1_end;
        mrstumpy_4024_instances.clear_selection();
        for (ObjectIterator it(mrstumpy_4024_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (14))) { it.deselect(); continue; }
        }
        if (!mrstumpy_4024_instances.has_selection()) goto or_event_1878_79_1_end;
        or_result_1878_79 = true;
        or_temp_result_1878_79_1 = true;
        or_event_1878_79_1_end: ;
        if (or_temp_result_1878_79_1) {
            mrstumpy_4024_instances.save_selection();
        }
        if (!or_result_1878_79) goto or_final_or_event_1878_79_1_end;
        mrstumpy_4024_instances.empty_selection();
        if (or_temp_result_1878_79_0 || or_temp_result_1878_79_1) {
            mrstumpy_4024_instances.restore_selection();
        }
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(128-get_min(((Active*)*it)->alterables->values.get(1), 128));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 2);
        }
    }
    or_final_or_event_1878_79_1_end: ;
}
void Frames::event_func_18798()
{
    // event 1879_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto event_1879_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (12))) goto event_1879_79_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1879_79_end;
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->flags.enable(1);
    }
    event_1879_79_end: ;
}
void Frames::event_func_18799()
{
    // event 1880_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto event_1880_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (12))) goto event_1880_79_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (240))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1880_79_end;
        ((Active*)get_instance(basementlight_1285_instances))->set_scale(10);
        ((Active*)get_instance(basementlight_1285_instances))->set_x(frame_left());
        ((Active*)get_instance(basementlight_1285_instances))->set_y(frame_top());
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(0, 1);
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        ((Active*)get_instance(basementlight_1285_instances))->set_visible(true);
    }
    event_1880_79_end: ;
}
void Frames::event_func_18800()
{
    // event 1881_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto event_1881_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (13))) goto event_1881_79_end;
        if (!((playerskinmilla_463_instances.size()) == (0))) goto event_1881_79_end;
        playerskinmillatail_398_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_playerskinmillatail_398(1300, 2200), 0);
            playerskinmillatail_398_instances.add_back();
        }
        playerskinmilla_463_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_playerskinmilla_463(1300, 2200), 2);
            playerskinmilla_463_instances.add_back();
        }
    }
    event_1881_79_end: ;
}
void Frames::event_func_18801()
{
    // event 1882_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto event_1882_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (13))) goto event_1882_79_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(get_min(((Active*)*it)->alterables->values.get(1), 128));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 2);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(2218);
            ((Active*)*it)->set_x(frame_left()+40);
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->force_animation(0);
            ((Active*)*it)->set_direction(0);
        }
    }
    event_1882_79_end: ;
}
void Frames::event_func_18802()
{
    // event 1883_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto event_1883_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (13))) goto event_1883_79_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1883_79_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(31);
        }
        {
            FrameObject * parent = ((Active*)get_single(playerskinmilla_463_instances));
            if (parent == NULL) goto pos_end_1883_79_0;
            ((Active*)get_instance(playerreflect_464_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + -16);
            pos_end_1883_79_0: ;
        }
    }
    event_1883_79_end: ;
}
void Frames::event_func_18803()
{
    // event 1884_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto event_1884_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (13))) goto event_1884_79_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (158))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1884_79_end;
        ((Active*)get_instance(playerreflect_464_instances))->force_animation(7);
        ((Active*)get_instance(playerreflect_464_instances))->set_visible(true);
    }
    event_1884_79_end: ;
}
void Frames::event_func_18804()
{
    // event 1885_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto event_1885_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (13))) goto event_1885_79_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (168))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1885_79_end;
        ((Active*)get_instance(playerreflect_464_instances))->force_animation(10);
        media.play_id(SOUND_MILLA_BLOCKSUMMON_415, -1, 1);
    }
    event_1885_79_end: ;
}
void Frames::event_func_18805()
{
    // event 1886_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto event_1886_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (13))) goto event_1886_79_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (300))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1886_79_end;
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        ((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.add(0, 1);
    }
    event_1886_79_end: ;
}
void Frames::event_func_18806()
{
    // event 1887_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto event_1887_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (14))) goto event_1887_79_end;
        {
            FrameObject * parent = ((Active*)get_instance(playerskinmilla_463_instances));
            if (parent == NULL) goto pos_end_1887_79_0;
            ((Active*)get_instance(playerreflect_464_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + -16);
            pos_end_1887_79_0: ;
        }
    }
    event_1887_79_end: ;
}
void Frames::event_func_18807()
{
    // event 1888_79
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_cave_collapse_1)) goto event_1888_79_end;
        if (!((((Active*)get_instance(mrstumpy_4024_instances))->alterables->values.get(0)) == (14))) goto event_1888_79_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (240))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1888_79_end;
        global_values->set(4, 2);
        next_frame = (index+1-0)-1 + 0;    
    
    }
    event_1888_79_end: ;
}
void Frames::event_func_18808()
{
    // event 1889_79
    {
        if (!(group_main_engine_1)) goto event_1889_79_end;
        {
            FrameObject * parent = ((Active*)get_instance(npcgong_653_instances));
            if (parent == NULL) goto pos_end_1889_79_0;
            ((Active*)get_instance(gongshield_652_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1889_79_0: ;
        }
        ((Active*)get_instance(gongshield_652_instances))->set_direction(((Active*)get_instance(npcgong_653_instances))->get_direction());
        ((Active*)get_instance(gongshield_652_instances))->force_frame(((Active*)get_instance(npcgong_653_instances))->get_frame());
    }
    event_1889_79_end: ;
}
void Frames::event_func_18809()
{
    // event 2126_79
    {
        if (!(group_pause_1)) goto event_2126_79_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto event_2126_79_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (0))) goto event_2126_79_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(8))) goto event_2126_79_end;
        if (!(((Active*)get_instance(player_406_instances))->alterables->flags.is_off(9))) goto event_2126_79_end;
        ((Active*)get_instance(guipause_472_instances))->set_visible(true);
        media.pause_samples();
            group_main_engine_1 = false;
    
        ((Active*)get_instance(guipause_472_instances))->alterables->values.set(0, 5);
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
        ((Active*)get_instance(crystal_474_instances))->set_visible(true);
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
        ((Active*)get_instance(playerreflect_464_instances))->stop_animation();
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        ((Active*)get_instance(bubblenumbers_446_instances))->stop_animation();
        ((Active*)get_instance(objectjumppad_549_instances))->stop_animation();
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
        ((Active*)get_instance(guienergy_129_instances))->stop_animation();
        ((Active*)get_instance(npcgong_653_instances))->stop_animation();
        ((Active*)get_instance(gongshield_652_instances))->stop_animation();
        ((Active*)get_instance(guipause_472_instances))->move_front();
        ((Active*)get_instance(crystal_474_instances))->move_front();
        ((Active*)get_instance(dialogarrow_587_instances))->stop_animation();
    }
    event_2126_79_end: ;
}
void Frames::event_func_18810()
{
    // event 2127_79
    bool or_result_2127_79 = false;
    bool or_temp_result_2127_79_0 = false;
    {
        if (!(group_pause_1)) goto or_event_2127_79_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_2127_79_0_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_2127_79_0_end;
        or_result_2127_79 = true;
        or_temp_result_2127_79_0 = true;
    }
    or_event_2127_79_0_end: ;
    // event 2127_79
    bool or_temp_result_2127_79_1 = false;
    {
        if (!(group_pause_1)) goto or_event_2127_79_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_2127_79_1_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_2127_79_1_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (0))) goto or_event_2127_79_1_end;
        or_result_2127_79 = true;
        or_temp_result_2127_79_1 = true;
        or_event_2127_79_1_end: ;
        if (!or_result_2127_79) goto or_final_or_event_2127_79_1_end;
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
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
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
        ((Active*)get_instance(playerreflect_464_instances))->start_animation();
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
        ((Active*)get_instance(npcgong_653_instances))->start_animation();
        ((Active*)get_instance(gongshield_652_instances))->start_animation();
        ((Active*)get_instance(dialogarrow_587_instances))->start_animation();
    }
    or_final_or_event_2127_79_1_end: ;
}
void Frames::event_func_18811()
{
    // event 2134_79
    {
        if (!(group_pause_1)) goto event_2134_79_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (3))) goto event_2134_79_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_2134_79_end;
        if (!((global_values->get(4)) <= (1))) goto event_2134_79_end;
        next_frame = 24 + 0;    
    
        global_values->set(4, 0);
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
        queuemusic_232_instances.clear_selection();
        for (ObjectIterator it(queuemusic_232_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
            ((Active*)*it)->alterables->values.set(3, 0);
        }
        media.stop_samples();
    }
    event_2134_79_end: ;
}
void Frames::event_func_18812()
{
    // event 2135_79
    {
        if (!(group_pause_1)) goto event_2135_79_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (3))) goto event_2135_79_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_2135_79_end;
        if (!((global_values->get(4)) == (2))) goto event_2135_79_end;
        next_frame = 85 + 0;    
    
        global_values->set(4, 0);
        media.stop_samples();
    }
    event_2135_79_end: ;
}
void Frames::event_func_18813()
{
    // event 2136_79
    {
        if (!(group_pause_1)) goto event_2136_79_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (3))) goto event_2136_79_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_2136_79_end;
        if (!((global_values->get(4)) >= (3))) goto event_2136_79_end;
        global_values->set(4, 0);
        media.stop_samples();
        next_frame = 85 + 0;    
    
    }
    event_2136_79_end: ;
}
void Frames::event_func_18814()
{
    // event 2137_79
    {
        if (!(group_pause_1)) goto event_2137_79_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (4))) goto event_2137_79_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_2137_79_end;
        if (!((global_values->get(4)) <= (1))) goto event_2137_79_end;
        next_frame = 24 + 0;    
    
        global_values->set(4, 0);
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
        queuemusic_232_instances.clear_selection();
        for (ObjectIterator it(queuemusic_232_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
            ((Active*)*it)->alterables->values.set(3, 0);
        }
        media.stop_samples();
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(1, ((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 3));
    }
    event_2137_79_end: ;
}
void Frames::event_func_18815()
{
    // event 2138_79
    {
        if (!(group_pause_1)) goto event_2138_79_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (4))) goto event_2138_79_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(5)) > (50))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_2138_79_end;
        if (!((global_values->get(4)) >= (2))) goto event_2138_79_end;
        next_frame = 29 + 0;    
    
        global_values->set(4, 0);
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
        queuemusic_232_instances.clear_selection();
        for (ObjectIterator it(queuemusic_232_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
            ((Active*)*it)->alterables->values.set(3, 0);
        }
        media.stop_samples();
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(1, ((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 3));
    }
    event_2138_79_end: ;
}
void Frames::handle_frame_80_events()
{
    test_collisions_79();
    event_func_3083();
    event_func_3087();
    event_func_3091();
    event_func_3103();
    event_func_3132();
    event_func_3133();
    event_func_3134();
    event_func_3141();
    event_func_3148();
    event_func_3149();
    event_func_3150();
    event_func_2196();
    event_func_2429();
    event_func_3197();
    event_func_2572();
    event_func_2576();
    if (next_frame != -1) return;
    if (!group_main_engine_1) goto group_main_engine_1_end;
    event_func_1574();
    if (!group_main_engine_global_methods_player_1) goto group_main_engine_global_methods_player_1_end;
    event_func_3047();
    event_func_3048();
    event_func_3049();
    event_func_3050();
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
    event_func_3054();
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
    event_func_3055();
    group_main_engine_global_methods_player_player_movement_1_end: ;
    event_func_3056();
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
    event_func_3057();
    event_func_3058();
    event_func_3059();
    event_func_3060();
    event_func_1678();
    event_func_1679();
    event_func_1680();
    event_func_1681();
    event_func_1682();
    event_func_1683();
    event_func_1684();
    event_func_1685();
    event_func_1686();
    event_func_3061();
    event_func_1688();
    event_func_1689();
    event_func_1690();
    group_main_engine_global_methods_player_player_control_control_1_end: ;
    event_func_1691();
    event_func_1692();
    event_func_1693();
    event_func_1694();
    event_func_17908();
    event_func_1697();
    event_func_3063();
    event_func_1699();
    event_func_1700();
    event_func_1701();
    event_func_1702();
    event_func_17909();
    event_func_1704();
    event_func_1705();
    event_func_1706();
    event_func_1708();
    event_func_1709();
    event_func_1710();
    event_func_3065();
    event_func_3066();
    event_func_3067();
    event_func_3068();
    event_func_1715();
    event_func_1716();
    if (!group_main_engine_global_methods_player_player_control_actions_charge_attack_1) goto group_main_engine_global_methods_player_player_control_actions_charge_attack_1_end;
    event_func_1717();
    event_func_1718();
    event_func_1719();
    event_func_1720();
    event_func_1721();
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1_end: ;
    event_func_17659();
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
    event_func_3069();
    event_func_1770();
    event_func_1771();
    event_func_1772();
    event_func_1773();
    event_func_1774();
    event_func_1775();
    event_func_3070();
    event_func_3071();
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
    event_func_17910();
    event_func_17660();
    event_func_17661();
    event_func_1797();
    event_func_1798();
    event_func_1799();
    event_func_1800();
    event_func_3072();
    event_func_3073();
    event_func_3074();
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
    event_func_17911();
    event_func_17912();
    event_func_17913();
    event_func_17914();
    event_func_17915();
    event_func_17916();
    event_func_17917();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1_end;
    event_func_1825();
    event_func_1826();
    event_func_1827();
    event_func_1828();
    event_func_1829();
    event_func_3077();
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
    event_func_17918();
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
    event_func_3079();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1_end;
    event_func_1863();
    event_func_1864();
    event_func_1865();
    event_func_1866();
    event_func_1867();
    event_func_1868();
    event_func_17919();
    event_func_3080();
    event_func_3081();
    event_func_3082();
    event_func_1874();
    event_func_1875();
    event_func_1876();
    event_func_3084();
    event_func_1878();
    event_func_1879();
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
    event_func_3085();
    event_func_1905();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1_end;
    event_func_17920();
    event_func_1908();
    event_func_3088();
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
    event_func_3089();
    event_func_1923();
    event_func_1924();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1_end;
    event_func_17921();
    event_func_3092();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1_end;
    event_func_1928();
    event_func_3093();
    event_func_3094();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1_end;
    event_func_1931();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1_end;
    event_func_3095();
    event_func_4100();
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1_end;
    event_func_1934();
    event_func_1935();
    event_func_3100();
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
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1) goto group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1_end;
    event_func_1962();
    event_func_3102();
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
    event_func_17922();
    event_func_17923();
    event_func_3104();
    event_func_3105();
    event_func_3106();
    event_func_3107();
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
    event_func_17924();
    event_func_1990();
    event_func_17925();
    event_func_1992();
    event_func_1992();
    event_func_1992();
    event_func_1992();
    event_func_1993();
    event_func_1994();
    event_func_1995();
    event_func_1996();
    event_func_1997();
    event_func_1998();
    event_func_1999();
    event_func_2000();
    event_func_2001();
    event_func_17926();
    event_func_2003();
    event_func_2004();
    event_func_2005();
    event_func_2006();
    event_func_2007();
    event_func_17680();
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1) goto group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1_end;
    event_func_2010();
    event_func_3110();
    event_func_2012();
    event_func_2013();
    event_func_2014();
    event_func_3111();
    event_func_3112();
    event_func_2017();
    event_func_3113();
    event_func_3114();
    event_func_2020();
    event_func_2021();
    event_func_2022();
    event_func_2023();
    event_func_2024();
    event_func_2025();
    event_func_17681();
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_1_end;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1_end;
    event_func_3116();
    event_func_2029();
    event_func_3117();
    event_func_3118();
    event_func_2032();
    event_func_2033();
    event_func_2034();
    event_func_2035();
    event_func_2036();
    event_func_2037();
    event_func_3119();
    event_func_3120();
    event_func_3121();
    event_func_3122();
    event_func_3123();
    event_func_2043();
    event_func_2044();
    event_func_3124();
    event_func_2046();
    event_func_2047();
    event_func_2048();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1_end;
    event_func_3125();
    event_func_2050();
    event_func_2051();
    event_func_2052();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1_end;
    event_func_2053();
    event_func_3126();
    event_func_3127();
    event_func_3128();
    event_func_3129();
    event_func_3130();
    event_func_3131();
    event_func_3135();
    event_func_2064();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1_end;
    event_func_3136();
    event_func_3137();
    event_func_3138();
    event_func_3139();
    event_func_3140();
    event_func_3142();
    event_func_3143();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1) goto group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1_end;
    event_func_2073();
    event_func_3144();
    event_func_3145();
    event_func_3146();
    event_func_2077();
    event_func_2078();
    event_func_2079();
    event_func_3147();
    event_func_2081();
    event_func_2082();
    event_func_2083();
    event_func_2084();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1_end: ;
    event_func_2085();
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_spade_actions_1) goto group_main_engine_global_methods_player_player_control_actions_spade_actions_1_end;
    if (!group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1) goto group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1_end;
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
    event_func_3151();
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
    event_func_17682();
    event_func_2124();
    event_func_2125();
    event_func_2126();
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1) goto group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1_end;
    event_func_2127();
    event_func_2128();
    event_func_2129();
    event_func_17927();
    event_func_2131();
    event_func_2132();
    event_func_2133();
    event_func_2134();
    event_func_2135();
    event_func_17928();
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
    event_func_2148();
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
    event_func_17684();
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
    event_func_3152();
    event_func_2212();
    event_func_3153();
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
    event_func_17929();
    event_func_2283();
    event_func_3165();
    event_func_3166();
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
    event_func_2325();
    if (!group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1) goto group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1_end;
    event_func_17930();
    if (!group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1) goto group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1_end;
    event_func_17931();
    event_func_17932();
    event_func_17933();
    event_func_17934();
    event_func_17935();
    event_func_17936();
    event_func_17937();
    event_func_17938();
    event_func_17939();
    event_func_17940();
    event_func_17941();
    event_func_17942();
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1_end: ;
    event_func_17943();
    event_func_17944();
    event_func_17945();
    event_func_17946();
    event_func_17947();
    event_func_2349();
    event_func_17948();
    event_func_17949();
    event_func_17950();
    event_func_17951();
    event_func_17952();
    event_func_17953();
    event_func_17954();
    event_func_17955();
    event_func_17956();
    event_func_17957();
    event_func_17958();
    event_func_17959();
    event_func_17960();
    event_func_17961();
    event_func_17962();
    event_func_17963();
    event_func_17964();
    event_func_17965();
    event_func_17966();
    event_func_17967();
    event_func_17968();
    event_func_17969();
    event_func_17970();
    event_func_17971();
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1) goto group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1_end;
    event_func_2426();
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
    event_func_3179();
    event_func_3180();
    event_func_2444();
    event_func_2445();
    event_func_1471();
    event_func_1472();
    event_func_2446();
    event_func_2447();
    group_main_engine_global_methods_player_player_control_check_for_being_hurt_1_end: ;
    event_func_2448();
    event_func_3010();
    event_func_2449();
    event_func_2450();
    event_func_17972();
    event_func_17973();
    event_func_2453();
    event_func_3183();
    event_func_3184();
    event_func_17974();
    event_func_17975();
    event_func_2460();
    event_func_3187();
    event_func_3188();
    event_func_3189();
    event_func_3190();
    event_func_3191();
    event_func_3192();
    event_func_3193();
    event_func_3194();
    event_func_3195();
    event_func_3196();
    event_func_3198();
    event_func_3199();
    event_func_3200();
    event_func_3201();
    event_func_3202();
    event_func_3203();
    event_func_3204();
    event_func_3205();
    event_func_3206();
    event_func_3207();
    event_func_3208();
    event_func_3209();
    event_func_3210();
    event_func_3211();
    event_func_3212();
    event_func_3213();
    event_func_3214();
    event_func_3215();
    event_func_3216();
    event_func_3217();
    event_func_3218();
    event_func_3219();
    event_func_3220();
    event_func_3221();
    event_func_3222();
    event_func_3223();
    event_func_3224();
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
    event_func_3225();
    event_func_3226();
    event_func_3227();
    event_func_3228();
    event_func_3229();
    event_func_3230();
    event_func_17976();
    event_func_2525();
    event_func_3232();
    event_func_3233();
    event_func_3234();
    event_func_2529();
    event_func_2530();
    event_func_2531();
    event_func_2532();
    event_func_2533();
    event_func_2534();
    event_func_2535();
    event_func_2536();
    event_func_3235();
    event_func_3236();
    event_func_3237();
    event_func_3238();
    event_func_2541();
    event_func_3239();
    event_func_3240();
    event_func_3241();
    event_func_3242();
    event_func_3243();
    event_func_3244();
    event_func_3245();
    event_func_3246();
    group_main_engine_global_methods_player_1_end: ;
    event_func_2550();
    event_func_2551();
    event_func_2552();
    event_func_2553();
    event_func_17977();
    event_func_2555();
    event_func_4116();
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
    event_func_17978();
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
    event_func_17979();
    event_func_2592();
    event_func_2593();
    event_func_2594();
    event_func_2595();
    event_func_2596();
    event_func_2597();
    event_func_2598();
    event_func_18407();
    event_func_2600();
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
    event_func_3250();
    event_func_2625();
    event_func_3251();
    event_func_3252();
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
    event_func_17981();
    event_func_17982();
    event_func_17983();
    event_func_17984();
    event_func_17985();
    event_func_17986();
    if (!group_main_engine_global_methods_common_objects_shields_2_1_wood_shield_2_1) goto group_main_engine_global_methods_common_objects_shields_2_1_wood_shield_2_1_end;
    event_func_17987();
    event_func_17988();
    event_func_17989();
    event_func_17990();
    event_func_17991();
    event_func_17992();
    event_func_17993();
    event_func_17994();
    event_func_17995();
    group_main_engine_global_methods_common_objects_shields_2_1_wood_shield_2_1_end: ;
    if (!group_main_engine_global_methods_common_objects_shields_2_2_flame_shield_2_1) goto group_main_engine_global_methods_common_objects_shields_2_2_flame_shield_2_1_end;
    event_func_17996();
    event_func_17997();
    event_func_17998();
    event_func_17999();
    group_main_engine_global_methods_common_objects_shields_2_2_flame_shield_2_1_end: ;
    if (!group_main_engine_global_methods_common_objects_shields_2_3_magnetic_shield_2_1) goto group_main_engine_global_methods_common_objects_shields_2_3_magnetic_shield_2_1_end;
    event_func_18000();
    event_func_18001();
    group_main_engine_global_methods_common_objects_shields_2_3_magnetic_shield_2_1_end: ;
    if (!group_main_engine_global_methods_common_objects_shields_2_4_water_shield_2_1) goto group_main_engine_global_methods_common_objects_shields_2_4_water_shield_2_1_end;
    event_func_18002();
    event_func_18003();
    event_func_18004();
    event_func_18005();
    event_func_18006();
    event_func_18007();
    event_func_18008();
    group_main_engine_global_methods_common_objects_shields_2_4_water_shield_2_1_end: ;
    if (!group_main_engine_global_methods_common_objects_shields_2_5_earth_shield_2_1) goto group_main_engine_global_methods_common_objects_shields_2_5_earth_shield_2_1_end;
    event_func_18009();
    event_func_18010();
    event_func_18011();
    event_func_18012();
    event_func_18013();
    group_main_engine_global_methods_common_objects_shields_2_5_earth_shield_2_1_end: ;
    event_func_3284();
    event_func_3285();
    event_func_3286();
    event_func_3287();
    event_func_2734();
    event_func_3288();
    event_func_2736();
    event_func_2737();
    event_func_2738();
    event_func_2739();
    event_func_2740();
    event_func_2741();
    event_func_3289();
    event_func_3290();
    event_func_2744();
    event_func_3291();
    event_func_2746();
    event_func_3292();
    event_func_3293();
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
    event_func_6503();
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
    event_func_3316();
    event_func_3317();
    event_func_3318();
    event_func_4752();
    event_func_4753();
    event_func_3328();
    event_func_3329();
    event_func_3330();
    event_func_3331();
    event_func_3332();
    event_func_9307();
    event_func_3334();
    event_func_9308();
    event_func_9309();
    event_func_18014();
    event_func_2802();
    event_func_18408();
    event_func_3342();
    event_func_3343();
    event_func_3344();
    event_func_3345();
    event_func_18257();
    event_func_18258();
    event_func_18259();
    event_func_18260();
    event_func_18261();
    event_func_18262();
    event_func_18263();
    event_func_18264();
    event_func_18265();
    event_func_18266();
    event_func_18267();
    event_func_18268();
    event_func_18269();
    event_func_18270();
    event_func_18271();
    event_func_18272();
    event_func_18273();
    event_func_18274();
    if (!group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1) goto group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1_end;
    event_func_18275();
    event_func_18276();
    event_func_18277();
    event_func_18278();
    event_func_18279();
    event_func_18280();
    event_func_18281();
    event_func_18282();
    event_func_18283();
    event_func_18284();
    event_func_18285();
    event_func_18286();
    event_func_18287();
    event_func_18288();
    event_func_18292();
    event_func_18409();
    event_func_18410();
    event_func_18411();
    event_func_18412();
    group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1_end: ;
    event_func_18295();
    if (!group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1) goto group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1_end;
    event_func_18296();
    event_func_18297();
    event_func_18298();
    event_func_18299();
    event_func_18300();
    event_func_18301();
    event_func_18302();
    event_func_18303();
    event_func_18304();
    event_func_18305();
    event_func_18306();
    event_func_18307();
    event_func_18308();
    event_func_18309();
    event_func_18310();
    event_func_18413();
    event_func_18414();
    event_func_18415();
    event_func_18416();
    group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1_end: ;
    event_func_18315();
    if (!group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1) goto group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1_end;
    event_func_18417();
    event_func_18418();
    event_func_18419();
    event_func_18420();
    event_func_18421();
    event_func_18422();
    event_func_18423();
    event_func_18424();
    event_func_18425();
    event_func_18426();
    event_func_18427();
    event_func_18428();
    event_func_18429();
    event_func_18430();
    event_func_18431();
    event_func_18432();
    event_func_18433();
    event_func_18434();
    event_func_18435();
    event_func_18436();
    event_func_18437();
    event_func_18438();
    event_func_18439();
    event_func_18440();
    event_func_18441();
    event_func_18442();
    event_func_18443();
    event_func_18444();
    event_func_18445();
    event_func_18446();
    event_func_18447();
    event_func_18448();
    event_func_18449();
    event_func_18450();
    event_func_18451();
    event_func_18452();
    event_func_18453();
    event_func_18454();
    event_func_18455();
    event_func_18456();
    event_func_18457();
    event_func_18458();
    event_func_18459();
    event_func_18460();
    event_func_18461();
    event_func_18462();
    event_func_18463();
    event_func_18464();
    event_func_18465();
    event_func_18466();
    event_func_18467();
    group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1) goto group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1_end;
    event_func_18468();
    event_func_18469();
    event_func_18470();
    event_func_18471();
    event_func_18472();
    event_func_18473();
    event_func_18474();
    event_func_18475();
    event_func_18476();
    event_func_18477();
    event_func_18478();
    event_func_18479();
    event_func_18480();
    event_func_18481();
    event_func_18482();
    event_func_18483();
    event_func_18484();
    event_func_18485();
    event_func_18486();
    event_func_18487();
    event_func_18488();
    event_func_18489();
    event_func_18490();
    event_func_18491();
    event_func_18492();
    event_func_18493();
    event_func_18494();
    event_func_18495();
    event_func_18496();
    event_func_18497();
    event_func_18498();
    event_func_18499();
    event_func_18500();
    event_func_18501();
    event_func_18502();
    event_func_18503();
    event_func_18504();
    event_func_18505();
    event_func_18506();
    event_func_18507();
    event_func_18508();
    event_func_18509();
    event_func_18510();
    event_func_18511();
    event_func_18512();
    event_func_18513();
    event_func_18514();
    event_func_18515();
    event_func_18516();
    event_func_18517();
    event_func_18518();
    event_func_18519();
    event_func_18520();
    event_func_18521();
    event_func_18522();
    event_func_18523();
    event_func_18524();
    event_func_18525();
    event_func_18526();
    event_func_18527();
    event_func_18528();
    event_func_18529();
    event_func_18530();
    event_func_18531();
    event_func_18532();
    event_func_18533();
    event_func_18534();
    event_func_18535();
    event_func_18536();
    event_func_18537();
    event_func_18538();
    event_func_18539();
    event_func_18540();
    event_func_18541();
    event_func_18542();
    event_func_18543();
    event_func_18544();
    event_func_18545();
    event_func_18546();
    event_func_18547();
    event_func_18548();
    event_func_18549();
    event_func_18550();
    event_func_18551();
    event_func_18552();
    event_func_18553();
    event_func_18554();
    event_func_18555();
    group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_meet_milla_1) goto group_main_engine_level_specific_methods_cutscenes_meet_milla_1_end;
    event_func_18556();
    event_func_18557();
    event_func_18558();
    event_func_18559();
    event_func_18560();
    event_func_18561();
    event_func_18562();
    event_func_18563();
    event_func_18564();
    event_func_18565();
    event_func_18566();
    event_func_18567();
    event_func_18568();
    event_func_18569();
    event_func_18570();
    event_func_18571();
    event_func_18572();
    event_func_18573();
    event_func_18574();
    event_func_18575();
    event_func_18576();
    event_func_18577();
    event_func_18578();
    event_func_18579();
    event_func_18580();
    event_func_18581();
    event_func_18582();
    event_func_18583();
    event_func_18584();
    event_func_18585();
    event_func_18586();
    event_func_18587();
    event_func_18588();
    event_func_18589();
    event_func_18590();
    event_func_18591();
    event_func_18592();
    event_func_18593();
    event_func_18594();
    event_func_18595();
    event_func_18596();
    event_func_18597();
    event_func_18598();
    event_func_18599();
    event_func_18600();
    event_func_18601();
    event_func_18602();
    event_func_18603();
    event_func_18604();
    event_func_18605();
    event_func_18606();
    event_func_18607();
    event_func_18608();
    event_func_18609();
    event_func_18610();
    event_func_18611();
    event_func_18612();
    event_func_18613();
    event_func_18614();
    event_func_18615();
    event_func_18616();
    event_func_18617();
    event_func_18618();
    event_func_18619();
    event_func_18620();
    event_func_18621();
    event_func_18622();
    event_func_18623();
    event_func_18624();
    event_func_18625();
    event_func_18626();
    event_func_18627();
    event_func_18628();
    event_func_18629();
    event_func_18630();
    event_func_18631();
    event_func_18632();
    event_func_18633();
    event_func_18634();
    event_func_18635();
    event_func_18636();
    event_func_18637();
    event_func_18638();
    event_func_18639();
    event_func_18640();
    event_func_18641();
    event_func_18642();
    event_func_18643();
    event_func_18644();
    event_func_18645();
    event_func_18646();
    event_func_18647();
    event_func_18648();
    event_func_18649();
    event_func_18650();
    event_func_18651();
    event_func_18652();
    event_func_18653();
    event_func_18654();
    event_func_18655();
    event_func_18656();
    event_func_18657();
    event_func_18658();
    event_func_18659();
    event_func_18660();
    event_func_18661();
    event_func_18662();
    event_func_18663();
    event_func_18664();
    event_func_18665();
    event_func_18666();
    event_func_18667();
    event_func_18668();
    event_func_18669();
    event_func_18670();
    event_func_18671();
    event_func_18672();
    event_func_18673();
    event_func_18674();
    event_func_18675();
    event_func_18676();
    event_func_18677();
    event_func_18678();
    event_func_18679();
    event_func_18680();
    event_func_18681();
    event_func_18682();
    event_func_18683();
    event_func_18684();
    event_func_18685();
    event_func_18686();
    event_func_18687();
    event_func_18688();
    event_func_18689();
    event_func_18690();
    event_func_18691();
    event_func_18692();
    event_func_18693();
    event_func_18694();
    event_func_18695();
    event_func_18696();
    event_func_18697();
    event_func_18698();
    event_func_18699();
    event_func_18700();
    event_func_18701();
    event_func_18702();
    event_func_18703();
    event_func_18704();
    event_func_18705();
    event_func_18706();
    group_main_engine_level_specific_methods_cutscenes_meet_milla_1_end: ;
    if (!group_main_engine_level_specific_methods_cutscenes_cave_collapse_1) goto group_main_engine_level_specific_methods_cutscenes_cave_collapse_1_end;
    event_func_18707();
    event_func_18708();
    event_func_18709();
    event_func_18710();
    event_func_18711();
    event_func_18712();
    event_func_18713();
    event_func_18714();
    event_func_18715();
    event_func_18716();
    event_func_18717();
    event_func_18718();
    event_func_18719();
    event_func_18720();
    event_func_18721();
    event_func_18722();
    event_func_18723();
    event_func_18724();
    event_func_18725();
    event_func_18726();
    event_func_18727();
    event_func_18728();
    event_func_18729();
    event_func_18730();
    event_func_18731();
    event_func_18732();
    event_func_18733();
    event_func_18734();
    event_func_18735();
    event_func_18736();
    event_func_18737();
    event_func_18738();
    event_func_18739();
    event_func_18740();
    event_func_18741();
    event_func_18742();
    event_func_18743();
    event_func_18744();
    event_func_18745();
    event_func_18746();
    event_func_18747();
    event_func_18748();
    event_func_18749();
    event_func_18750();
    event_func_18751();
    event_func_18752();
    event_func_18753();
    event_func_18754();
    event_func_18755();
    event_func_18756();
    event_func_18757();
    event_func_18758();
    event_func_18759();
    event_func_18760();
    event_func_18761();
    event_func_18762();
    event_func_18763();
    event_func_18764();
    event_func_18765();
    event_func_18766();
    event_func_18767();
    event_func_18768();
    event_func_18769();
    event_func_18770();
    event_func_18771();
    event_func_18772();
    event_func_18773();
    event_func_18774();
    event_func_18775();
    event_func_18776();
    event_func_18777();
    event_func_18778();
    event_func_18779();
    event_func_18780();
    event_func_18781();
    event_func_18782();
    event_func_18783();
    event_func_18784();
    event_func_18785();
    event_func_18786();
    event_func_18787();
    event_func_18788();
    event_func_18789();
    event_func_18790();
    event_func_18791();
    event_func_18792();
    event_func_18793();
    event_func_18794();
    event_func_18795();
    event_func_18796();
    event_func_18797();
    event_func_18798();
    event_func_18799();
    event_func_18800();
    event_func_18801();
    event_func_18802();
    event_func_18803();
    event_func_18804();
    event_func_18805();
    event_func_18806();
    event_func_18807();
    group_main_engine_level_specific_methods_cutscenes_cave_collapse_1_end: ;
    event_func_18808();
    if (!group_main_engine_interface_and_post_processing_methods_shields_1) goto group_main_engine_interface_and_post_processing_methods_shields_1_end;
    event_func_18316();
    event_func_18317();
    event_func_18318();
    event_func_18319();
    event_func_18320();
    event_func_18321();
    if (!group_main_engine_interface_and_post_processing_methods_shields_1_wood_shield_1) goto group_main_engine_interface_and_post_processing_methods_shields_1_wood_shield_1_end;
    event_func_18322();
    event_func_18323();
    event_func_18324();
    event_func_18325();
    event_func_18326();
    event_func_18327();
    event_func_18328();
    event_func_18329();
    event_func_18330();
    event_func_18331();
    event_func_18332();
    event_func_18333();
    group_main_engine_interface_and_post_processing_methods_shields_1_wood_shield_1_end: ;
    if (!group_main_engine_interface_and_post_processing_methods_shields_2_flame_shield_1) goto group_main_engine_interface_and_post_processing_methods_shields_2_flame_shield_1_end;
    event_func_18334();
    event_func_18335();
    event_func_18336();
    event_func_18337();
    group_main_engine_interface_and_post_processing_methods_shields_2_flame_shield_1_end: ;
    if (!group_main_engine_interface_and_post_processing_methods_shields_3_magnetic_shield_1) goto group_main_engine_interface_and_post_processing_methods_shields_3_magnetic_shield_1_end;
    event_func_18338();
    event_func_18339();
    group_main_engine_interface_and_post_processing_methods_shields_3_magnetic_shield_1_end: ;
    if (!group_main_engine_interface_and_post_processing_methods_shields_4_water_shield_1) goto group_main_engine_interface_and_post_processing_methods_shields_4_water_shield_1_end;
    event_func_18340();
    event_func_18341();
    event_func_18342();
    event_func_18343();
    event_func_18344();
    event_func_18345();
    event_func_18346();
    group_main_engine_interface_and_post_processing_methods_shields_4_water_shield_1_end: ;
    if (!group_main_engine_interface_and_post_processing_methods_shields_5_earth_shield_1) goto group_main_engine_interface_and_post_processing_methods_shields_5_earth_shield_1_end;
    event_func_18347();
    event_func_18348();
    event_func_18349();
    event_func_18350();
    event_func_18351();
    event_func_18352();
    event_func_18353();
    event_func_18354();
    group_main_engine_interface_and_post_processing_methods_shields_5_earth_shield_1_end: ;
    event_func_18355();
    event_func_18356();
    event_func_18357();
    event_func_18358();
    event_func_18359();
    event_func_18360();
    event_func_18361();
    event_func_18362();
    event_func_18363();
    event_func_18364();
    event_func_18365();
    group_main_engine_interface_and_post_processing_methods_shields_1_end: ;
    event_func_4037();
    event_func_3574();
    event_func_3575();
    event_func_3576();
    event_func_3577();
    event_func_2846();
    event_func_2847();
    event_func_2848();
    event_func_2849();
    event_func_2850();
    event_func_2851();
    event_func_18366();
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
    event_func_17730();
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
    event_func_4302();
    event_func_4303();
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
    group_main_engine_interface_and_post_processing_methods_timer_1_end: ;
    if (!group_main_engine_interface_and_post_processing_methods_titlecard_1) goto group_main_engine_interface_and_post_processing_methods_titlecard_1_end;
    group_main_engine_interface_and_post_processing_methods_titlecard_1_end: ;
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
    group_main_engine_1_end: ;
    if (!group_pause_1) goto group_pause_1_end;
    event_func_18809();
    event_func_18810();
    event_func_2956();
    event_func_3592();
    event_func_3593();
    event_func_3594();
    event_func_3595();
    event_func_3596();
    event_func_18811();
    event_func_18812();
    event_func_18813();
    event_func_18814();
    event_func_18815();
    group_pause_1_end: ;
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
void Frames::handle_frame_80_pre_events()
{
    event_func_2962();
}
void Frames::event_func_18816()
{
    // event 1_79
    {
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
        queuemusic_232_instances.clear_selection();
        for (ObjectIterator it(queuemusic_232_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
            ((Active*)*it)->alterables->values.set(3, 0);
        }
        media.stop_channel(32-1);
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_unqueue_music_74);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(1, 0);
    }
    event_1_79_end: ;
}
void Frames::event_func_18817()
{
    // event 28_79
    {
        if (!(group_main_engine_1)) goto event_28_79_end;
        levelparallaxpiece0r_1106_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece0r_1106_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(3, 0.99);
            ((SystemBox*)*it)->alterables->values.set(4, 0.94);
        }
        levelparallaxpiece1r_1107_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece1r_1107_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(3, 0.95);
            ((SystemBox*)*it)->alterables->values.set(4, 0.92);
        }
        levelparallaxpiece2r_1108_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece2r_1108_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(3, 0.85);
            ((SystemBox*)*it)->alterables->values.set(4, 0.85);
        }
        levelparallaxpiece3r_1109_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece3r_1109_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(3, 0.4);
            ((SystemBox*)*it)->alterables->values.set(4, 0.4);
        }
        levelparallaxpiece4r_1110_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece4r_1110_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(3, 0.37);
            ((SystemBox*)*it)->alterables->values.set(4, 0.36);
        }
    }
    event_28_79_end: ;
}
void Frames::event_func_18818()
{
    // event 1421_79
    {
        if (!(group_main_engine_1)) goto event_1421_79_end;
        if (!((global_values->get(4)) >= (0))) goto event_1421_79_end;
        if (!((global_values->get(4)) < (3))) goto event_1421_79_end;
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_unlock_music_86);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_play_music_82+global_strings->get(5)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1421_79_end: ;
}
void Frames::event_func_18819()
{
    // event 1424_79
    {
        if (!(group_main_engine_1)) goto event_1424_79_end;
        if (!((global_values->get(4)) == (0))) goto event_1424_79_end;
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
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        ((LayerObject*)get_instance(layerobject_10_instances))->set_x(2-1, -3200);
        if (!group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1) {
            group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1 = true;
        }
        global_values->set(1, 4);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(0, 4);
    }
    event_1424_79_end: ;
}
void Frames::event_func_18820()
{
    // event 1425_79
    {
        if (!(group_main_engine_1)) goto event_1425_79_end;
        if (!((global_values->get(4)) == (1))) goto event_1425_79_end;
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
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        ((LayerObject*)get_instance(layerobject_10_instances))->set_x(2-1, -3200);
        if (!group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1) {
            group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1 = true;
        }
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 8);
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
        // {(24, 2): 'levelcardfade2_24_instances'}
        ((LayerObject*)get_instance(layerobject_10_instances))->set_y(2-1, 512);
    }
    event_1425_79_end: ;
}
void Frames::event_func_18821()
{
    // event 1426_79
    {
        if (!(group_main_engine_1)) goto event_1426_79_end;
        if (!((global_values->get(4)) == (2))) goto event_1426_79_end;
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
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        ((LayerObject*)get_instance(layerobject_10_instances))->set_x(2-1, -3200);
        if (!group_main_engine_level_specific_methods_cutscenes_meet_milla_1) {
            group_main_engine_level_specific_methods_cutscenes_meet_milla_1 = true;
        }
    }
    event_1426_79_end: ;
}
void Frames::event_func_18822()
{
    // event 1427_79
    {
        if (!(group_main_engine_1)) goto event_1427_79_end;
        if (!((global_values->get(4)) == (3))) goto event_1427_79_end;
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
            ((Active*)*it)->blend_color.set_semi_transparency(0);
        }
        ((LayerObject*)get_instance(layerobject_10_instances))->set_x(2-1, -3200);
        if (!group_main_engine_level_specific_methods_cutscenes_cave_collapse_1) {
            group_main_engine_level_specific_methods_cutscenes_cave_collapse_1 = true;
        }
        levelparallaxpiece0r_1106_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece0r_1106_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->destroy();
        }
        levelparallaxpiece2r_1108_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece2r_1108_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->destroy();
        }
        levelparallaxpiece1r_1107_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece1r_1107_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->destroy();
        }
        levelparallaxpiece3r_1109_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece3r_1109_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->destroy();
        }
        levelparallaxpiece4r_1110_instances.clear_selection();
        for (ObjectIterator it(levelparallaxpiece4r_1110_instances); !it.end(); ++it) {
            ((SystemBox*)*it)->destroy();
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
        // {(1109, 33): 'levelparallaxpiece3r_1109_instances', (1108, 33): 'levelparallaxpiece2r_1108_instances', (24, 2): 'levelcardfade2_24_instances', (1110, 33): 'levelparallaxpiece4r_1110_instances', (1107, 33): 'levelparallaxpiece1r_1107_instances', (1106, 33): 'levelparallaxpiece0r_1106_instances'}
    }
    event_1427_79_end: ;
}
void Frames::event_func_18823()
{
    // event 2083_79
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_2083_79_end;
        ((Active*)get_instance(guiscoretimerings_470_instances))->set_visible(true);
        ((Active*)get_instance(guiicon_471_instances))->set_visible(true);
            group_main_engine_interface_and_post_processing_methods_titlecard_1 = false;
    
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Counter*)get_instance(guilives_473_instances))->set_visible(true);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 0);
        {
            loop_gui_shiftup_running = true;
            int times = int(40);
            loop_gui_shiftup_index = 0;
            while (loop_gui_shiftup_index < times) {
                loop_gui_shiftup_14();
                if (!loop_gui_shiftup_running) break;
                loop_gui_shiftup_index++;
            }
        }
        // {}
        // {(480, 2): 'levelcardfade_480_instances'}
        ((Active*)get_instance(playerstartingpoint_375_instances))->set_visible(false);
        if (!group_pause_1) {
            group_pause_1 = true;
        }
        ((Active*)get_instance(guipause_472_instances))->force_frame(2);
    }
    event_2083_79_end: ;
}
void Frames::on_frame_80_start_events()
{
    event_func_18816();
    event_func_18380();
    event_func_3606();
    event_func_4907();
    event_func_18384();
    event_func_18385();
    event_func_18386();
    event_func_18387();
    event_func_18388();
    event_func_18389();
    event_func_18390();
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
    event_func_18817();
    event_func_3610();
    event_func_2985();
    event_func_2986();
    event_func_2987();
    event_func_2988();
    event_func_3611();
    event_func_2990();
    event_func_2991();
    event_func_2992();
    event_func_2993();
    event_func_18392();
    event_func_2995();
    event_func_2996();
    event_func_2997();
    event_func_3614();
    event_func_2998();
    event_func_18818();
    event_func_18819();
    event_func_18820();
    event_func_18821();
    event_func_18822();
    event_func_4382();
    event_func_4383();
    event_func_4384();
    event_func_18823();
    event_func_3006();
    event_func_237();
    event_func_238();
    event_func_239();
    event_func_240();
}
void Frames::on_frame_80_init()
{
    index = 79;
    width = 3200;
    height = 2560;
    virtual_width = 3200;
    virtual_height = 2560;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    load_frame_80_images();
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
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, NULL};
    qualifier_8.set(9, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorbomb_582_instances, &hazardspikesup_577_instances, &hazardspikesleft_579_instances, &hazardspikesdown_578_instances, &hazardspikesright_580_instances, &generaledge01_4004_instances, &generaledge02_4005_instances, &generaledge03_4006_instances, &generaledge04_4007_instances, &generaledge05_4008_instances, &hazardspikesup2_4020_instances, &hazardspikesright2_4021_instances, NULL};
    qualifier_9.set(38, &qualifier_9_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&caravanengine_1411_instances, NULL};
    qualifier_20.set(1, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece0r_1106_instances, &levelparallaxpiece1r_1107_instances, &levelparallaxpiece2r_1108_instances, &levelparallaxpiece3r_1109_instances, &levelparallaxpiece4r_1110_instances, NULL};
    qualifier_0.set(5, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle5_262_instances, &sparkle1_317_instances, &sparkle2_351_instances, &sparkle3_352_instances, &sparkle4_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorbomb_582_instances, &hazardspikesup_577_instances, &hazardspikesleft_579_instances, &hazardspikesdown_578_instances, &hazardspikesright_580_instances, &bossclawbase_1409_instances, &breakableruins_1200_instances, &hazardspikesup2_4020_instances, &hazardspikesright2_4021_instances, &collapsingsegment1_4023_instances, &collapsingsegment2_4025_instances, NULL};
    qualifier_7.set(31, &qualifier_7_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&objectcrystal_296_instances, &objectpetal_319_instances, &objectextralife_321_instances, &effectsexplosion01_326_instances, &objectkeystone_328_instances, &effectsexplosion06_329_instances, &effectsdebris_336_instances, &effectsspadeimage_338_instances, &monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &objectcodec_371_instances, &effectshade_373_instances, &playerskinmillatail_398_instances, &playerskincarolbike_399_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &playerskinsashhair_434_instances, &playerskinsash_435_instances, &playerskinspade_436_instances, &playerskincaroltail_461_instances, &playerskincarol_462_instances, &playerskinmilla_463_instances, &playerskintorquearm_466_instances, &playerskintorque_467_instances, &guiicon_471_instances, &objectfuel_547_instances, &monitorbomb_582_instances, NULL};
    qualifier_4.set(33, &qualifier_4_instances[0]);
    static ObjectList* qualifier_21_instances[] = {&shieldwood_330_instances, &shieldearth_331_instances, &shieldflameback_332_instances, &shieldflamefront_333_instances, &shieldmagnetic_334_instances, &shieldwater_335_instances, NULL};
    qualifier_21.set(6, &qualifier_21_instances[0]);
    static ObjectList* qualifier_18_instances[] = {&mastergroupsb_402_instances, &generalanglechanger75_403_instances, &generalanglechanger165_4009_instances, &generalanglechanger255_4010_instances, &generalanglechanger285_4011_instances, NULL};
    qualifier_18.set(5, &qualifier_18_instances[0]);
    static ObjectList* qualifier_19_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &monitorbomb_582_instances, NULL};
    qualifier_19.set(11, &qualifier_19_instances[0]);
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
    add_background_object(create_levelparallaxpiece0r_1106(0, 0), 0);
    add_background_object(create_levelparallaxpiece1r_1107(0, 152), 0);
    add_background_object(create_levelparallaxpiece2r_1108(0, 200), 0);
    add_background_object(create_levelparallaxpiece3r_1109(0, 352), 0);
    add_background_object(create_levelparallaxpiece4r_1110(0, 384), 0);
    add_background_object(create_caravanplatform5_1337(2336, 592), 1);
    add_background_object(create_caravanplatform8_1289(2392, 544), 1);
    add_background_object(create_caravanplatform8_1289(2680, 544), 1);
    add_background_object(create_caravanplatform8_1289(2488, 544), 1);
    add_background_object(create_caravanplatform8_1289(2584, 544), 1);
    add_background_object(create_caravanplatform8_1289(2888, 528), 1);
    add_background_object(create_backdrop_4017(2888, 512), 1);
    add_background_object(create_caravanplatform12_1335(2864, 472), 1);
    add_background_object(create_caravanplatform12_1335(3056, 544), 1);
    add_background_object(create_caravanplatform3_1336(2400, 592), 1);
    add_background_object(create_caravanplatform3_1336(2656, 592), 1);
    add_background_object(create_caravanplatform3_1336(2592, 592), 1);
    add_background_object(create_caravanplatform3_1336(2992, 592), 1);
    add_background_object(create_caravanplatform9_1343(2720, 592), 1);
    add_background_object(create_caravanplatform_1341(2376, 592), 1);
    add_background_object(create_caravanplatform4_1338(2864, 592), 1);
    add_background_object(create_caravanplatform4_1338(2464, 592), 1);
    add_background_object(create_caravanplatform4_1338(2528, 592), 1);
    add_background_object(create_caravanplatform4_1338(2800, 592), 1);
    add_background_object(create_caravanplatform4_1338(2928, 592), 1);
    add_background_object(create_caravanplatform2_1342(2800, 552), 1);
    add_background_object(create_caravanplatform2_1342(2800, 512), 1);
    add_background_object(create_caravanplatform2_1342(2800, 472), 1);
    add_background_object(create_caravanplatform10_1345(2800, 600), 1);
    add_background_object(create_caravanplatform10_1345(2880, 600), 1);
    add_background_object(create_caravantruck_1346(2880, 472), 1);
    add_background_object(create_caravantruck3_1347(2928, 472), 1);
    add_background_object(create_caravanplatform11_1348(2856, 512), 1);
    add_background_object(create_bossclawbaseback_1349(2736, 528), 1);
    add_background_object(create_caravanplatform13_1373(2816, 512), 1);
    add_background_object(create_caravantruck2_4018(3000, 544), 1);
    add_background_object(create_caravanplatform14_1375(2800, 472), 1);
    add_background_object(create_caravanplatform14_1375(2800, 512), 1);
    add_background_object(create_caravandoor_4019(2896, 544), 1);
    add_background_object(create_caravanplatform12_1335(2864, 432), 1);
    add_background_object(create_caravanplatform11_1348(2856, 512), 1);
    add_background_object(create_caravanplatform3_1336(1184, 592), 1);
    add_background_object(create_caravanplatform3_1336(1312, 592), 1);
    add_background_object(create_caravanplatform3_1336(2272, 592), 1);
    add_background_object(create_caravanplatform3_1336(2144, 592), 1);
    add_background_object(create_caravanplatform3_1336(672, 592), 1);
    add_background_object(create_caravanplatform3_1336(800, 592), 1);
    add_background_object(create_caravanplatform3_1336(928, 592), 1);
    add_background_object(create_caravanplatform3_1336(1056, 592), 1);
    add_background_object(create_caravanplatform3_1336(1440, 592), 1);
    add_background_object(create_caravanplatform3_1336(1600, 592), 1);
    add_background_object(create_caravanplatform3_1336(1760, 592), 1);
    add_background_object(create_caravanplatform3_1336(1888, 592), 1);
    add_background_object(create_caravanplatform3_1336(2016, 592), 1);
    add_background_object(create_caravanplatform5_1337(1376, 592), 1);
    add_background_object(create_caravanplatform5_1337(864, 592), 1);
    add_background_object(create_caravanplatform5_1337(1120, 592), 1);
    add_background_object(create_caravanplatform5_1337(1824, 592), 1);
    add_background_object(create_caravanplatform5_1337(2080, 592), 1);
    add_background_object(create_caravanplatform4_1338(1248, 592), 1);
    add_background_object(create_caravanplatform4_1338(2208, 592), 1);
    add_background_object(create_caravanplatform4_1338(736, 592), 1);
    add_background_object(create_caravanplatform4_1338(992, 592), 1);
    add_background_object(create_caravanplatform4_1338(1504, 592), 1);
    add_background_object(create_caravanplatform4_1338(1696, 592), 1);
    add_background_object(create_caravanplatform4_1338(1952, 592), 1);
    add_background_object(create_caravanplatform4_1338(1536, 592), 1);
    add_background_object(create_caravanplatform4_1338(1664, 592), 1);
    add_background_object(create_caravanplatform_1341(648, 592), 1);
    add_background_object(create_caravanplatform_1341(1160, 592), 1);
    add_background_object(create_caravanplatform_1341(1416, 592), 1);
    add_background_object(create_caravanplatform_1341(904, 592), 1);
    add_background_object(create_caravanplatform_1341(1864, 592), 1);
    add_background_object(create_caravanplatform_1341(2120, 592), 1);
    add_background_object(create_caravanplatform2_1342(920, 552), 1);
    add_background_object(create_caravanplatform2_1342(1432, 552), 1);
    add_background_object(create_caravanplatform2_1342(1560, 552), 1);
    add_background_object(create_caravanplatform2_1342(1624, 552), 1);
    add_background_object(create_caravanplatform2_1342(1752, 552), 1);
    add_background_object(create_caravanplatform2_1342(1688, 552), 1);
    add_background_object(create_caravanplatform2_1342(1880, 552), 1);
    add_background_object(create_caravanplatform7_1344(816, 544), 1);
    add_background_object(create_caravanplatform7_1344(1648, 456), 1);
    add_background_object(create_caravanplatform7_1344(1696, 456), 1);
    add_background_object(create_caravanplatform7_1344(2192, 544), 1);
    add_background_object(create_caravanplatform7_1344(2240, 544), 1);
    add_background_object(create_caravanplatform7_1344(1720, 504), 1);
    add_background_object(create_caravanplatform7_1344(1000, 544), 1);
    add_background_object(create_caravanplatform7_1344(720, 544), 1);
    add_background_object(create_caravanplatform7_1344(1960, 496), 1);
    add_background_object(create_caravanplatform6_1352(768, 544), 1);
    add_background_object(create_caravanplatform6_1352(1464, 504), 1);
    add_background_object(create_caravanplatform6_1352(1624, 504), 1);
    add_background_object(create_caravanplatform6_1352(1960, 544), 1);
    add_background_object(create_caravanplatform6_1352(2144, 544), 1);
    add_background_object(create_caravanplatform6_1352(2288, 544), 1);
    add_background_object(create_caravanplatform6_1352(1672, 504), 1);
    add_background_object(create_caravanplatform6_1352(1912, 504), 1);
    add_background_object(create_caravanplatform6_1352(2008, 544), 1);
    add_background_object(create_caravanplatform13_1373(1728, 552), 1);
    add_background_object(create_caravanplatform13_1373(1664, 552), 1);
    add_object(create_npcmerc_1299(2960, 559), 1);
    add_object(create_npcmerc_1299(2928, 559), 1);
    add_object(create_yellowspringup_451(2768, 544), 1);
    add_object(create_yellowspringupleft_449(2768, 504), 1);
    add_object(create_yellowspringupleft_449(2744, 528), 1);
    add_object(create_caravanwheel_1402(2432, 640), 1);
    add_object(create_caravanwheel_1402(2688, 640), 1);
    add_object(create_caravanwheel_1402(2624, 640), 1);
    add_object(create_caravanwheel_1402(3024, 640), 1);
    add_object(create_hazardspikesup2_4020(2704, 560), 1);
    add_object(create_hazardspikesup2_4020(2392, 560), 1);
    add_object(create_hazardspikesup2_4020(2424, 560), 1);
    add_object(create_bossclawbase_1409(2760, 552), 1);
    add_object(create_caravanengine_1411(3028, 540), 1);
    add_object(create_hazardspikesright2_4021(3072, 608), 1);
    add_object(create_caravanwheel_1402(704, 640), 1);
    add_object(create_caravanwheel_1402(960, 640), 1);
    add_object(create_caravanwheel_1402(832, 640), 1);
    add_object(create_caravanwheel_1402(1088, 640), 1);
    add_object(create_caravanwheel_1402(1216, 640), 1);
    add_object(create_caravanwheel_1402(1344, 640), 1);
    add_object(create_caravanwheel_1402(1472, 640), 1);
    add_object(create_caravanwheel_1402(1632, 640), 1);
    add_object(create_caravanwheel_1402(1792, 640), 1);
    add_object(create_caravanwheel_1402(1920, 640), 1);
    add_object(create_caravanwheel_1402(2048, 640), 1);
    add_object(create_caravanwheel_1402(2176, 640), 1);
    add_object(create_caravanwheel_1402(2304, 640), 1);
    add_object(create_active_4022(3050, 664), 1);
    add_background_object(create_rmbush2_1134(2440, 1112), 2);
    add_background_object(create_cavecolumn2_1531(1008, 1576), 2);
    add_background_object(create_cavecolumn1_1530(800, 1640), 2);
    add_background_object(create_cavecolumn2_1531(600, 1712), 2);
    add_background_object(create_cavecolumn2_1531(-80, 1888), 2);
    add_background_object(create_rmcavebrick4_1450(1168, 1832), 2);
    add_background_object(create_cavecolumn1_1530(120, 1920), 2);
    add_background_object(create_cavecolumn2_1531(328, 1992), 2);
    add_background_object(create_stalactites_1454(248, 2024), 2);
    add_background_object(create_cavecolumn1_1530(528, 1976), 2);
    add_background_object(create_cavecolumn2_1531(736, 1864), 2);
    add_background_object(create_cavecolumn2_1531(920, 2008), 2);
    add_background_object(create_stalactites2_1449(376, 2008), 2);
    add_background_object(create_cavesoil26_1368(1152, 1824), 2);
    add_background_object(create_cavesoil1_1326(336, 1888), 2);
    add_background_object(create_rmbush3_1131(1536, 608), 2);
    add_background_object(create_rmbluecrystal2_1317(888, 2208), 2);
    add_background_object(create_rmbrickarch_1140(2576, 536), 2);
    add_background_object(create_rmbush3_1131(1896, 576), 2);
    add_background_object(create_rmcolumn1_1129(760, 1128), 2);
    add_background_object(create_rmbush1_1135(144, 1112), 2);
    add_background_object(create_rmcavebrick4_1450(832, 2200), 2);
    add_background_object(create_rmcavebrick5_1464(832, 2168), 2);
    add_background_object(create_column7_1358(776, 2136), 2);
    add_background_object(create_column5_1334(776, 2184), 2);
    add_background_object(create_rmcolumn2_1125(1096, 976), 2);
    add_background_object(create_rmcolumn2_1125(904, 976), 2);
    add_background_object(create_rmcolumn2_1125(2184, 976), 2);
    add_background_object(create_rmcolumn2_1125(2376, 976), 2);
    add_background_object(create_shrine1_1339(1192, 1040), 2);
    add_background_object(create_rmcolumn1_1129(2376, 1072), 2);
    add_background_object(create_rmcolumn1_1129(2184, 1072), 2);
    add_background_object(create_rmbrick18_1143(2336, 1064), 2);
    add_background_object(create_rmbrick17_1139(2248, 1064), 2);
    add_background_object(create_rmbrick16_1138(2272, 1064), 2);
    add_background_object(create_rmcolumn1_1129(1096, 1072), 2);
    add_background_object(create_rmbush3_1131(320, 1088), 2);
    add_background_object(create_rmbush1_1135(512, 1120), 2);
    add_background_object(create_rmbush2_1134(672, 1112), 2);
    add_background_object(create_rmbush3_1131(808, 1088), 2);
    add_background_object(create_rmcolumn4_1133(1096, 944), 2);
    add_background_object(create_rmcolumn1_1129(904, 1072), 2);
    add_background_object(create_rmbrick18_1143(1056, 936), 2);
    add_background_object(create_rmbrick18_1143(1056, 1064), 2);
    add_background_object(create_rmbrick17_1139(968, 936), 2);
    add_background_object(create_rmbrick17_1139(968, 1064), 2);
    add_background_object(create_rmbrick16_1138(992, 1064), 2);
    add_background_object(create_rmbrick16_1138(992, 936), 2);
    add_background_object(create_rmbrick13_1132(992, 936), 2);
    add_background_object(create_rmbrick13_1132(928, 936), 2);
    add_background_object(create_rmbrick14_1144(904, 936), 2);
    add_background_object(create_rmbrick15_1170(1120, 936), 2);
    add_background_object(create_rmcolumn4_1133(904, 944), 2);
    add_background_object(create_rmcolumn9_1179(904, 992), 2);
    add_background_object(create_soil1_1136(2560, 1184), 2);
    add_background_object(create_rmbluecrystal1_1322(808, 2192), 2);
    add_background_object(create_rmbrick4_1141(872, 1152), 2);
    add_background_object(create_rmbush3_1131(264, 592), 2);
    add_background_object(create_rmbush2_1134(1272, 440), 2);
    add_background_object(create_rmbush2_1134(1272, 552), 2);
    add_background_object(create_rmbush3_1131(1248, 496), 2);
    add_background_object(create_rmbush3_1131(1208, 576), 2);
    add_background_object(create_rmbush2_1134(960, 600), 2);
    add_background_object(create_rmbush3_1131(816, 608), 2);
    add_background_object(create_soil1_1136(752, 672), 2);
    add_background_object(create_rmbush2_1134(1168, 632), 2);
    add_background_object(create_rmbush3_1131(-48, 600), 2);
    add_background_object(create_rmbush2_1134(368, 624), 2);
    add_background_object(create_rmbush3_1131(1288, 576), 2);
    add_background_object(create_rmbush1_1135(232, 600), 2);
    add_background_object(create_soil1_1136(248, 672), 2);
    add_background_object(create_soil1_1136(0, 672), 2);
    add_background_object(create_soil1_1136(120, 672), 2);
    add_background_object(create_rmgrass4_1158(-8, 656), 2);
    add_background_object(create_rmgrass1_1148(184, 664), 2);
    add_background_object(create_rmgrass1_1148(120, 664), 2);
    add_background_object(create_soil1_1136(624, 672), 2);
    add_background_object(create_soil1_1136(376, 672), 2);
    add_background_object(create_soil1_1136(496, 672), 2);
    add_background_object(create_rmgrass4_1158(504, 656), 2);
    add_background_object(create_rmgrass1_1148(440, 664), 2);
    add_background_object(create_rmgrass1_1148(248, 664), 2);
    add_background_object(create_rmgrass1_1148(632, 664), 2);
    add_background_object(create_rmgrass1_1148(696, 664), 2);
    add_background_object(create_rmgrass4_1158(312, 656), 2);
    add_background_object(create_soil1_1136(880, 672), 2);
    add_background_object(create_rmbush2_1134(696, 600), 2);
    add_background_object(create_soil1_1136(1008, 672), 2);
    add_background_object(create_soil1_1136(1136, 672), 2);
    add_background_object(create_soil1_1136(1264, 672), 2);
    add_background_object(create_soil1_1136(1392, 672), 2);
    add_background_object(create_soil1_1136(1520, 672), 2);
    add_background_object(create_soil1_1136(1648, 672), 2);
    add_background_object(create_soil1_1136(1776, 672), 2);
    add_background_object(create_soil1_1136(1904, 672), 2);
    add_background_object(create_soil1_1136(2800, 672), 2);
    add_background_object(create_soil1_1136(3184, 544), 2);
    add_background_object(create_rmgrass1_1148(1008, 664), 2);
    add_background_object(create_rmgrass1_1148(1200, 664), 2);
    add_background_object(create_rmgrass1_1148(1392, 664), 2);
    add_background_object(create_rmgrass1_1148(1456, 664), 2);
    add_background_object(create_rmgrass1_1148(1648, 664), 2);
    add_background_object(create_rmgrass1_1148(1840, 664), 2);
    add_background_object(create_soil1_1136(512, 1184), 2);
    add_background_object(create_soil1_1136(384, 1184), 2);
    add_background_object(create_soil1_1136(384, 1312), 2);
    add_background_object(create_soil1_1136(384, 1440), 2);
    add_background_object(create_soil1_1136(512, 1312), 2);
    add_background_object(create_soil1_1136(512, 1440), 2);
    add_background_object(create_rmgrass1_1148(512, 1176), 2);
    add_background_object(create_soil1_1136(640, 1184), 2);
    add_background_object(create_soil1_1136(640, 1312), 2);
    add_background_object(create_soil1_1136(640, 1440), 2);
    add_background_object(create_soil1_1136(768, 1184), 2);
    add_background_object(create_soil1_1136(768, 1312), 2);
    add_background_object(create_soil1_1136(768, 1440), 2);
    add_background_object(create_soil1_1136(896, 1184), 2);
    add_background_object(create_soil1_1136(896, 1312), 2);
    add_background_object(create_soil1_1136(896, 1440), 2);
    add_background_object(create_rmgrass1_1148(832, 1176), 2);
    add_background_object(create_rmbrick2_1124(896, 1152), 2);
    add_background_object(create_rmbrick2_1124(960, 1152), 2);
    add_background_object(create_rmbrick6_1145(872, 1120), 2);
    add_background_object(create_rmbrick9_1154(896, 1120), 2);
    add_background_object(create_rmbrick7_1146(2432, 1120), 2);
    add_background_object(create_rmbrick3_1147(2432, 1152), 2);
    add_background_object(create_rmbrick5_1152(960, 1120), 2);
    add_background_object(create_rmplant1_1155(912, 1120), 2);
    add_background_object(create_soil11_1173(896, 1152), 2);
    add_background_object(create_soil1_1136(2432, 1184), 2);
    add_background_object(create_soil1_1136(2432, 1312), 2);
    add_background_object(create_soil1_1136(2432, 1440), 2);
    add_background_object(create_rmgrass1_1148(2432, 1176), 2);
    add_background_object(create_rmgrass1_1148(2624, 1176), 2);
    add_background_object(create_soil1_1136(2560, 1312), 2);
    add_background_object(create_soil1_1136(2560, 1440), 2);
    add_background_object(create_soil1_1136(2304, 1184), 2);
    add_background_object(create_soil1_1136(2304, 1312), 2);
    add_background_object(create_soil1_1136(2304, 1440), 2);
    add_background_object(create_rmbrick2_1124(2304, 1152), 2);
    add_background_object(create_rmbrick2_1124(2368, 1152), 2);
    add_background_object(create_rmbrick9_1154(2304, 1120), 2);
    add_background_object(create_rmbrick5_1152(2368, 1120), 2);
    add_background_object(create_soil11_1173(2304, 1152), 2);
    add_background_object(create_rmcolumn9_1179(1096, 992), 2);
    add_background_object(create_rmbrick13_1132(1056, 936), 2);
    add_background_object(create_rmbrick5_1152(928, 904), 2);
    add_background_object(create_rmbrick9_1154(992, 904), 2);
    add_background_object(create_rmbrick5_1152(1056, 904), 2);
    add_background_object(create_rmbrick6_1145(904, 904), 2);
    add_background_object(create_rmbrick7_1146(1120, 904), 2);
    add_background_object(create_soil1_1136(2176, 1184), 2);
    add_background_object(create_soil1_1136(2176, 1312), 2);
    add_background_object(create_soil1_1136(2176, 1440), 2);
    add_background_object(create_rmbrick2_1124(2176, 1152), 2);
    add_background_object(create_rmbrick2_1124(2240, 1152), 2);
    add_background_object(create_rmbrick9_1154(2176, 1120), 2);
    add_background_object(create_rmbrick5_1152(2240, 1120), 2);
    add_background_object(create_soil11_1173(2176, 1152), 2);
    add_background_object(create_soil1_1136(1152, 1184), 2);
    add_background_object(create_soil1_1136(1152, 1312), 2);
    add_background_object(create_soil1_1136(1152, 1440), 2);
    add_background_object(create_rmbrick2_1124(1152, 1152), 2);
    add_background_object(create_rmbrick2_1124(1216, 1152), 2);
    add_background_object(create_rmbrick9_1154(1152, 1120), 2);
    add_background_object(create_rmbrick5_1152(1216, 1120), 2);
    add_background_object(create_soil11_1173(1152, 1152), 2);
    add_background_object(create_soil1_1136(1024, 1184), 2);
    add_background_object(create_soil1_1136(1024, 1312), 2);
    add_background_object(create_soil1_1136(1024, 1440), 2);
    add_background_object(create_rmbrick2_1124(1024, 1152), 2);
    add_background_object(create_rmbrick2_1124(1088, 1152), 2);
    add_background_object(create_rmbrick9_1154(1024, 1120), 2);
    add_background_object(create_rmbrick5_1152(1088, 1120), 2);
    add_background_object(create_soil11_1173(1024, 1152), 2);
    add_background_object(create_rmcolumn4_1133(2376, 944), 2);
    add_background_object(create_rmbrick18_1143(2336, 936), 2);
    add_background_object(create_rmbrick17_1139(2248, 936), 2);
    add_background_object(create_rmbrick16_1138(2272, 936), 2);
    add_background_object(create_rmbrick13_1132(2272, 936), 2);
    add_background_object(create_rmbrick13_1132(2208, 936), 2);
    add_background_object(create_rmbrick14_1144(2184, 936), 2);
    add_background_object(create_rmbrick15_1170(2400, 936), 2);
    add_background_object(create_rmcolumn4_1133(2184, 944), 2);
    add_background_object(create_rmcolumn9_1179(2184, 992), 2);
    add_background_object(create_rmcolumn9_1179(2376, 992), 2);
    add_background_object(create_rmbrick13_1132(2336, 936), 2);
    add_background_object(create_rmbrick5_1152(2208, 904), 2);
    add_background_object(create_rmbrick9_1154(2272, 904), 2);
    add_background_object(create_rmbrick5_1152(2336, 904), 2);
    add_background_object(create_rmbrick6_1145(2184, 904), 2);
    add_background_object(create_rmbrick7_1146(2400, 904), 2);
    add_background_object(create_rmcolumn2_1125(1096, 1024), 2);
    add_background_object(create_rmcolumn2_1125(904, 1024), 2);
    add_background_object(create_rmcolumn2_1125(2184, 1024), 2);
    add_background_object(create_rmcolumn2_1125(2376, 1024), 2);
    add_background_object(create_rmbrick18_1143(1056, 1000), 2);
    add_background_object(create_rmbrick17_1139(968, 1000), 2);
    add_background_object(create_rmbrick16_1138(992, 1000), 2);
    add_background_object(create_rmbrick18_1143(2336, 1000), 2);
    add_background_object(create_rmbrick17_1139(2248, 1000), 2);
    add_background_object(create_rmbrick16_1138(2272, 1000), 2);
    add_background_object(create_rmgrass1_1148(704, 1176), 2);
    add_background_object(create_rmgrass1_1148(768, 1176), 2);
    add_background_object(create_rmgrass1_1148(576, 1176), 2);
    add_background_object(create_rmgrass1_1148(640, 1176), 2);
    add_background_object(create_rmgrass1_1148(384, 1176), 2);
    add_background_object(create_rmgrass1_1148(448, 1176), 2);
    add_background_object(create_soil1_1136(256, 1184), 2);
    add_background_object(create_soil1_1136(128, 1184), 2);
    add_background_object(create_soil1_1136(128, 1312), 2);
    add_background_object(create_soil1_1136(128, 1440), 2);
    add_background_object(create_soil1_1136(256, 1312), 2);
    add_background_object(create_soil1_1136(256, 1440), 2);
    add_background_object(create_rmgrass1_1148(256, 1176), 2);
    add_background_object(create_rmgrass1_1148(320, 1176), 2);
    add_background_object(create_rmgrass1_1148(128, 1176), 2);
    add_background_object(create_rmgrass1_1148(192, 1176), 2);
    add_background_object(create_soil1_1136(0, 1184), 2);
    add_background_object(create_soil1_1136(0, 1312), 2);
    add_background_object(create_soil1_1136(0, 1440), 2);
    add_background_object(create_rmgrass1_1148(0, 1176), 2);
    add_background_object(create_rmgrass1_1148(64, 1176), 2);
    add_background_object(create_rmcolumn2_1125(760, 1080), 2);
    add_background_object(create_rmcolumn3_1130(760, 1032), 2);
    add_background_object(create_soil1_1136(2032, 672), 2);
    add_background_object(create_soil1_1136(2160, 672), 2);
    add_background_object(create_rmgrass1_1148(2032, 664), 2);
    add_background_object(create_rmgrass1_1148(2096, 664), 2);
    add_background_object(create_rmgrass1_1148(2160, 664), 2);
    add_background_object(create_rmgrass1_1148(2224, 664), 2);
    add_background_object(create_soil1_1136(2672, 672), 2);
    add_background_object(create_rmgrass1_1148(2672, 664), 2);
    add_background_object(create_rmgrass1_1148(2736, 664), 2);
    add_background_object(create_rmgrass1_1148(1328, 664), 2);
    add_background_object(create_rmgrass1_1148(1264, 664), 2);
    add_background_object(create_rmgrass1_1148(1520, 664), 2);
    add_background_object(create_rmgrass1_1148(1584, 664), 2);
    add_background_object(create_rmgrass1_1148(1776, 664), 2);
    add_background_object(create_rmgrass1_1148(1712, 664), 2);
    add_background_object(create_rmgrass1_1148(1968, 664), 2);
    add_background_object(create_rmgrass1_1148(1904, 664), 2);
    add_background_object(create_soil1_1136(2288, 672), 2);
    add_background_object(create_soil1_1136(2416, 672), 2);
    add_background_object(create_rmgrass1_1148(2288, 664), 2);
    add_background_object(create_rmgrass1_1148(2352, 664), 2);
    add_background_object(create_rmgrass1_1148(2416, 664), 2);
    add_background_object(create_rmgrass1_1148(2480, 664), 2);
    add_background_object(create_rmbush3_1131(2168, 576), 2);
    add_background_object(create_soil1_1136(2544, 672), 2);
    add_background_object(create_rmgrass1_1148(2544, 664), 2);
    add_background_object(create_rmgrass1_1148(2608, 664), 2);
    add_background_object(create_rmbush2_1134(2120, 600), 2);
    add_background_object(create_rmbush2_1134(2344, 600), 2);
    add_background_object(create_rmbush2_1134(2448, 600), 2);
    add_background_object(create_rmgrass1_1148(760, 664), 2);
    add_background_object(create_rmgrass1_1148(824, 664), 2);
    add_background_object(create_rmgrass1_1148(880, 664), 2);
    add_background_object(create_rmgrass1_1148(944, 664), 2);
    add_background_object(create_rmgrass1_1148(1136, 664), 2);
    add_background_object(create_rmgrass1_1148(1072, 664), 2);
    add_background_object(create_cavecolumn1_1530(1976, 1872), 2);
    add_background_object(create_cavecolumn1_1530(1784, 1920), 2);
    add_background_object(create_cavecolumn1_1530(1632, 2016), 2);
    add_background_object(create_cavecolumn1_1530(1480, 1816), 2);
    add_background_object(create_cavecolumn1_1530(1280, 1896), 2);
    add_background_object(create_cavecolumn1_1530(1112, 1984), 2);
    add_background_object(create_rmpurplecrystal3_1558(2064, 2072), 2);
    add_background_object(create_rmpurplecrystal3_1558(1912, 2056), 2);
    add_background_object(create_rmpurplecrystal3_1558(1768, 2080), 2);
    add_background_object(create_rmpurplecrystal3_1558(1496, 2080), 2);
    add_background_object(create_rmpurplecrystal3_1558(1288, 2080), 2);
    add_background_object(create_rmpurplecrystal3_1558(1168, 2072), 2);
    add_background_object(create_rmpurplecrystal1_1559(2096, 2200), 2);
    add_background_object(create_stalactites2_1449(2176, 2048), 2);
    add_background_object(create_stalactites_1454(1984, 2056), 2);
    add_background_object(create_stalactites2_1449(1592, 2048), 2);
    add_background_object(create_stalactites_1454(1344, 2064), 2);
    add_background_object(create_rmpurplecrystal1_1559(2000, 2184), 2);
    add_background_object(create_rmpurplecrystal1_1559(1816, 2184), 2);
    add_background_object(create_rmpurplecrystal1_1559(1592, 2184), 2);
    add_background_object(create_rmpurplecrystal1_1559(1256, 2192), 2);
    add_background_object(create_rmpurplecrystal2_1560(1880, 2192), 2);
    add_background_object(create_rmpurplecrystal2_1560(1656, 2200), 2);
    add_background_object(create_rmpurplecrystal2_1560(1376, 2200), 2);
    add_background_object(create_rmpurplecrystal2_1560(1184, 2200), 2);
    add_background_object(create_rmpurplecrystal4_1561(1832, 2072), 2);
    add_background_object(create_rmpurplecrystal4_1561(1696, 2064), 2);
    add_background_object(create_rmpurplecrystal4_1561(1400, 2064), 2);
    add_background_object(create_rmpurplecrystal4_1561(1232, 2064), 2);
    add_background_object(create_cavesoil1_1326(1152, 1952), 2);
    add_background_object(create_cavesoil1_1326(1280, 1824), 2);
    add_background_object(create_cavesoil1_1326(1280, 1952), 2);
    add_background_object(create_cavesoil1_1326(1152, 2232), 2);
    add_background_object(create_cavesoil1_1326(1280, 2232), 2);
    add_background_object(create_cavesoil1_1326(1408, 1824), 2);
    add_background_object(create_cavesoil1_1326(1408, 1952), 2);
    add_background_object(create_cavesoil1_1326(1536, 1824), 2);
    add_background_object(create_cavesoil1_1326(1536, 1952), 2);
    add_background_object(create_cavesoil1_1326(1408, 2232), 2);
    add_background_object(create_cavesoil1_1326(1536, 2232), 2);
    add_background_object(create_cavesoil1_1326(1664, 1824), 2);
    add_background_object(create_cavesoil1_1326(1664, 1952), 2);
    add_background_object(create_cavesoil1_1326(1792, 1824), 2);
    add_background_object(create_cavesoil1_1326(1792, 1952), 2);
    add_background_object(create_cavesoil1_1326(1664, 2232), 2);
    add_background_object(create_cavesoil1_1326(1792, 2232), 2);
    add_background_object(create_cavesoil1_1326(1920, 1824), 2);
    add_background_object(create_cavesoil1_1326(1920, 1952), 2);
    add_background_object(create_cavesoil1_1326(2048, 1824), 2);
    add_background_object(create_cavesoil1_1326(2048, 1952), 2);
    add_background_object(create_cavesoil1_1326(1920, 2232), 2);
    add_background_object(create_cavesoil1_1326(2048, 2232), 2);
    add_background_object(create_cavesoil1_1326(2176, 2232), 2);
    add_background_object(create_cavesoil3_1355(1280, 2056), 2);
    add_background_object(create_cavesoil3_1355(1408, 2056), 2);
    add_background_object(create_cavesoil3_1355(1536, 2056), 2);
    add_background_object(create_cavesoil3_1355(1664, 2056), 2);
    add_background_object(create_cavesoil3_1355(1792, 2056), 2);
    add_background_object(create_cavesoil3_1355(1920, 2056), 2);
    add_background_object(create_cavesoil3_1355(2048, 2056), 2);
    add_background_object(create_cavesoil2_1354(1152, 2232), 2);
    add_background_object(create_cavesoil2_1354(1280, 2232), 2);
    add_background_object(create_cavesoil2_1354(1408, 2232), 2);
    add_background_object(create_cavesoil2_1354(1536, 2232), 2);
    add_background_object(create_cavesoil2_1354(1664, 2232), 2);
    add_background_object(create_cavesoil2_1354(1792, 2232), 2);
    add_background_object(create_cavesoil2_1354(1920, 2232), 2);
    add_background_object(create_cavesoil2_1354(2048, 2232), 2);
    add_background_object(create_cavesoil2_1354(2176, 2232), 2);
    add_background_object(create_cavesoil1_1326(1152, 2360), 2);
    add_background_object(create_cavesoil1_1326(1280, 2360), 2);
    add_background_object(create_cavesoil1_1326(1408, 2360), 2);
    add_background_object(create_cavesoil1_1326(1536, 2360), 2);
    add_background_object(create_cavesoil1_1326(1664, 2360), 2);
    add_background_object(create_cavesoil1_1326(1792, 2360), 2);
    add_background_object(create_cavesoil1_1326(1920, 2360), 2);
    add_background_object(create_cavesoil1_1326(2048, 2360), 2);
    add_background_object(create_cavesoil1_1326(2176, 2360), 2);
    add_background_object(create_cavesoil1_1326(2176, 1824), 2);
    add_background_object(create_cavesoil1_1326(2176, 1952), 2);
    add_background_object(create_cavesoil3_1355(2176, 2056), 2);
    add_background_object(create_cavesoil1_1326(896, 2232), 2);
    add_background_object(create_cavesoil1_1326(1024, 2232), 2);
    add_background_object(create_cavesoil2_1354(896, 2232), 2);
    add_background_object(create_cavesoil2_1354(1024, 2232), 2);
    add_background_object(create_cavesoil1_1326(896, 2360), 2);
    add_background_object(create_cavesoil1_1326(1024, 2360), 2);
    add_background_object(create_cavesoil1_1326(640, 2232), 2);
    add_background_object(create_cavesoil1_1326(768, 2232), 2);
    add_background_object(create_cavesoil2_1354(640, 2232), 2);
    add_background_object(create_cavesoil2_1354(768, 2232), 2);
    add_background_object(create_cavesoil1_1326(640, 2360), 2);
    add_background_object(create_cavesoil1_1326(768, 2360), 2);
    add_background_object(create_cavesoil1_1326(512, 2232), 2);
    add_background_object(create_cavesoil2_1354(512, 2232), 2);
    add_background_object(create_cavesoil1_1326(512, 2360), 2);
    add_background_object(create_cavesoil1_1326(256, 2232), 2);
    add_background_object(create_cavesoil1_1326(384, 2232), 2);
    add_background_object(create_cavesoil2_1354(256, 2232), 2);
    add_background_object(create_cavesoil2_1354(384, 2232), 2);
    add_background_object(create_cavesoil1_1326(256, 2360), 2);
    add_background_object(create_cavesoil1_1326(384, 2360), 2);
    add_background_object(create_cavesoil1_1326(0, 2232), 2);
    add_background_object(create_cavesoil1_1326(128, 2232), 2);
    add_background_object(create_cavesoil2_1354(0, 2232), 2);
    add_background_object(create_cavesoil2_1354(128, 2232), 2);
    add_background_object(create_cavesoil1_1326(0, 2360), 2);
    add_background_object(create_cavesoil1_1326(128, 2360), 2);
    add_background_object(create_cavesoil15_1332(-208, 1832), 2);
    add_background_object(create_cavesoil1_1326(208, 1888), 2);
    add_background_object(create_cavesoil1_1326(208, 1760), 2);
    add_background_object(create_cavesoil12_1366(-216, 1944), 2);
    add_background_object(create_cavesoil12_1366(-216, 1976), 2);
    add_background_object(create_cavesoil12_1366(-216, 1912), 2);
    add_background_object(create_cavesoil15_1332(208, 2016), 2);
    add_background_object(create_cavesoil14_1330(208, 2000), 2);
    add_background_object(create_cavesoil20_1480(-216, 1992), 2);
    add_background_object(create_cavesoil27_1320(336, 2016), 2);
    add_background_object(create_cavesoil13_1472(448, 1888), 2);
    add_background_object(create_cavesoil13_1472(448, 1920), 2);
    add_background_object(create_cavesoil13_1472(448, 1952), 2);
    add_background_object(create_cavesoil13_1472(448, 1984), 2);
    add_background_object(create_cavesoil20_1480(464, 2000), 2);
    add_background_object(create_cavesoil18_1321(336, 2000), 2);
    add_background_object(create_cavesoil1_1326(336, 1760), 2);
    add_background_object(create_cavesoil13_1472(448, 1760), 2);
    add_background_object(create_cavesoil13_1472(448, 1792), 2);
    add_background_object(create_cavesoil13_1472(448, 1824), 2);
    add_background_object(create_cavesoil13_1472(448, 1856), 2);
    add_background_object(create_cavesoil19_1476(-16, 2232), 2);
    add_background_object(create_cavesoil2_1354(1664, 1808), 2);
    add_background_object(create_cavesoil2_1354(1408, 1808), 2);
    add_background_object(create_cavesoil2_1354(1536, 1808), 2);
    add_background_object(create_cavesoil1_1326(208, 1632), 2);
    add_background_object(create_cavesoil1_1326(336, 1632), 2);
    add_background_object(create_cavesoil13_1472(448, 1632), 2);
    add_background_object(create_cavesoil13_1472(448, 1664), 2);
    add_background_object(create_cavesoil13_1472(448, 1696), 2);
    add_background_object(create_cavesoil13_1472(448, 1728), 2);
    add_background_object(create_cavesoil2_1354(1792, 1808), 2);
    add_background_object(create_cavesoil2_1354(1920, 1808), 2);
    add_background_object(create_cavesoil2_1354(2048, 1808), 2);
    add_background_object(create_cavesoil1_1326(2176, 1696), 2);
    add_background_object(create_cavesoil2_1354(1280, 1808), 2);
    add_background_object(create_cavesoil1_1326(1152, 1888), 2);
    add_background_object(create_cavesoil1_1326(-208, 1704), 2);
    add_background_object(create_cavesoil12_1366(-224, 1768), 2);
    add_background_object(create_cavesoil12_1366(-224, 1800), 2);
    add_background_object(create_cavesoil12_1366(-224, 1704), 2);
    add_background_object(create_cavesoil12_1366(-224, 1736), 2);
    add_background_object(create_cavesoil20_1480(-224, 1816), 2);
    add_background_object(create_cavesoil19_1476(-224, 1688), 2);
    add_background_object(create_cavesoil2_1354(-208, 1688), 2);
    add_background_object(create_cavesoil14_1330(-208, 1816), 2);
    add_background_object(create_cavesoil12_1366(1152, 1880), 2);
    add_background_object(create_cavesoil24_1369(1152, 1808), 2);
    add_background_object(create_cavesoil12_1366(1152, 1912), 2);
    add_background_object(create_cavesoil12_1366(1152, 1944), 2);
    add_background_object(create_cavesoil12_1366(1152, 1976), 2);
    add_background_object(create_cavesoil12_1366(1152, 2008), 2);
    add_background_object(create_cavesoil12_1366(1152, 2040), 2);
    add_background_object(create_cavesoil3_1355(1152, 2056), 2);
    add_background_object(create_rmbluecrystal1_1322(304, 2192), 2);
    add_background_object(create_rmcavebrick4_1450(144, 2200), 2);
    add_background_object(create_rmcavebrick4_1450(144, 2168), 2);
    add_background_object(create_rmcavebrick5_1464(144, 2136), 2);
    add_background_object(create_rmbluecrystal2_1317(256, 2176), 2);
    add_background_object(create_column5_1334(200, 2184), 2);
    add_background_object(create_column6_1357(200, 2152), 2);
    add_background_object(create_column7_1358(200, 2120), 2);
    add_background_object(create_column5_1334(88, 2184), 2);
    add_background_object(create_column6_1357(88, 2136), 2);
    add_background_object(create_column7_1358(88, 2088), 2);
    add_background_object(create_column5_1334(384, 2184), 2);
    add_background_object(create_column7_1358(384, 2136), 2);
    add_background_object(create_column5_1334(496, 2184), 2);
    add_background_object(create_column6_1357(496, 2136), 2);
    add_background_object(create_column7_1358(496, 2088), 2);
    add_background_object(create_rmcavebrick4_1450(1168, 1800), 2);
    add_background_object(create_rmcavebrick5_1464(1168, 1704), 2);
    add_background_object(create_rmcavebrick4_1450(1168, 1768), 2);
    add_background_object(create_rmcavebrick4_1450(1168, 1736), 2);
    add_background_object(create_rmcavebrick5_1464(1280, 1744), 2);
    add_background_object(create_rmcavebrick4_1450(1280, 1776), 2);
    add_background_object(create_rmcavebrick4_1450(720, 2200), 2);
    add_background_object(create_rmcavebrick4_1450(720, 2168), 2);
    add_background_object(create_rmcavebrick5_1464(720, 2104), 2);
    add_background_object(create_column5_1334(664, 2184), 2);
    add_background_object(create_column6_1357(664, 2136), 2);
    add_background_object(create_column7_1358(664, 2040), 2);
    add_background_object(create_column6_1357(664, 2088), 2);
    add_background_object(create_rmcavebrick4_1450(720, 2136), 2);
    add_background_object(create_rmbluecrystal1_1322(584, 2176), 2);
    add_background_object(create_soil1_1136(2928, 672), 2);
    add_background_object(create_soil1_1136(3056, 672), 2);
    add_background_object(create_rmgrass1_1148(2864, 664), 2);
    add_background_object(create_rmgrass1_1148(2928, 664), 2);
    add_background_object(create_rmgrass1_1148(2800, 664), 2);
    add_background_object(create_rmgrass1_1148(2992, 664), 2);
    add_background_object(create_rmbush3_1131(2736, 576), 2);
    add_background_object(create_rmbush2_1134(2920, 600), 2);
    add_background_object(create_soil1_1136(3184, 672), 2);
    add_background_object(create_rmgrass1_1148(3056, 664), 2);
    add_background_object(create_rmgrass1_1148(3120, 664), 2);
    add_background_object(create_soil1_1136(2816, 1184), 2);
    add_background_object(create_soil1_1136(2688, 1184), 2);
    add_background_object(create_soil1_1136(2688, 1312), 2);
    add_background_object(create_soil1_1136(2688, 1440), 2);
    add_background_object(create_rmgrass1_1148(2688, 1176), 2);
    add_background_object(create_rmgrass1_1148(2880, 1176), 2);
    add_background_object(create_soil1_1136(2816, 1312), 2);
    add_background_object(create_soil1_1136(2816, 1440), 2);
    add_background_object(create_rmgrass1_1148(2752, 1176), 2);
    add_background_object(create_rmgrass1_1148(2816, 1176), 2);
    add_background_object(create_rmbush3_1131(2640, 1088), 2);
    add_background_object(create_soil1_1136(3072, 1184), 2);
    add_background_object(create_soil1_1136(2944, 1184), 2);
    add_background_object(create_soil1_1136(2944, 1312), 2);
    add_background_object(create_soil1_1136(2944, 1440), 2);
    add_background_object(create_rmgrass1_1148(2944, 1176), 2);
    add_background_object(create_rmgrass1_1148(3136, 1176), 2);
    add_background_object(create_soil1_1136(3072, 1312), 2);
    add_background_object(create_soil1_1136(3072, 1440), 2);
    add_background_object(create_rmgrass1_1148(3008, 1176), 2);
    add_background_object(create_rmgrass1_1148(3072, 1176), 2);
    add_background_object(create_rmbush2_1134(2744, 1112), 2);
    add_background_object(create_rmbush3_1131(2976, 1088), 2);
    add_background_object(create_soil1_1136(2048, 1184), 2);
    add_background_object(create_soil1_1136(2048, 1312), 2);
    add_background_object(create_soil1_1136(2048, 1440), 2);
    add_background_object(create_rmbrick2_1124(2048, 1152), 2);
    add_background_object(create_rmbrick2_1124(2112, 1152), 2);
    add_background_object(create_rmbrick9_1154(2048, 1120), 2);
    add_background_object(create_rmbrick5_1152(2112, 1120), 2);
    add_background_object(create_soil11_1173(2048, 1152), 2);
    add_background_object(create_rmcolumn2_1125(1800, 976), 2);
    add_background_object(create_rmcolumn2_1125(1992, 976), 2);
    add_background_object(create_rmcolumn1_1129(1992, 1072), 2);
    add_background_object(create_rmcolumn1_1129(1800, 1072), 2);
    add_background_object(create_rmbrick18_1143(1952, 1064), 2);
    add_background_object(create_rmbrick17_1139(1864, 1064), 2);
    add_background_object(create_rmbrick16_1138(1888, 1064), 2);
    add_background_object(create_soil1_1136(1920, 1184), 2);
    add_background_object(create_soil1_1136(1920, 1312), 2);
    add_background_object(create_soil1_1136(1920, 1440), 2);
    add_background_object(create_rmbrick2_1124(1920, 1152), 2);
    add_background_object(create_rmbrick2_1124(1984, 1152), 2);
    add_background_object(create_rmbrick9_1154(1920, 1120), 2);
    add_background_object(create_rmbrick5_1152(1984, 1120), 2);
    add_background_object(create_soil11_1173(1920, 1152), 2);
    add_background_object(create_soil1_1136(1792, 1184), 2);
    add_background_object(create_soil1_1136(1792, 1312), 2);
    add_background_object(create_soil1_1136(1792, 1440), 2);
    add_background_object(create_rmbrick2_1124(1792, 1152), 2);
    add_background_object(create_rmbrick2_1124(1856, 1152), 2);
    add_background_object(create_rmbrick9_1154(1792, 1120), 2);
    add_background_object(create_rmbrick5_1152(1856, 1120), 2);
    add_background_object(create_soil11_1173(1792, 1152), 2);
    add_background_object(create_rmcolumn4_1133(1992, 944), 2);
    add_background_object(create_rmbrick18_1143(1952, 936), 2);
    add_background_object(create_rmbrick17_1139(1864, 936), 2);
    add_background_object(create_rmbrick16_1138(1888, 936), 2);
    add_background_object(create_rmbrick13_1132(1888, 936), 2);
    add_background_object(create_rmbrick13_1132(1824, 936), 2);
    add_background_object(create_rmbrick14_1144(1800, 936), 2);
    add_background_object(create_rmbrick15_1170(2016, 936), 2);
    add_background_object(create_rmcolumn4_1133(1800, 944), 2);
    add_background_object(create_rmcolumn9_1179(1800, 992), 2);
    add_background_object(create_rmcolumn9_1179(1992, 992), 2);
    add_background_object(create_rmbrick13_1132(1952, 936), 2);
    add_background_object(create_rmbrick5_1152(1824, 904), 2);
    add_background_object(create_rmbrick9_1154(1888, 904), 2);
    add_background_object(create_rmbrick5_1152(1952, 904), 2);
    add_background_object(create_rmbrick6_1145(1800, 904), 2);
    add_background_object(create_rmbrick7_1146(2016, 904), 2);
    add_background_object(create_rmcolumn2_1125(1800, 1024), 2);
    add_background_object(create_rmcolumn2_1125(1992, 1024), 2);
    add_background_object(create_rmbrick18_1143(1952, 1000), 2);
    add_background_object(create_rmbrick17_1139(1864, 1000), 2);
    add_background_object(create_rmbrick16_1138(1888, 1000), 2);
    add_background_object(create_soil1_1136(1664, 1184), 2);
    add_background_object(create_soil1_1136(1664, 1312), 2);
    add_background_object(create_soil1_1136(1664, 1440), 2);
    add_background_object(create_rmbrick2_1124(1664, 1152), 2);
    add_background_object(create_rmbrick2_1124(1728, 1152), 2);
    add_background_object(create_rmbrick9_1154(1664, 1120), 2);
    add_background_object(create_rmbrick5_1152(1728, 1120), 2);
    add_background_object(create_soil11_1173(1664, 1152), 2);
    add_background_object(create_rmcolumn2_1125(1416, 976), 2);
    add_background_object(create_rmcolumn2_1125(1608, 976), 2);
    add_background_object(create_rmcolumn1_1129(1608, 1072), 2);
    add_background_object(create_rmcolumn1_1129(1416, 1072), 2);
    add_background_object(create_rmbrick18_1143(1568, 1064), 2);
    add_background_object(create_rmbrick17_1139(1480, 1064), 2);
    add_background_object(create_rmbrick16_1138(1504, 1064), 2);
    add_background_object(create_soil1_1136(1536, 1184), 2);
    add_background_object(create_soil1_1136(1536, 1312), 2);
    add_background_object(create_soil1_1136(1536, 1440), 2);
    add_background_object(create_rmbrick2_1124(1536, 1152), 2);
    add_background_object(create_rmbrick2_1124(1600, 1152), 2);
    add_background_object(create_rmbrick9_1154(1536, 1120), 2);
    add_background_object(create_rmbrick5_1152(1600, 1120), 2);
    add_background_object(create_soil11_1173(1536, 1152), 2);
    add_background_object(create_soil1_1136(1408, 1184), 2);
    add_background_object(create_soil1_1136(1408, 1312), 2);
    add_background_object(create_soil1_1136(1408, 1440), 2);
    add_background_object(create_rmbrick2_1124(1408, 1152), 2);
    add_background_object(create_rmbrick2_1124(1472, 1152), 2);
    add_background_object(create_rmbrick9_1154(1408, 1120), 2);
    add_background_object(create_rmbrick5_1152(1472, 1120), 2);
    add_background_object(create_soil11_1173(1408, 1152), 2);
    add_background_object(create_rmcolumn4_1133(1608, 944), 2);
    add_background_object(create_rmbrick18_1143(1568, 936), 2);
    add_background_object(create_rmbrick17_1139(1480, 936), 2);
    add_background_object(create_rmbrick16_1138(1504, 936), 2);
    add_background_object(create_rmbrick13_1132(1504, 936), 2);
    add_background_object(create_rmbrick13_1132(1440, 936), 2);
    add_background_object(create_rmbrick14_1144(1416, 936), 2);
    add_background_object(create_rmbrick15_1170(1632, 936), 2);
    add_background_object(create_rmcolumn4_1133(1416, 944), 2);
    add_background_object(create_rmcolumn9_1179(1416, 992), 2);
    add_background_object(create_rmcolumn9_1179(1608, 992), 2);
    add_background_object(create_rmbrick13_1132(1568, 936), 2);
    add_background_object(create_rmbrick5_1152(1440, 904), 2);
    add_background_object(create_rmbrick9_1154(1504, 904), 2);
    add_background_object(create_rmbrick5_1152(1568, 904), 2);
    add_background_object(create_rmbrick6_1145(1416, 904), 2);
    add_background_object(create_rmbrick7_1146(1632, 904), 2);
    add_background_object(create_rmcolumn2_1125(1416, 1024), 2);
    add_background_object(create_rmcolumn2_1125(1608, 1024), 2);
    add_background_object(create_rmbrick18_1143(1568, 1000), 2);
    add_background_object(create_rmbrick17_1139(1480, 1000), 2);
    add_background_object(create_rmbrick16_1138(1504, 1000), 2);
    add_background_object(create_soil1_1136(1280, 1184), 2);
    add_background_object(create_soil1_1136(1280, 1312), 2);
    add_background_object(create_soil1_1136(1280, 1440), 2);
    add_background_object(create_rmbrick2_1124(1280, 1152), 2);
    add_background_object(create_rmbrick2_1124(1344, 1152), 2);
    add_background_object(create_rmbrick9_1154(1280, 1120), 2);
    add_background_object(create_rmbrick5_1152(1344, 1120), 2);
    add_background_object(create_soil11_1173(1280, 1152), 2);
    add_background_object(create_rmgrass1_1148(2496, 1176), 2);
    add_background_object(create_rmgrass1_1148(2560, 1176), 2);
    add_object(create_collapsingsegment1_4023(207, 2023), 2);
    add_object(create_gongshield_652(1024, 1104), 2);
    add_object(create_enemylimiter_367(-491, 114), 2);
    add_object(create_sign_368(3200, 85), 2);
    add_object(create_playerstartingpoint_375(45, 637), 2);
    add_object(create_link_369(88, -96), 2);
    add_object(create_objectcrystal_296(-275, 82), 2);
    add_object(create_laddertop_374(-460, 327), 2);
    add_object(create_objectcodec_371(-295, 108), 2);
    add_object(create_npcgong_653(1024, 1104), 2);
    add_object(create_shieldearth_331(-140, 348), 2);
    add_object(create_shieldflameback_332(-96, 344), 2);
    add_object(create_shieldwood_330(-148, 340), 2);
    add_object(create_shieldmagnetic_334(-132, 348), 2);
    add_object(create_shieldwater_335(-84, 348), 2);
    add_object(create_shieldflamefront_333(-100, 348), 2);
    add_object(create_objectjumppad_549(3064, -208), 2);
    add_object(create_objectfuel_547(-412, 308), 2);
    add_object(create_guiweaponslot_478(136, -40), 2);
    add_object(create_mrstumpy_4024(232, 648), 2);
    add_object(create_monitorcrate_426(768, 120), 2);
    add_object(create_layerobject_10(-208, 448), 2);
    add_object(create_npcneera_2480(999, 883), 2);
    add_object(create_collapsingsegment2_4025(1008, 2087), 2);
    add_object(create_breakableruins_1505(1968, 2024), 2);
    add_object(create_breakableruins_1505(1840, 2024), 2);
    add_object(create_breakableruins_1505(1904, 2024), 2);
    add_object(create_breakableruins_1505(1776, 2024), 2);
    add_object(create_dialogdata_4026(-128, 472), 2);
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_windowcontrol_27(-432, 200), 2);
    add_background_object(create_cavesoil1_1326(256, 2232), 3);
    add_background_object(create_cavesoil1_1326(0, 2232), 3);
    add_background_object(create_cavesoil1_1326(128, 2232), 3);
    add_background_object(create_cavesoil2_1354(256, 2232), 3);
    add_background_object(create_cavesoil2_1354(0, 2232), 3);
    add_background_object(create_cavesoil2_1354(128, 2232), 3);
    add_background_object(create_cavesoil1_1326(1152, 2232), 3);
    add_background_object(create_cavesoil1_1326(1280, 2232), 3);
    add_background_object(create_cavesoil1_1326(1408, 2232), 3);
    add_background_object(create_cavesoil1_1326(1536, 2232), 3);
    add_background_object(create_cavesoil1_1326(1664, 2232), 3);
    add_background_object(create_cavesoil1_1326(1792, 2232), 3);
    add_background_object(create_cavesoil1_1326(1920, 2232), 3);
    add_background_object(create_cavesoil1_1326(2048, 2232), 3);
    add_background_object(create_cavesoil1_1326(2176, 2232), 3);
    add_background_object(create_cavesoil2_1354(1152, 2232), 3);
    add_background_object(create_cavesoil2_1354(1280, 2232), 3);
    add_background_object(create_cavesoil2_1354(1408, 2232), 3);
    add_background_object(create_cavesoil2_1354(1536, 2232), 3);
    add_background_object(create_cavesoil2_1354(1664, 2232), 3);
    add_background_object(create_cavesoil2_1354(1792, 2232), 3);
    add_background_object(create_cavesoil2_1354(1920, 2232), 3);
    add_background_object(create_cavesoil2_1354(2048, 2232), 3);
    add_background_object(create_cavesoil2_1354(2176, 2232), 3);
    add_background_object(create_cavesoil1_1326(896, 2232), 3);
    add_background_object(create_cavesoil1_1326(1024, 2232), 3);
    add_background_object(create_cavesoil2_1354(896, 2232), 3);
    add_background_object(create_cavesoil2_1354(1024, 2232), 3);
    add_background_object(create_cavesoil1_1326(640, 2232), 3);
    add_background_object(create_cavesoil1_1326(768, 2232), 3);
    add_background_object(create_cavesoil2_1354(640, 2232), 3);
    add_background_object(create_cavesoil2_1354(768, 2232), 3);
    add_background_object(create_cavesoil1_1326(512, 2232), 3);
    add_background_object(create_cavesoil2_1354(512, 2232), 3);
    add_background_object(create_cavesoil1_1326(384, 2232), 3);
    add_background_object(create_cavesoil2_1354(384, 2232), 3);
    add_background_object(create_cavesoil1_1326(2048, 1824), 3);
    add_background_object(create_cavesoil1_1326(2048, 1952), 3);
    add_background_object(create_cavesoil3_1355(2048, 2056), 3);
    add_background_object(create_cavesoil2_1354(2048, 1808), 3);
    add_background_object(create_cavesoil1_1326(1920, 1952), 3);
    add_background_object(create_cavesoil3_1355(1920, 2056), 3);
    add_background_object(create_cavesoil1_1326(1792, 1952), 3);
    add_background_object(create_cavesoil3_1355(1792, 2056), 3);
    add_background_object(create_cavesoil1_1326(1664, 1952), 3);
    add_background_object(create_cavesoil3_1355(1664, 2056), 3);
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
    add_object(create_generaledge01_4004(-168, 16), 5);
    add_object(create_generaledge02_4005(-168, 16), 5);
    add_object(create_generaledge03_4006(-168, 16), 5);
    add_object(create_generaledge04_4007(-168, 16), 5);
    add_object(create_generaledge05_4008(-168, 16), 5);
    add_object(create_generalanglechanger75_403(-168, 48), 5);
    add_object(create_generalanglechanger165_4009(-152, 48), 5);
    add_object(create_generalanglechanger255_4010(-128, 48), 5);
    add_object(create_generalanglechanger285_4011(-104, 48), 5);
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
    add_object(create_hazardspikesup_968(-208, 392), 5);
    add_object(create_hazardspikesdown_978(-168, 392), 5);
    add_object(create_hazardspikesleft_977(-128, 392), 5);
    add_object(create_hazardspikesright_979(-88, 392), 5);
    add_object(create_playergimmickactions_430(-96, 136), 5);
    add_object(create_generalwater_431(-585, 384), 5);
    add_object(create_generalwaterhorizon_432(-585, 383), 5);
    add_object(create_effectswatersplash_433(-366, 13), 5);
    add_object(create_playerskinsashhair_434(-145, 273), 5);
    add_object(create_playerskinsash_435(-147, 275), 5);
    add_object(create_cameralimitbossbottom_437(2768, -73), 5);
    add_object(create_cameralimitbossleft_438(2608, -192), 5);
    add_object(create_cameralimitbossright_439(2927, -192), 5);
    add_object(create_cameralimitbosstop_440(2768, -312), 5);
    add_object(create_cameratriggerboss_441(2624, -200), 5);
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
    add_object(create_basementlight_4027(1784, 2000), 5);
    add_object(create_sarassteampluginfreedomplanet_26(-232, -88), 5);
    add_object(create_functionmusic_231(-152, -88), 5);
    add_object(create_queuemusic_232(-112, -88), 5);
    add_object(create_mapdata_30(-432, 232), 5);
    add_object(create_guiscoretimerings_470(8, 8), 6);
    add_object(create_guienergy_129(16, 10), 6);
    add_object(create_guitimermilli_377(306, -29), 6);
    add_object(create_guitimermilli2_378(298, -29), 6);
    add_object(create_guitimers_379(282, -29), 6);
    add_object(create_guitimers2_380(274, -29), 6);
    add_object(create_guitimerm_381(258, -29), 6);
    add_object(create_guitimerm2_382(250, -29), 6);
    add_object(create_guirings_127(8, 19), 6);
    add_object(create_guiicon_471(135, 12), 6);
    add_object(create_guipause_472(0, 101), 6);
    add_object(create_guilives_473(164, 19), 6);
    add_object(create_guiweaponslot_478(112, -40), 6);
    add_object(create_crystal_474(-53, 141), 6);
    add_object(create_guipowercard_475(91, 7), 6);
    add_object(create_guipowercard_475(75, 7), 6);
    add_object(create_guipowercard_475(59, 7), 6);
    add_object(create_guipowercard_475(43, 7), 6);
    add_object(create_guipowercard_475(27, 7), 6);
    add_object(create_guicrystal_126(206, 19), 6);
    add_object(create_guitimer_583(216, -48), 6);
    add_object(create_dialogbox_585(0, 8), 6);
    add_object(create_dialogbox2_586(-156, 71), 6);
    add_object(create_dialogarrow_587(132, 40), 6);
    add_object(create_dialogtext_588(-148, 8), 6);
    add_object(create_locationname_589(16, 192), 6);
    add_object(create_mapdata2_32(-432, 240), 6);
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
    loop_sound_explode8_running = false;
    loop_sound_explode8_index = 0;
    loop_bs_running = false;
    loop_bs_index = 0;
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
    loop_import_deadzones_running = false;
    loop_import_deadzones_index = 0;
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
    loop_sound_help_running = false;
    loop_sound_help_index = 0;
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
    loop_sound_explode1_running = false;
    loop_sound_explode1_index = 0;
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
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_79, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_79, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_79, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_79, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_79, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_79, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_79, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_79, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_79, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_79, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_79, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_79, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_79, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("sound_explode5", 14)].set(&loop_wrapper_sound_explode5_79, &loop_sound_explode5_running, &loop_sound_explode5_index);
        frame_loops[std::string("sound_explode4", 14)].set(&loop_wrapper_sound_explode4_79, &loop_sound_explode4_running, &loop_sound_explode4_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_79, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_79, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("sound_explode8", 14)].set(&loop_wrapper_sound_explode8_79, &loop_sound_explode8_running, &loop_sound_explode8_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_79, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_79, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_79, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_79, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_explode0", 14)].set(&loop_wrapper_sound_explode0_79, &loop_sound_explode0_running, &loop_sound_explode0_index);
        frame_loops[std::string("sound_explode7", 14)].set(&loop_wrapper_sound_explode7_79, &loop_sound_explode7_running, &loop_sound_explode7_index);
        frame_loops[std::string("sound_explode6", 14)].set(&loop_wrapper_sound_explode6_79, &loop_sound_explode6_running, &loop_sound_explode6_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_79, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_79, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_79, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("play_music.2", 12)].set(&loop_wrapper_play_music_2_79, &loop_play_music_2_running, &loop_play_music_2_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_79, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_79, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_79, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_79, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_79, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_79, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_79, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_79, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_79, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_79, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_79, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_79, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_79, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_79, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_79, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_79, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_79, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_79, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_79, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_79, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("sound_explode3", 14)].set(&loop_wrapper_sound_explode3_79, &loop_sound_explode3_running, &loop_sound_explode3_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_79, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("sound_explode2", 14)].set(&loop_wrapper_sound_explode2_79, &loop_sound_explode2_running, &loop_sound_explode2_index);
        frame_loops[std::string("sound_explode1", 14)].set(&loop_wrapper_sound_explode1_79, &loop_sound_explode1_running, &loop_sound_explode1_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_79, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    group_main_engine_interface_and_post_processing_methods_shields_1 = false;
    not_always_454_13 = loop_count;
    not_always_1805_79 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = false;
    not_always_1151_14 = loop_count;
    not_always_1032_13 = loop_count;
    not_always_44_13 = loop_count;
    not_always_1746_79 = loop_count;
    once_condition_1777_79 = false;
    group_main_engine_global_methods_common_objects_shields_2_4_water_shield_2_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1 = false;
    not_always_1725_78 = loop_count;
    not_always_1258_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
    not_always_840_13 = loop_count;
    not_always_1722_78 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1 = false;
    group_main_engine_interface_and_post_processing_methods_shields_3_magnetic_shield_1 = false;
    not_always_179_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1 = false;
    group_sound_events_spade_1 = false;
    group_sound_events_milla_1 = false;
    not_always_1819_78 = loop_count;
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = true;
    not_always_97_0 = loop_count;
    once_condition_1428_79 = false;
    not_always_1531_79 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1 = false;
    not_always_1543_79 = loop_count;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    group_main_engine_global_methods_common_objects_shields_2_5_earth_shield_2_1 = false;
    not_always_1742_79 = loop_count;
    group_main_engine_global_methods_player_player_movement_1 = true;
    not_always_68_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1 = false;
    not_always_1149_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1 = false;
    not_always_1741_79 = loop_count;
    not_always_1534_13 = loop_count;
    not_always_573_14 = loop_count;
    once_condition_555_78 = false;
    once_condition_568_13 = false;
    not_always_167_0 = loop_count;
    group_main_engine_interface_and_post_processing_methods_shields_4_water_shield_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1 = false;
    not_always_100_0 = loop_count;
    not_always_1744_79 = loop_count;
    not_always_1871_79 = loop_count;
    not_always_102_0 = loop_count;
    not_always_1562_13 = loop_count;
    not_always_828_13 = loop_count;
    not_always_1721_78 = loop_count;
    not_always_40_13 = loop_count;
    not_always_252_78 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1 = false;
    not_always_1722_36 = loop_count;
    once_condition_60_14 = false;
    group_main_engine_global_methods_common_objects_shields_2_2_flame_shield_2_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1 = false;
    once_condition_43_14 = false;
    not_always_1536_13 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_cave_collapse_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1 = false;
    not_always_1822_78 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1 = false;
    group_main_engine_global_methods_player_player_movement_initial_movement_1 = false;
    group_main_engine_interface_and_post_processing_methods_shields_1_wood_shield_1 = false;
    not_always_96_0 = loop_count;
    not_always_1683_13 = loop_count;
    not_always_830_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_weapon_update_1 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    group_main_engine_level_specific_methods_cutscenes_mr_stumpy_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = true;
    not_always_1257_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1 = false;
    not_always_46_13 = loop_count;
    not_always_43_13 = loop_count;
    not_always_99_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1 = false;
    not_always_45_13 = loop_count;
    not_always_53_13 = loop_count;
    group_main_engine_interface_and_post_processing_methods_shields_2_flame_shield_1 = false;
    not_always_1216_13 = loop_count;
    once_condition_1547_79 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1 = false;
    group_main_engine_level_specific_methods_cutscenes_gong_and_neera_1 = false;
    not_always_1641_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1 = false;
    group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1 = false;
    not_always_101_0 = loop_count;
    not_always_1537_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1 = false;
    not_always_758_13 = loop_count;
    not_always_1301_78 = loop_count;
    not_always_1560_13 = loop_count;
    not_always_1559_13 = loop_count;
    not_always_120_0 = loop_count;
    not_always_1806_78 = loop_count;
    group_main_engine_global_methods_common_objects_shields_2_3_magnetic_shield_2_1 = false;
    not_always_1807_16 = loop_count;
    once_condition_64_13 = false;
    not_always_1830_79 = loop_count;
    group_main_engine_global_methods_player_player_control_control_1 = true;
    not_always_316_14 = loop_count;
    not_always_63_0 = loop_count;
    not_always_1148_14 = loop_count;
    not_always_1442_14 = loop_count;
    not_always_1682_13 = loop_count;
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = true;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    not_always_620_14 = loop_count;
    not_always_841_13 = loop_count;
    group_sound_events_torque_1 = false;
    not_always_51_13 = loop_count;
    not_always_1644_13 = loop_count;
    not_always_175_8 = loop_count;
    not_always_1150_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1 = false;
    group_debug_mode_debugging_1 = false;
    once_condition_41_14 = false;
    once_condition_42_14 = false;
    not_always_1718_78 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1 = false;
    once_condition_40_14 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1 = false;
    group_main_engine_level_specific_methods_cutscenes_meet_milla_1 = false;
    not_always_689_13 = loop_count;
    not_always_1743_79 = loop_count;
    not_always_57_13 = loop_count;
    not_always_803_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1 = false;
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
    group_main_engine_global_methods_common_objects_shields_2_1_wood_shield_2_1 = false;
    group_pause_1 = false;
    not_always_41_13 = loop_count;
    not_always_569_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1 = false;
    group_pc_controls_input_management_record_input_1 = false;
    not_always_1631_79 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1 = false;
    not_always_597_13 = loop_count;
    not_always_1561_13 = loop_count;
    not_always_70_13 = loop_count;
    not_always_65_0 = loop_count;
    not_always_1153_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = true;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    once_condition_63_13 = false;
    not_always_1749_78 = loop_count;
    not_always_564_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1 = false;
    not_always_507_13 = loop_count;
    not_always_1640_13 = loop_count;
    once_condition_62_0 = false;
    not_always_453_13 = loop_count;
    once_condition_66_13 = false;
    group_main_engine_interface_and_post_processing_methods_shields_5_earth_shield_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1 = false;
    not_always_69_13 = loop_count;
    not_always_139_0 = loop_count;
    once_condition_137_0 = false;
    not_always_1152_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1 = false;
    once_condition_59_14 = false;
    once_condition_48_13 = false;
    not_always_178_8 = loop_count;
    not_always_550_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1 = false;
    group_sound_events_carol_1 = false;
    not_always_1144_13 = loop_count;
    not_always_1533_13 = loop_count;
    not_always_1806_16 = loop_count;
    group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    group_main_engine_1 = true;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1 = false;
    not_always_42_13 = loop_count;
    not_always_95_0 = loop_count;
    not_always_236_13 = loop_count;
    group_debug_mode_1 = false;
    not_always_94_0 = loop_count;
    not_always_829_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    group_main_engine_interface_and_post_processing_methods_titlecard_1 = true;
    not_always_98_0 = loop_count;
    not_always_532_13 = loop_count;
    not_always_149_0 = loop_count;
    once_condition_50_13 = false;
    not_always_129_0 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_blips_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 = false;
    not_always_176_8 = loop_count;
    not_always_1808_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1 = false;
    not_always_67_13 = loop_count;
    every_834_13 = 0.0f;
    group_main_engine_global_methods_player_1 = true;
    once_condition_65_13 = false;
    not_always_1745_79 = loop_count;
    not_always_59_13 = loop_count;
    not_always_759_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1 = false;
}
void Frames::event_func_18824()
{
    // event 1763_80
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto event_1763_80_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_1763_80_end: ;
}
void Frames::loop_play_music_0_80()
{
    event_func_18824();
}
void Frames::event_func_18825()
{
    // event 1768_80
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto event_1768_80_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_outdoor_ogg_145, 32-1, ((Active*)get_single(controllermusic_133_instances, default_active_instance))->alterables->values.get(2));
    }
    event_1768_80_end: ;
}
void Frames::loop_play_music_5_80()
{
    event_func_18825();
}
void Frames::event_func_18826()
{
    // event 1769_80
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto event_1769_80_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_teamwork_ogg_295, 32-1, ((Active*)get_single(controllermusic_133_instances, default_active_instance))->alterables->values.get(2));
    }
    event_1769_80_end: ;
}
void Frames::loop_play_music_6_80()
{
    event_func_18826();
}
void Frames::event_func_18827()
{
    // event 1557_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_dialog_system_dialog_voices_voice_acting_1)) goto event_1557_80_end;
        if (!((global_values->get(26)) == (0))) goto event_1557_80_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(8)) == (0))) goto event_1557_80_end;
        media.play(str_data_voices_42+global_strings->get(11)+str__43+mid_string(((Active*)get_instance(dialogbox_585_instances))->alterables->strings.get(0), 6, 2)+str__43+mid_string(((Active*)get_instance(dialogbox_585_instances))->alterables->strings.get(0), 6, 8)+str_ogg_41, 20-1);
    }
    event_1557_80_end: ;
}
void Frames::event_func_18828()
{
    // event 1558_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_dialog_system_dialog_voices_voice_acting_1)) goto event_1558_80_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(9, 0);
    }
    event_1558_80_end: ;
}
void Frames::event_func_18829()
{
    // event 1559_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_dialog_system_dialog_voices_voice_acting_1)) goto event_1559_80_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)) < (6))) goto event_1559_80_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(9, 1);
    }
    event_1559_80_end: ;
}
void Frames::event_func_18830()
{
    // event 1600_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1600_80_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(6, string_to_number(mid_string(((Active*)get_instance(dialogbox_585_instances))->alterables->strings.get(0), 3, 2)));
    }
    event_1600_80_end: ;
}
void Frames::loop_voice_80()
{
    event_func_18827();
    event_func_18828();
    event_func_18829();
    event_func_18830();
}
void Frames::loop_wrapper_sound_kick1_80(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_80(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_80(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_80(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_80(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_sound_idle7_80(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_play_music_8_80(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_36();
}
void Frames::loop_wrapper_sound_dig2_80(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_80(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
void Frames::loop_wrapper_sound_dig0_80(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
void Frames::loop_wrapper_sound_dig1_80(void * frame)
{
    ((Frames*)frame)->loop_sound_dig1_0();
}
void Frames::loop_wrapper_process_call_unlock_music_80(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_36();
}
void Frames::loop_wrapper_process_call_fadeout_music_80(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_36();
}
void Frames::loop_wrapper_process_call_reset_music_80(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_36();
}
void Frames::loop_wrapper_sound_hurt2_80(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_80(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
void Frames::loop_wrapper_sound_hurt0_80(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
void Frames::loop_wrapper_sound_hurt1_80(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_camera_mode2_80(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_16();
}
void Frames::loop_wrapper_camera_mode1_80(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_16();
}
void Frames::loop_wrapper_camera_mode0_80(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_16();
}
void Frames::loop_wrapper_process_call_play_music_80(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_36();
}
void Frames::loop_wrapper_play_music_2_80(void * frame)
{
    ((Frames*)frame)->loop_play_music_2_36();
}
void Frames::loop_wrapper_sound_attack1_80(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
void Frames::loop_wrapper_sound_attack0_80(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_80(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_80(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_sound_uppercut3_80(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_80(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_80(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_80(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_36();
}
void Frames::loop_wrapper_play_music_0_80(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_80();
}
void Frames::loop_wrapper_play_music_1_80(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_36();
}
void Frames::loop_wrapper_process_call_lock_music_80(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_36();
}
void Frames::loop_wrapper_play_music_3_80(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_36();
}
void Frames::loop_wrapper_play_music_4_80(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_36();
}
void Frames::loop_wrapper_play_music_5_80(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_80();
}
void Frames::loop_wrapper_play_music_6_80(void * frame)
{
    ((Frames*)frame)->loop_play_music_6_80();
}
void Frames::loop_wrapper_sound_go0_80(void * frame)
{
    ((Frames*)frame)->loop_sound_go0_0();
}
void Frames::loop_wrapper_process_call_resume_music_80(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_36();
}
void Frames::loop_wrapper_process_call_me_80(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_36();
}
void Frames::loop_wrapper_play_music_7_80(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_80();
}
void Frames::loop_wrapper_process_call_unqueue_music_80(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_36();
}
void Frames::loop_wrapper_sound_cyclone0_80(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_process_call_stop_music_80(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_36();
}
void Frames::test_collisions_80()
{
    test_collisions(qualifier_8, effectsdebris_336_instances, 2147483648, 1, (EventFunction)&Frames::col_0_13);
    test_collisions(qualifier_19, qualifier_19, 2147483648, 2147483648, (EventFunction)&Frames::col_1_13);
    test_collisions(monitoricon_349_instances, player_406_instances, 1, 1, (EventFunction)&Frames::col_2_13);
    test_collisions(qualifier_7, playerreflect_464_instances, 1073741824, 1, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, playerprojectile_337_instances, 536870912, 1, (EventFunction)&Frames::col_5_78);
    test_collisions(qualifier_20, playerprojectile_337_instances, 268435456, 2, (EventFunction)&Frames::col_5_13);
    test_collisions(qualifier_20, objectcrystal_296_instances, 134217728, 1, (EventFunction)&Frames::col_7_78);
    test_collisions(qualifier_8, playerreflect_464_instances, 67108864, 2, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, objectcrystal_296_instances, 33554432, 2, (EventFunction)&Frames::col_8_13);
    test_collisions(qualifier_7, effectsdebris_336_instances, 16777216, 2, (EventFunction)&Frames::col_0_13);
    test_collisions(qualifier_8, objectcrystal_296_instances, 8388608, 4, (EventFunction)&Frames::col_8_13);
    ObjectList::iterator it1, it2;
    for (it1 = objectcrystal_296_instances.begin(); it1 != objectcrystal_296_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_14_13();
    }
    for (it1 = playerprojectile_337_instances.begin(); it1 != playerprojectile_337_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_14_78();
    }
    for (it1 = effectsdebris_336_instances.begin(); it1 != effectsdebris_336_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_11_13();
    }
    for (it1 = playerreflect_464_instances.begin(); it1 != playerreflect_464_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_13_13();
    }
}
void Frames::event_func_18831()
{
    // event 527_80
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_527_80_end;
            group_main_engine_global_methods_player_player_control_actions_common_actions_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_carol_actions_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = false;
    
            group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = false;
    
            group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = false;
    
            group_main_engine_global_methods_player_player_control_check_for_being_hurt_1 = false;
    
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(18, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(20, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(4, 0);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(8);
        }
        ((Active*)get_instance(guiscoretimerings_470_instances))->force_frame(1);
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
        // {(435, 2): 'playerskinsash_435_instances'}
        qualifier_23.clear_selection();
        for (QualifierIterator it(qualifier_23); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(16, 0);
        }
    }
    event_527_80_end: ;
}
void Frames::event_func_18832()
{
    // event 1431_80
    {
        if (!(group_main_engine_1)) goto event_1431_80_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (5))) goto event_1431_80_end;
        enemytotematic_3126_instances.clear_selection();
        for (ObjectIterator it(enemytotematic_3126_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1431_80_end: ;
}
void Frames::event_func_18833()
{
    // event 1455_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1455_80_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (0))) goto event_1455_80_end;
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(0, 2670);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(1, 970);
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(npcshellduck_552_instances));
            if (parent == NULL) goto pos_end_1455_80_0;
            ((Active*)*it)->set_global_position(parent->get_x() + -80, parent->get_y() + 0);
            pos_end_1455_80_0: ;
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(npcshellduck_552_instances));
            if (parent == NULL) goto pos_end_1455_80_1;
            ((Active*)*it)->set_global_position(parent->get_x() + -160, parent->get_y() + 0);
            pos_end_1455_80_1: ;
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
        }
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(npcshellduck_552_instances));
            if (parent == NULL) goto pos_end_1455_80_2;
            ((Active*)*it)->set_global_position(parent->get_x() + -200, parent->get_y() + 0);
            pos_end_1455_80_2: ;
        }
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->alterables->values.get(1));
        }
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 4);
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, 3);
    }
    event_1455_80_end: ;
}
void Frames::event_func_18834()
{
    // event 1456_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1456_80_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (0))) goto event_1456_80_end;
        levelcardfade2_24_instances.clear_selection();
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!levelcardfade2_24_instances.has_selection()) goto event_1456_80_end;
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        for (ObjectIterator it(levelcardfade2_24_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        if (!group_pause_1) {
            group_pause_1 = true;
        }
    }
    event_1456_80_end: ;
}
void Frames::event_func_18835()
{
    // event 1457_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1457_80_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (1))) goto event_1457_80_end;
        ((Active*)get_instance(npcshellduck_552_instances))->force_animation(1);
        ((Active*)get_instance(npcshellduck_552_instances))->set_direction(0);
        ((Active*)get_instance(npcshellduck_552_instances))->set_x(((Active*)get_instance(npcshellduck_552_instances))->get_x()+4);
    }
    event_1457_80_end: ;
}
void Frames::event_func_18836()
{
    // event 1458_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1458_80_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) == (1))) goto event_1458_80_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->get_x()) > (((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(0)))) goto event_1458_80_end;
        ((Active*)get_instance(npcshellduck_552_instances))->force_animation(5);
        ((Active*)get_instance(npcshellduck_552_instances))->force_frame(18);
        ((Active*)get_instance(npcshellduck_552_instances))->alterables->values.add(0, 1);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(4, 0);
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(7, 1);
    }
    event_1458_80_end: ;
}
void Frames::event_func_18837()
{
    // event 1459_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1459_80_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) >= (1))) goto event_1459_80_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) <= (2))) goto event_1459_80_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(npcshellduck_552_instances))->get_x()+60))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1459_80_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+4);
            ((Active*)*it)->force_speed(30);
        }
    }
    event_1459_80_end: ;
}
void Frames::event_func_18838()
{
    // event 1460_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1460_80_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) >= (1))) goto event_1460_80_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) <= (2))) goto event_1460_80_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_instance(npcshellduck_552_instances))->get_x()+60))) { it.deselect(); continue; }
        }
        if (!playerskincarol_462_instances.has_selection()) goto event_1460_80_end;
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
    }
    event_1460_80_end: ;
}
void Frames::event_func_18839()
{
    // event 1461_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1461_80_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) >= (1))) goto event_1461_80_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) <= (2))) goto event_1461_80_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(npcshellduck_552_instances))->get_x()-80))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1461_80_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+4);
            ((Active*)*it)->force_speed(30);
        }
    }
    event_1461_80_end: ;
}
void Frames::event_func_18840()
{
    // event 1462_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1462_80_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) >= (1))) goto event_1462_80_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) <= (2))) goto event_1462_80_end;
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) >= (((Active*)get_instance(npcshellduck_552_instances))->get_x()-80))) { it.deselect(); continue; }
        }
        if (!playerskinsash_435_instances.has_selection()) goto event_1462_80_end;
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(40);
        }
    }
    event_1462_80_end: ;
}
void Frames::event_func_18841()
{
    // event 1463_80
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_scene_meeting_with_gong_1)) goto event_1463_80_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) >= (1))) goto event_1463_80_end;
        if (!((((Active*)get_instance(npcshellduck_552_instances))->alterables->values.get(0)) <= (2))) goto event_1463_80_end;
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(npcshellduck_552_instances))->get_x()-40))) { it.deselect(); continue; }
        }
        if (!playerskinmilla_463_instances.has_selection()) goto event_1463_80_end;
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(1);
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+4);
            ((Active*)*it)->force_speed(30);
        }
    }
    event_1463_80_end: ;
}
