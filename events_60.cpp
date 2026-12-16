#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_5099()
{
    // event 1847_21
    {
        if (!(group_main_engine_1)) goto event_1847_21_end;
        if (!((global_values->get(1)) != (0))) goto event_1847_21_end;
        objectcrystal_296_instances.clear_selection();
        pick_objects_in_zone(objectcrystal_296_instances, 2444, 824, 2883, 875);
        if (once_condition_1847_21) goto event_1847_21_end;
        once_condition_1847_21 = true;
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1847_21_end: ;
}
void Frames::event_func_5100()
{
    // event 1848_21
    {
        if (!(group_main_engine_1)) goto event_1848_21_end;
        if (!((global_values->get(1)) != (2))) goto event_1848_21_end;
        objectcrystal_296_instances.clear_selection();
        pick_objects_in_zone(objectcrystal_296_instances, 2885, 735, 2939, 1033);
        if (once_condition_1848_21) goto event_1848_21_end;
        once_condition_1848_21 = true;
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1848_21_end: ;
}
void Frames::event_func_5101()
{
    // event 1849_21
    {
        if (!(group_main_engine_1)) goto event_1849_21_end;
        if (!((global_values->get(1)) != (2))) goto event_1849_21_end;
        objectcrystal_296_instances.clear_selection();
        pick_objects_in_zone(objectcrystal_296_instances, 2791, 1004, 2892, 1102);
        if (once_condition_1849_21) goto event_1849_21_end;
        once_condition_1849_21 = true;
        for (ObjectIterator it(objectcrystal_296_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1849_21_end: ;
}
void Frames::event_func_5102()
{
    // event 1851_21
    bool or_result_1851_21 = false;
    bool or_temp_result_1851_21_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1851_21_0_end;
        if (!((global_values->get(4)) < (2))) goto or_event_1851_21_0_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) > (((Active*)get_instance(switchdoor_756_instances))->get_x()+32))) goto or_event_1851_21_0_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)) < (((Active*)get_instance(switchdoor_756_instances))->get_x()+128))) goto or_event_1851_21_0_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)) > (((Active*)get_instance(switchdoor_756_instances))->get_y()))) goto or_event_1851_21_0_end;
        if (!((((Active*)get_instance(switchdoor_756_instances))->alterables->values.get(4)) == (0))) goto or_event_1851_21_0_end;
        or_result_1851_21 = true;
        or_temp_result_1851_21_0 = true;
    }
    or_event_1851_21_0_end: ;
    // event 1851_21
    bool or_temp_result_1851_21_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1851_21_1_end;
        if (!((((Active*)get_instance(switchdoor_756_instances))->alterables->values.get(4)) > (0))) goto or_event_1851_21_1_end;
        if (!((((Active*)get_instance(switchdoor_756_instances))->alterables->values.get(4)) < (10))) goto or_event_1851_21_1_end;
        or_result_1851_21 = true;
        or_temp_result_1851_21_1 = true;
        or_event_1851_21_1_end: ;
        if (!or_result_1851_21) goto or_final_or_event_1851_21_1_end;
        ((Active*)get_instance(switchdoor_756_instances))->alterables->values.add(4, 1);
    }
    or_final_or_event_1851_21_1_end: ;
}
void Frames::event_func_5103()
{
    // event 1852_21
    {
        if (!(group_main_engine_1)) goto event_1852_21_end;
        if (!((((Active*)get_instance(switchdoor_756_instances))->alterables->values.get(4)) > (0))) goto event_1852_21_end;
        if (!((((Active*)get_instance(switchdoor_756_instances))->alterables->values.get(4)) < (10))) goto event_1852_21_end;
        if (!(((Active*)get_instance(switchpressureplate_770_instances))->alterables->flags.is_off(0))) goto event_1852_21_end;
        if (once_condition_1852_21) goto event_1852_21_end;
        once_condition_1852_21 = true;
        ((ArrayObject*)get_instance(recorddata_34_instances))->set_value(get_max(1, ((ArrayObject*)get_instance(recorddata_34_instances))->get_value(2, 18)), 2, 18);
    }
    event_1852_21_end: ;
}
void Frames::event_func_5104()
{
    // event 2039_21
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_2039_21_end;
        if (!((levelcardintro2_779_instances.size()) > (0))) goto event_2039_21_end;
        if (!((((Active*)get_instance(guiicon_471_instances))->alterables->values.get(0)) <= (0))) goto event_2039_21_end;
        if (!((global_values->get(4)) != (0))) goto event_2039_21_end;
        ((Active*)get_instance(guiscoretimerings_470_instances))->set_visible(true);
        ((Active*)get_instance(guiicon_471_instances))->set_visible(true);
        manager.ignore_controls = false;
        if (!group_main_engine_interface_and_post_processing_methods_timer_1) {
            group_main_engine_interface_and_post_processing_methods_timer_1 = true;
        }
        if (!group_pause_1) {
            group_pause_1 = true;
        }
            group_main_engine_interface_and_post_processing_methods_titlecard_1 = false;
    
        levelcardfade_480_instances.clear_selection();
        for (ObjectIterator it(levelcardfade_480_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Counter*)get_instance(guilives_473_instances))->set_visible(true);
        levelcardintro2_779_instances.clear_selection();
        for (ObjectIterator it(levelcardintro2_779_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        levelcardintro3_778_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_778_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(12, get_min(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(12), 2));
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(20, 0);
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 0);
    }
    event_2039_21_end: ;
}
void Frames::event_func_5105()
{
    // event 2084_21
    {
        if (!(group_main_engine_1)) goto event_2084_21_end;
        if (!((frame_bottom()) < (1600))) goto event_2084_21_end;
        if (not_always_2084_21 > loop_count) {
            not_always_2084_21 = loop_count + 2;
            goto event_2084_21_end;
        }
        not_always_2084_21 = loop_count + 2;
        ((SystemBox*)get_instance(levelparallaxpiece9_781_instances))->set_visible(false);
        ((SystemBox*)get_instance(levelparallaxpiece8_780_instances))->set_visible(false);
        ((SystemBox*)get_instance(levelparallaxpiece0_484_instances))->set_visible(true);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->set_visible(true);
    }
    event_2084_21_end: ;
}
void Frames::event_func_5106()
{
    // event 2085_21
    {
        if (!(group_main_engine_1)) goto event_2085_21_end;
        if (!((frame_bottom()) >= (1600))) goto event_2085_21_end;
        if (not_always_2085_21 > loop_count) {
            not_always_2085_21 = loop_count + 2;
            goto event_2085_21_end;
        }
        not_always_2085_21 = loop_count + 2;
        ((SystemBox*)get_instance(levelparallaxpiece9_781_instances))->set_visible(true);
        ((SystemBox*)get_instance(levelparallaxpiece8_780_instances))->set_visible(true);
        ((SystemBox*)get_instance(levelparallaxpiece0_484_instances))->set_visible(false);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->set_visible(false);
    }
    event_2085_21_end: ;
}
void Frames::event_func_5107()
{
    // event 2087_21
    {
        if (!(group_main_engine_1)) goto event_2087_21_end;
        ((Active*)get_instance(levelparalaxwatersurface_7_instances))->alterables->values.set(2, ((((Active*)get_instance(levelparalaxwatersurface_7_instances))->get_y()-(frame_top()+120.0))/MathHelper()/220.0));
        ((Active*)get_instance(levelparalaxwatersurface_7_instances))->set_y_scale(get_min(2, get_abs(((Active*)get_instance(levelparalaxwatersurface_7_instances))->alterables->values.get(2))));
        ((Active*)get_instance(levelparalaxwatersurface_7_instances))->set_x(frame_left());
    }
    event_2087_21_end: ;
}
void Frames::event_func_5108()
{
    // event 2088_21
    {
        if (!(group_main_engine_1)) goto event_2088_21_end;
        if (!((((Active*)get_instance(levelparalaxwatersurface_7_instances))->alterables->values.get(2)) > (0))) goto event_2088_21_end;
        ((Active*)get_instance(levelparalaxwatersurface_7_instances))->force_frame(0);
    }
    event_2088_21_end: ;
}
void Frames::event_func_5109()
{
    // event 2089_21
    {
        if (!(group_main_engine_1)) goto event_2089_21_end;
        if (!((((Active*)get_instance(levelparalaxwatersurface_7_instances))->alterables->values.get(2)) < (0))) goto event_2089_21_end;
        ((Active*)get_instance(levelparalaxwatersurface_7_instances))->force_frame(1);
    }
    event_2089_21_end: ;
}
void Frames::event_func_5110()
{
    // event 2090_21
    {
        if (!(group_pause_1)) goto event_2090_21_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(15)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto event_2090_21_end;
        guipause_472_instances.clear_selection();
        for (ObjectIterator it(guipause_472_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (0))) { it.deselect(); continue; }
        }
        if (!guipause_472_instances.has_selection()) goto event_2090_21_end;
        player_406_instances.clear_selection();
        for (ObjectIterator it(player_406_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(8))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(9))) { it.deselect(); continue; }
        }
        if (!player_406_instances.has_selection()) goto event_2090_21_end;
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
        enemysporeprojectile_987_instances.clear_selection();
        for (ObjectIterator it(enemysporeprojectile_987_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->get_movement()->stop(false);
        }
        media.play_id(SOUND_UI_PAUSE_63, -1, 1);
        bossfireball_985_instances.clear_selection();
        for (ObjectIterator it(bossfireball_985_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->get_movement()->stop(false);
        }
        bossserpentinehead_966_instances.clear_selection();
        for (ObjectIterator it(bossserpentinehead_966_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(bosssnakehitbox_1017_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(bosssnakebody_1013_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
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
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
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
        bubblepatch_824_instances.clear_selection();
        for (ObjectIterator it(bubblepatch_824_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        mediumbubble_787_instances.clear_selection();
        for (ObjectIterator it(mediumbubble_787_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bubblenumbers_446_instances.clear_selection();
        for (ObjectIterator it(bubblenumbers_446_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        generalwaterhorizon_432_instances.clear_selection();
        for (ObjectIterator it(generalwaterhorizon_432_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_2090_21_end: ;
}
void Frames::event_func_5111()
{
    // event 2092_21
    bool or_result_2092_21 = false;
    bool or_temp_result_2092_21_0 = false;
    {
        if (!(group_pause_1)) goto or_event_2092_21_0_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(15)) == (1))) goto or_event_2092_21_0_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_2092_21_0_end;
        or_result_2092_21 = true;
        or_temp_result_2092_21_0 = true;
    }
    or_event_2092_21_0_end: ;
    // event 2092_21
    bool or_temp_result_2092_21_1 = false;
    {
        if (!(group_pause_1)) goto or_event_2092_21_1_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto or_event_2092_21_1_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto or_event_2092_21_1_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (0))) goto or_event_2092_21_1_end;
        or_result_2092_21 = true;
        or_temp_result_2092_21_1 = true;
        or_event_2092_21_1_end: ;
        if (!or_result_2092_21) goto or_final_or_event_2092_21_1_end;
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
        enemysporeprojectile_987_instances.clear_selection();
        for (ObjectIterator it(enemysporeprojectile_987_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
            ((Active*)*it)->get_movement()->start();
        }
        bossfireball_985_instances.clear_selection();
        for (ObjectIterator it(bossfireball_985_instances); !it.end(); ++it) {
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
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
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
        ((Active*)get_instance(bubblepatch_824_instances))->start_animation();
        mediumbubble_787_instances.clear_selection();
        for (ObjectIterator it(mediumbubble_787_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        bubblenumbers_446_instances.clear_selection();
        for (ObjectIterator it(bubblenumbers_446_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
        generalwaterhorizon_432_instances.clear_selection();
        for (ObjectIterator it(generalwaterhorizon_432_instances); !it.end(); ++it) {
            ((Active*)*it)->start_animation();
        }
    }
    or_final_or_event_2092_21_1_end: ;
}
void Frames::event_func_5112()
{
    // event 2101_21
    {
        if (!(group_pause_1)) goto event_2101_21_end;
        if (!((((Active*)get_instance(inputsp1_21_instances))->alterables->values.get(12)) == (1))) goto event_2101_21_end;
        if (!((((Active*)get_instance(guipause_472_instances))->alterables->values.get(0)) == (3))) goto event_2101_21_end;
        if (!((((Active*)get_instance(crystal_474_instances))->alterables->values.get(0)) == (1))) goto event_2101_21_end;
        if (!((global_values->get(1)) == (5))) goto event_2101_21_end;
        media.play_id(SOUND_UI_PAUSE_63, -1, 1);
        {
            loop_weaponpause_running = true;
            int times = int(1);
            loop_weaponpause_index = 0;
            while (loop_weaponpause_index < times) {
                loop_weaponpause_21();
                if (!loop_weaponpause_running) break;
                loop_weaponpause_index++;
            }
        }
        // {}
        // {}
    }
    event_2101_21_end: ;
}
void Frames::handle_frame_22_events()
{
    test_collisions_21();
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
    event_func_4425();
    event_func_5006();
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
    event_func_4108();
    event_func_1990();
    event_func_1991();
    event_func_1992();
    event_func_1992();
    event_func_1992();
    event_func_1992();
    event_func_1993();
    event_func_1994();
    event_func_1995();
    event_func_4937();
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
    event_func_4938();
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1_end: ;
    if (!group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1) goto group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1_end;
    event_func_2010();
    event_func_3110();
    event_func_2012();
    event_func_4939();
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
    event_func_4940();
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
    event_func_4941();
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
    event_func_4942();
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
    event_func_4945();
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
    event_func_4947();
    event_func_4948();
    event_func_3300();
    event_func_4949();
    event_func_4950();
    event_func_4951();
    event_func_4952();
    event_func_4953();
    event_func_4954();
    event_func_4955();
    event_func_4956();
    event_func_4957();
    event_func_4958();
    event_func_4959();
    event_func_4960();
    event_func_4961();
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
    event_func_3319();
    event_func_3320();
    event_func_3321();
    event_func_3322();
    event_func_3323();
    event_func_3324();
    event_func_3325();
    if (!group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1) goto group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end;
    event_func_4125();
    event_func_4126();
    event_func_4127();
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1_end: ;
    event_func_4754();
    event_func_4755();
    event_func_4756();
    event_func_4757();
    event_func_4758();
    event_func_4759();
    event_func_4760();
    event_func_4761();
    event_func_4762();
    event_func_4763();
    event_func_4764();
    event_func_4765();
    event_func_4766();
    event_func_4767();
    event_func_4768();
    event_func_4769();
    event_func_4770();
    event_func_4962();
    event_func_4963();
    event_func_4773();
    event_func_4774();
    event_func_4775();
    event_func_4776();
    event_func_4777();
    event_func_4778();
    event_func_4779();
    event_func_4780();
    event_func_4964();
    event_func_3326();
    event_func_3327();
    event_func_4965();
    event_func_4966();
    event_func_4967();
    event_func_4968();
    event_func_4969();
    event_func_4970();
    event_func_4971();
    event_func_4972();
    event_func_4973();
    event_func_4974();
    event_func_4975();
    event_func_4976();
    event_func_4977();
    event_func_4978();
    event_func_4979();
    event_func_4980();
    event_func_4981();
    event_func_4982();
    event_func_4983();
    event_func_4984();
    event_func_4985();
    event_func_4986();
    event_func_4987();
    event_func_4988();
    event_func_4989();
    event_func_4990();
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
    event_func_4991();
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
    event_func_4420();
    event_func_4421();
    event_func_4422();
    event_func_4423();
    event_func_4424();
    event_func_4426();
    event_func_4427();
    event_func_4428();
    event_func_4429();
    event_func_4430();
    event_func_4431();
    event_func_4432();
    event_func_4433();
    event_func_4434();
    event_func_4435();
    event_func_4436();
    event_func_4992();
    event_func_4993();
    event_func_4994();
    event_func_4995();
    event_func_4996();
    event_func_4997();
    event_func_4998();
    event_func_4999();
    event_func_5000();
    event_func_5001();
    event_func_5002();
    event_func_5003();
    event_func_5004();
    event_func_5005();
    event_func_5007();
    event_func_5008();
    event_func_5009();
    event_func_5010();
    event_func_5011();
    event_func_5012();
    event_func_5013();
    event_func_5014();
    event_func_5015();
    event_func_5016();
    event_func_5017();
    event_func_5018();
    event_func_5019();
    event_func_5020();
    event_func_5021();
    event_func_5022();
    event_func_5023();
    event_func_5024();
    event_func_5025();
    event_func_5026();
    event_func_5027();
    event_func_5028();
    event_func_5029();
    event_func_5030();
    event_func_5031();
    event_func_5032();
    event_func_5033();
    event_func_5034();
    event_func_5035();
    event_func_5036();
    event_func_5037();
    event_func_5038();
    event_func_5039();
    event_func_5040();
    event_func_5041();
    event_func_5042();
    event_func_5043();
    event_func_5044();
    event_func_5045();
    event_func_5046();
    event_func_5047();
    event_func_5048();
    event_func_5049();
    event_func_3334();
    event_func_3335();
    event_func_3336();
    event_func_3627();
    event_func_4211();
    event_func_4212();
    event_func_4213();
    event_func_4214();
    event_func_4215();
    event_func_4216();
    event_func_4217();
    event_func_4218();
    event_func_4219();
    event_func_4220();
    event_func_4221();
    event_func_4222();
    event_func_4223();
    event_func_4224();
    event_func_4225();
    event_func_4440();
    event_func_4441();
    event_func_4226();
    event_func_4227();
    event_func_4228();
    event_func_4229();
    event_func_4230();
    event_func_4231();
    event_func_5050();
    event_func_2802();
    if (!group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1) goto group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end;
    event_func_4562();
    event_func_5051();
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_1) goto group_main_engine_level_specific_methods_bosses_1_end;
    event_func_5052();
    if (!group_main_engine_level_specific_methods_bosses_bossinitiate_1) goto group_main_engine_level_specific_methods_bosses_bossinitiate_1_end;
    event_func_5053();
    event_func_5054();
    event_func_5055();
    group_main_engine_level_specific_methods_bosses_bossinitiate_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_snake_boss_1) goto group_main_engine_level_specific_methods_bosses_snake_boss_1_end;
    event_func_5056();
    if (!group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1) goto group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1_end;
    event_func_5057();
    event_func_5058();
    event_func_5059();
    event_func_5060();
    event_func_5061();
    event_func_5062();
    event_func_5063();
    event_func_5064();
    event_func_5065();
    event_func_5066();
    event_func_5067();
    event_func_5068();
    event_func_5069();
    event_func_5070();
    event_func_5071();
    event_func_5072();
    event_func_5073();
    event_func_5074();
    event_func_5075();
    event_func_5076();
    event_func_5077();
    group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_snake_boss_snake_hitting_1) goto group_main_engine_level_specific_methods_bosses_snake_boss_snake_hitting_1_end;
    event_func_5078();
    event_func_5079();
    event_func_5080();
    event_func_5081();
    event_func_5082();
    event_func_5083();
    event_func_5084();
    group_main_engine_level_specific_methods_bosses_snake_boss_snake_hitting_1_end: ;
    if (!group_main_engine_level_specific_methods_bosses_snake_boss_snake_defeated_1) goto group_main_engine_level_specific_methods_bosses_snake_boss_snake_defeated_1_end;
    event_func_5085();
    event_func_5086();
    event_func_5087();
    event_func_5088();
    event_func_5089();
    event_func_5090();
    event_func_5091();
    event_func_5092();
    event_func_5093();
    event_func_5094();
    event_func_5095();
    event_func_5096();
    event_func_5097();
    group_main_engine_level_specific_methods_bosses_snake_boss_snake_defeated_1_end: ;
    group_main_engine_level_specific_methods_bosses_snake_boss_1_end: ;
    group_main_engine_level_specific_methods_bosses_1_end: ;
    event_func_5098();
    event_func_5099();
    event_func_5100();
    event_func_5101();
    event_func_5102();
    event_func_5103();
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
    event_func_4331();
    event_func_4332();
    event_func_4333();
    event_func_4334();
    event_func_4335();
    event_func_4336();
    event_func_4337();
    event_func_4338();
    event_func_4339();
    event_func_4340();
    event_func_4341();
    event_func_4698();
    event_func_4699();
    event_func_4700();
    event_func_4701();
    event_func_4342();
    event_func_4343();
    event_func_4513();
    event_func_4514();
    event_func_4515();
    event_func_4516();
    event_func_4517();
    event_func_4518();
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
    event_func_5104();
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
    event_func_3589();
    event_func_5105();
    event_func_5106();
    event_func_5107();
    event_func_5108();
    event_func_5109();
    group_main_engine_1_end: ;
    if (!group_pause_1) goto group_pause_1_end;
    event_func_5110();
    event_func_5111();
    event_func_2956();
    event_func_4357();
    event_func_4358();
    event_func_4359();
    event_func_4360();
    event_func_4361();
    event_func_4362();
    event_func_4363();
    event_func_5112();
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
void Frames::handle_frame_22_pre_events()
{
    event_func_2962();
}
void Frames::event_func_5113()
{
    // event 2_21
    {
        if (!(group_main_engine_1)) goto event_2_21_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(1, 2700);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        objectcodec_371_instances.clear_selection();
        spread_value(objectcodec_371_instances, 0, 5);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, 2);
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(global_values->get(16));
            ((Active*)*it)->set_y_scale(global_values->get(17));
        }
    }
    event_2_21_end: ;
}
void Frames::event_func_5114()
{
    // event 21_21
    {
        if (!(group_main_engine_1)) goto event_21_21_end;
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
    }
    event_21_21_end: ;
}
void Frames::event_func_5115()
{
    // event 1602_21
    {
        if (!(group_main_engine_1)) goto event_1602_21_end;
        ((Active*)get_instance(switchdoor_756_instances))->alterables->values.set(1, ((Active*)get_instance(switchdoor_756_instances))->layer->index+1);
        switchdoor_756_instances.clear_selection();
        spread_value(switchdoor_756_instances, 0, 0);
        switchpressureplate_770_instances.clear_selection();
        spread_value(switchpressureplate_770_instances, 0, 0);
    }
    event_1602_21_end: ;
}
void Frames::event_func_5116()
{
    // event 1784_21
    {
        if (!(group_main_engine_1)) goto event_1784_21_end;
        levellayer0loop04_1015_instances.clear_selection();
        for (ObjectIterator it(levellayer0loop04_1015_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->outside_playfield())) { it.deselect(); continue; }
        }
        if (!levellayer0loop04_1015_instances.has_selection()) goto event_1784_21_end;
        for (ObjectIterator it(levellayer0loop04_1015_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1784_21_end: ;
}
void Frames::event_func_5117()
{
    // event 1785_21
    {
        if (!(group_main_engine_1)) goto event_1785_21_end;
        levellayer1loop03_826_instances.clear_selection();
        for (ObjectIterator it(levellayer1loop03_826_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->outside_playfield())) { it.deselect(); continue; }
        }
        if (!levellayer1loop03_826_instances.has_selection()) goto event_1785_21_end;
        for (ObjectIterator it(levellayer1loop03_826_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1785_21_end: ;
}
void Frames::event_func_5118()
{
    // event 1845_21
    {
        if (!(group_main_engine_1)) goto event_1845_21_end;
        ((SystemBox*)get_instance(levelparallaxpiece9_781_instances))->alterables->values.set(12, ((SystemBox*)get_instance(levelparallaxpiece9_781_instances))->alterables->values.get(2));
    }
    event_1845_21_end: ;
}
void Frames::event_func_5119()
{
    // event 2029_21
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_2029_21_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
    }
    event_2029_21_end: ;
}
void Frames::event_func_5120()
{
    // event 2030_21
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_2030_21_end;
        if (!((global_values->get(4)) > (0))) goto event_2030_21_end;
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
        // {}
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, string_to_number(mid_string(global_strings->get(12), (((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 26)*3+((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 27))*3, 3)));
            ((Active*)*it)->alterables->values.set(7, string_to_number(mid_string(global_strings->get(12), (((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 28)*3+((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 29))*3, 3)));
            ((Active*)*it)->alterables->values.set(8, string_to_number(mid_string(global_strings->get(12), (((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 30)*3+((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 31))*3, 3)));
            ((Active*)*it)->alterables->values.set(9, ((Active*)*it)->alterables->values.get(6)*0.1);
            ((Active*)*it)->alterables->values.set(10, ((Active*)*it)->alterables->values.get(7)*0.1);
            ((Active*)*it)->alterables->values.set(11, ((Active*)*it)->alterables->values.get(8)*0.1);
        }
    }
    event_2030_21_end: ;
}
void Frames::event_func_5121()
{
    // event 2086_21
    {
        if (!(group_main_engine_1)) goto event_2086_21_end;
        ((Active*)get_instance(levelparalaxwatersurface_7_instances))->set_x_scale(frame_right()-frame_left());
        ((Active*)get_instance(levelparalaxwatersurface_7_instances))->set_y(((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1));
    }
    event_2086_21_end: ;
}
void Frames::on_frame_22_start_events()
{
    event_func_4522();
    event_func_5113();
    event_func_2969();
    event_func_2970();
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
    event_func_5114();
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
    event_func_3615();
    event_func_3616();
    event_func_4374();
    event_func_4375();
    event_func_5115();
    event_func_5116();
    event_func_5117();
    event_func_2998();
    event_func_2999();
    event_func_5118();
    event_func_3001();
    event_func_3002();
    event_func_3003();
    event_func_4532();
    event_func_5119();
    event_func_5120();
    event_func_4535();
    event_func_4536();
    event_func_3006();
    event_func_5121();
    event_func_237();
    event_func_238();
    event_func_239();
    event_func_240();
}
void Frames::on_frame_22_init()
{
    index = 21;
    width = 12800;
    height = 3200;
    virtual_width = 12800;
    virtual_height = 3200;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_22_images();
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
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &gimmickbridgelog_429_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &gimmickcollapsingplatformleftbrick02_688_instances, &levelvalleyplatform1_957_instances, &spinninglogmask_1022_instances, NULL};
    qualifier_8.set(13, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &gimmickbridgelog_429_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &pushableblock1_550_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &gimmickcollapsingplatformleftbrick02_688_instances, &levelvalleyplatform1_957_instances, &hazardspikesup_577_instances, &hazardspikesleft_579_instances, &hazardspikesdown_578_instances, &hazardspikesright_580_instances, &spinninglogmask_1022_instances, NULL};
    qualifier_9.set(37, &qualifier_9_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&enemygansekijr_834_instances, &enemyturretus_956_instances, &enemydragonfly_962_instances, &enemycacteon_1008_instances, &bosssnakebody_1013_instances, &bosssnakehitbox_1017_instances, &enemysporepod_1023_instances, &enemystarflounder_1024_instances, NULL};
    qualifier_20.set(8, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece0_484_instances, &levelparallaxpiece1_2_instances, &levelparallaxpiece3_487_instances, &levelparallaxpiece2_486_instances, &levelparallaxpiece4_488_instances, &levelparallaxpiece5_529_instances, &levelparallaxpiece6_530_instances, &levelparallaxpiece2_879_instances, &levelparallaxpiece8_780_instances, &levelparallaxpiece9_781_instances, &levelparallaxpiece10_783_instances, &levelparallaxpiece7_782_instances, &levelparallaxpiece11_984_instances, NULL};
    qualifier_0.set(13, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle5_262_instances, &sparkle1_317_instances, &sparkle2_351_instances, &sparkle3_352_instances, &sparkle4_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &pushableblock1_550_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &hazardspikesup_577_instances, &breakablerock_969_instances, &spiraltunnelmask_976_instances, &hazardspikesleft_579_instances, &hazardspikesdown_578_instances, &hazardspikesright_580_instances, &switchdoor_756_instances, &levellayer1loop03_826_instances, &levellayer115_365_instances, &levellayer016_1014_instances, &levellayer0loop04_1015_instances, &breakablerock2_1025_instances, NULL};
    qualifier_7.set(35, &qualifier_7_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&objectcrystal_296_instances, &objectpetal_319_instances, &objectextralife_321_instances, &effectsexplosion01_326_instances, &objectkeystone_328_instances, &effectsexplosion06_329_instances, &effectsdebris_336_instances, &effectsspadeimage_338_instances, &monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &objectcodec_371_instances, &effectshade_373_instances, &playerskinmillatail_398_instances, &playerskincarolbike_399_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &playerskinsashhair_434_instances, &playerskinsash_435_instances, &playerskinspade_436_instances, &playerskincaroltail_461_instances, &playerskincarol_462_instances, &playerskinmilla_463_instances, &playerskintorquearm_466_instances, &playerskintorque_467_instances, &guiicon_471_instances, &objectfuel_547_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &enemygansekijr_834_instances, &enemyturretus_956_instances, &enemydragonfly_962_instances, &bossserpentinehead_966_instances, &bossfireball_985_instances, &enemycacteon_1008_instances, &bosssnakebody_1013_instances, &bosssnakehitbox_1017_instances, &enemysporepod_1023_instances, &enemystarflounder_1024_instances, NULL};
    qualifier_4.set(44, &qualifier_4_instances[0]);
    static ObjectList* qualifier_27_instances[] = {&spiraltunnelmask_976_instances, NULL};
    qualifier_27.set(1, &qualifier_27_instances[0]);
    static ObjectList* qualifier_21_instances[] = {&shieldwood_330_instances, &shieldearth_331_instances, &shieldflameback_332_instances, &shieldflamefront_333_instances, &shieldmagnetic_334_instances, &shieldwater_335_instances, NULL};
    qualifier_21.set(6, &qualifier_21_instances[0]);
    static ObjectList* qualifier_18_instances[] = {&mastergroupsb_402_instances, &generalanglechanger75_403_instances, NULL};
    qualifier_18.set(2, &qualifier_18_instances[0]);
    static ObjectList* qualifier_19_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, NULL};
    qualifier_19.set(12, &qualifier_19_instances[0]);
    static ObjectList* qualifier_23_instances[] = {&gimmickhangingidlesensor_758_instances, NULL};
    qualifier_23.set(1, &qualifier_23_instances[0]);
    static ObjectList* qualifier_14_instances[] = {&mastergroupsb_402_instances, &pushableblock1_550_instances, NULL};
    qualifier_14.set(2, &qualifier_14_instances[0]);
    static ObjectList* qualifier_15_instances[] = {&laddertop_374_instances, &mastergroupsb_402_instances, NULL};
    qualifier_15.set(2, &qualifier_15_instances[0]);
    static ObjectList* qualifier_16_instances[] = {&mastergroupsb_402_instances, NULL};
    qualifier_16.set(1, &qualifier_16_instances[0]);
    static ObjectList* qualifier_17_instances[] = {&mastergroupsb_402_instances, &bossfireball_985_instances, NULL};
    qualifier_17.set(2, &qualifier_17_instances[0]);
    static ObjectList* qualifier_10_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &levellayer016_1014_instances, &levellayer0loop04_1015_instances, NULL};
    qualifier_10.set(5, &qualifier_10_instances[0]);
    static ObjectList* qualifier_11_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &levellayer1loop03_826_instances, &levellayer115_365_instances, NULL};
    qualifier_11.set(5, &qualifier_11_instances[0]);
    static ObjectList* qualifier_12_instances[] = {&mastergroupsa_401_instances, &redspringupright_455_instances, &levelvalleyplatform1_957_instances, &spinninglogmask_1022_instances, NULL};
    qualifier_12.set(4, &qualifier_12_instances[0]);
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, &levelvalleyplatform1_957_instances, &levelgeyserplate_1016_instances, NULL};
    qualifier_13.set(3, &qualifier_13_instances[0]);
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
    add_object(create_levelparalaxwatersurface_986(48, 1175), 0);
    add_background_object(create_dvbackwall_884(9888, 1136), 1);
    add_background_object(create_dvbackwall_884(9880, 1008), 1);
    add_background_object(create_dvbackwall_884(9968, 976), 1);
    add_background_object(create_dvbackwall_884(9968, 1168), 1);
    add_background_object(create_dvbackwall_884(2968, 968), 1);
    add_background_object(create_spiraltunnel2_888(9944, 1160), 1);
    add_background_object(create_dvtree6_889(4624, 1016), 2);
    add_background_object(create_dvtree6_889(4720, 1032), 2);
    add_background_object(create_dvhandlebar_890(4624, 1048), 2);
    add_background_object(create_dvhandlebar_890(4704, 1048), 2);
    add_background_object(create_dvhandlebar_890(4784, 1048), 2);
    add_background_object(create_dvbackwall_884(10200, 2440), 2);
    add_background_object(create_dvtree6_889(10216, 2528), 2);
    add_background_object(create_dvtree6_889(10296, 2504), 2);
    add_background_object(create_dvhandlebar_890(10328, 2536), 2);
    add_background_object(create_dvtree6_889(3920, 1184), 2);
    add_background_object(create_dvhandlebar_890(4008, 1216), 2);
    add_background_object(create_dvhandlebar_890(4088, 1216), 2);
    add_background_object(create_dvhandlebar_890(4168, 1216), 2);
    add_background_object(create_dvhandlebar_890(4248, 1216), 2);
    add_background_object(create_dvtree4_892(5416, 536), 2);
    add_background_object(create_dvtree5_897(4256, 1480), 2);
    add_background_object(create_dvtree5_897(3464, 1488), 2);
    add_background_object(create_dvtree5_897(3848, 1544), 2);
    add_background_object(create_dvbackwall_884(6096, 1496), 2);
    add_background_object(create_dvtree5_897(6064, 1552), 2);
    add_background_object(create_dvtree5_897(5912, 1296), 2);
    add_background_object(create_dvbackwall_884(9104, 2368), 2);
    add_background_object(create_dvtree5_897(9304, 2464), 2);
    add_background_object(create_dvtree5_897(9920, 2656), 2);
    add_background_object(create_dvtree5_897(9784, 2624), 2);
    add_background_object(create_dvtree5_897(10448, 2456), 2);
    add_background_object(create_dvtree5_897(10704, 2560), 2);
    add_background_object(create_dvtree5_897(11016, 2640), 2);
    add_background_object(create_dvtree5_897(11120, 2664), 2);
    add_background_object(create_dvtree5_897(11928, 2616), 2);
    add_background_object(create_dvtree5_897(12280, 2616), 2);
    add_background_object(create_dvtree5_897(12432, 2296), 2);
    add_background_object(create_dvbackwall_884(12544, 2360), 2);
    add_background_object(create_dvtree5_897(12552, 2480), 2);
    add_background_object(create_dvbackrock1_900(8968, 320), 2);
    add_background_object(create_dvsapling_989(9688, 2640), 2);
    add_background_object(create_dvsapling_989(9640, 2664), 2);
    add_background_object(create_dvsapling_989(9488, 2640), 2);
    add_background_object(create_dvrockceiling_909(2936, 1000), 2);
    add_background_object(create_dvbackwall_884(624, 800), 2);
    add_background_object(create_dvbackrock2_908(744, 816), 2);
    add_background_object(create_dvrockedge1_923(704, 896), 2);
    add_background_object(create_dvrockslope4_919(736, 896), 2);
    add_background_object(create_dvtree4_892(576, 640), 2);
    add_background_object(create_dvbackrock3_899(6672, 864), 2);
    add_background_object(create_dvwall9_907(6664, 896), 2);
    add_background_object(create_dvbackrock1_900(208, 640), 2);
    add_background_object(create_dvtree1_911(10480, 1344), 2);
    add_background_object(create_dvbackrock1_900(9656, 960), 2);
    add_background_object(create_dvcoral5_990(10600, 2704), 2);
    add_background_object(create_dvcoral6_991(10552, 2712), 2);
    add_background_object(create_dvcoral6_991(10528, 2736), 2);
    add_background_object(create_dvbackwall_884(10200, 2632), 2);
    add_background_object(create_dvcoral5_990(10096, 2696), 2);
    add_background_object(create_dvcoral6_991(10072, 2728), 2);
    add_background_object(create_dvcoral6_991(10216, 2728), 2);
    add_background_object(create_dvcoral5_990(10312, 2712), 2);
    add_background_object(create_dvcoral6_991(10336, 2744), 2);
    add_background_object(create_dvcoral6_991(11712, 2928), 2);
    add_background_object(create_dvcoral5_990(11640, 2880), 2);
    add_background_object(create_dvcoral2_992(11560, 2840), 2);
    add_background_object(create_dvcoral1_993(11536, 2880), 2);
    add_background_object(create_dvcoral6_991(11664, 2888), 2);
    add_background_object(create_dvcoral5_990(11680, 2912), 2);
    add_background_object(create_dvcoral5_990(11440, 2888), 2);
    add_background_object(create_dvcoral6_991(11488, 2912), 2);
    add_background_object(create_dvcoral5_990(12304, 2800), 2);
    add_background_object(create_dvcoral6_991(12328, 2776), 2);
    add_background_object(create_dvcoral6_991(12200, 2904), 2);
    add_background_object(create_dvcoral5_990(11936, 2808), 2);
    add_background_object(create_dvcoral3_994(12208, 2952), 2);
    add_background_object(create_dvcoral3_994(12088, 2960), 2);
    add_background_object(create_dvcoral4_995(11896, 2888), 2);
    add_background_object(create_dvcoral2_992(11984, 2832), 2);
    add_background_object(create_dvcoral1_993(11728, 2912), 2);
    add_background_object(create_dvbackrock3_899(11912, 2880), 2);
    add_background_object(create_dvbackrock1_900(12304, 2792), 2);
    add_background_object(create_dvbackrock3_899(12248, 2880), 2);
    add_background_object(create_dvbackrock2_908(12576, 1880), 2);
    add_background_object(create_dvtree3_915(12384, 2528), 2);
    add_background_object(create_dvtree1_911(12312, 2576), 2);
    add_background_object(create_dvtree3_915(12176, 2520), 2);
    add_background_object(create_dvtree1_911(11968, 2552), 2);
    add_background_object(create_dvtree3_915(11816, 2528), 2);
    add_background_object(create_dvbackrock3_899(11832, 2640), 2);
    add_background_object(create_dvbackwall_884(12568, 1992), 2);
    add_background_object(create_dvtree6_889(12584, 2000), 2);
    add_background_object(create_dvtree6_889(12680, 2016), 2);
    add_background_object(create_dvrockceiling_909(12328, 2720), 2);
    add_background_object(create_dvbackrock2_908(4680, 552), 2);
    add_background_object(create_dvtree5_897(4272, 408), 2);
    add_background_object(create_dvtree6_889(4256, 464), 2);
    add_background_object(create_dvtree6_889(4536, 520), 2);
    add_background_object(create_dvtree6_889(4320, 464), 2);
    add_background_object(create_levelbackdrop02_893(4912, 784), 2);
    add_background_object(create_levelbackdrop02_893(4848, 784), 2);
    add_background_object(create_dvwalledge2_996(11776, 2976), 2);
    add_background_object(create_dvbackrock2_908(11520, 2888), 2);
    add_background_object(create_dvbackrock1_900(11296, 2856), 2);
    add_background_object(create_dvtree3_915(10472, 2352), 2);
    add_background_object(create_dvtree1_911(11296, 2560), 2);
    add_background_object(create_dvtree3_915(11168, 2504), 2);
    add_background_object(create_dvbackrock2_908(11200, 2624), 2);
    add_background_object(create_dvtree1_911(11112, 2560), 2);
    add_background_object(create_dvbackrock1_900(10664, 2528), 2);
    add_background_object(create_dvtree1_911(10776, 2448), 2);
    add_background_object(create_dvtree3_915(10936, 2520), 2);
    add_background_object(create_dvtree5_897(10128, 2424), 2);
    add_background_object(create_dvtree5_897(10088, 2464), 2);
    add_background_object(create_dvbackrock3_899(10472, 1464), 2);
    add_background_object(create_dvtree1_911(10264, 1336), 2);
    add_background_object(create_dvtree3_915(10112, 1408), 2);
    add_background_object(create_dvtree1_911(9848, 2560), 2);
    add_background_object(create_dvtree3_915(9696, 2520), 2);
    add_background_object(create_dvbackwall_884(9104, 2176), 2);
    add_background_object(create_dvtree6_889(9312, 2232), 2);
    add_background_object(create_dvtree6_889(9384, 2240), 2);
    add_background_object(create_dvtree6_889(10088, 2512), 2);
    add_background_object(create_dvtree6_889(10472, 2512), 2);
    add_background_object(create_dvtree6_889(10392, 2528), 2);
    add_background_object(create_dvtree6_889(10168, 2504), 2);
    add_background_object(create_dvbackwall_884(10200, 2248), 2);
    add_background_object(create_levelbackdrop9_896(11320, 2720), 2);
    add_background_object(create_levelbackdrop02_893(11096, 2736), 2);
    add_background_object(create_levelbackdrop12_898(11120, 2712), 2);
    add_background_object(create_dvwall3_891(10680, 1760), 2);
    add_background_object(create_dvbackrock1_900(9856, 672), 2);
    add_background_object(create_dvbackwall_884(9880, 816), 2);
    add_background_object(create_levelbackdrop02_893(10168, 2464), 2);
    add_background_object(create_levelbackdrop02_893(10232, 2464), 2);
    add_background_object(create_levelbackdrop02_893(10296, 2464), 2);
    add_background_object(create_levelbackdrop02_893(10360, 2464), 2);
    add_background_object(create_dvwall2_904(9784, 1104), 2);
    add_background_object(create_levelbackdrop02_893(9864, 1296), 2);
    add_background_object(create_levelbackdrop02_893(9840, 2688), 2);
    add_background_object(create_levelbackdrop02_893(9904, 2688), 2);
    add_background_object(create_levelbackdrop02_893(9776, 2680), 2);
    add_background_object(create_dvceilingcurveleft_997(9816, 1360), 2);
    add_background_object(create_levelbackdrop02_893(9664, 1032), 2);
    add_background_object(create_levelbackdrop13_902(9728, 1032), 2);
    add_background_object(create_dvwall1_501(9560, 1096), 2);
    add_background_object(create_dvwall6_903(9560, 904), 2);
    add_background_object(create_dvtree2_901(9248, 736), 2);
    add_background_object(create_dvbackrock2_908(8200, 808), 2);
    add_background_object(create_dvtree4_892(8544, 712), 2);
    add_background_object(create_dvgeyserback_998(8640, 776), 2);
    add_background_object(create_dvgeyserback_998(8352, 744), 2);
    add_background_object(create_dvbackrock3_899(4376, 896), 2);
    add_background_object(create_dvtree2_901(4424, 712), 2);
    add_background_object(create_dvbackrock1_900(7104, 1088), 2);
    add_background_object(create_dvbackrock1_900(6832, 1088), 2);
    add_background_object(create_dvbackrock3_899(6312, 856), 2);
    add_background_object(create_dvbackrock2_908(6568, 1048), 2);
    add_background_object(create_dvbackrock1_900(6632, 1088), 2);
    add_background_object(create_dvtree5_897(6600, 1128), 2);
    add_background_object(create_dvtree5_897(6696, 1168), 2);
    add_background_object(create_dvtree4_892(6704, 712), 2);
    add_background_object(create_levelbackdrop10_916(7328, 1176), 2);
    add_background_object(create_dvwall7_910(7384, 1096), 2);
    add_background_object(create_dvbackwall_884(7872, 936), 2);
    add_background_object(create_dvwall1_501(8024, 912), 2);
    add_background_object(create_levelbackdrop02_893(8000, 888), 2);
    add_background_object(create_levelbackdrop02_893(7936, 888), 2);
    add_background_object(create_levelbackdrop02_893(7872, 888), 2);
    add_background_object(create_levelbackdrop02_893(8000, 952), 2);
    add_background_object(create_levelbackdrop02_893(7936, 952), 2);
    add_background_object(create_levelbackdrop02_893(7872, 952), 2);
    add_background_object(create_dvwall1_501(7256, 1224), 2);
    add_background_object(create_dvwall1_501(7256, 1416), 2);
    add_background_object(create_dvwall1_501(7512, 1104), 2);
    add_background_object(create_dvwall1_501(7512, 1296), 2);
    add_background_object(create_dvtree6_889(6976, 944), 2);
    add_background_object(create_levelbackdrop02_893(6792, 960), 2);
    add_background_object(create_levelbackdrop02_893(6848, 896), 2);
    add_background_object(create_levelbackdrop02_893(6912, 896), 2);
    add_background_object(create_levelbackdrop02_893(6976, 896), 2);
    add_background_object(create_dvwall1_501(6232, 912), 2);
    add_background_object(create_levelbackdrop02_893(6520, 1024), 2);
    add_background_object(create_levelbackdrop02_893(6520, 1088), 2);
    add_background_object(create_dvtree5_897(6968, 1192), 2);
    add_background_object(create_dvbackrock2_908(5928, 864), 2);
    add_background_object(create_dvtree4_892(5760, 752), 2);
    add_background_object(create_dvbackrock3_899(5824, 912), 2);
    add_background_object(create_dvbackwall_884(5344, 832), 2);
    add_background_object(create_dvtree6_889(5528, 816), 2);
    add_background_object(create_dvtree6_889(5616, 800), 2);
    add_background_object(create_dvbackwall_884(5344, 1024), 2);
    add_background_object(create_dvbackrock3_899(5472, 1096), 2);
    add_background_object(create_dvtree5_897(5696, 1304), 2);
    add_background_object(create_dvbackwall_884(5344, 1456), 2);
    add_background_object(create_dvtree1_911(5472, 1456), 2);
    add_background_object(create_dvbackwall_884(5672, 1352), 2);
    add_background_object(create_dvtree1_911(6024, 1488), 2);
    add_background_object(create_levelbackdrop02_893(5600, 728), 2);
    add_background_object(create_levelbackdrop12_898(5664, 736), 2);
    add_background_object(create_levelbackdrop9_896(5736, 776), 2);
    add_background_object(create_levelbackdrop02_893(5672, 776), 2);
    add_background_object(create_levelbackdrop10_916(5344, 792), 2);
    add_background_object(create_dvbackwall_884(6096, 1112), 2);
    add_background_object(create_dvbackwall_884(6096, 1304), 2);
    add_background_object(create_levelbackdrop8_912(5816, 1000), 2);
    add_background_object(create_dvrockceiling_909(5976, 1136), 2);
    add_background_object(create_levelbackdrop13_902(4976, 784), 2);
    add_background_object(create_dvwall6_903(2888, 520), 2);
    add_background_object(create_dvwall6_903(1256, 768), 2);
    add_background_object(create_dvwall6_903(5080, 1288), 2);
    add_background_object(create_dvwall6_903(5864, 1496), 2);
    add_background_object(create_dvwall6_903(4848, 672), 2);
    add_background_object(create_levelbackdrop9_896(6000, 1352), 2);
    add_background_object(create_dvrockceiling_909(6000, 1360), 2);
    add_background_object(create_dvbackwall_884(5344, 1264), 2);
    add_background_object(create_dvwall1_501(5976, 1608), 2);
    add_background_object(create_dvfloorcurvesmallright_906(6168, 1536), 2);
    add_background_object(create_dvwall1_501(5424, 1160), 2);
    add_background_object(create_dvwall3_891(5736, 1488), 2);
    add_background_object(create_dvwall7_910(5608, 1480), 2);
    add_background_object(create_dvwall1_501(5464, 1608), 2);
    add_background_object(create_dvbackrock2_908(5208, 1456), 2);
    add_background_object(create_dvwall1_501(4984, 1608), 2);
    add_background_object(create_dvwall1_501(4968, 1416), 2);
    add_background_object(create_levelbackdrop02_893(4344, 952), 2);
    add_background_object(create_levelbackdrop8_912(4280, 952), 2);
    add_background_object(create_levelbackdrop7_935(4064, 912), 2);
    add_background_object(create_dvbackwall_884(3792, 904), 2);
    add_background_object(create_dvceilingoverlay_933(3936, 1192), 2);
    add_background_object(create_dvwall2_904(3960, 1016), 2);
    add_background_object(create_dvbackwall_884(3208, 1384), 2);
    add_background_object(create_levelbackdrop02_893(3192, 1416), 2);
    add_background_object(create_levelbackdrop7_935(5080, 800), 2);
    add_background_object(create_levelbackdrop7_935(5288, 800), 2);
    add_background_object(create_levelbackdrop02_893(5048, 1296), 2);
    add_background_object(create_dvtree5_897(4128, 1136), 2);
    add_background_object(create_dvbackwall_884(3792, 712), 2);
    add_background_object(create_dvflatceiling_999(4088, 624), 2);
    add_background_object(create_dvflatceiling_999(4144, 1192), 2);
    add_background_object(create_levelbackdrop02_893(4024, 952), 2);
    add_background_object(create_levelbackdrop02_893(3960, 952), 2);
    add_background_object(create_dvwall1_501(4792, 1312), 2);
    add_background_object(create_dvrockceiling_909(4056, 1192), 2);
    add_background_object(create_dvrockceiling_909(4184, 1192), 2);
    add_background_object(create_dvrockceiling_909(4248, 1192), 2);
    add_background_object(create_dvtree6_889(3616, 1176), 2);
    add_background_object(create_dvtree6_889(3496, 1200), 2);
    add_background_object(create_dvtree6_889(3432, 1184), 2);
    add_background_object(create_dvwall1_501(3704, 632), 2);
    add_background_object(create_dvwall1_501(1888, 1280), 2);
    add_background_object(create_dvwall1_501(1912, 1344), 2);
    add_background_object(create_dvwall1_501(1632, 1280), 2);
    add_background_object(create_dvbackrock3_899(4552, 1384), 2);
    add_background_object(create_dvtree5_897(4496, 1392), 2);
    add_background_object(create_dvwall1_501(4472, 1432), 2);
    add_background_object(create_dvtree3_915(4008, 1496), 2);
    add_background_object(create_dvbackrock3_899(4152, 1504), 2);
    add_background_object(create_dvtree1_911(4112, 1408), 2);
    add_background_object(create_dvbackrock2_908(3528, 1480), 2);
    add_background_object(create_dvbackrock3_899(3728, 1560), 2);
    add_background_object(create_dvtree3_915(3728, 1448), 2);
    add_background_object(create_dvtree1_911(3664, 1480), 2);
    add_background_object(create_dvtree1_911(3448, 1384), 2);
    add_background_object(create_dvbackwall_884(3208, 1192), 2);
    add_background_object(create_dvbackwall_884(3208, 1000), 2);
    add_background_object(create_levelbackdrop02_893(4296, 1544), 2);
    add_background_object(create_levelbackdrop09_917(4104, 1560), 2);
    add_background_object(create_levelbackdrop02_893(4168, 1544), 2);
    add_background_object(create_levelbackdrop02_893(4232, 1544), 2);
    add_background_object(create_dvwall1_501(3704, 1608), 2);
    add_background_object(create_dvwall1_501(3960, 1608), 2);
    add_background_object(create_dvtree5_897(2448, 1072), 2);
    add_background_object(create_dvbackrock1_900(2616, 1024), 2);
    add_background_object(create_dvtree5_897(2608, 1088), 2);
    add_background_object(create_dvbackrock2_908(2496, 1056), 2);
    add_background_object(create_dvbackrock3_899(2680, 1112), 2);
    add_background_object(create_dvbackrock3_899(2544, 1096), 2);
    add_background_object(create_dvbackrock3_899(2776, 496), 2);
    add_background_object(create_dvbackrock1_900(3328, 680), 2);
    add_background_object(create_dvbackrock2_908(2984, 856), 2);
    add_background_object(create_levelbackdrop02_893(2952, 616), 2);
    add_background_object(create_levelbackdrop02_893(2888, 616), 2);
    add_background_object(create_levelbackdrop13_902(3016, 616), 2);
    add_background_object(create_dvwall9_907(2760, 552), 2);
    add_background_object(create_dvwalledge1_905(3376, 808), 2);
    add_background_object(create_dvbackwall_884(1784, 904), 2);
    add_background_object(create_dvbackwall_884(1640, 912), 2);
    add_background_object(create_dvbackwall_884(1712, 840), 2);
    add_background_object(create_dvbackwall_884(1712, 1032), 2);
    add_background_object(create_dvbackrock3_899(1640, 552), 2);
    add_background_object(create_dvbackrock3_899(1600, 576), 2);
    add_background_object(create_dvbackrock3_899(1680, 584), 2);
    add_background_object(create_dvbackrock1_900(1760, 640), 2);
    add_background_object(create_dvtree5_897(1832, 704), 2);
    add_background_object(create_levelbackdrop02_893(3064, 952), 2);
    add_background_object(create_levelbackdrop02_893(3128, 952), 2);
    add_background_object(create_levelbackdrop02_893(3000, 952), 2);
    add_background_object(create_levelbackdrop02_893(2936, 952), 2);
    add_background_object(create_dvwalledge2_996(2552, 1128), 2);
    add_background_object(create_levelbackdrop02_893(2312, 960), 2);
    add_background_object(create_dvtree4_892(1336, 824), 2);
    add_background_object(create_dvbackrock1_900(1304, 832), 2);
    add_background_object(create_dvbackrock1_900(1392, 904), 2);
    add_background_object(create_dvbackrock3_899(1440, 1024), 2);
    add_background_object(create_dvtree5_897(1984, 1048), 2);
    add_background_object(create_dvbackrock2_908(1520, 1000), 2);
    add_background_object(create_dvtree5_897(1904, 1024), 2);
    add_background_object(create_dvtree5_897(1768, 1064), 2);
    add_background_object(create_dvtree5_897(1848, 1040), 2);
    add_background_object(create_dvtree6_889(1720, 832), 2);
    add_background_object(create_dvtree6_889(1928, 872), 2);
    add_background_object(create_dvtree6_889(1632, 880), 2);
    add_background_object(create_dvtree6_889(1672, 840), 2);
    add_background_object(create_dvtree6_889(1864, 824), 2);
    add_background_object(create_dvwalledge2_996(1976, 896), 2);
    add_background_object(create_dvwalledge1_905(1688, 896), 2);
    add_background_object(create_dvwall2_904(1128, 784), 2);
    add_background_object(create_dvbackrock3_899(888, 1176), 2);
    add_background_object(create_dvtree5_897(864, 1160), 2);
    add_background_object(create_dvbackrock3_899(808, 1160), 2);
    add_background_object(create_dvtree4_892(952, 904), 2);
    add_background_object(create_dvtree2_901(312, 912), 2);
    add_background_object(create_dvbackwall_884(624, 992), 2);
    add_background_object(create_dvbackrock1_900(504, 1032), 2);
    add_background_object(create_dvtree5_897(512, 1096), 2);
    add_background_object(create_levelbackdrop02_893(512, 1096), 2);
    add_background_object(create_dvwall1_501(1120, 1280), 2);
    add_background_object(create_dvwall1_501(1064, 1088), 2);
    add_background_object(create_dvwall3_891(1056, 1216), 2);
    add_background_object(create_levelbackdrop02_893(832, 1128), 2);
    add_background_object(create_levelbackdrop02_893(832, 1192), 2);
    add_background_object(create_levelbackdrop12_898(816, 1096), 2);
    add_background_object(create_levelbackdrop12_898(768, 1080), 2);
    add_background_object(create_levelbackdrop02_893(704, 1128), 2);
    add_background_object(create_levelbackdrop02_893(704, 1064), 2);
    add_background_object(create_dvwall1_501(800, 1216), 2);
    add_background_object(create_dvwall1_501(544, 1160), 2);
    add_background_object(create_dvtree6_889(1776, 816), 2);
    add_background_object(create_dvwall8_895(1968, 832), 2);
    add_background_object(create_levelbackdrop12_898(1512, 1056), 2);
    add_background_object(create_levelbackdrop02_893(1448, 1056), 2);
    add_background_object(create_levelbackdrop02_893(1384, 992), 2);
    add_background_object(create_levelbackdrop02_893(1352, 928), 2);
    add_background_object(create_dvwall1_501(288, 1088), 2);
    add_background_object(create_dvwall1_501(0, 576), 2);
    add_background_object(create_dvbackwall_884(-40, 960), 2);
    add_background_object(create_dvwall1_501(32, 1024), 2);
    add_background_object(create_dvwall1_501(32, 1216), 2);
    add_background_object(create_dvwall1_501(1128, 896), 2);
    add_background_object(create_dvwall1_501(1384, 1088), 2);
    add_background_object(create_dvwall1_501(1640, 1088), 2);
    add_background_object(create_dvwall3_891(-96, 1024), 2);
    add_background_object(create_dvwall3_891(-96, 1216), 2);
    add_background_object(create_dvhalfpipe2_886(7648, 696), 2);
    add_background_object(create_dvrockslope4_919(0, 1008), 2);
    add_background_object(create_dvrockslope4_918(128, 1008), 2);
    add_background_object(create_dvbackwall_884(-40, 768), 2);
    add_background_object(create_dvrockceiling_909(0, 752), 2);
    add_background_object(create_dvceilingoverlay_933(0, 760), 2);
    add_background_object(create_dvrockslope4_918(-120, 1008), 2);
    add_background_object(create_dvwalledge2_996(272, 1024), 2);
    add_background_object(create_dvrockedge2_922(256, 1008), 2);
    add_background_object(create_dvwall6_1000(232, 1088), 2);
    add_background_object(create_dvrockedge1_923(256, 1088), 2);
    add_background_object(create_levelbackdrop14_1001(1384, 864), 2);
    add_background_object(create_dvwall4_504(1272, 880), 2);
    add_background_object(create_dvwall6_1000(1304, 992), 2);
    add_background_object(create_dvwall2_904(2184, 960), 2);
    add_background_object(create_levelbackdrop02_893(1864, 1088), 2);
    add_background_object(create_levelbackdrop02_893(1928, 1088), 2);
    add_background_object(create_levelbackdrop02_893(1992, 1088), 2);
    add_background_object(create_levelbackdrop02_893(2056, 1088), 2);
    add_background_object(create_levelbackdrop02_893(2120, 1088), 2);
    add_background_object(create_dvwall1_501(1896, 1152), 2);
    add_background_object(create_dvwall1_501(2120, 1152), 2);
    add_background_object(create_dvwall6_1000(1816, 1088), 2);
    add_background_object(create_dvwall6_1000(1824, 1176), 2);
    add_background_object(create_dvwall4_504(1936, 1136), 2);
    add_background_object(create_dvwall4_504(2032, 1136), 2);
    add_background_object(create_dvwall4_504(2144, 1136), 2);
    add_background_object(create_dvfloorcurvesmallright_906(2120, 1024), 2);
    add_background_object(create_dvwall6_1000(2168, 1056), 2);
    add_background_object(create_dvwalledge1_905(2184, 984), 2);
    add_background_object(create_dvrockedge2_922(2104, 1088), 2);
    add_background_object(create_dvwalledge1_905(2184, 960), 2);
    add_background_object(create_dvrockedge1_923(2184, 944), 2);
    add_background_object(create_levelbackdrop14_1001(1416, 928), 2);
    add_background_object(create_levelbackdrop13_902(1448, 992), 2);
    add_background_object(create_dvwall4_504(1368, 1048), 2);
    add_background_object(create_dvrockslope4_918(1592, 1080), 2);
    add_background_object(create_dvrockslope4_919(1720, 1080), 2);
    add_background_object(create_dvrockslope4_918(1848, 1080), 2);
    add_background_object(create_dvrockslope4_919(1976, 1080), 2);
    add_background_object(create_dvwall6_1000(1440, 1080), 2);
    add_background_object(create_dvrockedge1_923(1560, 1088), 2);
    add_background_object(create_dvceilingcurveleft_997(1712, 832), 2);
    add_background_object(create_dvceilingcurveright_1002(1840, 832), 2);
    add_background_object(create_dvwall9_907(1584, 832), 2);
    add_background_object(create_dvwall1_501(288, 1280), 2);
    add_background_object(create_dvwall9_907(1096, 792), 2);
    add_background_object(create_levelbackdrop7_935(880, 744), 2);
    add_background_object(create_levelbackdrop7_935(1088, 744), 2);
    add_background_object(create_dvrockedge1_923(1096, 776), 2);
    add_background_object(create_dvwalledge2_996(240, 704), 2);
    add_background_object(create_dvrockceiling_909(128, 752), 2);
    add_background_object(create_dvceilingoverlay_933(128, 760), 2);
    add_background_object(create_dvwalledge2_996(240, 640), 2);
    add_background_object(create_dvwalledge2_996(240, 576), 2);
    add_background_object(create_dvwall1_501(0, 384), 2);
    add_background_object(create_dvwalledge2_996(240, 512), 2);
    add_background_object(create_dvwalledge2_996(240, 448), 2);
    add_background_object(create_dvwalledge2_996(240, 384), 2);
    add_background_object(create_dvwalledge1_905(1128, 864), 2);
    add_background_object(create_dvwalledge1_905(1128, 928), 2);
    add_background_object(create_dvwalledge1_905(1128, 1024), 2);
    add_background_object(create_levelbackdrop02_893(712, 792), 2);
    add_background_object(create_levelbackdrop02_893(712, 856), 2);
    add_background_object(create_dvwall9_907(584, 792), 2);
    add_background_object(create_dvwall8_895(776, 792), 2);
    add_background_object(create_dvwall4_504(680, 792), 2);
    add_background_object(create_dvrockedge2_922(872, 776), 2);
    add_background_object(create_dvrockslope4_918(616, 768), 2);
    add_background_object(create_dvrockslope4_919(744, 768), 2);
    add_background_object(create_dvrockedge1_923(584, 776), 2);
    add_background_object(create_dvfloorcurvesmallright_906(1000, 1144), 2);
    add_background_object(create_dvrockedge2_922(672, 1152), 2);
    add_background_object(create_dvrockedge1_923(896, 1208), 2);
    add_background_object(create_dvwall4_504(736, 1112), 2);
    add_background_object(create_dvrockslope11_924(736, 1048), 2);
    add_background_object(create_dvwall6_1000(696, 1224), 2);
    add_background_object(create_dvwalledge1_905(704, 1112), 2);
    add_background_object(create_dvwalledge1_905(704, 1056), 2);
    add_background_object(create_dvrockedge1_923(704, 1048), 2);
    add_background_object(create_dvwalledge2_996(880, 1152), 2);
    add_background_object(create_dvwalledge2_996(880, 1120), 2);
    add_background_object(create_dvrockedge2_922(864, 1112), 2);
    add_background_object(create_dvwall4_504(1024, 1200), 2);
    add_background_object(create_dvwall1_501(544, 1352), 2);
    add_background_object(create_dvwalledge1_905(1128, 976), 2);
    add_background_object(create_dvrockedge2_922(992, 1208), 2);
    add_background_object(create_dvrockslope1_914(928, 1208), 2);
    add_background_object(create_dvwall4_504(1128, 1056), 2);
    add_background_object(create_dvrockedge2_922(1096, 1072), 2);
    add_background_object(create_dvwalledge1_905(1064, 1080), 2);
    add_background_object(create_dvwalledge1_905(1064, 1112), 2);
    add_background_object(create_dvrockedge1_923(1064, 1072), 2);
    add_background_object(create_dvwall6_1000(432, 1104), 2);
    add_background_object(create_dvwall4_504(472, 1208), 2);
    add_background_object(create_dvrockedge1_923(576, 1152), 2);
    add_background_object(create_dvrockslope1_914(608, 1152), 2);
    add_background_object(create_dvwalledge2_996(560, 1096), 2);
    add_background_object(create_dvrockedge2_922(544, 1080), 2);
    add_background_object(create_dvwall4_504(1160, 864), 2);
    add_background_object(create_dvwall6_1000(1176, 784), 2);
    add_background_object(create_dvrockslope4_918(1128, 768), 2);
    add_background_object(create_dvrockslope7_1003(1256, 768), 2);
    add_background_object(create_dvwall4_504(1288, 1072), 2);
    add_background_object(create_dvwall6_1000(1280, 1160), 2);
    add_background_object(create_dvwall1_501(1584, 640), 2);
    add_background_object(create_dvwall6_1000(1592, 736), 2);
    add_background_object(create_levelbackdrop02_893(1840, 768), 2);
    add_background_object(create_levelbackdrop02_893(1904, 768), 2);
    add_background_object(create_levelbackdrop02_893(1968, 768), 2);
    add_background_object(create_levelbackdrop02_893(2032, 768), 2);
    add_background_object(create_dvfloorcurvesmallleft_936(1840, 688), 2);
    add_background_object(create_dvwalledge2_996(1824, 640), 2);
    add_background_object(create_dvwalledge2_996(1824, 656), 2);
    add_background_object(create_dvwall4_504(1944, 768), 2);
    add_background_object(create_dvrockedge1_923(1904, 752), 2);
    add_background_object(create_dvrockedge2_922(2064, 760), 2);
    add_background_object(create_dvrockslope4_919(1936, 752), 2);
    add_background_object(create_dvwall6_1000(1720, 704), 2);
    add_background_object(create_dvwalledge1_905(1584, 640), 2);
    add_background_object(create_dvwalledge1_905(1584, 704), 2);
    add_background_object(create_dvwalledge1_905(1584, 768), 2);
    add_background_object(create_dvrockedge2_922(1808, 632), 2);
    add_background_object(create_dvrockslope4_919(1680, 624), 2);
    add_background_object(create_dvrockedge1_923(1584, 624), 2);
    add_background_object(create_dvrockslope1_914(1616, 624), 2);
    add_background_object(create_levelbackdrop02_893(2312, 1088), 2);
    add_background_object(create_levelbackdrop02_893(2312, 1024), 2);
    add_background_object(create_dvwall4_504(2232, 968), 2);
    add_background_object(create_dvrockslope4_919(2216, 944), 2);
    add_background_object(create_dvwall1_501(2376, 1144), 2);
    add_background_object(create_dvwall1_501(2632, 1152), 2);
    add_background_object(create_dvwall4_504(2248, 1080), 2);
    add_background_object(create_dvwalledge2_996(2360, 1088), 2);
    add_background_object(create_dvwalledge2_996(2360, 1024), 2);
    add_background_object(create_dvwalledge2_996(2360, 960), 2);
    add_background_object(create_dvrockedge2_922(2344, 952), 2);
    add_background_object(create_dvladder_932(2376, 952), 2);
    add_background_object(create_dvladder_932(2376, 984), 2);
    add_background_object(create_dvladder_932(2376, 1016), 2);
    add_background_object(create_dvladder_932(2376, 1048), 2);
    add_background_object(create_dvrockedge1_923(2376, 1128), 2);
    add_background_object(create_dvrockslope4_918(2408, 1120), 2);
    add_background_object(create_dvrockedge2_922(2536, 1120), 2);
    add_background_object(create_dvrockslope2_928(2728, 1144), 2);
    add_background_object(create_dvrockedge2_922(2856, 1144), 2);
    add_background_object(create_dvwall1_501(2936, 1152), 2);
    add_background_object(create_dvwall1_501(2936, 1344), 2);
    add_background_object(create_dvwall1_501(2936, 1536), 2);
    add_background_object(create_dvwall1_501(2680, 1344), 2);
    add_background_object(create_dvwalledge1_905(2936, 1160), 2);
    add_background_object(create_dvrockedge1_923(2936, 1144), 2);
    add_background_object(create_dvwall4_504(2848, 1184), 2);
    add_background_object(create_dvrockedge1_923(2880, 1176), 2);
    add_background_object(create_dvrockedge2_922(2912, 1176), 2);
    add_background_object(create_dvwall6_1000(2848, 1280), 2);
    add_background_object(create_dvwall1_501(2424, 1344), 2);
    add_background_object(create_dvwall1_501(2168, 1344), 2);
    add_background_object(create_dvrockslope2_928(2968, 1144), 2);
    add_background_object(create_dvrockslope4_918(2968, 936), 2);
    add_background_object(create_dvrockedge2_922(3160, 936), 2);
    add_background_object(create_dvrockslope1_914(3096, 936), 2);
    add_background_object(create_dvwall1_501(3192, 824), 2);
    add_background_object(create_dvwall4_504(2584, 1240), 2);
    add_background_object(create_dvwall6_1000(2568, 1168), 2);
    add_background_object(create_dvrockslope2_928(2600, 1144), 2);
    add_background_object(create_dvrockedge1_923(2568, 1144), 2);
    add_background_object(create_dvwall6_1000(2488, 1248), 2);
    add_background_object(create_dvwall6_1000(2360, 1280), 2);
    add_background_object(create_dvwall4_504(2440, 1304), 2);
    add_background_object(create_dvwalledge1_905(3192, 880), 2);
    add_background_object(create_dvwalledge1_905(3192, 824), 2);
    add_background_object(create_dvrockedge1_923(3192, 808), 2);
    add_background_object(create_dvrockslope4_918(3224, 800), 2);
    add_background_object(create_dvrockedge2_922(3352, 800), 2);
    add_background_object(create_levelbackdrop02_893(3384, 760), 2);
    add_background_object(create_levelbackdrop02_893(3384, 720), 2);
    add_background_object(create_dvwall1_501(3448, 824), 2);
    add_background_object(create_dvwall1_501(3704, 824), 2);
    add_background_object(create_dvwall1_501(3704, 1016), 2);
    add_background_object(create_dvwall1_501(3448, 1016), 2);
    add_background_object(create_dvwall1_501(3448, 632), 2);
    add_background_object(create_dvwalledge1_905(3384, 760), 2);
    add_background_object(create_dvwalledge1_905(3384, 720), 2);
    add_background_object(create_dvwall6_1000(3400, 720), 2);
    add_background_object(create_dvrockedge1_923(3384, 712), 2);
    add_background_object(create_dvrockedge2_922(3416, 712), 2);
    add_background_object(create_dvwalledge1_905(3448, 672), 2);
    add_background_object(create_dvwalledge1_905(3448, 632), 2);
    add_background_object(create_dvwall1_501(3448, 440), 2);
    add_background_object(create_dvwalledge1_905(3448, 568), 2);
    add_background_object(create_dvwalledge1_905(3448, 504), 2);
    add_background_object(create_dvwalledge1_905(3448, 440), 2);
    add_background_object(create_dvrockedge1_923(2760, 544), 2);
    add_background_object(create_dvrockceiling_909(2872, 656), 2);
    add_background_object(create_dvrockceiling_909(3000, 656), 2);
    add_background_object(create_dvrockceiling_909(3128, 656), 2);
    add_background_object(create_dvrockslope4_919(3096, 648), 2);
    add_background_object(create_dvrockedge2_922(3224, 656), 2);
    add_background_object(create_dvwall6_1000(2848, 552), 2);
    add_background_object(create_dvrockslope9_920(2968, 552), 2);
    add_background_object(create_dvrockedge1_923(2872, 520), 2);
    add_background_object(create_dvrockslope5_930(2904, 520), 2);
    add_background_object(create_dvrockedge2_922(2856, 544), 2);
    add_background_object(create_dvrockslope1_914(2792, 544), 2);
    add_background_object(create_dvceilingoverlay_933(3128, 656), 2);
    add_background_object(create_dvceilingoverlay_933(3000, 656), 2);
    add_background_object(create_dvceilingoverlay_933(2872, 656), 2);
    add_background_object(create_dvrockslope1_914(480, 1080), 2);
    add_background_object(create_switchbase_1004(2888, 1160), 2);
    add_background_object(create_levelbackdrop02_893(3192, 1160), 2);
    add_background_object(create_dvwall1_501(3192, 1432), 2);
    add_background_object(create_dvrockedge1_923(3256, 1416), 2);
    add_background_object(create_dvwalledge2_996(3432, 1432), 2);
    add_background_object(create_dvrockedge2_922(3416, 1416), 2);
    add_background_object(create_dvwalledge2_996(3432, 1480), 2);
    add_background_object(create_dvwalledge2_996(3240, 1160), 2);
    add_background_object(create_dvrockedge2_922(3224, 1152), 2);
    add_background_object(create_dvrockceiling_909(3032, 1000), 2);
    add_background_object(create_dvrockceiling_909(3160, 1000), 2);
    add_background_object(create_dvrockceiling_909(3248, 1000), 2);
    add_background_object(create_dvrockceiling_909(3424, 1192), 2);
    add_background_object(create_dvrockceiling_909(3808, 1192), 2);
    add_background_object(create_dvceilingoverlay_933(3032, 1000), 2);
    add_background_object(create_dvceilingoverlay_933(3160, 1000), 2);
    add_background_object(create_dvceilingoverlay_933(3424, 1192), 2);
    add_background_object(create_dvceilingoverlay_933(3808, 1192), 2);
    add_background_object(create_dvwall1_501(3192, 1608), 2);
    add_background_object(create_levelbackdrop12_898(3640, 1576), 2);
    add_background_object(create_dvwall1_501(3448, 1608), 2);
    add_background_object(create_levelbackdrop12_898(3576, 1544), 2);
    add_background_object(create_levelbackdrop02_893(3512, 1544), 2);
    add_background_object(create_levelbackdrop02_893(3448, 1544), 2);
    add_background_object(create_dvwall6_1000(3536, 1576), 2);
    add_background_object(create_dvwall4_504(3424, 1544), 2);
    add_background_object(create_dvwall1_501(4216, 1608), 2);
    add_background_object(create_geyserbase2_1005(3992, 1592), 2);
    add_background_object(create_dvwall3_891(4344, 1432), 2);
    add_background_object(create_dvwall4_504(4272, 1536), 2);
    add_background_object(create_dvwall6_1000(4168, 1584), 2);
    add_background_object(create_dvwall4_504(4072, 1592), 2);
    add_background_object(create_dvrockceiling_909(3936, 1192), 2);
    add_background_object(create_dvwalledge2_996(3944, 888), 2);
    add_background_object(create_dvrockceiling_909(3320, 1000), 2);
    add_background_object(create_dvceilingoverlay_933(3288, 1000), 2);
    add_background_object(create_dvwalledge1_905(3448, 1016), 2);
    add_background_object(create_dvwalledge1_905(3448, 1080), 2);
    add_background_object(create_dvwalledge1_905(3448, 1144), 2);
    add_background_object(create_levelbackdrop02_893(3192, 1224), 2);
    add_background_object(create_dvwalledge2_996(3240, 1224), 2);
    add_background_object(create_levelbackdrop02_893(3192, 1288), 2);
    add_background_object(create_levelbackdrop02_893(3192, 1352), 2);
    add_background_object(create_dvwall4_504(3136, 1408), 2);
    add_background_object(create_dvwall6_1000(3128, 1296), 2);
    add_background_object(create_dvwalledge2_996(3240, 1352), 2);
    add_background_object(create_dvwalledge2_996(3240, 1288), 2);
    add_background_object(create_dvwall4_504(3112, 1176), 2);
    add_background_object(create_dvrockslope4_919(3096, 1144), 2);
    add_background_object(create_dvwall4_504(3120, 1520), 2);
    add_background_object(create_dvladder_932(3256, 1184), 2);
    add_background_object(create_dvladder_932(3256, 1216), 2);
    add_background_object(create_dvladder_932(3256, 1248), 2);
    add_background_object(create_dvrockceiling_909(3296, 1192), 2);
    add_background_object(create_dvceilingoverlay_933(3296, 1192), 2);
    add_background_object(create_dvrockedge1_923(3296, 1184), 2);
    add_background_object(create_dvrockslope2_928(3320, 1184), 2);
    add_background_object(create_dvrockedge2_922(3440, 1184), 2);
    add_background_object(create_dvladder_932(3256, 1280), 2);
    add_background_object(create_dvladder_932(3256, 1312), 2);
    add_background_object(create_dvwalledge1_905(4344, 1440), 2);
    add_background_object(create_dvrockedge1_923(4344, 1424), 2);
    add_background_object(create_dvwalledge1_905(4344, 1504), 2);
    add_background_object(create_geyserbase_1006(4376, 1328), 2);
    add_background_object(create_dvwall1_501(4472, 1608), 2);
    add_background_object(create_dvrockslope4_918(4568, 1416), 2);
    add_background_object(create_dvwall1_501(4592, 848), 2);
    add_background_object(create_dvwalledge1_905(4592, 976), 2);
    add_background_object(create_dvrockceiling_909(4592, 1024), 2);
    add_background_object(create_dvwalledge1_905(4592, 848), 2);
    add_background_object(create_dvceilingoverlay_933(4592, 1024), 2);
    add_background_object(create_dvwalledge2_996(3944, 760), 2);
    add_background_object(create_dvwall1_501(3448, 248), 2);
    add_background_object(create_dvwalledge1_905(3448, 376), 2);
    add_background_object(create_dvwalledge1_905(3448, 312), 2);
    add_background_object(create_dvwalledge1_905(3448, 248), 2);
    add_background_object(create_dvwall1_501(3448, 56), 2);
    add_background_object(create_dvwalledge1_905(3448, 184), 2);
    add_background_object(create_dvwalledge1_905(3448, 120), 2);
    add_background_object(create_dvwalledge1_905(3448, 56), 2);
    add_background_object(create_dvwall1_501(3448, -136), 2);
    add_background_object(create_dvwalledge1_905(3448, -8), 2);
    add_background_object(create_dvwalledge1_905(3448, -72), 2);
    add_background_object(create_dvwalledge1_905(3448, -136), 2);
    add_background_object(create_dvwall1_501(3960, 440), 2);
    add_background_object(create_dvwall1_501(3960, 248), 2);
    add_background_object(create_dvwall1_501(3960, 56), 2);
    add_background_object(create_dvwall1_501(3960, -136), 2);
    add_background_object(create_dvwalledge2_996(4200, -136), 2);
    add_background_object(create_dvwalledge2_996(4200, -72), 2);
    add_background_object(create_dvwalledge2_996(4200, -8), 2);
    add_background_object(create_dvwalledge2_996(4200, 56), 2);
    add_background_object(create_dvwalledge2_996(4200, 120), 2);
    add_background_object(create_dvwalledge2_996(4200, 184), 2);
    add_background_object(create_dvwalledge2_996(4200, 248), 2);
    add_background_object(create_dvwalledge2_996(4200, 312), 2);
    add_background_object(create_dvwalledge2_996(4200, 376), 2);
    add_background_object(create_dvwalledge2_996(4200, 440), 2);
    add_background_object(create_dvwalledge2_996(4200, 504), 2);
    add_background_object(create_dvwall8_895(3960, 632), 2);
    add_background_object(create_dvwall6_1000(3960, 536), 2);
    add_background_object(create_dvwall4_504(3872, 624), 2);
    add_background_object(create_dvwalledge2_996(4200, 568), 2);
    add_background_object(create_dvrockceiling_909(4088, 616), 2);
    add_background_object(create_dvwall1_501(800, 1408), 2);
    add_background_object(create_levelbackdrop02_893(1056, 1408), 2);
    add_background_object(create_dvwall1_501(1376, 1280), 2);
    add_background_object(create_dvwall1_501(3704, 1800), 2);
    add_background_object(create_dvwall1_501(3960, 1800), 2);
    add_background_object(create_dvwall1_501(2936, 1728), 2);
    add_background_object(create_dvwall1_501(3192, 1800), 2);
    add_background_object(create_dvwall1_501(3448, 1800), 2);
    add_background_object(create_dvwall1_501(4216, 1800), 2);
    add_background_object(create_dvwall1_501(4472, 1800), 2);
    add_background_object(create_dvrockedge2_922(4344, 1184), 2);
    add_background_object(create_dvladder_932(2096, 760), 2);
    add_background_object(create_dvladder_932(2096, 792), 2);
    add_background_object(create_dvladder_932(2096, 824), 2);
    add_background_object(create_dvwall1_501(3704, -136), 2);
    add_background_object(create_dvwall1_501(3704, 440), 2);
    add_background_object(create_dvwall1_501(3704, 248), 2);
    add_background_object(create_dvwall1_501(3704, 56), 2);
    add_background_object(create_dvrockceiling_909(3680, 1192), 2);
    add_background_object(create_dvceilingoverlay_933(3680, 1192), 2);
    add_background_object(create_dvrockceiling_909(3552, 1192), 2);
    add_background_object(create_dvceilingoverlay_933(3552, 1192), 2);
    add_background_object(create_dvrockslope4_919(4216, 1176), 2);
    add_background_object(create_dvrockedge2_922(4696, 1416), 2);
    add_background_object(create_dvfloorcurvesmallright_906(4728, 1352), 2);
    add_background_object(create_dvwall1_501(4728, 1432), 2);
    add_background_object(create_dvwall1_501(4728, 1608), 2);
    add_background_object(create_dvwall4_504(4776, 1384), 2);
    add_background_object(create_dvwall6_1000(4880, 1376), 2);
    add_background_object(create_dvwalledge1_905(4792, 1304), 2);
    add_background_object(create_dvrockedge1_923(4792, 1288), 2);
    add_background_object(create_dvrockslope4_919(4824, 1288), 2);
    add_background_object(create_dvwalledge2_996(4072, 952), 2);
    add_background_object(create_dvwall4_504(3952, 944), 2);
    add_background_object(create_dvrockedge1_923(3960, 944), 2);
    add_background_object(create_dvrockedge2_922(4056, 944), 2);
    add_background_object(create_dvrockslope1_914(3992, 944), 2);
    add_background_object(create_geyserbase2_1005(416, 1072), 2);
    add_background_object(create_dvrockslope4_918(288, 1080), 2);
    add_background_object(create_geyserbase2_1005(4088, 1168), 2);
    add_background_object(create_dvrockslope1_914(4152, 1176), 2);
    add_background_object(create_levelbackdrop02_893(5048, 1360), 2);
    add_background_object(create_dvwall1_501(5296, 1032), 2);
    add_background_object(create_dvwall1_501(5296, 840), 2);
    add_background_object(create_dvwalledge1_905(5296, 1096), 2);
    add_background_object(create_dvwalledge1_905(5296, 840), 2);
    add_background_object(create_dvrockedge1_923(5296, 832), 2);
    add_background_object(create_dvrockceiling_909(4720, 1024), 2);
    add_background_object(create_dvceilingoverlay_933(4720, 1024), 2);
    add_background_object(create_dvwalledge2_996(3240, 1368), 2);
    add_background_object(create_dvwall6_1000(3312, 1592), 2);
    add_background_object(create_dvwall4_504(3208, 1552), 2);
    add_background_object(create_dvwall6_1000(4384, 1568), 2);
    add_background_object(create_dvwalledge2_996(3944, 824), 2);
    add_background_object(create_dvwalledge2_996(4072, 1048), 2);
    add_background_object(create_dvwalledge2_996(4072, 1112), 2);
    add_background_object(create_dvrockedge1_923(4056, 1176), 2);
    add_background_object(create_dvwalledge2_996(4072, 1000), 2);
    add_background_object(create_dvrockedge1_923(4280, 944), 2);
    add_background_object(create_levelbackdrop02_893(4408, 952), 2);
    add_background_object(create_dvrockslope4_918(4312, 936), 2);
    add_background_object(create_levelbackdrop02_893(4464, 952), 2);
    add_background_object(create_levelbackdrop02_893(4528, 952), 2);
    add_background_object(create_levelbackdrop02_893(4464, 888), 2);
    add_background_object(create_levelbackdrop02_893(4528, 888), 2);
    add_background_object(create_dvwall6_1000(4488, 888), 2);
    add_background_object(create_dvwalledge1_905(4464, 888), 2);
    add_background_object(create_dvrockedge2_922(4440, 936), 2);
    add_background_object(create_dvrockedge1_923(4464, 880), 2);
    add_background_object(create_dvrockslope1_914(4496, 880), 2);
    add_background_object(create_dvrockedge2_922(4560, 880), 2);
    add_background_object(create_dvwall1_501(4848, 848), 2);
    add_background_object(create_dvrockceiling_909(4848, 1024), 2);
    add_background_object(create_dvceilingoverlay_933(4848, 1024), 2);
    add_background_object(create_dvwalledge2_996(5088, 848), 2);
    add_background_object(create_dvrockedge2_922(5072, 832), 2);
    add_background_object(create_dvwalledge2_996(5088, 912), 2);
    add_background_object(create_dvwalledge2_996(5088, 976), 2);
    add_background_object(create_dvrockceiling_909(4976, 1024), 2);
    add_background_object(create_dvceilingoverlay_933(4976, 1024), 2);
    add_background_object(create_dvwalledge1_905(5296, 904), 2);
    add_background_object(create_dvwalledge1_905(5296, 968), 2);
    add_background_object(create_dvwalledge1_905(5296, 1032), 2);
    add_background_object(create_dvwalledge1_905(5296, 1160), 2);
    add_background_object(create_dvwall9_907(5296, 1224), 2);
    add_background_object(create_dvtree4_892(4936, 1120), 2);
    add_background_object(create_dvbackrock1_900(5272, 1472), 2);
    add_background_object(create_dvbackrock3_899(5320, 1560), 2);
    add_background_object(create_levelbackdrop12_898(5336, 1576), 2);
    add_background_object(create_levelbackdrop02_893(5272, 1576), 2);
    add_background_object(create_levelbackdrop02_893(5208, 1512), 2);
    add_background_object(create_levelbackdrop02_893(5176, 1448), 2);
    add_background_object(create_dvwall1_501(5208, 1608), 2);
    add_background_object(create_levelbackdrop14_1001(5208, 1384), 2);
    add_background_object(create_levelbackdrop14_1001(5240, 1448), 2);
    add_background_object(create_dvwall4_504(5096, 1400), 2);
    add_background_object(create_dvwall4_504(5192, 1568), 2);
    add_background_object(create_dvwall4_504(4984, 1384), 2);
    add_background_object(create_dvwall4_504(5112, 1592), 2);
    add_background_object(create_dvwall6_1000(5128, 1512), 2);
    add_background_object(create_dvwall6_1000(5264, 1600), 2);
    add_background_object(create_dvwall6_1000(5000, 1304), 2);
    add_background_object(create_dvwall6_1000(5104, 1680), 2);
    add_background_object(create_levelbackdrop13_902(5272, 1512), 2);
    add_background_object(create_dvrockedge1_923(5384, 1608), 2);
    add_background_object(create_dvrockslope7_1003(5080, 1288), 2);
    add_background_object(create_dvrockslope4_918(4952, 1288), 2);
    add_background_object(create_dvwall6_1000(5584, 1576), 2);
    add_background_object(create_dvrockslope10_929(5544, 1504), 2);
    add_background_object(create_dvrockslope4_918(5416, 1600), 2);
    add_background_object(create_dvwall1_501(5720, 1608), 2);
    add_background_object(create_dvwall6_1000(5792, 1496), 2);
    add_background_object(create_dvwall4_504(5696, 1488), 2);
    add_background_object(create_dvrockslope5_930(5864, 1480), 2);
    add_background_object(create_dvrockslope4_919(5736, 1472), 2);
    add_background_object(create_dvrockslope6_931(5608, 1472), 2);
    add_background_object(create_dvwall4_504(5896, 1592), 2);
    add_background_object(create_dvrockslope9_920(5928, 1512), 2);
    add_background_object(create_dvwall1_501(6232, 1608), 2);
    add_background_object(create_dvwall1_501(5976, 1800), 2);
    add_background_object(create_dvwall1_501(5464, 1800), 2);
    add_background_object(create_dvwall1_501(4984, 1800), 2);
    add_background_object(create_dvwall1_501(4728, 1800), 2);
    add_background_object(create_dvwall1_501(5208, 1800), 2);
    add_background_object(create_dvwall1_501(5720, 1800), 2);
    add_background_object(create_dvwall1_501(6232, 1800), 2);
    add_background_object(create_dvwall1_501(6232, 1224), 2);
    add_background_object(create_dvwall1_501(6232, 1416), 2);
    add_background_object(create_dvwalledge1_905(6232, 1504), 2);
    add_background_object(create_dvwalledge1_905(6232, 1440), 2);
    add_background_object(create_dvwalledge1_905(6232, 1376), 2);
    add_background_object(create_dvwalledge1_905(6232, 1312), 2);
    add_background_object(create_dvwalledge1_905(6232, 1248), 2);
    add_background_object(create_levelbackdrop02_893(5680, 1288), 2);
    add_background_object(create_levelbackdrop02_893(5680, 1224), 2);
    add_background_object(create_levelbackdrop02_893(5744, 1352), 2);
    add_background_object(create_levelbackdrop02_893(5808, 1352), 2);
    add_background_object(create_levelbackdrop02_893(5872, 1352), 2);
    add_background_object(create_levelbackdrop02_893(5616, 1352), 2);
    add_background_object(create_levelbackdrop02_893(5680, 1352), 2);
    add_background_object(create_levelbackdrop02_893(5872, 1288), 2);
    add_background_object(create_levelbackdrop02_893(5936, 1352), 2);
    add_background_object(create_dvrockceiling_909(5384, 1328), 2);
    add_background_object(create_dvrockceiling_909(5432, 1336), 2);
    add_background_object(create_levelbackdrop8_912(5552, 1352), 2);
    add_background_object(create_dvwall6_1000(5448, 1160), 2);
    add_background_object(create_dvwall4_504(5616, 1232), 2);
    add_background_object(create_dvwall4_504(5336, 1168), 2);
    add_background_object(create_dvwall6_1000(5552, 1256), 2);
    add_background_object(create_dvceilingoverlay_933(5424, 1336), 2);
    add_background_object(create_dvceilingoverlay_933(5384, 1336), 2);
    add_background_object(create_dvwalledge1_905(5872, 1288), 2);
    add_background_object(create_dvwalledge2_996(5920, 1288), 2);
    add_background_object(create_dvwalledge2_996(5728, 1224), 2);
    add_background_object(create_dvwalledge2_996(5728, 1288), 2);
    add_background_object(create_geyserbase2_1005(5584, 1136), 2);
    add_background_object(create_dvrockedge1_923(5552, 1144), 2);
    add_background_object(create_dvwalledge2_996(5536, 1032), 2);
    add_background_object(create_dvwalledge2_996(5536, 1096), 2);
    add_background_object(create_dvwalledge2_996(5536, 904), 2);
    add_background_object(create_dvwalledge2_996(5536, 968), 2);
    add_background_object(create_dvwalledge2_996(5536, 840), 2);
    add_background_object(create_dvwalledge2_996(5664, 1152), 2);
    add_background_object(create_dvrockedge2_922(5648, 1144), 2);
    add_background_object(create_dvwall6_1000(4920, 816), 2);
    add_background_object(create_dvrockslope9_920(4944, 736), 2);
    add_background_object(create_dvwall1_501(6232, 1032), 2);
    add_background_object(create_dvwalledge1_905(6232, 1184), 2);
    add_background_object(create_dvwall9_907(5848, 1032), 2);
    add_background_object(create_dvwall1_501(5976, 968), 2);
    add_background_object(create_dvwall4_504(6152, 1032), 2);
    add_background_object(create_dvrockceiling_909(6104, 1136), 2);
    add_background_object(create_dvceilingoverlay_933(6104, 1136), 2);
    add_background_object(create_dvceilingoverlay_933(5976, 1136), 2);
    add_background_object(create_levelbackdrop02_893(5912, 968), 2);
    add_background_object(create_levelbackdrop02_893(5848, 968), 2);
    add_background_object(create_dvwall4_504(5872, 968), 2);
    add_background_object(create_dvrockslope4_918(5880, 952), 2);
    add_background_object(create_levelbackdrop8_912(5784, 968), 2);
    add_background_object(create_dvrockceiling_909(5728, 960), 2);
    add_background_object(create_dvrockslope4_919(5752, 952), 2);
    add_background_object(create_dvrockedge1_923(5720, 952), 2);
    add_background_object(create_dvwall7_910(5392, 712), 2);
    add_background_object(create_dvrockslope11_924(5648, 712), 2);
    add_background_object(create_dvrockedge2_922(5776, 776), 2);
    add_background_object(create_levelbackdrop02_893(5520, 776), 2);
    add_background_object(create_levelbackdrop02_893(5584, 776), 2);
    add_background_object(create_levelbackdrop02_893(5608, 776), 2);
    add_background_object(create_dvwall6_1000(5504, 712), 2);
    add_background_object(create_dvrockslope4_919(5520, 704), 2);
    add_background_object(create_dvwall4_504(5368, 808), 2);
    add_background_object(create_dvwall6_1000(5416, 768), 2);
    add_background_object(create_dvrockslope10_929(5328, 736), 2);
    add_background_object(create_dvrockslope6_931(5392, 704), 2);
    add_background_object(create_dvrockceiling_909(5624, 816), 2);
    add_background_object(create_dvrockceiling_909(5552, 816), 2);
    add_background_object(create_dvceilingoverlay_933(5552, 816), 2);
    add_background_object(create_dvceilingoverlay_933(5624, 816), 2);
    add_background_object(create_levelbackdrop02_893(6168, 904), 2);
    add_background_object(create_levelbackdrop02_893(6104, 904), 2);
    add_background_object(create_levelbackdrop02_893(6040, 904), 2);
    add_background_object(create_dvrockedge2_922(6008, 952), 2);
    add_background_object(create_dvwall6_1000(6040, 904), 2);
    add_background_object(create_dvwall4_504(6144, 944), 2);
    add_background_object(create_dvwalledge1_905(6040, 904), 2);
    add_background_object(create_dvrockedge1_923(6040, 888), 2);
    add_background_object(create_dvrockslope4_919(6072, 888), 2);
    add_background_object(create_dvwall6_903(6456, 896), 2);
    add_background_object(create_dvwall1_501(7000, 1416), 2);
    add_background_object(create_dvwall1_501(6744, 1416), 2);
    add_background_object(create_dvwall1_501(6488, 1224), 2);
    add_background_object(create_dvwall1_501(6744, 1224), 2);
    add_background_object(create_dvwall1_501(7000, 1224), 2);
    add_background_object(create_dvwall1_501(6488, 1416), 2);
    add_background_object(create_dvtree5_897(6872, 1160), 2);
    add_background_object(create_dvtree5_897(7104, 1152), 2);
    add_background_object(create_dvtree5_897(7048, 1168), 2);
    add_background_object(create_dvtree6_889(7128, 1000), 2);
    add_background_object(create_dvtree6_889(6832, 1008), 2);
    add_background_object(create_dvtree6_889(6872, 968), 2);
    add_background_object(create_dvtree6_889(7064, 952), 2);
    add_background_object(create_dvwalledge2_996(7176, 1024), 2);
    add_background_object(create_dvwalledge1_905(6888, 1024), 2);
    add_background_object(create_dvwall8_895(7168, 960), 2);
    add_background_object(create_levelbackdrop12_898(6712, 1184), 2);
    add_background_object(create_levelbackdrop02_893(6648, 1184), 2);
    add_background_object(create_levelbackdrop02_893(6584, 1120), 2);
    add_background_object(create_levelbackdrop02_893(6552, 1056), 2);
    add_background_object(create_levelbackdrop02_893(7040, 896), 2);
    add_background_object(create_levelbackdrop02_893(7104, 896), 2);
    add_background_object(create_levelbackdrop02_893(7168, 896), 2);
    add_background_object(create_levelbackdrop02_893(7232, 896), 2);
    add_background_object(create_levelbackdrop14_1001(6584, 992), 2);
    add_background_object(create_levelbackdrop14_1001(6616, 1056), 2);
    add_background_object(create_dvwall4_504(6472, 1008), 2);
    add_background_object(create_dvwall4_504(6568, 1176), 2);
    add_background_object(create_dvwall4_504(6360, 992), 2);
    add_background_object(create_dvwall4_504(6464, 1192), 2);
    add_background_object(create_dvwall4_504(7144, 896), 2);
    add_background_object(create_dvwall6_1000(6504, 1120), 2);
    add_background_object(create_dvwall6_1000(6640, 1208), 2);
    add_background_object(create_dvwall6_1000(6376, 912), 2);
    add_background_object(create_dvwall6_1000(6480, 1288), 2);
    add_background_object(create_levelbackdrop13_902(6648, 1120), 2);
    add_background_object(create_dvrockslope4_918(6792, 1208), 2);
    add_background_object(create_dvrockslope4_918(7048, 1208), 2);
    add_background_object(create_dvrockslope4_919(6920, 1208), 2);
    add_background_object(create_dvrockslope4_919(7176, 1208), 2);
    add_background_object(create_dvrockedge1_923(6760, 1216), 2);
    add_background_object(create_dvceilingcurveleft_997(6912, 960), 2);
    add_background_object(create_dvceilingcurveright_1002(7040, 960), 2);
    add_background_object(create_dvwall9_907(6784, 960), 2);
    add_background_object(create_dvrockslope7_1003(6456, 896), 2);
    add_background_object(create_dvrockslope4_919(6200, 896), 2);
    add_background_object(create_dvrockslope4_918(6328, 896), 2);
    add_background_object(create_dvwall6_1000(6808, 880), 2);
    add_background_object(create_dvwall4_504(6424, 1104), 2);
    add_background_object(create_dvwall6_1000(6248, 976), 2);
    add_background_object(create_dvrockslope4_919(6880, 880), 2);
    add_background_object(create_dvrockslope4_918(7008, 880), 2);
    add_background_object(create_dvrockedge1_923(6656, 888), 2);
    add_background_object(create_dvwalledge2_996(7280, 896), 2);
    add_background_object(create_dvhalfpipe1_885(7136, 696), 2);
    add_background_object(create_dvhalfpipe2_886(7392, 696), 2);
    add_background_object(create_dvhalfpipe2_886(7520, 696), 2);
    add_background_object(create_dvwalledge1_905(7872, 944), 2);
    add_background_object(create_dvwalledge1_905(7872, 904), 2);
    add_background_object(create_dvhalfpipe3_887(7776, 696), 2);
    add_background_object(create_dvwall1_501(7768, 1104), 2);
    add_background_object(create_dvwall1_501(7768, 1296), 2);
    add_background_object(create_dvwall1_501(8024, 1104), 2);
    add_background_object(create_dvwall1_501(8024, 1296), 2);
    add_background_object(create_dvrockslope2_928(7880, 1088), 2);
    add_background_object(create_dvwalledge1_905(8024, 1032), 2);
    add_background_object(create_dvrockedge2_922(8008, 1088), 2);
    add_background_object(create_dvrockceiling_909(7872, 992), 2);
    add_background_object(create_dvrockceiling_909(7896, 992), 2);
    add_background_object(create_dvwalledge1_905(8024, 1008), 2);
    add_background_object(create_dvwall4_504(8032, 904), 2);
    add_background_object(create_dvwall6_1000(7448, 1112), 2);
    add_background_object(create_geyserbase2_1005(7624, 1080), 2);
    add_background_object(create_dvrockslope10_929(7304, 1120), 2);
    add_background_object(create_dvrockslope1_914(7560, 1088), 2);
    add_background_object(create_dvrockslope1_914(7688, 1088), 2);
    add_background_object(create_geyserbase2_1005(7752, 1080), 2);
    add_background_object(create_dvrockslope1_914(7816, 1088), 2);
    add_background_object(create_dvrockslope6_931(7368, 1088), 2);
    add_background_object(create_geyserbase2_1005(7496, 1080), 2);
    add_background_object(create_dvwall4_504(7496, 1224), 2);
    add_background_object(create_dvrockslope4_919(8032, 880), 2);
    add_background_object(create_dvrockslope2_928(7136, 880), 2);
    add_background_object(create_dvrockedge2_922(7264, 880), 2);
    add_background_object(create_dvrockedge1_923(7872, 880), 2);
    add_background_object(create_dvrockslope2_928(7904, 880), 2);
    add_background_object(create_dvwall1_501(8280, 904), 2);
    add_background_object(create_dvwall1_501(8280, 1096), 2);
    add_background_object(create_dvwall1_501(8536, 904), 2);
    add_background_object(create_dvwall1_501(8536, 1096), 2);
    add_background_object(create_dvwall6_1000(8208, 904), 2);
    add_background_object(create_geyserbase_1006(8288, 800), 2);
    add_background_object(create_dvrockslope4_919(8160, 888), 2);
    add_background_object(create_geyserbase2_1005(8480, 888), 2);
    add_background_object(create_geyserbase_1006(8544, 800), 2);
    add_background_object(create_dvwall1_501(8792, 904), 2);
    add_background_object(create_dvwall1_501(8792, 1096), 2);
    add_background_object(create_geyserbase2_1005(8736, 888), 2);
    add_background_object(create_geyserbase_1006(8800, 800), 2);
    add_background_object(create_dvwall1_501(9048, 904), 2);
    add_background_object(create_dvwall1_501(9048, 1096), 2);
    add_background_object(create_dvrockslope4_919(8992, 896), 2);
    add_background_object(create_dvrockslope2_928(9120, 904), 2);
    add_background_object(create_dvwall1_501(9304, 904), 2);
    add_background_object(create_dvwall1_501(9304, 1096), 2);
    add_background_object(create_dvrockslope2_928(9248, 904), 2);
    add_background_object(create_dvrockslope4_918(9376, 896), 2);
    add_background_object(create_dvrockslope1_914(9496, 896), 2);
    add_background_object(create_dvrockslope5_930(9560, 896), 2);
    add_background_object(create_levelbackdrop02_893(9600, 1032), 2);
    add_background_object(create_dvwall4_504(9512, 1000), 2);
    add_background_object(create_dvwall6_1000(9608, 1024), 2);
    add_background_object(create_dvrockceiling_909(9784, 1344), 2);
    add_background_object(create_dvwall1_501(10232, 1504), 2);
    add_background_object(create_dvrockslope4_919(10296, 1480), 2);
    add_background_object(create_dvwall1_501(10488, 1504), 2);
    add_background_object(create_dvrockslope4_918(10424, 1480), 2);
    add_background_object(create_dvrockslope4_919(10552, 1480), 2);
    add_background_object(create_dvfloorcurvesmallright_906(10680, 1424), 2);
    add_background_object(create_dvwall1_501(10744, 1504), 2);
    add_background_object(create_dvrockedge2_922(10680, 1488), 2);
    add_background_object(create_dvwall1_501(10744, 1312), 2);
    add_background_object(create_dvwalledge1_905(10744, 1376), 2);
    add_background_object(create_dvwall1_501(10744, 928), 2);
    add_background_object(create_dvwalledge1_905(10744, 928), 2);
    add_background_object(create_dvwalledge1_905(10744, 992), 2);
    add_background_object(create_dvwall1_501(10744, 736), 2);
    add_background_object(create_dvwalledge1_905(10744, 736), 2);
    add_background_object(create_dvwalledge1_905(10744, 800), 2);
    add_background_object(create_dvwalledge1_905(10744, 864), 2);
    add_background_object(create_dvwall1_501(10744, 544), 2);
    add_background_object(create_dvwalledge1_905(10744, 544), 2);
    add_background_object(create_dvwalledge1_905(10744, 608), 2);
    add_background_object(create_dvwalledge1_905(10744, 672), 2);
    add_background_object(create_dvwall1_501(11000, 1504), 2);
    add_background_object(create_dvwall1_501(11000, 1312), 2);
    add_background_object(create_dvwall1_501(11000, 1120), 2);
    add_background_object(create_dvwall1_501(11000, 928), 2);
    add_background_object(create_dvwall1_501(11000, 736), 2);
    add_background_object(create_dvwall1_501(11000, 544), 2);
    add_background_object(create_dvwall3_891(10872, 1120), 2);
    add_background_object(create_levelbackdrop02_893(10744, 1248), 2);
    add_background_object(create_levelbackdrop02_893(10808, 1248), 2);
    add_background_object(create_dvrockceiling_909(10744, 1104), 2);
    add_background_object(create_dvwalledge1_905(10744, 1056), 2);
    add_background_object(create_dvceilingoverlay_933(10744, 1104), 2);
    add_background_object(create_levelbackdrop02_893(10808, 1184), 2);
    add_background_object(create_levelbackdrop02_893(10808, 1120), 2);
    add_background_object(create_levelbackdrop02_893(10776, 1120), 2);
    add_background_object(create_levelbackdrop02_893(10776, 1184), 2);
    add_background_object(create_dvwall4_504(10776, 1096), 2);
    add_background_object(create_dvwalledge1_905(10776, 1168), 2);
    add_background_object(create_dvwalledge1_905(10776, 1120), 2);
    add_background_object(create_dvwall6_1000(10744, 1240), 2);
    add_background_object(create_dvwall1_501(10168, 1696), 2);
    add_background_object(create_levelbackdrop02_893(10168, 1632), 2);
    add_background_object(create_levelbackdrop02_893(10168, 1576), 2);
    add_background_object(create_levelbackdrop10_916(10168, 1512), 2);
    add_background_object(create_dvwall4_504(10200, 1552), 2);
    add_background_object(create_dvwall6_1000(10296, 1664), 2);
    add_background_object(create_dvwall4_504(10168, 1664), 2);
    add_background_object(create_dvwalledge1_905(10168, 1824), 2);
    add_background_object(create_dvwalledge1_905(10168, 1760), 2);
    add_background_object(create_dvwalledge1_905(10168, 1696), 2);
    add_background_object(create_dvwalledge1_905(10168, 1632), 2);
    add_background_object(create_dvwalledge1_905(10168, 1576), 2);
    add_background_object(create_dvrockslope8_938(10168, 1480), 2);
    add_background_object(create_dvwall1_501(10424, 1696), 2);
    add_background_object(create_dvwall1_501(10168, 1888), 2);
    add_background_object(create_dvwalledge1_905(10168, 2016), 2);
    add_background_object(create_dvwalledge1_905(10168, 1952), 2);
    add_background_object(create_dvwalledge1_905(10168, 1888), 2);
    add_background_object(create_dvwalledge1_905(10744, 1312), 2);
    add_background_object(create_dvwalledge1_905(10744, 1248), 2);
    add_background_object(create_dvrockedge1_923(10744, 1232), 2);
    add_background_object(create_dvrockedge2_922(10776, 1232), 2);
    add_background_object(create_dvwall1_501(10168, 2080), 2);
    add_background_object(create_dvwalledge1_905(10168, 2208), 2);
    add_background_object(create_dvwalledge1_905(10168, 2144), 2);
    add_background_object(create_dvwalledge1_905(10168, 2080), 2);
    add_background_object(create_dvwall1_501(10168, 2272), 2);
    add_background_object(create_dvwalledge1_905(10168, 2272), 2);
    add_background_object(create_dvwall1_501(9304, 1288), 2);
    add_background_object(create_dvwall1_501(9048, 1288), 2);
    add_background_object(create_dvwall1_501(9304, 1480), 2);
    add_background_object(create_dvwall1_501(9048, 1480), 2);
    add_background_object(create_dvwall1_501(9304, 1672), 2);
    add_background_object(create_dvwall1_501(9048, 1672), 2);
    add_background_object(create_dvwall1_501(9304, 1864), 2);
    add_background_object(create_dvwall1_501(9048, 1864), 2);
    add_background_object(create_dvwall1_501(9304, 2056), 2);
    add_background_object(create_dvwall1_501(9048, 2056), 2);
    add_background_object(create_dvwall1_501(9048, 2248), 2);
    add_background_object(create_dvfloorcurvesmallright_906(10104, 2448), 2);
    add_background_object(create_dvrockceiling_909(10080, 2512), 2);
    add_background_object(create_dvrockedge1_923(10072, 2512), 2);
    add_background_object(create_dvrockedge2_922(10104, 2512), 2);
    add_background_object(create_dvrockceiling_909(10192, 2512), 2);
    add_background_object(create_dvrockceiling_909(10304, 2512), 2);
    add_background_object(create_dvceilingoverlay_933(10072, 2512), 2);
    add_background_object(create_dvceilingoverlay_933(10200, 2512), 2);
    add_background_object(create_dvceilingoverlay_933(10328, 2512), 2);
    add_background_object(create_dvwall1_501(10072, 2800), 2);
    add_background_object(create_dvwall1_501(9816, 2720), 2);
    add_background_object(create_dvwall1_501(9048, 2632), 2);
    add_background_object(create_dvwall1_501(9048, 2440), 2);
    add_background_object(create_dvwall1_501(9048, 2824), 2);
    add_background_object(create_dvfloorcurvesmallleft_936(9432, 2656), 2);
    add_background_object(create_dvwall1_501(9560, 2720), 2);
    add_background_object(create_dvwall2_904(9304, 2528), 2);
    add_background_object(create_dvwall1_501(9304, 2720), 2);
    add_background_object(create_dvwall1_501(9560, 1288), 2);
    add_background_object(create_dvwall1_501(9560, 1480), 2);
    add_background_object(create_dvwall1_501(9560, 1672), 2);
    add_background_object(create_dvwall1_501(9560, 1864), 2);
    add_background_object(create_dvwall1_501(9560, 2056), 2);
    add_background_object(create_dvwall1_501(8792, 1864), 2);
    add_background_object(create_dvwall1_501(8792, 2056), 2);
    add_background_object(create_dvwall1_501(8792, 2248), 2);
    add_background_object(create_dvwall1_501(8792, 2632), 2);
    add_background_object(create_dvwall1_501(8792, 2440), 2);
    add_background_object(create_dvwalledge2_996(9800, 1528), 2);
    add_background_object(create_dvwalledge2_996(9800, 1592), 2);
    add_background_object(create_dvwalledge2_996(9800, 1656), 2);
    add_background_object(create_dvwalledge2_996(9800, 1720), 2);
    add_background_object(create_dvwalledge2_996(9800, 1784), 2);
    add_background_object(create_dvwalledge2_996(9800, 1848), 2);
    add_background_object(create_dvwalledge2_996(9800, 1912), 2);
    add_background_object(create_dvwalledge2_996(9800, 1976), 2);
    add_background_object(create_dvwalledge2_996(9800, 2040), 2);
    add_background_object(create_dvwalledge2_996(9800, 2104), 2);
    add_background_object(create_dvwall8_895(9688, 2248), 2);
    add_background_object(create_dvrockceiling_909(9560, 2232), 2);
    add_background_object(create_dvrockceiling_909(9432, 2232), 2);
    add_background_object(create_dvrockceiling_909(9304, 2232), 2);
    add_background_object(create_dvceilingoverlay_933(9304, 2232), 2);
    add_background_object(create_dvceilingoverlay_933(9432, 2232), 2);
    add_background_object(create_dvceilingoverlay_933(9560, 2232), 2);
    add_background_object(create_dvrockslope4_918(9536, 2352), 2);
    add_background_object(create_dvrockedge1_923(9504, 2360), 2);
    add_background_object(create_dvwall6_1000(9256, 2528), 2);
    add_background_object(create_dvwall4_504(9248, 2648), 2);
    add_background_object(create_dvwalledge2_996(9416, 2528), 2);
    add_background_object(create_dvwalledge2_996(9416, 2592), 2);
    add_background_object(create_dvwalledge2_996(9288, 2472), 2);
    add_background_object(create_dvwalledge2_996(9288, 2408), 2);
    add_background_object(create_dvwalledge2_996(9288, 2344), 2);
    add_background_object(create_dvwalledge2_996(9288, 2280), 2);
    add_background_object(create_dvwalledge2_996(9288, 2248), 2);
    add_background_object(create_dvrockedge1_923(9456, 2720), 2);
    add_background_object(create_dvrockslope4_918(9488, 2712), 2);
    add_background_object(create_dvrockslope4_919(9616, 2712), 2);
    add_background_object(create_dvrockedge2_922(9744, 2720), 2);
    add_background_object(create_levelbackdrop09_917(9840, 2640), 2);
    add_background_object(create_levelbackdrop02_893(9904, 2624), 2);
    add_background_object(create_dvwall4_504(9776, 2688), 2);
    add_background_object(create_dvwall6_1000(9840, 2664), 2);
    add_background_object(create_dvwalledge1_905(9688, 2256), 2);
    add_background_object(create_dvwalledge1_905(9688, 2296), 2);
    add_background_object(create_dvrockedge2_922(9664, 2352), 2);
    add_background_object(create_dvwalledge1_905(9776, 2680), 2);
    add_background_object(create_dvwalledge2_996(9952, 2656), 2);
    add_background_object(create_dvwalledge2_996(9952, 2616), 2);
    add_background_object(create_dvwall1_501(9816, 2912), 2);
    add_background_object(create_dvwalledge2_996(10056, 2720), 2);
    add_background_object(create_dvwall4_504(10000, 2800), 2);
    add_background_object(create_dvwall1_501(10072, 2992), 2);
    add_background_object(create_dvwall1_501(9560, 2912), 2);
    add_background_object(create_dvwall1_501(9304, 2912), 2);
    add_background_object(create_dvrockedge1_923(10072, 2792), 2);
    add_background_object(create_dvrockslope4_918(10104, 2784), 2);
    add_background_object(create_dvwalledge2_996(10056, 2736), 2);
    add_background_object(create_dvwall1_501(10328, 2800), 2);
    add_background_object(create_dvwall1_501(10584, 2800), 2);
    add_background_object(create_dvwall1_501(10584, 2992), 2);
    add_background_object(create_dvwall1_501(10328, 2992), 2);
    add_background_object(create_dvrockslope4_919(10232, 2784), 2);
    add_background_object(create_dvrockslope4_918(10360, 2784), 2);
    add_background_object(create_dvwall6_1000(9208, 2760), 2);
    add_background_object(create_dvwall4_504(9760, 1248), 2);
    add_background_object(create_dvrockceiling_909(10040, 1344), 2);
    add_background_object(create_dvrockedge1_923(10160, 1344), 2);
    add_background_object(create_dvwall8_895(10168, 1160), 2);
    add_background_object(create_dvwall1_501(9912, 848), 2);
    add_background_object(create_dvwalledge1_905(9912, 848), 2);
    add_background_object(create_dvwalledge1_905(9912, 912), 2);
    add_background_object(create_dvrockedge2_922(10192, 1344), 2);
    add_background_object(create_dvwall4_504(10080, 1160), 2);
    add_background_object(create_dvwall3_891(10168, 968), 2);
    add_background_object(create_dvwall1_501(10168, 848), 2);
    add_background_object(create_dvwall4_504(10168, 936), 2);
    add_background_object(create_dvwalledge2_996(10408, 848), 2);
    add_background_object(create_dvwalledge2_996(10408, 912), 2);
    add_background_object(create_dvwalledge2_996(10408, 976), 2);
    add_background_object(create_dvrockceiling_909(10296, 1024), 2);
    add_background_object(create_dvwall1_501(9912, 656), 2);
    add_background_object(create_dvwalledge1_905(9912, 656), 2);
    add_background_object(create_dvwalledge1_905(9912, 720), 2);
    add_background_object(create_dvwall1_501(10168, 656), 2);
    add_background_object(create_dvwalledge2_996(10408, 656), 2);
    add_background_object(create_dvwalledge2_996(10408, 720), 2);
    add_background_object(create_dvwalledge2_996(10408, 784), 2);
    add_background_object(create_dvwalledge1_905(9912, 784), 2);
    add_background_object(create_dvwall1_501(9912, 464), 2);
    add_background_object(create_dvwalledge1_905(9912, 464), 2);
    add_background_object(create_dvwalledge1_905(9912, 528), 2);
    add_background_object(create_dvwall1_501(10168, 464), 2);
    add_background_object(create_dvwalledge2_996(10408, 464), 2);
    add_background_object(create_dvwalledge2_996(10408, 528), 2);
    add_background_object(create_dvwalledge2_996(10408, 592), 2);
    add_background_object(create_dvwalledge1_905(9912, 592), 2);
    add_background_object(create_dvwall1_501(9912, 272), 2);
    add_background_object(create_dvwalledge1_905(9912, 272), 2);
    add_background_object(create_dvwalledge1_905(9912, 336), 2);
    add_background_object(create_dvwall1_501(10168, 272), 2);
    add_background_object(create_dvwalledge2_996(10408, 272), 2);
    add_background_object(create_dvwalledge2_996(10408, 336), 2);
    add_background_object(create_dvwalledge2_996(10408, 400), 2);
    add_background_object(create_dvwalledge1_905(9912, 400), 2);
    add_background_object(create_dvwall1_501(9912, 80), 2);
    add_background_object(create_dvwalledge1_905(9912, 80), 2);
    add_background_object(create_dvwalledge1_905(9912, 144), 2);
    add_background_object(create_dvwall1_501(10168, 80), 2);
    add_background_object(create_dvwalledge2_996(10408, 80), 2);
    add_background_object(create_dvwalledge2_996(10408, 144), 2);
    add_background_object(create_dvwalledge2_996(10408, 208), 2);
    add_background_object(create_dvwalledge1_905(9912, 208), 2);
    add_background_object(create_dvwall1_501(9912, -112), 2);
    add_background_object(create_dvwalledge1_905(9912, -112), 2);
    add_background_object(create_dvwalledge1_905(9912, -48), 2);
    add_background_object(create_dvwall1_501(10168, -112), 2);
    add_background_object(create_dvwalledge2_996(10408, -112), 2);
    add_background_object(create_dvwalledge2_996(10408, -48), 2);
    add_background_object(create_dvwalledge2_996(10408, 16), 2);
    add_background_object(create_dvwalledge1_905(9912, 16), 2);
    add_background_object(create_dvwalledge2_996(10280, 1048), 2);
    add_background_object(create_dvwall6_1000(10296, 2360), 2);
    add_background_object(create_dvwalledge1_905(10168, 2336), 2);
    add_background_object(create_dvwalledge1_905(10168, 2400), 2);
    add_background_object(create_dvwall6_1000(10168, 2360), 2);
    add_background_object(create_dvrockedge2_922(9888, 792), 2);
    add_background_object(create_dvrockedge1_923(9856, 792), 2);
    add_background_object(create_dvrockslope4_918(10488, 2776), 2);
    add_background_object(create_levelbackdrop02_893(10648, 2736), 2);
    add_background_object(create_levelbackdrop02_893(10712, 2736), 2);
    add_background_object(create_dvwalledge1_905(10648, 2736), 2);
    add_background_object(create_dvwall4_504(10640, 2768), 2);
    add_background_object(create_dvrockedge2_922(10616, 2776), 2);
    add_background_object(create_levelbackdrop02_893(10648, 2672), 2);
    add_background_object(create_dvwalledge1_905(10648, 2672), 2);
    add_background_object(create_levelbackdrop02_893(10712, 2672), 2);
    add_background_object(create_levelbackdrop09_917(10712, 2624), 2);
    add_background_object(create_levelbackdrop02_893(10776, 2608), 2);
    add_background_object(create_dvwalledge2_996(10824, 2600), 2);
    add_background_object(create_levelbackdrop02_893(10776, 2736), 2);
    add_background_object(create_levelbackdrop02_893(10776, 2672), 2);
    add_background_object(create_dvwall6_1000(10680, 2648), 2);
    add_background_object(create_dvwall4_504(10712, 2728), 2);
    add_background_object(create_dvwall1_501(10840, 2800), 2);
    add_background_object(create_dvwall1_501(10680, 1696), 2);
    add_background_object(create_dvwall1_501(10936, 1696), 2);
    add_background_object(create_dvwall1_501(10424, 1888), 2);
    add_background_object(create_dvwall1_501(10424, 2080), 2);
    add_background_object(create_dvwall8_895(10680, 2144), 2);
    add_background_object(create_dvwall3_891(10680, 1952), 2);
    add_background_object(create_dvwall6_1000(10680, 1824), 2);
    add_background_object(create_dvwall4_504(10616, 1928), 2);
    add_background_object(create_dvwall4_504(10616, 2040), 2);
    add_background_object(create_dvwall6_1000(10576, 2144), 2);
    add_background_object(create_dvrockceiling_909(10424, 2248), 2);
    add_background_object(create_dvrockceiling_909(10552, 2248), 2);
    add_background_object(create_dvwalledge2_996(10408, 2264), 2);
    add_background_object(create_dvwalledge2_996(10408, 2328), 2);
    add_background_object(create_dvwalledge2_996(10408, 2392), 2);
    add_background_object(create_dvwalledge2_996(10408, 2456), 2);
    add_background_object(create_dvwalledge2_996(10824, 2664), 2);
    add_background_object(create_dvwalledge2_996(10824, 2728), 2);
    add_background_object(create_dvwalledge1_905(9912, 976), 2);
    add_background_object(create_levelbackdrop02_893(11016, 2736), 2);
    add_background_object(create_dvwall1_501(10840, 2992), 2);
    add_background_object(create_dvwall1_501(11096, 2800), 2);
    add_background_object(create_dvwall1_501(11096, 2992), 2);
    add_background_object(create_levelbackdrop02_893(11016, 2672), 2);
    add_background_object(create_levelbackdrop02_893(11080, 2736), 2);
    add_background_object(create_dvrockedge1_923(10832, 2792), 2);
    add_background_object(create_dvrockslope4_918(10864, 2784), 2);
    add_background_object(create_dvwalledge1_905(11016, 2736), 2);
    add_background_object(create_dvwalledge1_905(11016, 2672), 2);
    add_background_object(create_dvrockedge2_922(10992, 2784), 2);
    add_background_object(create_levelbackdrop12_898(11080, 2688), 2);
    add_background_object(create_levelbackdrop02_893(11160, 2736), 2);
    add_background_object(create_dvwall4_504(11024, 2712), 2);
    add_background_object(create_levelbackdrop02_893(11224, 2736), 2);
    add_background_object(create_levelbackdrop02_893(11288, 2736), 2);
    add_background_object(create_dvwall1_501(11352, 2992), 2);
    add_background_object(create_dvwall1_501(11608, 2992), 2);
    add_background_object(create_dvwall1_501(11864, 2936), 2);
    add_background_object(create_dvwall1_501(12632, 2936), 2);
    add_background_object(create_dvwall1_501(11608, 3184), 2);
    add_background_object(create_dvwall1_501(11864, 3128), 2);
    add_background_object(create_dvwall1_501(12120, 3008), 2);
    add_background_object(create_dvwall1_501(12376, 3128), 2);
    add_background_object(create_dvwall6_1000(11128, 2752), 2);
    add_background_object(create_dvwall4_504(11224, 2744), 2);
    add_background_object(create_dvwalledge2_996(11336, 2784), 2);
    add_background_object(create_dvwalledge2_996(11336, 2832), 2);
    add_background_object(create_dvwall1_501(10072, 3184), 2);
    add_background_object(create_dvwall1_501(10584, 3184), 2);
    add_background_object(create_dvwall1_501(10328, 3184), 2);
    add_background_object(create_dvwall1_501(10840, 3184), 2);
    add_background_object(create_dvwall1_501(11096, 3184), 2);
    add_background_object(create_dvwall1_501(11352, 3184), 2);
    add_background_object(create_dvwall1_501(9816, 3104), 2);
    add_background_object(create_dvwall1_501(9560, 3104), 2);
    add_background_object(create_dvwall1_501(9304, 3104), 2);
    add_background_object(create_dvwall1_501(9048, 3016), 2);
    add_background_object(create_dvwall1_501(8792, 2824), 2);
    add_background_object(create_dvwall1_501(8792, 3016), 2);
    add_background_object(create_dvwall1_501(8792, 1288), 2);
    add_background_object(create_dvwall1_501(8792, 1480), 2);
    add_background_object(create_dvwall1_501(8792, 1672), 2);
    add_background_object(create_dvwall1_501(8536, 1864), 2);
    add_background_object(create_dvwall1_501(8536, 2056), 2);
    add_background_object(create_dvwall1_501(8536, 2248), 2);
    add_background_object(create_dvwall1_501(8536, 2632), 2);
    add_background_object(create_dvwall1_501(8536, 2440), 2);
    add_background_object(create_dvwall1_501(8536, 2824), 2);
    add_background_object(create_dvwall1_501(8536, 3016), 2);
    add_background_object(create_dvwall1_501(8536, 1288), 2);
    add_background_object(create_dvwall1_501(8536, 1480), 2);
    add_background_object(create_dvwall1_501(8536, 1672), 2);
    add_background_object(create_dvwall1_501(8280, 1288), 2);
    add_background_object(create_dvwall1_501(8280, 1864), 2);
    add_background_object(create_dvwall1_501(8280, 2056), 2);
    add_background_object(create_dvwall1_501(8280, 2248), 2);
    add_background_object(create_dvwall1_501(8280, 2632), 2);
    add_background_object(create_dvwall1_501(8280, 2440), 2);
    add_background_object(create_dvwall1_501(8280, 2824), 2);
    add_background_object(create_dvwall1_501(8280, 3016), 2);
    add_background_object(create_dvwall1_501(8280, 1480), 2);
    add_background_object(create_dvwall1_501(8280, 1672), 2);
    add_background_object(create_dvwall1_501(6488, 1608), 2);
    add_background_object(create_dvwall1_501(6488, 1800), 2);
    add_background_object(create_dvwall1_501(6744, 1608), 2);
    add_background_object(create_dvwall1_501(6744, 1800), 2);
    add_background_object(create_dvwall1_501(7000, 1608), 2);
    add_background_object(create_dvwall1_501(7000, 1800), 2);
    add_background_object(create_dvwall1_501(7256, 1600), 2);
    add_background_object(create_dvwall1_501(7256, 1792), 2);
    add_background_object(create_dvwall1_501(7512, 1488), 2);
    add_background_object(create_dvwall1_501(7768, 1488), 2);
    add_background_object(create_dvwall1_501(8024, 1488), 2);
    add_background_object(create_dvwall1_501(7512, 1680), 2);
    add_background_object(create_dvwall1_501(7768, 1680), 2);
    add_background_object(create_dvwall1_501(8024, 1680), 2);
    add_background_object(create_dvwall1_501(1912, 1536), 2);
    add_background_object(create_dvwall1_501(2680, 1536), 2);
    add_background_object(create_dvwall1_501(2424, 1536), 2);
    add_background_object(create_dvwall1_501(2168, 1536), 2);
    add_background_object(create_dvwall1_501(1912, 1728), 2);
    add_background_object(create_dvwall1_501(2680, 1728), 2);
    add_background_object(create_dvwall1_501(2424, 1728), 2);
    add_background_object(create_dvwall1_501(2168, 1728), 2);
    add_background_object(create_dvwall1_501(1656, 1472), 2);
    add_background_object(create_dvwall1_501(1400, 1472), 2);
    add_background_object(create_dvwall1_501(1144, 1472), 2);
    add_background_object(create_dvwall1_501(888, 1472), 2);
    add_background_object(create_dvwall1_501(10744, 352), 2);
    add_background_object(create_dvwalledge1_905(10744, 352), 2);
    add_background_object(create_dvwalledge1_905(10744, 416), 2);
    add_background_object(create_dvwalledge1_905(10744, 480), 2);
    add_background_object(create_dvwall1_501(10744, 160), 2);
    add_background_object(create_dvwalledge1_905(10744, 160), 2);
    add_background_object(create_dvwalledge1_905(10744, 224), 2);
    add_background_object(create_dvwalledge1_905(10744, 288), 2);
    add_background_object(create_dvwall1_501(11000, 352), 2);
    add_background_object(create_dvwall1_501(11000, 160), 2);
    add_background_object(create_dvwall1_501(10744, -32), 2);
    add_background_object(create_dvwalledge1_905(10744, -32), 2);
    add_background_object(create_dvwalledge1_905(10744, 32), 2);
    add_background_object(create_dvwalledge1_905(10744, 96), 2);
    add_background_object(create_dvwall1_501(11000, -32), 2);
    add_background_object(create_levelbackdrop8_912(12264, 2680), 2);
    add_background_object(create_levelbackdrop02_893(12328, 2680), 2);
    add_background_object(create_levelbackdrop02_893(12392, 2680), 2);
    add_background_object(create_levelbackdrop02_893(12456, 2680), 2);
    add_background_object(create_dvfloorcurvesmallright_906(12480, 2600), 2);
    add_background_object(create_dvwall1_501(12544, 2552), 2);
    add_background_object(create_levelbackdrop02_893(12520, 2680), 2);
    add_background_object(create_dvwalledge1_905(12544, 2552), 2);
    add_background_object(create_dvwalledge1_905(12544, 2576), 2);
    add_background_object(create_dvwall6_1000(12536, 2616), 2);
    add_background_object(create_dvwall3_891(12672, 2360), 2);
    add_background_object(create_dvwalledge1_905(12672, 2360), 2);
    add_background_object(create_dvwalledge1_905(12672, 2424), 2);
    add_background_object(create_dvwalledge1_905(12672, 2464), 2);
    add_background_object(create_dvwalledge1_905(12672, 2496), 2);
    add_background_object(create_dvladder_932(12384, 2344), 2);
    add_background_object(create_dvladder_932(12384, 2376), 2);
    add_background_object(create_dvladder_932(12384, 2408), 2);
    add_background_object(create_dvladder_932(12384, 2440), 2);
    add_background_object(create_dvwall1_501(12544, 2168), 2);
    add_background_object(create_dvwalledge1_905(12544, 2168), 2);
    add_background_object(create_dvwalledge1_905(12544, 2232), 2);
    add_background_object(create_dvwalledge1_905(12544, 2296), 2);
    add_background_object(create_dvrockceiling_909(12544, 2344), 2);
    add_background_object(create_dvceilingoverlay_933(12544, 2344), 2);
    add_background_object(create_dvladder_932(12384, 2472), 2);
    add_background_object(create_dvrockslope4_918(11376, 2968), 2);
    add_background_object(create_dvrockslope4_919(11504, 2968), 2);
    add_background_object(create_dvwalledge2_996(11336, 2920), 2);
    add_background_object(create_dvrockedge1_923(11344, 2976), 2);
    add_background_object(create_dvwalledge2_996(11336, 2880), 2);
    add_background_object(create_dvrockslope4_918(11896, 2912), 2);
    add_background_object(create_dvwall6_1000(11800, 2992), 2);
    add_background_object(create_dvrockslope1_914(11792, 2992), 2);
    add_background_object(create_dvrockedge2_922(11760, 2968), 2);
    add_background_object(create_dvrockedge1_923(11776, 2992), 2);
    add_background_object(create_dvwalledge1_905(11864, 2936), 2);
    add_background_object(create_dvrockedge2_922(11848, 2992), 2);
    add_background_object(create_dvrockedge1_923(11864, 2920), 2);
    add_background_object(create_dvrockslope4_918(11632, 2968), 2);
    add_background_object(create_dvrockslope1_914(12024, 2912), 2);
    add_background_object(create_dvwall1_501(12632, 3128), 2);
    add_background_object(create_dvwall1_501(12632, 2744), 2);
    add_background_object(create_dvwall1_501(4592, 656), 2);
    add_background_object(create_dvwalledge1_905(4592, 784), 2);
    add_background_object(create_dvladder_932(4216, 584), 2);
    add_background_object(create_dvladder_932(4216, 552), 2);
    add_background_object(create_dvladder_932(4216, 520), 2);
    add_background_object(create_dvladder_932(4216, 488), 2);
    add_background_object(create_dvladder_932(4216, 456), 2);
    add_background_object(create_dvrockedge1_923(4256, 456), 2);
    add_background_object(create_dvrockslope4_919(4288, 456), 2);
    add_background_object(create_levelbackdrop02_893(4592, 592), 2);
    add_background_object(create_levelbackdrop02_893(4592, 528), 2);
    add_background_object(create_levelbackdrop02_893(4656, 528), 2);
    add_background_object(create_levelbackdrop02_893(4656, 592), 2);
    add_background_object(create_dvwall4_504(4592, 528), 2);
    add_background_object(create_dvwall4_504(4592, 624), 2);
    add_background_object(create_dvwalledge1_905(4592, 656), 2);
    add_background_object(create_dvwalledge1_905(4592, 720), 2);
    add_background_object(create_dvwalledge1_905(4592, 528), 2);
    add_background_object(create_dvwalledge1_905(4592, 592), 2);
    add_background_object(create_dvrockslope4_919(4560, 504), 2);
    add_background_object(create_dvwalledge2_996(4704, 528), 2);
    add_background_object(create_dvrockedge2_922(4688, 512), 2);
    add_background_object(create_dvwalledge2_996(4704, 592), 2);
    add_background_object(create_dvrockedge1_923(4720, 640), 2);
    add_background_object(create_dvwall6_1000(4808, 760), 2);
    add_background_object(create_dvwall4_504(4760, 672), 2);
    add_background_object(create_dvrockslope1_914(4752, 640), 2);
    add_background_object(create_dvrockslope5_930(4816, 640), 2);
    add_background_object(create_dvrockedge1_923(4528, 504), 2);
    add_background_object(create_dvrockedge2_922(4416, 464), 2);
    add_background_object(create_dvladder_932(4216, 616), 2);
    add_background_object(create_levelbackdrop8_912(11824, 2688), 2);
    add_background_object(create_levelbackdrop02_893(11888, 2688), 2);
    add_background_object(create_levelbackdrop02_893(11952, 2688), 2);
    add_background_object(create_levelbackdrop9_896(12016, 2688), 2);
    add_background_object(create_dvrockceiling_909(11888, 2728), 2);
    add_background_object(create_dvceilingoverlay_933(11888, 2728), 2);
    add_background_object(create_dvwalledge2_996(12104, 2920), 2);
    add_background_object(create_dvwalledge2_996(12104, 2952), 2);
    add_background_object(create_dvrockedge2_922(12088, 2912), 2);
    add_background_object(create_dvwall1_501(12376, 2936), 2);
    add_background_object(create_dvwall1_501(12376, 2744), 2);
    add_background_object(create_dvwall6_1000(12072, 3000), 2);
    add_background_object(create_dvrockedge2_922(12216, 2992), 2);
    add_background_object(create_dvrockedge1_923(12120, 2992), 2);
    add_background_object(create_geyserbase2_1005(12152, 2984), 2);
    add_background_object(create_dvwall4_504(12344, 3008), 2);
    add_background_object(create_levelbackdrop02_893(12312, 2944), 2);
    add_background_object(create_levelbackdrop02_893(12248, 2944), 2);
    add_background_object(create_dvwall4_504(12256, 2944), 2);
    add_background_object(create_dvwalledge1_905(12248, 2944), 2);
    add_background_object(create_dvrockedge1_923(12248, 2928), 2);
    add_background_object(create_dvrockslope1_914(12280, 2928), 2);
    add_background_object(create_dvrockedge2_922(12344, 2928), 2);
    add_background_object(create_dvceilingoverlay2_934(12328, 2720), 2);
    add_background_object(create_dvwalledge1_905(12376, 2744), 2);
    add_background_object(create_dvwalledge1_905(12376, 2808), 2);
    add_background_object(create_dvwalledge1_905(12376, 2872), 2);
    add_background_object(create_levelbackdrop8_912(12544, 1976), 2);
    add_background_object(create_levelbackdrop02_893(12608, 1976), 2);
    add_background_object(create_levelbackdrop02_893(12672, 1976), 2);
    add_background_object(create_levelbackdrop02_893(12736, 1976), 2);
    add_background_object(create_levelbackdrop02_893(12800, 1976), 2);
    add_background_object(create_dvrockslope4_918(12576, 1960), 2);
    add_background_object(create_dvrockedge1_923(12544, 1968), 2);
    add_background_object(create_dvrockceiling_909(12608, 2016), 2);
    add_background_object(create_dvrockceiling_909(12736, 2016), 2);
    add_background_object(create_dvceilingoverlay_933(12608, 2016), 2);
    add_background_object(create_dvceilingoverlay_933(12736, 2016), 2);
    add_background_object(create_dvrockslope1_914(12832, 2152), 2);
    add_background_object(create_dvwall2_904(12736, 1784), 2);
    add_background_object(create_dvrockedge2_922(12704, 1960), 2);
    add_background_object(create_dvwall4_504(12736, 1880), 2);
    add_background_object(create_dvwalledge1_905(12736, 1784), 2);
    add_background_object(create_dvwalledge1_905(12736, 1848), 2);
    add_background_object(create_dvwalledge1_905(12736, 1912), 2);
    add_background_object(create_dvwall2_904(12736, 1592), 2);
    add_background_object(create_dvwalledge1_905(12736, 1592), 2);
    add_background_object(create_dvwalledge1_905(12736, 1656), 2);
    add_background_object(create_dvwalledge1_905(12736, 1720), 2);
    add_background_object(create_dvwall2_904(12736, 1400), 2);
    add_background_object(create_dvwalledge1_905(12736, 1400), 2);
    add_background_object(create_dvwalledge1_905(12736, 1464), 2);
    add_background_object(create_dvwalledge1_905(12736, 1528), 2);
    add_background_object(create_dvwall2_904(12736, 1208), 2);
    add_background_object(create_dvwalledge1_905(12736, 1208), 2);
    add_background_object(create_dvwalledge1_905(12736, 1272), 2);
    add_background_object(create_dvwalledge1_905(12736, 1336), 2);
    add_background_object(create_dvwall2_904(12736, 1016), 2);
    add_background_object(create_dvwalledge1_905(12736, 1016), 2);
    add_background_object(create_dvwalledge1_905(12736, 1080), 2);
    add_background_object(create_dvwalledge1_905(12736, 1144), 2);
    add_background_object(create_dvwall2_904(12736, 824), 2);
    add_background_object(create_dvwalledge1_905(12736, 824), 2);
    add_background_object(create_dvwalledge1_905(12736, 888), 2);
    add_background_object(create_dvwalledge1_905(12736, 952), 2);
    add_background_object(create_dvwall2_904(12736, 632), 2);
    add_background_object(create_dvwalledge1_905(12736, 632), 2);
    add_background_object(create_dvwalledge1_905(12736, 696), 2);
    add_background_object(create_dvwalledge1_905(12736, 760), 2);
    add_background_object(create_dvwall2_904(12736, 440), 2);
    add_background_object(create_dvwalledge1_905(12736, 440), 2);
    add_background_object(create_dvwalledge1_905(12736, 504), 2);
    add_background_object(create_dvwalledge1_905(12736, 568), 2);
    add_background_object(create_dvwall2_904(12736, 248), 2);
    add_background_object(create_dvwalledge1_905(12736, 248), 2);
    add_background_object(create_dvwalledge1_905(12736, 312), 2);
    add_background_object(create_dvwalledge1_905(12736, 376), 2);
    add_background_object(create_dvwall2_904(12736, 56), 2);
    add_background_object(create_dvwalledge1_905(12736, 56), 2);
    add_background_object(create_dvwalledge1_905(12736, 120), 2);
    add_background_object(create_dvwalledge1_905(12736, 184), 2);
    add_background_object(create_dvwall2_904(12736, -136), 2);
    add_background_object(create_dvwalledge1_905(12736, -136), 2);
    add_background_object(create_dvwalledge1_905(12736, -72), 2);
    add_background_object(create_dvwalledge1_905(12736, -8), 2);
    add_background_object(create_dvwall4_504(12392, 2704), 2);
    add_background_object(create_dvwall6_1000(12496, 2728), 2);
    add_background_object(create_dvwall6_1000(12600, 2720), 2);
    add_background_object(create_dvcoral6_991(11752, 2872), 2);
    add_background_object(create_dvsapling_989(9216, 824), 2);
    add_background_object(create_levelbackdrop02_893(2552, 384), 2);
    add_background_object(create_levelbackdrop02_893(2488, 384), 2);
    add_background_object(create_levelbackdrop02_893(2552, 320), 2);
    add_background_object(create_levelbackdrop02_893(2488, 320), 2);
    add_background_object(create_levelbackdrop02_893(2552, 256), 2);
    add_background_object(create_levelbackdrop02_893(2488, 256), 2);
    add_background_object(create_levelbackdrop02_893(2552, 192), 2);
    add_background_object(create_levelbackdrop02_893(2488, 192), 2);
    add_background_object(create_levelbackdrop02_893(2552, 128), 2);
    add_background_object(create_levelbackdrop02_893(2488, 128), 2);
    add_background_object(create_levelbackdrop02_893(2552, 64), 2);
    add_background_object(create_levelbackdrop02_893(2488, 64), 2);
    add_background_object(create_levelbackdrop02_893(2552, 0), 2);
    add_background_object(create_levelbackdrop02_893(2488, 0), 2);
    add_background_object(create_dvwall4_504(2488, 320), 2);
    add_background_object(create_dvwall6_1000(2488, 216), 2);
    add_background_object(create_dvwall4_504(2488, 120), 2);
    add_background_object(create_dvwall4_504(2488, 16), 2);
    add_background_object(create_dvwalledge2_996(2600, 384), 2);
    add_background_object(create_dvwalledge1_905(2488, 384), 2);
    add_background_object(create_dvrockceiling_909(2488, 432), 2);
    add_background_object(create_dvceilingoverlay_933(2488, 432), 2);
    add_background_object(create_dvwalledge1_905(2488, 320), 2);
    add_background_object(create_dvwalledge2_996(2600, 320), 2);
    add_background_object(create_dvwalledge1_905(2488, 256), 2);
    add_background_object(create_dvwalledge2_996(2600, 256), 2);
    add_background_object(create_dvwalledge1_905(2488, 192), 2);
    add_background_object(create_dvwalledge2_996(2600, 192), 2);
    add_background_object(create_dvwalledge1_905(2488, 128), 2);
    add_background_object(create_dvwalledge2_996(2600, 128), 2);
    add_background_object(create_dvwalledge1_905(2488, 64), 2);
    add_background_object(create_dvwalledge2_996(2600, 64), 2);
    add_background_object(create_dvwalledge1_905(2488, 0), 2);
    add_background_object(create_dvwalledge2_996(2600, 0), 2);
    add_background_object(create_separatormasterobjects2_12(-480, 152), 2);
    add_background_object(create_dvrockedge1_923(232, 752), 2);
    add_background_object(create_dvrockslope4_919(264, 752), 2);
    add_background_object(create_dvrockedge2_922(392, 760), 2);
    add_background_object(create_levelbackdrop8_912(6768, 984), 2);
    add_background_object(create_dvwall4_504(6752, 888), 2);
    add_background_object(create_dvrockslope1_914(6688, 888), 2);
    add_background_object(create_dvrockslope4_918(6752, 880), 2);
    add_background_object(create_dvrockedge2_922(864, 904), 2);
    add_background_object(create_dvceilingoverlay_933(768, 904), 2);
    add_background_object(create_dvceilingoverlay_933(704, 904), 2);
    add_background_object(create_dvwall1_501(0, 192), 2);
    add_background_object(create_dvwalledge2_996(240, 320), 2);
    add_background_object(create_dvwalledge2_996(240, 256), 2);
    add_background_object(create_dvwalledge2_996(240, 192), 2);
    add_background_object(create_dvwall1_501(0, 0), 2);
    add_background_object(create_dvwalledge2_996(240, 128), 2);
    add_background_object(create_dvwalledge2_996(240, 64), 2);
    add_background_object(create_dvwalledge2_996(240, 0), 2);
    add_background_object(create_dvwalledge1_905(2936, 952), 2);
    add_background_object(create_dvrockedge1_923(2936, 944), 2);
    add_background_object(create_dvceilingoverlay_933(2936, 1000), 2);
    add_background_object(create_dvrockslope2_928(3288, 1416), 2);
    add_background_object(create_dvsapling_989(12480, 2264), 2);
    add_background_object(create_dvwall3_891(9024, 640), 2);
    add_background_object(create_dvwall3_891(9024, 448), 2);
    add_background_object(create_dvwall3_891(9024, 256), 2);
    add_background_object(create_dvwall3_891(9024, 64), 2);
    add_background_object(create_dvwall3_891(9024, -128), 2);
    add_background_object(create_dvwalledge1_905(9024, 768), 2);
    add_background_object(create_dvwalledge2_996(9136, 768), 2);
    add_background_object(create_dvwalledge1_905(9024, 704), 2);
    add_background_object(create_dvwalledge2_996(9136, 704), 2);
    add_background_object(create_dvwalledge1_905(9024, 640), 2);
    add_background_object(create_dvwalledge2_996(9136, 640), 2);
    add_background_object(create_dvwalledge1_905(9024, 576), 2);
    add_background_object(create_dvwalledge1_905(9024, 384), 2);
    add_background_object(create_dvwalledge2_996(9136, 384), 2);
    add_background_object(create_dvwalledge1_905(9024, 320), 2);
    add_background_object(create_dvwalledge2_996(9136, 320), 2);
    add_background_object(create_dvwalledge1_905(9024, 256), 2);
    add_background_object(create_dvwalledge2_996(9136, 256), 2);
    add_background_object(create_dvwalledge1_905(9024, 192), 2);
    add_background_object(create_dvwalledge2_996(9136, 192), 2);
    add_background_object(create_dvwalledge1_905(9024, 128), 2);
    add_background_object(create_dvwalledge2_996(9136, 128), 2);
    add_background_object(create_dvwalledge1_905(9024, 64), 2);
    add_background_object(create_dvwalledge2_996(9136, 64), 2);
    add_background_object(create_dvwalledge1_905(9024, 0), 2);
    add_background_object(create_dvwalledge2_996(9136, 0), 2);
    add_background_object(create_levelbackdrop02_893(8960, 512), 2);
    add_background_object(create_levelbackdrop02_893(8960, 448), 2);
    add_background_object(create_dvwall4_504(8968, 448), 2);
    add_background_object(create_dvwalledge1_905(8960, 448), 2);
    add_background_object(create_dvwalledge1_905(8960, 512), 2);
    add_background_object(create_dvrockedge1_923(8960, 440), 2);
    add_background_object(create_dvrockedge2_922(8992, 440), 2);
    add_background_object(create_dvrockceiling_909(8960, 560), 2);
    add_background_object(create_dvwall6_1000(9024, 512), 2);
    add_background_object(create_dvwalledge2_996(9136, 448), 2);
    add_background_object(create_dvwalledge2_996(9136, 512), 2);
    add_background_object(create_dvwalledge2_996(9136, 576), 2);
    add_background_object(create_dvceilingoverlay_933(8960, 560), 2);
    add_background_object(create_dvrockceiling_909(9024, 816), 2);
    add_background_object(create_dvceilingoverlay_933(9024, 816), 2);
    add_background_object(create_dvgrass4_525(3528, 2112), 2);
    add_background_object(create_dvgrass8_939(3528, 2280), 2);
    add_background_object(create_dvgrass1_526(3528, 2032), 2);
    add_background_object(create_dvgrass2_527(3560, 2032), 2);
    add_background_object(create_dvgrass3_524(3528, 2072), 2);
    add_background_object(create_dvgrass5_528(3528, 2144), 2);
    add_background_object(create_dvgrass6_523(3592, 2032), 2);
    add_background_object(create_dvgrass7_940(3528, 2184), 2);
    add_background_object(create_dvgrass1_526(3448, 1528), 2);
    add_background_object(create_dvgrass3_524(3480, 1528), 2);
    add_background_object(create_dvgrass7_940(3608, 1536), 2);
    add_background_object(create_dvgrass5_528(3736, 1592), 2);
    add_background_object(create_dvgrass3_524(3864, 1592), 2);
    add_background_object(create_dvgrass8_939(4056, 1536), 2);
    add_background_object(create_dvgrass5_528(4184, 1528), 2);
    add_background_object(create_dvgrass2_527(4312, 1528), 2);
    add_background_object(create_dvgrass5_528(6056, 1600), 2);
    add_background_object(create_dvgrass2_527(6184, 1600), 2);
    add_background_object(create_dvgrass2_527(6096, 1352), 2);
    add_background_object(create_dvgrass3_524(5968, 1344), 2);
    add_background_object(create_dvgrass1_526(5936, 1344), 2);
    add_background_object(create_dvceilingoverlay_933(6000, 1360), 2);
    add_background_object(create_dvgrass2_527(5840, 1352), 2);
    add_background_object(create_dvgrass1_526(5744, 1352), 2);
    add_background_object(create_dvgrass6_523(5776, 1352), 2);
    add_background_object(create_dvgrass1_526(5872, 1280), 2);
    add_background_object(create_dvgrass2_527(5904, 1280), 2);
    add_background_object(create_dvgrass1_526(5680, 1216), 2);
    add_background_object(create_dvgrass2_527(5712, 1216), 2);
    add_background_object(create_dvgrass1_526(9960, 2704), 2);
    add_background_object(create_dvgrass2_527(10040, 2704), 2);
    add_background_object(create_dvgrass6_523(9984, 2704), 2);
    add_background_object(create_dvgrass2_527(9936, 2608), 2);
    add_background_object(create_dvgrass8_939(9808, 2608), 2);
    add_background_object(create_dvgrass1_526(9776, 2672), 2);
    add_background_object(create_dvgrass2_527(9400, 2520), 2);
    add_background_object(create_dvgrass6_523(9336, 2520), 2);
    add_background_object(create_dvgrass1_526(9304, 2520), 2);
    add_background_object(create_dvgrass1_526(10416, 2512), 2);
    add_background_object(create_dvgrass5_528(10448, 2504), 2);
    add_background_object(create_dvgrass2_527(10576, 2504), 2);
    add_background_object(create_dvgrass1_526(10648, 2656), 2);
    add_background_object(create_dvgrass8_939(10680, 2592), 2);
    add_background_object(create_dvgrass2_527(10808, 2592), 2);
    add_background_object(create_dvgrass1_526(11016, 2656), 2);
    add_background_object(create_dvgrass7_940(11048, 2656), 2);
    add_background_object(create_dvgrass6_523(11296, 2712), 2);
    add_background_object(create_dvgrass5_528(11176, 2712), 2);
    add_background_object(create_dvgrass2_527(11360, 2712), 2);
    add_background_object(create_dvgrass1_526(11824, 2680), 2);
    add_background_object(create_dvgrass5_528(11856, 2672), 2);
    add_background_object(create_dvgrass6_523(11984, 2672), 2);
    add_background_object(create_dvgrass2_527(12048, 2672), 2);
    add_background_object(create_dvgrass1_526(12256, 2672), 2);
    add_background_object(create_dvgrass5_528(12288, 2664), 2);
    add_background_object(create_dvgrass6_523(12416, 2664), 2);
    add_background_object(create_dvgrass2_527(12480, 2664), 2);
    add_background_object(create_dvgrass6_523(12576, 2536), 2);
    add_background_object(create_dvgrass1_526(12544, 2536), 2);
    add_background_object(create_dvgrass2_527(12640, 2536), 2);
    add_background_object(create_dvgrass6_523(12456, 2344), 2);
    add_background_object(create_dvgrass1_526(12424, 2344), 2);
    add_background_object(create_dvgrass2_527(12520, 2344), 2);
    add_background_object(create_dvceilingoverlay_933(12424, 2344), 2);
    add_background_object(create_dvgrass1_526(12544, 2152), 2);
    add_background_object(create_dvgrass5_528(12576, 2144), 2);
    add_background_object(create_dvgrass3_524(12704, 2144), 2);
    add_background_object(create_dvrockslope1_914(5432, 488), 2);
    add_background_object(create_dvrockedge1_923(5400, 488), 2);
    add_background_object(create_dvrockedge2_922(5496, 488), 2);
    add_background_object(create_spiraltunnel1_1007(9912, 1040), 2);
    add_background_object(create_dvwall6_1000(10144, 1048), 2);
    add_background_object(create_dvwall4_504(9800, 1096), 2);
    add_background_object(create_dvrockedge2_922(9816, 1088), 2);
    add_background_object(create_dvrockslope9_920(9688, 992), 2);
    add_background_object(create_dvwall6_1000(9808, 1184), 2);
    add_background_object(create_dvrockceiling_909(9912, 1344), 2);
    add_background_object(create_dvwall4_504(10128, 1136), 2);
    add_background_object(create_dvrockslope2_928(9824, 1088), 2);
    add_background_object(create_dvceilingoverlay_933(296, 760), 2);
    add_background_object(create_dvceilingoverlay_933(168, 760), 2);
    add_background_object(create_dvwalledge2_996(10792, 1888), 2);
    add_background_object(create_dvwalledge2_996(10792, 1952), 2);
    add_background_object(create_dvwalledge2_996(10792, 2016), 2);
    add_background_object(create_dvwalledge2_996(10792, 2080), 2);
    add_background_object(create_dvwalledge2_996(11240, 1440), 2);
    add_background_object(create_dvwalledge2_996(11240, 1504), 2);
    add_background_object(create_dvwalledge2_996(11240, 1568), 2);
    add_background_object(create_dvwalledge2_996(11240, 1632), 2);
    add_background_object(create_dvwalledge2_996(11176, 1696), 2);
    add_background_object(create_dvwalledge2_996(11176, 1760), 2);
    add_background_object(create_dvwalledge2_996(11176, 1824), 2);
    add_background_object(create_dvrockceiling_909(11064, 1872), 2);
    add_background_object(create_dvrockceiling_909(10936, 1872), 2);
    add_background_object(create_dvrockceiling_909(10808, 1872), 2);
    add_background_object(create_dvrockceiling_909(11128, 1680), 2);
    add_background_object(create_dvrockceiling_909(11000, 1680), 2);
    add_background_object(create_dvrockceiling_909(10872, 1680), 2);
    add_background_object(create_dvwalledge2_996(11240, 1184), 2);
    add_background_object(create_dvwalledge2_996(11240, 1248), 2);
    add_background_object(create_dvwalledge2_996(11240, 1312), 2);
    add_background_object(create_dvwalledge2_996(11240, 1376), 2);
    add_background_object(create_dvwalledge2_996(11240, 928), 2);
    add_background_object(create_dvwalledge2_996(11240, 992), 2);
    add_background_object(create_dvwalledge2_996(11240, 1056), 2);
    add_background_object(create_dvwalledge2_996(11240, 1120), 2);
    add_background_object(create_dvwalledge2_996(11240, 800), 2);
    add_background_object(create_dvwalledge2_996(11240, 864), 2);
    add_background_object(create_dvwalledge2_996(11240, 544), 2);
    add_background_object(create_dvwalledge2_996(11240, 608), 2);
    add_background_object(create_dvwalledge2_996(11240, 672), 2);
    add_background_object(create_dvwalledge2_996(11240, 736), 2);
    add_background_object(create_dvwalledge2_996(11240, 480), 2);
    add_background_object(create_dvwalledge2_996(11240, 224), 2);
    add_background_object(create_dvwalledge2_996(11240, 288), 2);
    add_background_object(create_dvwalledge2_996(11240, 352), 2);
    add_background_object(create_dvwalledge2_996(11240, 416), 2);
    add_background_object(create_dvwalledge2_996(11240, 32), 2);
    add_background_object(create_dvwalledge2_996(11240, 96), 2);
    add_background_object(create_dvwalledge2_996(11240, 160), 2);
    add_background_object(create_dvwalledge2_996(11240, -32), 2);
    add_object(create_objectjumppad_549(4032, 1224), 2);
    add_object(create_objectjumppad_549(3728, 1224), 2);
    add_object(create_objectjumppad_549(3400, 1224), 2);
    add_object(create_objectjumppad_549(3400, 1416), 2);
    add_object(create_enemycacteon_1008(3968, 1585), 2);
    add_object(create_switchpressureplate_770(2888, 1160), 2);
    add_object(create_switchdoor_1010(3000, 1016), 2);
    add_object(create_levellayer1loop03_1011(-560, 1800), 2);
    add_object(create_levellayer115_1012(-544, 1872), 2);
    add_object(create_enemylimiter_367(-491, 114), 2);
    add_object(create_sign_789(8360, 821), 2);
    add_object(create_playerstartingpoint_375(21, 989), 2);
    add_object(create_link_369(88, -96), 2);
    add_object(create_objectcrystal_296(-275, 82), 2);
    add_object(create_bosssnakebody_1013(8660, -36), 2);
    add_object(create_bosssnakebody_1013(8684, -52), 2);
    add_object(create_bosssnakebody_1013(8700, -76), 2);
    add_object(create_bosssnakebody_1013(8684, -100), 2);
    add_object(create_bosssnakebody_1013(8660, -116), 2);
    add_object(create_bosssnakebody_1013(8644, -140), 2);
    add_object(create_bosssnakebody_1013(8660, -164), 2);
    add_object(create_objectcodec_371(-295, 108), 2);
    add_object(create_halfcorkscrewleft_959(7192, 879), 2);
    add_object(create_halfcorkscrewright_960(7976, 879), 2);
    add_object(create_layerchangeswitch_421(7296, 792), 2);
    add_object(create_layerchangeswitch_421(7856, 792), 2);
    add_object(create_layerchangeswitch_421(1832, 832), 2);
    add_object(create_layerchangeto0_422(1672, 1040), 2);
    add_object(create_layerchangeto0_422(1672, 992), 2);
    add_object(create_layerchangeto1_423(1992, 1040), 2);
    add_object(create_layerchangeto1_423(1992, 992), 2);
    add_object(create_levellayer115_1012(1680, 960), 2);
    add_object(create_levellayer115_1012(1680, 1024), 2);
    add_object(create_levellayer1loop03_1011(1712, 960), 2);
    add_object(create_levellayer016_1014(1968, 960), 2);
    add_object(create_levellayer016_1014(1968, 1024), 2);
    add_object(create_levellayer0loop04_1015(1840, 960), 2);
    add_object(create_gimmickbridge12logs_370(904, 720), 2);
    add_object(create_enemygansekijr_834(599, 1140), 2);
    add_object(create_yellowspringright_452(896, 1176), 2);
    add_object(create_levelvalleyplatform1_957(2936, 768), 2);
    add_object(create_laddertop_374(2396, 975), 2);
    add_object(create_objectcrystal_296(2477, 850), 2);
    add_object(create_objectcrystal_296(2525, 850), 2);
    add_object(create_objectcrystal_296(2573, 850), 2);
    add_object(create_objectcrystal_296(2621, 850), 2);
    add_object(create_objectcrystal_296(2669, 850), 2);
    add_object(create_objectcrystal_296(2717, 850), 2);
    add_object(create_objectcrystal_296(2765, 850), 2);
    add_object(create_objectcrystal_296(2813, 850), 2);
    add_object(create_objectcrystal_296(2861, 850), 2);
    add_object(create_yellowspringup_451(3160, 920), 2);
    add_object(create_enemyturretus_956(3423, 688), 2);
    add_object(create_monitorcrystals_341(3224, 776), 2);
    add_object(create_enemyturretus_956(3199, 632), 2);
    add_object(create_pushableblock1_550(2805, 537), 2);
    add_object(create_objectpetal_319(2977, 737), 2);
    add_object(create_levelgeyserplate_1016(448, 1071), 2);
    add_object(create_objectpetal_319(3025, 737), 2);
    add_object(create_levelgeyserplate_1016(4024, 1591), 2);
    add_object(create_laddertop_374(3276, 1207), 2);
    add_object(create_objectcrystal_296(3421, 1122), 2);
    add_object(create_objectcrystal_296(3421, 1090), 2);
    add_object(create_objectcrystal_296(3397, 1066), 2);
    add_object(create_objectcrystal_296(3373, 1090), 2);
    add_object(create_objectcrystal_296(3373, 1122), 2);
    add_object(create_objectcrystal_296(3397, 1146), 2);
    add_object(create_levelgeyserplate_1016(4472, 1383), 2);
    add_object(create_gimmickhangingidlesensor_758(4729, 1072), 2);
    add_object(create_gimmickhangingidlesensor_758(4809, 1072), 2);
    add_object(create_objectcrystal_296(4037, 1266), 2);
    add_object(create_enemydragonfly_962(4935, 1180), 2);
    add_object(create_enemydragonfly_962(4271, 1044), 2);
    add_object(create_gimmickhangingidlesensor_758(4649, 1072), 2);
    add_object(create_laddertop_374(2116, 783), 2);
    add_object(create_objectcrystal_296(4477, 1242), 2);
    add_object(create_objectcrystal_296(4477, 1194), 2);
    add_object(create_objectcrystal_296(4477, 1146), 2);
    add_object(create_objectcrystal_296(4477, 1098), 2);
    add_object(create_gimmickhangingidlesensor_758(4033, 1240), 2);
    add_object(create_levelgeyserplate_1016(4120, 1167), 2);
    add_object(create_gimmickhangingidlesensor_758(4113, 1240), 2);
    add_object(create_gimmickhangingidlesensor_758(4193, 1240), 2);
    add_object(create_gimmickhangingidlesensor_758(4273, 1240), 2);
    add_object(create_objectcrystal_296(4117, 1266), 2);
    add_object(create_objectcrystal_296(4197, 1266), 2);
    add_object(create_objectcrystal_296(4277, 1266), 2);
    add_object(create_gimmickbridge12logs_370(5104, 776), 2);
    add_object(create_gimmickbridge12logs_370(4088, 888), 2);
    add_object(create_levelvalleyplatform1_957(5048, 640), 2);
    add_object(create_enemydragonfly_962(4391, 780), 2);
    add_object(create_levelgeyserplate_1016(5616, 1135), 2);
    add_object(create_levelvalleyplatform1_957(5208, 552), 2);
    add_object(create_enemygansekijr_834(5903, 1268), 2);
    add_object(create_hazardspikesup_968(5840, 1320), 2);
    add_object(create_hazardspikesup_968(5808, 1320), 2);
    add_object(create_layerchangeswitch_421(7032, 960), 2);
    add_object(create_layerchangeto0_422(6848, 1152), 2);
    add_object(create_layerchangeto0_422(6848, 1088), 2);
    add_object(create_layerchangeto1_423(7224, 1152), 2);
    add_object(create_layerchangeto1_423(7224, 1088), 2);
    add_object(create_levellayer115_1012(6880, 1088), 2);
    add_object(create_levellayer115_1012(6880, 1152), 2);
    add_object(create_levellayer1loop03_1011(6912, 1088), 2);
    add_object(create_levellayer016_1014(7168, 1088), 2);
    add_object(create_levellayer016_1014(7168, 1152), 2);
    add_object(create_levellayer0loop04_1015(7040, 1088), 2);
    add_object(create_levelgeyserplate_1016(7528, 1079), 2);
    add_object(create_levelgeyserplate_1016(7656, 1079), 2);
    add_object(create_layerchangeswitch_421(7216, 832), 2);
    add_object(create_layerchangeswitch_421(7936, 832), 2);
    add_object(create_breakablerock_969(7872, 1048), 2);
    add_object(create_breakablerock_969(7904, 1048), 2);
    add_object(create_monitorrings_424(7968, 1056), 2);
    add_object(create_levelgeyserplate_1016(7784, 1079), 2);
    add_object(create_objectcrystal_296(5733, 1450), 2);
    add_object(create_objectcrystal_296(5773, 1450), 2);
    add_object(create_objectcrystal_296(5813, 1450), 2);
    add_object(create_objectcrystal_296(5853, 1450), 2);
    add_object(create_objectcrystal_296(6213, 1482), 2);
    add_object(create_objectcrystal_296(6213, 1434), 2);
    add_object(create_objectcrystal_296(6213, 1386), 2);
    add_object(create_objectcrystal_296(5621, 930), 2);
    add_object(create_objectcrystal_296(5597, 906), 2);
    add_object(create_objectcrystal_296(5645, 906), 2);
    add_object(create_objectcrystal_296(5621, 882), 2);
    add_object(create_objectcrystal_296(5085, 610), 2);
    add_object(create_objectcrystal_296(5141, 610), 2);
    add_object(create_objectcrystal_296(5245, 522), 2);
    add_object(create_objectcrystal_296(5301, 522), 2);
    add_object(create_enemyturretus_956(6335, 880), 2);
    add_object(create_enemyturretus_956(7007, 864), 2);
    add_object(create_monitorcrystals_341(4016, 912), 2);
    add_object(create_bossserpentinehead_966(8692, -168), 2);
    add_object(create_bosssnakehitbox_1017(8748, -120), 2);
    add_object(create_cameratriggerboss_441(8568, 728), 2);
    add_object(create_bossgeyseroverlap2_1018(8384, 856), 2);
    add_object(create_bossgeyseroverlap2_1018(8640, 856), 2);
    add_object(create_bossgeyseroverlap2_1018(8896, 856), 2);
    add_object(create_bossgeyseroverlap1_1019(8512, 888), 2);
    add_object(create_bossgeyseroverlap1_1019(8768, 888), 2);
    add_object(create_objectpetal_319(2017, 729), 2);
    add_object(create_objectpetal_319(1961, 729), 2);
    add_object(create_objectpetal_319(1769, 561), 2);
    add_object(create_objectpetal_319(1657, 561), 2);
    add_object(create_objectpetal_319(1713, 537), 2);
    add_object(create_bosssnakehandler_1020(8736, -96), 2);
    add_object(create_yellowspringleft_453(10760, 1200), 2);
    add_object(create_yellowspringleft_453(10760, 1168), 2);
    add_object(create_yellowspringleft_453(10760, 1136), 2);
    add_object(create_breakablerock_969(9504, 2256), 2);
    add_object(create_breakablerock_969(9504, 2288), 2);
    add_object(create_breakablerock_969(9504, 2320), 2);
    add_object(create_objectcrystal_296(9573, 2274), 2);
    add_object(create_objectcrystal_296(9669, 2338), 2);
    add_object(create_objectcrystal_296(9573, 2338), 2);
    add_object(create_objectcrystal_296(9589, 2306), 2);
    add_object(create_objectcrystal_296(9653, 2306), 2);
    add_object(create_objectcrystal_296(9605, 2274), 2);
    add_object(create_objectcrystal_296(9605, 2338), 2);
    add_object(create_objectcrystal_296(9637, 2274), 2);
    add_object(create_objectcrystal_296(9637, 2338), 2);
    add_object(create_objectcodec_371(9673, 2276), 2);
    add_object(create_objectcrystal_296(9621, 2306), 2);
    add_object(create_objectcrystal_296(9557, 2306), 2);
    add_object(create_objectpetal_319(10585, 1145), 2);
    add_object(create_objectpetal_319(10537, 1145), 2);
    add_object(create_objectpetal_319(9329, 2449), 2);
    add_object(create_objectpetal_319(9377, 2385), 2);
    add_object(create_objectpetal_319(9425, 2449), 2);
    add_object(create_breakablerock_969(10184, 1304), 2);
    add_object(create_spinninglog_1021(10240, 2712), 2);
    add_object(create_spinninglogmask_1022(10240, 2715), 2);
    add_object(create_spinninglog_1021(10472, 2712), 2);
    add_object(create_spinninglogmask_1022(10472, 2715), 2);
    add_object(create_enemysporepod_1023(10919, 2758), 2);
    add_object(create_enemylimiter_367(10933, 2650), 2);
    add_object(create_enemysporepod_1023(11479, 2886), 2);
    add_object(create_enemylimiter_367(11493, 2754), 2);
    add_object(create_yellowspringup_451(10840, 2776), 2);
    add_object(create_objectcrystal_296(10333, 2586), 2);
    add_object(create_objectcrystal_296(10373, 2586), 2);
    add_object(create_objectcrystal_296(11085, 2642), 2);
    add_object(create_objectcrystal_296(11133, 2666), 2);
    add_object(create_objectcrystal_296(11181, 2690), 2);
    add_object(create_spinninglog_1021(11648, 2720), 2);
    add_object(create_spinninglogmask_1022(11648, 2723), 2);
    add_object(create_gimmickhangingidlesensor_758(10353, 2560), 2);
    add_object(create_laddertop_374(12404, 2367), 2);
    add_object(create_yellowspringupleft_449(11832, 2960), 2);
    add_object(create_enemydragonfly_962(9623, 2580), 2);
    add_object(create_objectcrystal_296(11885, 2282), 2);
    add_object(create_objectcrystal_296(11901, 2250), 2);
    add_object(create_objectcrystal_296(11901, 2314), 2);
    add_object(create_objectcrystal_296(11917, 2282), 2);
    add_object(create_objectcrystal_296(11997, 2282), 2);
    add_object(create_objectcrystal_296(12013, 2250), 2);
    add_object(create_objectcrystal_296(12013, 2314), 2);
    add_object(create_objectcrystal_296(12029, 2282), 2);
    add_object(create_laddertop_374(4236, 479), 2);
    add_object(create_hazardspikesup_968(4376, 432), 2);
    add_object(create_hazardspikesup_968(4408, 432), 2);
    add_object(create_objectcrystal_296(4453, 370), 2);
    add_object(create_objectcrystal_296(4493, 378), 2);
    add_object(create_objectcrystal_296(4533, 394), 2);
    add_object(create_redspringupleft_456(4560, 848), 2);
    add_object(create_levelgeyserplate_1016(12184, 2983), 2);
    add_object(create_yellowspringup_451(12512, 2328), 2);
    add_object(create_enemycacteon_1008(10000, 2689), 2);
    add_object(create_enemydragonfly_962(11959, 2580), 2);
    add_object(create_enemystarflounder_1024(11979, 2804), 2);
    add_object(create_objectcrystal_296(12525, 2098), 2);
    add_object(create_objectcrystal_296(12525, 2138), 2);
    add_object(create_cameratriggerboss_441(8568, 536), 2);
    add_object(create_enemystarflounder_1024(12011, 2852), 2);
    add_object(create_enemystarflounder_1024(11939, 2828), 2);
    add_object(create_levelvalleyplatform1_957(3176, 328), 2);
    add_object(create_objectcodec_371(3241, 292), 2);
    add_object(create_playerinput_19(-440, 176), 2);
    add_object(create_objectjumppad_549(3176, 688), 2);
    add_object(create_masterinput_20(-464, 176), 2);
    add_object(create_inputsp1_21(-416, 176), 2);
    add_object(create_globalinputdata_22(-392, 176), 2);
    add_object(create_monitorkeystone_581(256, 720), 2);
    add_object(create_objectjumppad_549(2912, 688), 2);
    add_object(create_objectcrystal_296(317, 738), 2);
    add_object(create_objectcrystal_296(349, 738), 2);
    add_object(create_objectcrystal_296(381, 738), 2);
    add_object(create_shieldearth_331(-140, 348), 2);
    add_object(create_shieldflameback_332(-96, 344), 2);
    add_object(create_objectjumppad_549(2936, 992), 2);
    add_object(create_shieldwood_330(-148, 340), 2);
    add_object(create_shieldmagnetic_334(-132, 348), 2);
    add_object(create_shieldwater_335(-84, 348), 2);
    add_object(create_shieldflamefront_333(-100, 348), 2);
    add_object(create_yellowspringupleft_449(1096, 1040), 2);
    add_object(create_yellowspringupright_450(864, 872), 2);
    add_object(create_objectjumppad_549(2736, 1144), 2);
    add_object(create_objectcrystal_296(2813, 1074), 2);
    add_object(create_objectcrystal_296(2909, 954), 2);
    add_object(create_objectcrystal_296(2909, 1002), 2);
    add_object(create_objectcrystal_296(2877, 1026), 2);
    add_object(create_objectcrystal_296(2845, 1050), 2);
    add_object(create_objectcrystal_296(2909, 906), 2);
    add_object(create_objectcrystal_296(2909, 858), 2);
    add_object(create_objectcrystal_296(2909, 810), 2);
    add_object(create_objectcrystal_296(2909, 762), 2);
    add_object(create_breakablerock2_1025(9024, 832), 2);
    add_object(create_monitorrings_424(12704, 1928), 2);
    add_object(create_objectcrystal_296(3429, 538), 2);
    add_object(create_objectcrystal_296(3429, 490), 2);
    add_object(create_objectcrystal_296(3429, 442), 2);
    add_object(create_objectpetal_319(3397, 1106), 2);
    add_object(create_monitorkeystone_581(5448, 456), 2);
    add_object(create_monitorkeystone_581(10424, 2480), 2);
    add_object(create_monitorcrystals_341(10456, 2480), 2);
    add_object(create_objectpetal_319(10817, 2417), 2);
    add_object(create_objectpetal_319(10793, 2377), 2);
    add_object(create_objectpetal_319(12569, 2465), 2);
    add_object(create_objectpetal_319(12649, 2465), 2);
    add_object(create_objectpetal_319(12609, 2433), 2);
    add_object(create_monitorkeystone_581(-216, 176), 2);
    add_object(create_monitorwoodshield_342(3968, 912), 2);
    add_object(create_spiraltunnelfront_973(9907, 1040), 2);
    add_object(create_spiraltunneltop_974(10048, 1094), 2);
    add_object(create_spiraltunnelbottom_975(10048, 1312), 2);
    add_object(create_spiraltunnelmask_976(9912, 1040), 2);
    add_object(create_objectfuel_547(12828, 2732), 2);
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_mapdata_30(-432, 232), 2);
    add_object(create_windowcontrol_27(-432, 200), 2);
    add_background_object(create_dvrockslope4_919(1720, 1080), 3);
    add_background_object(create_dvrockslope4_919(1976, 1080), 3);
    add_background_object(create_dvrockslope4_918(1848, 1080), 3);
    add_background_object(create_dvrockslope4_918(1592, 1080), 3);
    add_background_object(create_dvrockceiling_909(1776, 816), 3);
    add_background_object(create_dvrockceiling_909(5616, 1392), 3);
    add_background_object(create_dvrockceiling_909(5744, 1392), 3);
    add_background_object(create_dvrockceiling_909(5872, 1392), 3);
    add_background_object(create_dvrockceiling_909(6976, 944), 3);
    add_background_object(create_dvrockslope4_918(7048, 1208), 3);
    add_background_object(create_dvrockslope4_918(6792, 1208), 3);
    add_background_object(create_dvrockslope4_919(7176, 1208), 3);
    add_background_object(create_dvrockslope4_919(6920, 1208), 3);
    add_background_object(create_dvrockedge1_923(10176, 1952), 3);
    add_background_object(create_dvrockedge2_922(10208, 1952), 3);
    add_background_object(create_dvtree3_915(10096, 1800), 3);
    add_background_object(create_dvrockedge1_923(10632, 1536), 3);
    add_background_object(create_dvrockedge2_922(10664, 1536), 3);
    add_background_object(create_dvtree3_915(10552, 1384), 3);
    add_background_object(create_dvrockedge1_923(1560, 1088), 3);
    add_background_object(create_dvgrass1_526(5960, 1608), 3);
    add_background_object(create_dvgrass6_523(5992, 1608), 3);
    add_background_object(create_dvtree3_915(5880, 1456), 3);
    add_object(create_levellayer016_1014(1968, 960), 3);
    add_object(create_levellayer016_1014(1968, 1024), 3);
    add_object(create_levellayer0loop04_1015(1840, 960), 3);
    add_object(create_levellayer016_1014(7168, 1088), 3);
    add_object(create_levellayer016_1014(7168, 1152), 3);
    add_object(create_levellayer0loop04_1015(7040, 1088), 3);
    add_background_object(create_dvrockslope4_919(1976, 1080), 4);
    add_background_object(create_dvrockslope4_918(1848, 1080), 4);
    add_background_object(create_dvrockedge2_922(2104, 1088), 4);
    add_background_object(create_dvrockslope4_918(7048, 1208), 4);
    add_background_object(create_dvrockslope4_919(7176, 1208), 4);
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
    add_object(create_playerskinmilla_463(-99, 273), 5);
    add_object(create_playerskincaroltail_461(-112, 273), 5);
    add_object(create_playerskincarol_462(-116, 273), 5);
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
    add_object(create_gimmickbridgelog_429(-40, -168), 5);
    add_object(create_playergimmickactions_430(-96, 136), 5);
    add_object(create_generalwater_431(-584, 384), 5);
    add_object(create_generalwaterhorizon_432(-584, 383), 5);
    add_object(create_effectswatersplash_433(-360, 25), 5);
    add_object(create_playerskinsashhair_434(-145, 273), 5);
    add_object(create_playerskinsash_435(-147, 275), 5);
    add_object(create_cameralimitbossbottom_437(8632, 919), 5);
    add_object(create_cameralimitbossleft_438(8240, 776), 5);
    add_object(create_cameralimitbossright_439(9039, 784), 5);
    add_object(create_cameralimitbosstop_440(8632, 632), 5);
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
    add_object(create_bubblepatch_824(-544, 85), 5);
    add_object(create_mediumbubble_787(-518, 82), 5);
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
    add_object(create_objectcrystal_296(9901, 770), 5);
    add_object(create_objectcrystal_296(9901, 738), 5);
    add_object(create_objectcrystal_296(9877, 770), 5);
    add_object(create_objectcrystal_296(9877, 738), 5);
    add_object(create_objectbike_339(-216, 320), 5);
    add_object(create_playerreflect_464(-72, 224), 5);
    add_object(create_playerdig_465(-56, 234), 5);
    add_object(create_playerskintorquearm_466(-96, 224), 5);
    add_object(create_playerskintorque_467(-76, 273), 5);
    add_object(create_functionmusic_231(-152, -88), 5);
    add_object(create_queuemusic_232(-112, -88), 5);
    add_object(create_mapdata2_32(-432, 240), 5);
    add_object(create_recorddata_34(-432, 248), 5);
    add_object(create_guiair_777(-16, 96), 6);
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
    add_object(create_levelcardintro1_483(16, -240), 7);
    add_object(create_levelcardintro2_779(0, 248), 7);
    add_object(create_levelcardintro3_778(0, 248), 7);
    add_object(create_levelcardgameover_481(0, 256), 7);
    add_object(create_guilifebasemeter_130(0, 0), 7);
    loop_itm_running = false;
    loop_itm_index = 0;
    loop_sound_kick1_running = false;
    loop_sound_kick1_index = 0;
    loop_sound_kick0_running = false;
    loop_sound_kick0_index = 0;
    loop_cacteon_floor_running = false;
    loop_cacteon_floor_index = 0;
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
    loop_sound_kick2_running = false;
    loop_sound_kick2_index = 0;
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
    loop_gimmik_bridge12_rightside_running = false;
    loop_gimmik_bridge12_rightside_index = 0;
    loop_process_call_unlock_music_running = false;
    loop_process_call_unlock_music_index = 0;
    loop_player01detectsensorbottom_running = false;
    loop_player01detectsensorbottom_index = 0;
    loop_monitorsunstuckfromceiling_running = false;
    loop_monitorsunstuckfromceiling_index = 0;
    loop_extralife_floor_running = false;
    loop_extralife_floor_index = 0;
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
    loop_cacteon_running = false;
    loop_cacteon_index = 0;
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
    loop_sound_pounce_running = false;
    loop_sound_pounce_index = 0;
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
    loop_next_act_running = false;
    loop_next_act_index = 0;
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
    loop_gansekijr_floor_running = false;
    loop_gansekijr_floor_index = 0;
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
    loop_sporepod_running = false;
    loop_sporepod_index = 0;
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
    loop_gimmik_bridge12_leftside_running = false;
    loop_gimmik_bridge12_leftside_index = 0;
    loop_process_call_stop_music_running = false;
    loop_process_call_stop_music_index = 0;
    static DynamicLoops frame_loops;
    loops = &frame_loops;
    static bool loops_initialized = false;
    if (!loops_initialized) {
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_21, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_21, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_21, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_21, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_21, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_21, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_21, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_21, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_21, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_21, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_21, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_21, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_21, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_21, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_21, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_21, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_21, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_21, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_21, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_21, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_21, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_21, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("play_music.2", 12)].set(&loop_wrapper_play_music_2_21, &loop_play_music_2_running, &loop_play_music_2_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_21, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_21, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_21, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_21, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_21, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_21, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_21, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_21, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_21, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_21, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_21, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_21, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_21, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_21, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_21, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_21, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_21, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_21, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_21, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_21, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_21, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_21, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    not_always_454_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = false;
    not_always_1032_13 = loop_count;
    not_always_1138_13 = loop_count;
    not_always_44_13 = loop_count;
    not_always_1518_21 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1 = false;
    not_always_1258_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
    not_always_840_13 = loop_count;
    once_condition_38_13 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1 = false;
    not_always_830_13 = loop_count;
    not_always_179_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1 = false;
    group_sound_events_spade_1 = false;
    not_always_1942_16 = loop_count;
    not_always_1524_21 = loop_count;
    not_always_1617_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = true;
    once_condition_1939_16 = false;
    not_always_1015_13 = loop_count;
    not_always_97_0 = loop_count;
    not_always_1618_16 = loop_count;
    not_always_1525_21 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = true;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    not_always_1627_16 = loop_count;
    group_main_engine_global_methods_player_player_movement_1 = true;
    not_always_68_13 = loop_count;
    not_always_1139_13 = loop_count;
    not_always_1545_20 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1 = false;
    not_always_1534_13 = loop_count;
    not_always_1533_13 = loop_count;
    once_condition_36_13 = false;
    once_condition_568_13 = false;
    not_always_167_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1 = false;
    not_always_1521_21 = loop_count;
    not_always_1141_13 = loop_count;
    not_always_1140_13 = loop_count;
    not_always_43_13 = loop_count;
    not_always_1523_21 = loop_count;
    not_always_1615_16 = loop_count;
    not_always_1628_16 = loop_count;
    not_always_1562_13 = loop_count;
    not_always_828_13 = loop_count;
    not_always_689_13 = loop_count;
    not_always_40_13 = loop_count;
    not_always_565_13 = loop_count;
    not_always_1502_13 = loop_count;
    not_always_100_0 = loop_count;
    group_main_engine_level_specific_methods_bosses_snake_boss_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1 = false;
    not_always_1548_20 = loop_count;
    once_condition_1852_21 = false;
    not_always_1943_16 = loop_count;
    not_always_1625_16 = loop_count;
    once_condition_60_14 = false;
    once_condition_1849_21 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1 = false;
    not_always_1626_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1 = false;
    not_always_1836_21 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1 = false;
    group_main_engine_global_methods_player_player_movement_initial_movement_1 = false;
    group_main_engine_level_specific_methods_bosses_snake_boss_snake_crater_jump_1 = true;
    not_always_1683_13 = loop_count;
    not_always_95_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1 = false;
    not_always_1367_13 = loop_count;
    group_sound_events_milla_1 = false;
    not_always_1616_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = true;
    once_condition_1799_21 = false;
    not_always_1257_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1 = false;
    not_always_1216_13 = loop_count;
    not_always_46_13 = loop_count;
    not_always_1795_21 = loop_count;
    not_always_1546_20 = loop_count;
    group_main_engine_global_methods_common_objects_shields_1_wood_shield_1 = false;
    not_always_1570_13 = loop_count;
    not_always_99_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1 = false;
    group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1 = true;
    not_always_53_13 = loop_count;
    not_always_98_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_36_torque_hover_1 = false;
    not_always_2085_21 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1 = false;
    not_always_1641_13 = loop_count;
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1 = false;
    not_always_52_13 = loop_count;
    not_always_1622_16 = loop_count;
    not_always_1827_21 = loop_count;
    not_always_1756_21 = loop_count;
    not_always_1407_13 = loop_count;
    not_always_1549_20 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1 = false;
    not_always_758_13 = loop_count;
    not_always_65_0 = loop_count;
    not_always_1560_13 = loop_count;
    not_always_1559_13 = loop_count;
    not_always_120_0 = loop_count;
    once_condition_238_13 = false;
    not_always_1505_13 = loop_count;
    once_condition_64_13 = false;
    not_always_1614_16 = loop_count;
    not_always_1567_13 = loop_count;
    group_main_engine_global_methods_player_player_control_control_1 = true;
    not_always_1519_21 = loop_count;
    not_always_63_0 = loop_count;
    not_always_2084_21 = loop_count;
    not_always_1682_13 = loop_count;
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = true;
    group_main_engine_level_specific_methods_bosses_1 = true;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    not_always_841_13 = loop_count;
    not_always_1522_21 = loop_count;
    group_sound_events_torque_1 = false;
    not_always_51_13 = loop_count;
    not_always_1644_13 = loop_count;
    not_always_175_8 = loop_count;
    not_always_633_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1 = false;
    group_debug_mode_debugging_1 = false;
    not_always_1561_13 = loop_count;
    not_always_920_13 = loop_count;
    not_always_1537_13 = loop_count;
    not_always_1623_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1 = false;
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1 = false;
    not_always_45_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1 = false;
    group_main_engine_level_specific_methods_bosses_snake_boss_snake_hitting_1 = true;
    not_always_57_13 = loop_count;
    not_always_803_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1 = false;
    not_always_39_13 = loop_count;
    not_always_177_8 = loop_count;
    group_sound_events_lilac_1 = false;
    group_main_engine_global_methods_player_player_control_check_for_being_hurt_1 = true;
    not_always_235_13 = loop_count;
    once_condition_61_14 = false;
    not_always_1158_13 = loop_count;
    group_mac_controls_1 = false;
    not_always_101_0 = loop_count;
    not_always_1624_16 = loop_count;
    once_condition_47_13 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1 = false;
    not_always_1621_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_1 = true;
    not_always_58_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = false;
    not_always_234_13 = loop_count;
    not_always_823_13 = loop_count;
    not_always_1569_13 = loop_count;
    once_condition_1847_21 = false;
    not_always_424_13 = loop_count;
    not_always_64_0 = loop_count;
    not_always_549_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1 = false;
    once_condition_49_13 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1 = false;
    group_main_engine_level_specific_methods_cutscenes_from_previous_frame_1 = false;
    once_condition_1848_21 = false;
    group_pause_1 = false;
    not_always_41_13 = loop_count;
    not_always_569_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1 = false;
    group_pc_controls_input_management_record_input_1 = false;
    not_always_933_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1 = false;
    not_always_597_13 = loop_count;
    not_always_1619_16 = loop_count;
    once_condition_242_14 = false;
    not_always_70_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1 = false;
    once_condition_548_13 = false;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    not_always_1520_21 = loop_count;
    once_condition_63_13 = false;
    not_always_1536_13 = loop_count;
    not_always_564_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1 = false;
    not_always_507_13 = loop_count;
    not_always_1640_13 = loop_count;
    once_condition_62_0 = false;
    group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1 = false;
    not_always_1143_13 = loop_count;
    not_always_612_13 = loop_count;
    not_always_453_13 = loop_count;
    once_condition_66_13 = false;
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1 = true;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1 = false;
    not_always_69_13 = loop_count;
    not_always_139_0 = loop_count;
    once_condition_137_0 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1 = false;
    once_condition_59_14 = false;
    once_condition_48_13 = false;
    not_always_550_13 = loop_count;
    not_always_96_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1 = false;
    group_sound_events_carol_1 = false;
    group_main_engine_global_methods_common_objects_shields_2_flame_shield_1 = false;
    not_always_1144_13 = loop_count;
    not_always_1568_13 = loop_count;
    group_torque_weapon_pause_1 = false;
    group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    not_always_1954_20 = loop_count;
    group_main_engine_1 = true;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1 = false;
    not_always_42_13 = loop_count;
    not_always_311_13 = loop_count;
    not_always_1142_13 = loop_count;
    not_always_1547_20 = loop_count;
    not_always_236_13 = loop_count;
    group_debug_mode_1 = false;
    not_always_1532_13 = loop_count;
    not_always_94_0 = loop_count;
    not_always_829_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    group_main_engine_interface_and_post_processing_methods_titlecard_1 = true;
    not_always_532_13 = loop_count;
    not_always_149_0 = loop_count;
    once_condition_50_13 = false;
    once_condition_37_13 = false;
    not_always_129_0 = loop_count;
    group_main_engine_level_specific_methods_bosses_snake_boss_snake_defeated_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 = false;
    not_always_176_8 = loop_count;
    once_condition_35_13 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1 = false;
    not_always_67_13 = loop_count;
    every_834_13 = 0.0f;
    group_main_engine_global_methods_player_1 = true;
    once_condition_65_13 = false;
    not_always_59_13 = loop_count;
    group_main_engine_level_specific_methods_bosses_bossinitiate_1 = true;
    not_always_759_13 = loop_count;
    not_always_178_8 = loop_count;
    not_always_102_0 = loop_count;
}
void Frames::event_func_5122()
{
    // event 2173_22
    {
        if (!(group_pause_1)) goto event_2173_22_end;
        if (!((global_values->get(1)) == (5))) goto event_2173_22_end;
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
        for (ObjectIterator it(bosssnakebody_1013_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        effectsshield_323_instances.clear_selection();
        for (ObjectIterator it(effectsshield_323_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        minibosstredddebris_1030_instances.clear_selection();
        for (ObjectIterator it(minibosstredddebris_1030_instances); !it.end(); ++it) {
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
        minibosstreddleft1_1067_instances.clear_selection();
        for (ObjectIterator it(minibosstreddleft1_1067_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosstreddright1_1061_instances.clear_selection();
        for (ObjectIterator it(minibosstreddright1_1061_instances); !it.end(); ++it) {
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
        guienergy_129_instances.clear_selection();
        for (ObjectIterator it(guienergy_129_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        gimmickbamboospike2_1073_instances.clear_selection();
        for (ObjectIterator it(gimmickbamboospike2_1073_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        mediumbubble_787_instances.clear_selection();
        for (ObjectIterator it(mediumbubble_787_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bubblepatch_824_instances.clear_selection();
        for (ObjectIterator it(bubblepatch_824_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bigbubble_445_instances.clear_selection();
        for (ObjectIterator it(bigbubble_445_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bubblenumbers_446_instances.clear_selection();
        for (ObjectIterator it(bubblenumbers_446_instances); !it.end(); ++it) {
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
        effectswaterhit_676_instances.clear_selection();
        for (ObjectIterator it(effectswaterhit_676_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        generalwaterhorizon_432_instances.clear_selection();
        for (ObjectIterator it(generalwaterhorizon_432_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_2173_22_end: ;
}
void Frames::loop_weaponpause_22()
{
    event_func_5122();
    event_func_4717();
}
void Frames::event_func_5123()
{
    // event 1919_22
    {
        if (!(group_main_engine_1)) goto event_1919_22_end;
        ((Active*)get_instance(bossserpentinehead_966_instances))->alterables->values.add(0, 1);
    }
    event_1919_22_end: ;
}
void Frames::event_func_5124()
{
    // event 1920_22
    {
        if (!(group_main_engine_1)) goto event_1920_22_end;
        if (!((((Active*)get_instance(bossserpentinehead_966_instances))->alterables->values.get(0)) == (60))) goto event_1920_22_end;
        ((Active*)get_instance(bossserpentinehead_966_instances))->force_animation(9);
        ((Active*)get_instance(bossserpentinehead_966_instances))->set_x(((Active*)get_instance(bossserpentinehead_966_instances))->alterables->values.get(2)-(((Active*)get_instance(bossserpentinehead_966_instances))->alterables->flags.get(1)*192));
        ((Active*)get_instance(bossserpentinehead_966_instances))->set_y(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)+((Active*)get_instance(bossserpentinehead_966_instances))->alterables->values.get(3));
        ((Active*)get_instance(bossserpentinehead_966_instances))->set_visible(true);
        ((Active*)get_instance(bossserpentinehead_966_instances))->set_direction(8);
        bosssnakebody_1013_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1013_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        for (ObjectIterator it(bosssnakebody_1013_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(bossserpentinehead_966_instances));
            if (parent == NULL) goto pos_end_1920_22_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1920_22_0: ;
        }
        ((Active*)get_instance(bossserpentinehead_966_instances))->move_back();
    }
    event_1920_22_end: ;
}
void Frames::event_func_5125()
{
    // event 1921_22
    {
        if (!(group_main_engine_1)) goto event_1921_22_end;
        if (!(((Active*)get_instance(bossserpentinehead_966_instances))->flags & VISIBLE)) goto event_1921_22_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1921_22_end;
        FrameObject * single_instance_1921_22_0; single_instance_1921_22_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(bossserpentinehead_966_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswaterhit_676(parent->x + 0, parent->y + -16), parent->layer);
                if (single_instance_1921_22_0 == NULL)
                    single_instance_1921_22_0 = new_obj;
            }
        }
        if (single_instance_1921_22_0 == NULL) {
            single_instance_1921_22_0 = add_object(create_effectswaterhit_676(0, 0), 0);
            single_instance_1921_22_0->destroy();
        }
        ((Active*)((Active*)single_instance_1921_22_0))->set_x(((Active*)single_instance_1921_22_0)->get_x()-20+randrange_event(41));
        ((Active*)((Active*)single_instance_1921_22_0))->set_y(((Active*)single_instance_1921_22_0)->get_y()+randrange_event(10));
    }
    event_1921_22_end: ;
}
void Frames::event_func_5126()
{
    // event 1922_22
    {
        if (!(group_main_engine_1)) goto event_1922_22_end;
        if (!((((Active*)get_instance(bossserpentinehead_966_instances))->alterables->values.get(0)) == (80))) goto event_1922_22_end;
        ((Active*)get_instance(bossserpentinehead_966_instances))->force_animation(0);
        ((Active*)get_instance(bossserpentinehead_966_instances))->force_frame(1);
        bosssnakebody_1013_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1013_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->move_back();
        }
    }
    event_1922_22_end: ;
}
void Frames::event_func_5127()
{
    // event 1923_22
    {
        if (!(group_main_engine_1)) goto event_1923_22_end;
        if (!((((Active*)get_instance(bossserpentinehead_966_instances))->alterables->values.get(0)) >= (95))) goto event_1923_22_end;
        if (!((((Active*)get_instance(bossserpentinehead_966_instances))->alterables->values.get(0)) < (105))) goto event_1923_22_end;
        if (!((((Active*)get_instance(bossserpentinehead_966_instances))->get_x()) > (((Active*)get_instance(bossserpentinehead_966_instances))->alterables->values.get(2)-96))) goto event_1923_22_end;
        ((Active*)get_instance(bossserpentinehead_966_instances))->force_frame(0);
        ((Active*)get_instance(bossserpentinehead_966_instances))->set_x(((Active*)get_instance(bossserpentinehead_966_instances))->get_x()-2);
    }
    event_1923_22_end: ;
}
void Frames::event_func_5128()
{
    // event 1924_22
    {
        if (!(group_main_engine_1)) goto event_1924_22_end;
        if (!((((Active*)get_instance(bossserpentinehead_966_instances))->alterables->values.get(0)) >= (95))) goto event_1924_22_end;
        if (!((((Active*)get_instance(bossserpentinehead_966_instances))->alterables->values.get(0)) < (105))) goto event_1924_22_end;
        if (!((((Active*)get_instance(bossserpentinehead_966_instances))->get_x()) <= (((Active*)get_instance(bossserpentinehead_966_instances))->alterables->values.get(2)-96))) goto event_1924_22_end;
        ((Active*)get_instance(bossserpentinehead_966_instances))->force_frame(2);
        ((Active*)get_instance(bossserpentinehead_966_instances))->set_x(((Active*)get_instance(bossserpentinehead_966_instances))->get_x()+2);
    }
    event_1924_22_end: ;
}
void Frames::event_func_5129()
{
    // event 1925_22
    {
        if (!(group_main_engine_1)) goto event_1925_22_end;
        if (!((((Active*)get_instance(bossserpentinehead_966_instances))->alterables->values.get(0)) == (105))) goto event_1925_22_end;
        ((Active*)get_instance(bossserpentinehead_966_instances))->force_animation(11);
    }
    event_1925_22_end: ;
}
void Frames::event_func_5130()
{
    // event 1930_22
    {
        if (!(group_main_engine_1)) goto event_1930_22_end;
        if (!((((Active*)get_instance(bossserpentinehead_966_instances))->alterables->values.get(0)) >= (130))) goto event_1930_22_end;
        if (!((((Active*)get_instance(bossserpentinehead_966_instances))->alterables->values.get(0)) < (140))) goto event_1930_22_end;
        if (!((((Active*)get_instance(bossserpentinehead_966_instances))->get_x()) > (((Active*)get_instance(bossserpentinehead_966_instances))->alterables->values.get(2)-96))) goto event_1930_22_end;
        ((Active*)get_instance(bossserpentinehead_966_instances))->set_x(((Active*)get_instance(bossserpentinehead_966_instances))->get_x()+2);
    }
    event_1930_22_end: ;
}
void Frames::event_func_5131()
{
    // event 1931_22
    {
        if (!(group_main_engine_1)) goto event_1931_22_end;
        if (!((((Active*)get_instance(bossserpentinehead_966_instances))->alterables->values.get(0)) >= (130))) goto event_1931_22_end;
        if (!((((Active*)get_instance(bossserpentinehead_966_instances))->alterables->values.get(0)) < (140))) goto event_1931_22_end;
        if (!((((Active*)get_instance(bossserpentinehead_966_instances))->get_x()) <= (((Active*)get_instance(bossserpentinehead_966_instances))->alterables->values.get(2)-96))) goto event_1931_22_end;
        ((Active*)get_instance(bossserpentinehead_966_instances))->set_x(((Active*)get_instance(bossserpentinehead_966_instances))->get_x()-2);
    }
    event_1931_22_end: ;
}
void Frames::event_func_5132()
{
    // event 1932_22
    {
        if (!(group_main_engine_1)) goto event_1932_22_end;
        if (!((((Active*)get_instance(bossserpentinehead_966_instances))->alterables->values.get(0)) == (140))) goto event_1932_22_end;
        ((Active*)get_instance(bossserpentinehead_966_instances))->force_frame(1);
    }
    event_1932_22_end: ;
}
void Frames::event_func_5133()
{
    // event 1933_22
    {
        if (!(group_main_engine_1)) goto event_1933_22_end;
        if (!((((Active*)get_instance(bossserpentinehead_966_instances))->alterables->values.get(0)) == (150))) goto event_1933_22_end;
        ((Active*)get_instance(bossserpentinehead_966_instances))->force_animation(9);
        ((Active*)get_instance(bossserpentinehead_966_instances))->restore_frame();
        ((Active*)get_instance(bossserpentinehead_966_instances))->start_animation();
        bosssnakebody_1013_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1013_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1933_22_end: ;
}
void Frames::event_func_5134()
{
    // event 1934_22
    {
        if (!(group_main_engine_1)) goto event_1934_22_end;
        if (!((((Active*)get_instance(bossserpentinehead_966_instances))->alterables->values.get(0)) >= (170))) goto event_1934_22_end;
        ((Active*)get_instance(bossserpentinehead_966_instances))->set_visible(false);
        ((Active*)get_instance(bossserpentinehead_966_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(bossserpentinehead_966_instances))->alterables->flags.toggle(1);
        bosssnakebody_1013_instances.clear_selection();
        for (ObjectIterator it(bosssnakebody_1013_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1934_22_end: ;
}
void Frames::loop_waterfall_snake_22()
{
    event_func_5123();
    event_func_5124();
    event_func_5125();
    event_func_5126();
    event_func_5127();
    event_func_5128();
    event_func_5129();
    event_func_5130();
    event_func_5131();
    event_func_5132();
    event_func_5133();
    event_func_5134();
}
void Frames::event_func_5135()
{
    // event 1649_22
    {
        if (!(group_main_engine_1)) goto event_1649_22_end;
        waterfalllog_1029_instances.clear_selection();
        for (ObjectIterator it(waterfalllog_1029_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(0));
            ((Active*)*it)->alterables->values.add(0, ((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+get_max((((Active*)*it)->alterables->values.get(1)-1.5)*-1, 0));
        }
        waterfallloggenerator_1053_instances.clear_selection();
        for (ObjectIterator it(waterfallloggenerator_1053_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
        for (ObjectIterator it(waterfalllog_1029_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
    }
    event_1649_22_end: ;
}
void Frames::event_func_5136()
{
    // event 1650_22
    {
        if (!(group_main_engine_1)) goto event_1650_22_end;
        waterfallloggenerator_1053_instances.clear_selection();
        for (ObjectIterator it(waterfallloggenerator_1053_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (100))) { it.deselect(); continue; }
        }
        if (!waterfallloggenerator_1053_instances.has_selection()) goto event_1650_22_end;
        FrameObject * single_instance_1650_22_0; single_instance_1650_22_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(waterfallloggenerator_1053_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_waterfalllog_1029(parent->x + -64, parent->y + 0), parent->layer);
                if (single_instance_1650_22_0 == NULL)
                    single_instance_1650_22_0 = new_obj;
            }
        }
        if (single_instance_1650_22_0 == NULL) {
            single_instance_1650_22_0 = add_object(create_waterfalllog_1029(0, 0), 0);
            single_instance_1650_22_0->destroy();
        }
        for (ObjectIterator it(waterfallloggenerator_1053_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1650_22_end: ;
}
void Frames::event_func_5137()
{
    // event 1651_22
    {
        if (!(group_main_engine_1)) goto event_1651_22_end;
        waterfallloggenerator_1053_instances.clear_selection();
        for (ObjectIterator it(waterfallloggenerator_1053_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (200))) { it.deselect(); continue; }
        }
        if (!waterfallloggenerator_1053_instances.has_selection()) goto event_1651_22_end;
        FrameObject * single_instance_1651_22_0; single_instance_1651_22_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(waterfallloggenerator_1053_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_waterfalllog_1029(parent->x + 64, parent->y + 0), parent->layer);
                if (single_instance_1651_22_0 == NULL)
                    single_instance_1651_22_0 = new_obj;
            }
        }
        if (single_instance_1651_22_0 == NULL) {
            single_instance_1651_22_0 = add_object(create_waterfalllog_1029(0, 0), 0);
            single_instance_1651_22_0->destroy();
        }
        for (ObjectIterator it(waterfallloggenerator_1053_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1651_22_end: ;
}
void Frames::event_func_5138()
{
    // event 1652_22
    {
        if (!(group_main_engine_1)) goto event_1652_22_end;
        waterfallloggenerator_1053_instances.clear_selection();
        for (ObjectIterator it(waterfallloggenerator_1053_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (300))) { it.deselect(); continue; }
        }
        if (!waterfallloggenerator_1053_instances.has_selection()) goto event_1652_22_end;
        FrameObject * single_instance_1652_22_0; single_instance_1652_22_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(waterfallloggenerator_1053_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_waterfalllog_1029(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1652_22_0 == NULL)
                    single_instance_1652_22_0 = new_obj;
            }
        }
        if (single_instance_1652_22_0 == NULL) {
            single_instance_1652_22_0 = add_object(create_waterfalllog_1029(0, 0), 0);
            single_instance_1652_22_0->destroy();
        }
        for (ObjectIterator it(waterfallloggenerator_1053_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
        }
    }
    event_1652_22_end: ;
}
void Frames::event_func_5139()
{
    // event 1653_22
    {
        if (!(group_main_engine_1)) goto event_1653_22_end;
        waterfalllog_1029_instances.clear_selection();
        for (ObjectIterator it(waterfalllog_1029_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
        }
        if (!waterfalllog_1029_instances.has_selection()) goto event_1653_22_end;
        for (ObjectIterator it(waterfalllog_1029_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, -0.4);
            ((Active*)*it)->set_layer(((Active*)*it)->alterables->values.get(3)-2-1);
            ((Active*)*it)->alterables->values.add(4, 0.4);
        }
    }
    event_1653_22_end: ;
}
void Frames::event_func_5140()
{
    // event 1654_22
    {
        if (!(group_main_engine_1)) goto event_1654_22_end;
        waterfalllog_1029_instances.clear_selection();
        for (ObjectIterator it(waterfalllog_1029_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(4)) >= (24))) { it.deselect(); continue; }
        }
        if (!waterfalllog_1029_instances.has_selection()) goto event_1654_22_end;
        for (ObjectIterator it(waterfalllog_1029_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, 1);
            ((Active*)*it)->set_layer(((Active*)*it)->alterables->values.get(3)-1);
            ((Active*)*it)->move_back();
        }
    }
    event_1654_22_end: ;
}
void Frames::event_func_5141()
{
    // event 1655_22
    {
        if (!(group_main_engine_1)) goto event_1655_22_end;
        waterfalllog_1029_instances.clear_selection();
        for (ObjectIterator it(waterfalllog_1029_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (1))) { it.deselect(); continue; }
        }
        if (!waterfalllog_1029_instances.has_selection()) goto event_1655_22_end;
        for (ObjectIterator it(waterfalllog_1029_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1)+0.05, 1.2));
        }
    }
    event_1655_22_end: ;
}
void Frames::event_func_5142()
{
    // event 1656_22
    {
        if (!(group_main_engine_1)) goto event_1656_22_end;
        waterfalllog_1029_instances.clear_selection();
        waterfallfront3_1052_instances.clear_selection();
        if (!check_overlap(waterfalllog_1029_instances, waterfallfront3_1052_instances)) goto event_1656_22_end;
        for (ObjectIterator it(waterfalllog_1029_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1656_22_end: ;
}
void Frames::event_func_5143()
{
    // event 1657_22
    {
        if (!(group_main_engine_1)) goto event_1657_22_end;
        waterfalllog_1029_instances.clear_selection();
        for (ObjectIterator it(waterfalllog_1029_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(1)))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!waterfalllog_1029_instances.has_selection()) goto event_1657_22_end;
        for (ObjectIterator it(waterfalllog_1029_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_1657_22_end: ;
}
void Frames::event_func_5144()
{
    // event 1658_22
    {
        if (!(group_main_engine_1)) goto event_1658_22_end;
        if (!(((Active*)get_instance(playersensorbottombig_414_instances))->overlaps_background())) goto event_1658_22_end;
        waterfalllog_1029_instances.clear_selection();
        for (ObjectIterator it(waterfalllog_1029_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1658_22_end: ;
}
void Frames::loop_waterfalllog_22()
{
    event_func_5135();
    event_func_5136();
    event_func_5137();
    event_func_5138();
    event_func_5139();
    event_func_5140();
    event_func_5141();
    event_func_5142();
    event_func_5143();
    event_func_5144();
}
void Frames::event_func_5145()
{
    // event 1661_22
    {
        if (!(group_main_engine_1)) goto event_1661_22_end;
        treetrunk_1050_instances.clear_selection();
        for (ObjectIterator it(treetrunk_1050_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!treetrunk_1050_instances.has_selection()) goto event_1661_22_end;
        for (ObjectIterator it(treetrunk_1050_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0)*-1, 0);
            ((Active*)*it)->alterables->values.set(0, get_max(-90, get_min(((Active*)*it)->alterables->values.get(0)+((Active*)*it)->alterables->values.get(1), 90)));
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1661_22_end: ;
}
void Frames::event_func_5146()
{
    // event 1662_22
    {
        if (!(group_main_engine_1)) goto event_1662_22_end;
        treetrunk_1050_instances.clear_selection();
        for (ObjectIterator it(treetrunk_1050_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!treetrunk_1050_instances.has_selection()) goto event_1662_22_end;
        for (ObjectIterator it(treetrunk_1050_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0)*-1, 0);
            ((Active*)*it)->alterables->values.set(0, get_min(((Active*)*it)->alterables->values.get(0)+((Active*)*it)->alterables->values.get(1), 90));
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1662_22_end: ;
}
void Frames::event_func_5147()
{
    // event 1663_22
    {
        if (!(group_main_engine_1)) goto event_1663_22_end;
        treetrunk_1050_instances.clear_selection();
        for (ObjectIterator it(treetrunk_1050_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (-1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) < (0.2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (-0.2))) { it.deselect(); continue; }
        }
        if (!treetrunk_1050_instances.has_selection()) goto event_1663_22_end;
        for (ObjectIterator it(treetrunk_1050_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
            ((Active*)*it)->alterables->flags.disable(0);
        }
    }
    event_1663_22_end: ;
}
void Frames::event_func_5148()
{
    // event 1673_22
    {
        if (!(group_main_engine_1)) goto event_1673_22_end;
        treetrunk_1050_instances.clear_selection();
        for (ObjectIterator it(treetrunk_1050_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (15))) { it.deselect(); continue; }
        }
        if (!treetrunk_1050_instances.has_selection()) goto event_1673_22_end;
        for (ObjectIterator it(treetrunk_1050_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(1)-0.2);
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(1)*0.95);
        }
    }
    event_1673_22_end: ;
}
void Frames::event_func_5149()
{
    // event 1674_22
    {
        if (!(group_main_engine_1)) goto event_1674_22_end;
        treetrunk_1050_instances.clear_selection();
        for (ObjectIterator it(treetrunk_1050_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (-15))) { it.deselect(); continue; }
        }
        if (!treetrunk_1050_instances.has_selection()) goto event_1674_22_end;
        for (ObjectIterator it(treetrunk_1050_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(1)+0.2);
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(1)*0.95);
        }
    }
    event_1674_22_end: ;
}
void Frames::event_func_5150()
{
    // event 1675_22
    {
        if (!(group_main_engine_1)) goto event_1675_22_end;
        treetrunk_1050_instances.clear_selection();
        for (ObjectIterator it(treetrunk_1050_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (15))) { it.deselect(); continue; }
        }
        if (!treetrunk_1050_instances.has_selection()) goto event_1675_22_end;
        for (ObjectIterator it(treetrunk_1050_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(1)+0.1);
        }
    }
    event_1675_22_end: ;
}
void Frames::event_func_5151()
{
    // event 1676_22
    {
        if (!(group_main_engine_1)) goto event_1676_22_end;
        treetrunk_1050_instances.clear_selection();
        for (ObjectIterator it(treetrunk_1050_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (-15))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!treetrunk_1050_instances.has_selection()) goto event_1676_22_end;
        for (ObjectIterator it(treetrunk_1050_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->alterables->values.get(1)-0.1);
        }
    }
    event_1676_22_end: ;
}
void Frames::event_func_5152()
{
    // event 1677_22
    {
        if (!(group_main_engine_1)) goto event_1677_22_end;
        treetrunk_1050_instances.clear_selection();
        for (ObjectIterator it(treetrunk_1050_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_directions(1))) { it.deselect(); continue; }
        }
        if (!treetrunk_1050_instances.has_selection()) goto event_1677_22_end;
        for (ObjectIterator it(treetrunk_1050_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(16);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()-32);
        }
    }
    event_1677_22_end: ;
}
void Frames::event_func_5153()
{
    // event 1678_22
    {
        if (!(group_main_engine_1)) goto event_1678_22_end;
        treetrunk_1050_instances.clear_selection();
        for (ObjectIterator it(treetrunk_1050_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->test_directions(65536))) { it.deselect(); continue; }
        }
        if (!treetrunk_1050_instances.has_selection()) goto event_1678_22_end;
        for (ObjectIterator it(treetrunk_1050_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(0);
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+32);
        }
    }
    event_1678_22_end: ;
}
void Frames::event_func_5154()
{
    // event 1679_22
    bool or_result_1679_22 = false;
    bool or_temp_result_1679_22_0 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1679_22_0_end;
        treetrunk_1050_instances.clear_selection();
        for (ObjectIterator it(treetrunk_1050_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (90))) { it.deselect(); continue; }
        }
        if (!treetrunk_1050_instances.has_selection()) goto or_event_1679_22_0_end;
        or_result_1679_22 = true;
        or_temp_result_1679_22_0 = true;
    }
    or_event_1679_22_0_end: ;
    treetrunk_1050_instances.clear_saved_selection();
    if (or_temp_result_1679_22_0) {
        treetrunk_1050_instances.save_selection();
    }
    // event 1679_22
    bool or_temp_result_1679_22_1 = false;
    {
        if (!(group_main_engine_1)) goto or_event_1679_22_1_end;
        treetrunk_1050_instances.clear_selection();
        for (ObjectIterator it(treetrunk_1050_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (-90))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!treetrunk_1050_instances.has_selection()) goto or_event_1679_22_1_end;
        or_result_1679_22 = true;
        or_temp_result_1679_22_1 = true;
        or_event_1679_22_1_end: ;
        if (or_temp_result_1679_22_1) {
            treetrunk_1050_instances.save_selection();
        }
        if (!or_result_1679_22) goto or_final_or_event_1679_22_1_end;
        treetrunk_1050_instances.empty_selection();
        if (or_temp_result_1679_22_0 || or_temp_result_1679_22_1) {
            treetrunk_1050_instances.restore_selection();
        }
        for (ObjectIterator it(treetrunk_1050_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1679_22_0; single_instance_1679_22_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(treetrunk_1050_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_pushableblock2_1028(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1679_22_0 == NULL)
                    single_instance_1679_22_0 = new_obj;
            }
        }
        if (single_instance_1679_22_0 == NULL) {
            single_instance_1679_22_0 = add_object(create_pushableblock2_1028(0, 0), 0);
            single_instance_1679_22_0->destroy();
        }
        ((Active*)((Active*)single_instance_1679_22_0))->set_direction(((Active*)get_single(treetrunk_1050_instances, default_active_instance))->get_direction());
        mastercamera_447_instances.clear_selection();
        for (ObjectIterator it(mastercamera_447_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(25, get_min(((Active*)*it)->alterables->values.get(25)+3, 3));
        }
        ((Active*)((Active*)single_instance_1679_22_0))->move_back();
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
    }
    or_final_or_event_1679_22_1_end: ;
}
void Frames::event_func_5155()
{
    // event 1680_22
    {
        if (!(group_main_engine_1)) goto event_1680_22_end;
        treetrunk_1050_instances.clear_selection();
        for (ObjectIterator it(treetrunk_1050_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) <= (-150))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!treetrunk_1050_instances.has_selection()) goto event_1680_22_end;
        media.play_id(SOUND_COMMON_SLAM1_51, -1, 1);
        for (ObjectIterator it(treetrunk_1050_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
            ((Active*)*it)->alterables->values.set(0, -150);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
    }
    event_1680_22_end: ;
}
void Frames::event_func_5156()
{
    // event 1681_22
    {
        if (!(group_main_engine_1)) goto event_1681_22_end;
        treetrunk_1050_instances.clear_selection();
        for (ObjectIterator it(treetrunk_1050_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!treetrunk_1050_instances.has_selection()) goto event_1681_22_end;
        for (ObjectIterator it(treetrunk_1050_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
    }
    event_1681_22_end: ;
}
void Frames::loop_trunk_22()
{
    event_func_5145();
    event_func_5146();
    event_func_5147();
    event_func_5148();
    event_func_5149();
    event_func_5150();
    event_func_5151();
    event_func_5152();
    event_func_5153();
    event_func_5154();
    event_func_5155();
    event_func_5156();
}
void Frames::event_func_5157()
{
    // event 2130_22
    {
        if (!(group_main_engine_1)) goto event_2130_22_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_stage1b_ogg_135, 32-1, ((Active*)get_single(controllermusic_133_instances, default_active_instance))->alterables->values.get(2));
    }
    event_2130_22_end: ;
}
void Frames::loop_play_music_4_22()
{
    event_func_5157();
}
void Frames::loop_wrapper_sound_hurt1_22(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_sound_kick1_22(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_22(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_22(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_22(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_22(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_process_call_resume_music_22(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_13();
}
void Frames::loop_wrapper_sound_idle7_22(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_camera_mode2_22(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_13();
}
void Frames::loop_wrapper_sound_dig2_22(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_22(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
void Frames::loop_wrapper_sound_dig0_22(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
void Frames::loop_wrapper_sound_dig1_22(void * frame)
{
    ((Frames*)frame)->loop_sound_dig1_0();
}
void Frames::loop_wrapper_sound_explode5_22(void * frame)
{
    ((Frames*)frame)->loop_sound_explode5_0();
}
void Frames::loop_wrapper_sound_explode4_22(void * frame)
{
    ((Frames*)frame)->loop_sound_explode4_0();
}
void Frames::loop_wrapper_process_call_unlock_music_22(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_13();
}
void Frames::loop_wrapper_process_call_fadeout_music_22(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_13();
}
void Frames::loop_wrapper_sound_explode8_22(void * frame)
{
    ((Frames*)frame)->loop_sound_explode8_0();
}
void Frames::loop_wrapper_process_call_reset_music_22(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_14();
}
void Frames::loop_wrapper_sound_hurt2_22(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_22(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
void Frames::loop_wrapper_sound_hurt0_22(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
void Frames::loop_wrapper_sound_explode0_22(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_explode7_22(void * frame)
{
    ((Frames*)frame)->loop_sound_explode7_0();
}
void Frames::loop_wrapper_sound_explode6_22(void * frame)
{
    ((Frames*)frame)->loop_sound_explode6_0();
}
void Frames::loop_wrapper_camera_mode1_22(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_13();
}
void Frames::loop_wrapper_camera_mode0_22(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_13();
}
void Frames::loop_wrapper_process_call_play_music_22(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_14();
}
void Frames::loop_wrapper_play_music_2_22(void * frame)
{
    ((Frames*)frame)->loop_play_music_2_13();
}
void Frames::loop_wrapper_sound_attack1_22(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
void Frames::loop_wrapper_sound_attack0_22(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_22(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
