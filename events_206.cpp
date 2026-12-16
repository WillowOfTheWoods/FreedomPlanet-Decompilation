#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::handle_frame_72_pre_events()
{
    event_func_2962();
}
void Frames::event_func_16245()
{
    // event 5_71
    {
        if (!(group_main_engine_1)) goto event_5_71_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(1, 2000);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        objectcodec_371_instances.clear_selection();
        spread_value(objectcodec_371_instances, 0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, 54);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(7, 0);
    }
    event_5_71_end: ;
}
void Frames::event_func_16246()
{
    // event 22_71
    {
        if (!(group_main_engine_1)) goto event_22_71_end;
        ((SystemBox*)get_instance(levelparallaxpiece0_484_instances))->alterables->values.set(3, 1);
        ((SystemBox*)get_instance(levelparallaxpiece0_484_instances))->alterables->values.set(4, 0.98);
    }
    event_22_71_end: ;
}
void Frames::event_func_16247()
{
    // event 1720_71
    {
        if (!(group_main_engine_1)) goto event_1720_71_end;
        enemygatlinggun_3665_instances.clear_selection();
        spread_value(enemygatlinggun_3665_instances, 3, 0);
        for (ObjectIterator it(enemygatlinggun_3665_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 90);
            ((Active*)*it)->alterables->values.set(3, -90);
            ((Active*)*it)->alterables->values.set(15, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(16, ((Active*)*it)->get_y());
            ((Active*)*it)->alterables->values.set(17, ((Active*)*it)->alterables->values.get(3));
            ((Active*)*it)->alterables->flags.enable(16);
            ((Active*)*it)->alterables->values.set(18, 10);
        }
    }
    event_1720_71_end: ;
}
void Frames::event_func_16248()
{
    // event 1840_71
    {
        if (!(group_main_engine_1)) goto event_1840_71_end;
        enemyspiderbeamer_3744_instances.clear_selection();
        for (ObjectIterator it(enemyspiderbeamer_3744_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(16);
        }
    }
    event_1840_71_end: ;
}
void Frames::event_func_16249()
{
    // event 1873_71
    {
        if (!(group_main_engine_1)) goto event_1873_71_end;
        if (!((global_values->get(4)) > (3))) goto event_1873_71_end;
            group_main_engine_level_specific_methods_local_transitions_1 = false;
    
        if (!group_main_engine_level_specific_methods_gimmicks_and_special_objects_laser_tunnel_1) {
            group_main_engine_level_specific_methods_gimmicks_and_special_objects_laser_tunnel_1 = true;
        }
        ((Active*)get_instance(hazardlasertunnel_3750_instances))->alterables->values.set(1, 160);
    }
    event_1873_71_end: ;
}
void Frames::event_func_16250()
{
    // event 2031_71
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_2031_71_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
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
        levelcardintro3_778_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_778_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(8);
        }
        levelcardintro2_779_instances.clear_selection();
        for (ObjectIterator it(levelcardintro2_779_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(14);
        }
    }
    event_2031_71_end: ;
}
void Frames::event_func_16251()
{
    // event 2083_71
    {
        if (!(group_main_engine_1)) goto event_2083_71_end;
        ((Active*)get_instance(hazardlasertunnelglass1_3748_instances))->set_y_scale(2);
        ((Active*)get_instance(hazardlasertunnelglass2_3749_instances))->set_y_scale(2);
        ((Active*)get_instance(hazardlasertunnel_3750_instances))->set_y_scale(height*0.5);
        hazardlasertunnelglass3_3751_instances.clear_selection();
        spread_value(hazardlasertunnelglass3_3751_instances, 0, 0);
        for (ObjectIterator it(hazardlasertunnelglass3_3751_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, (((Active*)*it)->alterables->values.get(0)+10)*0.1);
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_y()+((Active*)*it)->alterables->values.get(0)*71);
        }
    }
    event_2083_71_end: ;
}
void Frames::on_frame_72_start_events()
{
    event_func_4368();
    event_func_4522();
    event_func_3606();
    event_func_14886();
    event_func_16245();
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
    event_func_16246();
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
    event_func_12826();
    event_func_11424();
    event_func_14318();
    event_func_9778();
    event_func_16247();
    event_func_12652();
    event_func_16248();
    event_func_2998();
    event_func_2999();
    event_func_16249();
    event_func_3618();
    event_func_3002();
    event_func_3003();
    event_func_14739();
    event_func_16250();
    event_func_4910();
    event_func_3006();
    event_func_16251();
    event_func_237();
    event_func_238();
    event_func_239();
    event_func_240();
}
void Frames::on_frame_72_init()
{
    index = 71;
    width = 5584;
    height = 6400;
    virtual_width = 5584;
    virtual_height = 6400;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_72_images();
    flush_image_cache();
    layers.resize(8);
    layers[0].init(0, 1.0, 1.0, true, false, false);
    layers[1].init(1, 0.5, 0.5, true, false, false);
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
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &fdlasertunnelplatform_3743_instances, NULL};
    qualifier_8.set(10, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &hazardspikesdown_578_instances, &hazardspikesup_577_instances, &hazardspikesright_580_instances, &fdlasertunnelplatform_3743_instances, &hazardspikesleft_579_instances, NULL};
    qualifier_9.set(33, &qualifier_9_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&enemydnacannon_2279_instances, &enemyelitemask_2527_instances, &enemyterreonleftleg_3006_instances, &enemyterreonrightleg_3007_instances, &enemyterreon_3008_instances, &enemygatlinggun_3665_instances, &enemybeastiris_3369_instances, &enemyspiderbeamer_3744_instances, NULL};
    qualifier_20.set(8, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece0_484_instances, &levelparallaxpiece1_485_instances, NULL};
    qualifier_0.set(2, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle5_262_instances, &sparkle1_317_instances, &sparkle2_351_instances, &sparkle3_352_instances, &sparkle4_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &hazardspikesdown_578_instances, &hazardspikesup_577_instances, &objectvanishingblock_3057_instances, &objecttransporter_3360_instances, &hazardspikesright_580_instances, &hazardspikesleft_579_instances, NULL};
    qualifier_7.set(28, &qualifier_7_instances[0]);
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
    static ObjectList* qualifier_12_instances[] = {&mastergroupsa_401_instances, &redspringupright_455_instances, NULL};
    qualifier_12.set(2, &qualifier_12_instances[0]);
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, NULL};
    qualifier_13.set(1, &qualifier_13_instances[0]);
    add_background_object(create_levelparallaxpiece0_3702(0, 0), 0);
    add_background_object(create_fdcorepipe3_3703(1112, 3032), 1);
    add_background_object(create_fdcorepipe4_3704(1352, 2712), 1);
    add_background_object(create_fdcorepipe3_3703(1496, 2344), 1);
    add_background_object(create_fdcorepipe4_3704(1224, 2200), 1);
    add_background_object(create_fdcorepipe6_3705(1160, 2096), 1);
    add_background_object(create_fdcorepipe5_3706(1208, 1152), 1);
    add_background_object(create_fdcorepipe3_3703(1152, 1256), 1);
    add_background_object(create_fdcorepipe7_3707(1688, 1168), 1);
    add_background_object(create_fdcorepipe1_3708(1752, 1072), 1);
    add_background_object(create_fdcorepipe8_3709(2016, 1240), 1);
    add_background_object(create_fdcorepipe2_3710(2120, 1304), 1);
    add_background_object(create_fdcorepipe3_3703(1232, 1328), 1);
    add_background_object(create_fdcorepipe5_3706(1128, 1384), 1);
    add_background_object(create_fdcorepipe6_3705(480, 2096), 1);
    add_background_object(create_fdcorepipe2_3710(1800, 656), 1);
    add_background_object(create_fdcorepipe8_3709(1856, 752), 1);
    add_background_object(create_fdcorepipe8_3709(1376, 272), 1);
    add_background_object(create_fdcorepipe5_3706(1376, 168), 1);
    add_background_object(create_fdcorepipe3_3703(1480, 112), 1);
    add_background_object(create_fdcorepipe5_3706(1536, 8), 1);
    add_background_object(create_fdcorepipe2_3710(1600, 272), 1);
    add_background_object(create_fdcorepipe5_3706(1720, 104), 1);
    add_background_object(create_fdcorepipe2_3710(1184, 992), 1);
    add_background_object(create_fdcorepipe7_3707(1016, 1088), 1);
    add_background_object(create_fdcorepipe2_3710(1824, 600), 1);
    add_background_object(create_fdcorepipe8_3709(1720, 536), 1);
    add_background_object(create_fdcorepipe5_3706(1608, 256), 1);
    add_background_object(create_fdcorepipe3_3703(1232, 144), 1);
    add_background_object(create_fdcorepipe5_3706(1128, 200), 1);
    add_background_object(create_fdcorepipe3_3703(912, 464), 1);
    add_background_object(create_fdcorepipe3_3703(1016, -40), 1);
    add_background_object(create_fdcorepipe5_3706(912, 16), 1);
    add_background_object(create_fdcorepipe8_3709(728, 120), 1);
    add_background_object(create_fdcorepipe2_3710(832, 184), 1);
    add_background_object(create_fdcorepipe8_3709(888, 280), 1);
    add_background_object(create_fdcorepipe1_3708(-240, 760), 1);
    add_background_object(create_fdcorepipe5_3706(-240, 984), 1);
    add_background_object(create_fdcorepipe6_3705(-136, 984), 1);
    add_background_object(create_fdcorepipe7_3707(-136, 1088), 1);
    add_background_object(create_fdcorepipe8_3709(-240, 1088), 1);
    add_background_object(create_fdcorepipe2_3710(-136, 760), 1);
    add_background_object(create_fdcorepipe3_3703(-136, 864), 1);
    add_background_object(create_fdcorepipe4_3704(-240, 864), 1);
    add_background_object(create_fdcorepipe2_3710(104, 3208), 1);
    add_background_object(create_fdcorepipe8_3709(0, 3144), 1);
    add_background_object(create_fdcorepipe5_3706(0, 3040), 1);
    add_background_object(create_fdcorepipe3_3703(104, 2984), 1);
    add_background_object(create_fdcorepipe5_3706(160, 2880), 1);
    add_background_object(create_fdcorepipe6_3705(264, 2880), 1);
    add_background_object(create_fdcorepipe4_3704(328, 2984), 1);
    add_background_object(create_fdcorepipe4_3704(328, 3192), 1);
    add_background_object(create_fdcorepipe6_3705(264, 3088), 1);
    add_background_object(create_fdcorepipe4_3704(168, 3032), 1);
    add_background_object(create_fdcorepipe6_3705(104, 2928), 1);
    add_background_object(create_fdcorepipe5_3706(0, 2928), 1);
    add_background_object(create_fdcorepipe3_3703(-56, 3032), 1);
    add_background_object(create_fdcorepipe6_3705(0, 2688), 1);
    add_background_object(create_fdcorepipe4_3704(64, 2792), 1);
    add_background_object(create_fdcorepipe3_3703(168, 2792), 1);
    add_background_object(create_fdcorepipe5_3706(224, 2688), 1);
    add_background_object(create_fdcorepipe6_3705(328, 2688), 1);
    add_background_object(create_fdcorepipe4_3704(392, 2792), 1);
    add_background_object(create_fdcorepipe5_3706(344, 2608), 1);
    add_background_object(create_fdcorepipe3_3703(288, 2712), 1);
    add_background_object(create_fdcorepipe4_3704(184, 2712), 1);
    add_background_object(create_fdcorepipe6_3705(120, 2608), 1);
    add_background_object(create_fdcorepipe5_3706(16, 2608), 1);
    add_background_object(create_fdcorepipe3_3703(-40, 2712), 1);
    add_background_object(create_fdcorepipe3_3703(0, 2520), 1);
    add_background_object(create_fdcorepipe5_3706(56, 2416), 1);
    add_background_object(create_fdcorepipe3_3703(160, 2360), 1);
    add_background_object(create_fdcorepipe5_3706(216, 2256), 1);
    add_background_object(create_fdcorepipe3_3703(320, 2200), 1);
    add_background_object(create_fdcorepipe5_3706(376, 2096), 1);
    add_background_object(create_fdcorepipe4_3704(368, 2456), 1);
    add_background_object(create_fdcorepipe6_3705(304, 2352), 1);
    add_background_object(create_fdcorepipe4_3704(208, 2296), 1);
    add_background_object(create_fdcorepipe6_3705(144, 2192), 1);
    add_background_object(create_fdcorepipe5_3706(40, 2192), 1);
    add_background_object(create_fdcorepipe3_3703(-16, 2296), 1);
    add_background_object(create_fdcorepipe6_3705(0, 2400), 1);
    add_background_object(create_fdcorepipe4_3704(64, 2504), 1);
    add_background_object(create_fdcorepipe3_3703(168, 2504), 1);
    add_background_object(create_fdcorepipe5_3706(224, 2400), 1);
    add_background_object(create_fdcorepipe3_3703(328, 2344), 1);
    add_background_object(create_fdcorepipe5_3706(384, 2240), 1);
    add_background_object(create_fdcorepipe2_3710(160, 2096), 1);
    add_background_object(create_fdcorepipe8_3709(56, 2032), 1);
    add_background_object(create_fdcorepipe5_3706(56, 1928), 1);
    add_background_object(create_fdcorepipe3_3703(160, 1872), 1);
    add_background_object(create_fdcorepipe5_3706(216, 1768), 1);
    add_background_object(create_fdcorepipe6_3705(320, 1768), 1);
    add_background_object(create_fdcorepipe4_3704(384, 1872), 1);
    add_background_object(create_fdcorepipe4_3704(384, 2080), 1);
    add_background_object(create_fdcorepipe6_3705(320, 1976), 1);
    add_background_object(create_fdcorepipe4_3704(224, 1920), 1);
    add_background_object(create_fdcorepipe6_3705(160, 1816), 1);
    add_background_object(create_fdcorepipe5_3706(56, 1816), 1);
    add_background_object(create_fdcorepipe3_3703(0, 1920), 1);
    add_background_object(create_fdcorepipe3_3703(160, 2200), 1);
    add_background_object(create_fdcorepipe4_3704(56, 2200), 1);
    add_background_object(create_fdcorepipe6_3705(-8, 2096), 1);
    add_background_object(create_fdcorepipe5_3706(224, 1600), 1);
    add_background_object(create_fdcorepipe3_3703(168, 1704), 1);
    add_background_object(create_fdcorepipe4_3704(64, 1704), 1);
    add_background_object(create_fdcorepipe6_3705(0, 1600), 1);
    add_background_object(create_fdcorepipe3_3703(328, 1544), 1);
    add_background_object(create_fdcorepipe5_3706(384, 1440), 1);
    add_background_object(create_fdcorepipe4_3704(360, 1616), 1);
    add_background_object(create_fdcorepipe6_3705(296, 1512), 1);
    add_background_object(create_fdcorepipe4_3704(200, 1456), 1);
    add_background_object(create_fdcorepipe6_3705(136, 1352), 1);
    add_background_object(create_fdcorepipe5_3706(32, 1352), 1);
    add_background_object(create_fdcorepipe8_3709(32, 1456), 1);
    add_background_object(create_fdcorepipe2_3710(136, 1520), 1);
    add_background_object(create_fdcorepipe3_3703(136, 1624), 1);
    add_background_object(create_fdcorepipe5_3706(32, 1680), 1);
    add_background_object(create_fdcorepipe3_3703(-24, 1784), 1);
    add_background_object(create_fdcorepipe2_3710(168, 1224), 1);
    add_background_object(create_fdcorepipe1_3708(64, 1224), 1);
    add_background_object(create_fdcorepipe7_3707(0, 1320), 1);
    add_background_object(create_fdcorepipe8_3709(224, 1320), 1);
    add_background_object(create_fdcorepipe7_3707(328, 1320), 1);
    add_background_object(create_fdcorepipe1_3708(392, 1224), 1);
    add_background_object(create_fdcorepipe2_3710(0, 976), 1);
    add_background_object(create_fdcorepipe8_3709(56, 1072), 1);
    add_background_object(create_fdcorepipe7_3707(160, 1072), 1);
    add_background_object(create_fdcorepipe1_3708(224, 976), 1);
    add_background_object(create_fdcorepipe2_3710(328, 976), 1);
    add_background_object(create_fdcorepipe8_3709(384, 1072), 1);
    add_background_object(create_fdcorepipe3_3703(0, 832), 1);
    add_background_object(create_fdcorepipe5_3706(56, 728), 1);
    add_background_object(create_fdcorepipe3_3703(160, 672), 1);
    add_background_object(create_fdcorepipe2_3710(160, 568), 1);
    add_background_object(create_fdcorepipe1_3708(56, 568), 1);
    add_background_object(create_fdcorepipe7_3707(-8, 664), 1);
    add_background_object(create_fdcorepipe1_3708(224, 392), 1);
    add_background_object(create_fdcorepipe4_3704(224, 496), 1);
    add_background_object(create_fdcorepipe6_3705(320, 552), 1);
    add_background_object(create_fdcorepipe2_3710(320, 392), 1);
    add_background_object(create_fdcorepipe8_3709(376, 488), 1);
    add_background_object(create_fdcorepipe4_3704(384, 656), 1);
    add_background_object(create_fdcorepipe6_3705(480, 712), 1);
    add_background_object(create_fdcorepipe7_3707(480, 488), 1);
    add_background_object(create_fdcorepipe1_3708(544, 392), 1);
    add_background_object(create_fdcorepipe7_3707(640, 328), 1);
    add_background_object(create_fdcorepipe6_3705(640, 224), 1);
    add_background_object(create_fdcorepipe4_3704(544, 168), 1);
    add_background_object(create_fdcorepipe1_3708(544, 64), 1);
    add_background_object(create_fdcorepipe7_3707(640, 0), 1);
    add_background_object(create_fdcorepipe3_3703(0, 160), 1);
    add_background_object(create_fdcorepipe5_3706(56, 56), 1);
    add_background_object(create_fdcorepipe3_3703(160, 0), 1);
    add_background_object(create_fdcorepipe4_3704(544, 816), 1);
    add_background_object(create_fdcorepipe3_3703(648, 816), 1);
    add_background_object(create_fdcorepipe5_3706(704, 712), 1);
    add_background_object(create_fdcorepipe3_3703(808, 656), 1);
    add_background_object(create_fdcorepipe2_3710(808, 552), 1);
    add_background_object(create_fdcorepipe8_3709(704, 488), 1);
    add_background_object(create_fdcorepipe5_3706(704, 384), 1);
    add_background_object(create_fdcorepipe3_3703(808, 328), 1);
    add_background_object(create_fdcorepipe5_3706(864, 224), 1);
    add_background_object(create_fdcorepipe3_3703(968, 168), 1);
    add_background_object(create_fdcorepipe2_3710(968, 64), 1);
    add_background_object(create_fdcorepipe8_3709(864, 0), 1);
    add_background_object(create_fdcorepipe3_3703(856, 120), 1);
    add_background_object(create_fdcorepipe5_3706(752, 176), 1);
    add_background_object(create_fdcorepipe8_3709(752, 280), 1);
    add_background_object(create_fdcorepipe2_3710(856, 344), 1);
    add_background_object(create_fdcorepipe8_3709(912, 440), 1);
    add_background_object(create_fdcorepipe2_3710(1016, 504), 1);
    add_background_object(create_fdcorepipe3_3703(1016, 608), 1);
    add_background_object(create_fdcorepipe5_3706(912, 664), 1);
    add_background_object(create_fdcorepipe2_3710(1144, 40), 1);
    add_background_object(create_fdcorepipe8_3709(1040, -24), 1);
    add_background_object(create_fdcorepipe8_3709(1200, 136), 1);
    add_background_object(create_fdcorepipe2_3710(1304, 200), 1);
    add_background_object(create_fdcorepipe3_3703(1304, 304), 1);
    add_background_object(create_fdcorepipe4_3704(1200, 304), 1);
    add_background_object(create_fdcorepipe6_3705(1136, 200), 1);
    add_background_object(create_fdcorepipe5_3706(1032, 200), 1);
    add_background_object(create_fdcorepipe8_3709(1032, 304), 1);
    add_background_object(create_fdcorepipe2_3710(1136, 368), 1);
    add_background_object(create_fdcorepipe3_3703(1136, 472), 1);
    add_background_object(create_fdcorepipe5_3706(1032, 528), 1);
    add_background_object(create_fdcorepipe8_3709(1032, 632), 1);
    add_background_object(create_fdcorepipe2_3710(1136, 696), 1);
    add_background_object(create_fdcorepipe3_3703(832, -40), 1);
    add_background_object(create_fdcorepipe5_3706(728, 16), 1);
    add_background_object(create_fdcorepipe2_3710(992, 344), 1);
    add_background_object(create_fdcorepipe8_3709(1048, 440), 1);
    add_background_object(create_fdcorepipe2_3710(1152, 504), 1);
    add_background_object(create_fdcorepipe3_3703(1152, 608), 1);
    add_background_object(create_fdcorepipe5_3706(1048, 664), 1);
    add_background_object(create_fdcorepipe5_3706(808, 520), 1);
    add_background_object(create_fdcorepipe5_3706(968, 360), 1);
    add_background_object(create_fdcorepipe3_3703(1072, 304), 1);
    add_background_object(create_fdcorepipe3_3703(752, 624), 1);
    add_background_object(create_fdcorepipe5_3706(648, 680), 1);
    add_background_object(create_fdcorepipe8_3709(648, 784), 1);
    add_background_object(create_fdcorepipe2_3710(752, 848), 1);
    add_background_object(create_fdcorepipe2_3710(1232, 40), 1);
    add_background_object(create_fdcorepipe1_3708(1128, 40), 1);
    add_background_object(create_fdcorepipe7_3707(1064, 136), 1);
    add_background_object(create_fdcorepipe8_3709(960, 136), 1);
    add_background_object(create_fdcorepipe5_3706(960, 32), 1);
    add_background_object(create_fdcorepipe3_3703(1064, -24), 1);
    add_background_object(create_fdcorepipe3_3703(1768, 544), 1);
    add_background_object(create_fdcorepipe5_3706(1664, 600), 1);
    add_background_object(create_fdcorepipe3_3703(1448, 864), 1);
    add_background_object(create_fdcorepipe3_3703(1552, 360), 1);
    add_background_object(create_fdcorepipe5_3706(1448, 416), 1);
    add_background_object(create_fdcorepipe8_3709(1264, 520), 1);
    add_background_object(create_fdcorepipe2_3710(1368, 584), 1);
    add_background_object(create_fdcorepipe8_3709(1424, 680), 1);
    add_background_object(create_fdcorepipe3_3703(1392, 520), 1);
    add_background_object(create_fdcorepipe5_3706(1288, 576), 1);
    add_background_object(create_fdcorepipe8_3709(1288, 680), 1);
    add_background_object(create_fdcorepipe2_3710(1392, 744), 1);
    add_background_object(create_fdcorepipe8_3709(1448, 840), 1);
    add_background_object(create_fdcorepipe2_3710(1552, 904), 1);
    add_background_object(create_fdcorepipe3_3703(1552, 1008), 1);
    add_background_object(create_fdcorepipe5_3706(1448, 1064), 1);
    add_background_object(create_fdcorepipe3_3703(1824, 704), 1);
    add_background_object(create_fdcorepipe4_3704(1720, 704), 1);
    add_background_object(create_fdcorepipe6_3705(1656, 600), 1);
    add_background_object(create_fdcorepipe5_3706(1552, 600), 1);
    add_background_object(create_fdcorepipe8_3709(1552, 704), 1);
    add_background_object(create_fdcorepipe2_3710(1656, 768), 1);
    add_background_object(create_fdcorepipe3_3703(1656, 872), 1);
    add_background_object(create_fdcorepipe5_3706(1552, 928), 1);
    add_background_object(create_fdcorepipe8_3709(1552, 1032), 1);
    add_background_object(create_fdcorepipe2_3710(1656, 1096), 1);
    add_background_object(create_fdcorepipe3_3703(1368, 360), 1);
    add_background_object(create_fdcorepipe5_3706(1264, 416), 1);
    add_background_object(create_fdcorepipe2_3710(1528, 744), 1);
    add_background_object(create_fdcorepipe8_3709(1584, 840), 1);
    add_background_object(create_fdcorepipe2_3710(1688, 904), 1);
    add_background_object(create_fdcorepipe3_3703(1688, 1008), 1);
    add_background_object(create_fdcorepipe5_3706(1584, 1064), 1);
    add_background_object(create_fdcorepipe5_3706(1344, 920), 1);
    add_background_object(create_fdcorepipe5_3706(1504, 760), 1);
    add_background_object(create_fdcorepipe3_3703(1608, 704), 1);
    add_background_object(create_fdcorepipe3_3703(1288, 1024), 1);
    add_background_object(create_fdcorepipe5_3706(1184, 1080), 1);
    add_background_object(create_fdcorepipe2_3710(1768, 440), 1);
    add_background_object(create_fdcorepipe1_3708(1664, 440), 1);
    add_background_object(create_fdcorepipe7_3707(1600, 536), 1);
    add_background_object(create_fdcorepipe8_3709(1496, 536), 1);
    add_background_object(create_fdcorepipe5_3706(1496, 432), 1);
    add_background_object(create_fdcorepipe3_3703(1600, 376), 1);
    add_background_object(create_fdcorepipe5_3706(1424, 256), 1);
    add_background_object(create_fdcorepipe5_3706(1720, 432), 1);
    add_background_object(create_fdcorepipe3_3703(1824, 376), 1);
    add_background_object(create_fdcorepipe3_3703(1528, 200), 1);
    add_background_object(create_fdcorepipe2_3710(1528, 96), 1);
    add_background_object(create_fdcorepipe8_3709(1424, 32), 1);
    add_background_object(create_fdcorepipe5_3706(1424, -72), 1);
    add_background_object(create_fdcorepipe8_3709(1496, 208), 1);
    add_background_object(create_fdcorepipe2_3710(1440, 112), 1);
    add_background_object(create_fdcorepipe8_3709(1336, 48), 1);
    add_background_object(create_fdcorepipe2_3710(1280, -48), 1);
    add_background_object(create_fdcorepipe3_3703(1712, 200), 1);
    add_background_object(create_fdcorepipe2_3710(1712, 96), 1);
    add_background_object(create_fdcorepipe8_3709(1608, 32), 1);
    add_background_object(create_fdcorepipe5_3706(1608, -72), 1);
    add_background_object(create_fdcorepipe3_3703(1136, 800), 1);
    add_background_object(create_fdcorepipe5_3706(1032, 856), 1);
    add_background_object(create_fdcorepipe8_3709(1048, 768), 1);
    add_background_object(create_fdcorepipe2_3710(1152, 832), 1);
    add_background_object(create_fdcorepipe8_3709(1208, 928), 1);
    add_background_object(create_fdcorepipe2_3710(1312, 992), 1);
    add_background_object(create_fdcorepipe3_3703(1312, 1096), 1);
    add_background_object(create_fdcorepipe8_3709(1184, 1184), 1);
    add_background_object(create_fdcorepipe3_3703(752, 952), 1);
    add_background_object(create_fdcorepipe3_3703(856, 768), 1);
    add_background_object(create_fdcorepipe5_3706(752, 824), 1);
    add_background_object(create_fdcorepipe8_3709(752, 928), 1);
    add_background_object(create_fdcorepipe3_3703(976, 1288), 1);
    add_background_object(create_fdcorepipe8_3709(912, 1088), 1);
    add_background_object(create_fdcorepipe2_3710(856, 992), 1);
    add_background_object(create_fdcorepipe5_3706(872, 1016), 1);
    add_background_object(create_fdcorepipe3_3703(976, 960), 1);
    add_background_object(create_fdcorepipe2_3710(976, 1184), 1);
    add_background_object(create_fdcorepipe8_3709(872, 1120), 1);
    add_background_object(create_fdcorepipe1_3708(1080, 992), 1);
    add_background_object(create_fdcorepipe2_3710(1824, 272), 1);
    add_background_object(create_fdcorepipe8_3709(1720, 208), 1);
    add_background_object(create_fdcorepipe3_3703(1824, 48), 1);
    add_background_object(create_fdcorepipe2_3710(1824, -56), 1);
    add_background_object(create_fdcorepipe2_3710(1640, 496), 1);
    add_background_object(create_fdcorepipe8_3709(1536, 432), 1);
    add_background_object(create_fdcorepipe2_3710(1480, 336), 1);
    add_background_object(create_fdcorepipe8_3709(1696, 592), 1);
    add_background_object(create_fdcorepipe2_3710(1960, 816), 1);
    add_background_object(create_fdcorepipe3_3703(1960, 920), 1);
    add_background_object(create_fdcorepipe5_3706(1856, 976), 1);
    add_background_object(create_fdcorepipe8_3709(1856, 1080), 1);
    add_background_object(create_fdcorepipe3_3703(432, 3192), 1);
    add_background_object(create_fdcorepipe5_3706(488, 3088), 1);
    add_background_object(create_fdcorepipe3_3703(432, 2984), 1);
    add_background_object(create_fdcorepipe5_3706(488, 2880), 1);
    add_background_object(create_fdcorepipe3_3703(496, 2792), 1);
    add_background_object(create_fdcorepipe5_3706(552, 2688), 1);
    add_background_object(create_fdcorepipe6_3705(448, 2608), 1);
    add_background_object(create_fdcorepipe4_3704(512, 2712), 1);
    add_background_object(create_fdcorepipe6_3705(608, 2768), 1);
    add_background_object(create_fdcorepipe6_3705(464, 2512), 1);
    add_background_object(create_fdcorepipe4_3704(528, 2616), 1);
    add_background_object(create_fdcorepipe6_3705(488, 2240), 1);
    add_background_object(create_fdcorepipe7_3707(488, 2344), 1);
    add_background_object(create_fdcorepipe1_3708(392, 2408), 1);
    add_background_object(create_fdcorepipe4_3704(392, 2512), 1);
    add_background_object(create_fdcorepipe3_3703(496, 2512), 1);
    add_background_object(create_fdcorepipe5_3706(552, 2408), 1);
    add_background_object(create_fdcorepipe6_3705(656, 2408), 1);
    add_background_object(create_fdcorepipe3_3703(624, 2616), 1);
    add_background_object(create_fdcorepipe3_3703(488, 2080), 1);
    add_background_object(create_fdcorepipe5_3706(544, 1976), 1);
    add_background_object(create_fdcorepipe6_3705(480, 1928), 1);
    add_background_object(create_fdcorepipe4_3704(544, 2032), 1);
    add_background_object(create_fdcorepipe4_3704(544, 2200), 1);
    add_background_object(create_fdcorepipe4_3704(520, 1776), 1);
    add_background_object(create_fdcorepipe6_3705(456, 1672), 1);
    add_background_object(create_fdcorepipe4_3704(552, 1544), 1);
    add_background_object(create_fdcorepipe6_3705(488, 1440), 1);
    add_background_object(create_fdcorepipe6_3705(1648, 2096), 1);
    add_background_object(create_fdcorepipe2_3710(1272, 3208), 1);
    add_background_object(create_fdcorepipe8_3709(1168, 3144), 1);
    add_background_object(create_fdcorepipe5_3706(1168, 3040), 1);
    add_background_object(create_fdcorepipe3_3703(1272, 2984), 1);
    add_background_object(create_fdcorepipe5_3706(1328, 2880), 1);
    add_background_object(create_fdcorepipe6_3705(1432, 2880), 1);
    add_background_object(create_fdcorepipe4_3704(1496, 2984), 1);
    add_background_object(create_fdcorepipe4_3704(1496, 3192), 1);
    add_background_object(create_fdcorepipe6_3705(1432, 3088), 1);
    add_background_object(create_fdcorepipe4_3704(1336, 3032), 1);
    add_background_object(create_fdcorepipe6_3705(1272, 2928), 1);
    add_background_object(create_fdcorepipe5_3706(1168, 2928), 1);
    add_background_object(create_fdcorepipe6_3705(1168, 2688), 1);
    add_background_object(create_fdcorepipe4_3704(1232, 2792), 1);
    add_background_object(create_fdcorepipe3_3703(1336, 2792), 1);
    add_background_object(create_fdcorepipe5_3706(1392, 2688), 1);
    add_background_object(create_fdcorepipe6_3705(1496, 2688), 1);
    add_background_object(create_fdcorepipe4_3704(1560, 2792), 1);
    add_background_object(create_fdcorepipe5_3706(1512, 2608), 1);
    add_background_object(create_fdcorepipe3_3703(1456, 2712), 1);
    add_background_object(create_fdcorepipe6_3705(1288, 2608), 1);
    add_background_object(create_fdcorepipe5_3706(1184, 2608), 1);
    add_background_object(create_fdcorepipe3_3703(1128, 2712), 1);
    add_background_object(create_fdcorepipe3_3703(1168, 2520), 1);
    add_background_object(create_fdcorepipe5_3706(1224, 2416), 1);
    add_background_object(create_fdcorepipe3_3703(1328, 2360), 1);
    add_background_object(create_fdcorepipe5_3706(1384, 2256), 1);
    add_background_object(create_fdcorepipe3_3703(1488, 2200), 1);
    add_background_object(create_fdcorepipe5_3706(1544, 2096), 1);
    add_background_object(create_fdcorepipe4_3704(1536, 2456), 1);
    add_background_object(create_fdcorepipe6_3705(1472, 2352), 1);
    add_background_object(create_fdcorepipe4_3704(1376, 2296), 1);
    add_background_object(create_fdcorepipe6_3705(1312, 2192), 1);
    add_background_object(create_fdcorepipe5_3706(1208, 2192), 1);
    add_background_object(create_fdcorepipe3_3703(1152, 2296), 1);
    add_background_object(create_fdcorepipe6_3705(1168, 2400), 1);
    add_background_object(create_fdcorepipe4_3704(1232, 2504), 1);
    add_background_object(create_fdcorepipe3_3703(1336, 2504), 1);
    add_background_object(create_fdcorepipe5_3706(1392, 2400), 1);
    add_background_object(create_fdcorepipe5_3706(1552, 2240), 1);
    add_background_object(create_fdcorepipe2_3710(1328, 2096), 1);
    add_background_object(create_fdcorepipe8_3709(1224, 2032), 1);
    add_background_object(create_fdcorepipe5_3706(1224, 1928), 1);
    add_background_object(create_fdcorepipe3_3703(1328, 1872), 1);
    add_background_object(create_fdcorepipe5_3706(1384, 1768), 1);
    add_background_object(create_fdcorepipe6_3705(1488, 1768), 1);
    add_background_object(create_fdcorepipe4_3704(1552, 1872), 1);
    add_background_object(create_fdcorepipe4_3704(1552, 2080), 1);
    add_background_object(create_fdcorepipe6_3705(1488, 1976), 1);
    add_background_object(create_fdcorepipe4_3704(1392, 1920), 1);
    add_background_object(create_fdcorepipe6_3705(1328, 1816), 1);
    add_background_object(create_fdcorepipe5_3706(1224, 1816), 1);
    add_background_object(create_fdcorepipe3_3703(1168, 1920), 1);
    add_background_object(create_fdcorepipe3_3703(1328, 2200), 1);
    add_background_object(create_fdcorepipe5_3706(1392, 1600), 1);
    add_background_object(create_fdcorepipe3_3703(1336, 1704), 1);
    add_background_object(create_fdcorepipe4_3704(1232, 1704), 1);
    add_background_object(create_fdcorepipe6_3705(1168, 1600), 1);
    add_background_object(create_fdcorepipe3_3703(1496, 1544), 1);
    add_background_object(create_fdcorepipe5_3706(1552, 1440), 1);
    add_background_object(create_fdcorepipe4_3704(1528, 1616), 1);
    add_background_object(create_fdcorepipe6_3705(1464, 1512), 1);
    add_background_object(create_fdcorepipe4_3704(1368, 1456), 1);
    add_background_object(create_fdcorepipe6_3705(1304, 1352), 1);
    add_background_object(create_fdcorepipe5_3706(1200, 1352), 1);
    add_background_object(create_fdcorepipe8_3709(1200, 1456), 1);
    add_background_object(create_fdcorepipe2_3710(1304, 1520), 1);
    add_background_object(create_fdcorepipe3_3703(1304, 1624), 1);
    add_background_object(create_fdcorepipe5_3706(1200, 1680), 1);
    add_background_object(create_fdcorepipe3_3703(1144, 1784), 1);
    add_background_object(create_fdcorepipe3_3703(1600, 3192), 1);
    add_background_object(create_fdcorepipe5_3706(1656, 3088), 1);
    add_background_object(create_fdcorepipe3_3703(1600, 2984), 1);
    add_background_object(create_fdcorepipe5_3706(1656, 2880), 1);
    add_background_object(create_fdcorepipe3_3703(1664, 2792), 1);
    add_background_object(create_fdcorepipe5_3706(1720, 2688), 1);
    add_background_object(create_fdcorepipe6_3705(1616, 2608), 1);
    add_background_object(create_fdcorepipe4_3704(1680, 2712), 1);
    add_background_object(create_fdcorepipe6_3705(1776, 2768), 1);
    add_background_object(create_fdcorepipe6_3705(1632, 2512), 1);
    add_background_object(create_fdcorepipe4_3704(1696, 2616), 1);
    add_background_object(create_fdcorepipe6_3705(1656, 2240), 1);
    add_background_object(create_fdcorepipe7_3707(1656, 2344), 1);
    add_background_object(create_fdcorepipe1_3708(1560, 2408), 1);
    add_background_object(create_fdcorepipe4_3704(1560, 2512), 1);
    add_background_object(create_fdcorepipe3_3703(1664, 2512), 1);
    add_background_object(create_fdcorepipe5_3706(1720, 2408), 1);
    add_background_object(create_fdcorepipe3_3703(1792, 2616), 1);
    add_background_object(create_fdcorepipe3_3703(1656, 2080), 1);
    add_background_object(create_fdcorepipe5_3706(1712, 1976), 1);
    add_background_object(create_fdcorepipe6_3705(1648, 1928), 1);
    add_background_object(create_fdcorepipe4_3704(1712, 2032), 1);
    add_background_object(create_fdcorepipe4_3704(1712, 2200), 1);
    add_background_object(create_fdcorepipe4_3704(1688, 1776), 1);
    add_background_object(create_fdcorepipe6_3705(1624, 1672), 1);
    add_background_object(create_fdcorepipe4_3704(1720, 1544), 1);
    add_background_object(create_fdcorepipe6_3705(1656, 1440), 1);
    add_background_object(create_fdcorepipe5_3706(1008, 3088), 1);
    add_background_object(create_fdcorepipe5_3706(1024, 2768), 1);
    add_background_object(create_fdcorepipe5_3706(1064, 2576), 1);
    add_background_object(create_fdcorepipe5_3706(1064, 2400), 1);
    add_background_object(create_fdcorepipe4_3704(1048, 2296), 1);
    add_background_object(create_fdcorepipe5_3706(1056, 2096), 1);
    add_background_object(create_fdcorepipe4_3704(1064, 1920), 1);
    add_background_object(create_fdcorepipe5_3706(1064, 1600), 1);
    add_background_object(create_fdcorepipe5_3706(1048, 1312), 1);
    add_background_object(create_fdcorepipe3_3703(992, 1416), 1);
    add_background_object(create_fdcorepipe5_3706(872, 1344), 1);
    add_background_object(create_fdcorepipe3_3703(1008, 1704), 1);
    add_background_object(create_fdcorepipe6_3705(976, 1680), 1);
    add_background_object(create_fdcorepipe4_3704(1040, 1784), 1);
    add_background_object(create_fdcorepipe2_3710(1288, 1248), 1);
    add_background_object(create_fdcorepipe8_3709(1344, 1344), 1);
    add_background_object(create_fdcorepipe7_3707(1448, 1344), 1);
    add_background_object(create_fdcorepipe1_3708(1512, 1248), 1);
    add_background_object(create_fdcorepipe8_3709(1584, 1168), 1);
    add_background_object(create_fdcorepipe3_3703(1392, 1168), 1);
    add_background_object(create_fdcorepipe5_3706(1288, 1224), 1);
    add_background_object(create_fdcorepipe3_3703(1072, 1488), 1);
    add_background_object(create_fdcorepipe5_3706(968, 1544), 1);
    add_background_object(create_fdcorepipe2_3710(1616, 1248), 1);
    add_background_object(create_fdcorepipe8_3709(1672, 1344), 1);
    add_background_object(create_fdcorepipe7_3707(1776, 1344), 1);
    add_background_object(create_fdcorepipe1_3708(1840, 1248), 1);
    add_background_object(create_fdcorepipe2_3710(1944, 1248), 1);
    add_background_object(create_fdcorepipe8_3709(1712, 1192), 1);
    add_background_object(create_fdcorepipe2_3710(1960, 1144), 1);
    add_background_object(create_fdcorepipe2_3710(1856, 1072), 1);
    add_background_object(create_fdcorepipe8_3709(1912, 1168), 1);
    add_background_object(create_fdcorepipe7_3707(2016, 1168), 1);
    add_background_object(create_fdcorepipe1_3708(2080, 1072), 1);
    add_background_object(create_fdcorepipe3_3703(1944, 1352), 1);
    add_background_object(create_fdcorepipe5_3706(1840, 1408), 1);
    add_background_object(create_fdcorepipe8_3709(1840, 1512), 1);
    add_background_object(create_fdcorepipe7_3707(1816, 1192), 1);
    add_background_object(create_fdcorepipe1_3708(1880, 1096), 1);
    add_background_object(create_fdcorepipe7_3707(1976, 1032), 1);
    add_background_object(create_fdcorepipe1_3708(2040, 936), 1);
    add_background_object(create_fdcorepipe8_3709(2704, 272), 1);
    add_background_object(create_fdcorepipe5_3706(2704, 168), 1);
    add_background_object(create_fdcorepipe3_3703(2808, 112), 1);
    add_background_object(create_fdcorepipe5_3706(2864, 8), 1);
    add_background_object(create_fdcorepipe2_3710(2928, 272), 1);
    add_background_object(create_fdcorepipe5_3706(3048, 104), 1);
    add_background_object(create_fdcorepipe5_3706(2936, 256), 1);
    add_background_object(create_fdcorepipe3_3703(2560, 144), 1);
    add_background_object(create_fdcorepipe5_3706(2456, 200), 1);
    add_background_object(create_fdcorepipe3_3703(2344, -40), 1);
    add_background_object(create_fdcorepipe5_3706(2240, 16), 1);
    add_background_object(create_fdcorepipe8_3709(2056, 120), 1);
    add_background_object(create_fdcorepipe2_3710(2160, 184), 1);
    add_background_object(create_fdcorepipe8_3709(2216, 280), 1);
    add_background_object(create_fdcorepipe6_3705(1968, 224), 1);
    add_background_object(create_fdcorepipe4_3704(1872, 168), 1);
    add_background_object(create_fdcorepipe1_3708(1872, 64), 1);
    add_background_object(create_fdcorepipe7_3707(1968, 0), 1);
    add_background_object(create_fdcorepipe5_3706(2192, 224), 1);
    add_background_object(create_fdcorepipe3_3703(2296, 168), 1);
    add_background_object(create_fdcorepipe2_3710(2296, 64), 1);
    add_background_object(create_fdcorepipe8_3709(2192, 0), 1);
    add_background_object(create_fdcorepipe3_3703(2184, 120), 1);
    add_background_object(create_fdcorepipe5_3706(2080, 176), 1);
    add_background_object(create_fdcorepipe8_3709(2080, 280), 1);
    add_background_object(create_fdcorepipe2_3710(2472, 40), 1);
    add_background_object(create_fdcorepipe8_3709(2368, -24), 1);
    add_background_object(create_fdcorepipe8_3709(2528, 136), 1);
    add_background_object(create_fdcorepipe2_3710(2632, 200), 1);
    add_background_object(create_fdcorepipe6_3705(2464, 200), 1);
    add_background_object(create_fdcorepipe5_3706(2360, 200), 1);
    add_background_object(create_fdcorepipe3_3703(2160, -40), 1);
    add_background_object(create_fdcorepipe5_3706(2056, 16), 1);
    add_background_object(create_fdcorepipe2_3710(2560, 40), 1);
    add_background_object(create_fdcorepipe1_3708(2456, 40), 1);
    add_background_object(create_fdcorepipe7_3707(2392, 136), 1);
    add_background_object(create_fdcorepipe8_3709(2288, 136), 1);
    add_background_object(create_fdcorepipe5_3706(2288, 32), 1);
    add_background_object(create_fdcorepipe3_3703(2392, -24), 1);
    add_background_object(create_fdcorepipe5_3706(2752, 256), 1);
    add_background_object(create_fdcorepipe3_3703(2856, 200), 1);
    add_background_object(create_fdcorepipe2_3710(2856, 96), 1);
    add_background_object(create_fdcorepipe8_3709(2752, 32), 1);
    add_background_object(create_fdcorepipe5_3706(2752, -72), 1);
    add_background_object(create_fdcorepipe8_3709(2824, 208), 1);
    add_background_object(create_fdcorepipe2_3710(2768, 112), 1);
    add_background_object(create_fdcorepipe8_3709(2664, 48), 1);
    add_background_object(create_fdcorepipe2_3710(2608, -48), 1);
    add_background_object(create_fdcorepipe3_3703(3040, 200), 1);
    add_background_object(create_fdcorepipe2_3710(3040, 96), 1);
    add_background_object(create_fdcorepipe8_3709(2936, 32), 1);
    add_background_object(create_fdcorepipe5_3706(2936, -72), 1);
    add_background_object(create_fdcorepipe2_3710(3152, 272), 1);
    add_background_object(create_fdcorepipe8_3709(3048, 208), 1);
    add_background_object(create_fdcorepipe3_3703(3152, 48), 1);
    add_background_object(create_fdcorepipe2_3710(3152, -56), 1);
    add_background_object(create_levelparallaxpiece1_3711(0, 0), 1);
    add_background_object(create_fdbackpipe_3712(1872, 1312), 2);
    add_background_object(create_fdbackpipe_3712(1872, 1440), 2);
    add_background_object(create_fdbackpipe_3712(1552, 1312), 2);
    add_background_object(create_fdbackpipe_3712(1552, 1440), 2);
    add_background_object(create_fdbackpipe_3712(1872, 1600), 2);
    add_background_object(create_fdbackpipe_3712(1872, 1728), 2);
    add_background_object(create_fdbackpipe_3712(1552, 800), 2);
    add_background_object(create_fdbackpipe_3712(1552, 928), 2);
    add_background_object(create_fdbackpipe_3712(1712, 1056), 2);
    add_background_object(create_fdbackpipe_3712(1712, 1184), 2);
    add_background_object(create_fdbackpipe_3712(1552, 1312), 2);
    add_background_object(create_fdbackpipe_3712(1552, 1440), 2);
    add_background_object(create_fdbackpipe_3712(2352, 4192), 2);
    add_background_object(create_fdbackpipe_3712(2352, 4064), 2);
    add_background_object(create_fdbackpipe_3712(2352, 3936), 2);
    add_background_object(create_fdgadget1_3713(2336, 3456), 2);
    add_background_object(create_fdbackpipe_3712(2448, 2888), 2);
    add_background_object(create_fdbackpipe_3712(2448, 3016), 2);
    add_background_object(create_fdbackpipe_3712(2448, 2696), 2);
    add_background_object(create_fdbackpipe_3712(2768, 2696), 2);
    add_background_object(create_fdbackpipe_3712(2448, 2560), 2);
    add_background_object(create_fdbackpipe_3712(2768, 2112), 2);
    add_background_object(create_fdbackpipe_3712(2448, 1920), 2);
    add_background_object(create_fdbackpipe_3712(3216, 128), 2);
    add_background_object(create_fdbackpipe_3712(3216, 0), 2);
    add_background_object(create_fdbackpipe_3712(2960, 128), 2);
    add_background_object(create_fdbackpipe_3712(2960, 0), 2);
    add_background_object(create_fdbackpipe_3712(3088, 128), 2);
    add_background_object(create_fdbackpipe_3712(3088, 0), 2);
    add_background_object(create_fdbackpipe_3712(3600, 128), 2);
    add_background_object(create_fdbackpipe_3712(3600, 0), 2);
    add_background_object(create_fdbackpipe_3712(3344, 128), 2);
    add_background_object(create_fdbackpipe_3712(3344, 0), 2);
    add_background_object(create_fdbackpipe_3712(3472, 128), 2);
    add_background_object(create_fdbackpipe_3712(3472, 0), 2);
    add_background_object(create_fdbackpipe_3712(3984, 128), 2);
    add_background_object(create_fdbackpipe_3712(3984, 0), 2);
    add_background_object(create_fdbackpipe_3712(3728, 128), 2);
    add_background_object(create_fdbackpipe_3712(3728, 0), 2);
    add_background_object(create_fdbackpipe_3712(3856, 128), 2);
    add_background_object(create_fdbackpipe_3712(3856, 0), 2);
    add_background_object(create_fdbackpipe_3712(4240, 128), 2);
    add_background_object(create_fdbackpipe_3712(4240, 0), 2);
    add_background_object(create_fdbackpipe_3712(4112, 128), 2);
    add_background_object(create_fdbackpipe_3712(4112, 0), 2);
    add_background_object(create_fdbackpipe_3712(4624, 128), 2);
    add_background_object(create_fdbackpipe_3712(4624, 0), 2);
    add_background_object(create_fdbackpipe_3712(4368, 128), 2);
    add_background_object(create_fdbackpipe_3712(4368, 0), 2);
    add_background_object(create_fdbackpipe_3712(4496, 128), 2);
    add_background_object(create_fdbackpipe_3712(4496, 0), 2);
    add_background_object(create_fdbackpipe_3712(4752, 128), 2);
    add_background_object(create_fdbackpipe_3712(4752, 0), 2);
    add_background_object(create_fdbackpipe_3712(4880, 128), 2);
    add_background_object(create_fdbackpipe_3712(4880, 0), 2);
    add_background_object(create_fdbackpipe_3712(5264, 128), 2);
    add_background_object(create_fdbackpipe_3712(5264, 0), 2);
    add_background_object(create_fdbackpipe_3712(5008, 128), 2);
    add_background_object(create_fdbackpipe_3712(5008, 0), 2);
    add_background_object(create_fdbackpipe_3712(5136, 128), 2);
    add_background_object(create_fdbackpipe_3712(5136, 0), 2);
    add_background_object(create_fdbackpipe_3712(5392, 128), 2);
    add_background_object(create_fdbackpipe_3712(5392, 0), 2);
    add_background_object(create_fdbackpipe_3712(5520, 128), 2);
    add_background_object(create_fdbackpipe_3712(5520, 0), 2);
    add_object(create_enemylimiter_367(-491, 114), 2);
    add_object(create_sign_368(5712, -67), 2);
    add_object(create_link_369(88, -96), 2);
    add_object(create_objectcrystal_296(-275, 82), 2);
    add_object(create_objectcodec_371(-295, 108), 2);
    add_object(create_laddertop_374(-244, 727), 2);
    add_object(create_shieldearth_331(-140, 348), 2);
    add_object(create_shieldflameback_332(-96, 344), 2);
    add_object(create_shieldwood_330(-148, 340), 2);
    add_object(create_shieldmagnetic_334(-132, 348), 2);
    add_object(create_shieldwater_335(-84, 348), 2);
    add_object(create_shieldflamefront_333(-100, 348), 2);
    add_object(create_monitorkeystone_581(-216, 176), 2);
    add_object(create_objectjumppad_549(-232, 728), 2);
    add_object(create_objectfuel_547(-212, 716), 2);
    add_object(create_enemygatlingguntable_3619(1560, 960), 2);
    add_object(create_enemygatlingguntable_3619(1720, 1248), 2);
    add_object(create_enemygatlingguntable_3619(1584, 1536), 2);
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_windowcontrol_27(-432, 200), 2);
    add_background_object(create_fdbluepipe3_3714(2000, 800), 3);
    add_background_object(create_fddeepcore4_3715(3024, 320), 3);
    add_background_object(create_fddeepcore6_3716(3024, 256), 3);
    add_background_object(create_fdbluepipe2_3717(1424, 1728), 3);
    add_background_object(create_fdbluepipe2_3717(1424, 1088), 3);
    add_background_object(create_fdbluepipe3_3714(2000, 1376), 3);
    add_background_object(create_fdbackpipe_3712(1552, 1632), 3);
    add_background_object(create_fdbackpipe_3712(1552, 1760), 3);
    add_background_object(create_fdbackpipe_3712(1712, 96), 3);
    add_background_object(create_fdbackpipe_3712(1712, -32), 3);
    add_background_object(create_fdbackpipe_3712(1712, 480), 3);
    add_background_object(create_fdbackpipe_3712(1712, 608), 3);
    add_background_object(create_fdbackpipe_3712(1712, 224), 3);
    add_background_object(create_fdbackpipe_3712(1712, 352), 3);
    add_background_object(create_fdbackpipe_3712(1872, 96), 3);
    add_background_object(create_fdbackpipe_3712(1872, -32), 3);
    add_background_object(create_fdbackpipe_3712(1872, 480), 3);
    add_background_object(create_fdbackpipe_3712(1872, 608), 3);
    add_background_object(create_fdbackpipe_3712(1872, 224), 3);
    add_background_object(create_fdbackpipe_3712(1872, 352), 3);
    add_background_object(create_fdbackpipe_3712(1552, 96), 3);
    add_background_object(create_fdbackpipe_3712(1552, -32), 3);
    add_background_object(create_fdbackpipe_3712(1552, 480), 3);
    add_background_object(create_fdbackpipe_3712(1552, 608), 3);
    add_background_object(create_fdbackpipe_3712(1712, 1600), 3);
    add_background_object(create_fdbackpipe_3712(1712, 1728), 3);
    add_background_object(create_fdbackpipe_3712(1712, 1312), 3);
    add_background_object(create_fdbackpipe_3712(1712, 1440), 3);
    add_background_object(create_fdbackpipe_3712(1872, 800), 3);
    add_background_object(create_fdbackpipe_3712(1872, 928), 3);
    add_background_object(create_fdbackpipe_3712(1552, 1056), 3);
    add_background_object(create_fdbackpipe_3712(1552, 1184), 3);
    add_background_object(create_fdbackpipe_3712(1872, 1056), 3);
    add_background_object(create_fdbackpipe_3712(1872, 1184), 3);
    add_background_object(create_fdbackpipe_3712(1712, 800), 3);
    add_background_object(create_fdbackpipe_3712(1712, 928), 3);
    add_background_object(create_fdbluepipe2_3717(1552, 1216), 3);
    add_background_object(create_fdbluepipe2_3717(1488, 1152), 3);
    add_background_object(create_fdbluepipe3_3714(1872, 928), 3);
    add_background_object(create_fddeepcore8_3718(2000, 0), 3);
    add_background_object(create_fddeepcore4_3715(2832, 4672), 3);
    add_background_object(create_fddeepcore4_3715(2832, 4544), 3);
    add_background_object(create_fddeepcore4_3715(2320, 4544), 3);
    add_background_object(create_fddeepcore4_3715(2320, 4672), 3);
    add_background_object(create_fddeepcore4_3715(2832, 5184), 3);
    add_background_object(create_fddeepcore4_3715(2832, 4800), 3);
    add_background_object(create_fddeepcore4_3715(2832, 4416), 3);
    add_background_object(create_fddeepcore4_3715(2320, 5312), 3);
    add_background_object(create_fddeepcore4_3715(2832, 5312), 3);
    add_background_object(create_fddeepcore6_3716(2320, 5120), 3);
    add_background_object(create_fddeepcore6_3716(2832, 5120), 3);
    add_background_object(create_fddeepcore4_3715(2320, 5184), 3);
    add_background_object(create_fddeepcore5_3719(2320, 5440), 3);
    add_background_object(create_fddeepcore6_3716(848, 384), 3);
    add_background_object(create_fddeepcore4_3715(912, 384), 3);
    add_background_object(create_fddeepcore6_3716(1192, 2720), 3);
    add_background_object(create_fddeepcore6_3716(1320, 2720), 3);
    add_background_object(create_fddeepcore11_3720(400, 6272), 3);
    add_background_object(create_fddeepcore12_3721(-48, 6272), 3);
    add_background_object(create_fddeepcore9_3722(464, 6272), 3);
    add_background_object(create_fddeepcore7_3723(80, 6368), 3);
    add_background_object(create_fddeepcore7_3723(336, 6368), 3);
    add_background_object(create_fddeepcore4_3715(528, 6272), 3);
    add_background_object(create_fddeepcore7_3723(-48, 6368), 3);
    add_background_object(create_fddeepcore4_3715(528, 6144), 3);
    add_background_object(create_fddeepcore11_3720(400, 6144), 3);
    add_background_object(create_fddeepcore7_3723(208, 6368), 3);
    add_background_object(create_fddeepcore12_3721(-48, 6144), 3);
    add_background_object(create_fddeepcore9_3722(464, 6144), 3);
    add_background_object(create_fddeepcore1_3724(1072, 2392), 3);
    add_background_object(create_fddeepcore10_3725(1208, 2392), 3);
    add_background_object(create_fddeepcore11_3720(1288, 2392), 3);
    add_background_object(create_fddeepcore12_3721(1368, 2392), 3);
    add_background_object(create_fddeepcore13_3726(1440, 2392), 3);
    add_background_object(create_fddeepcore14_3727(1520, 2392), 3);
    add_background_object(create_fddeepcore2_3728(1072, 2536), 3);
    add_background_object(create_fddeepcore3_3729(1208, 2536), 3);
    add_background_object(create_fddeepcore5_3719(1360, 2536), 3);
    add_background_object(create_fddeepcore6_3716(1360, 2616), 3);
    add_background_object(create_fddeepcore7_3723(1448, 2488), 3);
    add_background_object(create_fddeepcore8_3718(1448, 2440), 3);
    add_background_object(create_fddeepcore9_3722(1512, 2536), 3);
    add_background_object(create_fddeepcore8_3718(1192, 2976), 3);
    add_background_object(create_fddeepcore5_3719(1192, 2912), 3);
    add_background_object(create_fddeepcore4_3715(1256, 2784), 3);
    add_background_object(create_fddeepcore8_3718(1320, 2976), 3);
    add_background_object(create_fddeepcore15_3730(1448, 2976), 3);
    add_background_object(create_fddeepcore5_3719(1320, 2912), 3);
    add_background_object(create_fddeepcore12_3721(1448, 2848), 3);
    add_background_object(create_fddeepcore10_3725(1384, 2848), 3);
    add_background_object(create_fddeepcore10_3725(1384, 2720), 3);
    add_background_object(create_fddeepcore12_3721(1448, 2720), 3);
    add_background_object(create_fddeepcore9_3722(1192, 2848), 3);
    add_background_object(create_fddeepcore9_3722(1192, 2720), 3);
    add_background_object(create_fddeepcore11_3720(1128, 2720), 3);
    add_background_object(create_fddeepcore11_3720(1128, 2848), 3);
    add_background_object(create_fddeepcore16_3731(1128, 2976), 3);
    add_background_object(create_fddeepcore13_3726(1128, 2688), 3);
    add_background_object(create_fddeepcore7_3723(1192, 2688), 3);
    add_background_object(create_fddeepcore7_3723(1320, 2688), 3);
    add_background_object(create_fddeepcore14_3727(1448, 2688), 3);
    add_background_object(create_fddeepcore12_3721(-48, 6016), 3);
    add_background_object(create_fddeepcore12_3721(-48, 5888), 3);
    add_background_object(create_fddeepcore4_3715(528, 6016), 3);
    add_background_object(create_fddeepcore11_3720(400, 6016), 3);
    add_background_object(create_fddeepcore9_3722(464, 6016), 3);
    add_background_object(create_fddeepcore11_3720(400, 5888), 3);
    add_background_object(create_fddeepcore9_3722(464, 5888), 3);
    add_background_object(create_fddeepcore11_3720(400, 5760), 3);
    add_background_object(create_fddeepcore9_3722(464, 5760), 3);
    add_background_object(create_fddeepcore12_3721(-48, 5760), 3);
    add_background_object(create_fddeepcore4_3715(528, 5888), 3);
    add_background_object(create_fddeepcore4_3715(528, 5760), 3);
    add_background_object(create_fddeepcore11_3720(400, 5632), 3);
    add_background_object(create_fddeepcore9_3722(464, 5632), 3);
    add_background_object(create_fddeepcore12_3721(-48, 5632), 3);
    add_background_object(create_fddeepcore4_3715(528, 5632), 3);
    add_background_object(create_fddeepcore11_3720(400, 5504), 3);
    add_background_object(create_fddeepcore9_3722(464, 5504), 3);
    add_background_object(create_fddeepcore12_3721(-48, 5504), 3);
    add_background_object(create_fddeepcore4_3715(528, 5504), 3);
    add_background_object(create_fddeepcore11_3720(400, 5376), 3);
    add_background_object(create_fddeepcore9_3722(464, 5376), 3);
    add_background_object(create_fddeepcore12_3721(-48, 5376), 3);
    add_background_object(create_fddeepcore4_3715(528, 5376), 3);
    add_background_object(create_fddeepcore11_3720(400, 5248), 3);
    add_background_object(create_fddeepcore9_3722(464, 5248), 3);
    add_background_object(create_fddeepcore12_3721(-48, 5248), 3);
    add_background_object(create_fddeepcore4_3715(528, 5248), 3);
    add_background_object(create_fddeepcore11_3720(400, 5120), 3);
    add_background_object(create_fddeepcore9_3722(464, 5120), 3);
    add_background_object(create_fddeepcore12_3721(-48, 5120), 3);
    add_background_object(create_fddeepcore4_3715(528, 5120), 3);
    add_background_object(create_fddeepcore11_3720(400, 4736), 3);
    add_background_object(create_fddeepcore9_3722(464, 4736), 3);
    add_background_object(create_fddeepcore12_3721(-48, 4992), 3);
    add_background_object(create_fddeepcore4_3715(528, 4736), 3);
    add_background_object(create_fdgadget1_3713(152, 6272), 3);
    add_background_object(create_fddeepcore13_3726(16, 6008), 3);
    add_background_object(create_fddeepcore16_3731(16, 6040), 3);
    add_background_object(create_fddeepcore14_3727(80, 6008), 3);
    add_background_object(create_fddeepcore15_3730(80, 6040), 3);
    add_background_object(create_fddeepcore17_3732(144, 6008), 3);
    add_background_object(create_fddeepcorenosolid1_3733(16, 5944), 3);
    add_background_object(create_fddeepcore7_3723(144, 6184), 3);
    add_background_object(create_fddeepcore8_3718(144, 6216), 3);
    add_background_object(create_fddeepcore13_3726(80, 6184), 3);
    add_background_object(create_fddeepcore16_3731(80, 6216), 3);
    add_background_object(create_fddeepcore14_3727(272, 6184), 3);
    add_background_object(create_fddeepcore15_3730(272, 6216), 3);
    add_background_object(create_fddeepcore13_3726(272, 6008), 3);
    add_background_object(create_fddeepcore16_3731(272, 6040), 3);
    add_background_object(create_fddeepcore14_3727(336, 6008), 3);
    add_background_object(create_fddeepcore15_3730(336, 6040), 3);
    add_background_object(create_fdladder_3464(24, 6184), 3);
    add_background_object(create_fdladder_3464(24, 6216), 3);
    add_background_object(create_fdladder_3464(24, 6248), 3);
    add_background_object(create_fdladder_3464(24, 6280), 3);
    add_background_object(create_fdladder_3464(216, 6008), 3);
    add_background_object(create_fdladder_3464(216, 6040), 3);
    add_background_object(create_fdladder_3464(216, 6072), 3);
    add_background_object(create_fdladder_3464(216, 6104), 3);
    add_background_object(create_fddeepcore13_3726(272, 5792), 3);
    add_background_object(create_fddeepcore16_3731(272, 5824), 3);
    add_background_object(create_fddeepcore14_3727(336, 5792), 3);
    add_background_object(create_fddeepcore15_3730(336, 5824), 3);
    add_background_object(create_fddeepcore7_3723(80, 5664), 3);
    add_background_object(create_fddeepcore8_3718(80, 5696), 3);
    add_background_object(create_fddeepcore13_3726(16, 5664), 3);
    add_background_object(create_fddeepcore16_3731(16, 5696), 3);
    add_background_object(create_fddeepcore14_3727(208, 5664), 3);
    add_background_object(create_fddeepcore15_3730(208, 5696), 3);
    add_background_object(create_fddeepcore7_3723(80, 5288), 3);
    add_background_object(create_fddeepcore8_3718(80, 5320), 3);
    add_background_object(create_fddeepcore13_3726(16, 5288), 3);
    add_background_object(create_fddeepcore16_3731(16, 5320), 3);
    add_background_object(create_fddeepcore14_3727(208, 5288), 3);
    add_background_object(create_fddeepcore15_3730(208, 5320), 3);
    add_background_object(create_fddeepcore12_3721(-48, 4864), 3);
    add_background_object(create_fddeepcore11_3720(400, 384), 3);
    add_background_object(create_fddeepcore9_3722(464, 384), 3);
    add_background_object(create_fddeepcore4_3715(528, 384), 3);
    add_background_object(create_fddeepcore12_3721(-48, 4736), 3);
    add_background_object(create_fddeepcore12_3721(-48, 4608), 3);
    add_background_object(create_fddeepcore11_3720(400, 256), 3);
    add_background_object(create_fddeepcore9_3722(464, 256), 3);
    add_background_object(create_fddeepcore4_3715(528, 256), 3);
    add_background_object(create_fddeepcore7_3723(464, 224), 3);
    add_background_object(create_fddeepcore13_3726(400, 224), 3);
    add_background_object(create_fddeepcore7_3723(592, 224), 3);
    add_background_object(create_fddeepcore6_3716(592, 256), 3);
    add_background_object(create_fddeepcore6_3716(464, 256), 3);
    add_background_object(create_fddeepcore13_3726(144, 4784), 3);
    add_background_object(create_fddeepcore16_3731(144, 4816), 3);
    add_background_object(create_fddeepcore14_3727(208, 4784), 3);
    add_background_object(create_fddeepcore15_3730(208, 4816), 3);
    add_background_object(create_fdgadget1_3713(104, 4688), 3);
    add_background_object(create_fddeepcore11_3720(400, 4992), 3);
    add_background_object(create_fddeepcore9_3722(464, 4992), 3);
    add_background_object(create_fddeepcore4_3715(528, 4992), 3);
    add_background_object(create_fddeepcore11_3720(400, 4864), 3);
    add_background_object(create_fddeepcore9_3722(464, 4864), 3);
    add_background_object(create_fddeepcore4_3715(528, 4864), 3);
    add_background_object(create_fddeepcore12_3721(-48, 4480), 3);
    add_background_object(create_fddeepcore12_3721(-48, 4352), 3);
    add_background_object(create_fddeepcore12_3721(-48, 4224), 3);
    add_background_object(create_fddeepcore12_3721(-48, 4096), 3);
    add_background_object(create_fddeepcore11_3720(400, 3712), 3);
    add_background_object(create_fddeepcore9_3722(464, 3712), 3);
    add_background_object(create_fddeepcore4_3715(528, 3712), 3);
    add_background_object(create_fddeepcore13_3726(272, 4656), 3);
    add_background_object(create_fddeepcore16_3731(272, 4688), 3);
    add_background_object(create_fddeepcore14_3727(336, 4656), 3);
    add_background_object(create_fddeepcore15_3730(336, 4688), 3);
    add_background_object(create_fddeepcore13_3726(16, 4592), 3);
    add_background_object(create_fddeepcore16_3731(16, 4624), 3);
    add_background_object(create_fddeepcore14_3727(80, 4592), 3);
    add_background_object(create_fddeepcore15_3730(80, 4624), 3);
    add_background_object(create_fddeepcore12_3721(-48, 3968), 3);
    add_background_object(create_fddeepcore12_3721(-48, 3840), 3);
    add_background_object(create_fddeepcore12_3721(-48, 3712), 3);
    add_background_object(create_fddeepcore12_3721(-48, 3584), 3);
    add_background_object(create_fddeepcore12_3721(-48, 3456), 3);
    add_background_object(create_fddeepcore12_3721(-48, 3328), 3);
    add_background_object(create_fddeepcore8_3718(-48, 0), 3);
    add_background_object(create_fddeepcore12_3721(-48, 0), 3);
    add_background_object(create_fddeepcore8_3718(80, 0), 3);
    add_background_object(create_fddeepcore8_3718(208, 0), 3);
    add_background_object(create_fddeepcore8_3718(336, 0), 3);
    add_background_object(create_fddeepcore8_3718(464, 0), 3);
    add_background_object(create_fddeepcore8_3718(592, 0), 3);
    add_background_object(create_fddeepcore11_3720(400, 4352), 3);
    add_background_object(create_fddeepcore9_3722(464, 4352), 3);
    add_background_object(create_fddeepcore4_3715(528, 4352), 3);
    add_background_object(create_fddeepcore11_3720(400, 4608), 3);
    add_background_object(create_fddeepcore9_3722(464, 4608), 3);
    add_background_object(create_fddeepcore4_3715(528, 4608), 3);
    add_background_object(create_fddeepcore11_3720(400, 4480), 3);
    add_background_object(create_fddeepcore9_3722(464, 4480), 3);
    add_background_object(create_fddeepcore4_3715(528, 4480), 3);
    add_background_object(create_fddeepcore11_3720(400, 3968), 3);
    add_background_object(create_fddeepcore9_3722(464, 3968), 3);
    add_background_object(create_fddeepcore4_3715(528, 3968), 3);
    add_background_object(create_fddeepcore11_3720(400, 4224), 3);
    add_background_object(create_fddeepcore9_3722(464, 4224), 3);
    add_background_object(create_fddeepcore4_3715(528, 4224), 3);
    add_background_object(create_fddeepcore11_3720(400, 4096), 3);
    add_background_object(create_fddeepcore9_3722(464, 4096), 3);
    add_background_object(create_fddeepcore4_3715(528, 4096), 3);
    add_background_object(create_fddeepcore11_3720(400, 3840), 3);
    add_background_object(create_fddeepcore9_3722(464, 3840), 3);
    add_background_object(create_fddeepcore4_3715(528, 3840), 3);
    add_background_object(create_fddeepcore13_3726(16, 4288), 3);
    add_background_object(create_fddeepcore16_3731(16, 4320), 3);
    add_background_object(create_fddeepcore14_3727(80, 4288), 3);
    add_background_object(create_fddeepcore15_3730(80, 4320), 3);
    add_background_object(create_fdladder_3464(144, 4288), 3);
    add_background_object(create_fdladder_3464(144, 4320), 3);
    add_background_object(create_fdladder_3464(144, 4416), 3);
    add_background_object(create_fdladder_3464(144, 4448), 3);
    add_background_object(create_fdladder_3464(144, 4352), 3);
    add_background_object(create_fdladder_3464(144, 4384), 3);
    add_background_object(create_fdladder_3464(144, 4480), 3);
    add_background_object(create_fddeepcore7_3723(272, 3360), 3);
    add_background_object(create_fddeepcore8_3718(272, 3392), 3);
    add_background_object(create_fddeepcore13_3726(208, 3360), 3);
    add_background_object(create_fddeepcore16_3731(208, 3392), 3);
    add_background_object(create_fddeepcore11_3720(400, 3456), 3);
    add_background_object(create_fddeepcore9_3722(464, 3456), 3);
    add_background_object(create_fddeepcore4_3715(528, 3456), 3);
    add_background_object(create_fddeepcore11_3720(400, 3584), 3);
    add_background_object(create_fddeepcore9_3722(464, 3584), 3);
    add_background_object(create_fddeepcore4_3715(528, 3584), 3);
    add_background_object(create_fddeepcore11_3720(400, 3200), 3);
    add_background_object(create_fddeepcore9_3722(464, 3200), 3);
    add_background_object(create_fddeepcore4_3715(528, 3200), 3);
    add_background_object(create_fddeepcore11_3720(400, 3328), 3);
    add_background_object(create_fddeepcore9_3722(464, 3328), 3);
    add_background_object(create_fddeepcore4_3715(528, 3328), 3);
    add_background_object(create_fddeepcore11_3720(400, 3072), 3);
    add_background_object(create_fddeepcore9_3722(464, 3072), 3);
    add_background_object(create_fddeepcore4_3715(528, 3072), 3);
    add_background_object(create_fddeepcore11_3720(400, 2816), 3);
    add_background_object(create_fddeepcore9_3722(464, 2816), 3);
    add_background_object(create_fddeepcore4_3715(528, 2816), 3);
    add_background_object(create_fddeepcore11_3720(400, 2944), 3);
    add_background_object(create_fddeepcore9_3722(464, 2944), 3);
    add_background_object(create_fddeepcore4_3715(528, 2944), 3);
    add_background_object(create_fddeepcore11_3720(400, 2688), 3);
    add_background_object(create_fddeepcore9_3722(464, 2688), 3);
    add_background_object(create_fddeepcore4_3715(528, 2688), 3);
    add_background_object(create_fddeepcore11_3720(400, 2432), 3);
    add_background_object(create_fddeepcore9_3722(464, 2432), 3);
    add_background_object(create_fddeepcore4_3715(528, 2432), 3);
    add_background_object(create_fddeepcore11_3720(400, 2560), 3);
    add_background_object(create_fddeepcore9_3722(464, 2560), 3);
    add_background_object(create_fddeepcore4_3715(528, 2560), 3);
    add_background_object(create_fddeepcore12_3721(-48, 3200), 3);
    add_background_object(create_fddeepcore12_3721(-48, 3072), 3);
    add_background_object(create_fddeepcore12_3721(-48, 2944), 3);
    add_background_object(create_fddeepcore12_3721(-48, 2816), 3);
    add_background_object(create_fddeepcore12_3721(-48, 2688), 3);
    add_background_object(create_fddeepcore12_3721(-48, 2560), 3);
    add_background_object(create_fddeepcore12_3721(-48, 2432), 3);
    add_background_object(create_fddeepcore11_3720(400, 2304), 3);
    add_background_object(create_fddeepcore9_3722(464, 2304), 3);
    add_background_object(create_fddeepcore4_3715(528, 2304), 3);
    add_background_object(create_fddeepcore11_3720(400, 2048), 3);
    add_background_object(create_fddeepcore9_3722(464, 2048), 3);
    add_background_object(create_fddeepcore4_3715(528, 2048), 3);
    add_background_object(create_fddeepcore11_3720(400, 2176), 3);
    add_background_object(create_fddeepcore9_3722(464, 2176), 3);
    add_background_object(create_fddeepcore4_3715(528, 2176), 3);
    add_background_object(create_fddeepcore12_3721(-48, 2304), 3);
    add_background_object(create_fddeepcore12_3721(-48, 2176), 3);
    add_background_object(create_fddeepcore12_3721(-48, 2048), 3);
    add_background_object(create_fddeepcore11_3720(400, 1920), 3);
    add_background_object(create_fddeepcore9_3722(464, 1920), 3);
    add_background_object(create_fddeepcore4_3715(528, 1920), 3);
    add_background_object(create_fddeepcore11_3720(400, 1664), 3);
    add_background_object(create_fddeepcore9_3722(464, 1664), 3);
    add_background_object(create_fddeepcore4_3715(528, 1664), 3);
    add_background_object(create_fddeepcore11_3720(400, 1792), 3);
    add_background_object(create_fddeepcore9_3722(464, 1792), 3);
    add_background_object(create_fddeepcore4_3715(528, 1792), 3);
    add_background_object(create_fddeepcore12_3721(-48, 1920), 3);
    add_background_object(create_fddeepcore12_3721(-48, 1792), 3);
    add_background_object(create_fddeepcore12_3721(-48, 1664), 3);
    add_background_object(create_fddeepcore11_3720(400, 1536), 3);
    add_background_object(create_fddeepcore9_3722(464, 1536), 3);
    add_background_object(create_fddeepcore4_3715(528, 1536), 3);
    add_background_object(create_fddeepcore12_3721(-48, 1536), 3);
    add_background_object(create_fddeepcore11_3720(400, 1408), 3);
    add_background_object(create_fddeepcore9_3722(464, 1408), 3);
    add_background_object(create_fddeepcore4_3715(528, 1408), 3);
    add_background_object(create_fddeepcore11_3720(400, 1152), 3);
    add_background_object(create_fddeepcore9_3722(464, 1152), 3);
    add_background_object(create_fddeepcore4_3715(528, 1152), 3);
    add_background_object(create_fddeepcore11_3720(400, 1280), 3);
    add_background_object(create_fddeepcore9_3722(464, 1280), 3);
    add_background_object(create_fddeepcore4_3715(528, 1280), 3);
    add_background_object(create_fddeepcore12_3721(-48, 1408), 3);
    add_background_object(create_fddeepcore12_3721(-48, 1280), 3);
    add_background_object(create_fddeepcore12_3721(-48, 1152), 3);
    add_background_object(create_fddeepcore11_3720(400, 896), 3);
    add_background_object(create_fddeepcore9_3722(464, 896), 3);
    add_background_object(create_fddeepcore4_3715(528, 896), 3);
    add_background_object(create_fddeepcore11_3720(400, 1024), 3);
    add_background_object(create_fddeepcore9_3722(464, 1024), 3);
    add_background_object(create_fddeepcore4_3715(528, 1024), 3);
    add_background_object(create_fddeepcore12_3721(-48, 1024), 3);
    add_background_object(create_fddeepcore12_3721(-48, 896), 3);
    add_background_object(create_fddeepcore11_3720(400, 640), 3);
    add_background_object(create_fddeepcore9_3722(464, 640), 3);
    add_background_object(create_fddeepcore4_3715(528, 640), 3);
    add_background_object(create_fddeepcore11_3720(400, 768), 3);
    add_background_object(create_fddeepcore9_3722(464, 768), 3);
    add_background_object(create_fddeepcore4_3715(528, 768), 3);
    add_background_object(create_fddeepcore12_3721(-48, 768), 3);
    add_background_object(create_fddeepcore12_3721(-48, 640), 3);
    add_background_object(create_fddeepcore11_3720(400, 512), 3);
    add_background_object(create_fddeepcore9_3722(464, 512), 3);
    add_background_object(create_fddeepcore4_3715(528, 512), 3);
    add_background_object(create_fddeepcore12_3721(-48, 512), 3);
    add_background_object(create_fddeepcore12_3721(-48, 384), 3);
    add_background_object(create_fddeepcore12_3721(-48, 256), 3);
    add_background_object(create_fddeepcore12_3721(-48, 128), 3);
    add_background_object(create_fddeepcore7_3723(144, 3008), 3);
    add_background_object(create_fddeepcore8_3718(144, 3040), 3);
    add_background_object(create_fddeepcore13_3726(80, 3008), 3);
    add_background_object(create_fddeepcore16_3731(80, 3040), 3);
    add_background_object(create_fddeepcore17_3732(16, 3008), 3);
    add_background_object(create_fddeepcorenosolid1_3733(336, 3008), 3);
    add_background_object(create_fddeepcore14_3727(272, 3008), 3);
    add_background_object(create_fddeepcore15_3730(272, 3040), 3);
    add_background_object(create_fddeepcore7_3723(16, 2976), 3);
    add_background_object(create_fddeepcore7_3723(144, 2976), 3);
    add_background_object(create_fddeepcore7_3723(272, 2976), 3);
    add_background_object(create_fdladder_3464(344, 2736), 3);
    add_background_object(create_fdladder_3464(344, 2768), 3);
    add_background_object(create_fdladder_3464(344, 2800), 3);
    add_background_object(create_fdladder_3464(344, 2832), 3);
    add_background_object(create_fddeepcore7_3723(80, 3192), 3);
    add_background_object(create_fddeepcore8_3718(80, 3224), 3);
    add_background_object(create_fddeepcore13_3726(16, 3192), 3);
    add_background_object(create_fddeepcore16_3731(16, 3224), 3);
    add_background_object(create_fddeepcore14_3727(208, 3192), 3);
    add_background_object(create_fddeepcore15_3730(208, 3224), 3);
    add_background_object(create_fdcurve4_3549(304, 3264), 3);
    add_background_object(create_fdcurve3_3547(304, 3072), 3);
    add_background_object(create_fdcurve4_3549(304, 6272), 3);
    add_background_object(create_fddeepcorenosolid1_3733(184, 2736), 3);
    add_background_object(create_fddeepcore13_3726(272, 2520), 3);
    add_background_object(create_fddeepcore16_3731(272, 2552), 3);
    add_background_object(create_fddeepcore14_3727(336, 2520), 3);
    add_background_object(create_fddeepcore15_3730(336, 2552), 3);
    add_background_object(create_fddeepcore7_3723(80, 2392), 3);
    add_background_object(create_fddeepcore8_3718(80, 2424), 3);
    add_background_object(create_fddeepcore13_3726(16, 2392), 3);
    add_background_object(create_fddeepcore16_3731(16, 2424), 3);
    add_background_object(create_fddeepcore14_3727(208, 2392), 3);
    add_background_object(create_fddeepcore15_3730(208, 2424), 3);
    add_background_object(create_fddeepcore13_3726(208, 2136), 3);
    add_background_object(create_fddeepcore16_3731(208, 2168), 3);
    add_background_object(create_fddeepcore14_3727(272, 2136), 3);
    add_background_object(create_fddeepcore15_3730(272, 2168), 3);
    add_background_object(create_fddeepcorenosolid1_3733(144, 2136), 3);
    add_background_object(create_fddeepcore13_3726(16, 1536), 3);
    add_background_object(create_fddeepcore16_3731(16, 1568), 3);
    add_background_object(create_fddeepcore14_3727(80, 1536), 3);
    add_background_object(create_fddeepcore15_3730(80, 1568), 3);
    add_background_object(create_fddeepcore13_3726(272, 3648), 3);
    add_background_object(create_fddeepcore16_3731(272, 3680), 3);
    add_background_object(create_fddeepcore14_3727(336, 3648), 3);
    add_background_object(create_fddeepcore15_3730(336, 3680), 3);
    add_background_object(create_fddeepcorenosolid1_3733(272, 1568), 3);
    add_background_object(create_fddeepcore7_3723(208, 1248), 3);
    add_background_object(create_fddeepcore8_3718(208, 1408), 3);
    add_background_object(create_fddeepcore13_3726(144, 1248), 3);
    add_background_object(create_fddeepcore16_3731(144, 1408), 3);
    add_background_object(create_fddeepcore14_3727(336, 1248), 3);
    add_background_object(create_fddeepcore15_3730(336, 1408), 3);
    add_background_object(create_fddeepcore11_3720(144, 1280), 3);
    add_background_object(create_fddeepcore12_3721(336, 1280), 3);
    add_background_object(create_fddeepcore2_3728(208, 1280), 3);
    add_background_object(create_fddeepcore8_3718(80, 1120), 3);
    add_background_object(create_fddeepcore13_3726(16, 1088), 3);
    add_background_object(create_fddeepcore16_3731(16, 1120), 3);
    add_background_object(create_fddeepcore14_3727(208, 960), 3);
    add_background_object(create_fddeepcore15_3730(208, 1120), 3);
    add_background_object(create_fddeepcore12_3721(208, 992), 3);
    add_background_object(create_fddeepcore13_3726(144, 960), 3);
    add_background_object(create_fddeepcore11_3720(144, 992), 3);
    add_background_object(create_fddeepcore7_3723(80, 1088), 3);
    add_background_object(create_fddeepcore8_3718(80, 864), 3);
    add_background_object(create_fddeepcore13_3726(16, 832), 3);
    add_background_object(create_fddeepcore16_3731(16, 864), 3);
    add_background_object(create_fddeepcore7_3723(80, 832), 3);
    add_background_object(create_fddeepcore8_3718(208, 864), 3);
    add_background_object(create_fddeepcore7_3723(208, 832), 3);
    add_background_object(create_fddeepcore14_3727(336, 832), 3);
    add_background_object(create_fddeepcore15_3730(336, 864), 3);
    add_background_object(create_fddeepcorenosolid1_3733(80, 960), 3);
    add_background_object(create_fddeepcore14_3727(16, 800), 3);
    add_background_object(create_fdbluepipe1_3734(80, 800), 3);
    add_background_object(create_fdbluepipe1_3734(144, 800), 3);
    add_background_object(create_fdbluepipe1_3734(208, 800), 3);
    add_background_object(create_fdbluepipe1_3734(272, 800), 3);
    add_background_object(create_fdbluepipe1_3734(336, 800), 3);
    add_background_object(create_fddeepcore4_3715(656, 320), 3);
    add_background_object(create_fddeepcore7_3723(720, 224), 3);
    add_background_object(create_fddeepcore6_3716(720, 256), 3);
    add_background_object(create_fddeepcore8_3718(720, 0), 3);
    add_background_object(create_fddeepcore8_3718(848, 0), 3);
    add_background_object(create_fdbluepipe2_3717(912, 224), 3);
    add_background_object(create_fddeepcore14_3727(848, 224), 3);
    add_background_object(create_fddeepcore12_3721(848, 256), 3);
    add_background_object(create_fddeepcore10_3725(784, 256), 3);
    add_background_object(create_fddeepcore19_3735(784, 384), 3);
    add_background_object(create_fddeepcore10_3725(912, 384), 3);
    add_background_object(create_fddeepcore4_3715(656, 448), 3);
    add_background_object(create_fdbluepipe2_3717(976, 288), 3);
    add_background_object(create_fdbluepipe2_3717(1040, 352), 3);
    add_background_object(create_fdbluepipe2_3717(1104, 416), 3);
    add_background_object(create_fddeepcore7_3723(848, 352), 3);
    add_background_object(create_fddeepcore14_3727(976, 352), 3);
    add_background_object(create_fddeepcore12_3721(976, 384), 3);
    add_background_object(create_fddeepcore17_3732(912, 288), 3);
    add_background_object(create_fddeepcorenosolid1_3733(1040, 416), 3);
    add_background_object(create_fddeepcore7_3723(976, 480), 3);
    add_background_object(create_fddeepcore14_3727(1232, 480), 3);
    add_background_object(create_fddeepcore7_3723(1104, 480), 3);
    add_background_object(create_fddeepcore6_3716(1632, 2920), 3);
    add_background_object(create_fddeepcore20_3736(1760, 2920), 3);
    add_background_object(create_fddeepcore19_3735(1568, 2920), 3);
    add_background_object(create_fddeepcore9_3722(1760, 2792), 3);
    add_background_object(create_fddeepcore10_3725(1568, 2792), 3);
    add_background_object(create_fddeepcore21_3737(1568, 2728), 3);
    add_background_object(create_fddeepcore5_3719(1632, 2728), 3);
    add_background_object(create_fddeepcore22_3738(1760, 2728), 3);
    add_background_object(create_fddeepcore2_3728(1632, 2792), 3);
    add_background_object(create_fddeepcore19_3735(912, 512), 3);
    add_background_object(create_fddeepcore6_3716(976, 512), 3);
    add_background_object(create_fddeepcore15_3730(1232, 512), 3);
    add_background_object(create_fddeepcore8_3718(1104, 512), 3);
    add_background_object(create_fddeepcore10_3725(1040, 512), 3);
    add_background_object(create_fddeepcore12_3721(1104, 640), 3);
    add_background_object(create_fddeepcore10_3725(1040, 640), 3);
    add_background_object(create_fddeepcore4_3715(784, 448), 3);
    add_background_object(create_fddeepcore4_3715(784, 576), 3);
    add_background_object(create_fddeepcore4_3715(912, 576), 3);
    add_background_object(create_fddeepcore4_3715(912, 704), 3);
    add_background_object(create_fddeepcore4_3715(656, 576), 3);
    add_background_object(create_fddeepcore4_3715(784, 704), 3);
    add_background_object(create_fddeepcore4_3715(656, 704), 3);
    add_background_object(create_fddeepcore12_3721(1104, 512), 3);
    add_background_object(create_fddeepcore13_3726(1424, 480), 3);
    add_background_object(create_fddeepcore16_3731(1424, 512), 3);
    add_background_object(create_fddeepcore14_3727(1488, 480), 3);
    add_background_object(create_fddeepcore15_3730(1488, 512), 3);
    add_background_object(create_fddeepcore13_3726(1680, 480), 3);
    add_background_object(create_fddeepcore16_3731(1680, 512), 3);
    add_background_object(create_fddeepcore14_3727(1744, 480), 3);
    add_background_object(create_fddeepcore15_3730(1744, 512), 3);
    add_background_object(create_fddeepcore11_3720(2960, 6272), 3);
    add_background_object(create_fddeepcore9_3722(3024, 6272), 3);
    add_background_object(create_fddeepcore7_3723(2320, 6368), 3);
    add_background_object(create_fddeepcore4_3715(3088, 6272), 3);
    add_background_object(create_fddeepcore4_3715(3088, 6144), 3);
    add_background_object(create_fddeepcore11_3720(2960, 6144), 3);
    add_background_object(create_fddeepcore7_3723(2832, 6368), 3);
    add_background_object(create_fddeepcore12_3721(2256, 6144), 3);
    add_background_object(create_fddeepcore9_3722(3024, 6144), 3);
    add_background_object(create_fddeepcore11_3720(2960, 6016), 3);
    add_background_object(create_fddeepcore12_3721(2256, 6016), 3);
    add_background_object(create_fddeepcore9_3722(3024, 6016), 3);
    add_background_object(create_fddeepcore11_3720(2960, 5888), 3);
    add_background_object(create_fddeepcore12_3721(2256, 5888), 3);
    add_background_object(create_fddeepcore9_3722(3024, 5888), 3);
    add_background_object(create_fddeepcore11_3720(2960, 5760), 3);
    add_background_object(create_fddeepcore12_3721(2256, 5760), 3);
    add_background_object(create_fddeepcore9_3722(3024, 5760), 3);
    add_background_object(create_fddeepcore11_3720(2960, 5632), 3);
    add_background_object(create_fddeepcore12_3721(2256, 5632), 3);
    add_background_object(create_fddeepcore9_3722(3024, 5632), 3);
    add_background_object(create_fddeepcore11_3720(2960, 5504), 3);
    add_background_object(create_fddeepcore12_3721(2256, 5504), 3);
    add_background_object(create_fddeepcore9_3722(3024, 5504), 3);
    add_background_object(create_fddeepcore4_3715(3088, 6016), 3);
    add_background_object(create_fddeepcore4_3715(3088, 5888), 3);
    add_background_object(create_fddeepcore4_3715(3088, 5760), 3);
    add_background_object(create_fddeepcore4_3715(3088, 5632), 3);
    add_background_object(create_fddeepcore4_3715(3088, 5504), 3);
    add_background_object(create_fddeepcore11_3720(2768, 5248), 3);
    add_background_object(create_fddeepcore12_3721(2448, 5248), 3);
    add_background_object(create_fddeepcore9_3722(2832, 5248), 3);
    add_background_object(create_fddeepcore11_3720(2768, 5120), 3);
    add_background_object(create_fddeepcore12_3721(2448, 5120), 3);
    add_background_object(create_fddeepcore9_3722(2832, 5120), 3);
    add_background_object(create_fddeepcore14_3727(2448, 6368), 3);
    add_background_object(create_fddeepcore13_3726(2768, 6368), 3);
    add_background_object(create_fddeepcore13_3726(2768, 6032), 3);
    add_background_object(create_fddeepcore14_3727(2832, 6032), 3);
    add_background_object(create_fddeepcore15_3730(2832, 6192), 3);
    add_background_object(create_fddeepcore12_3721(2832, 6064), 3);
    add_background_object(create_fddeepcore11_3720(2768, 6064), 3);
    add_background_object(create_fddeepcore16_3731(2768, 6192), 3);
    add_background_object(create_fdladder_3464(2904, 6032), 3);
    add_background_object(create_fdladder_3464(2904, 6064), 3);
    add_background_object(create_fdladder_3464(2904, 6096), 3);
    add_background_object(create_fdladder_3464(2904, 6128), 3);
    add_background_object(create_fdladder_3464(2904, 6160), 3);
    add_background_object(create_fdladder_3464(2904, 6192), 3);
    add_background_object(create_fdladder_3464(2904, 6224), 3);
    add_background_object(create_fdladder_3464(2904, 6256), 3);
    add_background_object(create_fddeepcore14_3727(2448, 6032), 3);
    add_background_object(create_fddeepcore15_3730(2448, 6064), 3);
    add_background_object(create_fddeepcore16_3731(2384, 6064), 3);
    add_background_object(create_fddeepcore13_3726(2384, 6032), 3);
    add_background_object(create_fddeepcorenosolid1_3733(2320, 6032), 3);
    add_background_object(create_fddeepcore14_3727(2384, 5968), 3);
    add_background_object(create_fddeepcore15_3730(2384, 6000), 3);
    add_background_object(create_fddeepcore16_3731(2320, 6000), 3);
    add_background_object(create_fddeepcore13_3726(2320, 5968), 3);
    add_background_object(create_fddeepcorenosolid1_3733(2448, 5808), 3);
    add_background_object(create_fddeepcorenosolid1_3733(2896, 5808), 3);
    add_background_object(create_fddeepcorenosolid1_3733(2896, 5680), 3);
    add_background_object(create_fddeepcorenosolid1_3733(2768, 5616), 3);
    add_background_object(create_fddeepcorenosolid1_3733(2448, 5616), 3);
    add_background_object(create_fddeepcore14_3727(2832, 5808), 3);
    add_background_object(create_fddeepcore15_3730(2832, 5840), 3);
    add_background_object(create_fddeepcore16_3731(2768, 5840), 3);
    add_background_object(create_fddeepcore13_3726(2768, 5808), 3);
    add_background_object(create_fdlasertunnelpipe_3739(2704, 5616), 3);
    add_background_object(create_fdlasertunnelpipe_3739(2640, 5616), 3);
    add_background_object(create_fdlasertunnelpipe_3739(2576, 5616), 3);
    add_background_object(create_fdlasertunnelpipe_3739(2512, 5616), 3);
    add_background_object(create_fddeepcore10_3725(2384, 5376), 3);
    add_background_object(create_fddeepcore10_3725(2384, 5120), 3);
    add_background_object(create_fddeepcore8_3718(2320, 5504), 3);
    add_background_object(create_fddeepcore15_3730(2448, 5504), 3);
    add_background_object(create_fddeepcore12_3721(2256, 5376), 3);
    add_background_object(create_fddeepcore12_3721(2256, 5248), 3);
    add_background_object(create_fddeepcore14_3727(2384, 5616), 3);
    add_background_object(create_fddeepcore15_3730(2384, 5648), 3);
    add_background_object(create_fddeepcore16_3731(2320, 5648), 3);
    add_background_object(create_fddeepcore13_3726(2320, 5616), 3);
    add_background_object(create_fddeepcore16_3731(2768, 5504), 3);
    add_background_object(create_fddeepcore8_3718(2832, 5504), 3);
    add_background_object(create_fddeepcore5_3719(2832, 5440), 3);
    add_background_object(create_fddeepcore11_3720(2960, 5376), 3);
    add_background_object(create_fddeepcore9_3722(3024, 5376), 3);
    add_background_object(create_fddeepcore11_3720(2960, 5248), 3);
    add_background_object(create_fddeepcore9_3722(3024, 5248), 3);
    add_background_object(create_fddeepcore4_3715(3088, 5376), 3);
    add_background_object(create_fddeepcore4_3715(3088, 5248), 3);
    add_background_object(create_fddeepcore14_3727(2448, 5088), 3);
    add_background_object(create_fddeepcore13_3726(2768, 5088), 3);
    add_background_object(create_fddeepcore7_3723(2320, 5088), 3);
    add_background_object(create_fddeepcore7_3723(2832, 5088), 3);
    add_background_object(create_fddeepcore12_3721(2256, 5120), 3);
    add_background_object(create_fddeepcore12_3721(2256, 4992), 3);
    add_background_object(create_fddeepcore12_3721(2256, 4864), 3);
    add_background_object(create_fddeepcore12_3721(2256, 4736), 3);
    add_background_object(create_fddeepcore11_3720(2960, 5120), 3);
    add_background_object(create_fddeepcore9_3722(3024, 5120), 3);
    add_background_object(create_fddeepcore11_3720(2960, 4992), 3);
    add_background_object(create_fddeepcore9_3722(3024, 4992), 3);
    add_background_object(create_fddeepcore4_3715(3088, 5120), 3);
    add_background_object(create_fddeepcore4_3715(3088, 4992), 3);
    add_background_object(create_fddeepcore11_3720(2960, 4864), 3);
    add_background_object(create_fddeepcore9_3722(3024, 4864), 3);
    add_background_object(create_fddeepcore11_3720(2960, 4736), 3);
    add_background_object(create_fddeepcore9_3722(3024, 4736), 3);
    add_background_object(create_fddeepcore4_3715(3088, 4864), 3);
    add_background_object(create_fddeepcore4_3715(3088, 4736), 3);
    add_background_object(create_fddeepcore11_3720(2768, 5376), 3);
    add_background_object(create_fddeepcore12_3721(2448, 5376), 3);
    add_background_object(create_fddeepcore9_3722(2832, 5376), 3);
    add_background_object(create_fddeepcore10_3725(2384, 5248), 3);
    add_background_object(create_fddeepcore4_3715(2320, 4800), 3);
    add_background_object(create_fddeepcore6_3716(2320, 4352), 3);
    add_background_object(create_fddeepcore6_3716(2832, 4352), 3);
    add_background_object(create_fddeepcore4_3715(2320, 4416), 3);
    add_background_object(create_fddeepcore5_3719(2320, 4928), 3);
    add_background_object(create_fddeepcore11_3720(2768, 4480), 3);
    add_background_object(create_fddeepcore12_3721(2448, 4480), 3);
    add_background_object(create_fddeepcore9_3722(2832, 4736), 3);
    add_background_object(create_fddeepcore11_3720(2768, 4352), 3);
    add_background_object(create_fddeepcore12_3721(2448, 4352), 3);
    add_background_object(create_fddeepcore9_3722(2832, 4352), 3);
    add_background_object(create_fddeepcore10_3725(2384, 4864), 3);
    add_background_object(create_fddeepcore10_3725(2384, 4352), 3);
    add_background_object(create_fddeepcore8_3718(2320, 4992), 3);
    add_background_object(create_fddeepcore15_3730(2448, 4992), 3);
    add_background_object(create_fddeepcore16_3731(2768, 4992), 3);
    add_background_object(create_fddeepcore8_3718(2832, 4992), 3);
    add_background_object(create_fddeepcore5_3719(2832, 4928), 3);
    add_background_object(create_fddeepcore14_3727(2448, 4320), 3);
    add_background_object(create_fddeepcore13_3726(2768, 4320), 3);
    add_background_object(create_fddeepcore7_3723(2320, 4320), 3);
    add_background_object(create_fddeepcore7_3723(2832, 4320), 3);
    add_background_object(create_fddeepcore11_3720(2768, 4864), 3);
    add_background_object(create_fddeepcore12_3721(2448, 4864), 3);
    add_background_object(create_fddeepcore9_3722(2832, 4864), 3);
    add_background_object(create_fddeepcore10_3725(2384, 4736), 3);
    add_background_object(create_fddeepcore12_3721(2256, 4608), 3);
    add_background_object(create_fddeepcore11_3720(2960, 4608), 3);
    add_background_object(create_fddeepcore9_3722(3024, 4608), 3);
    add_background_object(create_fddeepcore12_3721(2256, 4480), 3);
    add_background_object(create_fddeepcore11_3720(2960, 4480), 3);
    add_background_object(create_fddeepcore9_3722(3024, 4480), 3);
    add_background_object(create_fddeepcore12_3721(2256, 4352), 3);
    add_background_object(create_fddeepcore11_3720(2960, 4352), 3);
    add_background_object(create_fddeepcore9_3722(3024, 4352), 3);
    add_background_object(create_fddeepcore12_3721(2256, 4224), 3);
    add_background_object(create_fddeepcore11_3720(2960, 4224), 3);
    add_background_object(create_fddeepcore9_3722(3024, 4224), 3);
    add_background_object(create_fddeepcore12_3721(2448, 4608), 3);
    add_background_object(create_fddeepcore12_3721(2448, 4736), 3);
    add_background_object(create_fddeepcore11_3720(2768, 4608), 3);
    add_background_object(create_fddeepcore11_3720(2768, 4736), 3);
    add_background_object(create_fddeepcore9_3722(2832, 4608), 3);
    add_background_object(create_fddeepcore9_3722(2832, 4480), 3);
    add_background_object(create_fddeepcore10_3725(2384, 4608), 3);
    add_background_object(create_fddeepcore10_3725(2384, 4480), 3);
    add_background_object(create_fddeepcore12_3721(2256, 4096), 3);
    add_background_object(create_fddeepcore11_3720(2960, 4096), 3);
    add_background_object(create_fddeepcore9_3722(3024, 4096), 3);
    add_background_object(create_fddeepcore12_3721(2256, 3968), 3);
    add_background_object(create_fddeepcore11_3720(2960, 3968), 3);
    add_background_object(create_fddeepcore9_3722(3024, 3968), 3);
    add_background_object(create_fddeepcore4_3715(3088, 4608), 3);
    add_background_object(create_fddeepcore4_3715(3088, 4480), 3);
    add_background_object(create_fddeepcore4_3715(3088, 4352), 3);
    add_background_object(create_fddeepcore4_3715(3088, 4224), 3);
    add_background_object(create_fddeepcore4_3715(3088, 4096), 3);
    add_background_object(create_fddeepcore4_3715(3088, 3968), 3);
    add_background_object(create_fddeepcore12_3721(2256, 3840), 3);
    add_background_object(create_fddeepcore11_3720(2960, 3840), 3);
    add_background_object(create_fddeepcore9_3722(3024, 3840), 3);
    add_background_object(create_fddeepcore4_3715(3088, 3840), 3);
    add_background_object(create_fddeepcore12_3721(2256, 3712), 3);
    add_background_object(create_fddeepcore11_3720(2960, 3712), 3);
    add_background_object(create_fddeepcore9_3722(3024, 3712), 3);
    add_background_object(create_fddeepcore4_3715(3088, 3712), 3);
    add_background_object(create_fddeepcore12_3721(2256, 3584), 3);
    add_background_object(create_fddeepcore11_3720(2960, 3584), 3);
    add_background_object(create_fddeepcore9_3722(3024, 3584), 3);
    add_background_object(create_fddeepcore4_3715(3088, 3584), 3);
    add_background_object(create_fddeepcore12_3721(2256, 3456), 3);
    add_background_object(create_fddeepcore11_3720(2960, 3456), 3);
    add_background_object(create_fddeepcore9_3722(3024, 3456), 3);
    add_background_object(create_fddeepcore4_3715(3088, 3456), 3);
    add_background_object(create_fdgadget1_3713(2784, 6272), 3);
    add_background_object(create_fdgadget1_3713(2792, 4224), 3);
    add_background_object(create_fddeepcore7_3723(2192, 6368), 3);
    add_background_object(create_fddeepcore15_3730(2256, 6272), 3);
    add_background_object(create_fddeepcore19_3735(1040, 768), 3);
    add_background_object(create_fddeepcore7_3723(1104, 736), 3);
    add_background_object(create_fddeepcore7_3723(1232, 736), 3);
    add_background_object(create_fddeepcore11_3720(2064, 128), 3);
    add_background_object(create_fddeepcore11_3720(2064, 0), 3);
    add_background_object(create_fddeepcore4_3715(2152, 0), 3);
    add_background_object(create_fddeepcore11_3720(2064, 384), 3);
    add_background_object(create_fddeepcore11_3720(2064, 256), 3);
    add_background_object(create_fddeepcore11_3720(2064, 640), 3);
    add_background_object(create_fddeepcore11_3720(2064, 512), 3);
    add_background_object(create_fddeepcore12_3721(2256, 3328), 3);
    add_background_object(create_fddeepcore12_3721(2256, 3200), 3);
    add_background_object(create_fddeepcore12_3721(2256, 3072), 3);
    add_background_object(create_fddeepcore12_3721(2256, 2944), 3);
    add_background_object(create_fddeepcore12_3721(2256, 2816), 3);
    add_background_object(create_fddeepcore12_3721(2256, 2688), 3);
    add_background_object(create_fddeepcore12_3721(2256, 2560), 3);
    add_background_object(create_fddeepcore12_3721(2256, 2432), 3);
    add_background_object(create_fddeepcore12_3721(2256, 2304), 3);
    add_background_object(create_fddeepcore12_3721(2256, 2176), 3);
    add_background_object(create_fddeepcore12_3721(2256, 2048), 3);
    add_background_object(create_fddeepcore12_3721(2256, 1920), 3);
    add_background_object(create_fddeepcore12_3721(2256, 1792), 3);
    add_background_object(create_fddeepcore12_3721(2256, 1664), 3);
    add_background_object(create_fddeepcore12_3721(2256, 1536), 3);
    add_background_object(create_fddeepcore12_3721(2256, 1408), 3);
    add_background_object(create_fddeepcore12_3721(2256, 1280), 3);
    add_background_object(create_fddeepcore12_3721(2256, 1152), 3);
    add_background_object(create_fddeepcore12_3721(2256, 1024), 3);
    add_background_object(create_fddeepcore12_3721(2256, 896), 3);
    add_background_object(create_fddeepcore12_3721(2256, 768), 3);
    add_background_object(create_fddeepcore2_3728(2128, 640), 3);
    add_background_object(create_fddeepcore12_3721(2256, 640), 3);
    add_background_object(create_fddeepcore2_3728(2128, 512), 3);
    add_background_object(create_fddeepcore12_3721(2256, 512), 3);
    add_background_object(create_fddeepcore2_3728(2128, 384), 3);
    add_background_object(create_fddeepcore12_3721(2256, 384), 3);
    add_background_object(create_fddeepcore2_3728(2128, 256), 3);
    add_background_object(create_fddeepcore12_3721(2256, 256), 3);
    add_background_object(create_fddeepcore2_3728(2128, 128), 3);
    add_background_object(create_fddeepcore12_3721(2256, 128), 3);
    add_background_object(create_fddeepcore2_3728(2128, 0), 3);
    add_background_object(create_fddeepcore12_3721(2256, 0), 3);
    add_background_object(create_fddeepcore11_3720(2064, 768), 3);
    add_background_object(create_fddeepcore11_3720(2064, 1024), 3);
    add_background_object(create_fddeepcore11_3720(2064, 896), 3);
    add_background_object(create_fddeepcore2_3728(2128, 1024), 3);
    add_background_object(create_fddeepcore2_3728(2128, 896), 3);
    add_background_object(create_fddeepcore2_3728(2128, 768), 3);
    add_background_object(create_fddeepcore11_3720(2064, 1152), 3);
    add_background_object(create_fddeepcore11_3720(2064, 1408), 3);
    add_background_object(create_fddeepcore11_3720(2064, 1280), 3);
    add_background_object(create_fddeepcore2_3728(2128, 1408), 3);
    add_background_object(create_fddeepcore2_3728(2128, 1280), 3);
    add_background_object(create_fddeepcore2_3728(2128, 1152), 3);
    add_background_object(create_fddeepcore11_3720(2064, 1536), 3);
    add_background_object(create_fddeepcore2_3728(2128, 1536), 3);
    add_background_object(create_fddeepcore11_3720(2064, 1920), 3);
    add_background_object(create_fddeepcore11_3720(2064, 2176), 3);
    add_background_object(create_fddeepcore11_3720(2064, 2048), 3);
    add_background_object(create_fddeepcore2_3728(2128, 2176), 3);
    add_background_object(create_fddeepcore2_3728(2128, 2048), 3);
    add_background_object(create_fddeepcore2_3728(2128, 1920), 3);
    add_background_object(create_fddeepcore11_3720(2064, 2304), 3);
    add_background_object(create_fddeepcore11_3720(2064, 2560), 3);
    add_background_object(create_fddeepcore11_3720(2064, 2432), 3);
    add_background_object(create_fddeepcore2_3728(2128, 2560), 3);
    add_background_object(create_fddeepcore2_3728(2128, 2432), 3);
    add_background_object(create_fddeepcore2_3728(2128, 2304), 3);
    add_background_object(create_fddeepcore11_3720(2064, 2816), 3);
    add_background_object(create_fddeepcore11_3720(2064, 2688), 3);
    add_background_object(create_fddeepcore2_3728(2128, 2816), 3);
    add_background_object(create_fddeepcore2_3728(2128, 2688), 3);
    add_background_object(create_fddeepcore11_3720(2064, 2944), 3);
    add_background_object(create_fddeepcore2_3728(2128, 2944), 3);
    add_background_object(create_fddeepcore11_3720(2064, 3200), 3);
    add_background_object(create_fddeepcore11_3720(2064, 3072), 3);
    add_background_object(create_fddeepcore2_3728(2128, 3200), 3);
    add_background_object(create_fddeepcore2_3728(2128, 3072), 3);
    add_background_object(create_fddeepcore11_3720(2064, 3328), 3);
    add_background_object(create_fddeepcore2_3728(2128, 3328), 3);
    add_background_object(create_fddeepcore11_3720(2064, 3456), 3);
    add_background_object(create_fddeepcore11_3720(2064, 3712), 3);
    add_background_object(create_fddeepcore11_3720(2064, 3584), 3);
    add_background_object(create_fddeepcore2_3728(2128, 3712), 3);
    add_background_object(create_fddeepcore2_3728(2128, 3584), 3);
    add_background_object(create_fddeepcore2_3728(2128, 3456), 3);
    add_background_object(create_fddeepcore11_3720(2064, 3968), 3);
    add_background_object(create_fddeepcore11_3720(2064, 3840), 3);
    add_background_object(create_fddeepcore2_3728(2128, 3968), 3);
    add_background_object(create_fddeepcore2_3728(2128, 3840), 3);
    add_background_object(create_fddeepcore11_3720(2064, 4096), 3);
    add_background_object(create_fddeepcore2_3728(2128, 4096), 3);
    add_background_object(create_fddeepcore11_3720(2064, 4352), 3);
    add_background_object(create_fddeepcore11_3720(2064, 4224), 3);
    add_background_object(create_fddeepcore2_3728(2128, 4352), 3);
    add_background_object(create_fddeepcore2_3728(2128, 4224), 3);
    add_background_object(create_fddeepcore11_3720(2064, 4480), 3);
    add_background_object(create_fddeepcore2_3728(2128, 4480), 3);
    add_background_object(create_fddeepcore11_3720(2064, 4736), 3);
    add_background_object(create_fddeepcore11_3720(2064, 4608), 3);
    add_background_object(create_fddeepcore2_3728(2128, 4736), 3);
    add_background_object(create_fddeepcore2_3728(2128, 4608), 3);
    add_background_object(create_fddeepcore11_3720(2064, 4992), 3);
    add_background_object(create_fddeepcore11_3720(2064, 4864), 3);
    add_background_object(create_fddeepcore2_3728(2128, 4992), 3);
    add_background_object(create_fddeepcore2_3728(2128, 4864), 3);
    add_background_object(create_fddeepcore11_3720(2064, 5248), 3);
    add_background_object(create_fddeepcore11_3720(2064, 5120), 3);
    add_background_object(create_fddeepcore2_3728(2128, 5248), 3);
    add_background_object(create_fddeepcore2_3728(2128, 5120), 3);
    add_background_object(create_fddeepcore11_3720(2064, 5504), 3);
    add_background_object(create_fddeepcore11_3720(2064, 5376), 3);
    add_background_object(create_fddeepcore2_3728(2128, 5504), 3);
    add_background_object(create_fddeepcore2_3728(2128, 5376), 3);
    add_background_object(create_fddeepcore11_3720(2064, 5760), 3);
    add_background_object(create_fddeepcore11_3720(2064, 5632), 3);
    add_background_object(create_fddeepcore2_3728(2128, 5760), 3);
    add_background_object(create_fddeepcore2_3728(2128, 5632), 3);
    add_background_object(create_fddeepcore11_3720(2064, 5888), 3);
    add_background_object(create_fddeepcore2_3728(2128, 5888), 3);
    add_background_object(create_fddeepcore11_3720(2064, 6144), 3);
    add_background_object(create_fddeepcore11_3720(2064, 6016), 3);
    add_background_object(create_fddeepcore2_3728(2128, 6144), 3);
    add_background_object(create_fddeepcore2_3728(2128, 6016), 3);
    add_background_object(create_fddeepcore7_3723(2064, 6368), 3);
    add_background_object(create_fddeepcore8_3718(2128, 6272), 3);
    add_background_object(create_fddeepcore16_3731(2064, 6272), 3);
    add_background_object(create_fddeepcore8_3718(976, 0), 3);
    add_background_object(create_fddeepcore8_3718(1104, 0), 3);
    add_background_object(create_fddeepcore8_3718(1232, 0), 3);
    add_background_object(create_fddeepcore8_3718(1360, 0), 3);
    add_background_object(create_fddeepcore8_3718(1488, 0), 3);
    add_background_object(create_fddeepcore8_3718(1616, 0), 3);
    add_background_object(create_fddeepcore8_3718(1744, 0), 3);
    add_background_object(create_fddeepcore8_3718(1872, 0), 3);
    add_background_object(create_fddeepcore12_3721(1360, 768), 3);
    add_background_object(create_fddeepcore6_3716(1232, 768), 3);
    add_background_object(create_fddeepcore10_3725(1296, 768), 3);
    add_background_object(create_fddeepcore6_3716(1104, 768), 3);
    add_background_object(create_fddeepcore4_3715(912, 832), 3);
    add_background_object(create_fddeepcore4_3715(784, 832), 3);
    add_background_object(create_fddeepcore4_3715(1168, 832), 3);
    add_background_object(create_fddeepcore4_3715(1040, 832), 3);
    add_background_object(create_fddeepcore12_3721(1360, 896), 3);
    add_background_object(create_fddeepcore10_3725(1296, 896), 3);
    add_background_object(create_fddeepcore12_3721(1360, 1024), 3);
    add_background_object(create_fddeepcore10_3725(1296, 1024), 3);
    add_background_object(create_fddeepcore4_3715(912, 960), 3);
    add_background_object(create_fddeepcore4_3715(784, 960), 3);
    add_background_object(create_fddeepcore4_3715(1168, 960), 3);
    add_background_object(create_fddeepcore4_3715(1040, 960), 3);
    add_background_object(create_fddeepcore4_3715(912, 1088), 3);
    add_background_object(create_fddeepcore4_3715(784, 1088), 3);
    add_background_object(create_fddeepcore4_3715(1168, 1088), 3);
    add_background_object(create_fddeepcore4_3715(1040, 1088), 3);
    add_background_object(create_fddeepcore12_3721(1360, 1152), 3);
    add_background_object(create_fddeepcore10_3725(1296, 1152), 3);
    add_background_object(create_fddeepcore12_3721(1360, 1280), 3);
    add_background_object(create_fddeepcore10_3725(1296, 1280), 3);
    add_background_object(create_fdbluepipe3_3714(1936, 864), 3);
    add_background_object(create_fddeepcorenosolid1_3733(2000, 864), 3);
    add_background_object(create_fddeepcore13_3726(1936, 928), 3);
    add_background_object(create_fddeepcore16_3731(1936, 960), 3);
    add_background_object(create_fddeepcore14_3727(2000, 928), 3);
    add_background_object(create_fddeepcore15_3730(2000, 960), 3);
    add_background_object(create_fddeepcorenosolid1_3733(1424, 1152), 3);
    add_background_object(create_fddeepcore13_3726(1424, 1216), 3);
    add_background_object(create_fddeepcore16_3731(1424, 1248), 3);
    add_background_object(create_fddeepcore14_3727(1488, 1216), 3);
    add_background_object(create_fddeepcore15_3730(1488, 1248), 3);
    add_background_object(create_fddeepcore12_3721(1360, 1408), 3);
    add_background_object(create_fddeepcore10_3725(1296, 1408), 3);
    add_background_object(create_fddeepcore12_3721(1360, 1536), 3);
    add_background_object(create_fddeepcore10_3725(1296, 1536), 3);
    add_background_object(create_fddeepcore12_3721(1360, 1664), 3);
    add_background_object(create_fddeepcore10_3725(1296, 1664), 3);
    add_background_object(create_fdbluepipe3_3714(1872, 1504), 3);
    add_background_object(create_fdbluepipe3_3714(1936, 1440), 3);
    add_background_object(create_fddeepcorenosolid1_3733(2000, 1440), 3);
    add_background_object(create_fddeepcore13_3726(1936, 1504), 3);
    add_background_object(create_fddeepcore16_3731(1936, 1536), 3);
    add_background_object(create_fddeepcore14_3727(2000, 1504), 3);
    add_background_object(create_fddeepcore15_3730(2000, 1536), 3);
    add_background_object(create_fddeepcore13_3726(1424, 1792), 3);
    add_background_object(create_fddeepcore16_3731(1424, 1824), 3);
    add_background_object(create_fddeepcore14_3727(1488, 1792), 3);
    add_background_object(create_fddeepcore15_3730(1488, 1824), 3);
    add_background_object(create_fddeepcore7_3723(1488, 1856), 3);
    add_background_object(create_fddeepcore7_3723(1616, 1856), 3);
    add_background_object(create_fddeepcore7_3723(1744, 1856), 3);
    add_background_object(create_fddeepcore14_3727(2000, 1856), 3);
    add_background_object(create_fddeepcore13_3726(1424, 1856), 3);
    add_background_object(create_fddeepcore12_3721(1360, 1792), 3);
    add_background_object(create_fddeepcore10_3725(1296, 1792), 3);
    add_background_object(create_fddeepcore8_3718(2128, 1664), 3);
    add_background_object(create_fddeepcore16_3731(2064, 1664), 3);
    add_background_object(create_fddeepcore7_3723(2128, 1888), 3);
    add_background_object(create_fddeepcore13_3726(2064, 1888), 3);
    add_background_object(create_fddeepcore7_3723(1872, 1856), 3);
    add_background_object(create_fdbackpipe_3712(1552, 224), 3);
    add_background_object(create_fdbackpipe_3712(1552, 352), 3);
    add_background_object(create_fddeepcore13_3726(1488, 1344), 3);
    add_background_object(create_fddeepcore16_3731(1488, 1376), 3);
    add_background_object(create_fddeepcore14_3727(1552, 1344), 3);
    add_background_object(create_fddeepcore15_3730(1552, 1376), 3);
    add_background_object(create_fddeepcorenosolid1_3733(1424, 1344), 3);
    add_background_object(create_fdlasertunnelpipe_3739(1872, 1792), 3);
    add_background_object(create_fddeepcorenosolid1_3733(1808, 1792), 3);
    add_background_object(create_fdlasertunnelpipe_3739(1936, 1792), 3);
    add_background_object(create_fdlasertunnelpipe_3739(2000, 1792), 3);
    add_background_object(create_fdlasertunnelpipe_3739(2064, 1792), 3);
    add_background_object(create_fdlasertunnelpipe_3739(2128, 1792), 3);
    add_background_object(create_fdlasertunnelpipe_3739(2192, 1792), 3);
    add_background_object(create_fdlasertunnelpipe_3739(1616, 1568), 3);
    add_background_object(create_fdlasertunnelpipe_3739(1680, 1568), 3);
    add_background_object(create_fdlasertunnelpipe_3739(1744, 1568), 3);
    add_background_object(create_fddeepcorenosolid1_3733(1552, 1568), 3);
    add_background_object(create_fddeepcorenosolid1_3733(1872, 1280), 3);
    add_background_object(create_fdlasertunnelpipe_3739(1680, 1280), 3);
    add_background_object(create_fdlasertunnelpipe_3739(1744, 1280), 3);
    add_background_object(create_fdlasertunnelpipe_3739(1808, 1280), 3);
    add_background_object(create_fddeepcorenosolid1_3733(1552, 992), 3);
    add_background_object(create_fdlasertunnelpipe_3739(1616, 992), 3);
    add_background_object(create_fdlasertunnelpipe_3739(1680, 992), 3);
    add_background_object(create_fdlasertunnelpipe_3739(1744, 992), 3);
    add_background_object(create_fdlasertunnelpipe_3739(1488, 1280), 3);
    add_background_object(create_fdlasertunnelpipe_3739(1552, 1280), 3);
    add_background_object(create_fdlasertunnelpipe_3739(1616, 1280), 3);
    add_background_object(create_fdlasertunnelpipe_3739(1424, 1280), 3);
    add_background_object(create_fdlasertunnelpipe_3739(1808, 1568), 3);
    add_background_object(create_fdlasertunnelpipe_3739(1872, 1568), 3);
    add_background_object(create_fdlasertunnelpipe_3739(1936, 1568), 3);
    add_background_object(create_fdlasertunnelpipe_3739(2000, 1568), 3);
    add_background_object(create_fdlasertunnelpipe_3739(1808, 992), 3);
    add_background_object(create_fdlasertunnelpipe_3739(1872, 992), 3);
    add_background_object(create_fdlasertunnelpipe_3739(1936, 992), 3);
    add_background_object(create_fdlasertunnelpipe_3739(2000, 992), 3);
    add_background_object(create_fddeepcore14_3727(1360, 736), 3);
    add_background_object(create_fddeepcore17_3732(1872, 736), 3);
    add_background_object(create_fddeepcore13_3726(1808, 672), 3);
    add_background_object(create_fddeepcore16_3731(1808, 704), 3);
    add_background_object(create_fddeepcore14_3727(1872, 672), 3);
    add_background_object(create_fddeepcore15_3730(1872, 704), 3);
    add_background_object(create_fdlasertunnelpipe_3739(1488, 736), 3);
    add_background_object(create_fdlasertunnelpipe_3739(1552, 736), 3);
    add_background_object(create_fdlasertunnelpipe_3739(1616, 736), 3);
    add_background_object(create_fdlasertunnelpipe_3739(1680, 736), 3);
    add_background_object(create_fdlasertunnelpipe_3739(1744, 736), 3);
    add_background_object(create_fdlasertunnelpipe_3739(1808, 736), 3);
    add_background_object(create_fdlasertunnelpipe_3739(1424, 736), 3);
    add_background_object(create_fddeepcore17_3732(1488, 672), 3);
    add_background_object(create_fddeepcore17_3732(1360, 672), 3);
    add_background_object(create_fdlasertunnelpipe_3739(1424, 672), 3);
    add_background_object(create_fddeepcore12_3721(2000, 1888), 3);
    add_background_object(create_fddeepcore12_3721(1360, 1920), 3);
    add_background_object(create_fddeepcore10_3725(1296, 1920), 3);
    add_background_object(create_fddeepcore11_3720(1424, 1888), 3);
    add_background_object(create_fddeepcore11_3720(1424, 2016), 3);
    add_background_object(create_fddeepcore12_3721(2000, 2016), 3);
    add_background_object(create_fddeepcore2_3728(1872, 1888), 3);
    add_background_object(create_fddeepcore12_3721(1360, 2048), 3);
    add_background_object(create_fddeepcore10_3725(1296, 2048), 3);
    add_background_object(create_fddeepcore2_3728(1744, 1888), 3);
    add_background_object(create_fddeepcore2_3728(1616, 1888), 3);
    add_background_object(create_fddeepcore2_3728(1488, 1888), 3);
    add_background_object(create_fddeepcore2_3728(1872, 2016), 3);
    add_background_object(create_fddeepcore2_3728(1744, 2016), 3);
    add_background_object(create_fddeepcore2_3728(1616, 2016), 3);
    add_background_object(create_fddeepcore2_3728(1488, 2016), 3);
    add_background_object(create_fddeepcore13_3726(1936, 1632), 3);
    add_background_object(create_fddeepcore16_3731(1936, 1664), 3);
    add_background_object(create_fddeepcore14_3727(2000, 1632), 3);
    add_background_object(create_fddeepcore15_3730(2000, 1664), 3);
    add_background_object(create_fddeepcorenosolid1_3733(336, 456), 3);
    add_background_object(create_fddeepcorenosolid1_3733(2000, 6240), 3);
    add_background_object(create_fddeepcore7_3723(1936, 6368), 3);
    add_background_object(create_fddeepcorenosolid1_3733(2000, 6304), 3);
    add_background_object(create_fddeepcorenosolid1_3733(2768, 4128), 3);
    add_background_object(create_fddeepcorenosolid1_3733(2448, 4128), 3);
    add_background_object(create_fdlasertunnelpipe_3739(2704, 4128), 3);
    add_background_object(create_fdlasertunnelpipe_3739(2640, 4128), 3);
    add_background_object(create_fdlasertunnelpipe_3739(2576, 4128), 3);
    add_background_object(create_fdlasertunnelpipe_3739(2512, 4128), 3);
    add_background_object(create_fddeepcore4_3715(2832, 3648), 3);
    add_background_object(create_fddeepcore4_3715(2320, 3776), 3);
    add_background_object(create_fddeepcore4_3715(2832, 3776), 3);
    add_background_object(create_fddeepcore6_3716(2320, 3584), 3);
    add_background_object(create_fddeepcore6_3716(2832, 3584), 3);
    add_background_object(create_fddeepcore4_3715(2320, 3648), 3);
    add_background_object(create_fddeepcore5_3719(2320, 3904), 3);
    add_background_object(create_fddeepcore11_3720(2768, 3712), 3);
    add_background_object(create_fddeepcore12_3721(2448, 3712), 3);
    add_background_object(create_fddeepcore9_3722(2832, 3712), 3);
    add_background_object(create_fddeepcore11_3720(2768, 3584), 3);
    add_background_object(create_fddeepcore12_3721(2448, 3584), 3);
    add_background_object(create_fddeepcore9_3722(2832, 3584), 3);
    add_background_object(create_fddeepcore10_3725(2384, 3840), 3);
    add_background_object(create_fddeepcore10_3725(2384, 3584), 3);
    add_background_object(create_fddeepcore8_3718(2320, 3968), 3);
    add_background_object(create_fddeepcore15_3730(2448, 3968), 3);
    add_background_object(create_fddeepcore16_3731(2768, 3968), 3);
    add_background_object(create_fddeepcore8_3718(2832, 3968), 3);
    add_background_object(create_fddeepcore5_3719(2832, 3904), 3);
    add_background_object(create_fddeepcore14_3727(2448, 3552), 3);
    add_background_object(create_fddeepcore13_3726(2768, 3552), 3);
    add_background_object(create_fddeepcore7_3723(2320, 3552), 3);
    add_background_object(create_fddeepcore7_3723(2832, 3552), 3);
    add_background_object(create_fddeepcore11_3720(2768, 3840), 3);
    add_background_object(create_fddeepcore12_3721(2448, 3840), 3);
    add_background_object(create_fddeepcore9_3722(2832, 3840), 3);
    add_background_object(create_fddeepcore10_3725(2384, 3712), 3);
    add_background_object(create_fddeepcore11_3720(2960, 3328), 3);
    add_background_object(create_fddeepcore9_3722(3024, 3328), 3);
    add_background_object(create_fddeepcore4_3715(3088, 3328), 3);
    add_background_object(create_fddeepcore11_3720(2960, 3200), 3);
    add_background_object(create_fddeepcore9_3722(3024, 3200), 3);
    add_background_object(create_fddeepcore4_3715(3088, 3200), 3);
    add_background_object(create_fddeepcore11_3720(2960, 3072), 3);
    add_background_object(create_fddeepcore9_3722(3024, 3072), 3);
    add_background_object(create_fddeepcore4_3715(3088, 3072), 3);
    add_background_object(create_fddeepcore11_3720(2960, 2944), 3);
    add_background_object(create_fddeepcore9_3722(3024, 2944), 3);
    add_background_object(create_fddeepcore4_3715(3088, 2944), 3);
    add_background_object(create_fddeepcore11_3720(2960, 2816), 3);
    add_background_object(create_fddeepcore9_3722(3024, 2816), 3);
    add_background_object(create_fddeepcore4_3715(3088, 2816), 3);
    add_background_object(create_fddeepcore11_3720(2960, 2688), 3);
    add_background_object(create_fddeepcore9_3722(3024, 2688), 3);
    add_background_object(create_fddeepcore4_3715(3088, 2688), 3);
    add_background_object(create_fddeepcore11_3720(2960, 2560), 3);
    add_background_object(create_fddeepcore9_3722(3024, 2560), 3);
    add_background_object(create_fddeepcore4_3715(3088, 2560), 3);
    add_background_object(create_fddeepcore11_3720(2960, 2432), 3);
    add_background_object(create_fddeepcore9_3722(3024, 2432), 3);
    add_background_object(create_fddeepcore4_3715(3088, 2432), 3);
    add_background_object(create_fddeepcore11_3720(2960, 2304), 3);
    add_background_object(create_fddeepcore9_3722(3024, 2304), 3);
    add_background_object(create_fddeepcore4_3715(3088, 2304), 3);
    add_background_object(create_fddeepcore11_3720(2960, 2176), 3);
    add_background_object(create_fddeepcore9_3722(3024, 2176), 3);
    add_background_object(create_fddeepcore4_3715(3088, 2176), 3);
    add_background_object(create_fddeepcore11_3720(2960, 2048), 3);
    add_background_object(create_fddeepcore9_3722(3024, 2048), 3);
    add_background_object(create_fddeepcore4_3715(3088, 2048), 3);
    add_background_object(create_fddeepcore12_3721(2448, 3168), 3);
    add_background_object(create_fddeepcore14_3727(2448, 3136), 3);
    add_background_object(create_fddeepcore15_3730(2448, 3296), 3);
    add_background_object(create_fddeepcore12_3721(2896, 3168), 3);
    add_background_object(create_fddeepcore11_3720(2832, 3168), 3);
    add_background_object(create_fddeepcore14_3727(2896, 3136), 3);
    add_background_object(create_fddeepcore13_3726(2832, 3136), 3);
    add_background_object(create_fddeepcore15_3730(2896, 3296), 3);
    add_background_object(create_fddeepcore16_3731(2832, 3296), 3);
    add_background_object(create_fddeepcore7_3723(2320, 3136), 3);
    add_background_object(create_fddeepcore8_3718(2320, 3296), 3);
    add_background_object(create_fddeepcore2_3728(2320, 3168), 3);
    add_background_object(create_fddeepcore11_3720(2768, 2856), 3);
    add_background_object(create_fddeepcore13_3726(2768, 2824), 3);
    add_background_object(create_fddeepcore16_3731(2768, 2984), 3);
    add_background_object(create_fddeepcore7_3723(2832, 2824), 3);
    add_background_object(create_fddeepcore8_3718(2832, 2984), 3);
    add_background_object(create_fddeepcore2_3728(2832, 2856), 3);
    add_background_object(create_fddeepcore15_3730(2448, 2856), 3);
    add_background_object(create_fddeepcore8_3718(2320, 2856), 3);
    add_background_object(create_fddeepcore14_3727(2448, 2824), 3);
    add_background_object(create_fddeepcore7_3723(2320, 2824), 3);
    add_background_object(create_fddeepcore15_3730(2448, 2720), 3);
    add_background_object(create_fddeepcore8_3718(2320, 2720), 3);
    add_background_object(create_fddeepcore14_3727(2448, 2688), 3);
    add_background_object(create_fddeepcore7_3723(2320, 2688), 3);
    add_background_object(create_fdlasertunnelpipe_3739(2512, 2688), 3);
    add_background_object(create_fdlasertunnelpipe_3739(2576, 2688), 3);
    add_background_object(create_fdlasertunnelpipe_3739(2640, 2688), 3);
    add_background_object(create_fdlasertunnelpipe_3739(2704, 2688), 3);
    add_background_object(create_fdlasertunnelpipe2_3740(2768, 2624), 3);
    add_background_object(create_fddeepcorenosolid1_3733(2768, 2688), 3);
    add_background_object(create_fdlasertunnelpipe2_3740(2768, 2560), 3);
    add_background_object(create_fdlasertunnelpipe2_3740(2768, 2496), 3);
    add_background_object(create_fdlasertunnelpipe2_3740(2768, 2432), 3);
    add_background_object(create_fddeepcore11_3720(2960, 1920), 3);
    add_background_object(create_fddeepcore9_3722(3024, 1920), 3);
    add_background_object(create_fddeepcore11_3720(2960, 1792), 3);
    add_background_object(create_fddeepcore9_3722(3024, 1792), 3);
    add_background_object(create_fddeepcore11_3720(2960, 1664), 3);
    add_background_object(create_fddeepcore9_3722(3024, 1664), 3);
    add_background_object(create_fdlasertunnelpipe2_3740(2768, 2368), 3);
    add_background_object(create_fdlasertunnelpipe2_3740(2768, 2304), 3);
    add_background_object(create_fddeepcore17_3732(2768, 2240), 3);
    add_background_object(create_fdlasertunnelpipe_3739(2512, 2048), 3);
    add_background_object(create_fdlasertunnelpipe_3739(2576, 2048), 3);
    add_background_object(create_fdlasertunnelpipe_3739(2640, 2048), 3);
    add_background_object(create_fdlasertunnelpipe_3739(2704, 2048), 3);
    add_background_object(create_fddeepcorenosolid1_3733(2448, 2048), 3);
    add_background_object(create_fdlasertunnelpipe3_3741(2448, 2112), 3);
    add_background_object(create_fddeepcore17_3732(2448, 2496), 3);
    add_background_object(create_fdlasertunnelpipe3_3741(2448, 2176), 3);
    add_background_object(create_fdlasertunnelpipe3_3741(2448, 2240), 3);
    add_background_object(create_fdlasertunnelpipe3_3741(2448, 2304), 3);
    add_background_object(create_fdlasertunnelpipe3_3741(2448, 2368), 3);
    add_background_object(create_fdlasertunnelpipe3_3741(2448, 2432), 3);
    add_background_object(create_fddeepcore4_3715(2832, 1248), 3);
    add_background_object(create_fddeepcore4_3715(2832, 1376), 3);
    add_background_object(create_fddeepcore4_3715(2832, 1504), 3);
    add_background_object(create_fddeepcore4_3715(2832, 1632), 3);
    add_background_object(create_fddeepcore4_3715(2832, 1760), 3);
    add_background_object(create_fddeepcore4_3715(2320, 1696), 3);
    add_background_object(create_fddeepcore4_3715(2832, 1888), 3);
    add_background_object(create_fddeepcore6_3716(2320, 1120), 3);
    add_background_object(create_fddeepcore6_3716(2832, 1184), 3);
    add_background_object(create_fddeepcore4_3715(2320, 1184), 3);
    add_background_object(create_fddeepcore4_3715(2320, 1312), 3);
    add_background_object(create_fddeepcore4_3715(2320, 1440), 3);
    add_background_object(create_fddeepcore4_3715(2320, 1568), 3);
    add_background_object(create_fddeepcore5_3719(2320, 1824), 3);
    add_background_object(create_fddeepcore11_3720(2768, 1824), 3);
    add_background_object(create_fddeepcore12_3721(2448, 1248), 3);
    add_background_object(create_fddeepcore12_3721(2448, 1376), 3);
    add_background_object(create_fddeepcore12_3721(2448, 1504), 3);
    add_background_object(create_fddeepcore12_3721(2448, 1632), 3);
    add_background_object(create_fddeepcore9_3722(2832, 1824), 3);
    add_background_object(create_fddeepcore11_3720(2768, 1184), 3);
    add_background_object(create_fddeepcore11_3720(2768, 1312), 3);
    add_background_object(create_fddeepcore11_3720(2768, 1440), 3);
    add_background_object(create_fddeepcore11_3720(2768, 1568), 3);
    add_background_object(create_fddeepcore11_3720(2768, 1696), 3);
    add_background_object(create_fddeepcore12_3721(2448, 1120), 3);
    add_background_object(create_fddeepcore9_3722(2832, 1184), 3);
    add_background_object(create_fddeepcore9_3722(2832, 1312), 3);
    add_background_object(create_fddeepcore9_3722(2832, 1440), 3);
    add_background_object(create_fddeepcore9_3722(2832, 1568), 3);
    add_background_object(create_fddeepcore9_3722(2832, 1696), 3);
    add_background_object(create_fddeepcore10_3725(2384, 1760), 3);
    add_background_object(create_fddeepcore10_3725(2384, 1120), 3);
    add_background_object(create_fddeepcore8_3718(2320, 1888), 3);
    add_background_object(create_fddeepcore15_3730(2448, 1888), 3);
    add_background_object(create_fddeepcore16_3731(2768, 2080), 3);
    add_background_object(create_fddeepcore8_3718(2832, 2080), 3);
    add_background_object(create_fddeepcore5_3719(2832, 2016), 3);
    add_background_object(create_fddeepcore14_3727(2448, 1088), 3);
    add_background_object(create_fddeepcore13_3726(2768, 1152), 3);
    add_background_object(create_fddeepcore7_3723(2320, 1088), 3);
    add_background_object(create_fddeepcore7_3723(2832, 1152), 3);
    add_background_object(create_fddeepcore11_3720(2768, 1952), 3);
    add_background_object(create_fddeepcore12_3721(2448, 1760), 3);
    add_background_object(create_fddeepcore9_3722(2832, 1952), 3);
    add_background_object(create_fddeepcore10_3725(2384, 1248), 3);
    add_background_object(create_fddeepcore10_3725(2384, 1376), 3);
    add_background_object(create_fddeepcore10_3725(2384, 1504), 3);
    add_background_object(create_fddeepcore10_3725(2384, 1632), 3);
    add_background_object(create_fddeepcore11_3720(2960, 1536), 3);
    add_background_object(create_fddeepcore9_3722(3024, 1536), 3);
    add_background_object(create_fddeepcore11_3720(2960, 1408), 3);
    add_background_object(create_fddeepcore9_3722(3024, 1408), 3);
    add_background_object(create_fddeepcore11_3720(2960, 1280), 3);
    add_background_object(create_fddeepcore9_3722(3024, 1280), 3);
    add_background_object(create_fddeepcore11_3720(2960, 1152), 3);
    add_background_object(create_fddeepcore9_3722(3024, 1152), 3);
    add_background_object(create_fddeepcore11_3720(2960, 1024), 3);
    add_background_object(create_fddeepcore9_3722(3024, 1024), 3);
    add_background_object(create_fddeepcore11_3720(2960, 896), 3);
    add_background_object(create_fddeepcore9_3722(3024, 896), 3);
    add_background_object(create_fddeepcore11_3720(2960, 768), 3);
    add_background_object(create_fddeepcore9_3722(3024, 768), 3);
    add_background_object(create_fddeepcore11_3720(2960, 640), 3);
    add_background_object(create_fddeepcore9_3722(3024, 640), 3);
    add_background_object(create_fddeepcore11_3720(2960, 512), 3);
    add_background_object(create_fddeepcore9_3722(3024, 512), 3);
    add_background_object(create_fddeepcore11_3720(2960, 384), 3);
    add_background_object(create_fddeepcore9_3722(3024, 384), 3);
    add_background_object(create_fddeepcore11_3720(2960, 256), 3);
    add_background_object(create_fddeepcore9_3722(3024, 256), 3);
    add_background_object(create_fddeepcore13_3726(2960, 224), 3);
    add_background_object(create_fddeepcore7_3723(3024, 224), 3);
    add_background_object(create_fddeepcore16_3731(2768, 0), 3);
    add_background_object(create_fddeepcore8_3718(2960, 0), 3);
    add_background_object(create_fddeepcore8_3718(2832, 0), 3);
    add_background_object(create_fddeepcore8_3718(2320, 0), 3);
    add_background_object(create_fddeepcore15_3730(2448, 0), 3);
    add_background_object(create_fddeepcore6_3716(3152, 256), 3);
    add_background_object(create_fddeepcore7_3723(3152, 224), 3);
    add_background_object(create_fddeepcore6_3716(3280, 256), 3);
    add_background_object(create_fddeepcore7_3723(3280, 224), 3);
    add_background_object(create_fddeepcore6_3716(3408, 256), 3);
    add_background_object(create_fddeepcore7_3723(3408, 224), 3);
    add_background_object(create_fddeepcore8_3718(3216, 0), 3);
    add_background_object(create_fddeepcore8_3718(3088, 0), 3);
    add_background_object(create_fddeepcore8_3718(3344, 0), 3);
    add_background_object(create_fddeepcore4_3715(3152, 320), 3);
    add_background_object(create_fddeepcore4_3715(3280, 320), 3);
    add_background_object(create_fddeepcore4_3715(3408, 320), 3);
    add_background_object(create_fddeepcore6_3716(3536, 256), 3);
    add_background_object(create_fddeepcore7_3723(3536, 224), 3);
    add_background_object(create_fddeepcore6_3716(3664, 256), 3);
    add_background_object(create_fddeepcore7_3723(3664, 224), 3);
    add_background_object(create_fddeepcore4_3715(3536, 320), 3);
    add_background_object(create_fddeepcore4_3715(3664, 320), 3);
    add_background_object(create_fddeepcore8_3718(3600, 0), 3);
    add_background_object(create_fddeepcore8_3718(3472, 0), 3);
    add_background_object(create_fddeepcore8_3718(3728, 0), 3);
    add_background_object(create_fddeepcorenosolid1_3733(528, 160), 3);
    add_background_object(create_fddeepcorenosolid1_3733(688, 32), 3);
    add_background_object(create_fddeepcorenosolid1_3733(848, 160), 3);
    add_background_object(create_fdlasertunnelpipe_3739(3024, 160), 3);
    add_background_object(create_fddeepcore17_3732(2960, 160), 3);
    add_background_object(create_fddeepcorenosolid1_3733(3152, 160), 3);
    add_background_object(create_fdlasertunnelpipe_3739(3088, 160), 3);
    add_background_object(create_fdlasertunnelpipe_3739(3216, 32), 3);
    add_background_object(create_fddeepcore17_3732(3152, 32), 3);
    add_background_object(create_fddeepcorenosolid1_3733(3344, 32), 3);
    add_background_object(create_fdlasertunnelpipe_3739(3280, 32), 3);
    add_background_object(create_fddeepcore17_3732(3408, 96), 3);
    add_background_object(create_fdlasertunnelpipe2_3740(3408, 32), 3);
    add_background_object(create_fdlasertunnelpipe2_3740(3600, 160), 3);
    add_background_object(create_fddeepcorenosolid1_3733(3600, 96), 3);
    add_background_object(create_fddeepcore6_3716(3792, 256), 3);
    add_background_object(create_fddeepcore7_3723(3792, 224), 3);
    add_background_object(create_fddeepcore6_3716(3920, 256), 3);
    add_background_object(create_fddeepcore7_3723(3920, 224), 3);
    add_background_object(create_fddeepcore4_3715(3792, 320), 3);
    add_background_object(create_fddeepcore4_3715(3920, 320), 3);
    add_background_object(create_fddeepcore8_3718(3856, 0), 3);
    add_background_object(create_fdlasertunnelpipe2_3740(3856, 32), 3);
    add_background_object(create_fddeepcore17_3732(3856, 96), 3);
    add_background_object(create_fddeepcore6_3716(4048, 256), 3);
    add_background_object(create_fddeepcore7_3723(4048, 224), 3);
    add_background_object(create_fddeepcore4_3715(4048, 320), 3);
    add_background_object(create_fddeepcore6_3716(4176, 256), 3);
    add_background_object(create_fddeepcore7_3723(4176, 224), 3);
    add_background_object(create_fddeepcore6_3716(4304, 256), 3);
    add_background_object(create_fddeepcore7_3723(4304, 224), 3);
    add_background_object(create_fddeepcore4_3715(4176, 320), 3);
    add_background_object(create_fddeepcore4_3715(4304, 320), 3);
    add_background_object(create_fddeepcore8_3718(3984, 0), 3);
    add_background_object(create_fddeepcore8_3718(4112, 0), 3);
    add_background_object(create_fddeepcore8_3718(4240, 0), 3);
    add_background_object(create_fddeepcore8_3718(4368, 0), 3);
    add_background_object(create_fddeepcore8_3718(4496, 0), 3);
    add_background_object(create_fddeepcore6_3716(4432, 256), 3);
    add_background_object(create_fddeepcore7_3723(4432, 224), 3);
    add_background_object(create_fddeepcore6_3716(4560, 256), 3);
    add_background_object(create_fddeepcore7_3723(4560, 224), 3);
    add_background_object(create_fddeepcore4_3715(4432, 320), 3);
    add_background_object(create_fddeepcore4_3715(4560, 320), 3);
    add_background_object(create_fddeepcore6_3716(4688, 256), 3);
    add_background_object(create_fddeepcore7_3723(4688, 224), 3);
    add_background_object(create_fddeepcore4_3715(4688, 320), 3);
    add_background_object(create_fddeepcore8_3718(4624, 0), 3);
    add_background_object(create_fddeepcore8_3718(4752, 0), 3);
    add_background_object(create_fddeepcore7_3723(4816, 224), 3);
    add_background_object(create_fddeepcore6_3716(4816, 256), 3);
    add_background_object(create_fddeepcore4_3715(4816, 320), 3);
    add_background_object(create_fddeepcore8_3718(4880, 0), 3);
    add_background_object(create_fddeepcore8_3718(5008, 0), 3);
    add_background_object(create_fddeepcore6_3716(4944, 256), 3);
    add_background_object(create_fddeepcore7_3723(4944, 224), 3);
    add_background_object(create_fddeepcore6_3716(5072, 256), 3);
    add_background_object(create_fddeepcore7_3723(5072, 224), 3);
    add_background_object(create_fddeepcore4_3715(4944, 320), 3);
    add_background_object(create_fddeepcore4_3715(5072, 320), 3);
    add_background_object(create_fddeepcore6_3716(5200, 256), 3);
    add_background_object(create_fddeepcore7_3723(5200, 224), 3);
    add_background_object(create_fddeepcore4_3715(5200, 320), 3);
    add_background_object(create_fddeepcore8_3718(5136, 0), 3);
    add_background_object(create_fddeepcore8_3718(5264, 0), 3);
    add_background_object(create_fddeepcore7_3723(5328, 224), 3);
    add_background_object(create_fddeepcore6_3716(5328, 256), 3);
    add_background_object(create_fddeepcore4_3715(5328, 320), 3);
    add_background_object(create_fddeepcore8_3718(5392, 0), 3);
    add_background_object(create_fddeepcore8_3718(5520, 0), 3);
    add_background_object(create_fddeepcore6_3716(5456, 256), 3);
    add_background_object(create_fddeepcore7_3723(5456, 224), 3);
    add_background_object(create_fddeepcore6_3716(5584, 256), 3);
    add_background_object(create_fddeepcore7_3723(5584, 224), 3);
    add_background_object(create_fddeepcore4_3715(5456, 320), 3);
    add_background_object(create_fddeepcore4_3715(5584, 320), 3);
    add_background_object(create_fddeepcore8_3718(5648, 0), 3);
    add_background_object(create_fddeepcore6_3716(5712, 256), 3);
    add_background_object(create_fddeepcore7_3723(5712, 224), 3);
    add_background_object(create_fddeepcore4_3715(5712, 320), 3);
    add_background_object(create_fddeepcore4_3715(5712, 96), 3);
    add_background_object(create_fddeepcore4_3715(5712, 32), 3);
    add_background_object(create_fdlasertunnelpipe_3739(4304, 160), 3);
    add_background_object(create_fddeepcore17_3732(4240, 160), 3);
    add_background_object(create_fdlasertunnelpipe_3739(4368, 160), 3);
    add_background_object(create_fdlasertunnelpipe_3739(4432, 160), 3);
    add_background_object(create_fdlasertunnelpipe_3739(4496, 160), 3);
    add_background_object(create_fdlasertunnelpipe_3739(4560, 160), 3);
    add_background_object(create_fdlasertunnelpipe_3739(4624, 160), 3);
    add_background_object(create_fdlasertunnelpipe_3739(4688, 160), 3);
    add_background_object(create_fdlasertunnelpipe_3739(4752, 160), 3);
    add_background_object(create_fdlasertunnelpipe_3739(4816, 160), 3);
    add_background_object(create_fdlasertunnelpipe_3739(4880, 160), 3);
    add_background_object(create_fdlasertunnelpipe_3739(4944, 160), 3);
    add_background_object(create_fdlasertunnelpipe_3739(5008, 160), 3);
    add_background_object(create_fdlasertunnelpipe_3739(5072, 160), 3);
    add_background_object(create_fdlasertunnelpipe_3739(5136, 160), 3);
    add_background_object(create_fdlasertunnelpipe_3739(5200, 160), 3);
    add_background_object(create_fdlasertunnelpipe_3739(5264, 160), 3);
    add_background_object(create_fdlasertunnelpipe_3739(5328, 160), 3);
    add_background_object(create_fdlasertunnelpipe_3739(5392, 160), 3);
    add_background_object(create_fdlasertunnelpipe_3739(5456, 160), 3);
    add_background_object(create_fdlasertunnelpipe_3739(5520, 160), 3);
    add_background_object(create_fdlasertunnelpipe_3739(5584, 160), 3);
    add_background_object(create_fdlasertunnelpipe_3739(5648, 160), 3);
    add_background_object(create_fdcurve2_3550(16, 5568), 3);
    add_background_object(create_fdcurve1_3548(16, 5352), 3);
    add_background_object(create_fdcurve4_3549(304, 5344), 3);
    add_background_object(create_fddeepcore13_3726(272, 5440), 3);
    add_background_object(create_fddeepcore16_3731(272, 5472), 3);
    add_background_object(create_fddeepcore14_3727(336, 5440), 3);
    add_background_object(create_fddeepcore15_3730(336, 5472), 3);
    add_background_object(create_fddeepcore13_3726(272, 4904), 3);
    add_background_object(create_fddeepcore16_3731(272, 4936), 3);
    add_background_object(create_fddeepcore14_3727(336, 4904), 3);
    add_background_object(create_fddeepcore15_3730(336, 4936), 3);
    add_background_object(create_fddeepcorenosolid1_3733(336, 3968), 3);
    add_background_object(create_fdcurve1_3548(16, 5728), 3);
    add_background_object(create_fddeepcore13_3726(16, 3840), 3);
    add_background_object(create_fddeepcore16_3731(16, 3872), 3);
    add_background_object(create_fddeepcore14_3727(80, 3840), 3);
    add_background_object(create_fddeepcore15_3730(80, 3872), 3);
    add_object(create_enemybeastiris_3742(3247, 197), 3);
    add_object(create_enemybeastiris_3742(3311, 197), 3);
    add_object(create_enemybeastiris_3742(3375, 197), 3);
    add_object(create_enemybeastiris_3742(3439, 197), 3);
    add_object(create_enemybeastiris_3742(3503, 197), 3);
    add_object(create_enemybeastiris_3742(3567, 197), 3);
    add_object(create_objecttransporternode180_3442(112, 640), 3);
    add_object(create_objecttransporternode270_3433(48, 640), 3);
    add_object(create_objecttransporterstart_3428(-352, 1312), 3);
    add_object(create_enemydronelaser_2141(-332, 974), 3);
    add_object(create_playerstartingpoint_375(77, 6349), 3);
    add_object(create_dialogdata_3652(-168, 464), 3);
    add_object(create_objecttransporternode90_3444(-352, 1248), 3);
    add_object(create_objecttransporternode180_3442(-416, 1312), 3);
    add_object(create_objecttransporternode270_3433(-352, 1376), 3);
    add_object(create_objecttransporternode0_3431(-288, 1312), 3);
    add_object(create_objecttransporterstart2_3432(-354, 1318), 3);
    add_object(create_objecttransporter_3360(-352, 1416), 3);
    add_object(create_enemyelitespawner_3361(-474, 1470), 3);
    add_object(create_objecttransporterwave_3430(-464, 1512), 3);
    add_object(create_enemydnalaser_2251(-512, 1680), 3);
    add_object(create_layerchangeswitch_421(-240, 2120), 3);
    add_object(create_layerchangeswitch2_1255(-256, 2048), 3);
    add_object(create_objectsiren_3353(-297, 911), 3);
    add_object(create_enemyterreonleftshoulder_3004(236, 772), 3);
    add_object(create_enemyterreonrightshoulder_3005(292, 772), 3);
    add_object(create_enemyterreonleftleg_3006(227, 766), 3);
    add_object(create_enemyterreonrightleg_3007(308, 766), 3);
    add_object(create_enemyterreon_3008(267, 766), 3);
    add_object(create_effectterreonwarning_3009(268, 712), 3);
    add_object(create_enemygatlinggunright_3649(1560, 1040), 3);
    add_object(create_enemygatlinggunleft_3650(1560, 1008), 3);
    add_object(create_enemygatlinggun_3665(1584, 1024), 3);
    add_object(create_enemygatlinggunbarrel_3666(1584, 1024), 3);
    add_object(create_enemygatlinggun2_3667(1584, 1024), 3);
    add_object(create_objectvanishingblock_3057(120, 5856), 3);
    add_object(create_objectvanishingblock_3057(368, 5696), 3);
    add_object(create_objectvanishingblock_3057(152, 5856), 3);
    add_object(create_objectvanishingblock_3057(336, 5696), 3);
    add_object(create_objectvanishingblock_3057(184, 5856), 3);
    add_object(create_objectvanishingblock_3057(304, 5696), 3);
    add_object(create_laddertop_374(52, 6207), 3);
    add_object(create_laddertop_374(244, 6031), 3);
    add_object(create_objectvanishingblock_3057(144, 5632), 3);
    add_object(create_objectvanishingblock_3057(272, 5696), 3);
    add_object(create_objectvanishingblock_3057(112, 5600), 3);
    add_object(create_objectvanishingblock_3057(80, 5568), 3);
    add_object(create_objectvanishingblock_3057(48, 5536), 3);
    add_object(create_objectvanishingblock_3057(16, 5504), 3);
    add_object(create_objectvanishingblock_3057(112, 5440), 3);
    add_object(create_objectvanishingblock_3057(144, 5440), 3);
    add_object(create_objectvanishingblock_3057(176, 5440), 3);
    add_object(create_objectvanishingblock_3057(208, 5440), 3);
    add_object(create_objectvanishingblock_3057(240, 5440), 3);
    add_object(create_objectvanishingblock_3057(48, 5200), 3);
    add_object(create_objectvanishingblock_3057(336, 5200), 3);
    add_object(create_objectvanishingblock_3057(80, 5168), 3);
    add_object(create_objectvanishingblock_3057(304, 5168), 3);
    add_object(create_objectvanishingblock_3057(112, 5136), 3);
    add_object(create_objectvanishingblock_3057(272, 5136), 3);
    add_object(create_objectvanishingblock_3057(144, 5104), 3);
    add_object(create_objectvanishingblock_3057(240, 5104), 3);
    add_object(create_objectvanishingblock_3057(176, 5072), 3);
    add_object(create_objectvanishingblock_3057(208, 5072), 3);
    add_object(create_objectvanishingblock_3057(112, 5008), 3);
    add_object(create_objectvanishingblock_3057(80, 5008), 3);
    add_object(create_objectvanishingblock_3057(80, 4976), 3);
    add_object(create_objectvanishingblock_3057(48, 4976), 3);
    add_object(create_objectvanishingblock_3057(48, 4944), 3);
    add_object(create_objectvanishingblock_3057(16, 4944), 3);
    add_object(create_objectvanishingblock_3057(176, 5200), 3);
    add_object(create_objectvanishingblock_3057(208, 5200), 3);
    add_object(create_objectvanishingblock_3057(240, 4688), 3);
    add_object(create_enemydnacannonbase_2277(78, 4555), 3);
    add_object(create_enemydnacannon_2279(79, 4556), 3);
    add_object(create_effectwarning_1529(132, 4560), 3);
    add_object(create_laddertop_374(172, 4311), 3);
    add_object(create_objectvanishingblock_3057(80, 4192), 3);
    add_object(create_objectvanishingblock_3057(112, 4192), 3);
    add_object(create_objectvanishingblock_3057(144, 4192), 3);
    add_object(create_objectvanishingblock_3057(176, 4192), 3);
    add_object(create_objectvanishingblock_3057(208, 4192), 3);
    add_object(create_objectvanishingblock_3057(240, 4192), 3);
    add_object(create_objectvanishingblock_3057(272, 4192), 3);
    add_object(create_objectvanishingblock_3057(304, 4192), 3);
    add_object(create_objectvanishingblock_3057(368, 4096), 3);
    add_object(create_objectvanishingblock_3057(336, 4096), 3);
    add_object(create_objectvanishingblock_3057(304, 4096), 3);
    add_object(create_objectvanishingblock_3057(272, 4096), 3);
    add_object(create_objectvanishingblock_3057(240, 4096), 3);
    add_object(create_objectvanishingblock_3057(208, 4096), 3);
    add_object(create_objectvanishingblock_3057(176, 4096), 3);
    add_object(create_objectvanishingblock_3057(144, 4096), 3);
    add_object(create_objectvanishingblock_3057(112, 4096), 3);
    add_object(create_objectvanishingblock_3057(80, 4096), 3);
    add_object(create_objectvanishingblock_3057(48, 4096), 3);
    add_object(create_objectvanishingblock_3057(16, 4096), 3);
    add_object(create_objectvanishingblock_3057(176, 4000), 3);
    add_object(create_objectvanishingblock_3057(208, 4000), 3);
    add_object(create_objectvanishingblock_3057(240, 4000), 3);
    add_object(create_objectvanishingblock_3057(272, 4000), 3);
    add_object(create_objectvanishingblock_3057(304, 4000), 3);
    add_object(create_objectvanishingblock_3057(272, 3840), 3);
    add_object(create_objectvanishingblock_3057(272, 3872), 3);
    add_object(create_objectvanishingblock_3057(240, 3872), 3);
    add_object(create_objectvanishingblock_3057(240, 3840), 3);
    add_object(create_objectvanishingblock_3057(208, 3840), 3);
    add_object(create_objectvanishingblock_3057(208, 3872), 3);
    add_object(create_objectvanishingblock_3057(176, 3872), 3);
    add_object(create_objectvanishingblock_3057(176, 3840), 3);
    add_object(create_objectvanishingblock_3057(144, 3840), 3);
    add_object(create_objectvanishingblock_3057(144, 3872), 3);
    add_object(create_objectvanishingblock_3057(80, 3744), 3);
    add_object(create_objectvanishingblock_3057(112, 3744), 3);
    add_object(create_objectvanishingblock_3057(144, 3744), 3);
    add_object(create_objectvanishingblock_3057(80, 3552), 3);
    add_object(create_objectvanishingblock_3057(112, 3552), 3);
    add_object(create_objectvanishingblock_3057(144, 3552), 3);
    add_object(create_objectvanishingblock_3057(176, 3552), 3);
    add_object(create_objectvanishingblock_3057(208, 3552), 3);
    add_object(create_objectvanishingblock_3057(240, 3552), 3);
    add_object(create_objectvanishingblock_3057(16, 3552), 3);
    add_object(create_objectvanishingblock_3057(48, 3552), 3);
    add_object(create_objectvanishingblock_3057(176, 3360), 3);
    add_object(create_objectvanishingblock_3057(144, 3360), 3);
    add_object(create_objectvanishingblock_3057(112, 3360), 3);
    add_object(create_objectvanishingblock_3057(80, 3360), 3);
    add_object(create_objectvanishingblock_3057(48, 3360), 3);
    add_object(create_objectvanishingblock_3057(16, 3360), 3);
    add_object(create_objectvanishingblock_3057(144, 3456), 3);
    add_object(create_objectvanishingblock_3057(112, 3456), 3);
    add_object(create_objectvanishingblock_3057(80, 3456), 3);
    add_object(create_objectvanishingblock_3057(48, 3456), 3);
    add_object(create_objectvanishingblock_3057(16, 4000), 3);
    add_object(create_objectvanishingblock_3057(48, 4000), 3);
    add_object(create_objectvanishingblock_3057(80, 4000), 3);
    add_object(create_objecttransporter_3360(304, 2976), 3);
    add_object(create_objecttransporter_3360(240, 2976), 3);
    add_object(create_objecttransporter_3360(176, 2976), 3);
    add_object(create_objecttransporter_3360(112, 2976), 3);
    add_object(create_objecttransporter_3360(48, 2976), 3);
    add_object(create_objecttransporter_3360(368, 2976), 3);
    add_object(create_objecttransporterstart_3428(48, 3104), 3);
    add_object(create_objecttransporterstart2_3432(46, 3102), 3);
    add_object(create_laddertop_374(372, 2759), 3);
    add_object(create_objecttransporterstart_3428(368, 2616), 3);
    add_object(create_objecttransporterstart2_3432(366, 2614), 3);
    add_object(create_objecttransporternode270_3433(48, 2616), 3);
    add_object(create_objecttransporternode180_3442(368, 2616), 3);
    add_object(create_objectvanishingblock_3057(120, 2640), 3);
    add_object(create_objectvanishingblock_3057(88, 2640), 3);
    add_object(create_objectvanishingblock_3057(88, 2672), 3);
    add_object(create_objectvanishingblock_3057(120, 2672), 3);
    add_object(create_objecttransporternode270_3433(48, 2488), 3);
    add_object(create_objectvanishingblock_3057(336, 2488), 3);
    add_object(create_objectvanishingblock_3057(368, 2488), 3);
    add_object(create_objectvanishingblock_3057(368, 2456), 3);
    add_object(create_objecttransporterstart_3428(112, 2360), 3);
    add_object(create_objecttransporterstart2_3432(110, 2358), 3);
    add_object(create_objecttransporternode270_3433(112, 2360), 3);
    add_object(create_objecttransporterstart_3428(48, 2304), 3);
    add_object(create_objecttransporterstart2_3432(46, 2302), 3);
    add_object(create_objecttransporternode270_3433(48, 2304), 3);
    add_object(create_objecttransporterstart_3428(304, 2232), 3);
    add_object(create_objecttransporterstart2_3432(302, 2230), 3);
    add_object(create_objecttransporternode270_3433(304, 2232), 3);
    add_object(create_objecttransporterstart_3428(240, 2232), 3);
    add_object(create_objecttransporterstart2_3432(238, 2230), 3);
    add_object(create_objecttransporternode270_3433(240, 2232), 3);
    add_object(create_objectvanishingblock_3057(272, 2048), 3);
    add_object(create_objectvanishingblock_3057(304, 2016), 3);
    add_object(create_objectvanishingblock_3057(336, 1984), 3);
    add_object(create_objectvanishingblock_3057(368, 1952), 3);
    add_object(create_objectvanishingblock_3057(272, 1920), 3);
    add_object(create_objectvanishingblock_3057(272, 1888), 3);
    add_object(create_objectvanishingblock_3057(240, 1888), 3);
    add_object(create_objectvanishingblock_3057(240, 1920), 3);
    add_object(create_objectvanishingblock_3057(208, 1920), 3);
    add_object(create_objectvanishingblock_3057(208, 1888), 3);
    add_object(create_objectvanishingblock_3057(176, 1888), 3);
    add_object(create_objectvanishingblock_3057(176, 1920), 3);
    add_object(create_objectvanishingblock_3057(144, 1920), 3);
    add_object(create_objectvanishingblock_3057(144, 1888), 3);
    add_object(create_objectvanishingblock_3057(112, 1888), 3);
    add_object(create_objectvanishingblock_3057(112, 1920), 3);
    add_object(create_objectvanishingblock_3057(80, 1920), 3);
    add_object(create_objectvanishingblock_3057(80, 1888), 3);
    add_object(create_objectvanishingblock_3057(48, 1888), 3);
    add_object(create_objectvanishingblock_3057(48, 1920), 3);
    add_object(create_objectvanishingblock_3057(16, 1920), 3);
    add_object(create_objectvanishingblock_3057(16, 1888), 3);
    add_object(create_objecttransporterstart_3428(304, 1664), 3);
    add_object(create_objecttransporterstart2_3432(302, 1662), 3);
    add_object(create_objecttransporternode270_3433(304, 1664), 3);
    add_object(create_objecttransporterstart_3428(176, 1792), 3);
    add_object(create_objecttransporterstart2_3432(174, 1790), 3);
    add_object(create_objecttransporternode270_3433(176, 1792), 3);
    add_object(create_objecttransporterstart_3428(240, 1728), 3);
    add_object(create_objecttransporterstart2_3432(238, 1726), 3);
    add_object(create_objecttransporternode270_3433(240, 1728), 3);
    add_object(create_objecttransporterstart_3428(48, 1664), 3);
    add_object(create_objecttransporterstart2_3432(46, 1662), 3);
    add_object(create_objecttransporternode270_3433(48, 1664), 3);
    add_object(create_objectcrystal_296(285, 2018), 3);
    add_object(create_objectcrystal_296(317, 1986), 3);
    add_object(create_objectcrystal_296(349, 1954), 3);
    add_object(create_objectcrystal_296(381, 3154), 3);
    add_object(create_objectcrystal_296(381, 3194), 3);
    add_object(create_objectcrystal_296(381, 3234), 3);
    add_object(create_objectcrystal_296(381, 3274), 3);
    add_object(create_objectcrystal_296(109, 3690), 3);
    add_object(create_objectcrystal_296(109, 3722), 3);
    add_object(create_objectcrystal_296(133, 3690), 3);
    add_object(create_objectcrystal_296(133, 3722), 3);
    add_object(create_objectcrystal_296(157, 3690), 3);
    add_object(create_objectcrystal_296(157, 3722), 3);
    add_object(create_objectcrystal_296(101, 4170), 3);
    add_object(create_objectcrystal_296(133, 4170), 3);
    add_object(create_objectcrystal_296(165, 4170), 3);
    add_object(create_objectcrystal_296(197, 4170), 3);
    add_object(create_objectcrystal_296(285, 4074), 3);
    add_object(create_objectcrystal_296(189, 4074), 3);
    add_object(create_objectcrystal_296(221, 4074), 3);
    add_object(create_objectcrystal_296(253, 4074), 3);
    add_object(create_objectcrystal_296(285, 1866), 3);
    add_object(create_objectcrystal_296(253, 1866), 3);
    add_object(create_objectcrystal_296(221, 1866), 3);
    add_object(create_objectcrystal_296(189, 1866), 3);
    add_object(create_objectcrystal_296(157, 1866), 3);
    add_object(create_objectcrystal_296(125, 1866), 3);
    add_object(create_objectcrystal_296(93, 1866), 3);
    add_object(create_objectcrystal_296(61, 1866), 3);
    add_object(create_enemybeastiris_3742(335, 3621), 3);
    add_object(create_enemylimiter_367(277, 3634), 3);
    add_object(create_enemylimiter_367(421, 3634), 3);
    add_object(create_enemybeastiris_3742(207, 2109), 3);
    add_object(create_enemylimiter_367(149, 2122), 3);
    add_object(create_enemylimiter_367(357, 2122), 3);
    add_object(create_enemybeastiris_3742(87, 5261), 3);
    add_object(create_enemylimiter_367(21, 5274), 3);
    add_object(create_enemylimiter_367(293, 5274), 3);
    add_object(create_enemybeastiris_3742(223, 5261), 3);
    add_object(create_objectcrystal_296(197, 5178), 3);
    add_object(create_objectcrystal_296(221, 5178), 3);
    add_object(create_objectcrystal_296(197, 5146), 3);
    add_object(create_objectcrystal_296(221, 5146), 3);
    add_object(create_enemylimiter_367(21, 4274), 3);
    add_object(create_enemylimiter_367(221, 4274), 3);
    add_object(create_enemybeastiris_3742(103, 4261), 3);
    add_object(create_enemybeastiris_3742(79, 3165), 3);
    add_object(create_enemylimiter_367(21, 3178), 3);
    add_object(create_enemylimiter_367(293, 3178), 3);
    add_object(create_enemybeastiris_3742(207, 3165), 3);
    add_object(create_gimmickantigravspawner_3338(48, 1528), 3);
    add_object(create_gimmickantigravspawner_3338(112, 1528), 3);
    add_object(create_gimmickantigravspawner_3338(368, 1240), 3);
    add_object(create_gimmickantigravspawner_3338(304, 1240), 3);
    add_object(create_objecttransporterstart_3428(112, 1056), 3);
    add_object(create_objecttransporterstart2_3432(110, 1054), 3);
    add_object(create_objecttransporter_3360(48, 800), 3);
    add_object(create_objectlowspring_3445(368, 688), 3);
    add_object(create_objectlowspring_3445(256, 608), 3);
    add_object(create_objectlowspring_3445(144, 528), 3);
    add_object(create_objectlowspring_3445(48, 448), 3);
    add_object(create_objectlowspring_3445(144, 368), 3);
    add_object(create_objectlowspring_3445(256, 272), 3);
    add_object(create_fdlasertunnelplatform_3743(2512, 6368), 3);
    add_object(create_fdlasertunnelplatform_3743(2576, 6368), 3);
    add_object(create_fdlasertunnelplatform_3743(2640, 6368), 3);
    add_object(create_fdlasertunnelplatform_3743(2704, 6368), 3);
    add_object(create_laddertop_374(2932, 6055), 3);
    add_object(create_fdlasertunnelplatform_3743(2512, 6032), 3);
    add_object(create_fdlasertunnelplatform_3743(2576, 6032), 3);
    add_object(create_fdlasertunnelplatform_3743(2640, 6032), 3);
    add_object(create_fdlasertunnelplatform_3743(2704, 6032), 3);
    add_object(create_fdlasertunnelplatform_3743(2512, 5808), 3);
    add_object(create_fdlasertunnelplatform_3743(2576, 5808), 3);
    add_object(create_fdlasertunnelplatform_3743(2640, 5808), 3);
    add_object(create_fdlasertunnelplatform_3743(2704, 5808), 3);
    add_object(create_enemydnacannonbase_2277(2366, 5931), 3);
    add_object(create_enemydnacannon_2279(2367, 5932), 3);
    add_object(create_effectwarning_1529(2420, 5936), 3);
    add_object(create_fdlasertunnelplatform_3743(2384, 5848), 3);
    add_object(create_fdlasertunnelplatform_3743(2320, 5848), 3);
    add_object(create_enemydnacannonbase_2277(2918, 5771), 3);
    add_object(create_enemydnacannon_2279(2919, 5772), 3);
    add_object(create_effectwarning_1529(2844, 5776), 3);
    add_object(create_monitorrings_424(2336, 5584), 3);
    add_object(create_fdlasertunnelplatform_3743(2512, 5512), 3);
    add_object(create_fdlasertunnelplatform_3743(2576, 5512), 3);
    add_object(create_fdlasertunnelplatform_3743(2640, 5512), 3);
    add_object(create_fdlasertunnelplatform_3743(2704, 5512), 3);
    add_object(create_fdlasertunnelplatform_3743(2512, 5416), 3);
    add_object(create_fdlasertunnelplatform_3743(2576, 5416), 3);
    add_object(create_fdlasertunnelplatform_3743(2640, 5416), 3);
    add_object(create_fdlasertunnelplatform_3743(2704, 5416), 3);
    add_object(create_fdlasertunnelplatform_3743(2512, 5320), 3);
    add_object(create_fdlasertunnelplatform_3743(2576, 5320), 3);
    add_object(create_fdlasertunnelplatform_3743(2640, 5320), 3);
    add_object(create_fdlasertunnelplatform_3743(2704, 5320), 3);
    add_object(create_fdlasertunnelplatform_3743(2512, 5224), 3);
    add_object(create_fdlasertunnelplatform_3743(2576, 5224), 3);
    add_object(create_fdlasertunnelplatform_3743(2640, 5224), 3);
    add_object(create_fdlasertunnelplatform_3743(2704, 5224), 3);
    add_object(create_fdlasertunnelplatform_3743(2512, 5128), 3);
    add_object(create_fdlasertunnelplatform_3743(2576, 5128), 3);
    add_object(create_fdlasertunnelplatform_3743(2640, 5128), 3);
    add_object(create_fdlasertunnelplatform_3743(2704, 5128), 3);
    add_object(create_fdlasertunnelplatform_3743(2576, 4888), 3);
    add_object(create_fdlasertunnelplatform_3743(2640, 4888), 3);
    add_object(create_fdlasertunnelplatform_3743(2512, 4320), 3);
    add_object(create_fdlasertunnelplatform_3743(2576, 4320), 3);
    add_object(create_fdlasertunnelplatform_3743(2640, 4320), 3);
    add_object(create_fdlasertunnelplatform_3743(2704, 4320), 3);
    add_object(create_yellowspringupright_450(2512, 4800), 3);
    add_object(create_yellowspringupleft_449(2736, 4800), 3);
    add_object(create_yellowspringupright_450(2512, 4672), 3);
    add_object(create_yellowspringupleft_449(2736, 4672), 3);
    add_object(create_yellowspringupright_450(2512, 4512), 3);
    add_object(create_yellowspringupleft_449(2736, 4512), 3);
    add_object(create_yellowspringupright_450(2512, 4768), 3);
    add_object(create_yellowspringupleft_449(2736, 4768), 3);
    add_object(create_yellowspringupleft_449(2736, 4736), 3);
    add_object(create_yellowspringupleft_449(2736, 4704), 3);
    add_object(create_yellowspringupright_450(2512, 4736), 3);
    add_object(create_yellowspringupright_450(2512, 4704), 3);
    add_object(create_yellowspringupright_450(2512, 4544), 3);
    add_object(create_yellowspringupright_450(2512, 4640), 3);
    add_object(create_yellowspringupright_450(2512, 4608), 3);
    add_object(create_yellowspringupright_450(2512, 4576), 3);
    add_object(create_yellowspringupleft_449(2736, 4544), 3);
    add_object(create_yellowspringupleft_449(2736, 4640), 3);
    add_object(create_yellowspringupleft_449(2736, 4608), 3);
    add_object(create_yellowspringupleft_449(2736, 4576), 3);
    add_object(create_yellowspringupright_450(2512, 4384), 3);
    add_object(create_yellowspringupright_450(2512, 4416), 3);
    add_object(create_yellowspringupright_450(2512, 4480), 3);
    add_object(create_yellowspringupright_450(2512, 4448), 3);
    add_object(create_yellowspringupleft_449(2736, 4384), 3);
    add_object(create_yellowspringupleft_449(2736, 4416), 3);
    add_object(create_yellowspringupleft_449(2736, 4480), 3);
    add_object(create_yellowspringupleft_449(2736, 4448), 3);
    add_object(create_fdlasertunnelplatform_3743(2576, 4968), 3);
    add_object(create_fdlasertunnelplatform_3743(2640, 4968), 3);
    add_object(create_fdlasertunnelplatform_3743(2576, 5048), 3);
    add_object(create_fdlasertunnelplatform_3743(2640, 5048), 3);
    add_object(create_objectcrystal_296(2789, 5042), 3);
    add_object(create_objectcrystal_296(2789, 5074), 3);
    add_object(create_objectcrystal_296(2805, 5058), 3);
    add_object(create_objectcrystal_296(2821, 5042), 3);
    add_object(create_objectcrystal_296(2821, 5074), 3);
    add_object(create_objectcrystal_296(2837, 5058), 3);
    add_object(create_objectcrystal_296(2853, 5042), 3);
    add_object(create_objectcrystal_296(2853, 5074), 3);
    add_object(create_objectcrystal_296(2869, 5058), 3);
    add_object(create_objectcrystal_296(2885, 5042), 3);
    add_object(create_objectcrystal_296(2885, 5074), 3);
    add_object(create_objectcrystal_296(2397, 5042), 3);
    add_object(create_objectcrystal_296(2397, 5074), 3);
    add_object(create_objectcrystal_296(2413, 5058), 3);
    add_object(create_objectcrystal_296(2429, 5042), 3);
    add_object(create_objectcrystal_296(2429, 5074), 3);
    add_object(create_objectcrystal_296(2445, 5058), 3);
    add_object(create_objectcrystal_296(2461, 5042), 3);
    add_object(create_objectcrystal_296(2461, 5074), 3);
    add_object(create_objectcrystal_296(2477, 5058), 3);
    add_object(create_objectcrystal_296(2493, 5042), 3);
    add_object(create_objectcrystal_296(2493, 5074), 3);
    add_object(create_enemygatlinggunright_3649(1720, 1328), 3);
    add_object(create_enemygatlinggunleft_3650(1720, 1296), 3);
    add_object(create_enemygatlinggun_3665(1744, 1312), 3);
    add_object(create_enemygatlinggunbarrel_3666(1744, 1312), 3);
    add_object(create_enemygatlinggun2_3667(1744, 1312), 3);
    add_object(create_enemygatlinggunright_3649(1560, 1616), 3);
    add_object(create_enemygatlinggunleft_3650(1560, 1584), 3);
    add_object(create_enemygatlinggun_3665(1584, 1600), 3);
    add_object(create_enemygatlinggunbarrel_3666(1584, 1600), 3);
    add_object(create_enemygatlinggun2_3667(1584, 1600), 3);
    add_object(create_enemyterreonleftshoulder_3004(1460, 452), 3);
    add_object(create_enemyterreonrightshoulder_3005(1516, 452), 3);
    add_object(create_enemyterreonleftleg_3006(1451, 446), 3);
    add_object(create_enemyterreonrightleg_3007(1532, 446), 3);
    add_object(create_enemyterreon_3008(1491, 446), 3);
    add_object(create_effectterreonwarning_3009(1492, 392), 3);
    add_object(create_enemybeastiris_3742(1607, 1829), 3);
    add_object(create_enemybeastiris_3742(1751, 1829), 3);
    add_object(create_enemylimiter_367(1557, 1842), 3);
    add_object(create_enemylimiter_367(1829, 1842), 3);
    add_object(create_enemyelitespawner_3361(1839, 1279), 3);
    add_object(create_enemyelitespawner_3361(1679, 1567), 3);
    add_object(create_monitorwatershield_344(336, 424), 3);
    add_object(create_enemybeastiris_3742(1679, 1829), 3);
    add_object(create_monitorcrystals_341(2360, 5056), 3);
    add_object(create_monitorcrystals_341(2896, 5056), 3);
    add_object(create_objectcrystal_296(2365, 5042), 3);
    add_object(create_objectcrystal_296(2333, 5042), 3);
    add_object(create_objectcrystal_296(2349, 5058), 3);
    add_object(create_objectcrystal_296(2333, 5074), 3);
    add_object(create_objectcrystal_296(2917, 5042), 3);
    add_object(create_objectcrystal_296(2949, 5042), 3);
    add_object(create_objectcrystal_296(2933, 5058), 3);
    add_object(create_objectcrystal_296(2949, 5074), 3);
    add_object(create_monitorcrystals_341(1328, 704), 3);
    add_object(create_monitorcrystals_341(1440, 640), 3);
    add_object(create_monitorcrystals_341(1856, 640), 3);
    add_object(create_objectcrystal_296(357, 666), 3);
    add_object(create_objectcrystal_296(381, 666), 3);
    add_object(create_objectcrystal_296(245, 586), 3);
    add_object(create_objectcrystal_296(269, 586), 3);
    add_object(create_objectcrystal_296(133, 506), 3);
    add_object(create_objectcrystal_296(157, 506), 3);
    add_object(create_objectcrystal_296(37, 426), 3);
    add_object(create_objectcrystal_296(61, 426), 3);
    add_object(create_objectcrystal_296(133, 346), 3);
    add_object(create_objectcrystal_296(157, 346), 3);
    add_object(create_objectcrystal_296(245, 250), 3);
    add_object(create_objectcrystal_296(269, 250), 3);
    add_object(create_objectcrystal_296(245, 938), 3);
    add_object(create_objectcrystal_296(221, 914), 3);
    add_object(create_objectcrystal_296(197, 938), 3);
    add_object(create_objectcrystal_296(173, 914), 3);
    add_object(create_objectcrystal_296(149, 938), 3);
    add_object(create_objectcrystal_296(125, 914), 3);
    add_object(create_objectcrystal_296(101, 938), 3);
    add_object(create_monitor1up_427(1888, 1760), 3);
    add_object(create_monitorcrystals_341(1168, 704), 3);
    add_object(create_monitorcrystals_341(1248, 704), 3);
    add_object(create_gimmickantigravspawner_3338(2608, 4120), 3);
    add_object(create_gimmickantigravspawner_3338(2672, 4120), 3);
    add_object(create_fdlasertunnelplatform_3743(2576, 3808), 3);
    add_object(create_fdlasertunnelplatform_3743(2640, 3808), 3);
    add_object(create_objectcrystal_296(2605, 3786), 3);
    add_object(create_objectcrystal_296(2677, 3786), 3);
    add_object(create_objectcrystal_296(2629, 3786), 3);
    add_object(create_objectcrystal_296(2653, 3786), 3);
    add_object(create_objectcrystal_296(2605, 3762), 3);
    add_object(create_objectcrystal_296(2653, 3762), 3);
    add_object(create_objectcrystal_296(2629, 3762), 3);
    add_object(create_objectcrystal_296(2677, 3762), 3);
    add_object(create_fdlasertunnelplatform_3743(2512, 3552), 3);
    add_object(create_fdlasertunnelplatform_3743(2576, 3552), 3);
    add_object(create_fdlasertunnelplatform_3743(2640, 3552), 3);
    add_object(create_fdlasertunnelplatform_3743(2704, 3552), 3);
    add_object(create_fdlasertunnelplatform_3743(2320, 3432), 3);
    add_object(create_fdlasertunnelplatform_3743(2384, 3432), 3);
    add_object(create_fdlasertunnelplatform_3743(2448, 3432), 3);
    add_object(create_fdlasertunnelplatform_3743(2512, 3432), 3);
    add_object(create_fdlasertunnelplatform_3743(2704, 3432), 3);
    add_object(create_fdlasertunnelplatform_3743(2768, 3432), 3);
    add_object(create_fdlasertunnelplatform_3743(2832, 3432), 3);
    add_object(create_fdlasertunnelplatform_3743(2896, 3432), 3);
    add_object(create_fdlasertunnelplatform_3743(2704, 3304), 3);
    add_object(create_fdlasertunnelplatform_3743(2768, 3304), 3);
    add_object(create_fdlasertunnelplatform_3743(2704, 3176), 3);
    add_object(create_fdlasertunnelplatform_3743(2768, 3176), 3);
    add_object(create_fdlasertunnelplatform_3743(2512, 3176), 3);
    add_object(create_fdlasertunnelplatform_3743(2576, 3176), 3);
    add_object(create_fdlasertunnelplatform_3743(2320, 3032), 3);
    add_object(create_fdlasertunnelplatform_3743(2384, 3032), 3);
    add_object(create_fdlasertunnelplatform_3743(2640, 2992), 3);
    add_object(create_fdlasertunnelplatform_3743(2704, 2992), 3);
    add_object(create_fdlasertunnelplatform_3743(2576, 2992), 3);
    add_object(create_fdlasertunnelplatform_3743(2640, 2864), 3);
    add_object(create_fdlasertunnelplatform_3743(2704, 2864), 3);
    add_object(create_fdlasertunnelplatform_3743(2576, 2864), 3);
    add_object(create_fdlasertunnelplatform_3743(2512, 2864), 3);
    add_object(create_redspringup_457(2928, 2808), 3);
    add_object(create_redspringup_457(2896, 2808), 3);
    add_object(create_redspringup_457(2864, 2808), 3);
    add_object(create_fdlasertunnelplatform_3743(2576, 2536), 3);
    add_object(create_fdlasertunnelplatform_3743(2512, 2536), 3);
    add_object(create_fdlasertunnelplatform_3743(2704, 2240), 3);
    add_object(create_fdlasertunnelplatform_3743(2640, 2240), 3);
    add_object(create_fdlasertunnelplatform_3743(2576, 2344), 3);
    add_object(create_fdlasertunnelplatform_3743(2512, 2344), 3);
    add_object(create_fdlasertunnelplatform_3743(2704, 2440), 3);
    add_object(create_fdlasertunnelplatform_3743(2640, 2440), 3);
    add_object(create_redspringup_457(2384, 2672), 3);
    add_object(create_redspringup_457(2352, 2672), 3);
    add_object(create_redspringup_457(2320, 2672), 3);
    add_object(create_enemybeastiris_3742(2415, 3405), 3);
    add_object(create_enemybeastiris_3742(2863, 3405), 3);
    add_object(create_enemylimiter_367(2325, 3418), 3);
    add_object(create_enemylimiter_367(2533, 3418), 3);
    add_object(create_enemylimiter_367(2981, 3418), 3);
    add_object(create_enemylimiter_367(2773, 3418), 3);
    add_object(create_enemydnacannonbase_2277(2894, 3099), 3);
    add_object(create_enemydnacannon_2279(2895, 3100), 3);
    add_object(create_effectwarning_1529(2820, 3104), 3);
    add_object(create_fdlasertunnelplatform_3743(2640, 2344), 3);
    add_object(create_fdlasertunnelplatform_3743(2640, 2536), 3);
    add_object(create_objectcrystal_296(2877, 2274), 3);
    add_object(create_objectcrystal_296(2909, 2306), 3);
    add_object(create_objectcrystal_296(2941, 2274), 3);
    add_object(create_objectcrystal_296(2877, 2338), 3);
    add_object(create_objectcrystal_296(2941, 2338), 3);
    add_object(create_objectcrystal_296(2909, 2370), 3);
    add_object(create_objectcrystal_296(2877, 2402), 3);
    add_object(create_objectcrystal_296(2941, 2402), 3);
    add_object(create_objectcrystal_296(2909, 2434), 3);
    add_object(create_objectcrystal_296(2877, 2466), 3);
    add_object(create_objectcrystal_296(2941, 2466), 3);
    add_object(create_objectcrystal_296(2909, 2498), 3);
    add_object(create_objectcrystal_296(2877, 2530), 3);
    add_object(create_objectcrystal_296(2941, 2530), 3);
    add_object(create_objectcrystal_296(2909, 2562), 3);
    add_object(create_objectcrystal_296(2877, 2594), 3);
    add_object(create_objectcrystal_296(2941, 2594), 3);
    add_object(create_objectcrystal_296(2909, 2626), 3);
    add_object(create_objectcrystal_296(2877, 2658), 3);
    add_object(create_objectcrystal_296(2941, 2658), 3);
    add_object(create_objectcrystal_296(2341, 2098), 3);
    add_object(create_objectcrystal_296(2373, 2130), 3);
    add_object(create_objectcrystal_296(2405, 2098), 3);
    add_object(create_objectcrystal_296(2341, 2162), 3);
    add_object(create_objectcrystal_296(2405, 2162), 3);
    add_object(create_objectcrystal_296(2373, 2194), 3);
    add_object(create_objectcrystal_296(2341, 2226), 3);
    add_object(create_objectcrystal_296(2405, 2226), 3);
    add_object(create_objectcrystal_296(2373, 2258), 3);
    add_object(create_objectcrystal_296(2341, 2290), 3);
    add_object(create_objectcrystal_296(2405, 2290), 3);
    add_object(create_objectcrystal_296(2373, 2322), 3);
    add_object(create_objectcrystal_296(2341, 2354), 3);
    add_object(create_objectcrystal_296(2405, 2354), 3);
    add_object(create_objectcrystal_296(2373, 2386), 3);
    add_object(create_objectcrystal_296(2341, 2418), 3);
    add_object(create_objectcrystal_296(2405, 2418), 3);
    add_object(create_objectcrystal_296(2373, 2450), 3);
    add_object(create_objectcrystal_296(2341, 2482), 3);
    add_object(create_objectcrystal_296(2405, 2482), 3);
    add_object(create_redspringup_457(2592, 2032), 3);
    add_object(create_redspringup_457(2624, 2032), 3);
    add_object(create_redspringup_457(2656, 2032), 3);
    add_object(create_gimmickantigravspawner_3338(2672, 1464), 3);
    add_object(create_fdlasertunnelplatform_3743(2576, 1152), 3);
    add_object(create_fdlasertunnelplatform_3743(2640, 1152), 3);
    add_object(create_gimmickantigravspawner_3338(2608, 1464), 3);
    add_object(create_fdlasertunnelplatform_3743(2640, 1472), 3);
    add_object(create_fdlasertunnelplatform_3743(2576, 1472), 3);
    add_object(create_gimmickantigravspawner_3338(2608, 1144), 3);
    add_object(create_gimmickantigravspawner_3338(2672, 1144), 3);
    add_object(create_fdlasertunnelplatform_3743(2640, 832), 3);
    add_object(create_fdlasertunnelplatform_3743(2576, 832), 3);
    add_object(create_gimmickantigravspawner_3338(2672, 824), 3);
    add_object(create_fdlasertunnelplatform_3743(2640, 512), 3);
    add_object(create_gimmickantigravspawner_3338(2608, 824), 3);
    add_object(create_fdlasertunnelplatform_3743(2576, 512), 3);
    add_object(create_gimmickantigravspawner_3338(2672, 504), 3);
    add_object(create_fdlasertunnelplatform_3743(2640, 224), 3);
    add_object(create_fdlasertunnelplatform_3743(2704, 224), 3);
    add_object(create_gimmickantigravspawner_3338(2608, 504), 3);
    add_object(create_fdlasertunnelplatform_3743(2512, 224), 3);
    add_object(create_fdlasertunnelplatform_3743(2576, 224), 3);
    add_object(create_fdlasertunnelplatform_3743(2768, 224), 3);
    add_object(create_fdlasertunnelplatform_3743(2832, 224), 3);
    add_object(create_fdlasertunnelplatform_3743(2896, 224), 3);
    add_object(create_fdlasertunnelplatform_3743(2320, 224), 3);
    add_object(create_fdlasertunnelplatform_3743(2384, 224), 3);
    add_object(create_fdlasertunnelplatform_3743(2448, 224), 3);
    add_object(create_enemyspiderbeamer_3744(2319, 4224), 3);
    add_object(create_enemyspiderbeamer_3744(2959, 4224), 3);
    add_object(create_enemyspiderbeamer_3744(2319, 2960), 3);
    add_object(create_enemyspiderbeamer_3744(527, 192), 3);
    add_object(create_enemyspiderbeamer_3744(687, 64), 3);
    add_object(create_enemyspiderbeamer_3744(847, 192), 3);
    add_object(create_enemyspiderbeamer_3744(399, 2928), 3);
    add_object(create_enemyspiderbeamer_3744(2959, 192), 3);
    add_object(create_enemyspiderbeamer_3744(3151, 64), 3);
    add_object(create_enemyspiderbeamer_3744(3407, 128), 3);
    add_object(create_enemyspiderbeamer_3744(3855, 96), 3);
    add_object(create_enemydnacannonbase_2277(3910, 187), 3);
    add_object(create_enemydnacannon_2279(3911, 188), 3);
    add_object(create_effectwarning_1529(3964, 192), 3);
    add_object(create_enemylimiter_367(3221, 210), 3);
    add_object(create_enemylimiter_367(3621, 210), 3);
    add_object(create_hazardspikesright_3447(2320, 248), 3);
    add_object(create_hazardspikesleft_3745(2928, 248), 3);
    add_object(create_hazardspikesright_3447(2320, 280), 3);
    add_object(create_hazardspikesleft_3745(2928, 280), 3);
    add_object(create_hazardspikesright_3447(2320, 312), 3);
    add_object(create_hazardspikesleft_3745(2928, 312), 3);
    add_object(create_hazardspikesright_3447(2320, 344), 3);
    add_object(create_hazardspikesleft_3745(2928, 344), 3);
    add_object(create_hazardspikesright_3447(2320, 376), 3);
    add_object(create_hazardspikesleft_3745(2928, 376), 3);
    add_object(create_hazardspikesright_3447(2320, 408), 3);
    add_object(create_hazardspikesleft_3745(2928, 408), 3);
    add_object(create_hazardspikesright_3447(2320, 440), 3);
    add_object(create_hazardspikesleft_3745(2928, 440), 3);
    add_object(create_hazardspikesright_3447(2320, 472), 3);
    add_object(create_hazardspikesleft_3745(2928, 472), 3);
    add_object(create_hazardspikesright_3447(2320, 504), 3);
    add_object(create_hazardspikesleft_3745(2928, 504), 3);
    add_object(create_hazardspikesright_3447(2320, 536), 3);
    add_object(create_hazardspikesleft_3745(2928, 536), 3);
    add_object(create_hazardspikesright_3447(2320, 568), 3);
    add_object(create_hazardspikesleft_3745(2928, 568), 3);
    add_object(create_hazardspikesright_3447(2320, 600), 3);
    add_object(create_hazardspikesleft_3745(2928, 600), 3);
    add_object(create_hazardspikesright_3447(2320, 632), 3);
    add_object(create_hazardspikesleft_3745(2928, 632), 3);
    add_object(create_hazardspikesright_3447(2320, 664), 3);
    add_object(create_hazardspikesleft_3745(2928, 664), 3);
    add_object(create_hazardspikesright_3447(2320, 696), 3);
    add_object(create_hazardspikesleft_3745(2928, 696), 3);
    add_object(create_hazardspikesright_3447(2320, 728), 3);
    add_object(create_hazardspikesleft_3745(2928, 728), 3);
    add_object(create_hazardspikesright_3447(2320, 760), 3);
    add_object(create_hazardspikesleft_3745(2928, 760), 3);
    add_object(create_hazardspikesright_3447(2320, 792), 3);
    add_object(create_hazardspikesleft_3745(2928, 792), 3);
    add_object(create_hazardspikesright_3447(2320, 824), 3);
    add_object(create_hazardspikesleft_3745(2928, 824), 3);
    add_object(create_hazardspikesright_3447(2320, 856), 3);
    add_object(create_hazardspikesleft_3745(2928, 856), 3);
    add_object(create_hazardspikesright_3447(2320, 888), 3);
    add_object(create_hazardspikesleft_3745(2928, 888), 3);
    add_object(create_monitormetalshield_346(2368, 4288), 3);
    add_object(create_monitorcrystals_341(2400, 4288), 3);
    add_object(create_monitorcrystals_341(2848, 4288), 3);
    add_object(create_monitorearthshield_343(2880, 4288), 3);
    add_object(create_fdlasertunnelplatform_3743(3664, 96), 3);
    add_object(create_fdlasertunnelplatform_3743(3728, 96), 3);
    add_object(create_objectlowspring_3445(240, 1672), 3);
    add_object(create_objectlowspring_3445(208, 5008), 3);
    add_object(create_objectlowspring_3445(368, 4872), 3);
    add_object(create_objectlowspring_3445(48, 4872), 3);
    add_object(create_enemybeastiris_3742(135, 5981), 3);
    add_object(create_enemylimiter_367(421, 5994), 3);
    add_object(create_enemylimiter_367(85, 5994), 3);
    add_object(create_enemybeastiris_3742(319, 5981), 3);
    add_object(create_enemybeastiris_3742(335, 5765), 3);
    add_object(create_enemylimiter_367(277, 5778), 3);
    add_object(create_enemylimiter_367(421, 5778), 3);
    add_object(create_yellowspringup_451(368, 3952), 3);
    add_object(create_yellowspringup_451(16, 5928), 3);
    add_object(create_objectcrystal_296(325, 5026), 3);
    add_object(create_objectcrystal_296(349, 5034), 3);
    add_object(create_objectcrystal_296(277, 5010), 3);
    add_object(create_objectcrystal_296(301, 5018), 3);
    add_object(create_objectcrystal_296(29, 5570), 3);
    add_object(create_objectcrystal_296(45, 5602), 3);
    add_object(create_objectcrystal_296(69, 5626), 3);
    add_object(create_objectcrystal_296(101, 5642), 3);
    add_object(create_objectcrystal_296(301, 5674), 3);
    add_object(create_objectcrystal_296(333, 5674), 3);
    add_object(create_objectcrystal_296(365, 5674), 3);
    add_object(create_objectcrystal_296(181, 5378), 3);
    add_object(create_objectcrystal_296(213, 5378), 3);
    add_object(create_objectcrystal_296(245, 5378), 3);
    add_object(create_objectcrystal_296(149, 5378), 3);
    add_object(create_monitorearthshield_343(16, 3808), 3);
    add_object(create_objectcrystal_296(-27, 3818), 3);
    add_object(create_objectcrystal_296(-27, 3850), 3);
    add_object(create_objectcrystal_296(-27, 3754), 3);
    add_object(create_objectcrystal_296(-27, 3786), 3);
    add_object(create_objectcrystal_296(-27, 3882), 3);
    add_object(create_objectcrystal_296(-51, 3770), 3);
    add_object(create_objectcrystal_296(-51, 3802), 3);
    add_object(create_objectcrystal_296(-51, 3834), 3);
    add_object(create_objectcrystal_296(-51, 3866), 3);
    add_object(create_objectcrystal_296(101, 3434), 3);
    add_object(create_objectcrystal_296(125, 3434), 3);
    add_object(create_objectcrystal_296(149, 3434), 3);
    add_object(create_objectcrystal_296(77, 3434), 3);
    add_object(create_objectcrystal_296(173, 1226), 3);
    add_object(create_objectcrystal_296(173, 1178), 3);
    add_object(create_objectcrystal_296(189, 1202), 3);
    add_object(create_objectcrystal_296(205, 1226), 3);
    add_object(create_objectcrystal_296(205, 1178), 3);
    add_object(create_objectcrystal_296(221, 1202), 3);
    add_object(create_objectcrystal_296(237, 1226), 3);
    add_object(create_objectcrystal_296(237, 1178), 3);
    add_object(create_monitorfireshield_345(2368, 3104), 3);
    add_object(create_yellowspringupright_450(2320, 1056), 3);
    add_object(create_yellowspringupleft_449(2928, 1120), 3);
    add_object(create_objectpetal_319(2481, 201), 3);
    add_object(create_objectpetal_319(2449, 201), 3);
    add_object(create_objectpetal_319(2417, 201), 3);
    add_object(create_objectpetal_319(2865, 201), 3);
    add_object(create_objectpetal_319(2833, 201), 3);
    add_object(create_objectpetal_319(2801, 201), 3);
    add_object(create_enemybeastiris_3742(335, 4629), 3);
    add_object(create_enemylimiter_367(277, 4642), 3);
    add_object(create_enemylimiter_367(421, 4642), 3);
    add_object(create_enemyspiderbeamer_3744(335, 488), 3);
    add_object(create_mapdata2_32(-432, 240), 3);
    add_background_object(create_fdlasertunnelglass1_3746(2512, 6240), 4);
    add_background_object(create_fdlasertunnelglass2_3747(2752, 6240), 4);
    add_background_object(create_fdlasertunnelglass1_3746(2512, 6112), 4);
    add_background_object(create_fdlasertunnelglass2_3747(2752, 6112), 4);
    add_background_object(create_fdlasertunnelglass1_3746(2512, 5984), 4);
    add_background_object(create_fdlasertunnelglass2_3747(2752, 5984), 4);
    add_background_object(create_fdlasertunnelglass1_3746(2512, 5856), 4);
    add_background_object(create_fdlasertunnelglass2_3747(2752, 5856), 4);
    add_background_object(create_fdlasertunnelglass1_3746(2512, 5728), 4);
    add_background_object(create_fdlasertunnelglass2_3747(2752, 5728), 4);
    add_background_object(create_fdlasertunnelglass1_3746(2512, 5600), 4);
    add_background_object(create_fdlasertunnelglass2_3747(2752, 5600), 4);
    add_background_object(create_fdlasertunnelglass1_3746(2512, 5472), 4);
    add_background_object(create_fdlasertunnelglass2_3747(2752, 5472), 4);
    add_background_object(create_fdlasertunnelglass1_3746(2512, 5344), 4);
    add_background_object(create_fdlasertunnelglass2_3747(2752, 5344), 4);
    add_background_object(create_fdlasertunnelglass1_3746(2512, 5216), 4);
    add_background_object(create_fdlasertunnelglass2_3747(2752, 5216), 4);
    add_background_object(create_fdlasertunnelglass1_3746(2512, 5088), 4);
    add_background_object(create_fdlasertunnelglass2_3747(2752, 5088), 4);
    add_background_object(create_fdlasertunnelglass1_3746(2512, 4960), 4);
    add_background_object(create_fdlasertunnelglass2_3747(2752, 4960), 4);
    add_background_object(create_fdlasertunnelglass1_3746(2512, 4832), 4);
    add_background_object(create_fdlasertunnelglass2_3747(2752, 4832), 4);
    add_background_object(create_fdlasertunnelglass1_3746(2512, 4704), 4);
    add_background_object(create_fdlasertunnelglass2_3747(2752, 4704), 4);
    add_background_object(create_fdlasertunnelglass1_3746(2512, 4576), 4);
    add_background_object(create_fdlasertunnelglass2_3747(2752, 4576), 4);
    add_background_object(create_fdlasertunnelglass1_3746(2512, 4448), 4);
    add_background_object(create_fdlasertunnelglass2_3747(2752, 4448), 4);
    add_background_object(create_fdlasertunnelglass1_3746(2512, 4320), 4);
    add_background_object(create_fdlasertunnelglass2_3747(2752, 4320), 4);
    add_background_object(create_fdlasertunnelglass1_3746(2512, 4192), 4);
    add_background_object(create_fdlasertunnelglass2_3747(2752, 4192), 4);
    add_background_object(create_fdlasertunnelglass1_3746(2512, 4064), 4);
    add_background_object(create_fdlasertunnelglass2_3747(2752, 4064), 4);
    add_background_object(create_fdlasertunnelglass1_3746(2512, 3936), 4);
    add_background_object(create_fdlasertunnelglass2_3747(2752, 3936), 4);
    add_background_object(create_fdlasertunnelglass1_3746(2512, 3808), 4);
    add_background_object(create_fdlasertunnelglass2_3747(2752, 3808), 4);
    add_background_object(create_fdlasertunnelglass1_3746(2512, 3680), 4);
    add_background_object(create_fdlasertunnelglass2_3747(2752, 3680), 4);
    add_background_object(create_fdlasertunnelglass1_3746(2512, 3552), 4);
    add_background_object(create_fdlasertunnelglass2_3747(2752, 3552), 4);
    add_background_object(create_fdlasertunnelglass1_3746(2512, 3424), 4);
    add_background_object(create_fdlasertunnelglass2_3747(2752, 3424), 4);
    add_background_object(create_fdlasertunnelglass1_3746(2512, 3296), 4);
    add_background_object(create_fdlasertunnelglass2_3747(2752, 3296), 4);
    add_background_object(create_fdlasertunnelglass1_3746(2512, 3168), 4);
    add_background_object(create_fdlasertunnelglass2_3747(2752, 3168), 4);
    add_background_object(create_fdlasertunnelglass1_3746(2512, 3040), 4);
    add_background_object(create_fdlasertunnelglass2_3747(2752, 3040), 4);
    add_background_object(create_fdlasertunnelglass1_3746(2512, 2912), 4);
    add_background_object(create_fdlasertunnelglass2_3747(2752, 2912), 4);
    add_background_object(create_fdlasertunnelglass1_3746(2512, 2784), 4);
    add_background_object(create_fdlasertunnelglass2_3747(2752, 2784), 4);
    add_background_object(create_fdlasertunnelglass1_3746(2512, 2656), 4);
    add_background_object(create_fdlasertunnelglass2_3747(2752, 2656), 4);
    add_background_object(create_fdlasertunnelglass1_3746(2512, 2528), 4);
    add_background_object(create_fdlasertunnelglass2_3747(2752, 2528), 4);
    add_background_object(create_fdlasertunnelglass1_3746(2512, 2400), 4);
    add_background_object(create_fdlasertunnelglass2_3747(2752, 2400), 4);
    add_background_object(create_fdlasertunnelglass1_3746(2512, 2272), 4);
    add_background_object(create_fdlasertunnelglass2_3747(2752, 2272), 4);
    add_background_object(create_fdlasertunnelglass1_3746(2512, 2144), 4);
    add_background_object(create_fdlasertunnelglass2_3747(2752, 2144), 4);
    add_background_object(create_fdlasertunnelglass1_3746(2512, 2016), 4);
    add_background_object(create_fdlasertunnelglass2_3747(2752, 2016), 4);
    add_background_object(create_fdlasertunnelglass1_3746(2512, 1888), 4);
    add_background_object(create_fdlasertunnelglass2_3747(2752, 1888), 4);
    add_background_object(create_fdlasertunnelglass1_3746(2512, 1760), 4);
    add_background_object(create_fdlasertunnelglass2_3747(2752, 1760), 4);
    add_background_object(create_fdlasertunnelglass1_3746(2512, 1632), 4);
    add_background_object(create_fdlasertunnelglass2_3747(2752, 1632), 4);
    add_background_object(create_fdlasertunnelglass1_3746(2512, 1504), 4);
    add_background_object(create_fdlasertunnelglass2_3747(2752, 1504), 4);
    add_background_object(create_fdlasertunnelglass1_3746(2512, 1376), 4);
    add_background_object(create_fdlasertunnelglass2_3747(2752, 1376), 4);
    add_background_object(create_fdlasertunnelglass1_3746(2512, 1248), 4);
    add_background_object(create_fdlasertunnelglass2_3747(2752, 1248), 4);
    add_background_object(create_fdlasertunnelglass1_3746(2512, 1120), 4);
    add_background_object(create_fdlasertunnelglass2_3747(2752, 1120), 4);
    add_background_object(create_fdlasertunnelglass1_3746(2512, 992), 4);
    add_background_object(create_fdlasertunnelglass2_3747(2752, 992), 4);
    add_background_object(create_fdlasertunnelglass1_3746(2512, 864), 4);
    add_background_object(create_fdlasertunnelglass2_3747(2752, 864), 4);
    add_background_object(create_fdlasertunnelglass1_3746(2512, 736), 4);
    add_background_object(create_fdlasertunnelglass2_3747(2752, 736), 4);
    add_background_object(create_fdlasertunnelglass1_3746(2512, 608), 4);
    add_background_object(create_fdlasertunnelglass2_3747(2752, 608), 4);
    add_background_object(create_fdlasertunnelglass1_3746(2512, 480), 4);
    add_background_object(create_fdlasertunnelglass2_3747(2752, 480), 4);
    add_background_object(create_fdlasertunnelglass1_3746(2512, 352), 4);
    add_background_object(create_fdlasertunnelglass2_3747(2752, 352), 4);
    add_background_object(create_fdlasertunnelglass1_3746(2512, 224), 4);
    add_background_object(create_fdlasertunnelglass2_3747(2752, 224), 4);
    add_background_object(create_fdlasertunnelglass1_3746(2512, 96), 4);
    add_background_object(create_fdlasertunnelglass2_3747(2752, 96), 4);
    add_background_object(create_fdlasertunnelglass1_3746(2512, -32), 4);
    add_background_object(create_fdlasertunnelglass2_3747(2752, -32), 4);
    add_object(create_hazardlasertunnelglass1_3748(2540, 6224), 4);
    add_object(create_hazardlasertunnelglass2_3749(2740, 6352), 4);
    add_object(create_hazardlasertunnel_3750(2512, 6392), 4);
    add_object(create_hazardlasertunnelglass3_3751(2556, 6186), 4);
    add_object(create_hazardlasertunnelglass3_3751(2572, 6186), 4);
    add_object(create_hazardlasertunnelglass3_3751(2588, 6186), 4);
    add_object(create_hazardlasertunnelglass3_3751(2604, 6186), 4);
    add_object(create_hazardlasertunnelglass3_3751(2620, 6186), 4);
    add_object(create_hazardlasertunnelglass3_3751(2636, 6186), 4);
    add_object(create_hazardlasertunnelglass3_3751(2652, 6186), 4);
    add_object(create_hazardlasertunnelglass3_3751(2668, 6186), 4);
    add_object(create_hazardlasertunnelglass3_3751(2684, 6186), 4);
    add_object(create_hazardlasertunnelglass3_3751(2700, 6186), 4);
    add_object(create_hazardlasertunnelglass3_3751(2716, 6186), 4);
    add_object(create_hazardlasertunnelglass3_3751(2732, 6186), 4);
    add_object(create_hazardlasertunnelglass3_3751(2548, 6186), 4);
    add_object(create_hazardlasertunnelglass3_3751(2564, 6186), 4);
    add_object(create_hazardlasertunnelglass3_3751(2580, 6186), 4);
    add_object(create_hazardlasertunnelglass3_3751(2596, 6186), 4);
    add_object(create_hazardlasertunnelglass3_3751(2612, 6186), 4);
    add_object(create_hazardlasertunnelglass3_3751(2628, 6186), 4);
    add_object(create_hazardlasertunnelglass3_3751(2644, 6186), 4);
    add_object(create_hazardlasertunnelglass3_3751(2660, 6186), 4);
    add_object(create_hazardlasertunnelglass3_3751(2676, 6186), 4);
    add_object(create_hazardlasertunnelglass3_3751(2692, 6186), 4);
    add_object(create_hazardlasertunnelglass3_3751(2708, 6186), 4);
    add_object(create_hazardlasertunnelglass3_3751(2724, 6186), 4);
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
    add_object(create_cameralimitbossbottom_437(1776, 4223), 5);
    add_object(create_cameralimitbossleft_438(2304, 6280), 5);
    add_object(create_cameralimitbossright_439(2975, 6280), 5);
    add_object(create_cameralimitbosstop_440(1776, 4160), 5);
    add_object(create_cameratriggerboss_441(1696, 4288), 5);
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
    add_object(create_subtitletext_3449(-160, 176), 6);
    add_object(create_subtitledata_3670(-168, 512), 6);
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
    add_object(create_redflash_3752(0, 0), 7);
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
    loop_import_deadzones_running = false;
    loop_import_deadzones_index = 0;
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
    loop_play_music_3_running = false;
    loop_play_music_3_index = 0;
    loop_play_music_4_running = false;
    loop_play_music_4_index = 0;
    loop_play_music_5_running = false;
    loop_play_music_5_index = 0;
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
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_71, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_71, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_71, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_71, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_71, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_71, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_71, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_71, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_71, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_71, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_71, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_71, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_71, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("sound_explode5", 14)].set(&loop_wrapper_sound_explode5_71, &loop_sound_explode5_running, &loop_sound_explode5_index);
        frame_loops[std::string("sound_explode4", 14)].set(&loop_wrapper_sound_explode4_71, &loop_sound_explode4_running, &loop_sound_explode4_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_71, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_71, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("sound_explode8", 14)].set(&loop_wrapper_sound_explode8_71, &loop_sound_explode8_running, &loop_sound_explode8_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_71, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_71, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_71, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_71, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_explode0", 14)].set(&loop_wrapper_sound_explode0_71, &loop_sound_explode0_running, &loop_sound_explode0_index);
        frame_loops[std::string("sound_explode7", 14)].set(&loop_wrapper_sound_explode7_71, &loop_sound_explode7_running, &loop_sound_explode7_index);
        frame_loops[std::string("sound_explode6", 14)].set(&loop_wrapper_sound_explode6_71, &loop_sound_explode6_running, &loop_sound_explode6_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_71, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_71, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_71, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_71, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_71, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_71, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_71, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_71, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_71, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_71, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_71, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_71, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_71, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_71, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_71, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_71, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_71, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_71, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_71, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_71, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_71, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_71, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("sound_explode3", 14)].set(&loop_wrapper_sound_explode3_71, &loop_sound_explode3_running, &loop_sound_explode3_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_71, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("sound_explode2", 14)].set(&loop_wrapper_sound_explode2_71, &loop_sound_explode2_running, &loop_sound_explode2_index);
        frame_loops[std::string("sound_explode1", 14)].set(&loop_wrapper_sound_explode1_71, &loop_sound_explode1_running, &loop_sound_explode1_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_71, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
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
    not_always_1258_14 = loop_count;
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = true;
    not_always_840_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1 = false;
    not_always_830_13 = loop_count;
    not_always_179_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1 = false;
    group_sound_events_spade_1 = false;
    not_always_1942_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = true;
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_laser_tunnel_1 = false;
    once_condition_1939_16 = false;
    not_always_1015_13 = loop_count;
    not_always_97_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1 = false;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    not_always_1954_20 = loop_count;
    group_main_engine_global_methods_player_player_movement_1 = true;
    not_always_1559_13 = loop_count;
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
    not_always_96_0 = loop_count;
    not_always_1683_13 = loop_count;
    not_always_95_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1 = false;
    not_always_1367_13 = loop_count;
    group_sound_events_milla_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = true;
    not_always_1257_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1 = false;
    not_always_1216_13 = loop_count;
    not_always_46_13 = loop_count;
    group_main_engine_global_methods_common_objects_shields_1_wood_shield_1 = false;
    not_always_99_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1 = false;
    group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1 = true;
    not_always_53_13 = loop_count;
    not_always_98_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_36_torque_hover_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1 = false;
    not_always_1594_53 = loop_count;
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1 = false;
    not_always_52_13 = loop_count;
    not_always_101_0 = loop_count;
    group_main_engine_level_specific_methods_local_transitions_1 = true;
    not_always_1407_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1 = false;
    not_always_758_13 = loop_count;
    not_always_65_0 = loop_count;
    not_always_1560_13 = loop_count;
    once_condition_1870_71 = false;
    once_condition_238_13 = false;
    not_always_1505_13 = loop_count;
    once_condition_64_13 = false;
    group_main_engine_global_methods_player_player_control_control_1 = true;
    not_always_63_0 = loop_count;
    not_always_1682_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
    once_condition_38_13 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    not_always_841_13 = loop_count;
    group_sound_events_torque_1 = false;
    not_always_51_13 = loop_count;
    not_always_1644_13 = loop_count;
    not_always_175_8 = loop_count;
    not_always_633_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1 = false;
    group_debug_mode_debugging_1 = false;
    not_always_920_13 = loop_count;
    not_always_1537_13 = loop_count;
    not_always_1534_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1 = false;
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1 = false;
    not_always_45_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1 = false;
    not_always_689_13 = loop_count;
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
    once_condition_47_13 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1 = false;
    not_always_1532_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_1 = true;
    not_always_58_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = false;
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
    not_always_1592_53 = loop_count;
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
    once_condition_63_13 = false;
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
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1 = false;
    group_sound_events_carol_1 = false;
    group_main_engine_global_methods_common_objects_shields_2_flame_shield_1 = false;
    not_always_1144_13 = loop_count;
    group_torque_weapon_pause_1 = false;
    group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    group_main_engine_1 = true;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1 = false;
    not_always_42_13 = loop_count;
    not_always_1641_13 = loop_count;
    not_always_311_13 = loop_count;
    not_always_1142_13 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 = false;
    not_always_236_13 = loop_count;
    group_debug_mode_1 = false;
    not_always_94_0 = loop_count;
    not_always_829_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    group_main_engine_interface_and_post_processing_methods_titlecard_1 = true;
    not_always_532_13 = loop_count;
    not_always_149_0 = loop_count;
    once_condition_50_13 = false;
    once_condition_37_13 = false;
    not_always_129_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 = false;
    not_always_176_8 = loop_count;
    once_condition_35_13 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1 = false;
    not_always_67_13 = loop_count;
    every_834_13 = 0.0f;
    group_main_engine_global_methods_player_1 = true;
    once_condition_65_13 = false;
    not_always_59_13 = loop_count;
    not_always_759_13 = loop_count;
    not_always_178_8 = loop_count;
}
void Frames::event_func_16252()
{
    // event 2589_72
    {
        if (!(group_pause_1)) goto event_2589_72_end;
        if (!((global_values->get(1)) == (5))) goto event_2589_72_end;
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
        playerreflect_464_instances.clear_selection();
        for (ObjectIterator it(playerreflect_464_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerprojectile_337_instances.clear_selection();
        for (ObjectIterator it(playerprojectile_337_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bubblenumbers_446_instances.clear_selection();
        for (ObjectIterator it(bubblenumbers_446_instances); !it.end(); ++it) {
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
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemysporeprojectile_987_instances.clear_selection();
        for (ObjectIterator it(enemysporeprojectile_987_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objecttransporterstart_3428_instances.clear_selection();
        for (ObjectIterator it(objecttransporterstart_3428_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(objecttransporter_3360_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemygatlinggundebris_3610_instances.clear_selection();
        for (ObjectIterator it(enemygatlinggundebris_3610_instances); !it.end(); ++it) {
            ((Active*)*it)->advance_movement(+1);
        }
        enemyhomingbullet_2590_instances.clear_selection();
        for (ObjectIterator it(enemyhomingbullet_2590_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        effectterreonwarning_3009_instances.clear_selection();
        for (ObjectIterator it(effectterreonwarning_3009_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        hazardshockwave_1539_instances.clear_selection();
        for (ObjectIterator it(hazardshockwave_1539_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bossboostmissile_3754_instances.clear_selection();
        for (ObjectIterator it(bossboostmissile_3754_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectmissilewarning_3755_instances.clear_selection();
        for (ObjectIterator it(effectmissilewarning_3755_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectbrevonmechwarning_2584_instances.clear_selection();
        for (ObjectIterator it(effectbrevonmechwarning_2584_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        brevonmechbackground_2355_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackground_2355_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        brevonmechlaser_2579_instances.clear_selection();
        for (ObjectIterator it(brevonmechlaser_2579_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        brevonmechcharge_2580_instances.clear_selection();
        for (ObjectIterator it(brevonmechcharge_2580_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectbrevonmechwarning2_2581_instances.clear_selection();
        for (ObjectIterator it(effectbrevonmechwarning2_2581_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        kingdomstone_1602_instances.clear_selection();
        for (ObjectIterator it(kingdomstone_1602_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        brevon_3698_instances.clear_selection();
        for (ObjectIterator it(brevon_3698_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        computerterminal_3681_instances.clear_selection();
        for (ObjectIterator it(computerterminal_3681_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        computerterminal2_3683_instances.clear_selection();
        for (ObjectIterator it(computerterminal2_3683_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        brevonsuitflametrail_3757_instances.clear_selection();
        for (ObjectIterator it(brevonsuitflametrail_3757_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(hazardshockwave_1539_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        minibossacid_679_instances.clear_selection();
        for (ObjectIterator it(minibossacid_679_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosssparkyplasmashot_2582_instances.clear_selection();
        for (ObjectIterator it(bosssparkyplasmashot_2582_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->get_movement()->stop(false);
        }
        effectwarning_1081_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        brevonsuitlaser_3756_instances.clear_selection();
        for (ObjectIterator it(brevonsuitlaser_3756_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectbrevonsuitwarning_3760_instances.clear_selection();
        for (ObjectIterator it(effectbrevonsuitwarning_3760_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectstinyexplosion_3761_instances.clear_selection();
        for (ObjectIterator it(effectstinyexplosion_3761_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
            ((Active*)*it)->stop_animation();
        }
    }
    event_2589_72_end: ;
}
void Frames::loop_weaponpause_72()
{
    event_func_16252();
    event_func_4717();
}
void Frames::event_func_16253()
{
    // event 2298_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_lilac_1)) goto event_2298_72_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playeractionvaluesb_405_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playerothers_128_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playergimmickactions_430_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playerinput_19_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playercharactersensor_400_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(player_406_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensortopbig_412_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensortop_411_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorbottombig_414_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorbottom_413_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorplatform_416_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorleftbig_408_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorleft_407_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorrightbig_410_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorright_409_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorslopes_415_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorleftedge_419_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorrightedge_420_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorleftangle_417_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorrightangle_418_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        shieldwood_330_instances.clear_selection();
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        shieldflamefront_333_instances.clear_selection();
        for (ObjectIterator it(shieldflamefront_333_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        shieldflameback_332_instances.clear_selection();
        for (ObjectIterator it(shieldflameback_332_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        shieldmagnetic_334_instances.clear_selection();
        for (ObjectIterator it(shieldmagnetic_334_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        ((Active*)get_instance(playerreflect_464_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
    }
    event_2298_72_end: ;
}
void Frames::event_func_16254()
{
    // event 2323_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_1 && group_main_engine_level_specific_methods_bosses_boss_lord_brevon_brevon_defeated_ending_carol_1)) goto event_2323_72_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playeractionvaluesa_404_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playeractionvaluesb_405_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playerothers_128_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playergimmickactions_430_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playerinput_19_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playercharactersensor_400_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(player_406_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensortopbig_412_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensortop_411_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorbottombig_414_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorbottom_413_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorplatform_416_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorleftbig_408_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorleft_407_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorrightbig_410_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorright_409_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorslopes_415_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorleftedge_419_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorrightedge_420_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorleftangle_417_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        ((Active*)get_instance(playersensorrightangle_418_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        shieldwood_330_instances.clear_selection();
        for (ObjectIterator it(shieldwood_330_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        shieldflamefront_333_instances.clear_selection();
        for (ObjectIterator it(shieldflamefront_333_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        shieldflameback_332_instances.clear_selection();
        for (ObjectIterator it(shieldflameback_332_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        shieldmagnetic_334_instances.clear_selection();
        for (ObjectIterator it(shieldmagnetic_334_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        shieldwater_335_instances.clear_selection();
        for (ObjectIterator it(shieldwater_335_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
        ((Active*)get_instance(playerreflect_464_instances))->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)get_instance(playerstartingpoint_375_instances))->layer->index+1-1);
        }
    }
    event_2323_72_end: ;
}
void Frames::loop_update_layer_72()
{
    event_func_16253();
    event_func_16254();
}
void Frames::loop_spawndebris_72()
{
    event_func_1318();
    event_func_1319();
    event_func_1320();
    event_func_16186();
}
void Frames::event_func_16255()
{
    // event 2548_72
    {
        if (!(group_main_engine_1)) goto event_2548_72_end;
        if (!((global_values->get(4)) < (3))) goto event_2548_72_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_boss5_ogg_255, 32-1, ((Active*)get_single(controllermusic_133_instances, default_active_instance))->alterables->values.get(2));
    }
    event_2548_72_end: ;
}
void Frames::event_func_16256()
{
    // event 2549_72
    {
        if (!(group_main_engine_1)) goto event_2549_72_end;
        if (!((global_values->get(4)) >= (3))) goto event_2549_72_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_boss7_ogg_256, 32-1, ((Active*)get_single(controllermusic_133_instances, default_active_instance))->alterables->values.get(2));
    }
    event_2549_72_end: ;
}
void Frames::event_func_16257()
{
    // event 2550_72
    {
        if (!(group_main_engine_1)) goto event_2550_72_end;
        if (!((global_values->get(4)) >= (2))) goto event_2550_72_end;
        if (!((global_values->get(1)) == (4))) goto event_2550_72_end;
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2550_72_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_boss7_ogg_256, 32-1, ((Active*)get_single(controllermusic_133_instances, default_active_instance))->alterables->values.get(2));
    }
    event_2550_72_end: ;
}
void Frames::loop_play_music_4_72()
{
    event_func_16255();
    event_func_16256();
    event_func_16257();
}
void Frames::event_func_16258()
{
    // event 2551_72
    {
        if (!(group_main_engine_1)) goto event_2551_72_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_stage10e_ogg_257, 32-1, ((Active*)get_single(controllermusic_133_instances, default_active_instance))->alterables->values.get(2));
    }
    event_2551_72_end: ;
}
void Frames::loop_play_music_5_72()
{
    event_func_16258();
}
void Frames::event_func_16259()
{
    // event 2552_72
    {
        if (!(group_main_engine_1)) goto event_2552_72_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_boss7_ogg_256, 32-1, ((Active*)get_single(controllermusic_133_instances, default_active_instance))->alterables->values.get(2));
    }
    event_2552_72_end: ;
}
void Frames::loop_play_music_6_72()
{
    event_func_16259();
}
void Frames::event_func_16260()
{
    // event 1941_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1941_72_end;
        FrameObject * single_instance_1941_72_0; single_instance_1941_72_0 = NULL;
        // select single: true false false
        brevonmechfrontfoot_2561_instances.clear_selection();
        for (ObjectIterator p_it(brevonmechfrontfoot_2561_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_hazardshockwave_1539(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1941_72_0 == NULL)
                    single_instance_1941_72_0 = new_obj;
            }
        }
        if (single_instance_1941_72_0 == NULL) {
            single_instance_1941_72_0 = add_object(create_hazardshockwave_1539(0, 0), 0);
            single_instance_1941_72_0->destroy();
        }
        ((Active*)((Active*)single_instance_1941_72_0))->set_y(((Active*)get_instance(brevonmechtorso_2559_instances, default_active_instance))->alterables->values.get(4)+125);
        ((Active*)((Active*)single_instance_1941_72_0))->set_direction(loop_shockwave_index*16);
        ((Active*)((Active*)single_instance_1941_72_0))->get_movement()->set_speed((loop_shockwave_index/MathHelper()/2)*8+16);
        ((Active*)((Active*)single_instance_1941_72_0))->alterables->values.set(1, 30);
        ((Active*)((Active*)single_instance_1941_72_0))->set_layer(4-1);
        ((Active*)((Active*)single_instance_1941_72_0))->set_y_scale(1+(loop_shockwave_index/MathHelper()/2)*0.25);
    }
    event_1941_72_end: ;
}
void Frames::event_func_16261()
{
    // event 1942_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1942_72_end;
        FrameObject * single_instance_1942_72_0; single_instance_1942_72_0 = NULL;
        // select single: true false false
        brevonmechbackclaw_2530_instances.clear_selection();
        for (ObjectIterator p_it(brevonmechbackclaw_2530_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_hazardshockwave_1539(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1942_72_0 == NULL)
                    single_instance_1942_72_0 = new_obj;
            }
        }
        if (single_instance_1942_72_0 == NULL) {
            single_instance_1942_72_0 = add_object(create_hazardshockwave_1539(0, 0), 0);
            single_instance_1942_72_0->destroy();
        }
        ((Active*)((Active*)single_instance_1942_72_0))->set_y(((Active*)get_instance(brevonmechtorso_2559_instances, default_active_instance))->alterables->values.get(4)+125);
        ((Active*)((Active*)single_instance_1942_72_0))->set_direction(loop_shockwave_index*16);
        ((Active*)((Active*)single_instance_1942_72_0))->get_movement()->set_speed((loop_shockwave_index/MathHelper()/2)*8+16);
        ((Active*)((Active*)single_instance_1942_72_0))->alterables->values.set(1, 30);
        ((Active*)((Active*)single_instance_1942_72_0))->set_layer(4-1);
        ((Active*)((Active*)single_instance_1942_72_0))->set_y_scale(1+(loop_shockwave_index/MathHelper()/2)*0.25);
    }
    event_1942_72_end: ;
}
void Frames::event_func_16262()
{
    // event 1943_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1)) goto event_1943_72_end;
        FrameObject * single_instance_1943_72_0; single_instance_1943_72_0 = NULL;
        // select single: true false false
        brevonmechfrontclaw_2565_instances.clear_selection();
        for (ObjectIterator p_it(brevonmechfrontclaw_2565_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_hazardshockwave_1539(parent->get_action_x() - parent->layer->off_x + 0, parent->get_action_y() - parent->layer->off_y + 0), parent->layer);
                if (single_instance_1943_72_0 == NULL)
                    single_instance_1943_72_0 = new_obj;
            }
        }
        if (single_instance_1943_72_0 == NULL) {
            single_instance_1943_72_0 = add_object(create_hazardshockwave_1539(0, 0), 0);
            single_instance_1943_72_0->destroy();
        }
        ((Active*)((Active*)single_instance_1943_72_0))->set_y(((Active*)get_instance(brevonmechtorso_2559_instances, default_active_instance))->alterables->values.get(4)+125);
        ((Active*)((Active*)single_instance_1943_72_0))->set_direction(loop_shockwave_index*16);
        ((Active*)((Active*)single_instance_1943_72_0))->get_movement()->set_speed((loop_shockwave_index/MathHelper()/2)*8+16);
        ((Active*)((Active*)single_instance_1943_72_0))->alterables->values.set(1, 30);
        ((Active*)((Active*)single_instance_1943_72_0))->set_layer(4-1);
        ((Active*)((Active*)single_instance_1943_72_0))->set_y_scale(1+(loop_shockwave_index/MathHelper()/2)*0.25);
    }
    event_1943_72_end: ;
}
void Frames::loop_shockwave_72()
{
    event_func_16260();
    event_func_16261();
    event_func_16262();
}
void Frames::event_func_16263()
{
    // event 1818_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto event_1818_72_end;
        if (!((global_values->get(26)) == (0))) goto event_1818_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(8)) == (0))) goto event_1818_72_end;
        media.play(str_data_voices_42+global_strings->get(11)+str__43+mid_string(((Active*)get_instance(dialogbox_585_instances))->alterables->strings.get(0), 6, 2)+str__43+mid_string(((Active*)get_instance(dialogbox_585_instances))->alterables->strings.get(0), 6, 8)+str_ogg_41, 20-1);
    }
    event_1818_72_end: ;
}
void Frames::event_func_16264()
{
    // event 1819_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto event_1819_72_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(9, 0);
    }
    event_1819_72_end: ;
}
void Frames::event_func_16265()
{
    // event 1820_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_dialog_voices_voice_acting_1)) goto event_1820_72_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)) < (6))) goto event_1820_72_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(9, 1);
    }
    event_1820_72_end: ;
}
void Frames::event_func_16266()
{
    // event 1856_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_dialog_system_1)) goto event_1856_72_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(6, string_to_number(mid_string(((Active*)get_instance(dialogbox_585_instances))->alterables->strings.get(0), 3, 2)));
    }
    event_1856_72_end: ;
}
void Frames::loop_voice_72()
{
    event_func_16263();
    event_func_16264();
    event_func_16265();
    event_func_16266();
}
void Frames::loop_wrapper_sound_hurt1_72(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_sound_kick1_72(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_72(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_72(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_72(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_72(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_process_call_resume_music_72(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_13();
}
void Frames::loop_wrapper_sound_idle7_72(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_camera_mode2_72(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_13();
}
void Frames::loop_wrapper_sound_dig2_72(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_72(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
void Frames::loop_wrapper_sound_dig0_72(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
void Frames::loop_wrapper_sound_dig1_72(void * frame)
{
    ((Frames*)frame)->loop_sound_dig1_0();
}
void Frames::loop_wrapper_sound_explode5_72(void * frame)
{
    ((Frames*)frame)->loop_sound_explode5_0();
}
void Frames::loop_wrapper_sound_explode4_72(void * frame)
{
    ((Frames*)frame)->loop_sound_explode4_0();
}
void Frames::loop_wrapper_process_call_unlock_music_72(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_13();
}
void Frames::loop_wrapper_process_call_fadeout_music_72(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_13();
}
void Frames::loop_wrapper_sound_explode8_72(void * frame)
{
    ((Frames*)frame)->loop_sound_explode8_0();
}
void Frames::loop_wrapper_process_call_reset_music_72(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_14();
}
void Frames::loop_wrapper_sound_hurt2_72(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_72(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
void Frames::loop_wrapper_sound_hurt0_72(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
void Frames::loop_wrapper_sound_explode0_72(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_explode7_72(void * frame)
{
    ((Frames*)frame)->loop_sound_explode7_0();
}
void Frames::loop_wrapper_sound_explode6_72(void * frame)
{
    ((Frames*)frame)->loop_sound_explode6_0();
}
void Frames::loop_wrapper_camera_mode1_72(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_13();
}
void Frames::loop_wrapper_camera_mode0_72(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_13();
}
void Frames::loop_wrapper_process_call_play_music_72(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_14();
}
void Frames::loop_wrapper_sound_attack1_72(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
void Frames::loop_wrapper_sound_attack0_72(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_72(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_72(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_play_music_8_72(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_13();
}
void Frames::loop_wrapper_sound_uppercut3_72(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_72(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_72(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_72(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_13();
}
void Frames::loop_wrapper_play_music_0_72(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_13();
}
void Frames::loop_wrapper_play_music_1_72(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_13();
}
void Frames::loop_wrapper_process_call_lock_music_72(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_13();
}
void Frames::loop_wrapper_play_music_3_72(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_13();
}
void Frames::loop_wrapper_play_music_4_72(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_72();
}
void Frames::loop_wrapper_play_music_5_72(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_72();
}
void Frames::loop_wrapper_play_music_6_72(void * frame)
{
    ((Frames*)frame)->loop_play_music_6_72();
}
void Frames::loop_wrapper_sound_go0_72(void * frame)
{
    ((Frames*)frame)->loop_sound_go0_0();
}
void Frames::loop_wrapper_process_call_unqueue_music_72(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_13();
}
void Frames::loop_wrapper_process_call_me_72(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_13();
}
void Frames::loop_wrapper_play_music_7_72(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_72();
}
void Frames::loop_wrapper_sound_explode3_72(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_cyclone0_72(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_sound_explode2_72(void * frame)
{
    ((Frames*)frame)->loop_sound_explode2_0();
}
void Frames::loop_wrapper_sound_explode1_72(void * frame)
{
    ((Frames*)frame)->loop_sound_explode1_0();
}
void Frames::loop_wrapper_process_call_stop_music_72(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_14();
}
void Frames::event_func_16267()
{
    // event 2013_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_2013_72_end;
        if (!((((Active*)foreach_instance_msl)->alterables->values.get(0)) == (3))) goto event_2013_72_end;
        if (!((((Active*)foreach_instance_msl)->alterables->values.get(3)) != (1))) goto event_2013_72_end;
        FrameObject * single_instance_2013_72_0; single_instance_2013_72_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_minibossacid_679(((Active*)foreach_instance_msl)->x + 0, ((Active*)foreach_instance_msl)->y + 0), ((Active*)foreach_instance_msl)->layer);
            if (single_instance_2013_72_0 == NULL)
                single_instance_2013_72_0 = new_obj;
        }
        ((Active*)((Active*)single_instance_2013_72_0))->alterables->values.set(0, randrange_event(100)*0.07);
        ((Active*)((Active*)single_instance_2013_72_0))->alterables->values.set(1, 3-randrange_event(60)*0.1);
    }
    event_2013_72_end: ;
}
void Frames::event_func_16268()
{
    // event 2014_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_2014_72_end;
        if (!((((Active*)foreach_instance_msl)->alterables->values.get(0)) == (3))) goto event_2014_72_end;
        if (!((((Active*)foreach_instance_msl)->alterables->values.get(3)) == (-1))) goto event_2014_72_end;
        FrameObject * single_instance_2014_72_0; single_instance_2014_72_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_minibossacid_679(((Active*)foreach_instance_msl)->x + 0, ((Active*)foreach_instance_msl)->y + 0), ((Active*)foreach_instance_msl)->layer);
            if (single_instance_2014_72_0 == NULL)
                single_instance_2014_72_0 = new_obj;
        }
        ((Active*)((Active*)single_instance_2014_72_0))->alterables->values.set(0, randrange_event(100)*0.07);
        ((Active*)((Active*)single_instance_2014_72_0))->alterables->values.set(1, 3-randrange_event(60)*0.1);
    }
    event_2014_72_end: ;
}
void Frames::event_func_16269()
{
    // event 2015_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_2015_72_end;
        if (!((((Active*)foreach_instance_msl)->alterables->values.get(0)) == (3))) goto event_2015_72_end;
        if (!((((Active*)foreach_instance_msl)->alterables->values.get(3)) != (-1))) goto event_2015_72_end;
        FrameObject * single_instance_2015_72_0; single_instance_2015_72_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_minibossacid_679(((Active*)foreach_instance_msl)->x + 0, ((Active*)foreach_instance_msl)->y + 0), ((Active*)foreach_instance_msl)->layer);
            if (single_instance_2015_72_0 == NULL)
                single_instance_2015_72_0 = new_obj;
        }
        ((Active*)((Active*)single_instance_2015_72_0))->alterables->values.set(0, randrange_event(100)*-0.07);
        ((Active*)((Active*)single_instance_2015_72_0))->alterables->values.set(1, 3-randrange_event(60)*0.1);
    }
    event_2015_72_end: ;
}
void Frames::event_func_16270()
{
    // event 2016_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_2016_72_end;
        if (!((((Active*)foreach_instance_msl)->alterables->values.get(0)) == (3))) goto event_2016_72_end;
        if (!((((Active*)foreach_instance_msl)->alterables->values.get(3)) == (1))) goto event_2016_72_end;
        FrameObject * single_instance_2016_72_0; single_instance_2016_72_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_minibossacid_679(((Active*)foreach_instance_msl)->x + 0, ((Active*)foreach_instance_msl)->y + 0), ((Active*)foreach_instance_msl)->layer);
            if (single_instance_2016_72_0 == NULL)
                single_instance_2016_72_0 = new_obj;
        }
        ((Active*)((Active*)single_instance_2016_72_0))->alterables->values.set(0, randrange_event(100)*-0.07);
        ((Active*)((Active*)single_instance_2016_72_0))->alterables->values.set(1, 3-randrange_event(60)*0.1);
    }
    event_2016_72_end: ;
}
void Frames::event_func_16271()
{
    // event 2017_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_2017_72_end;
        if (!((((Active*)foreach_instance_msl)->alterables->values.get(0)) == (3))) goto event_2017_72_end;
        FrameObject * single_instance_2017_72_0; single_instance_2017_72_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectswhiteburst_5(((Active*)foreach_instance_msl)->x + 0, ((Active*)foreach_instance_msl)->y + 0), ((Active*)foreach_instance_msl)->layer);
            if (single_instance_2017_72_0 == NULL)
                single_instance_2017_72_0 = new_obj;
        }
        ((Active*)((Active*)single_instance_2017_72_0))->set_x(((Active*)single_instance_2017_72_0)->get_x()-40+randrange_event(81));
        ((Active*)((Active*)single_instance_2017_72_0))->set_y(((Active*)single_instance_2017_72_0)->get_y()-40+randrange_event(81));
    }
    event_2017_72_end: ;
}
void Frames::foreach_msl_72()
{
    event_func_16267();
    event_func_16268();
    event_func_16269();
    event_func_16270();
    event_func_16271();
}
void Frames::event_func_16272()
{
    // event 2187_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_power_suit_1)) goto event_2187_72_end;
        ((Active*)((Active*)col_instance_1))->destroy();
    }
    event_2187_72_end: ;
}
void Frames::col_1_72()
{
    event_func_16272();
}
void Frames::event_func_16273()
{
    // event 1979_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_1979_72_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(2))) goto event_1979_72_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1979_72_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1979_72_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 5);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.set(2, 1);
        brevonmechbackclaw_2530_instances.clear_selection();
        for (ObjectIterator it(brevonmechbackclaw_2530_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(13, 3);
        }
    }
    event_1979_72_end: ;
}
void Frames::col_9_72()
{
    event_func_16273();
    event_func_10690();
}
void Frames::event_func_16274()
{
    // event 1986_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_1986_72_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(0)) >= (4))) goto event_1986_72_end;
        if (!((((Active*)col_instance_2)->alterables->values.get(2)) == (0))) goto event_1986_72_end;
        ((Active*)((Active*)col_instance_2))->alterables->values.set(2, 1);
        ((Active*)((Active*)col_instance_2))->force_animation(10);
        media.play_id(SOUND_BUBBLEHIT_69, -1, 1);
    }
    event_1986_72_end: ;
}
void Frames::col_14_72()
{
    event_func_16274();
}
void Frames::event_func_16275()
{
    // event 1985_72
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_1)) goto event_1985_72_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(2)) == (0))) goto event_1985_72_end;
        ((Active*)((Active*)col_instance_1))->alterables->values.set(2, 1);
        ((Active*)((Active*)col_instance_1))->force_animation(10);
    }
    event_1985_72_end: ;
}
void Frames::col_22_72()
{
    event_func_16275();
}
