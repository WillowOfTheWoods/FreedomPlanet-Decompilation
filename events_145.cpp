#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_11789()
{
    // event 1559_45
    {
        if (!(group_main_engine_1)) goto event_1559_45_end;
        hazardlavafall_2742_instances.clear_selection();
        for (ObjectIterator it(hazardlavafall_2742_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, ((Active*)*it)->get_y());
        }
        spread_value(hazardlavafall_2742_instances, 2, 0);
        for (ObjectIterator it(hazardlavafall_2742_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, (((Active*)*it)->alterables->values.get(2)%MathHelper()%4)*112);
        }
        {
            hazardlavapit_2741_instances.clear_selection();
            SavedSelection extra_hazardlavapit_2741_instances(hazardlavapit_2741_instances);
            for (SavedIterator it(extra_hazardlavapit_2741_instances); !it.end(); ++it) {
                foreach_instance_lv = ((Active*)*it);
                foreach_lv_45();
            }
        }
    }
    event_1559_45_end: ;
}
void Frames::event_func_11790()
{
    // event 1760_45
    {
        if (!(group_main_engine_1)) goto event_1760_45_end;
        enemylavasquid_2743_instances.clear_selection();
        pick_objects_in_zone(enemylavasquid_2743_instances, 4364, 2452, 4516, 3166);
        for (ObjectIterator it(enemylavasquid_2743_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
    }
    event_1760_45_end: ;
}
void Frames::event_func_11791()
{
    // event 1787_45
    {
        if (!(group_main_engine_1)) goto event_1787_45_end;
        ((Active*)get_instance(minibosstrapdoor_2744_instances))->alterables->values.set(0, ((Active*)get_instance(minibosstrapdoor_2744_instances))->get_x());
        enemywallpusher_2745_instances.clear_selection();
        for (ObjectIterator it(enemywallpusher_2745_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(5);
        }
    }
    event_1787_45_end: ;
}
void Frames::event_func_11792()
{
    // event 1871_45
    {
        if (!(group_main_engine_1)) goto event_1871_45_end;
        ((Active*)get_instance(npcsyntaxeye_2631_instances))->alterables->values.set(0, ((Active*)get_instance(npcsyntaxeye_2631_instances))->get_x());
        ((Active*)get_instance(npcsyntaxeye_2631_instances))->alterables->values.set(1, ((Active*)get_instance(npcsyntaxeye_2631_instances))->get_y());
    }
    event_1871_45_end: ;
}
void Frames::event_func_11793()
{
    // event 2033_45
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_2033_45_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        levelcardintro2_779_instances.clear_selection();
        for (ObjectIterator it(levelcardintro2_779_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(6);
        }
        levelcardintro3_778_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_778_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(5);
        }
    }
    event_2033_45_end: ;
}
void Frames::event_func_11794()
{
    // event 2035_45
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_2035_45_end;
        if (!((global_values->get(4)) > (0))) goto event_2035_45_end;
        {
            loop_gui_shiftup_running = true;
            int times = int(40);
            loop_gui_shiftup_index = 0;
            while (loop_gui_shiftup_index < times) {
                loop_gui_shiftup_44();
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
    event_2035_45_end: ;
}
void Frames::on_frame_46_start_events()
{
    event_func_8697();
    event_func_4522();
    event_func_11783();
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
    event_func_11787();
    event_func_11788();
    event_func_11789();
    event_func_11424();
    event_func_11655();
    event_func_11656();
    event_func_11790();
    event_func_11791();
    event_func_2998();
    event_func_2999();
    event_func_11657();
    event_func_11792();
    event_func_4382();
    event_func_4383();
    event_func_4384();
    event_func_11793();
    event_func_11661();
    event_func_11794();
    event_func_4535();
    event_func_3006();
    event_func_237();
    event_func_238();
    event_func_239();
    event_func_240();
}
void Frames::on_frame_46_init()
{
    index = 45;
    width = 7360;
    height = 4800;
    virtual_width = 7360;
    virtual_height = 4800;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_46_images();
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
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &airventplatform_2690_instances, &levelfireplatform1_2668_instances, &levelpistonplatform1_2739_instances, &levelspinplatform_2740_instances, NULL};
    qualifier_8.set(13, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &hazardspikesleft_579_instances, &hazardspikesdown_578_instances, &hazardspikesright_580_instances, &airventplatform_2690_instances, &hazardspikesup_577_instances, &levelfireplatform1_2668_instances, &levelpistonplatform1_2739_instances, &levelspinplatform_2740_instances, NULL};
    qualifier_9.set(36, &qualifier_9_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&enemyelitemask_2527_instances, &enemyseeker_2670_instances, &enemypushuphitbox_2675_instances, &enemylavasquiddebris_2699_instances, &enemyseeker3_2732_instances, &enemyseeker2_2733_instances, &enemylavasquid_2743_instances, &enemywallpusher_2745_instances, NULL};
    qualifier_20.set(8, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece0_484_instances, &levelparallaxpiece1_2_instances, &levelparallaxpiece2_486_instances, &levelparallaxpiece5_529_instances, &levelparallaxpiece6_530_instances, &levelparallaxpiece7_782_instances, NULL};
    qualifier_0.set(6, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle5_262_instances, &sparkle1_317_instances, &sparkle2_351_instances, &sparkle3_352_instances, &sparkle4_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &minibossbarrier_942_instances, &hazardspikesleft_579_instances, &hazardspikesdown_578_instances, &hazardspikesright_580_instances, &levellift_2669_instances, &levelscrollingplatform1_2684_instances, &lockeddoorbarrier_2689_instances, &hazardspikesup_577_instances, &objectexplosiveblock_2730_instances, &minibosstrapdoor_2744_instances, NULL};
    qualifier_7.set(32, &qualifier_7_instances[0]);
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
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, &levellift_2669_instances, &levelscrollingplatform1_2684_instances, &levelfireplatform1_2668_instances, &levelpistonplatform1_2739_instances, &levelspinplatform_2740_instances, NULL};
    qualifier_13.set(6, &qualifier_13_instances[0]);
    add_background_object(create_levelparallaxpiece0_2585(0, 0), 0);
    add_background_object(create_levelparallaxpiece1_2586(0, 128), 0);
    add_background_object(create_levelparallaxpiece2_2587(0, 288), 0);
    add_background_object(create_levelparallaxpiece5_2588(0, 512), 0);
    add_background_object(create_levelparallaxpiece6_2589(0, 696), 0);
    add_background_object(create_levelparallaxpiece7_2697(0, 1112), 0);
    add_object(create_bubblepatch_824(-544, 319), 1);
    add_background_object(create_tbwall3_2595(3792, 2400), 2);
    add_background_object(create_tbtunneltop1_2599(5800, 2176), 2);
    add_background_object(create_tbtunneltop1_2599(5544, 2176), 2);
    add_background_object(create_tbtunnelbottom1_2598(5800, 2304), 2);
    add_background_object(create_tbtunnelbottom1_2598(5544, 2304), 2);
    add_background_object(create_tbtunnelbottom1_2598(6176, 2368), 2);
    add_background_object(create_tbtunnelbottom1_2598(6304, 2368), 2);
    add_background_object(create_tbtunneltop1_2599(6176, 2176), 2);
    add_background_object(create_tbtunneltop1_2599(6304, 2176), 2);
    add_background_object(create_tbwall14_2701(6816, 2720), 2);
    add_background_object(create_tbwall18_2702(6816, 2816), 2);
    add_background_object(create_tbwall14_2701(6720, 2720), 2);
    add_background_object(create_tbwall18_2702(6720, 2816), 2);
    add_background_object(create_tbwall1_2597(6816, 2624), 2);
    add_background_object(create_tbwall1_2597(6720, 2624), 2);
    add_background_object(create_tbwall1_2597(6336, 2624), 2);
    add_background_object(create_tbwall1_2597(6240, 2624), 2);
    add_background_object(create_tbwall1_2597(6336, 2528), 2);
    add_background_object(create_tbwall1_2597(6240, 2528), 2);
    add_background_object(create_tbtunneltop4_2605(1408, 2016), 2);
    add_background_object(create_tbtunnelbottom4_2606(1408, 2176), 2);
    add_background_object(create_tbtunneltop1_2599(512, 2048), 2);
    add_background_object(create_tbtunnelbottom1_2598(512, 2176), 2);
    add_background_object(create_tbtunneltop1_2599(240, 2048), 2);
    add_background_object(create_tbtunnelbottom1_2598(112, 2176), 2);
    add_background_object(create_tbtunnelbottom1_2598(240, 2176), 2);
    add_background_object(create_tbtunneltop1_2599(112, 2048), 2);
    add_background_object(create_tbwalledge1_2603(576, 2048), 2);
    add_background_object(create_tbwall3_2595(384, 2144), 2);
    add_background_object(create_tbwalledge2_2616(336, 2048), 2);
    add_background_object(create_tbwall1_2597(384, 2048), 2);
    add_background_object(create_tbwall1_2597(480, 2048), 2);
    add_background_object(create_tbtunnelwall_2600(3608, 2128), 2);
    add_background_object(create_tbtunnelwall_2600(2808, 2112), 2);
    add_background_object(create_tbtunneltop1_2599(2760, 2064), 2);
    add_background_object(create_tbtunneltop1_2599(3560, 2064), 2);
    add_background_object(create_tbtunnelbottom1_2598(3048, 2192), 2);
    add_background_object(create_tbtunnelbottom1_2598(3176, 2192), 2);
    add_background_object(create_tbtunnelbottom1_2598(3304, 2192), 2);
    add_background_object(create_tbtunnelbottom1_2598(3432, 2192), 2);
    add_background_object(create_tbtunnelbottom1_2598(3560, 2192), 2);
    add_background_object(create_tbwalledge3_2622(2160, 2304), 2);
    add_background_object(create_tbwalledge2_2616(2208, 2304), 2);
    add_background_object(create_tbtunneltop1_2599(1824, 2144), 2);
    add_background_object(create_tbtunneltop1_2599(1696, 2144), 2);
    add_background_object(create_tbwall1_2597(1872, 2304), 2);
    add_background_object(create_tbwall1_2597(1968, 2304), 2);
    add_background_object(create_tbwall1_2597(2064, 2304), 2);
    add_background_object(create_tbwall1_2597(1968, 2400), 2);
    add_background_object(create_tbwall3_2595(1536, 2144), 2);
    add_background_object(create_tbwall3_2595(1920, 2144), 2);
    add_background_object(create_tbwall1_2597(2016, 2496), 2);
    add_background_object(create_tbwall14_2701(1952, 2784), 2);
    add_background_object(create_tbwall18_2702(2016, 2880), 2);
    add_background_object(create_tbwall1_2597(1776, 2400), 2);
    add_background_object(create_tbwall1_2597(1872, 2400), 2);
    add_background_object(create_tbwall1_2597(2064, 2400), 2);
    add_background_object(create_tbwall1_2597(2112, 2496), 2);
    add_background_object(create_tbwall14_2701(2048, 2784), 2);
    add_background_object(create_tbwall1_2597(1952, 2592), 2);
    add_background_object(create_tbwall1_2597(2048, 2592), 2);
    add_background_object(create_tbwall1_2597(2016, 2688), 2);
    add_background_object(create_tbwall1_2597(2112, 2688), 2);
    add_background_object(create_tbwall18_2702(2112, 2880), 2);
    add_background_object(create_tbwalledge1_2603(1728, 2048), 2);
    add_background_object(create_tbwalledge2_2616(1872, 2048), 2);
    add_background_object(create_tbliftback_2619(3680, 2976), 2);
    add_background_object(create_tbliftback_2619(3680, 2880), 2);
    add_background_object(create_tbliftback_2619(3680, 2784), 2);
    add_background_object(create_tbliftback_2619(3680, 2688), 2);
    add_background_object(create_tbliftback_2619(3680, 2592), 2);
    add_background_object(create_tbliftback_2619(3680, 3072), 2);
    add_background_object(create_tbliftback_2619(3680, 3168), 2);
    add_background_object(create_tbwall3_2595(2112, 2144), 2);
    add_background_object(create_tbwall3_2595(2256, 2400), 2);
    add_background_object(create_tbwall1_2597(1776, 2304), 2);
    add_background_object(create_tbwall3_2595(2264, 2144), 2);
    add_background_object(create_tbliftback_2619(3680, 2496), 2);
    add_background_object(create_backdrop36_2623(3680, 2496), 2);
    add_background_object(create_tbwall3_2595(2448, 2400), 2);
    add_background_object(create_tbwall3_2595(2640, 2400), 2);
    add_background_object(create_tbwall3_2595(2832, 2400), 2);
    add_background_object(create_tbwall1_2597(2832, 2304), 2);
    add_background_object(create_tbwall1_2597(2448, 2304), 2);
    add_background_object(create_tbwall1_2597(2544, 2304), 2);
    add_background_object(create_tbwall1_2597(2736, 2304), 2);
    add_background_object(create_tbwall1_2597(2640, 2304), 2);
    add_background_object(create_tbwall1_2597(3680, 2160), 2);
    add_background_object(create_tbwall1_2597(3680, 2064), 2);
    add_background_object(create_tbwalledge4_2621(3632, 2064), 2);
    add_background_object(create_tbtunneltop1_2599(3048, 2064), 2);
    add_background_object(create_tbtunneltop1_2599(3176, 2064), 2);
    add_background_object(create_tbtunneltop1_2599(3304, 2064), 2);
    add_background_object(create_tbtunneltop1_2599(3432, 2064), 2);
    add_background_object(create_tbtunnelwall_2600(3096, 2128), 2);
    add_background_object(create_tbtunnelwall_2600(3224, 2128), 2);
    add_background_object(create_tbtunnelwall_2600(3352, 2128), 2);
    add_background_object(create_tbtunnelwall_2600(3480, 2128), 2);
    add_background_object(create_tbspinningplatformring1_2703(3968, 3200), 2);
    add_background_object(create_tbspinningplatformring2_2704(4288, 3200), 2);
    add_background_object(create_tbwall14_2701(4112, 2720), 2);
    add_background_object(create_tbwall18_2702(4112, 2816), 2);
    add_background_object(create_tbwall18_2702(4208, 2816), 2);
    add_background_object(create_tbwall14_2701(4208, 2720), 2);
    add_background_object(create_tbwall1_2597(4112, 2528), 2);
    add_background_object(create_tbwall1_2597(4208, 2528), 2);
    add_background_object(create_tbwalledge1_2603(96, 2048), 2);
    add_background_object(create_tbwall1_2597(0, 2048), 2);
    add_background_object(create_tbwall3_2595(-96, 2144), 2);
    add_background_object(create_tbsyntaxpanel1_2624(432, 2088), 2);
    add_background_object(create_tbliftback_2619(544, 2240), 2);
    add_background_object(create_tbtunnelwall_2600(160, 2112), 2);
    add_background_object(create_tbtunnelwall_2600(288, 2112), 2);
    add_background_object(create_tbliftback_2619(544, 2432), 2);
    add_background_object(create_tbliftback_2619(544, 2336), 2);
    add_background_object(create_tbwalledge2_2616(1488, 2048), 2);
    add_background_object(create_tbtunneltop1_2599(896, 2048), 2);
    add_background_object(create_tbtunnelbottom1_2598(896, 2176), 2);
    add_background_object(create_tbtunnelwall_2600(944, 2112), 2);
    add_background_object(create_tbtunneltop1_2599(768, 2048), 2);
    add_background_object(create_tbtunnelbottom1_2598(768, 2176), 2);
    add_background_object(create_tbtunnelwall_2600(816, 2112), 2);
    add_background_object(create_tbtunneltop1_2599(640, 2048), 2);
    add_background_object(create_tbtunnelbottom1_2598(640, 2176), 2);
    add_background_object(create_tbtunnelwall_2600(688, 2112), 2);
    add_background_object(create_tbtunnelbottom7_2615(1152, 2120), 2);
    add_background_object(create_tbtunnelbottom5_2612(1024, 2176), 2);
    add_background_object(create_tbtunnelbottom2_2610(1280, 2120), 2);
    add_background_object(create_tbtunneltop2_2609(1280, 1984), 2);
    add_background_object(create_tbtunneltop5_2611(1024, 2016), 2);
    add_background_object(create_tbtunneltop7_2614(1152, 1984), 2);
    add_background_object(create_tbtunnelwall_2600(1072, 2112), 2);
    add_background_object(create_tbtunnelwall_2600(1200, 2056), 2);
    add_background_object(create_tbtunnelwall_2600(1328, 2056), 2);
    add_background_object(create_tbtunnelwall_2600(1456, 2112), 2);
    add_background_object(create_tbwall14_2701(4672, 2688), 2);
    add_background_object(create_tbwall18_2702(4672, 2784), 2);
    add_background_object(create_tbwall18_2702(4768, 2784), 2);
    add_background_object(create_tbwall14_2701(4768, 2688), 2);
    add_background_object(create_tbwall14_2701(5344, 2688), 2);
    add_background_object(create_tbwall14_2701(5440, 2688), 2);
    add_background_object(create_tbwall18_2702(5440, 2784), 2);
    add_background_object(create_tbwall1_2597(5440, 2592), 2);
    add_background_object(create_tbwall14_2701(5536, 2688), 2);
    add_background_object(create_tbwall18_2702(5536, 2784), 2);
    add_background_object(create_tbwall1_2597(5536, 2592), 2);
    add_background_object(create_tbwall14_2701(5632, 2688), 2);
    add_background_object(create_tbwall18_2702(5632, 2784), 2);
    add_background_object(create_tbwall1_2597(5632, 2592), 2);
    add_background_object(create_tbwall1_2597(5344, 2592), 2);
    add_background_object(create_tbwall1_2597(5248, 2592), 2);
    add_background_object(create_tbwall18_2702(5344, 2784), 2);
    add_background_object(create_tbwall14_2701(4960, 2688), 2);
    add_background_object(create_tbwall14_2701(5056, 2688), 2);
    add_background_object(create_tbwall18_2702(5056, 2784), 2);
    add_background_object(create_tbwall14_2701(5152, 2688), 2);
    add_background_object(create_tbwall18_2702(5152, 2784), 2);
    add_background_object(create_tbwall14_2701(5248, 2688), 2);
    add_background_object(create_tbwall18_2702(5248, 2784), 2);
    add_background_object(create_tbwall18_2702(4960, 2784), 2);
    add_background_object(create_tbwall14_2701(4864, 2688), 2);
    add_background_object(create_tbwall18_2702(4864, 2784), 2);
    add_background_object(create_tbwall18_2702(5056, 2880), 2);
    add_background_object(create_tbwall18_2702(5152, 2880), 2);
    add_background_object(create_tbwall18_2702(4960, 2880), 2);
    add_background_object(create_tbwall18_2702(4864, 2880), 2);
    add_background_object(create_tbspinningplatformring1_2703(4416, 3200), 2);
    add_background_object(create_tbliftback_2619(6992, 3072), 2);
    add_background_object(create_tbliftback_2619(6992, 3168), 2);
    add_background_object(create_tbliftback_2619(6992, 3264), 2);
    add_background_object(create_tbliftback_2619(6992, 3360), 2);
    add_background_object(create_tbliftback_2619(6992, 3456), 2);
    add_background_object(create_tbliftback_2619(6992, 3552), 2);
    add_background_object(create_tbcautionline_2705(6976, 3072), 2);
    add_background_object(create_tbcautionline_2705(6976, 3168), 2);
    add_background_object(create_tbcautionline_2705(6976, 3264), 2);
    add_background_object(create_tbcautionline_2705(6976, 3360), 2);
    add_background_object(create_tbcautionline_2705(6976, 3456), 2);
    add_background_object(create_tbcautionline_2705(6976, 3552), 2);
    add_background_object(create_tbcautionline_2705(7088, 3072), 2);
    add_background_object(create_tbcautionline_2705(7088, 3168), 2);
    add_background_object(create_tbcautionline_2705(7088, 3264), 2);
    add_background_object(create_tbcautionline_2705(7088, 3360), 2);
    add_background_object(create_tbcautionline_2705(7088, 3456), 2);
    add_background_object(create_tbcautionline_2705(7088, 3552), 2);
    add_background_object(create_tbcautionline_2705(4928, 2688), 2);
    add_background_object(create_tbcautionline_2705(4928, 2784), 2);
    add_background_object(create_tbcautionline_2705(4928, 2880), 2);
    add_background_object(create_tbcautionline_2705(4848, 2688), 2);
    add_background_object(create_tbcautionline_2705(4848, 2784), 2);
    add_background_object(create_tbspinningplatformring2_2704(6792, 2688), 2);
    add_background_object(create_tbspinningplatformring3_2706(6792, 2816), 2);
    add_background_object(create_tbwall1_2597(2928, 2304), 2);
    add_background_object(create_tbwall1_2597(3024, 2304), 2);
    add_background_object(create_tbwall1_2597(3120, 2304), 2);
    add_background_object(create_tbwall3_2595(3024, 2400), 2);
    add_background_object(create_tbwall3_2595(3216, 2400), 2);
    add_background_object(create_tbwall1_2597(3216, 2304), 2);
    add_background_object(create_tbwall1_2597(3312, 2304), 2);
    add_background_object(create_tbwall1_2597(3408, 2304), 2);
    add_background_object(create_tbwall1_2597(3504, 2304), 2);
    add_background_object(create_tbwall3_2595(3408, 2400), 2);
    add_background_object(create_tbwall1_2597(3600, 2304), 2);
    add_background_object(create_tbwall3_2595(3600, 2400), 2);
    add_background_object(create_tbwall1_2597(3696, 2304), 2);
    add_background_object(create_tbwalledge3_2622(3016, 2064), 2);
    add_background_object(create_tbwall1_2597(2920, 2064), 2);
    add_background_object(create_tbwall1_2597(2920, 2160), 2);
    add_background_object(create_tbtunnelbottom1_2598(2504, 2256), 2);
    add_background_object(create_tbtunnelbottom7_2615(2760, 2200), 2);
    add_background_object(create_tbtunnelbottom5_2612(2632, 2256), 2);
    add_background_object(create_tbwalledge4_2621(2872, 2064), 2);
    add_background_object(create_tbtunnelwall_2600(2808, 2136), 2);
    add_background_object(create_tbtunneltop1_2599(2632, 2064), 2);
    add_background_object(create_tbtunneltop1_2599(2504, 2064), 2);
    add_background_object(create_tbtunnelwall_2600(2680, 2128), 2);
    add_background_object(create_tbtunnelwall_2600(2680, 2192), 2);
    add_background_object(create_tbtunnelwall_2600(2552, 2128), 2);
    add_background_object(create_tbtunnelwall_2600(2552, 2192), 2);
    add_background_object(create_tbwalledge1_2603(2456, 2048), 2);
    add_background_object(create_tbwall18_2702(2640, 2496), 2);
    add_background_object(create_tbwall18_2702(2736, 2496), 2);
    add_background_object(create_tbwall18_2702(2832, 2496), 2);
    add_background_object(create_tbwall18_2702(2928, 2496), 2);
    add_background_object(create_tbwall18_2702(3024, 2496), 2);
    add_background_object(create_tbwall18_2702(3120, 2496), 2);
    add_background_object(create_tbwall18_2702(3216, 2496), 2);
    add_background_object(create_tbwall18_2702(3312, 2496), 2);
    add_background_object(create_tbwall18_2702(3408, 2496), 2);
    add_background_object(create_tbwall18_2702(3504, 2496), 2);
    add_background_object(create_tbwall14_2701(6336, 2720), 2);
    add_background_object(create_tbwall14_2701(6240, 2720), 2);
    add_background_object(create_tbwall14_2701(6144, 2720), 2);
    add_background_object(create_tbwall18_2702(6112, 2784), 2);
    add_background_object(create_tbwall1_2597(6144, 2624), 2);
    add_background_object(create_tbwall14_2701(6048, 2720), 2);
    add_background_object(create_tbwall18_2702(6016, 2784), 2);
    add_background_object(create_tbwall1_2597(6048, 2624), 2);
    add_background_object(create_tbwall1_2597(6144, 2528), 2);
    add_background_object(create_tbwall1_2597(6048, 2528), 2);
    add_background_object(create_tbwall1_2597(6528, 2624), 2);
    add_background_object(create_tbwall1_2597(6432, 2624), 2);
    add_background_object(create_tbwall1_2597(6816, 2528), 2);
    add_background_object(create_tbwall1_2597(6720, 2528), 2);
    add_background_object(create_tbwall1_2597(6528, 2528), 2);
    add_background_object(create_tbwall1_2597(6432, 2528), 2);
    add_background_object(create_tbwall1_2597(6624, 2624), 2);
    add_background_object(create_tbwall1_2597(6624, 2528), 2);
    add_background_object(create_tbwall14_2701(6624, 2720), 2);
    add_background_object(create_tbwall18_2702(6624, 2816), 2);
    add_background_object(create_tbwall14_2701(6528, 2720), 2);
    add_background_object(create_tbwall14_2701(6432, 2720), 2);
    add_background_object(create_tbwall18_2702(6208, 3392), 2);
    add_background_object(create_tbwall18_2702(6208, 3488), 2);
    add_background_object(create_tbwall18_2702(6208, 3584), 2);
    add_background_object(create_tbwall18_2702(6304, 3392), 2);
    add_background_object(create_tbwall18_2702(6304, 3488), 2);
    add_background_object(create_tbwall18_2702(6400, 3392), 2);
    add_background_object(create_tbwall18_2702(6400, 3488), 2);
    add_background_object(create_tbwall18_2702(6496, 3392), 2);
    add_background_object(create_tbwall18_2702(6496, 3488), 2);
    add_background_object(create_tbwall18_2702(6592, 3392), 2);
    add_background_object(create_tbwall18_2702(6592, 3488), 2);
    add_background_object(create_tbcautionline_2705(6688, 3392), 2);
    add_background_object(create_tbcautionline_2705(6688, 3488), 2);
    add_background_object(create_tbwall18_2702(6400, 3296), 2);
    add_background_object(create_tbwall18_2702(6496, 3296), 2);
    add_background_object(create_tbwall18_2702(6400, 3200), 2);
    add_background_object(create_tbwall18_2702(6496, 3200), 2);
    add_background_object(create_tbwall18_2702(6400, 3104), 2);
    add_background_object(create_tbwall18_2702(6496, 3104), 2);
    add_background_object(create_tbwall18_2702(6400, 3008), 2);
    add_background_object(create_tbwall18_2702(6496, 3008), 2);
    add_background_object(create_tbcautionline_2705(6384, 3008), 2);
    add_background_object(create_tbcautionline_2705(6384, 3104), 2);
    add_background_object(create_tbwalllight_2604(2048, 2144), 2);
    add_background_object(create_tbwalllight_2604(2160, 2144), 2);
    add_background_object(create_tbwalllight_2604(2272, 2144), 2);
    add_background_object(create_tbwall14_2701(4016, 2720), 2);
    add_background_object(create_tbwall18_2702(4016, 2816), 2);
    add_background_object(create_tbwall1_2597(4016, 2528), 2);
    add_background_object(create_tbwall14_2701(3920, 2720), 2);
    add_background_object(create_tbwall18_2702(3920, 2816), 2);
    add_background_object(create_tbwall1_2597(3920, 2528), 2);
    add_background_object(create_tbwall1_2597(4016, 2432), 2);
    add_background_object(create_tbwall1_2597(3920, 2432), 2);
    add_background_object(create_tbwall1_2597(4016, 2336), 2);
    add_background_object(create_tbwall1_2597(3920, 2336), 2);
    add_background_object(create_tbwall1_2597(4016, 2240), 2);
    add_background_object(create_tbwall1_2597(3920, 2240), 2);
    add_background_object(create_tbwall1_2597(3920, 2144), 2);
    add_background_object(create_tbwall2_2602(4016, 2144), 2);
    add_background_object(create_tbwalledge4_2621(3872, 2048), 2);
    add_background_object(create_tbwalledge3_2622(3776, 2064), 2);
    add_background_object(create_tbwall1_2597(3920, 2048), 2);
    add_background_object(create_tbwall1_2597(4016, 2048), 2);
    add_background_object(create_tbwall1_2597(4112, 2048), 2);
    add_background_object(create_tbwall1_2597(4208, 2048), 2);
    add_background_object(create_tbwall1_2597(4208, 2144), 2);
    add_background_object(create_tbwall1_2597(4304, 2144), 2);
    add_background_object(create_tbwall1_2597(4400, 2144), 2);
    add_background_object(create_tbwall1_2597(4496, 2144), 2);
    add_background_object(create_tbwall1_2597(4112, 2432), 2);
    add_background_object(create_tbwall1_2597(4112, 2336), 2);
    add_background_object(create_tbwall1_2597(4112, 2240), 2);
    add_background_object(create_tbwall1_2597(4208, 2432), 2);
    add_background_object(create_tbwall1_2597(4208, 2336), 2);
    add_background_object(create_tbwall1_2597(4208, 2240), 2);
    add_background_object(create_tbwall1_2597(4304, 2432), 2);
    add_background_object(create_tbwall1_2597(4304, 2336), 2);
    add_background_object(create_tbwall1_2597(4304, 2240), 2);
    add_background_object(create_tbwall1_2597(4400, 2432), 2);
    add_background_object(create_tbwall1_2597(4400, 2336), 2);
    add_background_object(create_tbwall1_2597(4400, 2240), 2);
    add_background_object(create_tbwall1_2597(4304, 2528), 2);
    add_background_object(create_tbwall1_2597(4400, 2528), 2);
    add_background_object(create_tbwall1_2597(4016, 2624), 2);
    add_background_object(create_tbwall1_2597(3920, 2624), 2);
    add_background_object(create_tbwall1_2597(4112, 2624), 2);
    add_background_object(create_tbwall1_2597(4208, 2624), 2);
    add_background_object(create_tbwall18_2702(4304, 2816), 2);
    add_background_object(create_tbwall18_2702(4400, 2816), 2);
    add_background_object(create_tbwall18_2702(4496, 2816), 2);
    add_background_object(create_tbwall1_2597(6448, 2176), 2);
    add_background_object(create_tbwall3_2595(6448, 2272), 2);
    add_background_object(create_tbwall1_2597(6544, 2176), 2);
    add_background_object(create_tbwall1_2597(6304, 2432), 2);
    add_background_object(create_tbwall1_2597(6208, 2432), 2);
    add_background_object(create_tbwalledge2_2616(6400, 2176), 2);
    add_background_object(create_tbwalledge1_2603(6160, 2176), 2);
    add_background_object(create_tbwall1_2597(5968, 2176), 2);
    add_background_object(create_tbwall3_2595(5968, 2272), 2);
    add_background_object(create_tbwall1_2597(6064, 2176), 2);
    add_background_object(create_tbwall1_2597(4592, 2144), 2);
    add_background_object(create_tbwall1_2597(4688, 2144), 2);
    add_background_object(create_tbwall1_2597(4784, 2144), 2);
    add_background_object(create_tbwall1_2597(4880, 2144), 2);
    add_background_object(create_tbwall1_2597(4592, 2240), 2);
    add_background_object(create_tbwall1_2597(4688, 2240), 2);
    add_background_object(create_tbwall1_2597(4784, 2240), 2);
    add_background_object(create_tbwall1_2597(4880, 2240), 2);
    add_background_object(create_tbwall1_2597(4592, 2336), 2);
    add_background_object(create_tbwall1_2597(4688, 2336), 2);
    add_background_object(create_tbwall1_2597(4784, 2336), 2);
    add_background_object(create_tbwall1_2597(4880, 2336), 2);
    add_background_object(create_tbwall1_2597(4496, 2336), 2);
    add_background_object(create_tbwall1_2597(4496, 2432), 2);
    add_background_object(create_tbwall1_2597(4592, 2432), 2);
    add_background_object(create_tbwall1_2597(4688, 2432), 2);
    add_background_object(create_tbwall1_2597(4784, 2432), 2);
    add_background_object(create_tbwall1_2597(4880, 2432), 2);
    add_background_object(create_tbwall1_2597(4976, 2144), 2);
    add_background_object(create_tbwall1_2597(4976, 2240), 2);
    add_background_object(create_tbwall1_2597(4976, 2336), 2);
    add_background_object(create_tbwall1_2597(4976, 2432), 2);
    add_background_object(create_tbwall3_2595(6640, 2272), 2);
    add_background_object(create_tbwall1_2597(6736, 2176), 2);
    add_background_object(create_tbwall1_2597(6640, 2176), 2);
    add_background_object(create_tbwall3_2595(6832, 2272), 2);
    add_background_object(create_tbwall1_2597(6928, 2176), 2);
    add_background_object(create_tbwall1_2597(6832, 2176), 2);
    add_background_object(create_tbwalllight_2604(6624, 2272), 2);
    add_background_object(create_tbwall3_2595(7024, 2272), 2);
    add_background_object(create_tbwall1_2597(7120, 2176), 2);
    add_background_object(create_tbwall1_2597(7024, 2176), 2);
    add_background_object(create_tbwall3_2595(7216, 2272), 2);
    add_background_object(create_tbwall1_2597(7312, 2176), 2);
    add_background_object(create_tbwall1_2597(7216, 2176), 2);
    add_background_object(create_tbwalllight_2604(6824, 2272), 2);
    add_background_object(create_tbwalllight_2604(7000, 2272), 2);
    add_background_object(create_tbwalllight_2604(7176, 2272), 2);
    add_background_object(create_tbtunnelwall_2600(6224, 2240), 2);
    add_background_object(create_tbtunnelwall_2600(6352, 2240), 2);
    add_background_object(create_tbtunnelwall_2600(6224, 2304), 2);
    add_background_object(create_tbtunnelwall_2600(6352, 2304), 2);
    add_background_object(create_tbwall1_2597(5120, 2176), 2);
    add_background_object(create_tbwall3_2595(5120, 2272), 2);
    add_background_object(create_tbwall1_2597(5216, 2176), 2);
    add_background_object(create_tbwall1_2597(5312, 2176), 2);
    add_background_object(create_tbwall3_2595(5312, 2272), 2);
    add_background_object(create_tbwall1_2597(5408, 2176), 2);
    add_background_object(create_tbwalledge2_2616(5920, 2176), 2);
    add_background_object(create_tbwalledge1_2603(5504, 2176), 2);
    add_background_object(create_tbtunneltop1_2599(5672, 2176), 2);
    add_background_object(create_tbtunnelbottom1_2598(5672, 2304), 2);
    add_background_object(create_tbtunnelwall_2600(5592, 2240), 2);
    add_background_object(create_tbtunnelwall_2600(5720, 2240), 2);
    add_background_object(create_tbtunnelwall_2600(5848, 2240), 2);
    add_background_object(create_tbwall1_2597(3792, 2304), 2);
    add_background_object(create_tbhandlebar_2663(6400, 2560), 2);
    add_background_object(create_tbhandlebar_2663(6496, 2560), 2);
    add_background_object(create_tbhandlebar_2663(6592, 2560), 2);
    add_background_object(create_tbhandlebar_2663(6912, 3008), 2);
    add_object(create_enemylimiter_367(-491, 114), 2);
    add_object(create_sign_368(7360, -43), 2);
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
    add_object(create_metaldoorback_2626(24, 2192), 2);
    add_object(create_lockeddoorback_2627(1952, 2192), 2);
    add_object(create_lockeddoorterminal_2628(1768, 2240), 2);
    add_object(create_levelpistonplatformmask_2707(2016, 3200), 2);
    add_object(create_levelpistonplatformmask_2707(2336, 3200), 2);
    add_object(create_levelpistonplatformmask_2707(2208, 3200), 2);
    add_object(create_levelpistonplatformmask_2707(2528, 3200), 2);
    add_object(create_levelpistonplatformmask_2707(2720, 3136), 2);
    add_object(create_lockeddoorback_2627(6552, 2320), 2);
    add_object(create_lockeddoorterminal_2628(6496, 2368), 2);
    add_object(create_levelspinplaformsupport_2708(4016, 3252), 2);
    add_object(create_levelspinplaformsupport_2708(4016, 3228), 2);
    add_object(create_levelspinplaformsupport_2708(4016, 3204), 2);
    add_object(create_levelspinplaformsupport_2708(4016, 3180), 2);
    add_object(create_levelspinplatformmask_2709(4088, 3232), 2);
    add_object(create_levelspinplatformmask_2709(4088, 3200), 2);
    add_object(create_levelspinplatformmask_2709(4088, 3168), 2);
    add_object(create_levelspinplatformmask_2709(4088, 3136), 2);
    add_object(create_levelspinplaformsupport_2708(4224, 3252), 2);
    add_object(create_levelspinplaformsupport_2708(4224, 3228), 2);
    add_object(create_levelspinplaformsupport_2708(4224, 3204), 2);
    add_object(create_levelspinplaformsupport_2708(4224, 3180), 2);
    add_object(create_levelspinplatformmask_2709(4296, 3232), 2);
    add_object(create_levelspinplatformmask_2709(4296, 3200), 2);
    add_object(create_levelspinplatformmask_2709(4296, 3168), 2);
    add_object(create_levelspinplatformmask_2709(4296, 3136), 2);
    add_object(create_npcsyntaxeye_2631(480, 2136), 2);
    add_object(create_levelpistonplatformmask_2707(5952, 3328), 2);
    add_object(create_levelspinplaformsupport_2708(6760, 2868), 2);
    add_object(create_levelspinplaformsupport_2708(6760, 2844), 2);
    add_object(create_levelspinplaformsupport_2708(6760, 2820), 2);
    add_object(create_levelspinplaformsupport_2708(6760, 2796), 2);
    add_object(create_levelspinplatformmask_2709(6832, 2848), 2);
    add_object(create_levelspinplatformmask_2709(6832, 2816), 2);
    add_object(create_levelspinplatformmask_2709(6832, 2784), 2);
    add_object(create_levelspinplatformmask_2709(6832, 2752), 2);
    add_object(create_levelscrollingplatformmask1_2629(2824, 2432), 2);
    add_object(create_levelscrollingplatformmask1_2629(3112, 2432), 2);
    add_object(create_levelscrollingplatformmask1_2629(3400, 2432), 2);
    add_object(create_tbwalllightanim_2625(2048, 2144), 2);
    add_object(create_tbwalllightanim_2625(2160, 2144), 2);
    add_object(create_tbwalllightanim_2625(2272, 2144), 2);
    add_object(create_metaldoorback_2626(2400, 2192), 2);
    add_object(create_tbwalllightanim_2625(6624, 2272), 2);
    add_object(create_metaldoorback_2626(7320, 2320), 2);
    add_object(create_tbwalllightanim_2625(6824, 2272), 2);
    add_object(create_tbwalllightanim_2625(7000, 2272), 2);
    add_object(create_tbwalllightanim_2625(7176, 2272), 2);
    add_object(create_metaldoorback_2626(4328, 2192), 2);
    add_object(create_metaldoorback_2626(4632, 2192), 2);
    add_object(create_lockeddoorterminal_2628(6624, 2368), 2);
    add_object(create_lockeddoorback_2627(6680, 2320), 2);
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_windowcontrol_27(-432, 200), 2);
    add_background_object(create_tbwallshadow_2620(5040, 2432), 3);
    add_background_object(create_tbwallshadow_2620(5040, 2144), 3);
    add_background_object(create_tbwallshadow_2620(4288, 2048), 3);
    add_background_object(create_tbwallshadow_2620(2456, 2048), 3);
    add_background_object(create_tbwallshadow_2620(1824, 2336), 3);
    add_background_object(create_tbsolidblack_2710(6464, 2816), 3);
    add_background_object(create_tbsolidblack_2710(6720, 3200), 3);
    add_background_object(create_tbsolidblack_2710(6208, 2816), 3);
    add_background_object(create_tbsolidblack_2710(6336, 2816), 3);
    add_background_object(create_tblongrailing2_2711(4544, 3000), 3);
    add_background_object(create_tblongrailing3_2712(4664, 3000), 3);
    add_background_object(create_tbsolidblack_2710(5376, 3520), 3);
    add_background_object(create_tbsolidblack_2710(4608, 2560), 3);
    add_background_object(create_tbsolidblack_2710(4736, 2560), 3);
    add_background_object(create_tbsolidblack_2710(4864, 2560), 3);
    add_background_object(create_tbsolidblack_2710(4992, 2560), 3);
    add_background_object(create_tbsolidblack_2710(5120, 2560), 3);
    add_background_object(create_tbfloor18_2653(1528, 1984), 3);
    add_background_object(create_tbfloor19_2635(1536, 2040), 3);
    add_background_object(create_tbfloor21_2654(552, 2560), 3);
    add_background_object(create_tbfloor20_2637(600, 2560), 3);
    add_background_object(create_tbwall6_2633(2440, 2304), 3);
    add_background_object(create_tbwall6_2633(2376, 2304), 3);
    add_background_object(create_tbwall6_2633(2312, 2304), 3);
    add_background_object(create_tbwall6_2633(2248, 2304), 3);
    add_background_object(create_tblongrailing2_2711(3136, 2848), 3);
    add_background_object(create_tblongrailing3_2712(3336, 2848), 3);
    add_background_object(create_tblongrailing2_2711(2832, 2880), 3);
    add_background_object(create_tblongrailing3_2712(3032, 2880), 3);
    add_background_object(create_tbsolidblack_2710(2208, 3456), 3);
    add_background_object(create_tbswitchpadright_2713(6224, 3168), 3);
    add_background_object(create_tbswitchpadfloor_2714(6240, 3168), 3);
    add_background_object(create_tbswitchpadleft_2715(2408, 2464), 3);
    add_background_object(create_tbwall7_2660(4928, 2912), 3);
    add_background_object(create_tbfloor1_2636(0, 2240), 3);
    add_background_object(create_tbfloor2_2642(1600, 2080), 3);
    add_background_object(create_tbfloor21_2654(1792, 2240), 3);
    add_background_object(create_tbfloor16_2639(1560, 2080), 3);
    add_background_object(create_tbfloor2_2642(1920, 2080), 3);
    add_background_object(create_tbfloor16_2639(1856, 2080), 3);
    add_background_object(create_tbladder_2658(1824, 2240), 3);
    add_background_object(create_tbladder_2658(1824, 2272), 3);
    add_background_object(create_tbladder_2658(1824, 2304), 3);
    add_background_object(create_tbwall6_2633(1864, 2240), 3);
    add_background_object(create_tbwall6_2633(1928, 2240), 3);
    add_background_object(create_tbwall6_2633(1992, 2240), 3);
    add_background_object(create_tbwall9_2716(1760, 2368), 3);
    add_background_object(create_tbwall9_2716(1952, 2560), 3);
    add_background_object(create_tbsolidblack_2710(1568, 2560), 3);
    add_background_object(create_tbsolidblack_2710(1440, 2560), 3);
    add_background_object(create_tbwall10_2717(2144, 2624), 3);
    add_background_object(create_tbwall13_2718(1824, 2432), 3);
    add_background_object(create_tbwall11_2719(1952, 3392), 3);
    add_background_object(create_tbwall15_2720(1888, 3072), 3);
    add_background_object(create_tbwall10_2717(2144, 2560), 3);
    add_background_object(create_tbsolidblack_2710(2208, 2560), 3);
    add_background_object(create_tbwall11_2719(2016, 3392), 3);
    add_background_object(create_tbwall11_2719(2080, 3392), 3);
    add_background_object(create_tbwall11_2719(2144, 3392), 3);
    add_background_object(create_tbwall13_2718(1888, 2432), 3);
    add_background_object(create_tbwall13_2718(1952, 2432), 3);
    add_background_object(create_tbwall12_2721(1760, 2496), 3);
    add_background_object(create_tbwall16_2722(1568, 3072), 3);
    add_background_object(create_tbsolidblack_2710(1824, 2560), 3);
    add_background_object(create_tbsolidblack_2710(1696, 2560), 3);
    add_background_object(create_tbwall15_2720(1824, 3072), 3);
    add_background_object(create_tbwall15_2720(1760, 3072), 3);
    add_background_object(create_tbwall15_2720(1696, 3072), 3);
    add_background_object(create_tbwall15_2720(1632, 3072), 3);
    add_background_object(create_tbwall11_2719(1824, 2496), 3);
    add_background_object(create_tbwall9_2716(1760, 2432), 3);
    add_background_object(create_tbwall9_2716(1568, 3136), 3);
    add_background_object(create_tbwall9_2716(1568, 3200), 3);
    add_background_object(create_tbwall9_2716(1952, 2624), 3);
    add_background_object(create_tbwall19_2723(1952, 3072), 3);
    add_background_object(create_tbwall22_2724(2144, 3072), 3);
    add_background_object(create_tbwall20_2725(1888, 3328), 3);
    add_background_object(create_tbwall11_2719(1888, 2496), 3);
    add_background_object(create_tbsolidblack_2710(1440, 3072), 3);
    add_background_object(create_tbsolidblack_2710(1440, 3200), 3);
    add_background_object(create_tbwall9_2716(1568, 3264), 3);
    add_background_object(create_tbwall12_2721(1568, 3328), 3);
    add_background_object(create_tbwall11_2719(1632, 3328), 3);
    add_background_object(create_tbwall11_2719(1696, 3328), 3);
    add_background_object(create_tbsolidblack_2710(1440, 3328), 3);
    add_background_object(create_tbsolidblack_2710(1568, 3392), 3);
    add_background_object(create_tbsolidblack_2710(1440, 3456), 3);
    add_background_object(create_tbsolidblack_2710(1696, 3392), 3);
    add_background_object(create_tbsolidblack_2710(1824, 3392), 3);
    add_background_object(create_tbwall12_2721(1888, 3392), 3);
    add_background_object(create_tbwall11_2719(1760, 3328), 3);
    add_background_object(create_tbwall11_2719(1824, 3328), 3);
    add_background_object(create_tbsolidblack_2710(1952, 3456), 3);
    add_background_object(create_tbsolidblack_2710(2080, 3456), 3);
    add_background_object(create_tbwall6_2633(2056, 2240), 3);
    add_background_object(create_tbwall6_2633(2120, 2240), 3);
    add_background_object(create_tbwall6_2633(2184, 2240), 3);
    add_background_object(create_tbwall20_2725(1952, 2496), 3);
    add_background_object(create_tbwall13_2718(1888, 3264), 3);
    add_background_object(create_tbwall13_2718(1824, 3264), 3);
    add_background_object(create_tbwall13_2718(1760, 3264), 3);
    add_background_object(create_tbwall13_2718(1696, 3264), 3);
    add_background_object(create_tbwall13_2718(1632, 3264), 3);
    add_background_object(create_tbladder_2658(1824, 2336), 3);
    add_background_object(create_tbwall11_2719(2208, 3392), 3);
    add_background_object(create_tbsolidblack_2710(2720, 3392), 3);
    add_background_object(create_tbwall11_2719(2464, 3392), 3);
    add_background_object(create_tbwall11_2719(2528, 3392), 3);
    add_background_object(create_tbwall11_2719(2592, 3392), 3);
    add_background_object(create_tbwall11_2719(2656, 3392), 3);
    add_background_object(create_tbwall21_2726(2720, 3328), 3);
    add_background_object(create_tbsolidblack_2710(2336, 3456), 3);
    add_background_object(create_tbwall17_2727(2720, 3392), 3);
    add_background_object(create_tbwall23_2728(2528, 2944), 3);
    add_background_object(create_tbwall11_2719(2272, 3392), 3);
    add_background_object(create_tbsolidblack_2710(2464, 3456), 3);
    add_background_object(create_tbsolidblack_2710(2592, 3456), 3);
    add_background_object(create_tbwall11_2719(2784, 3328), 3);
    add_background_object(create_tbwall11_2719(2336, 3392), 3);
    add_background_object(create_tbwall11_2719(2400, 3392), 3);
    add_background_object(create_tbwall15_2720(2272, 2944), 3);
    add_background_object(create_tbsolidblack_2710(2336, 2560), 3);
    add_background_object(create_tbwall15_2720(2336, 2944), 3);
    add_background_object(create_tbwall15_2720(2400, 2944), 3);
    add_background_object(create_tbsolidblack_2710(2464, 2560), 3);
    add_background_object(create_tbwall15_2720(2464, 2944), 3);
    add_background_object(create_tbsolidblack_2710(2848, 3392), 3);
    add_background_object(create_tbwall17_2727(2848, 3328), 3);
    add_background_object(create_tbwall10_2717(2848, 3264), 3);
    add_background_object(create_tbwall10_2717(2848, 3200), 3);
    add_background_object(create_tbsolidblack_2710(2912, 3264), 3);
    add_background_object(create_tbsolidblack_2710(2976, 3392), 3);
    add_background_object(create_tbwall21_2726(2848, 3136), 3);
    add_background_object(create_tbsolidblack_2710(3040, 3264), 3);
    add_background_object(create_tbwall19_2723(2592, 3072), 3);
    add_background_object(create_tbwall9_2716(1952, 2688), 3);
    add_background_object(create_tbsolidblack_2710(1568, 2688), 3);
    add_background_object(create_tbsolidblack_2710(1440, 2688), 3);
    add_background_object(create_tbsolidblack_2710(1824, 2688), 3);
    add_background_object(create_tbsolidblack_2710(1696, 2688), 3);
    add_background_object(create_tbwall9_2716(1952, 2752), 3);
    add_background_object(create_tbwall9_2716(1952, 2816), 3);
    add_background_object(create_tbsolidblack_2710(1568, 2816), 3);
    add_background_object(create_tbsolidblack_2710(1440, 2816), 3);
    add_background_object(create_tbsolidblack_2710(1824, 2816), 3);
    add_background_object(create_tbsolidblack_2710(1696, 2816), 3);
    add_background_object(create_tbwall9_2716(1952, 2880), 3);
    add_background_object(create_tbwall9_2716(1952, 2944), 3);
    add_background_object(create_tbsolidblack_2710(1568, 2944), 3);
    add_background_object(create_tbsolidblack_2710(1440, 2944), 3);
    add_background_object(create_tbsolidblack_2710(1824, 2944), 3);
    add_background_object(create_tbsolidblack_2710(1696, 2944), 3);
    add_background_object(create_tbwall9_2716(1952, 3008), 3);
    add_background_object(create_tbwall10_2717(2144, 2752), 3);
    add_background_object(create_tbwall10_2717(2144, 2688), 3);
    add_background_object(create_tbsolidblack_2710(2208, 2688), 3);
    add_background_object(create_tbsolidblack_2710(2336, 2688), 3);
    add_background_object(create_tbsolidblack_2710(2464, 2688), 3);
    add_background_object(create_tbwall10_2717(2144, 2880), 3);
    add_background_object(create_tbwall10_2717(2144, 2816), 3);
    add_background_object(create_tbsolidblack_2710(2208, 2816), 3);
    add_background_object(create_tbsolidblack_2710(2336, 2816), 3);
    add_background_object(create_tbsolidblack_2710(2464, 2816), 3);
    add_background_object(create_tbwall9_2716(2592, 2880), 3);
    add_background_object(create_tbwall10_2717(2144, 3008), 3);
    add_background_object(create_tbwall10_2717(2144, 2944), 3);
    add_background_object(create_tbwall9_2716(2592, 2944), 3);
    add_background_object(create_tbwall9_2716(2592, 3008), 3);
    add_background_object(create_tbsolidblack_2710(2592, 2560), 3);
    add_background_object(create_tbsolidblack_2710(2592, 2688), 3);
    add_background_object(create_tbsolidblack_2710(2720, 2560), 3);
    add_background_object(create_tbsolidblack_2710(2720, 2688), 3);
    add_background_object(create_tbwall15_2720(2656, 2816), 3);
    add_background_object(create_tbwall15_2720(2720, 2816), 3);
    add_background_object(create_tbwall16_2722(2592, 2816), 3);
    add_background_object(create_tbwall15_2720(2784, 2816), 3);
    add_background_object(create_tbsolidblack_2710(2848, 2560), 3);
    add_background_object(create_tbsolidblack_2710(2848, 2688), 3);
    add_background_object(create_tbwall15_2720(2848, 2816), 3);
    add_background_object(create_tbwall15_2720(2912, 2816), 3);
    add_background_object(create_tbsolidblack_2710(2976, 2560), 3);
    add_background_object(create_tbsolidblack_2710(2976, 2688), 3);
    add_background_object(create_tbwall15_2720(2976, 2816), 3);
    add_background_object(create_tbwall15_2720(3040, 2816), 3);
    add_background_object(create_tbsolidblack_2710(3104, 2688), 3);
    add_background_object(create_tbwall15_2720(3104, 2816), 3);
    add_background_object(create_tbwall15_2720(3168, 2816), 3);
    add_background_object(create_tblongrailing_2729(2840, 2928), 3);
    add_background_object(create_tblongrailing_2729(2904, 2928), 3);
    add_background_object(create_tblongrailing_2729(2968, 2928), 3);
    add_background_object(create_tbwall13_2718(2848, 3072), 3);
    add_background_object(create_tbwall13_2718(2912, 3072), 3);
    add_background_object(create_tbwall20_2725(2912, 3136), 3);
    add_background_object(create_tbwall12_2721(2912, 3200), 3);
    add_background_object(create_tbwall11_2719(2976, 3200), 3);
    add_background_object(create_tbwall11_2719(3040, 3200), 3);
    add_background_object(create_tbwall11_2719(3104, 3200), 3);
    add_background_object(create_tbwall7_2660(5088, 2912), 3);
    add_background_object(create_tbwall8_2632(2464, 3328), 3);
    add_background_object(create_tbwall13_2718(2464, 3264), 3);
    add_background_object(create_tbwall8_2632(2656, 3328), 3);
    add_background_object(create_tbwall13_2718(2656, 3264), 3);
    add_background_object(create_tbwall8_2632(2144, 3328), 3);
    add_background_object(create_tbwall8_2632(1952, 3328), 3);
    add_background_object(create_tbwall13_2718(1952, 3264), 3);
    add_background_object(create_tbwall13_2718(2144, 3264), 3);
    add_background_object(create_tblongrailing2_2711(3136, 2912), 3);
    add_background_object(create_tblongrailing3_2712(3336, 2912), 3);
    add_background_object(create_tblongrailing_2729(3144, 2960), 3);
    add_background_object(create_tblongrailing_2729(3208, 2960), 3);
    add_background_object(create_tblongrailing_2729(3272, 2960), 3);
    add_background_object(create_tbsolidblack_2710(3232, 2688), 3);
    add_background_object(create_tbwall15_2720(3232, 2816), 3);
    add_background_object(create_tbwall15_2720(3296, 2816), 3);
    add_background_object(create_tbsolidblack_2710(3360, 2688), 3);
    add_background_object(create_tbwall15_2720(3360, 2816), 3);
    add_background_object(create_tbwall15_2720(3424, 2816), 3);
    add_background_object(create_tbwall22_2724(2528, 3072), 3);
    add_background_object(create_tbwall19_2723(2208, 3072), 3);
    add_background_object(create_tbwall16_2722(2208, 2944), 3);
    add_background_object(create_tbwall10_2717(2528, 3008), 3);
    add_background_object(create_tbwall9_2716(2208, 3008), 3);
    add_background_object(create_tbwall13_2718(2976, 3136), 3);
    add_background_object(create_tbwall13_2718(3040, 3136), 3);
    add_background_object(create_tbwall13_2718(3104, 3136), 3);
    add_background_object(create_tbsolidblack_2710(3168, 3264), 3);
    add_background_object(create_tbwall11_2719(3168, 3200), 3);
    add_background_object(create_tbwall11_2719(3232, 3200), 3);
    add_background_object(create_tbwall13_2718(3168, 3136), 3);
    add_background_object(create_tbwall13_2718(3232, 3136), 3);
    add_background_object(create_tbsolidblack_2710(3296, 3264), 3);
    add_background_object(create_tbwall11_2719(3296, 3200), 3);
    add_background_object(create_tbwall13_2718(3296, 3136), 3);
    add_background_object(create_tbsolidblack_2710(3424, 3200), 3);
    add_background_object(create_tbwall17_2727(3360, 3200), 3);
    add_background_object(create_tbwall21_2726(3360, 3136), 3);
    add_background_object(create_tbwall13_2718(3360, 3072), 3);
    add_background_object(create_tbsolidblack_2710(3424, 3328), 3);
    add_background_object(create_tbwall11_2719(3424, 3136), 3);
    add_background_object(create_tbwall11_2719(3488, 3136), 3);
    add_background_object(create_tbwall13_2718(3424, 3072), 3);
    add_background_object(create_tbwall13_2718(3488, 3072), 3);
    add_background_object(create_tbsolidblack_2710(3488, 2688), 3);
    add_background_object(create_tbwall15_2720(3488, 2816), 3);
    add_background_object(create_tbwall15_2720(3552, 2816), 3);
    add_background_object(create_tbsolidblack_2710(3552, 3200), 3);
    add_background_object(create_tbsolidblack_2710(3552, 3328), 3);
    add_background_object(create_tbwall11_2719(3552, 3136), 3);
    add_background_object(create_tbwall13_2718(3552, 3072), 3);
    add_background_object(create_tbwall13_2718(3616, 3072), 3);
    add_background_object(create_tbsolidblack_2710(3488, 2560), 3);
    add_background_object(create_tbwall19_2723(3616, 2816), 3);
    add_background_object(create_tbwall9_2716(3616, 2624), 3);
    add_background_object(create_tbwall9_2716(3616, 2688), 3);
    add_background_object(create_tbwall9_2716(3616, 2752), 3);
    add_background_object(create_tbwall9_2716(3616, 2560), 3);
    add_background_object(create_tbsolidblack_2710(3656, 3200), 3);
    add_background_object(create_tbsolidblack_2710(3776, 3200), 3);
    add_background_object(create_tbwall10_2717(3776, 2752), 3);
    add_background_object(create_tbwall10_2717(3776, 2688), 3);
    add_background_object(create_tbsolidblack_2710(3840, 2688), 3);
    add_background_object(create_tbwall22_2724(3776, 2816), 3);
    add_background_object(create_tbwall10_2717(3776, 2624), 3);
    add_background_object(create_tbwall10_2717(3776, 2560), 3);
    add_background_object(create_tbsolidblack_2710(3840, 2560), 3);
    add_background_object(create_tbsolidblack_2710(3840, 2432), 3);
    add_background_object(create_tbsolidblack_2710(3840, 2304), 3);
    add_background_object(create_tbsolidblack_2710(3840, 3200), 3);
    add_background_object(create_tbwall13_2718(3712, 3136), 3);
    add_background_object(create_tbwall13_2718(3680, 3136), 3);
    add_background_object(create_tbwall21_2726(2144, 2496), 3);
    add_background_object(create_tbwall11_2719(2208, 2496), 3);
    add_background_object(create_tbwall11_2719(2272, 2496), 3);
    add_background_object(create_tbwall6_2633(2248, 2240), 3);
    add_background_object(create_tbwall6_2633(2312, 2240), 3);
    add_background_object(create_tbwall6_2633(2376, 2240), 3);
    add_background_object(create_tbwall11_2719(2336, 2496), 3);
    add_background_object(create_tbwall11_2719(2400, 2496), 3);
    add_background_object(create_tbwall6_2633(2440, 2240), 3);
    add_background_object(create_tbwall20_2725(1760, 2304), 3);
    add_background_object(create_tbwall21_2726(1696, 2304), 3);
    add_background_object(create_tbwall10_2717(1696, 2432), 3);
    add_background_object(create_tbwall10_2717(1696, 2368), 3);
    add_background_object(create_tbwall11_2719(1504, 2496), 3);
    add_background_object(create_tbwall11_2719(1568, 2496), 3);
    add_background_object(create_tbwall11_2719(1632, 2496), 3);
    add_background_object(create_tbwall17_2727(1696, 2496), 3);
    add_background_object(create_tbwall11_2719(1440, 2496), 3);
    add_background_object(create_tbwall6_2633(1568, 2432), 3);
    add_background_object(create_tbwall6_2633(1632, 2432), 3);
    add_background_object(create_tbwall6_2633(1632, 2368), 3);
    add_background_object(create_tbsolidblack_2710(1824, 3520), 3);
    add_background_object(create_tbsolidblack_2710(1696, 3520), 3);
    add_background_object(create_tbsolidblack_2710(1568, 3520), 3);
    add_background_object(create_tbsolidblack_2710(2720, 3520), 3);
    add_background_object(create_tbsolidblack_2710(2848, 3520), 3);
    add_background_object(create_tbsolidblack_2710(2976, 3520), 3);
    add_background_object(create_tbsolidblack_2710(2208, 3584), 3);
    add_background_object(create_tbsolidblack_2710(1952, 3584), 3);
    add_background_object(create_tbsolidblack_2710(2080, 3584), 3);
    add_background_object(create_tbsolidblack_2710(2336, 3584), 3);
    add_background_object(create_tbsolidblack_2710(2464, 3584), 3);
    add_background_object(create_tbsolidblack_2710(2592, 3584), 3);
    add_background_object(create_tbsolidblack_2710(3040, 3392), 3);
    add_background_object(create_tbsolidblack_2710(3168, 3392), 3);
    add_background_object(create_tbsolidblack_2710(3296, 3392), 3);
    add_background_object(create_tbsolidblack_2710(3656, 3328), 3);
    add_background_object(create_tbsolidblack_2710(3776, 3328), 3);
    add_background_object(create_tbwall10_2717(3776, 2240), 3);
    add_background_object(create_tbwall12_2721(3840, 2240), 3);
    add_background_object(create_tbfloor2_2642(3528, 2000), 3);
    add_background_object(create_tbfloor21_2654(3744, 2256), 3);
    add_background_object(create_tbfloor1_2636(3400, 2256), 3);
    add_background_object(create_tbfloor1_2636(3144, 2256), 3);
    add_background_object(create_tbfloor2_2642(3208, 2000), 3);
    add_background_object(create_tbwall11_2719(2464, 2496), 3);
    add_background_object(create_tbwall11_2719(2528, 2496), 3);
    add_background_object(create_tbwall11_2719(2656, 2560), 3);
    add_background_object(create_tbwall11_2719(2720, 2560), 3);
    add_background_object(create_tbwall11_2719(2784, 2560), 3);
    add_background_object(create_tbwall11_2719(2848, 2560), 3);
    add_background_object(create_tbfloor1_2636(2888, 2256), 3);
    add_background_object(create_tbfloor2_2642(2888, 2000), 3);
    add_background_object(create_tbfloor2_2642(2568, 2000), 3);
    add_background_object(create_tbfloor16_2639(2824, 2000), 3);
    add_background_object(create_tbfloor16_2639(3144, 2000), 3);
    add_background_object(create_tbfloor16_2639(3464, 2000), 3);
    add_background_object(create_tbfloor16_2639(2512, 2000), 3);
    add_background_object(create_tbwall9_2716(3904, 3200), 3);
    add_background_object(create_tbsolidblack_2710(3904, 3392), 3);
    add_background_object(create_tbsolidblack_2710(4032, 3392), 3);
    add_background_object(create_tbwall12_2721(3904, 3328), 3);
    add_background_object(create_tbwall11_2719(3968, 3328), 3);
    add_background_object(create_tbwall11_2719(4032, 3328), 3);
    add_background_object(create_tbwall9_2716(3904, 3264), 3);
    add_background_object(create_tbsolidblack_2710(4160, 3392), 3);
    add_background_object(create_tbwall11_2719(4288, 3328), 3);
    add_background_object(create_tbsolidblack_2710(4288, 3392), 3);
    add_background_object(create_tbwall11_2719(4352, 3328), 3);
    add_background_object(create_tbsolidblack_2710(4416, 3392), 3);
    add_background_object(create_tbsolidblack_2710(4608, 3520), 3);
    add_background_object(create_tbsolidblack_2710(4672, 3648), 3);
    add_background_object(create_tbsolidblack_2710(4608, 3392), 3);
    add_background_object(create_tbwall11_2719(4608, 3392), 3);
    add_background_object(create_tbwall11_2719(4672, 3392), 3);
    add_background_object(create_tbwall13_2718(4416, 3072), 3);
    add_background_object(create_tbwall13_2718(4608, 3328), 3);
    add_background_object(create_tbwall13_2718(4672, 3328), 3);
    add_background_object(create_tbwall6_2633(4160, 2944), 3);
    add_background_object(create_tbwall6_2633(4160, 3008), 3);
    add_background_object(create_tbwall6_2633(4160, 3072), 3);
    add_background_object(create_tbwall20_2725(4736, 3392), 3);
    add_background_object(create_tbwall12_2721(4736, 3456), 3);
    add_background_object(create_tbwall11_2719(4800, 3456), 3);
    add_background_object(create_tbwall11_2719(4864, 3456), 3);
    add_background_object(create_tbwall11_2719(4928, 3456), 3);
    add_background_object(create_tbsolidblack_2710(4736, 3520), 3);
    add_background_object(create_tbsolidblack_2710(4864, 3520), 3);
    add_background_object(create_tbwall13_2718(4736, 3328), 3);
    add_background_object(create_tbwall8_2632(4800, 3136), 3);
    add_background_object(create_tbsolidblack_2710(4352, 2688), 3);
    add_background_object(create_tbsolidblack_2710(4352, 2560), 3);
    add_background_object(create_tbwall15_2720(4352, 2816), 3);
    add_background_object(create_tbwall15_2720(4416, 2816), 3);
    add_background_object(create_tbwall15_2720(4864, 3072), 3);
    add_background_object(create_tbwall15_2720(4928, 3072), 3);
    add_background_object(create_tbwall22_2724(4288, 2816), 3);
    add_background_object(create_tbwall6_2633(4160, 2880), 3);
    add_background_object(create_tbwall10_2717(4288, 2752), 3);
    add_background_object(create_tbwall15_2720(4160, 2624), 3);
    add_background_object(create_tbwall15_2720(4224, 2624), 3);
    add_background_object(create_tbwall23_2728(4288, 2624), 3);
    add_background_object(create_tbwall10_2717(4288, 2688), 3);
    add_background_object(create_tbwall6_2633(4160, 2816), 3);
    add_background_object(create_tbwall6_2633(4160, 2752), 3);
    add_background_object(create_tbwall13_2718(4800, 3328), 3);
    add_background_object(create_tbwall13_2718(4864, 3328), 3);
    add_background_object(create_tbwall13_2718(4928, 3328), 3);
    add_background_object(create_tbfloor1_2636(1536, 2240), 3);
    add_background_object(create_tbwall8_2632(0, 2080), 3);
    add_background_object(create_tbwall6_2633(0, 2048), 3);
    add_background_object(create_tbfloor2_2642(0, 1984), 3);
    add_background_object(create_tbfloor1_2636(256, 2240), 3);
    add_background_object(create_tbfloor2_2642(256, 1984), 3);
    add_background_object(create_tbsyntaxpanel2_2634(400, 2056), 3);
    add_background_object(create_tbfloor21_2654(512, 2240), 3);
    add_background_object(create_tbfloor20_2637(640, 2240), 3);
    add_background_object(create_tbfloor19_2635(520, 2456), 3);
    add_background_object(create_tbfloor19_2635(640, 2456), 3);
    add_background_object(create_backdrop36_2623(544, 2240), 3);
    add_background_object(create_tbfloor19_2635(520, 2264), 3);
    add_background_object(create_tbfloor19_2635(640, 2264), 3);
    add_background_object(create_tbfloor20_2637(520, 2560), 3);
    add_background_object(create_tbfloor3_2656(560, 2560), 3);
    add_background_object(create_tbfloor21_2654(632, 2560), 3);
    add_background_object(create_tbfloor19_2635(640, 2520), 3);
    add_background_object(create_tbfloor19_2635(520, 2520), 3);
    add_background_object(create_tbfloor19_2635(520, 2328), 3);
    add_background_object(create_tbfloor19_2635(640, 2328), 3);
    add_background_object(create_tbfloor19_2635(640, 2392), 3);
    add_background_object(create_tbfloor19_2635(520, 2392), 3);
    add_background_object(create_tbfloor3_2656(672, 2240), 3);
    add_background_object(create_tbfloor2_2642(512, 1984), 3);
    add_background_object(create_tbfloor2_2642(768, 1984), 3);
    add_background_object(create_tbfloor1_2636(768, 2240), 3);
    add_background_object(create_tbwall6_2633(704, 2176), 3);
    add_background_object(create_tbwall6_2633(768, 2176), 3);
    add_background_object(create_tbwall6_2633(896, 2048), 3);
    add_background_object(create_tbwall6_2633(960, 2048), 3);
    add_background_object(create_tbfloor4_2643(1024, 2208), 3);
    add_background_object(create_tbfloor3_2656(720, 2240), 3);
    add_background_object(create_tbfloor6_2649(1024, 1960), 3);
    add_background_object(create_tbfloor5_2647(1152, 2176), 3);
    add_background_object(create_tbfloor7_2645(1152, 1928), 3);
    add_background_object(create_tbfloor12_2648(1280, 2176), 3);
    add_background_object(create_tbfloor15_2646(1280, 1928), 3);
    add_background_object(create_tbfloor13_2650(1408, 1960), 3);
    add_background_object(create_tbfloor10_2644(1408, 2208), 3);
    add_background_object(create_tbfloor17_2638(1536, 2080), 3);
    add_background_object(create_tbwall21_2726(1376, 2496), 3);
    add_background_object(create_tbwall10_2717(1376, 2624), 3);
    add_background_object(create_tbwall10_2717(1376, 2560), 3);
    add_background_object(create_tbwall10_2717(1376, 2752), 3);
    add_background_object(create_tbwall10_2717(1376, 2688), 3);
    add_background_object(create_tbwall10_2717(1376, 2880), 3);
    add_background_object(create_tbwall10_2717(1376, 2816), 3);
    add_background_object(create_tbwall10_2717(1376, 3008), 3);
    add_background_object(create_tbwall10_2717(1376, 2944), 3);
    add_background_object(create_tbwall10_2717(1376, 3136), 3);
    add_background_object(create_tbwall10_2717(1376, 3072), 3);
    add_background_object(create_tbwall10_2717(1376, 3264), 3);
    add_background_object(create_tbwall10_2717(1376, 3200), 3);
    add_background_object(create_tbwall10_2717(1376, 3392), 3);
    add_background_object(create_tbwall10_2717(1376, 3328), 3);
    add_background_object(create_tbwall10_2717(1376, 3520), 3);
    add_background_object(create_tbwall10_2717(1376, 3456), 3);
    add_background_object(create_tbsolidblack_2710(1440, 3584), 3);
    add_background_object(create_tbwall10_2717(1376, 3648), 3);
    add_background_object(create_tbwall10_2717(1376, 3584), 3);
    add_background_object(create_tbwall22_2724(1376, 3712), 3);
    add_background_object(create_tbwall15_2720(1440, 3712), 3);
    add_background_object(create_tbsolidblack_2710(1824, 3584), 3);
    add_background_object(create_tbsolidblack_2710(1696, 3584), 3);
    add_background_object(create_tbsolidblack_2710(1568, 3584), 3);
    add_background_object(create_tbwall15_2720(1504, 3712), 3);
    add_background_object(create_tbwall15_2720(1568, 3712), 3);
    add_background_object(create_tbwall15_2720(1632, 3712), 3);
    add_background_object(create_tbwall15_2720(1696, 3712), 3);
    add_background_object(create_tbwall15_2720(1760, 3712), 3);
    add_background_object(create_tbwall15_2720(1824, 3712), 3);
    add_background_object(create_tbwall15_2720(1888, 3712), 3);
    add_background_object(create_tbwall15_2720(1952, 3712), 3);
    add_background_object(create_tbwall15_2720(2016, 3712), 3);
    add_background_object(create_tbwall15_2720(2080, 3712), 3);
    add_background_object(create_tbwall15_2720(2144, 3712), 3);
    add_background_object(create_tbwall15_2720(2208, 3712), 3);
    add_background_object(create_tbwall15_2720(2272, 3712), 3);
    add_background_object(create_tbsolidblack_2710(4032, 3520), 3);
    add_background_object(create_tbsolidblack_2710(4160, 3520), 3);
    add_background_object(create_tbsolidblack_2710(3904, 3520), 3);
    add_background_object(create_tbsolidblack_2710(4288, 3520), 3);
    add_background_object(create_tbwall11_2719(4160, 3392), 3);
    add_background_object(create_tbwall20_2725(4096, 3328), 3);
    add_background_object(create_tbwall21_2726(4224, 3328), 3);
    add_background_object(create_tbwall17_2727(4224, 3392), 3);
    add_background_object(create_tbwall12_2721(4096, 3392), 3);
    add_background_object(create_tbwall13_2718(4160, 3328), 3);
    add_background_object(create_tbwall19_2723(4608, 2944), 3);
    add_background_object(create_tbwall9_2716(4608, 2880), 3);
    add_background_object(create_tbwall22_2724(4800, 3072), 3);
    add_background_object(create_tbwall9_2716(4608, 2816), 3);
    add_background_object(create_tbwall21_2726(4800, 2944), 3);
    add_background_object(create_tbsolidblack_2710(3104, 2560), 3);
    add_background_object(create_tbsolidblack_2710(3232, 2560), 3);
    add_background_object(create_tbsolidblack_2710(3360, 2560), 3);
    add_background_object(create_tbwall20_2725(4864, 2944), 3);
    add_background_object(create_tbwall12_2721(4864, 3008), 3);
    add_background_object(create_tbwall10_2717(4800, 3008), 3);
    add_background_object(create_tbwall11_2719(4928, 3008), 3);
    add_background_object(create_tbwall15_2720(4992, 3072), 3);
    add_background_object(create_tbwall11_2719(4992, 3008), 3);
    add_background_object(create_tbwall15_2720(5056, 3072), 3);
    add_background_object(create_tbwall11_2719(5056, 3008), 3);
    add_background_object(create_tbwall15_2720(5120, 3072), 3);
    add_background_object(create_tbwall11_2719(5120, 3008), 3);
    add_background_object(create_tbwall15_2720(5184, 3072), 3);
    add_background_object(create_tbwall11_2719(5184, 3008), 3);
    add_background_object(create_tbwall13_2718(4992, 3328), 3);
    add_background_object(create_tbwall13_2718(5056, 3328), 3);
    add_background_object(create_tbwall11_2719(5056, 3456), 3);
    add_background_object(create_tbsolidblack_2710(4992, 3520), 3);
    add_background_object(create_tbsolidblack_2710(4800, 3648), 3);
    add_background_object(create_tbsolidblack_2710(4928, 3648), 3);
    add_background_object(create_tbsolidblack_2710(4416, 3520), 3);
    add_background_object(create_tbwall8_2632(4992, 3136), 3);
    add_background_object(create_tbwall8_2632(5184, 3136), 3);
    add_background_object(create_tbwall15_2720(5248, 3072), 3);
    add_background_object(create_tbwall15_2720(5312, 3072), 3);
    add_background_object(create_tbwall11_2719(5120, 3456), 3);
    add_background_object(create_tbsolidblack_2710(5120, 3520), 3);
    add_background_object(create_tbwall13_2718(5120, 3328), 3);
    add_background_object(create_tbwall13_2718(5184, 3328), 3);
    add_background_object(create_tbsolidblack_2710(5248, 3520), 3);
    add_background_object(create_tbsolidblack_2710(5056, 3648), 3);
    add_background_object(create_tbsolidblack_2710(5184, 3648), 3);
    add_background_object(create_tbwall11_2719(4992, 3456), 3);
    add_background_object(create_tbwall11_2719(5184, 3456), 3);
    add_background_object(create_tbwall9_2716(4608, 2752), 3);
    add_background_object(create_tbwall9_2716(4608, 2688), 3);
    add_background_object(create_tbwall15_2720(4672, 2624), 3);
    add_background_object(create_tbwall15_2720(4736, 2624), 3);
    add_background_object(create_tbwall16_2722(4608, 2624), 3);
    add_background_object(create_tbwall11_2719(4672, 2496), 3);
    add_background_object(create_tbwall11_2719(4736, 2496), 3);
    add_background_object(create_tbwall15_2720(4800, 2624), 3);
    add_background_object(create_tbwall15_2720(4864, 2624), 3);
    add_background_object(create_tbwall11_2719(4800, 2496), 3);
    add_background_object(create_tbwall11_2719(4864, 2496), 3);
    add_background_object(create_tbwall15_2720(4928, 2624), 3);
    add_background_object(create_tbwall15_2720(4992, 2624), 3);
    add_background_object(create_tbwall11_2719(4928, 2496), 3);
    add_background_object(create_tbwall11_2719(4992, 2496), 3);
    add_background_object(create_tbwall15_2720(5056, 2624), 3);
    add_background_object(create_tbwall15_2720(5120, 2624), 3);
    add_background_object(create_tbwall15_2720(5184, 2624), 3);
    add_background_object(create_tbladder_2658(4760, 3136), 3);
    add_background_object(create_tbladder_2658(4760, 3168), 3);
    add_background_object(create_tbladder_2658(4760, 3072), 3);
    add_background_object(create_tbladder_2658(4760, 3104), 3);
    add_background_object(create_tbladder_2658(4760, 3008), 3);
    add_background_object(create_tbladder_2658(4760, 3040), 3);
    add_background_object(create_tbladder_2658(4760, 2944), 3);
    add_background_object(create_tbladder_2658(4760, 2976), 3);
    add_background_object(create_tbladder_2658(4760, 2880), 3);
    add_background_object(create_tbladder_2658(4760, 2912), 3);
    add_background_object(create_tbwall12_2721(5312, 3520), 3);
    add_background_object(create_tbwall17_2727(5248, 3456), 3);
    add_background_object(create_tbwall10_2717(5248, 3392), 3);
    add_background_object(create_tbwall9_2716(5312, 3456), 3);
    add_background_object(create_tbwall10_2717(5248, 3328), 3);
    add_background_object(create_tbwall9_2716(5312, 3328), 3);
    add_background_object(create_tbwall21_2726(5248, 3264), 3);
    add_background_object(create_tbwall20_2725(5312, 3264), 3);
    add_background_object(create_tbwall11_2719(5376, 3520), 3);
    add_background_object(create_tbwall20_2725(5440, 3520), 3);
    add_background_object(create_tbwall12_2721(5440, 3584), 3);
    add_background_object(create_tbwall11_2719(5568, 3584), 3);
    add_background_object(create_tbwall11_2719(5632, 3584), 3);
    add_background_object(create_tbwall11_2719(5504, 3584), 3);
    add_background_object(create_tbwall11_2719(5696, 3584), 3);
    add_background_object(create_tbsolidblack_2710(5312, 3648), 3);
    add_background_object(create_tbsolidblack_2710(5440, 3648), 3);
    add_background_object(create_tbwall13_2718(5376, 3456), 3);
    add_background_object(create_tbwall13_2718(5440, 3456), 3);
    add_background_object(create_tbsolidblack_2710(5568, 3648), 3);
    add_background_object(create_tbwall9_2716(5312, 3392), 3);
    add_background_object(create_tbwall13_2718(5504, 3456), 3);
    add_background_object(create_tbwall13_2718(5568, 3456), 3);
    add_background_object(create_tbwall13_2718(5632, 3456), 3);
    add_background_object(create_tbwall13_2718(5696, 3456), 3);
    add_background_object(create_tbsolidblack_2710(5696, 3648), 3);
    add_background_object(create_tbwall13_2718(5760, 3456), 3);
    add_background_object(create_tbwall8_2632(5504, 3264), 3);
    add_background_object(create_tbwall21_2726(5568, 3136), 3);
    add_background_object(create_tbwall22_2724(5568, 3200), 3);
    add_background_object(create_tbwall6_2633(5504, 3200), 3);
    add_background_object(create_tbwall19_2723(5376, 3072), 3);
    add_background_object(create_tbwall20_2725(5376, 3008), 3);
    add_background_object(create_tbwall12_2721(5312, 3008), 3);
    add_background_object(create_tbwall17_2727(5248, 3008), 3);
    add_background_object(create_tbwall10_2717(5248, 2944), 3);
    add_background_object(create_tbwall21_2726(5248, 2880), 3);
    add_background_object(create_tbwall20_2725(5312, 2880), 3);
    add_background_object(create_tbwall9_2716(5312, 2944), 3);
    add_background_object(create_tbwall15_2720(5632, 3200), 3);
    add_background_object(create_tbwall11_2719(5632, 3136), 3);
    add_background_object(create_tbwall15_2720(5696, 3200), 3);
    add_background_object(create_tbwall11_2719(5696, 3136), 3);
    add_background_object(create_tbwall19_2723(5760, 3200), 3);
    add_background_object(create_tbwall20_2725(5760, 3136), 3);
    add_background_object(create_tbwall8_2632(5568, 3264), 3);
    add_background_object(create_tbwall8_2632(5632, 3264), 3);
    add_background_object(create_tbwall8_2632(5696, 3264), 3);
    add_background_object(create_tbwall17_2727(5760, 3584), 3);
    add_background_object(create_tbwall21_2726(5760, 3520), 3);
    add_background_object(create_tbsolidblack_2710(5824, 3584), 3);
    add_background_object(create_tbwall11_2719(5824, 3520), 3);
    add_background_object(create_tbwall13_2718(5824, 3456), 3);
    add_background_object(create_tbwall13_2718(5888, 3456), 3);
    add_background_object(create_tbsolidblack_2710(5824, 3712), 3);
    add_background_object(create_tbwall6_2633(5760, 3264), 3);
    add_background_object(create_tbsolidblack_2710(5952, 3584), 3);
    add_background_object(create_tbsolidblack_2710(5952, 3712), 3);
    add_background_object(create_tbsolidblack_2710(6080, 3584), 3);
    add_background_object(create_tbsolidblack_2710(6080, 3712), 3);
    add_background_object(create_tbsolidblack_2710(6208, 3712), 3);
    add_background_object(create_tbsolidblack_2710(6656, 3648), 3);
    add_background_object(create_tbwall10_2717(6080, 3456), 3);
    add_background_object(create_tbwall10_2717(6080, 3392), 3);
    add_background_object(create_tbwall10_2717(6080, 3328), 3);
    add_background_object(create_tbwall10_2717(6080, 3264), 3);
    add_background_object(create_tbsolidblack_2710(6144, 3264), 3);
    add_background_object(create_tbsolidblack_2710(6272, 3264), 3);
    add_background_object(create_tbwall21_2726(6080, 3200), 3);
    add_background_object(create_tblongrailing2_2711(5848, 2976), 3);
    add_background_object(create_tblongrailing3_2712(6048, 2976), 3);
    add_background_object(create_tblongrailing_2729(5856, 3024), 3);
    add_background_object(create_tblongrailing_2729(5920, 3024), 3);
    add_background_object(create_tblongrailing_2729(5984, 3024), 3);
    add_background_object(create_tbsolidblack_2710(4480, 3392), 3);
    add_background_object(create_tbsolidblack_2710(4480, 3520), 3);
    add_background_object(create_tbsolidblack_2710(4544, 3648), 3);
    add_background_object(create_tbwall6_2633(4416, 3136), 3);
    add_background_object(create_tbwall6_2633(4416, 3200), 3);
    add_background_object(create_tbwall6_2633(4416, 3264), 3);
    add_background_object(create_tbwall11_2719(4416, 3328), 3);
    add_background_object(create_tbwall11_2719(4480, 3328), 3);
    add_background_object(create_tbwall20_2725(4544, 3328), 3);
    add_background_object(create_tbwall12_2721(4544, 3392), 3);
    add_background_object(create_tbwall22_2724(4544, 2944), 3);
    add_background_object(create_tbwall10_2717(4544, 2880), 3);
    add_background_object(create_tbwall23_2728(4544, 2816), 3);
    add_background_object(create_tbwall15_2720(4480, 2816), 3);
    add_background_object(create_tbsolidblack_2710(4480, 2688), 3);
    add_background_object(create_tbsolidblack_2710(4480, 2560), 3);
    add_background_object(create_tbwall11_2719(4544, 2240), 3);
    add_background_object(create_tbwall20_2725(4608, 2240), 3);
    add_background_object(create_tblongrailing2_2711(4544, 3064), 3);
    add_background_object(create_tblongrailing3_2712(4664, 3064), 3);
    add_background_object(create_tblongrailing_2729(4552, 3112), 3);
    add_background_object(create_tblongrailing_2729(4600, 3112), 3);
    add_background_object(create_tbwall8_2632(4864, 2880), 3);
    add_background_object(create_tbwall6_2633(4800, 2880), 3);
    add_background_object(create_tbwall8_2632(4864, 2688), 3);
    add_background_object(create_tbwall22_2724(5696, 2816), 3);
    add_background_object(create_tbwall15_2720(5824, 2816), 3);
    add_background_object(create_tbwall15_2720(5888, 2816), 3);
    add_background_object(create_tblongrailing3_2712(6048, 2928), 3);
    add_background_object(create_tblongrailing2_2711(5848, 2928), 3);
    add_background_object(create_tblongrailing3_2712(6048, 2880), 3);
    add_background_object(create_tblongrailing2_2711(5848, 2880), 3);
    add_background_object(create_tbwall15_2720(5952, 2816), 3);
    add_background_object(create_tbwall15_2720(6016, 2816), 3);
    add_background_object(create_tbwall15_2720(5760, 2816), 3);
    add_background_object(create_tbwall10_2717(5696, 2752), 3);
    add_background_object(create_tbwall10_2717(5696, 2688), 3);
    add_background_object(create_tbsolidblack_2710(5760, 2688), 3);
    add_background_object(create_tbsolidblack_2710(5888, 2688), 3);
    add_background_object(create_tbwall9_2716(6016, 2688), 3);
    add_background_object(create_tbwall10_2717(5696, 2624), 3);
    add_background_object(create_tbsolidblack_2710(5760, 2560), 3);
    add_background_object(create_tbsolidblack_2710(5888, 2560), 3);
    add_background_object(create_tbwall9_2716(6016, 2624), 3);
    add_background_object(create_tbwall9_2716(6016, 2560), 3);
    add_background_object(create_tbwall11_2719(6144, 3200), 3);
    add_background_object(create_tbwall11_2719(6208, 3200), 3);
    add_background_object(create_tbwall11_2719(6272, 3200), 3);
    add_background_object(create_tbwall22_2724(6144, 2944), 3);
    add_background_object(create_tbwall23_2728(6144, 2880), 3);
    add_background_object(create_tbwall15_2720(6208, 2944), 3);
    add_background_object(create_tbwall15_2720(6272, 2944), 3);
    add_background_object(create_tbwall12_2721(6016, 2752), 3);
    add_background_object(create_tbwall11_2719(6080, 2752), 3);
    add_background_object(create_tbsolidblack_2710(6528, 3648), 3);
    add_background_object(create_tbwall11_2719(6528, 3584), 3);
    add_background_object(create_tbsolidblack_2710(6592, 3072), 3);
    add_background_object(create_tbwall20_2725(6720, 3648), 3);
    add_background_object(create_tbwall12_2721(6720, 3712), 3);
    add_background_object(create_tbwall13_2718(6720, 3584), 3);
    add_background_object(create_tbwall13_2718(6784, 3584), 3);
    add_background_object(create_tbwall11_2719(6784, 3712), 3);
    add_background_object(create_tbwall11_2719(6848, 3712), 3);
    add_background_object(create_tbwall20_2725(6656, 3584), 3);
    add_background_object(create_tbwall12_2721(6656, 3648), 3);
    add_background_object(create_tbwall13_2718(6848, 3584), 3);
    add_background_object(create_tbsolidblack_2710(6592, 3200), 3);
    add_background_object(create_tbwall15_2720(6720, 3328), 3);
    add_background_object(create_tbsolidblack_2710(6592, 3904), 3);
    add_background_object(create_tbsolidblack_2710(6592, 3776), 3);
    add_background_object(create_tbsolidblack_2710(6720, 3904), 3);
    add_background_object(create_tbsolidblack_2710(6720, 3776), 3);
    add_background_object(create_tbsolidblack_2710(6848, 3904), 3);
    add_background_object(create_tbsolidblack_2710(6848, 3776), 3);
    add_background_object(create_tbwall11_2719(6912, 3712), 3);
    add_background_object(create_tbwall13_2718(6912, 3584), 3);
    add_background_object(create_tbwall11_2719(6976, 3712), 3);
    add_background_object(create_tbwall13_2718(6976, 3584), 3);
    add_background_object(create_tbsolidblack_2710(6976, 3904), 3);
    add_background_object(create_tbsolidblack_2710(6976, 3776), 3);
    add_background_object(create_tbwall11_2719(7040, 3712), 3);
    add_background_object(create_tbwall13_2718(7040, 3584), 3);
    add_background_object(create_tbwall11_2719(7104, 3712), 3);
    add_background_object(create_tbwall13_2718(7104, 3584), 3);
    add_background_object(create_tbsolidblack_2710(7104, 3904), 3);
    add_background_object(create_tbsolidblack_2710(7104, 3776), 3);
    add_background_object(create_tbsolidblack_2710(7232, 3776), 3);
    add_background_object(create_tbsolidblack_2710(7232, 3904), 3);
    add_background_object(create_tbwall17_2727(7168, 3712), 3);
    add_background_object(create_tbsolidblack_2710(7232, 3648), 3);
    add_background_object(create_tbsolidblack_2710(7232, 3520), 3);
    add_background_object(create_tbwall10_2717(7168, 3648), 3);
    add_background_object(create_tbwall10_2717(7168, 3584), 3);
    add_background_object(create_tbwall10_2717(7168, 3520), 3);
    add_background_object(create_tbsolidblack_2710(7360, 3392), 3);
    add_background_object(create_tbwall10_2717(7296, 3392), 3);
    add_background_object(create_tbwall19_2723(6848, 3328), 3);
    add_background_object(create_tbwall20_2725(6784, 3136), 3);
    add_background_object(create_tbsolidblack_2710(7360, 3776), 3);
    add_background_object(create_tbsolidblack_2710(7360, 3904), 3);
    add_background_object(create_tbsolidblack_2710(7360, 3648), 3);
    add_background_object(create_tbsolidblack_2710(7360, 3520), 3);
    add_background_object(create_tbsolidblack_2710(7488, 3392), 3);
    add_background_object(create_tbsolidblack_2710(7360, 3264), 3);
    add_background_object(create_tbwall10_2717(7296, 3328), 3);
    add_background_object(create_tbwall10_2717(7296, 3264), 3);
    add_background_object(create_tbsolidblack_2710(7488, 3264), 3);
    add_background_object(create_tbwall19_2723(5248, 2624), 3);
    add_background_object(create_tbwall16_2722(5248, 2560), 3);
    add_background_object(create_tbwall15_2720(5504, 2560), 3);
    add_background_object(create_tbwall15_2720(5568, 2560), 3);
    add_background_object(create_tbwall23_2728(5696, 2560), 3);
    add_background_object(create_tbwall15_2720(5632, 2560), 3);
    add_background_object(create_tbwall15_2720(5312, 2560), 3);
    add_background_object(create_tbwall15_2720(5376, 2560), 3);
    add_background_object(create_tbwall15_2720(5440, 2560), 3);
    add_background_object(create_tbsolidblack_2710(5120, 2432), 3);
    add_background_object(create_tbwall17_2727(5056, 2496), 3);
    add_background_object(create_tbwall10_2717(5056, 2432), 3);
    add_background_object(create_tbwall21_2726(5056, 2368), 3);
    add_background_object(create_tbwall11_2719(5184, 2368), 3);
    add_background_object(create_tbsolidblack_2710(5248, 2432), 3);
    add_background_object(create_tbwall11_2719(5248, 2368), 3);
    add_background_object(create_tbwall11_2719(5312, 2368), 3);
    add_background_object(create_tbsolidblack_2710(5376, 2432), 3);
    add_background_object(create_tbwall11_2719(5376, 2368), 3);
    add_background_object(create_tbwall11_2719(5440, 2368), 3);
    add_background_object(create_tbsolidblack_2710(5504, 2432), 3);
    add_background_object(create_tbwall11_2719(5504, 2368), 3);
    add_background_object(create_tbwall11_2719(5568, 2368), 3);
    add_background_object(create_tbsolidblack_2710(5632, 2432), 3);
    add_background_object(create_tbwall11_2719(5632, 2368), 3);
    add_background_object(create_tbwall11_2719(5696, 2368), 3);
    add_background_object(create_tbsolidblack_2710(5760, 2432), 3);
    add_background_object(create_tbwall11_2719(5760, 2368), 3);
    add_background_object(create_tbwall11_2719(5824, 2368), 3);
    add_background_object(create_tbsolidblack_2710(5888, 2432), 3);
    add_background_object(create_tbwall11_2719(5888, 2368), 3);
    add_background_object(create_tbwall11_2719(5952, 2368), 3);
    add_background_object(create_tbsolidblack_2710(6016, 2432), 3);
    add_background_object(create_tbwall11_2719(6016, 2368), 3);
    add_background_object(create_tbwall11_2719(6080, 2368), 3);
    add_background_object(create_tbwall9_2716(6144, 2432), 3);
    add_background_object(create_tbwall20_2725(6144, 2368), 3);
    add_background_object(create_tbsolidblack_2710(7488, 3776), 3);
    add_background_object(create_tbsolidblack_2710(7488, 3648), 3);
    add_background_object(create_tbsolidblack_2710(7488, 3520), 3);
    add_background_object(create_tbwall21_2726(7168, 3456), 3);
    add_background_object(create_tbwall11_2719(7232, 3456), 3);
    add_background_object(create_tbwall17_2727(7296, 3456), 3);
    add_background_object(create_tbwall8_2632(6976, 3008), 3);
    add_background_object(create_tbwall8_2632(7040, 3008), 3);
    add_background_object(create_tbwall15_2720(6976, 2944), 3);
    add_background_object(create_tbwall15_2720(7040, 2944), 3);
    add_background_object(create_tbsolidblack_2710(7360, 3136), 3);
    add_background_object(create_tbwall10_2717(7296, 3200), 3);
    add_background_object(create_tbwall10_2717(7296, 3136), 3);
    add_background_object(create_tbsolidblack_2710(7488, 3136), 3);
    add_background_object(create_tbsolidblack_2710(7360, 3008), 3);
    add_background_object(create_tbwall10_2717(7296, 3072), 3);
    add_background_object(create_tbwall10_2717(7296, 3008), 3);
    add_background_object(create_tbsolidblack_2710(7488, 3008), 3);
    add_background_object(create_tbwall15_2720(7168, 2944), 3);
    add_background_object(create_tbwall15_2720(7232, 2944), 3);
    add_background_object(create_tbwall23_2728(7296, 2944), 3);
    add_background_object(create_tbwall15_2720(7104, 2944), 3);
    add_background_object(create_tbsolidblack_2710(7360, 2880), 3);
    add_background_object(create_tbsolidblack_2710(7488, 2880), 3);
    add_background_object(create_tbsolidblack_2710(7104, 2816), 3);
    add_background_object(create_tbsolidblack_2710(7232, 2816), 3);
    add_background_object(create_tbsolidblack_2710(6976, 2816), 3);
    add_background_object(create_tbwall9_2716(6784, 3200), 3);
    add_background_object(create_tbwall22_2724(6912, 2944), 3);
    add_background_object(create_tbwall10_2717(6912, 2880), 3);
    add_background_object(create_tbwall10_2717(6912, 2816), 3);
    add_background_object(create_tbwall15_2720(6784, 3328), 3);
    add_background_object(create_tbwall12_2721(6784, 3264), 3);
    add_background_object(create_tbwall20_2725(6848, 3264), 3);
    add_background_object(create_tbwall20_2725(6144, 2752), 3);
    add_background_object(create_tbwall12_2721(6144, 2816), 3);
    add_background_object(create_tbwall11_2719(6208, 2816), 3);
    add_background_object(create_tbwall11_2719(6272, 2816), 3);
    add_background_object(create_tbwall16_2722(6016, 2496), 3);
    add_background_object(create_tbwall15_2720(6080, 2496), 3);
    add_background_object(create_tbwall19_2723(6144, 2496), 3);
    add_background_object(create_tbsolidblack_2710(6976, 2688), 3);
    add_background_object(create_tbwall10_2717(6912, 2752), 3);
    add_background_object(create_tbwall10_2717(6912, 2688), 3);
    add_background_object(create_tbsolidblack_2710(6976, 2560), 3);
    add_background_object(create_tbwall10_2717(6912, 2624), 3);
    add_background_object(create_tbwall10_2717(6912, 2560), 3);
    add_background_object(create_tbsolidblack_2710(6976, 2432), 3);
    add_background_object(create_tbsolidblack_2710(6848, 2368), 3);
    add_background_object(create_tbfloor4_2643(2632, 2288), 3);
    add_background_object(create_tbfloor5_2647(2760, 2256), 3);
    add_background_object(create_tbfloor3_2656(2576, 2320), 3);
    add_background_object(create_tbfloor3_2656(2528, 2320), 3);
    add_background_object(create_tbwall11_2719(2912, 2560), 3);
    add_background_object(create_tbwall11_2719(2976, 2560), 3);
    add_background_object(create_tbwall11_2719(3040, 2560), 3);
    add_background_object(create_tbwall11_2719(3104, 2560), 3);
    add_background_object(create_tbwall11_2719(3168, 2560), 3);
    add_background_object(create_tbwall11_2719(3232, 2560), 3);
    add_background_object(create_tbwall11_2719(3296, 2560), 3);
    add_background_object(create_tbwall11_2719(3360, 2560), 3);
    add_background_object(create_tbwall11_2719(3424, 2560), 3);
    add_background_object(create_tbwall11_2719(3488, 2560), 3);
    add_background_object(create_tbwall20_2725(3616, 2496), 3);
    add_background_object(create_tbfloor3_2656(3640, 2256), 3);
    add_background_object(create_tbwall20_2725(3840, 2176), 3);
    add_background_object(create_tbwall21_2726(3776, 2176), 3);
    add_background_object(create_tbfloor2_2642(2176, 2080), 3);
    add_background_object(create_tbfloor16_2639(2464, 2000), 3);
    add_background_object(create_tbfloor18_2653(2424, 2080), 3);
    add_background_object(create_tbfloor19_2635(2432, 2056), 3);
    add_background_object(create_tbfloor17_2638(2432, 2000), 3);
    add_background_object(create_tbwall17_2727(3552, 2560), 3);
    add_background_object(create_tbwall21_2726(3552, 2496), 3);
    add_background_object(create_tbwall20_2725(2592, 2496), 3);
    add_background_object(create_tbwall12_2721(2592, 2560), 3);
    add_background_object(create_tbfloor3_2656(3688, 2256), 3);
    add_background_object(create_tbwall15_2720(6784, 2496), 3);
    add_background_object(create_tbwall15_2720(6848, 2496), 3);
    add_background_object(create_tbwall23_2728(6912, 2496), 3);
    add_background_object(create_tbsolidblack_2710(6720, 2368), 3);
    add_background_object(create_tbwall15_2720(6720, 2496), 3);
    add_background_object(create_tbwall15_2720(6656, 2496), 3);
    add_background_object(create_tbsolidblack_2710(6592, 2368), 3);
    add_background_object(create_tbwall15_2720(6592, 2496), 3);
    add_background_object(create_tbwall15_2720(6528, 2496), 3);
    add_background_object(create_tbwall15_2720(6336, 2944), 3);
    add_background_object(create_tbwall15_2720(6400, 2944), 3);
    add_background_object(create_tbwall15_2720(6464, 2944), 3);
    add_background_object(create_tbwall22_2724(6528, 3392), 3);
    add_background_object(create_tbwall10_2717(6528, 3264), 3);
    add_background_object(create_tbwall20_2725(6336, 3200), 3);
    add_background_object(create_tbwall9_2716(6336, 3264), 3);
    add_background_object(create_tbwall10_2717(6528, 3200), 3);
    add_background_object(create_tbwall10_2717(6528, 3136), 3);
    add_background_object(create_tbwall10_2717(6528, 3072), 3);
    add_background_object(create_tbwall10_2717(6528, 3008), 3);
    add_background_object(create_tbwall23_2728(6528, 2944), 3);
    add_background_object(create_tbwall11_2719(6336, 2816), 3);
    add_background_object(create_tbwall11_2719(6528, 2752), 3);
    add_background_object(create_tbwall20_2725(6592, 2752), 3);
    add_background_object(create_tbwall9_2716(6592, 2944), 3);
    add_background_object(create_tbwall12_2721(6592, 3008), 3);
    add_background_object(create_tbwall9_2716(6144, 3456), 3);
    add_background_object(create_tbwall9_2716(6144, 3392), 3);
    add_background_object(create_tbwall9_2716(6144, 3520), 3);
    add_background_object(create_tbwall11_2719(6464, 3584), 3);
    add_background_object(create_tbwall11_2719(6400, 3584), 3);
    add_background_object(create_tbsolidblack_2710(6336, 3648), 3);
    add_background_object(create_tbsolidblack_2710(6400, 3648), 3);
    add_background_object(create_tbsolidblack_2710(6464, 3776), 3);
    add_background_object(create_tbsolidblack_2710(6336, 3776), 3);
    add_background_object(create_tbsolidblack_2710(6208, 3840), 3);
    add_background_object(create_tbswitchpadright_2713(6608, 3552), 3);
    add_background_object(create_tbswitchpadfloor_2714(6624, 3552), 3);
    add_background_object(create_tbwall11_2719(6592, 3584), 3);
    add_background_object(create_tbwall20_2725(6656, 3008), 3);
    add_background_object(create_tbwall12_2721(6656, 3072), 3);
    add_background_object(create_tbwall20_2725(6720, 3072), 3);
    add_background_object(create_tbwall12_2721(6720, 3136), 3);
    add_background_object(create_tbwall15_2720(6656, 3328), 3);
    add_background_object(create_tbsolidblack_2710(6464, 3904), 3);
    add_background_object(create_tbwall15_2720(6464, 2496), 3);
    add_background_object(create_tbsolidblack_2710(6464, 2368), 3);
    add_background_object(create_tbwall11_2719(6464, 2752), 3);
    add_background_object(create_tbwall9_2716(6592, 2880), 3);
    add_background_object(create_tbsolidblack_2710(3776, 3456), 3);
    add_background_object(create_tbsolidblack_2710(3648, 3456), 3);
    add_background_object(create_tbwall11_2719(3616, 3136), 3);
    add_background_object(create_tbwall11_2719(3776, 3136), 3);
    add_background_object(create_tbwall16_2722(6144, 3328), 3);
    add_background_object(create_tbwall19_2723(6336, 3392), 3);
    add_background_object(create_tbwall15_2720(6208, 3328), 3);
    add_background_object(create_tbwall9_2716(6144, 3584), 3);
    add_background_object(create_tbwall21_2726(6272, 3584), 3);
    add_background_object(create_tbwall11_2719(6336, 3584), 3);
    add_background_object(create_tbsolidblack_2710(6080, 3840), 3);
    add_background_object(create_tbwall17_2727(6272, 3712), 3);
    add_background_object(create_tbwall11_2719(6208, 3712), 3);
    add_background_object(create_tbwall12_2721(6144, 3712), 3);
    add_background_object(create_tbwall9_2716(6144, 3648), 3);
    add_background_object(create_tbwall10_2717(6272, 3648), 3);
    add_background_object(create_tbwall13_2718(6208, 3584), 3);
    add_background_object(create_tbwall8_2632(6208, 3392), 3);
    add_background_object(create_tbwall9_2716(6336, 3328), 3);
    add_background_object(create_tbwall22_2724(6272, 3392), 3);
    add_background_object(create_tbwall10_2717(6528, 3328), 3);
    add_background_object(create_tbwall19_2723(6592, 3392), 3);
    add_background_object(create_tbwall16_2722(6592, 3328), 3);
    add_background_object(create_tbwall23_2728(6272, 3328), 3);
    add_background_object(create_tbfloor20_2637(2504, 2320), 3);
    add_background_object(create_tbswitchpadfloor_2714(2376, 2464), 3);
    add_background_object(create_tbwall17_2727(3840, 3136), 3);
    add_background_object(create_tbwall23_2728(3840, 2816), 3);
    add_background_object(create_tbwall10_2717(3840, 3008), 3);
    add_background_object(create_tbwall10_2717(3840, 2944), 3);
    add_background_object(create_tbwall10_2717(3840, 2880), 3);
    add_background_object(create_tbwall10_2717(3840, 3072), 3);
    add_background_object(create_tbwall9_2716(3904, 2880), 3);
    add_background_object(create_tbwall9_2716(3904, 2944), 3);
    add_background_object(create_tbwall9_2716(3904, 3008), 3);
    add_background_object(create_tbwall9_2716(3904, 3072), 3);
    add_background_object(create_tbwall9_2716(3904, 3136), 3);
    add_background_object(create_tbfloor2_2642(3784, 2000), 3);
    add_background_object(create_tbfloor2_2642(4040, 2000), 3);
    add_background_object(create_tbwall20_2725(3904, 2240), 3);
    add_background_object(create_tbwall9_2716(3904, 2368), 3);
    add_background_object(create_tbwall9_2716(3904, 2304), 3);
    add_background_object(create_tbwall9_2716(3904, 2624), 3);
    add_background_object(create_tbwall9_2716(3904, 2688), 3);
    add_background_object(create_tbwall9_2716(3904, 2752), 3);
    add_background_object(create_tbwall9_2716(3904, 2816), 3);
    add_background_object(create_tbwall9_2716(3904, 2496), 3);
    add_background_object(create_tbwall9_2716(3904, 2560), 3);
    add_background_object(create_tbwall9_2716(3904, 2432), 3);
    add_background_object(create_tbfloor17_2638(4304, 2080), 3);
    add_background_object(create_tbfloor19_2635(4304, 2056), 3);
    add_background_object(create_tbfloor18_2653(4296, 2000), 3);
    add_background_object(create_tbfloor2_2642(4336, 2080), 3);
    add_background_object(create_tbwall22_2724(4096, 2624), 3);
    add_background_object(create_tbwall6_2633(4096, 2240), 3);
    add_background_object(create_tbwall6_2633(4160, 2240), 3);
    add_background_object(create_tbwall6_2633(4224, 2240), 3);
    add_background_object(create_tbwall6_2633(4288, 2240), 3);
    add_background_object(create_tbwall6_2633(4352, 2240), 3);
    add_background_object(create_tbwall6_2633(4416, 2240), 3);
    add_background_object(create_tbwall21_2726(4480, 2240), 3);
    add_background_object(create_tbwall11_2719(4416, 2560), 3);
    add_background_object(create_tbwall17_2727(4480, 2560), 3);
    add_background_object(create_tbwall11_2719(4352, 2560), 3);
    add_background_object(create_tbwall11_2719(4288, 2560), 3);
    add_background_object(create_tbwall11_2719(4224, 2560), 3);
    add_background_object(create_tbwall11_2719(4160, 2560), 3);
    add_background_object(create_tbwall21_2726(4096, 2560), 3);
    add_background_object(create_tbwall6_2633(3968, 2400), 3);
    add_background_object(create_tbwall6_2633(4032, 2400), 3);
    add_background_object(create_tbwall6_2633(4096, 2400), 3);
    add_background_object(create_tbwall6_2633(4160, 2400), 3);
    add_background_object(create_tbwall6_2633(4224, 2400), 3);
    add_background_object(create_tbwall6_2633(4288, 2400), 3);
    add_background_object(create_tbwall15_2720(4544, 2304), 3);
    add_background_object(create_tbwall22_2724(4480, 2304), 3);
    add_background_object(create_tbwall19_2723(4608, 2304), 3);
    add_background_object(create_tbwall11_2719(4544, 2496), 3);
    add_background_object(create_tbwall11_2719(4608, 2496), 3);
    add_background_object(create_tbwall21_2726(4480, 2496), 3);
    add_background_object(create_tbswitchpadfloor_2714(4672, 2464), 3);
    add_background_object(create_tbswitchpadleft_2715(4704, 2464), 3);
    add_background_object(create_tbwall6_2633(3776, 3072), 3);
    add_background_object(create_tbwall6_2633(3776, 2880), 3);
    add_background_object(create_tbwall22_2724(6400, 2496), 3);
    add_background_object(create_tbwall10_2717(6400, 2432), 3);
    add_background_object(create_tbwall11_2719(6528, 2368), 3);
    add_background_object(create_tbwall21_2726(6400, 2368), 3);
    add_background_object(create_tbwall11_2719(6464, 2368), 3);
    add_background_object(create_tbwall11_2719(6656, 2368), 3);
    add_background_object(create_tbwall11_2719(6592, 2368), 3);
    add_background_object(create_tbwall11_2719(6784, 2368), 3);
    add_background_object(create_tbwall11_2719(6720, 2368), 3);
    add_background_object(create_tbwall11_2719(6848, 2368), 3);
    add_background_object(create_tbwall11_2719(6976, 2368), 3);
    add_background_object(create_tbwall11_2719(6912, 2368), 3);
    add_background_object(create_tbwall11_2719(7040, 2368), 3);
    add_background_object(create_tbwall11_2719(7168, 2368), 3);
    add_background_object(create_tbwall11_2719(7104, 2368), 3);
    add_background_object(create_tbwall11_2719(7232, 2368), 3);
    add_background_object(create_tbwall11_2719(7360, 2368), 3);
    add_background_object(create_tbwall11_2719(7296, 2368), 3);
    add_background_object(create_tbsolidblack_2710(7104, 2688), 3);
    add_background_object(create_tbsolidblack_2710(7232, 2688), 3);
    add_background_object(create_tbsolidblack_2710(7104, 2560), 3);
    add_background_object(create_tbsolidblack_2710(7232, 2560), 3);
    add_background_object(create_tbsolidblack_2710(7104, 2432), 3);
    add_background_object(create_tbsolidblack_2710(7232, 2432), 3);
    add_background_object(create_tbwall6_2633(6528, 2208), 3);
    add_background_object(create_tbwall6_2633(6592, 2208), 3);
    add_background_object(create_tbwall6_2633(6528, 2144), 3);
    add_background_object(create_tbfloor2_2642(6256, 2112), 3);
    add_background_object(create_tbfloor2_2642(5936, 2112), 3);
    add_background_object(create_tbfloor2_2642(4656, 2080), 3);
    add_background_object(create_tbfloor2_2642(4976, 2112), 3);
    add_background_object(create_tbfloor16_2639(4592, 2080), 3);
    add_background_object(create_tbfloor2_2642(5296, 2112), 3);
    add_background_object(create_tbfloor16_2639(5552, 2112), 3);
    add_background_object(create_tbfloor2_2642(5616, 2112), 3);
    add_background_object(create_tbfloor16_2639(5872, 2112), 3);
    add_background_object(create_tbfloor17_2638(4944, 2112), 3);
    add_background_object(create_tbfloor18_2653(4912, 2080), 3);
    add_background_object(create_tbfloor16_2639(5232, 2112), 3);
    add_background_object(create_tbfloor16_2639(6192, 2112), 3);
    add_background_object(create_tbfloor18_2653(6496, 2112), 3);
    add_background_object(create_tbwall6_2633(6528, 2080), 3);
    add_background_object(create_tbwall6_2633(6592, 2080), 3);
    add_background_object(create_tbwall6_2633(6656, 2208), 3);
    add_background_object(create_tbwall6_2633(6656, 2144), 3);
    add_background_object(create_tbwall6_2633(6656, 2080), 3);
    add_background_object(create_tbwall8_2632(6592, 2144), 3);
    add_background_object(create_tbfloor17_2638(6720, 2112), 3);
    add_background_object(create_tbfloor2_2642(6752, 2112), 3);
    add_background_object(create_tbwallshadow_2620(1520, 2048), 3);
    add_background_object(create_tbwallshadow_2620(64, 2048), 3);
    add_background_object(create_tbwallshadow_2620(64, 2144), 3);
    add_background_object(create_tbwallshadow_2620(1992, 2144), 3);
    add_background_object(create_tbwallshadow_2620(5040, 2240), 3);
    add_background_object(create_tbwallshadow_2620(5040, 2336), 3);
    add_background_object(create_tbwallshadow_2620(6720, 2272), 3);
    add_background_object(create_tbwallshadow_2620(6720, 2176), 3);
    add_background_object(create_tbwallshadow_2620(6592, 2272), 3);
    add_background_object(create_tbwallshadow_2620(6512, 2176), 3);
    add_background_object(create_tbfloor2_2642(7008, 2112), 3);
    add_background_object(create_tbwall6_2633(7296, 2080), 3);
    add_background_object(create_tbwall6_2633(7296, 2144), 3);
    add_background_object(create_tbwall6_2633(7296, 2208), 3);
    add_background_object(create_tbfloor18_2653(7264, 2112), 3);
    add_background_object(create_tbwallshadow_2620(7280, 2176), 3);
    add_background_object(create_tbladder_2658(4672, 2304), 3);
    add_background_object(create_tbladder_2658(4672, 2336), 3);
    add_background_object(create_tbladder_2658(4672, 2240), 3);
    add_background_object(create_tbladder_2658(4672, 2272), 3);
    add_background_object(create_tbwall11_2719(5120, 2368), 3);
    add_background_object(create_tbwall6_2633(5056, 2304), 3);
    add_background_object(create_tbwall6_2633(5056, 2240), 3);
    add_background_object(create_tbwall6_2633(5056, 2176), 3);
    add_background_object(create_tbwallshadow_2620(5120, 2272), 3);
    add_background_object(create_tbwallshadow_2620(5120, 2176), 3);
    add_background_object(create_tbwall22_2724(6080, 2880), 3);
    add_background_object(create_tbwall23_2728(6080, 2816), 3);
    add_background_object(create_tbwall17_2727(6400, 2816), 3);
    add_background_object(create_tbwall21_2726(6400, 2752), 3);
    add_background_object(create_tbwall9_2716(6592, 2816), 3);
    add_background_object(create_tbwall13_2718(6912, 3264), 3);
    add_background_object(create_tbwall17_2727(6080, 3584), 3);
    add_background_object(create_tbwall10_2717(6080, 3520), 3);
    add_background_object(create_tbwall11_2719(6016, 3584), 3);
    add_background_object(create_tbwall11_2719(5952, 3584), 3);
    add_background_object(create_tbwall20_2725(5888, 3520), 3);
    add_background_object(create_tbwall12_2721(5888, 3584), 3);
    add_background_object(create_tbwall13_2718(5952, 3520), 3);
    add_background_object(create_tbwall13_2718(6016, 3520), 3);
    add_background_object(create_tbwall10_2717(3840, 2368), 3);
    add_background_object(create_tbwall10_2717(3840, 2432), 3);
    add_background_object(create_tbwall22_2724(3776, 2304), 3);
    add_background_object(create_tbwall23_2728(3840, 2304), 3);
    add_background_object(create_tbwall17_2727(3840, 2496), 3);
    add_background_object(create_tbwall21_2726(3776, 2496), 3);
    add_background_object(create_tbwall6_2633(6912, 3328), 3);
    add_background_object(create_tbedgeoverlay_2662(1400, 2008), 3);
    add_background_object(create_tbedgeoverlay_2662(1096, 2008), 3);
    add_background_object(create_tbedgeoverlay_2662(1160, 1976), 3);
    add_background_object(create_tbedgeoverlay_2662(1336, 1976), 3);
    add_object(create_objectexplosiveblock_2730(4544, 2368), 3);
    add_object(create_objectexplosiveblock_2730(4544, 2432), 3);
    add_object(create_objectexplosiveblock_2730(4480, 2368), 3);
    add_object(create_objectexplosiveblock_2730(4480, 2432), 3);
    add_object(create_objectexplosiveblock_2730(2248, 2368), 3);
    add_object(create_minibossrailing2_1181(6544, 3440), 3);
    add_object(create_hazardspikesup_2691(2736, 2528), 3);
    add_object(create_hazardspikesup_2691(2768, 2528), 3);
    add_object(create_hazardspikesup_2691(2800, 2528), 3);
    add_object(create_hazardspikesup_2691(2832, 2528), 3);
    add_object(create_hazardspikesup_2691(2864, 2528), 3);
    add_object(create_hazardspikesup_2691(2896, 2528), 3);
    add_object(create_hazardspikesup_2691(2928, 2528), 3);
    add_object(create_hazardspikesup_2691(2960, 2528), 3);
    add_object(create_hazardspikesup_2691(2992, 2528), 3);
    add_object(create_hazardspikesup_2691(3024, 2528), 3);
    add_object(create_hazardspikesup_2691(3056, 2528), 3);
    add_object(create_hazardspikesup_2691(3088, 2528), 3);
    add_object(create_hazardspikesup_2691(3120, 2528), 3);
    add_object(create_hazardspikesup_2691(3152, 2528), 3);
    add_object(create_hazardspikesup_2691(3184, 2528), 3);
    add_object(create_hazardspikesup_2691(3216, 2528), 3);
    add_object(create_hazardspikesup_2691(3248, 2528), 3);
    add_object(create_hazardspikesup_2691(3280, 2528), 3);
    add_object(create_hazardspikesup_2691(3312, 2528), 3);
    add_object(create_hazardspikesup_2691(3344, 2528), 3);
    add_object(create_hazardspikesup_2691(3376, 2528), 3);
    add_object(create_hazardspikesup_2691(3408, 2528), 3);
    add_object(create_hazardspikesup_2691(3440, 2528), 3);
    add_object(create_hazardlavafallwarning_2731(4952, 2848), 3);
    add_object(create_enemyseeker3_2732(-264, 2172), 3);
    add_object(create_playerstartingpoint_375(141, 2221), 3);
    add_object(create_enemyseeker2_2733(-232, 2172), 3);
    add_object(create_active2_2734(-276, 2408), 3);
    add_object(create_enemyelitemask_2527(956, 2240), 3);
    add_object(create_enemyelite_2526(959, 2239), 3);
    add_object(create_active_2735(-276, 2216), 3);
    add_object(create_active_2735(-228, 2216), 3);
    add_object(create_switchbuttonright_2736(6224, 3168), 3);
    add_object(create_switchbuttonleft_2737(2408, 2464), 3);
    add_object(create_levelfireplatformflame1_2666(6252, 2551), 3);
    add_object(create_levelfireplatformflame2_2667(6356, 2551), 3);
    add_object(create_levelfireplatform1_2738(6304, 2552), 3);
    add_object(create_enemypushup_2678(3452, 3071), 3);
    add_object(create_enemypushuphitbox_2675(3453, 3001), 3);
    add_object(create_magmaflow_2683(4952, 2912), 3);
    add_object(create_lockeddoorbarrier_2689(1952, 2144), 3);
    add_object(create_airventplatform_2690(5120, 2280), 3);
    add_object(create_levelpistonplatform1_2739(2016, 3264), 3);
    add_object(create_laddertop_374(1844, 2263), 3);
    add_object(create_levelpistonplatform1_2739(2528, 3264), 3);
    add_object(create_levelpistonplatform1_2739(2336, 3264), 3);
    add_object(create_levelpistonplatform1_2739(2208, 3264), 3);
    add_object(create_levelpistonplatform1_2739(2720, 3200), 3);
    add_object(create_gimmickclothesline_1985(2904, 2936), 3);
    add_object(create_gimmickhanginglongsensor2_1756(2824, 2944), 3);
    add_object(create_gimmickhanginglongsensor2_1756(3032, 2944), 3);
    add_object(create_gimmickclothesline_1985(2976, 2936), 3);
    add_object(create_gimmickclothesline_1985(3024, 2936), 3);
    add_object(create_magmaflow_2683(5112, 2912), 3);
    add_object(create_hazardfireup_2241(2480, 3263), 3);
    add_object(create_hazardfireup_2241(2512, 3263), 3);
    add_object(create_hazardfireup_2241(2672, 3263), 3);
    add_object(create_hazardfireup_2241(2704, 3263), 3);
    add_object(create_hazardfireup_2241(2992, 3135), 3);
    add_object(create_hazardfireup_2241(3024, 3135), 3);
    add_object(create_hazardfireup_2241(1968, 3263), 3);
    add_object(create_hazardfireup_2241(2000, 3263), 3);
    add_object(create_hazardfireup_2241(2160, 3263), 3);
    add_object(create_hazardfireup_2241(2192, 3263), 3);
    add_object(create_hazardfireup_2241(2032, 3391), 3);
    add_object(create_hazardfireup_2241(2064, 3391), 3);
    add_object(create_hazardfireup_2241(2096, 3391), 3);
    add_object(create_hazardfireup_2241(2128, 3391), 3);
    add_object(create_hazardfireup_2241(2224, 3391), 3);
    add_object(create_hazardfireup_2241(2256, 3391), 3);
    add_object(create_hazardfireup_2241(2288, 3391), 3);
    add_object(create_hazardfireup_2241(2320, 3391), 3);
    add_object(create_hazardfireup_2241(2352, 3391), 3);
    add_object(create_hazardfireup_2241(2384, 3391), 3);
    add_object(create_hazardfireup_2241(2416, 3391), 3);
    add_object(create_hazardfireup_2241(2448, 3391), 3);
    add_object(create_hazardfireup_2241(2544, 3391), 3);
    add_object(create_hazardfireup_2241(2576, 3391), 3);
    add_object(create_hazardfireup_2241(2608, 3391), 3);
    add_object(create_hazardfireup_2241(2640, 3391), 3);
    add_object(create_hazardfireup_2241(2736, 3327), 3);
    add_object(create_hazardfireup_2241(2768, 3327), 3);
    add_object(create_hazardfireup_2241(2800, 3327), 3);
    add_object(create_hazardfireup_2241(2832, 3327), 3);
    add_object(create_gimmickclothesline_1985(3208, 2968), 3);
    add_object(create_gimmickhanginglongsensor2_1756(3128, 2976), 3);
    add_object(create_gimmickhanginglongsensor2_1756(3336, 2976), 3);
    add_object(create_gimmickclothesline_1985(3280, 2968), 3);
    add_object(create_gimmickclothesline_1985(3328, 2968), 3);
    add_object(create_objectpetal_319(2369, 3041), 3);
    add_object(create_objectpetal_319(2433, 3041), 3);
    add_object(create_objectpetal_319(2305, 3041), 3);
    add_object(create_objectpetal_319(2497, 3041), 3);
    add_object(create_objectpetal_319(2369, 3105), 3);
    add_object(create_objectpetal_319(2433, 3105), 3);
    add_object(create_objectpetal_319(2305, 3105), 3);
    add_object(create_objectpetal_319(2497, 3105), 3);
    add_object(create_hazardfireup_2241(3056, 3135), 3);
    add_object(create_hazardfireup_2241(3088, 3135), 3);
    add_object(create_hazardfireup_2241(3120, 3135), 3);
    add_object(create_hazardfireup_2241(3152, 3135), 3);
    add_object(create_hazardfireup_2241(3184, 3135), 3);
    add_object(create_hazardfireup_2241(3216, 3135), 3);
    add_object(create_hazardfireup_2241(3248, 3135), 3);
    add_object(create_hazardfireup_2241(3280, 3135), 3);
    add_object(create_hazardfireup_2241(3312, 3135), 3);
    add_object(create_hazardfireup_2241(3344, 3135), 3);
    add_object(create_enemypushup_2678(2916, 3071), 3);
    add_object(create_enemypushuphitbox_2675(2917, 3001), 3);
    add_object(create_lockeddoorbarrier_2689(6552, 2272), 3);
    add_object(create_levelspinplatform_2740(3968, 3312), 3);
    add_object(create_levelspinplatform_2740(3968, 3312), 3);
    add_object(create_levelspinplatform_2740(3968, 3312), 3);
    add_object(create_levelspinplatform_2740(3968, 3312), 3);
    add_object(create_levelspinplatform_2740(4416, 3312), 3);
    add_object(create_levelspinplatform_2740(4416, 3312), 3);
    add_object(create_levelspinplatform_2740(4416, 3312), 3);
    add_object(create_levelspinplatform_2740(4416, 3312), 3);
    add_object(create_objectcrystal_296(4245, 2778), 3);
    add_object(create_objectcrystal_296(4245, 2810), 3);
    add_object(create_objectcrystal_296(4245, 2842), 3);
    add_object(create_objectcrystal_296(4245, 2874), 3);
    add_object(create_objectcrystal_296(4245, 2906), 3);
    add_object(create_levellift_2669(592, 2464), 3);
    add_object(create_levelliftbottom_2673(560, 2464), 3);
    add_object(create_levellifttop_2672(560, 2240), 3);
    add_object(create_enemylimiter_367(1053, 2202), 3);
    add_object(create_enemyelitemask_2527(588, 2464), 3);
    add_object(create_enemyelite_2526(591, 2463), 3);
    add_object(create_enemyseeker_2670(1311, 2112), 3);
    add_object(create_enemypushup_2678(3588, 3071), 3);
    add_object(create_enemypushuphitbox_2675(3589, 3001), 3);
    add_object(create_enemylimiter_367(3461, 3042), 3);
    add_object(create_monitorcrate_426(1664, 3232), 3);
    add_object(create_monitorcrate_426(1696, 3232), 3);
    add_object(create_monitorrings_424(1728, 3232), 3);
    add_object(create_monitorcrate_426(1760, 3232), 3);
    add_object(create_monitorcrate_426(1792, 3232), 3);
    add_object(create_monitorwoodshield_342(1632, 3232), 3);
    add_object(create_hazardlavapit_2741(4960, 3392), 3);
    add_object(create_hazardlavafall_2742(4832, 3072), 3);
    add_object(create_hazardfireup_2241(4176, 3327), 3);
    add_object(create_hazardfireup_2241(4208, 3327), 3);
    add_object(create_objectexplosiveblock_2730(6400, 3136), 3);
    add_object(create_hazardlavapit_2741(5088, 3392), 3);
    add_object(create_hazardlavafallwarning_2731(4864, 3264), 3);
    add_object(create_hazardlavafallwarning_2731(4784, 3264), 3);
    add_object(create_hazardlavafall_2742(4832, 3072), 3);
    add_object(create_hazardlavafall_2742(4832, 3072), 3);
    add_object(create_hazardlavafall_2742(4832, 3072), 3);
    add_object(create_hazardlavapit_2741(5152, 3392), 3);
    add_object(create_hazardlavafallwarning_2731(5056, 3264), 3);
    add_object(create_hazardlavafallwarning_2731(4976, 3264), 3);
    add_object(create_hazardlavafallwarning_2731(5168, 3264), 3);
    add_object(create_hazardlavafall_2742(5024, 3072), 3);
    add_object(create_hazardlavafall_2742(5024, 3072), 3);
    add_object(create_hazardlavafall_2742(5024, 3072), 3);
    add_object(create_hazardlavafall_2742(5024, 3072), 3);
    add_object(create_hazardlavafall_2742(5216, 3072), 3);
    add_object(create_hazardlavafall_2742(5216, 3072), 3);
    add_object(create_hazardlavafall_2742(5216, 3072), 3);
    add_object(create_hazardlavafall_2742(5216, 3072), 3);
    add_object(create_enemyseeker_2670(5119, 3264), 3);
    add_object(create_laddertop_374(4780, 2903), 3);
    add_object(create_hazardlavafall_2742(5536, 3200), 3);
    add_object(create_hazardlavafallwarning_2731(5488, 3392), 3);
    add_object(create_hazardlavafallwarning_2731(5760, 3392), 3);
    add_object(create_hazardlavafall_2742(5536, 3200), 3);
    add_object(create_hazardlavafall_2742(5536, 3200), 3);
    add_object(create_hazardlavafall_2742(5536, 3200), 3);
    add_object(create_hazardlavafall_2742(5728, 3200), 3);
    add_object(create_hazardlavafall_2742(5728, 3200), 3);
    add_object(create_hazardlavafall_2742(5728, 3200), 3);
    add_object(create_hazardlavafall_2742(5728, 3200), 3);
    add_object(create_hazardlavafall_2742(5664, 3200), 3);
    add_object(create_hazardlavafall_2742(5664, 3200), 3);
    add_object(create_hazardlavafall_2742(5664, 3200), 3);
    add_object(create_hazardlavafall_2742(5664, 3200), 3);
    add_object(create_hazardlavafall_2742(5600, 3200), 3);
    add_object(create_hazardlavafall_2742(5600, 3200), 3);
    add_object(create_hazardlavafall_2742(5600, 3200), 3);
    add_object(create_hazardlavafall_2742(5600, 3200), 3);
    add_object(create_levelpistonplatform1_2739(5952, 3392), 3);
    add_object(create_gimmickclothesline_1985(5920, 3032), 3);
    add_object(create_gimmickhanginglongsensor2_1756(5840, 3040), 3);
    add_object(create_gimmickhanginglongsensor2_1756(6048, 3040), 3);
    add_object(create_gimmickclothesline_1985(5992, 3032), 3);
    add_object(create_gimmickclothesline_1985(6040, 3032), 3);
    add_object(create_gimmickclothesline_1985(4616, 3120), 3);
    add_object(create_gimmickhanginglongsensor2_1756(4536, 3128), 3);
    add_object(create_gimmickhanginglongsensor2_1756(4664, 3128), 3);
    add_object(create_gimmickclothesline_1985(4656, 3120), 3);
    add_object(create_hazardlavafall_2742(4896, 2624), 3);
    add_object(create_hazardlavafall_2742(4896, 2624), 3);
    add_object(create_hazardlavafall_2742(4896, 2624), 3);
    add_object(create_hazardlavafall_2742(4896, 2624), 3);
    add_object(create_hazardlavafallwarning_2731(4824, 2816), 3);
    add_object(create_enemypushup_2678(5756, 3135), 3);
    add_object(create_enemypushuphitbox_2675(5757, 3065), 3);
    add_object(create_objectcrystal_296(4581, 3154), 3);
    add_object(create_objectcrystal_296(4645, 3154), 3);
    add_object(create_objectcrystal_296(4613, 3154), 3);
    add_object(create_objectexplosiveblock_2730(6336, 3136), 3);
    add_object(create_objectexplosiveblock_2730(6272, 3136), 3);
    add_object(create_objectexplosiveblock_2730(6400, 3072), 3);
    add_object(create_objectexplosiveblock_2730(6336, 3072), 3);
    add_object(create_objectexplosiveblock_2730(6272, 3072), 3);
    add_object(create_objectexplosiveblock_2730(6400, 3008), 3);
    add_object(create_objectexplosiveblock_2730(6336, 3008), 3);
    add_object(create_objectexplosiveblock_2730(6272, 3008), 3);
    add_object(create_hazardlavapit_2741(4896, 2880), 3);
    add_object(create_hazardlavapit_2741(4896, 3392), 3);
    add_object(create_objectpetal_319(5953, 3065), 3);
    add_object(create_objectpetal_319(6009, 3065), 3);
    add_object(create_objectpetal_319(5897, 3065), 3);
    add_object(create_enemylavasquid_2743(4442, 3032), 3);
    add_object(create_enemylimiter_367(4229, 3034), 3);
    add_object(create_enemylimiter_367(4565, 3034), 3);
    add_object(create_enemylavasquid_2743(4994, 2816), 3);
    add_object(create_enemylimiter_367(4949, 2818), 3);
    add_object(create_enemylimiter_367(5717, 2818), 3);
    add_object(create_enemylavasquid_2743(1978, 2392), 3);
    add_object(create_enemylimiter_367(1829, 2394), 3);
    add_object(create_enemylimiter_367(2269, 2394), 3);
    add_object(create_enemylimiter_367(4461, 3034), 3);
    add_object(create_objectexplosiveblock_2730(6464, 3136), 3);
    add_object(create_objectexplosiveblock_2730(6464, 3072), 3);
    add_object(create_objectexplosiveblock_2730(6464, 3008), 3);
    add_object(create_yellowspringup_451(7136, 3568), 3);
    add_object(create_yellowspringupleft_449(7264, 3424), 3);
    add_object(create_hazardlavafall_2742(7008, 2944), 3);
    add_object(create_hazardlavafall_2742(7008, 2944), 3);
    add_object(create_hazardlavafall_2742(7008, 2944), 3);
    add_object(create_hazardlavafall_2742(7008, 2944), 3);
    add_object(create_hazardlavafallwarning_2731(6960, 3520), 3);
    add_object(create_hazardlavafallwarning_2731(7104, 3520), 3);
    add_object(create_hazardlavafall_2742(7072, 2944), 3);
    add_object(create_hazardlavafall_2742(7072, 2944), 3);
    add_object(create_hazardlavafall_2742(7072, 2944), 3);
    add_object(create_hazardlavafall_2742(7072, 2944), 3);
    add_object(create_yellowspringup_451(6848, 3248), 3);
    add_object(create_yellowspringup_451(6880, 3248), 3);
    add_object(create_hazardlavafallwarning_2731(7168, 3392), 3);
    add_object(create_levelspinplatform_2740(6920, 2800), 3);
    add_object(create_levelspinplatform_2740(6920, 2800), 3);
    add_object(create_levelspinplatform_2740(6920, 2800), 3);
    add_object(create_levelspinplatform_2740(6920, 2800), 3);
    add_object(create_levelscrollingplatformflame1_2676(2865, 2475), 3);
    add_object(create_levelscrollingplatform1_2684(2824, 2440), 3);
    add_object(create_levelscrollingplatformend_2686(2696, 2440), 3);
    add_object(create_levelscrollingplatformstart_2687(3512, 2440), 3);
    add_object(create_levelscrollingplatformflame1_2676(3153, 2475), 3);
    add_object(create_levelscrollingplatform1_2684(3112, 2440), 3);
    add_object(create_levelscrollingplatformflame1_2676(3441, 2475), 3);
    add_object(create_levelscrollingplatform1_2684(3400, 2440), 3);
    add_object(create_switchbuttonright_2736(6608, 3552), 3);
    add_object(create_objectexplosiveblock_2730(6720, 3520), 3);
    add_object(create_objectexplosiveblock_2730(6720, 3456), 3);
    add_object(create_objectexplosiveblock_2730(6720, 3392), 3);
    add_object(create_objectexplosiveblock_2730(6784, 3520), 3);
    add_object(create_objectexplosiveblock_2730(6784, 3456), 3);
    add_object(create_objectexplosiveblock_2730(6784, 3392), 3);
    add_object(create_objectexplosiveblock_2730(6656, 3520), 3);
    add_object(create_objectexplosiveblock_2730(6656, 3456), 3);
    add_object(create_objectexplosiveblock_2730(6656, 3392), 3);
    add_object(create_redspringup_457(3680, 3120), 3);
    add_object(create_redspringup_457(3712, 3120), 3);
    add_object(create_redspringup_457(3744, 3120), 3);
    add_object(create_objectcrystal_296(3725, 2506), 3);
    add_object(create_objectcrystal_296(3725, 2554), 3);
    add_object(create_objectcrystal_296(3725, 2602), 3);
    add_object(create_objectcrystal_296(3725, 2650), 3);
    add_object(create_objectcrystal_296(3725, 2698), 3);
    add_object(create_objectcrystal_296(3725, 2746), 3);
    add_object(create_objectcrystal_296(3725, 2794), 3);
    add_object(create_hazardlavafallwarning_2731(6272, 3520), 3);
    add_object(create_hazardlavafall_2742(6240, 3328), 3);
    add_object(create_hazardlavafall_2742(6240, 3328), 3);
    add_object(create_hazardlavafall_2742(6240, 3328), 3);
    add_object(create_hazardlavafall_2742(6240, 3328), 3);
    add_object(create_minibosstrapdoor_2744(6464, 3440), 3);
    add_object(create_minibossbarrier_942(6536, 3440), 3);
    add_object(create_minibossrailing2_1181(6544, 3488), 3);
    add_object(create_minibossbarrier_942(6536, 3488), 3);
    add_object(create_minibossrailing2_1181(6544, 3536), 3);
    add_object(create_minibossbarrier_942(6536, 3536), 3);
    add_object(create_enemylimiter_367(6277, 3530), 3);
    add_object(create_enemywallpusher_2745(6583, 3583), 3);
    add_object(create_objectkeycard_2665(5120, 2344), 3);
    add_object(create_objectexplosiveblock_2730(2248, 2432), 3);
    add_object(create_objectpetal_319(2673, 2537), 3);
    add_object(create_objectpetal_319(2705, 2537), 3);
    add_object(create_objectpetal_319(2689, 2505), 3);
    add_object(create_objectkeycard_2665(3816, 2472), 3);
    add_object(create_objectexplosiveblock_2730(2312, 2368), 3);
    add_object(create_objectexplosiveblock_2730(2312, 2432), 3);
    add_object(create_objectpetal_319(2233, 2473), 3);
    add_object(create_objectpetal_319(2185, 2473), 3);
    add_object(create_enemyseeker_2670(2975, 2392), 3);
    add_object(create_enemyseeker_2670(3271, 2392), 3);
    add_object(create_enemylavasquid_2743(4130, 2352), 3);
    add_object(create_enemylavasquid_2743(4434, 2512), 3);
    add_object(create_enemylimiter_367(4501, 2506), 3);
    add_object(create_enemylimiter_367(3973, 2506), 3);
    add_object(create_enemylimiter_367(3973, 2354), 3);
    add_object(create_enemylimiter_367(4493, 2354), 3);
    add_object(create_objectcrystal_296(4173, 2354), 3);
    add_object(create_objectcrystal_296(4205, 2354), 3);
    add_object(create_objectcrystal_296(4237, 2354), 3);
    add_object(create_objectcrystal_296(4269, 2354), 3);
    add_object(create_objectcrystal_296(4301, 2354), 3);
    add_object(create_objectcrystal_296(4269, 2514), 3);
    add_object(create_objectcrystal_296(4301, 2514), 3);
    add_object(create_objectcrystal_296(4333, 2514), 3);
    add_object(create_objectcrystal_296(4365, 2514), 3);
    add_object(create_objectcrystal_296(4397, 2514), 3);
    add_object(create_objectcrystal_296(4109, 2514), 3);
    add_object(create_objectcrystal_296(4141, 2514), 3);
    add_object(create_objectcrystal_296(4173, 2514), 3);
    add_object(create_objectcrystal_296(4205, 2514), 3);
    add_object(create_objectcrystal_296(4237, 2514), 3);
    add_object(create_objectcrystal_296(4333, 2354), 3);
    add_object(create_objectexplosiveblock_2730(4608, 2368), 3);
    add_object(create_objectexplosiveblock_2730(4608, 2432), 3);
    add_object(create_switchbuttonleft_2737(4704, 2464), 3);
    add_object(create_objectpetal_319(3793, 2481), 3);
    add_object(create_redspringleft_459(3760, 2224), 3);
    add_object(create_redspringleft_459(3760, 2192), 3);
    add_object(create_redspringupright_455(2504, 2288), 3);
    add_object(create_gimmickhangingidlesensor_758(6945, 3032), 3);
    add_object(create_monitorcrate_426(4992, 2320), 3);
    add_object(create_monitorcrate_426(4960, 2320), 3);
    add_object(create_monitorcrate_426(4928, 2320), 3);
    add_object(create_monitorcrate_426(4896, 2320), 3);
    add_object(create_monitorcrate_426(4864, 2320), 3);
    add_object(create_monitorcrate_426(4992, 2464), 3);
    add_object(create_monitorcrate_426(4960, 2464), 3);
    add_object(create_monitorcrate_426(4928, 2464), 3);
    add_object(create_monitorcrate_426(4896, 2464), 3);
    add_object(create_monitorcrate_426(4864, 2464), 3);
    add_object(create_laddertop_374(4692, 2263), 3);
    add_object(create_monitorcrate_426(5152, 2336), 3);
    add_object(create_monitorcrate_426(5184, 2336), 3);
    add_object(create_monitorcrate_426(5216, 2336), 3);
    add_object(create_monitorcrate_426(5248, 2336), 3);
    add_object(create_monitorkeystone_581(5152, 2248), 3);
    add_object(create_monitorkeystone_581(5184, 2248), 3);
    add_object(create_monitorkeystone_581(5216, 2248), 3);
    add_object(create_monitorkeystone_581(5248, 2248), 3);
    add_object(create_objectcodec_371(5042, 2333), 3);
    add_object(create_redspringupright_455(2536, 2288), 3);
    add_object(create_lockeddoorbarrier_2689(6680, 2272), 3);
    add_object(create_redspringupright_455(2568, 2288), 3);
    add_object(create_enemypushup_2678(6604, 2751), 3);
    add_object(create_enemypushuphitbox_2675(6605, 2681), 3);
    add_object(create_monitorkeystone_581(5120, 2248), 3);
    add_object(create_airventplatform_2690(5184, 2280), 3);
    add_object(create_airventplatform_2690(5248, 2280), 3);
    add_object(create_airventplatform_2690(4992, 2352), 3);
    add_object(create_airventplatform_2690(4928, 2352), 3);
    add_object(create_airventplatform_2690(4864, 2352), 3);
    add_object(create_monitorcrate_426(4992, 2392), 3);
    add_object(create_monitorcrate_426(4960, 2392), 3);
    add_object(create_monitorcrate_426(4928, 2392), 3);
    add_object(create_monitorcrate_426(4896, 2392), 3);
    add_object(create_monitorcrate_426(4864, 2392), 3);
    add_object(create_airventplatform_2690(4992, 2424), 3);
    add_object(create_airventplatform_2690(4928, 2424), 3);
    add_object(create_airventplatform_2690(4864, 2424), 3);
    add_object(create_monitorcrate_426(4992, 2248), 3);
    add_object(create_monitorcrate_426(4960, 2248), 3);
    add_object(create_monitorcrate_426(4928, 2248), 3);
    add_object(create_monitorcrate_426(4896, 2248), 3);
    add_object(create_monitorcrate_426(4864, 2248), 3);
    add_object(create_airventplatform_2690(4992, 2280), 3);
    add_object(create_airventplatform_2690(4928, 2280), 3);
    add_object(create_airventplatform_2690(4864, 2280), 3);
    add_object(create_airventplatform_2690(6960, 2264), 3);
    add_object(create_airventplatform_2690(7024, 2264), 3);
    add_object(create_monitorrings_424(7008, 2232), 3);
    add_object(create_objectcrystal_296(6741, 3050), 3);
    add_object(create_objectcrystal_296(6677, 2986), 3);
    add_object(create_gimmickhangingidlesensor_758(6625, 2584), 3);
    add_object(create_gimmickhangingidlesensor_758(6529, 2584), 3);
    add_object(create_gimmickhangingidlesensor_758(6433, 2584), 3);
    add_object(create_hazardfireup_2241(5968, 3519), 3);
    add_object(create_hazardfireup_2241(6000, 3519), 3);
    add_object(create_hazardfireup_2241(6032, 3519), 3);
    add_object(create_hazardfireup_2241(6064, 3519), 3);
    add_object(create_monitorfireshield_345(6128, 2720), 3);
    add_object(create_objectcrystal_296(6165, 2346), 3);
    add_object(create_objectcrystal_296(6125, 2346), 3);
    add_object(create_objectcrystal_296(6085, 2346), 3);
    add_object(create_objectcrystal_296(6045, 2346), 3);
    add_object(create_objectcrystal_296(6005, 2346), 3);
    add_object(create_objectcrystal_296(5965, 2346), 3);
    add_object(create_objectkeycard_2665(5120, 2232), 3);
    add_object(create_enemyseeker_2670(5695, 2264), 3);
    add_object(create_mapdata2_32(-432, 240), 3);
    add_background_object(create_tbwall8_2632(4800, 3136), 4);
    add_background_object(create_tbwall11_2719(4800, 3456), 4);
    add_background_object(create_tbwall22_2724(4800, 3072), 4);
    add_background_object(create_tbwall15_2720(4992, 3072), 4);
    add_background_object(create_tbwall15_2720(5184, 3072), 4);
    add_background_object(create_tbwall8_2632(4992, 3136), 4);
    add_background_object(create_tbwall8_2632(5184, 3136), 4);
    add_background_object(create_tbwall11_2719(4992, 3456), 4);
    add_background_object(create_tbwall11_2719(5184, 3456), 4);
    add_background_object(create_tbwall11_2719(5504, 3584), 4);
    add_background_object(create_tbwall8_2632(5504, 3264), 4);
    add_background_object(create_tbwall6_2633(5504, 3200), 4);
    add_background_object(create_tbwall22_2724(5568, 3200), 4);
    add_background_object(create_tbwall15_2720(5632, 3200), 4);
    add_background_object(create_tbwall15_2720(5696, 3200), 4);
    add_background_object(create_tbwall8_2632(5568, 3264), 4);
    add_background_object(create_tbwall8_2632(5632, 3264), 4);
    add_background_object(create_tbwall8_2632(5696, 3264), 4);
    add_background_object(create_tbwall11_2719(5568, 3584), 4);
    add_background_object(create_tbwall11_2719(5632, 3584), 4);
    add_background_object(create_tbwall11_2719(5696, 3584), 4);
    add_background_object(create_tbwall15_2720(4864, 2624), 4);
    add_background_object(create_tbwall8_2632(4864, 2688), 4);
    add_background_object(create_tbwall8_2632(4864, 2880), 4);
    add_background_object(create_tbwall10_2717(4800, 3008), 4);
    add_background_object(create_tbwall20_2725(4864, 2944), 4);
    add_background_object(create_tbwall8_2632(6976, 3008), 4);
    add_background_object(create_tbwall8_2632(7040, 3008), 4);
    add_background_object(create_tbwall15_2720(6976, 2944), 4);
    add_background_object(create_tbwall15_2720(7040, 2944), 4);
    add_background_object(create_tbwall11_2719(6976, 3712), 4);
    add_background_object(create_tbwall11_2719(7040, 3712), 4);
    add_background_object(create_tbwall8_2632(6208, 3392), 4);
    add_background_object(create_tbwall15_2720(6208, 3328), 4);
    add_background_object(create_tbwall11_2719(6208, 3712), 4);
    add_background_object(create_tbwall22_2724(6528, 3392), 4);
    add_background_object(create_tbwall19_2723(6336, 3392), 4);
    add_background_object(create_tbwall22_2724(6272, 3392), 4);
    add_background_object(create_tbwall19_2723(6592, 3392), 4);
    add_object(create_metaldoorfront_2692(24, 2192), 4);
    add_object(create_lockeddoorfront_2693(1952, 2192), 4);
    add_object(create_lockeddoorseal_2694(1956, 2200), 4);
    add_object(create_lockeddoorfront_2693(6552, 2320), 4);
    add_object(create_lockeddoorseal_2694(6556, 2328), 4);
    add_object(create_hazardlavapit_2741(4832, 3392), 4);
    add_object(create_hazardlavapit_2741(5024, 3392), 4);
    add_object(create_hazardlavapit_2741(5216, 3392), 4);
    add_object(create_hazardlavapit_2741(5536, 3520), 4);
    add_object(create_hazardlavapit_2741(5600, 3520), 4);
    add_object(create_hazardlavapit_2741(5664, 3520), 4);
    add_object(create_hazardlavapit_2741(5728, 3520), 4);
    add_object(create_hazardlavapit_2741(7008, 3648), 4);
    add_object(create_hazardlavapit_2741(7072, 3648), 4);
    add_object(create_hazardlavapit_2741(6816, 3648), 4);
    add_object(create_hazardlavapit_2741(6880, 3648), 4);
    add_object(create_hazardlavapit_2741(6944, 3648), 4);
    add_object(create_hazardlavapit_2741(7136, 3648), 4);
    add_object(create_hazardlavapit_2741(6240, 3648), 4);
    add_object(create_metaldoorfront_2692(2400, 2192), 4);
    add_object(create_metaldoorfront_2692(7320, 2320), 4);
    add_object(create_metaldoorfront_2692(4328, 2192), 4);
    add_object(create_metaldoorfront_2692(4632, 2192), 4);
    add_object(create_lockeddoorfront_2693(6680, 2320), 4);
    add_object(create_lockeddoorseal_2694(6684, 2328), 4);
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
    add_object(create_effectswatersplash_433(-360, 25), 5);
    add_object(create_playerskinsashhair_434(-145, 273), 5);
    add_object(create_playerskinsash_435(-147, 275), 5);
    add_object(create_cameralimitbossbottom_437(6496, 3647), 5);
    add_object(create_cameralimitbossleft_438(6144, 3480), 5);
    add_object(create_cameralimitbossright_439(6783, 3504), 5);
    add_object(create_cameralimitbosstop_440(6456, 3208), 5);
    add_object(create_cameratriggerboss_441(6464, 280), 5);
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
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_45, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_45, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_45, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_45, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_45, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_45, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_45, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_45, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_45, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_45, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_45, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_45, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_45, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_45, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_45, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_45, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_45, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_45, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_45, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_45, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_45, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_45, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("play_music.2", 12)].set(&loop_wrapper_play_music_2_45, &loop_play_music_2_running, &loop_play_music_2_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_45, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_45, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_45, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_45, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_45, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_45, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_45, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_45, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_45, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_45, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_45, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_45, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_45, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_45, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_45, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_45, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_45, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_45, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_45, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_45, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_45, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_45, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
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
    not_always_1663_16 = loop_count;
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
    not_always_1594_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = true;
    once_condition_1939_16 = false;
    not_always_1015_13 = loop_count;
    not_always_97_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = true;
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
    not_always_1560_13 = loop_count;
    group_sound_events_milla_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = true;
    not_always_1257_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1 = false;
    not_always_1216_13 = loop_count;
    not_always_46_13 = loop_count;
    group_main_engine_global_methods_common_objects_shields_1_wood_shield_1 = false;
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
    not_always_1807_16 = loop_count;
    once_condition_64_13 = false;
    group_main_engine_global_methods_player_player_control_control_1 = true;
    not_always_63_0 = loop_count;
    not_always_1682_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
    once_condition_38_13 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    not_always_1749_44 = loop_count;
    not_always_841_13 = loop_count;
    group_sound_events_torque_1 = false;
    not_always_51_13 = loop_count;
    not_always_1644_13 = loop_count;
    not_always_175_8 = loop_count;
    once_condition_1876_45 = false;
    not_always_633_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1 = false;
    group_debug_mode_debugging_1 = false;
    not_always_920_13 = loop_count;
    not_always_1537_13 = loop_count;
    not_always_1534_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1 = false;
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1 = false;
    not_always_139_0 = loop_count;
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
    not_always_1748_44 = loop_count;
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
    not_always_1806_16 = loop_count;
    group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    group_main_engine_1 = true;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1 = false;
    not_always_42_13 = loop_count;
    not_always_1562_45 = loop_count;
    not_always_311_13 = loop_count;
    not_always_1142_13 = loop_count;
    not_always_236_13 = loop_count;
    group_debug_mode_1 = false;
    not_always_1535_45 = loop_count;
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
    not_always_1808_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1 = false;
    not_always_67_13 = loop_count;
    every_834_13 = 0.0f;
    group_main_engine_global_methods_player_1 = true;
    once_condition_65_13 = false;
    not_always_59_13 = loop_count;
    not_always_759_13 = loop_count;
    not_always_178_8 = loop_count;
    not_always_1534_45 = loop_count;
}
void Frames::event_func_11795()
{
    // event 2274_46
    {
        if (!(group_pause_1)) goto event_2274_46_end;
        if (!((global_values->get(1)) == (5))) goto event_2274_46_end;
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
    event_2274_46_end: ;
}
void Frames::loop_weaponpause_46()
{
    event_func_11795();
    event_func_4717();
}
void Frames::loop_spawndebris_46()
{
    event_func_1318();
    event_func_1319();
    event_func_1320();
    event_func_10656();
    event_func_11446();
    event_func_11663();
}
void Frames::event_func_11796()
{
    // event 1734_46
    {
        if (!(group_main_engine_1)) goto event_1734_46_end;
        if (!(((Active*)get_instance(enemypushup_2678_instances))->alterables->flags.is_on(6))) goto event_1734_46_end;
        if (!((((Active*)get_instance(enemypushup_2678_instances))->alterables->values.get(1)) < (6))) goto event_1734_46_end;
        FrameObject * single_instance_1734_46_0; single_instance_1734_46_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(enemypushup_2678_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemypushupdebris_2591(parent->x + -20, parent->y + -5), parent->layer);
                if (single_instance_1734_46_0 == NULL)
                    single_instance_1734_46_0 = new_obj;
            }
        }
        if (single_instance_1734_46_0 == NULL) {
            single_instance_1734_46_0 = add_object(create_enemypushupdebris_2591(0, 0), 0);
            single_instance_1734_46_0->destroy();
        }
        ((Active*)((Active*)single_instance_1734_46_0))->force_frame(((Active*)get_instance(enemypushup_2678_instances))->alterables->values.get(1));
        ((Active*)((Active*)single_instance_1734_46_0))->set_y(((Active*)single_instance_1734_46_0)->get_y()-((Active*)get_instance(enemypushup_2678_instances))->alterables->values.get(1)*12);
    }
    event_1734_46_end: ;
}
void Frames::event_func_11797()
{
    // event 1735_46
    {
        if (!(group_main_engine_1)) goto event_1735_46_end;
        if (!(((Active*)get_instance(enemypushup_2678_instances))->alterables->flags.is_on(6))) goto event_1735_46_end;
        if (!((((Active*)get_instance(enemypushup_2678_instances))->alterables->values.get(1)) < (6))) goto event_1735_46_end;
        FrameObject * single_instance_1735_46_0; single_instance_1735_46_0 = NULL;
        // select single: true false false
        {
            FrameObject * parent = ((Active*)get_instance(enemypushup_2678_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemypushupdebris_2591(parent->x + 20, parent->y + -5), parent->layer);
                if (single_instance_1735_46_0 == NULL)
                    single_instance_1735_46_0 = new_obj;
            }
        }
        if (single_instance_1735_46_0 == NULL) {
            single_instance_1735_46_0 = add_object(create_enemypushupdebris_2591(0, 0), 0);
            single_instance_1735_46_0->destroy();
        }
        ((Active*)((Active*)single_instance_1735_46_0))->force_frame(((Active*)get_instance(enemypushup_2678_instances))->alterables->values.get(1));
        ((Active*)((Active*)single_instance_1735_46_0))->set_y(((Active*)single_instance_1735_46_0)->get_y()-((Active*)get_instance(enemypushup_2678_instances))->alterables->values.get(1)*12);
        ((Active*)get_instance(enemypushup_2678_instances))->alterables->values.add(1, 1);
    }
    event_1735_46_end: ;
}
void Frames::loop_p_debris_46()
{
    event_func_11796();
    event_func_11797();
}
void Frames::event_func_11798()
{
    // event 2228_46
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto event_2228_46_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_invincibility_ogg_45, 32-1, ((Active*)get_single(controllermusic_133_instances, default_active_instance))->alterables->values.get(2));
    }
    event_2228_46_end: ;
}
void Frames::loop_play_music_0_46()
{
    event_func_11798();
}
void Frames::event_func_11799()
{
    // event 2233_46
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto event_2233_46_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_stage6_ogg_201, 32-1, ((Active*)get_single(controllermusic_133_instances, default_active_instance))->alterables->values.get(2));
    }
    event_2233_46_end: ;
}
void Frames::loop_play_music_5_46()
{
    event_func_11799();
}
void Frames::event_func_11800()
{
    // event 2020_46
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_1 && group_main_engine_level_specific_methods_bosses_boss_syntax_spider_lava_wall_1)) goto event_2020_46_end;
        effectwarning_1081_instances.empty_selection();
        // select single: false false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectwarning_1529(0, 3856), 5);
            effectwarning_1081_instances.add_back();
        }
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+loop_warning_index*32);
        }
    }
    event_2020_46_end: ;
}
void Frames::loop_warning_46()
{
    event_func_11800();
}
void Frames::loop_wrapper_sound_hurt1_46(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_sound_kick1_46(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_46(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_46(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_46(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_46(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_process_call_resume_music_46(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_36();
}
void Frames::loop_wrapper_sound_idle7_46(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_camera_mode2_46(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_16();
}
void Frames::loop_wrapper_sound_dig2_46(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_46(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
void Frames::loop_wrapper_sound_dig0_46(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
void Frames::loop_wrapper_sound_dig1_46(void * frame)
{
    ((Frames*)frame)->loop_sound_dig1_0();
}
void Frames::loop_wrapper_sound_explode5_46(void * frame)
{
    ((Frames*)frame)->loop_sound_explode5_0();
}
void Frames::loop_wrapper_sound_explode4_46(void * frame)
{
    ((Frames*)frame)->loop_sound_explode4_0();
}
void Frames::loop_wrapper_process_call_unlock_music_46(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_36();
}
void Frames::loop_wrapper_process_call_fadeout_music_46(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_36();
}
void Frames::loop_wrapper_sound_explode8_46(void * frame)
{
    ((Frames*)frame)->loop_sound_explode8_0();
}
void Frames::loop_wrapper_process_call_reset_music_46(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_36();
}
void Frames::loop_wrapper_sound_hurt2_46(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_46(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
void Frames::loop_wrapper_sound_hurt0_46(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
void Frames::loop_wrapper_sound_explode0_46(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_explode7_46(void * frame)
{
    ((Frames*)frame)->loop_sound_explode7_0();
}
void Frames::loop_wrapper_sound_explode6_46(void * frame)
{
    ((Frames*)frame)->loop_sound_explode6_0();
}
void Frames::loop_wrapper_camera_mode1_46(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_16();
}
void Frames::loop_wrapper_camera_mode0_46(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_16();
}
void Frames::loop_wrapper_process_call_play_music_46(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_36();
}
void Frames::loop_wrapper_play_music_2_46(void * frame)
{
    ((Frames*)frame)->loop_play_music_2_36();
}
void Frames::loop_wrapper_sound_attack1_46(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
void Frames::loop_wrapper_sound_attack0_46(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_46(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_46(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_play_music_8_46(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_36();
}
void Frames::loop_wrapper_sound_uppercut3_46(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_46(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_46(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_46(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_36();
}
void Frames::loop_wrapper_play_music_0_46(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_46();
}
void Frames::loop_wrapper_play_music_1_46(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_36();
}
void Frames::loop_wrapper_process_call_lock_music_46(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_36();
}
void Frames::loop_wrapper_play_music_3_46(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_36();
}
void Frames::loop_wrapper_play_music_4_46(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_36();
}
void Frames::loop_wrapper_play_music_5_46(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_46();
}
void Frames::loop_wrapper_play_music_6_46(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_46();
}
void Frames::loop_wrapper_sound_go0_46(void * frame)
{
    ((Frames*)frame)->loop_sound_go0_0();
}
void Frames::loop_wrapper_process_call_unqueue_music_46(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_36();
}
void Frames::loop_wrapper_process_call_me_46(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_36();
}
void Frames::loop_wrapper_play_music_7_46(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_46();
}
void Frames::loop_wrapper_sound_explode3_46(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_cyclone0_46(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_sound_explode2_46(void * frame)
{
    ((Frames*)frame)->loop_sound_explode2_0();
}
void Frames::loop_wrapper_sound_explode1_46(void * frame)
{
    ((Frames*)frame)->loop_sound_explode1_0();
}
void Frames::loop_wrapper_process_call_stop_music_46(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_36();
}
void Frames::event_func_11801()
{
    // event 2043_46
    {
        if (!(group_main_engine_1)) goto event_2043_46_end;
        if (!(((Active*)col_instance_1)->alterables->flags.is_on(1))) goto event_2043_46_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(0)) > (0))) goto event_2043_46_end;
        ((Active*)((Active*)col_instance_1))->destroy();
        {
            FrameObject * parent = ((Active*)col_instance_2);
            if (parent == NULL) goto pos_end_2043_46_0;
            ((Active*)get_instance(bosslavasplash1_2767_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_2043_46_0: ;
        }
        ((Active*)get_instance(bosslavasplash1_2767_instances))->force_frame(0);
        ((Active*)get_instance(bosslavasplash1_2767_instances))->restore_frame();
        ((Active*)get_instance(bosslavasplash1_2767_instances))->alterables->values.set(1, 5);
        ((Active*)get_instance(bosslavasplash1_2767_instances))->set_visible(true);
        media.play_id(SOUND_BLAST1_55, -1, 1);
    }
    event_2043_46_end: ;
}
void Frames::event_func_11802()
{
    // event 2044_46
    {
        if (!(group_main_engine_1)) goto event_2044_46_end;
        if (!(((Active*)col_instance_1)->alterables->flags.is_on(1))) goto event_2044_46_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(0)) < (0))) goto event_2044_46_end;
        ((Active*)((Active*)col_instance_1))->destroy();
        {
            FrameObject * parent = ((Active*)col_instance_2);
            if (parent == NULL) goto pos_end_2044_46_0;
            ((Active*)get_instance(bosslavasplash2_2768_instances))->set_global_position(parent->get_action_x() + 0, parent->get_action_y() + 0);
            pos_end_2044_46_0: ;
        }
        ((Active*)get_instance(bosslavasplash2_2768_instances))->force_frame(0);
        ((Active*)get_instance(bosslavasplash2_2768_instances))->restore_frame();
        ((Active*)get_instance(bosslavasplash2_2768_instances))->alterables->values.set(1, 5);
        ((Active*)get_instance(bosslavasplash2_2768_instances))->set_visible(true);
        media.play_id(SOUND_BLAST1_55, -1, 1);
    }
    event_2044_46_end: ;
}
void Frames::col_2_46()
{
    event_func_11801();
    event_func_11802();
}
void Frames::event_func_11803()
{
    // event 2063_46
    {
        if (!(group_main_engine_1)) goto event_2063_46_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_2063_46_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (3))) goto event_2063_46_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_2063_46_end;
        if (!((((Active*)col_instance_2)->alterables->values.get(2)) == (2))) goto event_2063_46_end;
        ((Active*)((Active*)col_instance_2))->destroy();
        FrameObject * single_instance_2063_46_0; single_instance_2063_46_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion02_428(((Active*)col_instance_2)->get_action_x() - ((Active*)col_instance_2)->layer->off_x + 0, ((Active*)col_instance_2)->get_action_y() - ((Active*)col_instance_2)->layer->off_y + 0), ((Active*)col_instance_2)->layer);
            if (single_instance_2063_46_0 == NULL)
                single_instance_2063_46_0 = new_obj;
        }
        media.play_id(SOUND_COMMON_EXPLODE_8_17, -1, 1);
    }
    event_2063_46_end: ;
}
void Frames::event_func_11804()
{
    // event 2064_46
    {
        if (!(group_main_engine_1)) goto event_2064_46_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_2064_46_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (3))) goto event_2064_46_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_2064_46_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 5);
    }
    event_2064_46_end: ;
}
void Frames::col_12_46()
{
    event_func_11803();
    event_func_11804();
}
void Frames::event_func_11805()
{
    // event 1571_46
    {
        if (!(group_main_engine_1)) goto event_1571_46_end;
        if (((Active*)col_instance_2)->test_animation(7)) goto event_1571_46_end;
        ((Active*)((Active*)col_instance_2))->force_animation(7);
        media.play_id(SOUND_COMMON_BOMBACTIVATE_172, -1, 1);
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(1);
    }
    event_1571_46_end: ;
}
void Frames::col_18_46()
{
    event_func_11805();
}
void Frames::event_func_11806()
{
    // event 2061_46
    {
        if (!(group_main_engine_1)) goto event_2061_46_end;
        if (!(((Active*)col_instance_1)->flags & VISIBLE)) goto event_2061_46_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(3))) goto event_2061_46_end;
        media.play_id(SOUND_ITEM_SHIELDREFLECT_101, -1, 1);
        ((Active*)((Active*)col_instance_1))->force_animation(0);
        ((Active*)((Active*)col_instance_1))->force_animation(7);
        ((Active*)((Active*)col_instance_2))->alterables->values.set(0, ((Active*)col_instance_2)->alterables->values.get(0)-180);
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(3);
    }
    event_2061_46_end: ;
}
void Frames::col_23_46()
{
    event_func_11806();
}
void Frames::event_func_11807()
{
    // event 2060_46
    {
        if (!(group_main_engine_1)) goto event_2060_46_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(2)) == (2))) goto event_2060_46_end;
        ((Active*)((Active*)col_instance_1))->destroy();
        FrameObject * single_instance_2060_46_0; single_instance_2060_46_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion02_428(((Active*)col_instance_1)->get_action_x() - ((Active*)col_instance_1)->layer->off_x + 0, ((Active*)col_instance_1)->get_action_y() - ((Active*)col_instance_1)->layer->off_y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_2060_46_0 == NULL)
                single_instance_2060_46_0 = new_obj;
        }
        media.play_id(SOUND_COMMON_EXPLODE_8_17, -1, 1);
    }
    event_2060_46_end: ;
}
void Frames::col_32_46()
{
    event_func_11807();
}
void Frames::event_func_11808()
{
    // event 1861_46
    {
        if (!(group_main_engine_1)) goto event_1861_46_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(1)) == (1))) goto event_1861_46_end;
        if (!(((Active*)col_instance_1)->alterables->flags.is_off(1))) goto event_1861_46_end;
        ((Active*)((Active*)col_instance_1))->alterables->flags.enable(1);
        ((Active*)((Active*)col_instance_1))->set_visible(false);
        FrameObject * single_instance_1861_46_0; single_instance_1861_46_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion01_326(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_1861_46_0 == NULL)
                single_instance_1861_46_0 = new_obj;
        }
        media.play_id(SOUND_ENEMY_SHADEKILL_2_50, -1, 1);
    }
    event_1861_46_end: ;
}
void Frames::col_33_46()
{
    event_func_11808();
}
void Frames::test_collisions_46()
{
    test_collisions(qualifier_19, qualifier_19, 2147483648, 2147483648, (EventFunction)&Frames::col_1_13);
    test_collisions(playercharactersensor_400_instances, bosssyntaxspiderweb_2769_instances, 1, 1, (EventFunction)&Frames::col_15_24);
    test_collisions(hazardlavafall2_2746_instances, bosssyntaxspiderlavacannon_2764_instances, 1, 1, (EventFunction)&Frames::col_2_46);
    test_collisions(qualifier_7, playerprojectile_337_instances, 1073741824, 1, (EventFunction)&Frames::col_4_13);
    test_collisions(qualifier_8, playerreflect_464_instances, 2147483648, 1, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, objectcrystal_296_instances, 536870912, 1, (EventFunction)&Frames::col_8_13);
    test_collisions(playerreflect_464_instances, enemylavasquidlaser_2698_instances, 2, 1, (EventFunction)&Frames::col_4_45);
    test_collisions(qualifier_8, objectcrystal_296_instances, 268435456, 2, (EventFunction)&Frames::col_8_13);
    test_collisions(playercharactersensor_400_instances, enemyhomingbullet_2590_instances, 2, 1, (EventFunction)&Frames::col_1_44);
    test_collisions(playercharactersensor_400_instances, enemypushuplaser3_2594_instances, 4, 1, (EventFunction)&Frames::col_12_44);
    test_collisions(monitoricon_349_instances, player_406_instances, 1, 1, (EventFunction)&Frames::col_2_13);
    test_collisions(enemytrooperlaser_2524_instances, enemyelite_2526_instances, 1, 1, (EventFunction)&Frames::col_10_43);
    test_collisions(playercharactersensor_400_instances, bossspikelauncher_2747_instances, 8, 1, (EventFunction)&Frames::col_12_46);
    test_collisions(playerreflect_464_instances, enemytrooperlaser_2524_instances, 4, 2, (EventFunction)&Frames::col_15_29);
    test_collisions(qualifier_20, playerprojectile_337_instances, 134217728, 2, (EventFunction)&Frames::col_5_13);
    test_collisions(playercharactersensor_400_instances, enemypushuplaser_2592_instances, 16, 1, (EventFunction)&Frames::col_1_44);
    test_collisions(qualifier_7, effectsdebris_336_instances, 67108864, 1, (EventFunction)&Frames::col_0_13);
    test_collisions(qualifier_7, enemyhomingbullet_2590_instances, 33554432, 2, (EventFunction)&Frames::col_14_44);
    test_collisions(playersensorbottombig_414_instances, hazardfloortrap_2770_instances, 1, 1, (EventFunction)&Frames::col_18_46);
    test_collisions(qualifier_7, playerreflect_464_instances, 16777216, 8, (EventFunction)&Frames::col_3_13);
    test_collisions(enemylimiter_367_instances, enemyelitemask_2527_instances, 1, 1, (EventFunction)&Frames::col_20_43);
    test_collisions(playercharactersensor_400_instances, enemylavasquidlaser_2698_instances, 32, 2, (EventFunction)&Frames::col_15_24);
    test_collisions(playerreflect_464_instances, enemyhomingbullet_2590_instances, 16, 4, (EventFunction)&Frames::col_20_44);
    test_collisions(shieldmagnetic_334_instances, bossspikelauncher_2747_instances, 1, 2, (EventFunction)&Frames::col_23_46);
    test_collisions(qualifier_8, effectsdebris_336_instances, 8388608, 2, (EventFunction)&Frames::col_0_13);
    test_collisions(qualifier_20, objectcrystal_296_instances, 4194304, 4, (EventFunction)&Frames::col_6_13);
    test_collisions(playerreflect_464_instances, enemypushuplaser_2592_instances, 32, 2, (EventFunction)&Frames::col_2_44);
    test_collisions(playerreflect_464_instances, enemypushuplaser2_2593_instances, 64, 1, (EventFunction)&Frames::col_17_44);
    ObjectList::iterator it1, it2;
    for (it1 = playerprojectile_337_instances.begin(); it1 != playerprojectile_337_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_12_13();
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
    for (it1 = bossspikelauncher_2747_instances.begin(); it1 != bossspikelauncher_2747_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_32_46();
    }
    for (it1 = enemypushupdebris_2591_instances.begin(); it1 != enemypushupdebris_2591_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_23_44();
    }
    for (it1 = bossrobosquidrightarm_2772_instances.begin(); it1 != bossrobosquidrightarm_2772_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_33_46();
    }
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
    for (it1 = enemypushuplaser_2592_instances.begin(); it1 != enemypushuplaser_2592_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_27_44();
    }
    for (it1 = bossrobosquidleftarm_2771_instances.begin(); it1 != bossrobosquidleftarm_2771_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_33_46();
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
    for (it1 = enemyhomingbullet_2590_instances.begin(); it1 != enemyhomingbullet_2590_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_22_44();
    }
}
void Frames::event_func_11809()
{
    // event 544_46
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_544_46_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_544_46_end;
        FrameObject * single_instance_544_46_0; single_instance_544_46_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_544_46_0 == NULL)
                    single_instance_544_46_0 = new_obj;
            }
        }
        if (single_instance_544_46_0 == NULL) {
            single_instance_544_46_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_544_46_0->destroy();
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_46();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_544_46_end: ;
}
void Frames::event_func_11810()
{
    // event 558_46
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_558_46_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (210))) goto event_558_46_end;
        if (!((global_values->get(1)) == (5))) goto event_558_46_end;
        ((Counter*)get_instance(guirings_127_instances))->set(14);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.set(2, 0);
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(11, 0);
            ((Active*)*it)->alterables->values.set(3, -1);
            ((Active*)*it)->alterables->values.set(6, 0);
        }
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 0);
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
            ((Active*)*it)->alterables->values.set(9, 0);
            ((Active*)*it)->alterables->values.set(7, 3);
            ((Active*)*it)->alterables->values.set(5, 0);
            ((Active*)*it)->alterables->values.set(4, 0);
        }
        media.stop_samples();
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
        queuemusic_232_instances.clear_selection();
        for (ObjectIterator it(queuemusic_232_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->clear();
        }
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, string_to_number(mid_string(global_strings->get(12), (((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 26)*3+((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 27))*3, 3)));
            ((Active*)*it)->alterables->values.set(7, string_to_number(mid_string(global_strings->get(12), (((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 28)*3+((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 29))*3, 3)));
            ((Active*)*it)->alterables->values.set(8, string_to_number(mid_string(global_strings->get(12), (((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 30)*3+((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 31))*3, 3)));
            ((Active*)*it)->alterables->values.set(9, ((Active*)*it)->alterables->values.get(6)*0.1);
            ((Active*)*it)->alterables->values.set(10, ((Active*)*it)->alterables->values.get(7)*0.1);
            ((Active*)*it)->alterables->values.set(11, ((Active*)*it)->alterables->values.get(8)*0.1);
        }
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
        // {(231, 32): 'functionmusic_231_instances', (232, 32): 'queuemusic_232_instances', (133, 2): 'controllermusic_133_instances', (466, 2): 'playerskintorquearm_466_instances'}
    }
    event_558_46_end: ;
}
void Frames::event_func_11811()
{
    // event 562_46
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_562_46_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_562_46_end;
        FrameObject * single_instance_562_46_0; single_instance_562_46_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_562_46_0 == NULL)
                    single_instance_562_46_0 = new_obj;
            }
        }
        if (single_instance_562_46_0 == NULL) {
            single_instance_562_46_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_562_46_0->destroy();
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_46();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_562_46_end: ;
}
void Frames::event_func_11812()
{
    // event 577_46
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_577_46_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (220))) goto event_577_46_end;
        if (!((global_values->get(1)) == (5))) goto event_577_46_end;
        ((Counter*)get_instance(guirings_127_instances))->set(14);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 0);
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
        media.stop_samples();
        playerskintorquearm_466_instances.clear_selection();
        for (ObjectIterator it(playerskintorquearm_466_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(6, string_to_number(mid_string(global_strings->get(12), (((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 26)*3+((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 27))*3, 3)));
            ((Active*)*it)->alterables->values.set(7, string_to_number(mid_string(global_strings->get(12), (((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 28)*3+((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 29))*3, 3)));
            ((Active*)*it)->alterables->values.set(8, string_to_number(mid_string(global_strings->get(12), (((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 30)*3+((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 31))*3, 3)));
            ((Active*)*it)->alterables->values.set(9, ((Active*)*it)->alterables->values.get(6)*0.1);
            ((Active*)*it)->alterables->values.set(10, ((Active*)*it)->alterables->values.get(7)*0.1);
            ((Active*)*it)->alterables->values.set(11, ((Active*)*it)->alterables->values.get(8)*0.1);
        }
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
        // {(133, 2): 'controllermusic_133_instances', (466, 2): 'playerskintorquearm_466_instances'}
    }
    event_577_46_end: ;
}
void Frames::event_func_11813()
{
    // event 699_46
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1)) goto event_699_46_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_699_46_end;
        FrameObject * single_instance_699_46_0; single_instance_699_46_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_699_46_0 == NULL)
                    single_instance_699_46_0 = new_obj;
            }
        }
        if (single_instance_699_46_0 == NULL) {
            single_instance_699_46_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_699_46_0->destroy();
        }
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, -5);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_46();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_699_46_end: ;
}
void Frames::event_func_11814()
{
    // event 1541_46
    {
        if (!(group_main_engine_1)) goto event_1541_46_end;
        levelpistonplatformmask_2707_instances.clear_selection();
        for (ObjectIterator it(levelpistonplatformmask_2707_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(levelpistonplatform1_2739_instances, it.current_index));
            if (parent == NULL) goto pos_end_1541_46_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1541_46_0: ;
        }
    }
    event_1541_46_end: ;
}
void Frames::event_func_11815()
{
    // event 1543_46
    {
        if (!(group_main_engine_1)) goto event_1543_46_end;
        if (((Active*)get_instance(hazardfireup_2241_instances))->is_near_border(-50)) goto event_1543_46_end;
        if (!(((Active*)get_instance(hazardfireup_2241_instances))->test_directions(1))) goto event_1543_46_end;
        hazardfireup_2241_instances.clear_selection();
        player_406_instances.clear_selection();
        if (!check_overlap(hazardfireup_2241_instances, player_406_instances)) goto event_1543_46_end;
        playersensortopbig_412_instances.clear_selection();
        if (!check_overlap(hazardfireup_2241_instances, playersensortopbig_412_instances)) goto event_1543_46_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1543_46_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (2))) goto event_1543_46_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1543_46_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 5);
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
    }
    event_1543_46_end: ;
}
void Frames::event_func_11816()
{
    // event 1572_46
    {
        if (!(group_main_engine_1)) goto event_1572_46_end;
        hazardfloortrap_2770_instances.clear_selection();
        for (ObjectIterator it(hazardfloortrap_2770_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(7))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (1))) { it.deselect(); continue; }
        }
        if (!hazardfloortrap_2770_instances.has_selection()) goto event_1572_46_end;
        if (not_always_1572_46 > loop_count) {
            not_always_1572_46 = loop_count + 2;
            goto event_1572_46_end;
        }
        not_always_1572_46 = loop_count + 2;
        media.play_id(SOUND_COMMON_BOMBTICK_173, -1, 1);
    }
    event_1572_46_end: ;
}
void Frames::event_func_11817()
{
    // event 1573_46
    {
        if (!(group_main_engine_1)) goto event_1573_46_end;
        hazardfloortrap_2770_instances.clear_selection();
        for (ObjectIterator it(hazardfloortrap_2770_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
        }
        if (!hazardfloortrap_2770_instances.has_selection()) goto event_1573_46_end;
        for (ObjectIterator it(hazardfloortrap_2770_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1573_46_end: ;
}
void Frames::event_func_11818()
{
    // event 1574_46
    {
        if (!(group_main_engine_1)) goto event_1574_46_end;
        hazardfloortrap_2770_instances.clear_selection();
        for (ObjectIterator it(hazardfloortrap_2770_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) > (35))) { it.deselect(); continue; }
        }
        if (!hazardfloortrap_2770_instances.has_selection()) goto event_1574_46_end;
        for (ObjectIterator it(hazardfloortrap_2770_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        FrameObject * single_instance_1574_46_0; single_instance_1574_46_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(hazardfloortrap_2770_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_monitoricon_349(parent->x + 16, parent->y + -16), parent->layer);
                if (single_instance_1574_46_0 == NULL)
                    single_instance_1574_46_0 = new_obj;
            }
        }
        if (single_instance_1574_46_0 == NULL) {
            single_instance_1574_46_0 = add_object(create_monitoricon_349(0, 0), 0);
            single_instance_1574_46_0->destroy();
        }
        ((Active*)((Active*)single_instance_1574_46_0))->force_frame(9);
        FrameObject * single_instance_1574_46_1; single_instance_1574_46_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(hazardfloortrap_2770_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 32, parent->y + 0), parent->layer);
                if (single_instance_1574_46_1 == NULL)
                    single_instance_1574_46_1 = new_obj;
            }
        }
        if (single_instance_1574_46_1 == NULL) {
            single_instance_1574_46_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1574_46_1->destroy();
        }
    }
    event_1574_46_end: ;
}
void Frames::event_func_11819()
{
    // event 1677_46
    {
        if (!(group_main_engine_1)) goto event_1677_46_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1677_46_end;
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        FrameObject * single_instance_1677_46_0; single_instance_1677_46_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyelitemask_2527_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + -20), parent->layer);
                if (single_instance_1677_46_0 == NULL)
                    single_instance_1677_46_0 = new_obj;
            }
        }
        if (single_instance_1677_46_0 == NULL) {
            single_instance_1677_46_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1677_46_0->destroy();
        }
        FrameObject * single_instance_1677_46_1; single_instance_1677_46_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyelitemask_2527_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + -20), parent->layer);
                if (single_instance_1677_46_1 == NULL)
                    single_instance_1677_46_1 = new_obj;
            }
        }
        if (single_instance_1677_46_1 == NULL) {
            single_instance_1677_46_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1677_46_1->destroy();
        }
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, -5);
            ((Active*)*it)->alterables->flags.enable(11);
        }
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_46();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(2527, 2): 'enemyelitemask_2527_instances'}
    }
    event_1677_46_end: ;
}
