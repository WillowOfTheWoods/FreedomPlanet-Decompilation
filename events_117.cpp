#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_9632()
{
    // event 2043_36
    {
        if (!(group_main_engine_1)) goto event_2043_36_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 22)) == (2))) goto event_2043_36_end;
        ((Active*)get_instance(playerassistcopilot_2234_instances))->replace_color(make_color_int(200, 0, 0), make_color_int(248, 100, 248));
        ((Active*)get_instance(playerassistcopilot_2234_instances))->replace_color(make_color_int(96, 0, 0), make_color_int(168, 36, 168));
    }
    event_2043_36_end: ;
}
void Frames::event_func_9633()
{
    // event 2044_36
    {
        if (!(group_main_engine_1)) goto event_2044_36_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 22)) == (3))) goto event_2044_36_end;
        ((Active*)get_instance(playerassistcopilot_2234_instances))->replace_color(make_color_int(200, 0, 0), make_color_int(96, 116, 248));
        ((Active*)get_instance(playerassistcopilot_2234_instances))->replace_color(make_color_int(96, 0, 0), make_color_int(0, 0, 248));
    }
    event_2044_36_end: ;
}
void Frames::event_func_9634()
{
    // event 2045_36
    {
        if (!(group_main_engine_1)) goto event_2045_36_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 22)) == (4))) goto event_2045_36_end;
        ((Active*)get_instance(playerassistcopilot_2234_instances))->replace_color(make_color_int(200, 0, 0), make_color_int(232, 232, 232));
        ((Active*)get_instance(playerassistcopilot_2234_instances))->replace_color(make_color_int(96, 0, 0), make_color_int(128, 128, 128));
    }
    event_2045_36_end: ;
}
void Frames::event_func_9635()
{
    // event 2046_36
    {
        if (!(group_main_engine_1)) goto event_2046_36_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 24)) == (1))) goto event_2046_36_end;
        ((Active*)get_instance(playerassistcopilot_2234_instances))->replace_color(make_color_int(248, 196, 72), make_color_int(248, 140, 72));
        ((Active*)get_instance(playerassistcopilot_2234_instances))->replace_color(make_color_int(248, 120, 40), make_color_int(248, 48, 40));
        ((Active*)get_instance(playerassistcopilot_2234_instances))->replace_color(make_color_int(192, 84, 0), make_color_int(192, 16, 0));
        ((Active*)get_instance(playerassistcopilot_2234_instances))->replace_color(make_color_int(112, 28, 0), make_color_int(112, 0, 8));
    }
    event_2046_36_end: ;
}
void Frames::event_func_9636()
{
    // event 2047_36
    {
        if (!(group_main_engine_1)) goto event_2047_36_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 24)) == (2))) goto event_2047_36_end;
        ((Active*)get_instance(playerassistcopilot_2234_instances))->replace_color(make_color_int(248, 196, 72), make_color_int(72, 252, 224));
        ((Active*)get_instance(playerassistcopilot_2234_instances))->replace_color(make_color_int(248, 120, 40), make_color_int(40, 172, 248));
        ((Active*)get_instance(playerassistcopilot_2234_instances))->replace_color(make_color_int(192, 84, 0), make_color_int(0, 112, 192));
        ((Active*)get_instance(playerassistcopilot_2234_instances))->replace_color(make_color_int(112, 28, 0), make_color_int(0, 80, 112));
    }
    event_2047_36_end: ;
}
void Frames::event_func_9637()
{
    // event 2048_36
    {
        if (!(group_main_engine_1)) goto event_2048_36_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 24)) == (3))) goto event_2048_36_end;
        ((Active*)get_instance(playerassistcopilot_2234_instances))->replace_color(make_color_int(248, 196, 72), make_color_int(248, 188, 184));
        ((Active*)get_instance(playerassistcopilot_2234_instances))->replace_color(make_color_int(248, 120, 40), make_color_int(248, 40, 232));
        ((Active*)get_instance(playerassistcopilot_2234_instances))->replace_color(make_color_int(192, 84, 0), make_color_int(192, 0, 168));
        ((Active*)get_instance(playerassistcopilot_2234_instances))->replace_color(make_color_int(112, 28, 0), make_color_int(104, 0, 112));
    }
    event_2048_36_end: ;
}
void Frames::event_func_9638()
{
    // event 2049_36
    {
        if (!(group_main_engine_1)) goto event_2049_36_end;
        if (!((((ArrayObject*)get_instance(savedata_28_instances))->get_value(1, 24)) == (4))) goto event_2049_36_end;
        ((Active*)get_instance(playerassistcopilot_2234_instances))->replace_color(make_color_int(248, 196, 72), make_color_int(160, 140, 88));
        ((Active*)get_instance(playerassistcopilot_2234_instances))->replace_color(make_color_int(248, 120, 40), make_color_int(96, 72, 56));
        ((Active*)get_instance(playerassistcopilot_2234_instances))->replace_color(make_color_int(192, 84, 0), make_color_int(48, 28, 16));
        ((Active*)get_instance(playerassistcopilot_2234_instances))->replace_color(make_color_int(112, 28, 0), make_color_int(24, 12, 8));
    }
    event_2049_36_end: ;
}
void Frames::event_func_9639()
{
    // event 2050_36
    {
        if (!(group_main_engine_1)) goto event_2050_36_end;
        ((Active*)get_instance(guicompass_1286_instances))->alterables->values.set(1, ((Active*)get_instance(guicompass_1286_instances))->get_y());
        ((Active*)get_instance(guicompass_1286_instances))->alterables->values.set(2, ((Active*)get_instance(guicompass_1286_instances))->get_x());
    }
    event_2050_36_end: ;
}
void Frames::event_func_9640()
{
    // event 2205_36
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_2205_36_end;
        ((Active*)get_instance(playerinput_19_instances))->alterables->values.set(12, 1);
        levelcardintro3_778_instances.clear_selection();
        for (ObjectIterator it(levelcardintro3_778_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(3);
        }
        levelcardintro2_779_instances.clear_selection();
        for (ObjectIterator it(levelcardintro2_779_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame(4);
        }
    }
    event_2205_36_end: ;
}
void Frames::event_func_9641()
{
    // event 2207_36
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_titlecard_1)) goto event_2207_36_end;
        if (!((global_values->get(4)) <= (0))) goto event_2207_36_end;
            group_main_engine_interface_and_post_processing_methods_titlecard_1 = false;
    
        if (!group_main_engine_level_specific_methods_cutscenes_fly_in_1) {
            group_main_engine_level_specific_methods_cutscenes_fly_in_1 = true;
        }
        if (!group_main_engine_interface_and_post_processing_methods_timer_1) {
            group_main_engine_interface_and_post_processing_methods_timer_1 = true;
        }
    }
    event_2207_36_end: ;
}
void Frames::event_func_9642()
{
    // event 2228_36
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto event_2228_36_end;
        stringparser_444_instances.clear_selection();
        for (ObjectIterator it(stringparser_444_instances); !it.end(); ++it) {
            ((StringParser*)*it)->add_delimiter(str__89);
            ((StringParser*)*it)->add_delimiter(str__90);
            ((StringParser*)*it)->add_delimiter(str__80);
        }
        media.set_channel_volume(32-1, global_values->get(25));
        media.lock(32-1);
    }
    event_2228_36_end: ;
}
void Frames::on_frame_37_start_events()
{
    event_func_4522();
    event_func_3606();
    event_func_9615();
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
    event_func_9616();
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
    event_func_3613();
    event_func_3614();
    event_func_4374();
    event_func_4375();
    event_func_9617();
    event_func_9081();
    event_func_9618();
    event_func_9619();
    event_func_9620();
    event_func_9621();
    event_func_2998();
    event_func_9082();
    event_func_9622();
    event_func_9623();
    event_func_9624();
    event_func_9625();
    event_func_9626();
    event_func_9627();
    event_func_9628();
    event_func_9629();
    event_func_9630();
    event_func_9631();
    event_func_9632();
    event_func_9633();
    event_func_9634();
    event_func_9635();
    event_func_9636();
    event_func_9637();
    event_func_9638();
    event_func_9639();
    event_func_4382();
    event_func_4383();
    event_func_4384();
    event_func_9640();
    event_func_5120();
    event_func_9641();
    event_func_9642();
    event_func_237();
    event_func_238();
    event_func_239();
    event_func_240();
}
void Frames::on_frame_37_init()
{
    index = 36;
    width = 12800;
    height = 2400;
    virtual_width = 12800;
    virtual_height = 2400;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_37_images();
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
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &shipplatform2_2107_instances, &levelsbplatform1_2109_instances, &levelsbplatform3_2211_instances, NULL};
    qualifier_8.set(12, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &shipplatform2_2107_instances, &levelsbplatform1_2109_instances, &hazardspikesup_577_instances, &hazardspikesdown_578_instances, &hazardspikesleft_579_instances, &hazardspikesright_580_instances, &levelsbplatform3_2211_instances, NULL};
    qualifier_9.set(35, &qualifier_9_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&enemyrotorbladedeath_2140_instances, &gimmickcannonbase_2212_instances, &enemyhoppermkii_2214_instances, &enemyaxleturret_2215_instances, &enemyrotorblade_2219_instances, &enemymagmeon_2222_instances, &bosschopper_2231_instances, &enemydrone_2237_instances, &bossspadehitbox_2247_instances, NULL};
    qualifier_20.set(9, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece0_484_instances, &levelparallaxpiece1_2_instances, &levelparallaxpiece3_487_instances, &levelparallaxpiece4_488_instances, &levelparallaxpiece2_486_instances, &levelparallaxpiece5_529_instances, &levelparallaxpiece6_530_instances, &levelparallaxpiece7_782_instances, NULL};
    qualifier_0.set(8, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle5_262_instances, &sparkle1_317_instances, &sparkle2_351_instances, &sparkle3_352_instances, &sparkle4_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &minibossbarrier_942_instances, &switchdoor_756_instances, &switchplatform_2113_instances, &hazardspikesup_577_instances, &hazardspikesdown_578_instances, &hazardspikesleft_579_instances, &hazardspikesright_580_instances, &gimmickcannonbase_2212_instances, &breakablefloor1_1775_instances, &breakablefloor2_1776_instances, &sbloop1_2224_instances, &sbloop2_2225_instances, &sbloop3_2226_instances, &sbloop5_2238_instances, &sbloop4_2239_instances, &sbloop6_2240_instances, NULL};
    qualifier_7.set(38, &qualifier_7_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&objectcrystal_296_instances, &objectpetal_319_instances, &objectextralife_321_instances, &effectsexplosion01_326_instances, &objectkeystone_328_instances, &effectsexplosion06_329_instances, &effectsdebris_336_instances, &effectsspadeimage_338_instances, &monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &objectcodec_371_instances, &effectshade_373_instances, &playerskinmillatail_398_instances, &playerskincarolbike_399_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &playerskinsashhair_434_instances, &playerskinsash_435_instances, &playerskinspade_436_instances, &playerskincaroltail_461_instances, &playerskincarol_462_instances, &playerskinmilla_463_instances, &playerskintorquearm_466_instances, &playerskintorque_467_instances, &guiicon_471_instances, &objectfuel_547_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &bossspade_2208_instances, &enemymagmeon_2222_instances, NULL};
    qualifier_4.set(36, &qualifier_4_instances[0]);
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
    static ObjectList* qualifier_10_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &sbloop1_2224_instances, &sbloop4_2239_instances, NULL};
    qualifier_10.set(5, &qualifier_10_instances[0]);
    static ObjectList* qualifier_11_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &sbloop2_2225_instances, &sbloop3_2226_instances, &sbloop5_2238_instances, &sbloop6_2240_instances, NULL};
    qualifier_11.set(7, &qualifier_11_instances[0]);
    static ObjectList* qualifier_12_instances[] = {&mastergroupsa_401_instances, &redspringupright_455_instances, &levelsbplatform1_2109_instances, NULL};
    qualifier_12.set(3, &qualifier_12_instances[0]);
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, &levelsbplatform1_2109_instances, &levelsbplatform3_2211_instances, NULL};
    qualifier_13.set(3, &qualifier_13_instances[0]);
    add_background_object(create_levelparallaxpiece0_2054(0, -8), 0);
    add_background_object(create_levelparallaxpiece1_2056(0, 160), 0);
    add_background_object(create_levelparallaxpiece3_2058(0, 80), 0);
    add_background_object(create_levelparallaxpiece4_2059(0, 224), 0);
    add_background_object(create_levelparallaxpiece2_2060(0, 264), 0);
    add_background_object(create_levelparallaxpiece5_2061(0, 192), 0);
    add_background_object(create_levelparallaxpiece6_2062(8, 208), 0);
    add_background_object(create_levelparallaxzaoship_2134(128, 112), 0);
    add_background_object(create_levelparallaxpiece7_2063(0, 0), 0);
    add_object(create_zaoshipfalling_2143(173, 224), 0);
    add_background_object(create_sbredshipbg_2144(4048, 152), 1);
    add_background_object(create_sbredshipbg_2144(2768, 152), 1);
    add_background_object(create_sbredshipbg2_2145(2736, 152), 1);
    add_background_object(create_sbredshipbg3_2146(5328, 152), 1);
    add_background_object(create_sbredshipbg3_2146(2768, 152), 1);
    add_background_object(create_sbredshipbg2_2145(5360, 152), 1);
    add_background_object(create_sbredshipbg_2144(6552, 88), 1);
    add_background_object(create_sbredshipbg2_2145(6520, 88), 1);
    add_background_object(create_sbredshipbg3_2146(6552, 88), 1);
    add_background_object(create_sbredshipbg3_2146(7832, 88), 1);
    add_background_object(create_sbredshipbg2_2145(7864, 88), 1);
    add_object(create_levelfanblade_2147(2880, 664), 1);
    add_object(create_levelfanblade_2147(2880, 664), 1);
    add_object(create_levelfanblade_2147(2880, 664), 1);
    add_object(create_levelfanblade_2147(2880, 664), 1);
    add_object(create_levelfanblade_2147(3152, 664), 1);
    add_object(create_levelfanblade_2147(3152, 664), 1);
    add_object(create_levelfanblade_2147(3152, 664), 1);
    add_object(create_levelfanblade_2147(3152, 664), 1);
    add_object(create_levelfanblade_2147(2880, 384), 1);
    add_object(create_levelfanblade_2147(2880, 384), 1);
    add_object(create_levelfanblade_2147(2880, 384), 1);
    add_object(create_levelfanblade_2147(2880, 384), 1);
    add_object(create_levelfanblade_2147(3152, 384), 1);
    add_object(create_levelfanblade_2147(3152, 384), 1);
    add_object(create_levelfanblade_2147(3152, 384), 1);
    add_object(create_levelfanblade_2147(3152, 384), 1);
    add_object(create_levelfanblade_2147(4128, 584), 1);
    add_object(create_levelfanblade_2147(4128, 584), 1);
    add_object(create_levelfanblade_2147(4128, 584), 1);
    add_object(create_levelfanblade_2147(4128, 584), 1);
    add_object(create_levelfanblade_2147(4368, 424), 1);
    add_object(create_levelfanblade_2147(4368, 424), 1);
    add_object(create_levelfanblade_2147(4368, 424), 1);
    add_object(create_levelfanblade_2147(4368, 424), 1);
    add_object(create_levelfanblade_2147(6904, 776), 1);
    add_object(create_levelfanblade_2147(6904, 776), 1);
    add_object(create_levelfanblade_2147(6904, 776), 1);
    add_object(create_levelfanblade_2147(6904, 776), 1);
    add_object(create_levelfanblade_2147(7160, 776), 1);
    add_object(create_levelfanblade_2147(7160, 776), 1);
    add_object(create_levelfanblade_2147(7160, 776), 1);
    add_object(create_levelfanblade_2147(7160, 776), 1);
    add_object(create_levelfanblade_2147(7672, 384), 1);
    add_object(create_levelfanblade_2147(7672, 384), 1);
    add_object(create_levelfanblade_2147(7672, 384), 1);
    add_object(create_levelfanblade_2147(7672, 384), 1);
    add_object(create_levelfanblade_2147(7416, 384), 1);
    add_object(create_levelfanblade_2147(7416, 384), 1);
    add_object(create_levelfanblade_2147(7416, 384), 1);
    add_object(create_levelfanblade_2147(7416, 384), 1);
    add_object(create_levelfanblade_2147(7672, 616), 1);
    add_object(create_levelfanblade_2147(7672, 616), 1);
    add_object(create_levelfanblade_2147(7672, 616), 1);
    add_object(create_levelfanblade_2147(7672, 616), 1);
    add_object(create_levelfanblade_2147(7416, 616), 1);
    add_object(create_levelfanblade_2147(7416, 616), 1);
    add_object(create_levelfanblade_2147(7416, 616), 1);
    add_object(create_levelfanblade_2147(7416, 616), 1);
    add_object(create_levelsbbgplatform_2148(375, 356), 1);
    add_object(create_levelsbbgplatform_2148(343, 356), 1);
    add_object(create_levelsbbgplatform_2148(311, 356), 1);
    add_object(create_levelsbbgplatform_2148(279, 356), 1);
    add_background_object(create_blimpcable2_2149(11416, 760), 2);
    add_background_object(create_sbinnercurve5_2150(6784, 656), 2);
    add_background_object(create_sbinnercurve6_2151(6784, 784), 2);
    add_background_object(create_sbironwall_2152(11328, 784), 2);
    add_background_object(create_sbironwall_2152(11072, 784), 2);
    add_background_object(create_sbironwall_2152(11328, 944), 2);
    add_background_object(create_sbironwall_2152(11072, 944), 2);
    add_background_object(create_sbredsupportbeam2_2153(5400, 784), 2);
    add_background_object(create_sbredsupportbeam2_2153(5416, 848), 2);
    add_background_object(create_sbredsupportbeam1_2154(4472, 336), 2);
    add_background_object(create_sbredsupportbeam1_2154(4488, 272), 2);
    add_background_object(create_sbredsupportbeam1_2154(5008, 336), 2);
    add_background_object(create_sbredsupportbeam1_2154(5024, 272), 2);
    add_background_object(create_sbredsupportbeam2_2153(5296, 784), 2);
    add_background_object(create_sbredsupportbeam2_2153(5312, 848), 2);
    add_background_object(create_sbredsupportbeam1_2154(3344, 760), 2);
    add_background_object(create_sbredsupportbeam1_2154(3328, 824), 2);
    add_background_object(create_sbredsupportbeam1_2154(3408, 760), 2);
    add_background_object(create_sbredsupportbeam1_2154(3392, 824), 2);
    add_background_object(create_sbredsupportbeam1_2154(5936, 464), 2);
    add_background_object(create_sbredsupportbeam1_2154(5952, 400), 2);
    add_background_object(create_sbredsupportbeam1_2154(5968, 336), 2);
    add_background_object(create_sbredsupportbeam1_2154(5888, 656), 2);
    add_background_object(create_sbredsupportbeam1_2154(5904, 592), 2);
    add_background_object(create_sbredsupportbeam1_2154(5920, 528), 2);
    add_background_object(create_sbredsupportbeam1_2154(5984, 272), 2);
    add_background_object(create_sbredsupportbeam1_2154(5840, 848), 2);
    add_background_object(create_sbredsupportbeam1_2154(5856, 784), 2);
    add_background_object(create_sbredsupportbeam1_2154(5872, 720), 2);
    add_background_object(create_sbredsupportbeam2_2153(5520, 520), 2);
    add_background_object(create_sbredsupportbeam2_2153(5536, 584), 2);
    add_background_object(create_sbredsupportbeam2_2153(5488, 392), 2);
    add_background_object(create_sbredsupportbeam2_2153(5504, 456), 2);
    add_background_object(create_sbredsupportbeam2_2153(5568, 712), 2);
    add_background_object(create_sbredsupportbeam2_2153(5584, 776), 2);
    add_background_object(create_sbredsupportbeam2_2153(5552, 648), 2);
    add_background_object(create_sbredsupportbeam2_2153(5600, 840), 2);
    add_background_object(create_sbironwall_2152(7104, 976), 2);
    add_background_object(create_sbredsupportbeam1_2154(7128, 464), 2);
    add_background_object(create_sbredsupportbeam1_2154(7112, 528), 2);
    add_background_object(create_sbredsupportbeam1_2154(7096, 592), 2);
    add_background_object(create_sbchain_2155(6888, 656), 2);
    add_background_object(create_sbchain_2155(6888, 720), 2);
    add_background_object(create_sbchain_2155(6984, 656), 2);
    add_background_object(create_sbchain_2155(6984, 720), 2);
    add_background_object(create_sbironwall_2152(6672, 288), 2);
    add_background_object(create_sbironwall_2152(6672, 128), 2);
    add_background_object(create_sbironwall_2152(6416, 128), 2);
    add_background_object(create_sbredsupportbeam1_2154(7392, 664), 2);
    add_background_object(create_sbredsupportbeam1_2154(7376, 728), 2);
    add_background_object(create_sbredsupportbeam1_2154(7360, 792), 2);
    add_background_object(create_sbironwall_2152(10816, 944), 2);
    add_background_object(create_sbwallshadow_2156(11072, 944), 2);
    add_background_object(create_sbwallshadow_2156(11200, 944), 2);
    add_background_object(create_sbwallshadow_2156(10944, 944), 2);
    add_background_object(create_sbwallshadow_2156(11456, 880), 2);
    add_background_object(create_sbwallshadow_2156(11456, 1008), 2);
    add_background_object(create_sbwallshadow_2156(11200, 928), 2);
    add_background_object(create_sbwallshadow_2156(11200, 912), 2);
    add_background_object(create_sbwallshadow_2156(11200, 896), 2);
    add_background_object(create_sbwallshadow_2156(11216, 816), 2);
    add_background_object(create_sbwallshadow_2156(11232, 784), 2);
    add_object(create_enemylimiter_367(-491, 114), 2);
    add_object(create_sign_368(12872, -75), 2);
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
    add_object(create_switchplatformmask_2080(2904, 512), 2);
    add_object(create_switchplatformmask_2080(5016, 600), 2);
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_windowcontrol_27(-432, 200), 2);
    add_background_object(create_blimpcable3_2157(11504, 696), 3);
    add_background_object(create_blimpcable2_2149(11400, 696), 3);
    add_background_object(create_sbironwall_2152(9800, 440), 3);
    add_background_object(create_sbwallshadow_2156(9760, 528), 3);
    add_background_object(create_sbironwall_2152(5120, 1024), 3);
    add_background_object(create_sbironwall_2152(4608, 1024), 3);
    add_background_object(create_sbironwall_2152(4864, 1024), 3);
    add_background_object(create_sbironwall_2152(9800, 120), 3);
    add_background_object(create_sbwallshadow_2156(9936, 240), 3);
    add_background_object(create_sbwallshadow_2156(9936, 256), 3);
    add_background_object(create_sbsmallwall_2158(5056, 464), 3);
    add_background_object(create_sbsmallwall_2158(5056, 528), 3);
    add_background_object(create_sbsmallwall_2158(5056, 592), 3);
    add_background_object(create_sbironwall_2152(4352, 1024), 3);
    add_background_object(create_sbbigwall2_2159(4224, 1040), 3);
    add_background_object(create_sbwall_2160(5344, 464), 3);
    add_background_object(create_sbwall_2160(5376, 400), 3);
    add_background_object(create_sbwall_2160(5248, 464), 3);
    add_background_object(create_sbwall_2160(5248, 400), 3);
    add_background_object(create_sbbigwall_2161(6144, 528), 3);
    add_background_object(create_sbwall_2160(6912, 464), 3);
    add_background_object(create_sbdeck1_2162(9024, 632), 3);
    add_background_object(create_sbdeck1_2162(10704, 320), 3);
    add_background_object(create_sbironwall_2152(10832, 248), 3);
    add_background_object(create_sbironwall_2152(10832, 88), 3);
    add_background_object(create_sbironwall_2152(10832, 408), 3);
    add_background_object(create_sbironwall_2152(10832, 568), 3);
    add_background_object(create_sbceiling2_2163(10560, 1136), 3);
    add_background_object(create_sbbrokenfloor_2164(5128, 888), 3);
    add_background_object(create_sbironwall_2152(5120, 1184), 3);
    add_background_object(create_sbredsupportbeam1_2154(4888, 1040), 3);
    add_background_object(create_sbredsupportbeam1_2154(4872, 1104), 3);
    add_background_object(create_sbredsupportbeam2_2153(5256, 1040), 3);
    add_background_object(create_sbredsupportbeam2_2153(5272, 1104), 3);
    add_background_object(create_sbredsupportbeam2_2153(5288, 1168), 3);
    add_background_object(create_sbredsupportbeam1_2154(5080, 1040), 3);
    add_background_object(create_sbredsupportbeam1_2154(5064, 1104), 3);
    add_background_object(create_sbredsupportbeam1_2154(6616, 888), 3);
    add_background_object(create_sbbigwall_2161(6784, 528), 3);
    add_background_object(create_sbbigwall_2161(1152, 688), 3);
    add_background_object(create_sbbigwall_2161(4608, 784), 3);
    add_background_object(create_sbbigwall_2161(4864, 784), 3);
    add_background_object(create_ship28_2088(5152, 1408), 3);
    add_background_object(create_sbdeck1_2162(4864, 1144), 3);
    add_background_object(create_sbdeck1_2162(4736, 1112), 3);
    add_background_object(create_sbdeck6_2165(6496, 696), 3);
    add_background_object(create_sbredsupportbeam1_2154(6496, 528), 3);
    add_background_object(create_sbdeck6_2165(6496, 568), 3);
    add_background_object(create_sbredsupportbeam1_2154(6632, 824), 3);
    add_background_object(create_sbredsupportbeam1_2154(6648, 760), 3);
    add_background_object(create_sbredsupportbeam1_2154(6496, 784), 3);
    add_background_object(create_sbredsupportbeam1_2154(6512, 720), 3);
    add_background_object(create_sbredsupportbeam1_2154(6368, 464), 3);
    add_background_object(create_sbredsupportbeam1_2154(6240, 400), 3);
    add_background_object(create_sbredsupportbeam1_2154(6256, 336), 3);
    add_background_object(create_sbredsupportbeam1_2154(6112, 328), 3);
    add_background_object(create_sbredsupportbeam1_2154(6128, 264), 3);
    add_background_object(create_blimpcable3_2157(2624, 928), 3);
    add_background_object(create_blimpcable2_2149(2808, 864), 3);
    add_background_object(create_blimpcable2_2149(2552, 928), 3);
    add_background_object(create_blimpcable3_2157(2352, 928), 3);
    add_background_object(create_sbironwall_2152(3072, 368), 3);
    add_background_object(create_ship28_2088(2080, 1088), 3);
    add_background_object(create_sbwall_2160(2048, 1040), 3);
    add_background_object(create_blimpcable2_2149(11904, 600), 3);
    add_background_object(create_blimpcable2_2149(11624, 568), 3);
    add_background_object(create_blimpcable2_2149(11352, 504), 3);
    add_background_object(create_blimpcable2_2149(11368, 568), 3);
    add_background_object(create_blimpcable3_2157(11776, 696), 3);
    add_background_object(create_blimpcable2_2149(11656, 696), 3);
    add_background_object(create_blimpcable3_2157(11248, 696), 3);
    add_background_object(create_blimpcable2_2149(1944, 792), 3);
    add_background_object(create_blimpcable3_2157(1808, 792), 3);
    add_background_object(create_blimpcable2_2149(1672, 792), 3);
    add_background_object(create_blimpcable3_2157(1536, 792), 3);
    add_background_object(create_sbshipfront_2166(11600, 816), 3);
    add_background_object(create_ship32_2167(1184, 280), 3);
    add_background_object(create_ship34_2168(1824, 280), 3);
    add_background_object(create_ship35_2169(1280, 280), 3);
    add_background_object(create_ship36_2170(1280, 440), 3);
    add_background_object(create_ship33_2171(1184, 440), 3);
    add_background_object(create_ship37_2172(1824, 440), 3);
    add_background_object(create_blimpcable1_2083(1264, 280), 3);
    add_background_object(create_sbironwall_2152(2048, 752), 3);
    add_background_object(create_quickbackdrop7_2173(1296, 440), 3);
    add_background_object(create_quickbackdrop8_2174(1296, 280), 3);
    add_background_object(create_ship35_2169(1536, 280), 3);
    add_background_object(create_ship36_2170(1536, 440), 3);
    add_background_object(create_quickbackdrop7_2173(1552, 440), 3);
    add_background_object(create_quickbackdrop8_2174(1552, 280), 3);
    add_background_object(create_ship35_2169(1808, 280), 3);
    add_background_object(create_ship36_2170(1808, 440), 3);
    add_background_object(create_blimpcable1_2083(1248, 344), 3);
    add_background_object(create_blimpcable1_2083(1232, 408), 3);
    add_background_object(create_blimpcable1_2083(1216, 472), 3);
    add_background_object(create_blimpcable1_2083(1200, 536), 3);
    add_background_object(create_blimpcable2_2149(1816, 280), 3);
    add_background_object(create_blimpcable2_2149(1832, 344), 3);
    add_background_object(create_blimpcable2_2149(1848, 408), 3);
    add_background_object(create_blimpcable2_2149(1864, 472), 3);
    add_background_object(create_blimpcable2_2149(1880, 536), 3);
    add_background_object(create_blimpcable2_2149(1288, 280), 3);
    add_background_object(create_blimpcable2_2149(1304, 344), 3);
    add_background_object(create_blimpcable2_2149(1320, 408), 3);
    add_background_object(create_blimpcable2_2149(1336, 472), 3);
    add_background_object(create_blimpcable2_2149(1352, 536), 3);
    add_background_object(create_blimpcable2_2149(1544, 280), 3);
    add_background_object(create_blimpcable2_2149(1560, 344), 3);
    add_background_object(create_blimpcable2_2149(1576, 408), 3);
    add_background_object(create_blimpcable2_2149(1592, 472), 3);
    add_background_object(create_blimpcable2_2149(1608, 536), 3);
    add_background_object(create_sbdeck1_2162(1024, 664), 3);
    add_background_object(create_sbdeck1_2162(1152, 664), 3);
    add_background_object(create_sbwall_2160(1024, 688), 3);
    add_background_object(create_sbdeck1_2162(1280, 664), 3);
    add_background_object(create_sbdeck3_2175(1536, 792), 3);
    add_background_object(create_sbdeck5_2176(4024, -64), 3);
    add_background_object(create_sbdeck2_2177(4280, -64), 3);
    add_background_object(create_sbwallslope3_2178(1536, 816), 3);
    add_background_object(create_sbdeck1_2162(4152, -64), 3);
    add_background_object(create_sbwall_2160(11728, 752), 3);
    add_background_object(create_sbwallslope6_2179(4024, -40), 3);
    add_background_object(create_sbwallslope5_2180(4280, -40), 3);
    add_background_object(create_sbdeck1_2162(1920, 824), 3);
    add_background_object(create_sbwall_2160(1920, 976), 3);
    add_background_object(create_sbdeck1_2162(2048, 824), 3);
    add_background_object(create_sbwall_2160(2048, 976), 3);
    add_background_object(create_sbdeck1_2162(2176, 824), 3);
    add_background_object(create_sbdeck7walkthru_2181(2024, 728), 3);
    add_background_object(create_sbdeck8walkthru_2182(2304, 728), 3);
    add_background_object(create_sbwall_2160(2176, 848), 3);
    add_background_object(create_sbwall_2160(2176, 912), 3);
    add_background_object(create_sbwall_2160(2176, 976), 3);
    add_background_object(create_sbwallright_2183(2304, 848), 3);
    add_background_object(create_sbironwall_2152(2048, 568), 3);
    add_background_object(create_sbdeck1walkthru_2184(2048, 728), 3);
    add_background_object(create_sbdeck8_2185(2304, 824), 3);
    add_background_object(create_blimpcable1_2083(1184, 600), 3);
    add_background_object(create_blimpcable2_2149(1368, 600), 3);
    add_background_object(create_blimpcable3_2157(1280, 600), 3);
    add_background_object(create_blimpcable2_2149(1624, 600), 3);
    add_background_object(create_blimpcable2_2149(1896, 600), 3);
    add_background_object(create_sbdeck1_2162(2304, 952), 3);
    add_background_object(create_sbwallright_2183(2304, 912), 3);
    add_background_object(create_sbdeck1_2162(2432, 952), 3);
    add_background_object(create_sbwall_2160(2560, 976), 3);
    add_background_object(create_sbdeck1_2162(2560, 952), 3);
    add_background_object(create_sbdeck1_2162(2688, 952), 3);
    add_background_object(create_sbwall_2160(11072, 752), 3);
    add_background_object(create_sbdeck1_2162(11072, 728), 3);
    add_background_object(create_sbwall_2160(11200, 752), 3);
    add_background_object(create_sbdeck1_2162(11200, 728), 3);
    add_background_object(create_sbwall_2160(11600, 752), 3);
    add_background_object(create_sbdeck1_2162(11600, 728), 3);
    add_background_object(create_sbdeck1walkthru_2184(2176, 728), 3);
    add_background_object(create_sbdeck8walkthru_2182(2304, 544), 3);
    add_background_object(create_sbdeck1walkthru_2184(2048, 544), 3);
    add_background_object(create_sbdeck1walkthru_2184(2176, 544), 3);
    add_background_object(create_blimpcable3_2157(1536, 600), 3);
    add_background_object(create_blimpcable3_2157(1808, 600), 3);
    add_background_object(create_sbwallleft_2186(1008, 688), 3);
    add_background_object(create_sbwall_2160(11472, 752), 3);
    add_background_object(create_sbdeck1_2162(11472, 728), 3);
    add_background_object(create_sbwallright_2183(1408, 688), 3);
    add_background_object(create_sbdeck8_2185(1408, 664), 3);
    add_background_object(create_sbwallslope1_2187(1408, 752), 3);
    add_background_object(create_sbdeck9_2188(1408, 728), 3);
    add_background_object(create_sbwall_2160(1280, 816), 3);
    add_background_object(create_sbwall_2160(1152, 880), 3);
    add_background_object(create_sbwall_2160(1152, 816), 3);
    add_background_object(create_sbwall_2160(1408, 816), 3);
    add_background_object(create_sbwall_2160(1536, 848), 3);
    add_background_object(create_sbwallleft_2186(1136, 752), 3);
    add_background_object(create_sbwallleft_2186(1136, 816), 3);
    add_background_object(create_sbwallleft_2186(1136, 880), 3);
    add_background_object(create_ship23_2189(1040, 752), 3);
    add_background_object(create_sbwall_2160(1152, 1008), 3);
    add_background_object(create_sbwall_2160(1152, 944), 3);
    add_background_object(create_sbwall_2160(1280, 1008), 3);
    add_background_object(create_sbwall_2160(1408, 1008), 3);
    add_background_object(create_sbwallleft_2186(1136, 944), 3);
    add_background_object(create_sbwallleft_2186(1136, 1008), 3);
    add_background_object(create_sbwall_2160(1536, 912), 3);
    add_background_object(create_sbwall_2160(1536, 976), 3);
    add_background_object(create_sbwall_2160(1664, 976), 3);
    add_background_object(create_sbdeck1_2162(1664, 824), 3);
    add_background_object(create_sbwall_2160(1792, 976), 3);
    add_background_object(create_sbdeck1_2162(1792, 824), 3);
    add_background_object(create_blimpcable3_2157(1536, 664), 3);
    add_background_object(create_blimpcable3_2157(1536, 728), 3);
    add_background_object(create_blimpcable2_2149(1640, 664), 3);
    add_background_object(create_blimpcable2_2149(1656, 728), 3);
    add_background_object(create_blimpcable3_2157(1808, 664), 3);
    add_background_object(create_blimpcable3_2157(1808, 728), 3);
    add_background_object(create_blimpcable2_2149(1912, 664), 3);
    add_background_object(create_blimpcable2_2149(1928, 728), 3);
    add_background_object(create_ship32_2167(11152, 120), 3);
    add_background_object(create_ship34_2168(11792, 120), 3);
    add_background_object(create_ship35_2169(11248, 120), 3);
    add_background_object(create_ship36_2170(11248, 280), 3);
    add_background_object(create_ship33_2171(11152, 280), 3);
    add_background_object(create_ship37_2172(11792, 280), 3);
    add_background_object(create_quickbackdrop7_2173(11264, 280), 3);
    add_background_object(create_quickbackdrop8_2174(11264, 120), 3);
    add_background_object(create_ship35_2169(11504, 120), 3);
    add_background_object(create_ship36_2170(11504, 280), 3);
    add_background_object(create_quickbackdrop7_2173(11520, 280), 3);
    add_background_object(create_quickbackdrop8_2174(11520, 120), 3);
    add_background_object(create_ship35_2169(11776, 120), 3);
    add_background_object(create_ship36_2170(11776, 280), 3);
    add_background_object(create_blimpcable2_2149(11256, 120), 3);
    add_background_object(create_blimpcable2_2149(11272, 184), 3);
    add_background_object(create_blimpcable2_2149(11288, 248), 3);
    add_background_object(create_blimpcable2_2149(11304, 312), 3);
    add_background_object(create_blimpcable2_2149(11320, 376), 3);
    add_background_object(create_blimpcable2_2149(11512, 120), 3);
    add_background_object(create_blimpcable2_2149(11528, 184), 3);
    add_background_object(create_blimpcable2_2149(11544, 248), 3);
    add_background_object(create_blimpcable2_2149(11560, 312), 3);
    add_background_object(create_blimpcable2_2149(11576, 376), 3);
    add_background_object(create_blimpcable2_2149(11336, 440), 3);
    add_background_object(create_blimpcable3_2157(11248, 440), 3);
    add_background_object(create_blimpcable2_2149(11592, 440), 3);
    add_background_object(create_blimpcable3_2157(11504, 440), 3);
    add_background_object(create_blimpcable3_2157(11776, 440), 3);
    add_background_object(create_sbdeck7_2190(1384, 728), 3);
    add_background_object(create_sbdeck7_2190(1000, 664), 3);
    add_background_object(create_blimpcable3_2157(11248, 504), 3);
    add_background_object(create_blimpcable3_2157(11248, 568), 3);
    add_background_object(create_blimpcable3_2157(11248, 632), 3);
    add_background_object(create_blimpcable2_2149(11640, 632), 3);
    add_background_object(create_sbwall_2160(1920, 1040), 3);
    add_background_object(create_sbwall_2160(2176, 1040), 3);
    add_background_object(create_sbwall_2160(2560, 1040), 3);
    add_background_object(create_sbwall_2160(11072, 816), 3);
    add_background_object(create_sbwall_2160(11200, 816), 3);
    add_background_object(create_sbwall_2160(11472, 816), 3);
    add_background_object(create_sbwall_2160(1536, 1040), 3);
    add_background_object(create_sbwall_2160(1664, 1040), 3);
    add_background_object(create_sbwall_2160(1792, 1040), 3);
    add_background_object(create_sbladder_2191(2008, 544), 3);
    add_background_object(create_sbladder_2191(2008, 576), 3);
    add_background_object(create_sbladder_2191(2008, 608), 3);
    add_background_object(create_sbladder_2191(2008, 640), 3);
    add_background_object(create_blimpcable3_2157(11776, 504), 3);
    add_background_object(create_blimpcable3_2157(11776, 568), 3);
    add_background_object(create_blimpcable3_2157(11776, 632), 3);
    add_background_object(create_blimpcable2_2149(11784, 120), 3);
    add_background_object(create_blimpcable2_2149(11800, 184), 3);
    add_background_object(create_blimpcable2_2149(11816, 248), 3);
    add_background_object(create_blimpcable2_2149(11832, 312), 3);
    add_background_object(create_blimpcable2_2149(11848, 376), 3);
    add_background_object(create_blimpcable2_2149(11864, 440), 3);
    add_background_object(create_blimpcable2_2149(11880, 504), 3);
    add_background_object(create_blimpcable2_2149(11896, 568), 3);
    add_background_object(create_shipbottomsail_2087(1328, 1208), 3);
    add_background_object(create_shipbottomsail_2087(1624, 1168), 3);
    add_background_object(create_shipbottomsail_2087(1704, 1144), 3);
    add_background_object(create_shipbottomsail_2087(1392, 1184), 3);
    add_background_object(create_shipbottomsail_2087(1136, 1184), 3);
    add_background_object(create_shipbottomsail_2087(1448, 1144), 3);
    add_background_object(create_ship26_2095(1200, 1272), 3);
    add_background_object(create_ship26_2095(1264, 1264), 3);
    add_background_object(create_ship26_2095(1328, 1256), 3);
    add_background_object(create_ship26_2095(1392, 1248), 3);
    add_background_object(create_ship26_2095(1456, 1240), 3);
    add_background_object(create_ship26_2095(1520, 1232), 3);
    add_background_object(create_ship26_2095(1584, 1224), 3);
    add_background_object(create_ship28_2088(1880, 1168), 3);
    add_background_object(create_ship27_2096(1648, 1208), 3);
    add_background_object(create_ship28_2088(1920, 1152), 3);
    add_background_object(create_ship28_2088(1960, 1136), 3);
    add_background_object(create_ship28_2088(2000, 1120), 3);
    add_background_object(create_ship28_2088(2040, 1104), 3);
    add_background_object(create_ship29_2097(2104, 1104), 3);
    add_background_object(create_ship26_2095(1136, 1280), 3);
    add_background_object(create_shipthrusterfront_2098(1392, 1216), 3);
    add_background_object(create_shipthrusterend_2099(1008, 1216), 3);
    add_background_object(create_shipthrustermid_2101(1104, 1216), 3);
    add_background_object(create_shipbottomsailshadow_2102(1336, 1104), 3);
    add_background_object(create_shipthrusterend_2099(1008, 1048), 3);
    add_background_object(create_sbwallleft_2186(1136, 1040), 3);
    add_background_object(create_sbwall_2160(1152, 1040), 3);
    add_background_object(create_sbwall_2160(1280, 1040), 3);
    add_background_object(create_sbwall_2160(1408, 1040), 3);
    add_background_object(create_shipthrustermid_2101(1104, 1048), 3);
    add_background_object(create_shipthrusterfront_2098(1392, 1048), 3);
    add_background_object(create_shipbottomsail_2087(1392, 1144), 3);
    add_background_object(create_shipbottomsail_2087(1136, 1144), 3);
    add_background_object(create_sbwall_2160(3200, 976), 3);
    add_background_object(create_sbwall_2160(3200, 1040), 3);
    add_background_object(create_sbwall_2160(2816, 912), 3);
    add_background_object(create_sbdeck1_2162(2816, 888), 3);
    add_background_object(create_sbdeck1_2162(3200, 952), 3);
    add_background_object(create_sbsigndown_2104(2880, 456), 3);
    add_background_object(create_sbdeck1_2162(5504, 888), 3);
    add_background_object(create_sbdeck1_2162(5632, 888), 3);
    add_background_object(create_sbdeck1_2162(5760, 888), 3);
    add_background_object(create_sbdeck1_2162(5888, 888), 3);
    add_background_object(create_sbwall_2160(6016, 656), 3);
    add_background_object(create_sbwall_2160(6016, 720), 3);
    add_background_object(create_sbdeck1_2162(6016, 888), 3);
    add_background_object(create_sbwall_2160(6144, 656), 3);
    add_background_object(create_sbwall_2160(6144, 720), 3);
    add_background_object(create_sbwall_2160(5376, 720), 3);
    add_background_object(create_sbwall_2160(5376, 592), 3);
    add_background_object(create_sbdeck1_2162(5376, 888), 3);
    add_background_object(create_sbwallright_2183(5488, 720), 3);
    add_background_object(create_sbwallleft_2186(6016, 720), 3);
    add_background_object(create_sbwallright_2183(5488, 592), 3);
    add_background_object(create_sbwallleft_2186(6000, 656), 3);
    add_background_object(create_sbwallleft_2186(6160, 528), 3);
    add_background_object(create_sbwallright_2183(5456, 464), 3);
    add_background_object(create_sbwallright_2183(5504, 400), 3);
    add_background_object(create_sbwall_2160(6016, 400), 3);
    add_background_object(create_sbwall_2160(6016, 464), 3);
    add_background_object(create_sbwall_2160(6144, 464), 3);
    add_background_object(create_sbwallleft_2186(6016, 464), 3);
    add_background_object(create_sbwallleft_2186(6000, 400), 3);
    add_background_object(create_sbdeck1_2162(6016, 376), 3);
    add_background_object(create_sbdeck8_2185(5504, 376), 3);
    add_background_object(create_sbdeck7_2190(5992, 376), 3);
    add_background_object(create_sbceiling2_2163(6144, 272), 3);
    add_background_object(create_sbwallleft_2186(6128, 848), 3);
    add_background_object(create_sbwallleft_2186(6128, 784), 3);
    add_background_object(create_sbdeck1_2162(6016, 632), 3);
    add_background_object(create_sbwallleft_2186(6160, 592), 3);
    add_background_object(create_sbdeck7_2190(5992, 632), 3);
    add_background_object(create_sbwall_2160(5248, 656), 3);
    add_background_object(create_sbwall_2160(5248, 528), 3);
    add_background_object(create_sbwall_2160(5248, 592), 3);
    add_background_object(create_sbwall_2160(4480, 656), 3);
    add_background_object(create_sbwall_2160(4480, 720), 3);
    add_background_object(create_sbwall_2160(4480, 400), 3);
    add_background_object(create_sbdeck1_2162(4480, 376), 3);
    add_background_object(create_sbwall_2160(5120, 208), 3);
    add_background_object(create_sbwall_2160(5248, 208), 3);
    add_background_object(create_sbwall_2160(5120, 144), 3);
    add_background_object(create_sbwall_2160(5248, 144), 3);
    add_background_object(create_sbdeck1_2162(5376, 568), 3);
    add_background_object(create_sbdeck8_2185(5504, 568), 3);
    add_background_object(create_sbdeck1_2162(5376, 696), 3);
    add_background_object(create_sbdeck8_2185(5504, 696), 3);
    add_background_object(create_sbwallright_2183(5376, 528), 3);
    add_background_object(create_sbwallright_2183(5376, 656), 3);
    add_background_object(create_sbwall_2160(5248, 912), 3);
    add_background_object(create_sbwall_2160(4480, 752), 3);
    add_background_object(create_sbdeck1_2162(3968, 888), 3);
    add_background_object(create_sbdeck1_2162(4096, 888), 3);
    add_background_object(create_sbdeck1_2162(4224, 888), 3);
    add_background_object(create_sbdeck1_2162(4352, 888), 3);
    add_background_object(create_sbdeck1_2162(3328, 888), 3);
    add_background_object(create_sbwall_2160(3328, 912), 3);
    add_background_object(create_sbwall_2160(3840, 720), 3);
    add_background_object(create_sbwallleft_2186(5248, 656), 3);
    add_background_object(create_sbwallleft_2186(5248, 592), 3);
    add_background_object(create_sbwallleft_2186(5248, 528), 3);
    add_background_object(create_sbwallleft_2186(5248, 464), 3);
    add_background_object(create_sbwallleft_2186(5248, 400), 3);
    add_background_object(create_sbdeck8_2185(5120, 376), 3);
    add_background_object(create_sbwallright_2183(5088, 464), 3);
    add_background_object(create_sbwallright_2183(5088, 528), 3);
    add_background_object(create_sbwallright_2183(5088, 592), 3);
    add_background_object(create_sbwallright_2183(5120, 656), 3);
    add_background_object(create_sbwallright_2183(5120, 720), 3);
    add_background_object(create_sbwallright_2183(5120, 784), 3);
    add_background_object(create_sbdeck7_2190(4456, 376), 3);
    add_background_object(create_sbwallleft_2186(4464, 528), 3);
    add_background_object(create_sbwallleft_2186(4496, 656), 3);
    add_background_object(create_sbwallleft_2186(4496, 720), 3);
    add_background_object(create_sbwallleft_2186(4496, 752), 3);
    add_background_object(create_sbwallright_2183(3936, 720), 3);
    add_background_object(create_sbwallright_2183(3968, 336), 3);
    add_background_object(create_sbwallright_2183(3968, 272), 3);
    add_background_object(create_sbsigndown_2104(5160, 376), 3);
    add_background_object(create_sbdeck7_2190(2792, 888), 3);
    add_background_object(create_sbwallleft_2186(2800, 912), 3);
    add_background_object(create_sbrotorbladetunnel_2192(2624, 1016), 3);
    add_background_object(create_sbwall_2160(2816, 592), 3);
    add_background_object(create_sbdeck1_2162(3200, 120), 3);
    add_background_object(create_sbdeck8_2185(11328, 728), 3);
    add_background_object(create_sbdeck7_2190(11448, 728), 3);
    add_background_object(create_sbwallright_2183(11328, 752), 3);
    add_background_object(create_sbwallright_2183(11312, 816), 3);
    add_background_object(create_sbwallleft_2186(11456, 752), 3);
    add_background_object(create_sbwallleft_2186(11456, 816), 3);
    add_background_object(create_sbwall_2160(11456, 944), 3);
    add_background_object(create_sbwallleft_2186(11456, 944), 3);
    add_background_object(create_sbwallright_2183(11584, 944), 3);
    add_background_object(create_sbwall_2160(11456, 1072), 3);
    add_background_object(create_sbwall_2160(11328, 1072), 3);
    add_background_object(create_sbwall_2160(11200, 1072), 3);
    add_background_object(create_sbwallright_2183(11584, 1072), 3);
    add_background_object(create_sbdeck8_2185(11520, 1072), 3);
    add_background_object(create_sboutercurve4_2193(11264, 880), 3);
    add_background_object(create_sbwall_2160(11072, 880), 3);
    add_background_object(create_sbsmallwall_2158(11200, 880), 3);
    add_background_object(create_sbwall_2160(11072, 1072), 3);
    add_background_object(create_sbwall_2160(11200, 1136), 3);
    add_background_object(create_sbwall_2160(11072, 1136), 3);
    add_background_object(create_sbwallleft_2186(2800, 528), 3);
    add_background_object(create_sbwall_2160(2816, 336), 3);
    add_background_object(create_sbwallleft_2186(2800, 336), 3);
    add_background_object(create_sbwallleft_2186(2800, 272), 3);
    add_background_object(create_sbwallleft_2186(2800, 208), 3);
    add_background_object(create_sbwallleft_2186(2800, 144), 3);
    add_background_object(create_sbwallleft_2186(2800, 592), 3);
    add_background_object(create_sbdeck6_2165(2816, 504), 3);
    add_background_object(create_sbdeck7_2190(2792, 504), 3);
    add_background_object(create_sbwallleft_2186(3056, 464), 3);
    add_background_object(create_sbwallleft_2186(3056, 400), 3);
    add_background_object(create_sbdeck1_2162(3072, 952), 3);
    add_background_object(create_sbdeck1_2162(2944, 952), 3);
    add_background_object(create_sbwall_2160(3072, 592), 3);
    add_background_object(create_sbwall_2160(3072, 528), 3);
    add_background_object(create_sbwall_2160(3840, 464), 3);
    add_background_object(create_sbwall_2160(3840, 400), 3);
    add_background_object(create_sbwall_2160(2944, 336), 3);
    add_background_object(create_sbwall_2160(3072, 336), 3);
    add_background_object(create_sbwall_2160(3072, 272), 3);
    add_background_object(create_sbdeck1_2162(3072, 120), 3);
    add_background_object(create_sbwall_2160(3072, 208), 3);
    add_background_object(create_sbwall_2160(3072, 144), 3);
    add_background_object(create_sbwallleft_2186(3056, 592), 3);
    add_background_object(create_sbwallleft_2186(3056, 528), 3);
    add_background_object(create_sbsmallwall_2158(2816, 528), 3);
    add_background_object(create_sbdeck6_2165(2880, 568), 3);
    add_background_object(create_sbwallright_2183(2864, 528), 3);
    add_background_object(create_sbwallleft_2186(2928, 528), 3);
    add_background_object(create_sbdeck6_2165(2928, 504), 3);
    add_background_object(create_sbsmallwall_2158(2944, 528), 3);
    add_background_object(create_sbsmallwall_2158(2944, 592), 3);
    add_background_object(create_sbwallright_2183(2992, 592), 3);
    add_background_object(create_sbwallright_2183(2992, 528), 3);
    add_background_object(create_sbdeck8_2185(2992, 504), 3);
    add_background_object(create_ship32_2167(2000, 160), 3);
    add_background_object(create_ship34_2168(2640, 160), 3);
    add_background_object(create_ship35_2169(2096, 160), 3);
    add_background_object(create_ship36_2170(2096, 320), 3);
    add_background_object(create_ship33_2171(2000, 320), 3);
    add_background_object(create_ship37_2172(2640, 320), 3);
    add_background_object(create_quickbackdrop7_2173(2112, 320), 3);
    add_background_object(create_quickbackdrop8_2174(2112, 160), 3);
    add_background_object(create_ship35_2169(2352, 160), 3);
    add_background_object(create_ship36_2170(2352, 320), 3);
    add_background_object(create_quickbackdrop7_2173(2368, 320), 3);
    add_background_object(create_quickbackdrop8_2174(2368, 160), 3);
    add_background_object(create_ship35_2169(2624, 160), 3);
    add_background_object(create_ship36_2170(2624, 320), 3);
    add_background_object(create_blimpcable2_2149(2632, 160), 3);
    add_background_object(create_blimpcable2_2149(2648, 224), 3);
    add_background_object(create_blimpcable2_2149(2664, 288), 3);
    add_background_object(create_blimpcable2_2149(2680, 352), 3);
    add_background_object(create_blimpcable2_2149(2696, 416), 3);
    add_background_object(create_blimpcable2_2149(2104, 160), 3);
    add_background_object(create_blimpcable2_2149(2120, 224), 3);
    add_background_object(create_blimpcable2_2149(2136, 288), 3);
    add_background_object(create_blimpcable2_2149(2152, 352), 3);
    add_background_object(create_blimpcable2_2149(2168, 416), 3);
    add_background_object(create_blimpcable2_2149(2360, 160), 3);
    add_background_object(create_blimpcable2_2149(2376, 224), 3);
    add_background_object(create_blimpcable2_2149(2392, 288), 3);
    add_background_object(create_blimpcable2_2149(2408, 352), 3);
    add_background_object(create_blimpcable2_2149(2424, 416), 3);
    add_background_object(create_blimpcable2_2149(2184, 480), 3);
    add_background_object(create_blimpcable3_2157(2096, 480), 3);
    add_background_object(create_blimpcable2_2149(2440, 480), 3);
    add_background_object(create_blimpcable2_2149(2712, 480), 3);
    add_background_object(create_blimpcable3_2157(2352, 480), 3);
    add_background_object(create_blimpcable3_2157(2624, 480), 3);
    add_background_object(create_blimpcable3_2157(2352, 544), 3);
    add_background_object(create_blimpcable3_2157(2352, 608), 3);
    add_background_object(create_blimpcable3_2157(2352, 672), 3);
    add_background_object(create_blimpcable3_2157(2352, 736), 3);
    add_background_object(create_blimpcable3_2157(2352, 800), 3);
    add_background_object(create_blimpcable3_2157(2352, 864), 3);
    add_background_object(create_blimpcable2_2149(2456, 544), 3);
    add_background_object(create_blimpcable2_2149(2472, 608), 3);
    add_background_object(create_blimpcable2_2149(2488, 672), 3);
    add_background_object(create_blimpcable2_2149(2504, 736), 3);
    add_background_object(create_blimpcable2_2149(2520, 800), 3);
    add_background_object(create_blimpcable2_2149(2536, 864), 3);
    add_background_object(create_blimpcable2_2149(2728, 544), 3);
    add_background_object(create_blimpcable2_2149(2744, 608), 3);
    add_background_object(create_blimpcable2_2149(2760, 672), 3);
    add_background_object(create_blimpcable2_2149(2776, 736), 3);
    add_background_object(create_blimpcable2_2149(2792, 800), 3);
    add_background_object(create_blimpcable3_2157(2624, 544), 3);
    add_background_object(create_blimpcable3_2157(2624, 608), 3);
    add_background_object(create_blimpcable3_2157(2624, 672), 3);
    add_background_object(create_blimpcable3_2157(2624, 736), 3);
    add_background_object(create_blimpcable3_2157(2624, 800), 3);
    add_background_object(create_blimpcable3_2157(2624, 864), 3);
    add_background_object(create_sbdeck1_2162(3328, 120), 3);
    add_background_object(create_sbdeck1_2162(4224, 120), 3);
    add_background_object(create_sbdeck1_2162(3968, 120), 3);
    add_background_object(create_sbdeck1_2162(4096, 120), 3);
    add_background_object(create_sbdeck1_2162(5120, 120), 3);
    add_background_object(create_sbdeck1_2162(4352, 120), 3);
    add_background_object(create_sbdeck1_2162(4480, 120), 3);
    add_background_object(create_sbdeck1_2162(5504, 120), 3);
    add_background_object(create_sbdeck1_2162(5248, 120), 3);
    add_background_object(create_sbdeck1_2162(5376, 120), 3);
    add_background_object(create_sbdeck1_2162(5760, 120), 3);
    add_background_object(create_sbdeck1_2162(5632, 120), 3);
    add_background_object(create_sbdeck1_2162(6016, 120), 3);
    add_background_object(create_sbdeck1_2162(5888, 120), 3);
    add_background_object(create_sbwallleft_2186(3312, 656), 3);
    add_background_object(create_sbwallleft_2186(3312, 720), 3);
    add_background_object(create_sbwall_2160(4096, 1040), 3);
    add_background_object(create_sbwall_2160(3968, 1040), 3);
    add_background_object(create_sbwall_2160(3328, 976), 3);
    add_background_object(create_sbwall_2160(3328, 1040), 3);
    add_background_object(create_sbwall_2160(5376, 1040), 3);
    add_background_object(create_sbwall_2160(5248, 976), 3);
    add_background_object(create_sbwall_2160(5632, 1040), 3);
    add_background_object(create_sbwall_2160(5504, 1040), 3);
    add_background_object(create_sbbigwall_2161(5376, 912), 3);
    add_background_object(create_sbwall_2160(6016, 1040), 3);
    add_background_object(create_sbwall_2160(6144, 1040), 3);
    add_background_object(create_sbwall_2160(6272, 1040), 3);
    add_background_object(create_sbrotorbladetunnel_2192(3200, 1016), 3);
    add_background_object(create_sbwallright_2183(2944, 912), 3);
    add_background_object(create_sbdeck8_2185(2944, 888), 3);
    add_background_object(create_sbdeck7_2190(3304, 888), 3);
    add_background_object(create_sbwallleft_2186(3312, 912), 3);
    add_background_object(create_sbwall_2160(4608, 400), 3);
    add_background_object(create_sbdeck1_2162(4608, 376), 3);
    add_background_object(create_sbdeck1_2162(4608, 120), 3);
    add_background_object(create_sbwall_2160(4736, 592), 3);
    add_background_object(create_sbwall_2160(4736, 400), 3);
    add_background_object(create_sbwall_2160(4736, 464), 3);
    add_background_object(create_sbwall_2160(4736, 208), 3);
    add_background_object(create_sbwall_2160(4736, 144), 3);
    add_background_object(create_sbdeck1_2162(4736, 120), 3);
    add_background_object(create_sbwall_2160(4864, 912), 3);
    add_background_object(create_sbwall_2160(4864, 208), 3);
    add_background_object(create_sbwall_2160(4864, 144), 3);
    add_background_object(create_sbdeck1_2162(4864, 120), 3);
    add_background_object(create_sbwall_2160(4864, 976), 3);
    add_background_object(create_sbwall_2160(4992, 656), 3);
    add_background_object(create_sbwall_2160(4992, 720), 3);
    add_background_object(create_sbwall_2160(4992, 400), 3);
    add_background_object(create_sbwall_2160(4992, 912), 3);
    add_background_object(create_sbwall_2160(4992, 208), 3);
    add_background_object(create_sbwall_2160(4992, 144), 3);
    add_background_object(create_sbdeck1_2162(4992, 120), 3);
    add_background_object(create_sbwall_2160(4992, 976), 3);
    add_background_object(create_sbwallleft_2186(2800, 80), 3);
    add_background_object(create_sbwall_2160(2816, 144), 3);
    add_background_object(create_sbwallleft_2186(2800, 16), 3);
    add_background_object(create_sbwall_2160(2944, 144), 3);
    add_background_object(create_sbwall_2160(2816, -48), 3);
    add_background_object(create_sbwallleft_2186(2800, -48), 3);
    add_background_object(create_sbwall_2160(2944, -48), 3);
    add_background_object(create_sbwallright_2183(3072, 80), 3);
    add_background_object(create_sbwallright_2183(3072, 16), 3);
    add_background_object(create_sbwallright_2183(3072, -48), 3);
    add_background_object(create_teetertotteraxle_842(4640, 400), 3);
    add_background_object(create_teetertotteraxle_842(4840, 224), 3);
    add_background_object(create_sbdeck1_2162(4480, 656), 3);
    add_background_object(create_sbdeck7_2190(4456, 656), 3);
    add_background_object(create_sbdeck1_2162(4608, 784), 3);
    add_background_object(create_sbdeck1_2162(4736, 784), 3);
    add_background_object(create_sbinnercurve1_2194(4864, 656), 3);
    add_background_object(create_sbwallleft_2186(4976, 400), 3);
    add_background_object(create_sbwallleft_2186(5040, 464), 3);
    add_background_object(create_sboutercurve4_2193(4864, 592), 3);
    add_background_object(create_sbsmallwall_2158(4864, 464), 3);
    add_background_object(create_sbsmallwall_2158(4864, 400), 3);
    add_background_object(create_sbwallright_2183(4912, 400), 3);
    add_background_object(create_sbwallright_2183(4912, 464), 3);
    add_background_object(create_teetertotteraxle_842(4752, 616), 3);
    add_background_object(create_sbladder_2191(4928, 376), 3);
    add_background_object(create_sbdeck1_2162(4736, 376), 3);
    add_background_object(create_sbladder_2191(4928, 408), 3);
    add_background_object(create_sbladder_2191(4928, 440), 3);
    add_background_object(create_sbwallright_2183(4608, 656), 3);
    add_background_object(create_sbdeck8_2185(4608, 656), 3);
    add_background_object(create_sbdeck7_2190(4584, 784), 3);
    add_background_object(create_sbwallleft_2186(5040, 528), 3);
    add_background_object(create_sbsigndown_2104(4992, 464), 3);
    add_background_object(create_sbladder_2191(4928, 472), 3);
    add_background_object(create_sbdeck6_2165(4864, 376), 3);
    add_background_object(create_sbdeck1_2162(4992, 376), 3);
    add_background_object(create_sbdeck7_2190(4968, 376), 3);
    add_background_object(create_sbwallleft_2186(5040, 592), 3);
    add_background_object(create_sbladder_2191(4928, 504), 3);
    add_background_object(create_sbwallright_2183(4592, 720), 3);
    add_background_object(create_sbwall_2160(4736, 528), 3);
    add_background_object(create_sbsmallwall_2158(4864, 528), 3);
    add_background_object(create_sbwallright_2183(4912, 528), 3);
    add_background_object(create_sbwallleft_2186(4720, 592), 3);
    add_background_object(create_sbwallright_2183(5120, 848), 3);
    add_background_object(create_sbwall_2160(5248, 720), 3);
    add_background_object(create_sbwallright_2183(5120, 912), 3);
    add_background_object(create_sbdeck1_2162(5248, 888), 3);
    add_background_object(create_sbwallleft_2186(5248, 720), 3);
    add_background_object(create_sbwallslope1_2187(6144, 400), 3);
    add_background_object(create_sbwallslope1_2187(6272, 464), 3);
    add_background_object(create_sbwall_2160(6272, 272), 3);
    add_background_object(create_sbceiling2_2163(6272, 336), 3);
    add_background_object(create_sbdeck9_2188(6144, 376), 3);
    add_background_object(create_sbdeck9_2188(6272, 440), 3);
    add_background_object(create_sbredsupportbeam1_2154(6384, 400), 3);
    add_background_object(create_sbwallslope1_2187(6400, 528), 3);
    add_background_object(create_sbceiling2_2163(6400, 400), 3);
    add_background_object(create_sbdeck9_2188(6400, 504), 3);
    add_background_object(create_sbredsupportbeam1_2154(6512, 464), 3);
    add_background_object(create_sbwall_2160(6528, 400), 3);
    add_background_object(create_sbceiling2_2163(6528, 464), 3);
    add_background_object(create_sbwall_2160(6400, 208), 3);
    add_background_object(create_sbwall_2160(6656, 336), 3);
    add_background_object(create_sbceiling1_2195(6400, 592), 3);
    add_background_object(create_sbwall_2160(7040, 1040), 3);
    add_background_object(create_sbwall_2160(6912, 1040), 3);
    add_background_object(create_sbwall_2160(6656, 1040), 3);
    add_background_object(create_sbwallslope2_2196(6528, 656), 3);
    add_background_object(create_sbdeck10_2197(6528, 632), 3);
    add_background_object(create_sbwall_2160(6656, 656), 3);
    add_background_object(create_sbceiling2_2163(6528, 720), 3);
    add_background_object(create_sbwallslope1_2187(6400, 784), 3);
    add_background_object(create_sbwallslope1_2187(6528, 848), 3);
    add_background_object(create_sbdeck9_2188(6528, 824), 3);
    add_background_object(create_sbwall_2160(6400, 848), 3);
    add_background_object(create_sbdeck9_2188(6400, 760), 3);
    add_background_object(create_sbwall_2160(6400, 1040), 3);
    add_background_object(create_sbwall_2160(6528, 1040), 3);
    add_background_object(create_sbwall_2160(6656, 720), 3);
    add_background_object(create_sbwallright_2183(7008, 592), 3);
    add_background_object(create_sbwallright_2183(7008, 528), 3);
    add_background_object(create_sbwallright_2183(7008, 464), 3);
    add_background_object(create_sbwallright_2183(6272, 656), 3);
    add_background_object(create_sbdeck1_2162(6656, 632), 3);
    add_background_object(create_sbwallleft_2186(6768, 496), 3);
    add_background_object(create_sbwallleft_2186(6784, 560), 3);
    add_background_object(create_sbinnercurve1_2194(6976, 784), 3);
    add_background_object(create_sbinnercurve4_2198(6784, 656), 3);
    add_background_object(create_sbdeck1_2162(6272, 760), 3);
    add_background_object(create_sbwallright_2183(6272, 720), 3);
    add_background_object(create_sbwallleft_2186(6784, 592), 3);
    add_background_object(create_sbwallleft_2186(5248, 912), 3);
    add_background_object(create_sbwallleft_2186(5248, 976), 3);
    add_background_object(create_sbwallright_2183(5120, 976), 3);
    add_background_object(create_sbdeck8_2185(4480, 888), 3);
    add_background_object(create_sbwallleft_2186(4592, 816), 3);
    add_background_object(create_sbwallright_2183(4480, 912), 3);
    add_background_object(create_sbwallleft_2186(4592, 848), 3);
    add_background_object(create_sbwallright_2183(4480, 976), 3);
    add_background_object(create_sbwallright_2183(4480, 1040), 3);
    add_background_object(create_sbwall_2160(4352, 1168), 3);
    add_background_object(create_sbwall_2160(4224, 1168), 3);
    add_background_object(create_sbwallleft_2186(4208, 1104), 3);
    add_background_object(create_sbwallleft_2186(4208, 1168), 3);
    add_background_object(create_sbdeck1_2162(4608, 1080), 3);
    add_background_object(create_sbdeck1_2162(4480, 1080), 3);
    add_background_object(create_sbdeck7_2190(4456, 1080), 3);
    add_background_object(create_sbwall_2160(4352, 1232), 3);
    add_background_object(create_sbwall_2160(4224, 1232), 3);
    add_background_object(create_sbwall_2160(4608, 1232), 3);
    add_background_object(create_sbwall_2160(4480, 1232), 3);
    add_background_object(create_sbwallleft_2186(4208, 1232), 3);
    add_background_object(create_sbwall_2160(4992, 1232), 3);
    add_background_object(create_sbwall_2160(4992, 1200), 3);
    add_background_object(create_sbwallright_2183(4736, 1104), 3);
    add_background_object(create_sbwallright_2183(4864, 1136), 3);
    add_background_object(create_sbwall_2160(4736, 1136), 3);
    add_background_object(create_sbdeck8_2185(4736, 1080), 3);
    add_background_object(create_sbdeck8_2185(4864, 1112), 3);
    add_background_object(create_sbdeck1_2162(5248, 1208), 3);
    add_background_object(create_sbladder_2191(4504, 888), 3);
    add_background_object(create_sbladder_2191(4504, 920), 3);
    add_background_object(create_sbladder_2191(4504, 952), 3);
    add_background_object(create_sbladder_2191(4504, 984), 3);
    add_background_object(create_sbceiling2_2163(5248, 1040), 3);
    add_background_object(create_sbceiling2_2163(4736, 976), 3);
    add_background_object(create_sbceiling2_2163(4608, 912), 3);
    add_background_object(create_sbwall_2160(4736, 912), 3);
    add_background_object(create_teetertotteraxle_842(4784, 1136), 3);
    add_background_object(create_sbwall_2160(4352, 1296), 3);
    add_background_object(create_sbwall_2160(4224, 1296), 3);
    add_background_object(create_sbwall_2160(4608, 1296), 3);
    add_background_object(create_sbwall_2160(4480, 1296), 3);
    add_background_object(create_sbwallleft_2186(4208, 1296), 3);
    add_background_object(create_sbwall_2160(4736, 1296), 3);
    add_background_object(create_sbwall_2160(4864, 1296), 3);
    add_background_object(create_sbwall_2160(4992, 1296), 3);
    add_background_object(create_sbwall_2160(4352, 1360), 3);
    add_background_object(create_sbwall_2160(4224, 1360), 3);
    add_background_object(create_sbwall_2160(4608, 1360), 3);
    add_background_object(create_sbwall_2160(4480, 1360), 3);
    add_background_object(create_sbwallleft_2186(4208, 1360), 3);
    add_background_object(create_sbwall_2160(4736, 1360), 3);
    add_background_object(create_sbwall_2160(4864, 1360), 3);
    add_background_object(create_sbwall_2160(4992, 1360), 3);
    add_background_object(create_sbwall_2160(5120, 1360), 3);
    add_background_object(create_sbwall_2160(5248, 1360), 3);
    add_background_object(create_ship23_2189(4112, 1104), 3);
    add_background_object(create_shipbottomsail_2087(4400, 1528), 3);
    add_background_object(create_shipbottomsail_2087(4696, 1488), 3);
    add_background_object(create_shipbottomsail_2087(4776, 1464), 3);
    add_background_object(create_shipbottomsail_2087(4464, 1504), 3);
    add_background_object(create_shipbottomsail_2087(4208, 1504), 3);
    add_background_object(create_shipbottomsail_2087(4520, 1464), 3);
    add_background_object(create_ship26_2095(4272, 1592), 3);
    add_background_object(create_ship26_2095(4336, 1584), 3);
    add_background_object(create_ship26_2095(4400, 1576), 3);
    add_background_object(create_ship26_2095(4464, 1568), 3);
    add_background_object(create_ship26_2095(4528, 1560), 3);
    add_background_object(create_ship26_2095(4592, 1552), 3);
    add_background_object(create_ship26_2095(4656, 1544), 3);
    add_background_object(create_ship28_2088(4952, 1488), 3);
    add_background_object(create_ship27_2096(4720, 1528), 3);
    add_background_object(create_ship28_2088(4992, 1472), 3);
    add_background_object(create_ship28_2088(5032, 1456), 3);
    add_background_object(create_ship28_2088(5072, 1440), 3);
    add_background_object(create_ship28_2088(5112, 1424), 3);
    add_background_object(create_ship29_2097(5176, 1424), 3);
    add_background_object(create_ship26_2095(4208, 1600), 3);
    add_background_object(create_shipthrusterfront_2098(4464, 1536), 3);
    add_background_object(create_shipthrusterend_2099(4080, 1536), 3);
    add_background_object(create_shipthrustermid_2101(4176, 1536), 3);
    add_background_object(create_shipbottomsailshadow_2102(4408, 1424), 3);
    add_background_object(create_shipthrusterend_2099(4080, 1368), 3);
    add_background_object(create_shipthrustermid_2101(4176, 1368), 3);
    add_background_object(create_shipthrusterfront_2098(4464, 1368), 3);
    add_background_object(create_shipbottomsail_2087(4464, 1464), 3);
    add_background_object(create_shipbottomsail_2087(4208, 1464), 3);
    add_background_object(create_sbwallslope5_2180(4992, 1168), 3);
    add_background_object(create_sbdeck3_2175(5120, 1176), 3);
    add_background_object(create_sbwallslope3_2178(5120, 1200), 3);
    add_background_object(create_sbdeck2_2177(4992, 1144), 3);
    add_background_object(create_sbbigwall_2161(5888, 912), 3);
    add_background_object(create_sbbigwall_2161(5632, 912), 3);
    add_background_object(create_sbbigwall_2161(6144, 912), 3);
    add_background_object(create_sbbigwall_2161(6144, 784), 3);
    add_background_object(create_sbbigwall_2161(4480, 464), 3);
    add_background_object(create_sbbigwall_2161(4480, 144), 3);
    add_background_object(create_sbbigwall_2161(4224, 144), 3);
    add_background_object(create_sbbigwall_2161(3968, 144), 3);
    add_background_object(create_sbbigwall_2161(3712, 144), 3);
    add_background_object(create_sbbigwall_2161(3712, 272), 3);
    add_background_object(create_sbbigwall_2161(3072, 400), 3);
    add_background_object(create_sbbigwall_2161(2944, 976), 3);
    add_background_object(create_sbbigwall_2161(2688, 976), 3);
    add_background_object(create_sbbigwall_2161(2304, 976), 3);
    add_background_object(create_sbbigwall_2161(1920, 848), 3);
    add_background_object(create_sbbigwall_2161(1664, 848), 3);
    add_background_object(create_sbbigwall_2161(1280, 880), 3);
    add_background_object(create_sbbigwall_2161(3968, 912), 3);
    add_background_object(create_sbbigwall_2161(4224, 912), 3);
    add_background_object(create_sbbigwall_2161(4480, 1104), 3);
    add_background_object(create_sbbigwall_2161(4736, 1168), 3);
    add_background_object(create_sbbigwall_2161(5120, 1232), 3);
    add_background_object(create_sbbigwall_2161(6400, 912), 3);
    add_background_object(create_sbbigwall_2161(6656, 912), 3);
    add_background_object(create_sbbigwall_2161(6656, 400), 3);
    add_background_object(create_sbbigwall_2161(6400, 272), 3);
    add_background_object(create_sbbigwall_2161(6144, 144), 3);
    add_background_object(create_sbbigwall_2161(5888, 144), 3);
    add_background_object(create_sbbigwall_2161(5632, 144), 3);
    add_background_object(create_sbbigwall_2161(5376, 144), 3);
    add_background_object(create_sbbigwall_2161(6912, 912), 3);
    add_background_object(create_sbwall_2160(6784, 1040), 3);
    add_background_object(create_sbwall_2160(10944, 752), 3);
    add_background_object(create_sbdeck1_2162(10944, 728), 3);
    add_background_object(create_sbwall_2160(10944, 816), 3);
    add_background_object(create_sbwall_2160(10944, 880), 3);
    add_background_object(create_sbdeck1_2162(6768, 912), 3);
    add_background_object(create_sbdeck1_2162(6848, 912), 3);
    add_background_object(create_sbwall_2160(7104, 784), 3);
    add_background_object(create_sbwall_2160(7104, 848), 3);
    add_background_object(create_sbdeck1_2162(7104, 632), 3);
    add_background_object(create_sbsmallwall_2158(7168, 912), 3);
    add_background_object(create_sbdeck3_2175(6640, 880), 3);
    add_background_object(create_sbwallslope1_2187(6400, 144), 3);
    add_background_object(create_sbwallslope1_2187(6528, 208), 3);
    add_background_object(create_sbdeck9_2188(6528, 184), 3);
    add_background_object(create_sbwallslope1_2187(6656, 272), 3);
    add_background_object(create_sbdeck9_2188(6656, 248), 3);
    add_background_object(create_sbwallslope1_2187(6784, 336), 3);
    add_background_object(create_sbdeck9_2188(6784, 312), 3);
    add_background_object(create_sbwallslope1_2187(6912, 400), 3);
    add_background_object(create_sbdeck9_2188(6912, 376), 3);
    add_background_object(create_sbdeck8_2185(7168, 440), 3);
    add_background_object(create_sbwall_2160(6144, -48), 3);
    add_background_object(create_sbwall_2160(6272, -48), 3);
    add_background_object(create_sbwallleft_2186(6128, 80), 3);
    add_background_object(create_sbwallleft_2186(6128, 16), 3);
    add_background_object(create_sbwallleft_2186(6128, -48), 3);
    add_background_object(create_sbwallright_2183(6400, -48), 3);
    add_background_object(create_sbwallright_2183(6400, 16), 3);
    add_background_object(create_sbwallright_2183(6400, 80), 3);
    add_background_object(create_sbdeck9_2188(6400, 120), 3);
    add_background_object(create_sbwall_2160(7104, 720), 3);
    add_background_object(create_sbwall_2160(7104, 656), 3);
    add_background_object(create_sbwallright_2183(10944, 688), 3);
    add_background_object(create_sbwallright_2183(10944, 624), 3);
    add_background_object(create_sbdeck8_2185(10944, 600), 3);
    add_background_object(create_sbdeck1_2162(7040, 440), 3);
    add_background_object(create_sbdeck11_2199(4864, 656), 3);
    add_background_object(create_sbdeck11_2199(6976, 784), 3);
    add_background_object(create_sbdeck1_2162(11392, 1072), 3);
    add_background_object(create_sbshipfront_2166(11328, 1136), 3);
    add_background_object(create_sbwall_2160(7168, 1040), 3);
    add_background_object(create_sbwall_2160(7168, 976), 3);
    add_background_object(create_sbwall_2160(10944, 1136), 3);
    add_background_object(create_sbwall_2160(10944, 1072), 3);
    add_background_object(create_sbwall_2160(6976, 1104), 3);
    add_background_object(create_sbdeck7_2190(10984, 1072), 3);
    add_background_object(create_sbdeck1_2162(11008, 1072), 3);
    add_background_object(create_sbdeck1_2162(11136, 1072), 3);
    add_background_object(create_sbdeck1_2162(11264, 1072), 3);
    add_background_object(create_sbwallright_2183(11008, 944), 3);
    add_background_object(create_sbwallright_2183(11008, 1008), 3);
    add_background_object(create_sbbigwall_2161(5376, 1232), 3);
    add_background_object(create_sbbigwall_2161(5376, 1104), 3);
    add_background_object(create_sbwallleft_2186(5360, 1104), 3);
    add_background_object(create_sbwallleft_2186(5360, 1168), 3);
    add_background_object(create_sbwall_2160(5376, 1360), 3);
    add_background_object(create_sbwall_2160(5504, 1360), 3);
    add_background_object(create_sbceiling1_2195(5632, 1360), 3);
    add_background_object(create_sbceiling1_2195(5760, 1296), 3);
    add_background_object(create_sbceiling1_2195(5888, 1232), 3);
    add_background_object(create_sbbigwall_2161(5632, 1168), 3);
    add_background_object(create_sbwall_2160(5632, 1296), 3);
    add_background_object(create_sbceiling1_2195(6016, 1168), 3);
    add_background_object(create_sbwall_2160(5888, 1168), 3);
    add_background_object(create_sbwall_2160(5632, 1104), 3);
    add_background_object(create_sbbigwall_2161(5760, 1040), 3);
    add_background_object(create_sbwall_2160(6016, 1104), 3);
    add_background_object(create_sbceiling1_2195(6144, 1104), 3);
    add_background_object(create_sbwall_2160(7104, 1104), 3);
    add_background_object(create_sbceiling2_2163(6848, 1104), 3);
    add_background_object(create_sbredsupportbeam1_2154(8232, 696), 3);
    add_background_object(create_sbredsupportbeam1_2154(8216, 760), 3);
    add_background_object(create_sbredsupportbeam1_2154(8200, 824), 3);
    add_background_object(create_sbredsupportbeam1_2154(8184, 888), 3);
    add_background_object(create_sbredsupportbeam1_2154(8168, 952), 3);
    add_background_object(create_sbredsupportbeam1_2154(8472, 696), 3);
    add_background_object(create_sbredsupportbeam1_2154(8456, 760), 3);
    add_background_object(create_sbredsupportbeam1_2154(8440, 824), 3);
    add_background_object(create_sbredsupportbeam1_2154(8424, 888), 3);
    add_background_object(create_sbredsupportbeam1_2154(8408, 952), 3);
    add_background_object(create_blimpcable3_2157(7424, 544), 3);
    add_background_object(create_blimpcable3_2157(7680, 544), 3);
    add_background_object(create_blimpcable3_2157(7424, 352), 3);
    add_background_object(create_blimpcable3_2157(7680, 352), 3);
    add_background_object(create_blimpcable3_2157(7952, 352), 3);
    add_background_object(create_blimpcable3_2157(7680, 416), 3);
    add_background_object(create_blimpcable3_2157(7680, 480), 3);
    add_background_object(create_blimpcable3_2157(7424, 416), 3);
    add_background_object(create_blimpcable3_2157(7424, 480), 3);
    add_background_object(create_blimpcable2_2149(7560, 544), 3);
    add_background_object(create_blimpcable2_2149(7960, 32), 3);
    add_background_object(create_blimpcable2_2149(7976, 96), 3);
    add_background_object(create_blimpcable2_2149(7992, 160), 3);
    add_background_object(create_blimpcable2_2149(8008, 224), 3);
    add_background_object(create_blimpcable2_2149(8024, 288), 3);
    add_background_object(create_blimpcable2_2149(7432, 32), 3);
    add_background_object(create_blimpcable2_2149(7448, 96), 3);
    add_background_object(create_blimpcable2_2149(7464, 160), 3);
    add_background_object(create_blimpcable2_2149(7480, 224), 3);
    add_background_object(create_blimpcable2_2149(7496, 288), 3);
    add_background_object(create_blimpcable2_2149(7688, 32), 3);
    add_background_object(create_blimpcable2_2149(7704, 96), 3);
    add_background_object(create_blimpcable2_2149(7720, 160), 3);
    add_background_object(create_blimpcable2_2149(7736, 224), 3);
    add_background_object(create_blimpcable2_2149(7752, 288), 3);
    add_background_object(create_blimpcable2_2149(7512, 352), 3);
    add_background_object(create_blimpcable2_2149(7768, 352), 3);
    add_background_object(create_blimpcable2_2149(8040, 352), 3);
    add_background_object(create_blimpcable2_2149(7528, 416), 3);
    add_background_object(create_blimpcable2_2149(7544, 480), 3);
    add_background_object(create_blimpcable1_2083(7536, 544), 3);
    add_background_object(create_blimpcable1_2083(7408, 32), 3);
    add_background_object(create_blimpcable1_2083(7392, 96), 3);
    add_background_object(create_blimpcable1_2083(7376, 160), 3);
    add_background_object(create_blimpcable1_2083(7360, 224), 3);
    add_background_object(create_blimpcable1_2083(7344, 288), 3);
    add_background_object(create_blimpcable1_2083(7328, 352), 3);
    add_background_object(create_blimpcable1_2083(7664, 32), 3);
    add_background_object(create_blimpcable1_2083(7648, 96), 3);
    add_background_object(create_blimpcable1_2083(7632, 160), 3);
    add_background_object(create_blimpcable1_2083(7616, 224), 3);
    add_background_object(create_blimpcable1_2083(7600, 288), 3);
    add_background_object(create_blimpcable1_2083(7584, 352), 3);
    add_background_object(create_blimpcable1_2083(7936, 32), 3);
    add_background_object(create_blimpcable1_2083(7920, 96), 3);
    add_background_object(create_blimpcable1_2083(7904, 160), 3);
    add_background_object(create_blimpcable1_2083(7888, 224), 3);
    add_background_object(create_blimpcable1_2083(7872, 288), 3);
    add_background_object(create_blimpcable1_2083(7856, 352), 3);
    add_background_object(create_blimpcable1_2083(7568, 416), 3);
    add_background_object(create_blimpcable1_2083(7552, 480), 3);
    add_background_object(create_blimpcable1_2083(7312, 416), 3);
    add_background_object(create_blimpcable1_2083(7296, 480), 3);
    add_background_object(create_blimpcable1_2083(7280, 544), 3);
    add_background_object(create_blimpcable1_2083(7264, 608), 3);
    add_background_object(create_blimpcable1_2083(7248, 672), 3);
    add_background_object(create_blimpcable1_2083(7232, 736), 3);
    add_background_object(create_blimpcable1_2083(10288, 576), 3);
    add_background_object(create_sbironwall_2152(10504, 472), 3);
    add_background_object(create_sbironwall_2152(9800, 600), 3);
    add_background_object(create_sbironwall_2152(10056, 600), 3);
    add_background_object(create_sbironwall_2152(10056, 120), 3);
    add_background_object(create_sbironwall_2152(9800, 280), 3);
    add_background_object(create_sbironwall_2152(10056, 280), 3);
    add_background_object(create_sbironwall_2152(10056, 440), 3);
    add_background_object(create_sbironwall_2152(7800, 664), 3);
    add_background_object(create_sbironwall_2152(7800, 440), 3);
    add_background_object(create_sbbigwall_2161(9664, 720), 3);
    add_background_object(create_sbbigwall_2161(10176, 784), 3);
    add_background_object(create_sbbigwall_2161(9664, 912), 3);
    add_background_object(create_sbbigwall_2161(8896, 976), 3);
    add_background_object(create_sbbigwall_2161(9152, 1040), 3);
    add_background_object(create_sbbigwall_2161(9408, 1040), 3);
    add_background_object(create_sbbigwall_2161(9920, 656), 3);
    add_background_object(create_sbbigwall_2161(9664, 1040), 3);
    add_background_object(create_sbbigwall_2161(9920, 784), 3);
    add_background_object(create_sbbigwall_2161(8256, 120), 3);
    add_background_object(create_sbbigwall_2161(8512, 56), 3);
    add_background_object(create_sbbigwall_2161(8768, 120), 3);
    add_background_object(create_sbbigwall_2161(9024, 56), 3);
    add_background_object(create_sbbigwall_2161(9280, 120), 3);
    add_background_object(create_sbbigwall_2161(9536, -8), 3);
    add_background_object(create_sbbigwall_2161(9792, -8), 3);
    add_background_object(create_sbbigwall_2161(10048, -8), 3);
    add_background_object(create_sbwall_2160(9664, 592), 3);
    add_background_object(create_sbwall_2160(9664, 528), 3);
    add_background_object(create_sbwall_2160(7232, 848), 3);
    add_background_object(create_sbwall_2160(7360, 1104), 3);
    add_background_object(create_sbwall_2160(7488, 1104), 3);
    add_background_object(create_sbwall_2160(7232, 912), 3);
    add_background_object(create_sbwall_2160(7616, 848), 3);
    add_background_object(create_sbwall_2160(7744, 848), 3);
    add_background_object(create_sbwall_2160(7416, 600), 3);
    add_background_object(create_sbwall_2160(7544, 600), 3);
    add_background_object(create_sbwall_2160(7672, 600), 3);
    add_background_object(create_sbwall_2160(7800, 600), 3);
    add_background_object(create_sbwall_2160(7928, 600), 3);
    add_background_object(create_sbwall_2160(7872, 816), 3);
    add_background_object(create_sbwall_2160(8384, 1040), 3);
    add_background_object(create_sbwall_2160(8128, 1040), 3);
    add_background_object(create_sbwall_2160(8640, 1040), 3);
    add_background_object(create_sbwall_2160(8768, 1040), 3);
    add_background_object(create_sbwall_2160(8768, 976), 3);
    add_background_object(create_sbwall_2160(8768, 912), 3);
    add_background_object(create_sbwall_2160(8768, 848), 3);
    add_background_object(create_sbwall_2160(8768, 784), 3);
    add_background_object(create_sbwall_2160(8896, 912), 3);
    add_background_object(create_sbwall_2160(9024, 912), 3);
    add_background_object(create_sbwall_2160(8512, 1040), 3);
    add_background_object(create_sbwall_2160(9664, 848), 3);
    add_background_object(create_sbwall_2160(9664, 656), 3);
    add_background_object(create_sbwall_2160(10304, 656), 3);
    add_background_object(create_sbwall_2160(10304, 720), 3);
    add_background_object(create_sbwall_2160(8384, 1104), 3);
    add_background_object(create_sbwall_2160(8128, 1104), 3);
    add_background_object(create_sbwall_2160(8640, 1104), 3);
    add_background_object(create_sbwall_2160(8768, 1104), 3);
    add_background_object(create_sbwall_2160(8512, 1104), 3);
    add_background_object(create_sbwall_2160(9024, 1104), 3);
    add_background_object(create_sbwall_2160(8896, 1104), 3);
    add_background_object(create_sbwall_2160(10176, 656), 3);
    add_background_object(create_sbwall_2160(10176, 720), 3);
    add_background_object(create_sbwall_2160(10432, 784), 3);
    add_background_object(create_sbwall_2160(10432, 848), 3);
    add_background_object(create_sbwall_2160(9792, 848), 3);
    add_background_object(create_sbwall_2160(10560, 784), 3);
    add_background_object(create_sbwall_2160(10560, 848), 3);
    add_background_object(create_sbwall_2160(10560, 592), 3);
    add_background_object(create_sbwall_2160(9800, 368), 3);
    add_background_object(create_sbwall_2160(9800, 304), 3);
    add_background_object(create_sbwall_2160(9800, 240), 3);
    add_background_object(create_sbwall_2160(10056, 368), 3);
    add_background_object(create_sbwall_2160(10056, 304), 3);
    add_background_object(create_sbwall_2160(10056, 240), 3);
    add_background_object(create_sbwall_2160(10184, 368), 3);
    add_background_object(create_sbwall_2160(10184, 304), 3);
    add_background_object(create_sbwall_2160(10184, 240), 3);
    add_background_object(create_sbwall_2160(9792, 656), 3);
    add_background_object(create_sbwall_2160(10560, 408), 3);
    add_background_object(create_sbwall_2160(10432, 408), 3);
    add_background_object(create_sbwall_2160(10688, 408), 3);
    add_background_object(create_sbwall_2160(10560, 376), 3);
    add_background_object(create_sbwall_2160(8256, 632), 3);
    add_background_object(create_sbwall_2160(8256, 1040), 3);
    add_background_object(create_sbwall_2160(8256, 1104), 3);
    add_background_object(create_sbwall_2160(8384, 632), 3);
    add_background_object(create_sbwall_2160(8384, 568), 3);
    add_background_object(create_sbwall_2160(8384, 504), 3);
    add_background_object(create_sbwall_2160(8384, 440), 3);
    add_background_object(create_sbwall_2160(8384, 376), 3);
    add_background_object(create_sbwall_2160(8256, 376), 3);
    add_background_object(create_sbwall_2160(8256, 312), 3);
    add_background_object(create_sbwall_2160(8256, 248), 3);
    add_background_object(create_sbwall_2160(8256, 56), 3);
    add_background_object(create_sbwall_2160(8384, 56), 3);
    add_background_object(create_sbwall_2160(8512, 184), 3);
    add_background_object(create_sbwall_2160(8640, 184), 3);
    add_background_object(create_sbwall_2160(8768, 56), 3);
    add_background_object(create_sbwall_2160(8896, 56), 3);
    add_background_object(create_sbwall_2160(9024, 184), 3);
    add_background_object(create_sbwall_2160(9152, 184), 3);
    add_background_object(create_sbwall_2160(9280, 56), 3);
    add_background_object(create_sbwall_2160(9408, 56), 3);
    add_background_object(create_sbwall_2160(8256, -8), 3);
    add_background_object(create_sbwall_2160(8384, -8), 3);
    add_background_object(create_sbwall_2160(8768, -8), 3);
    add_background_object(create_sbwall_2160(8896, -8), 3);
    add_background_object(create_sbwall_2160(9280, -8), 3);
    add_background_object(create_sbwall_2160(9408, -8), 3);
    add_background_object(create_sbwall_2160(9024, -8), 3);
    add_background_object(create_sbwall_2160(9152, -8), 3);
    add_background_object(create_sbwall_2160(8512, -8), 3);
    add_background_object(create_sbwall_2160(8640, -8), 3);
    add_background_object(create_sbdeck1_2162(7232, 824), 3);
    add_background_object(create_sbdeck1_2162(7360, 824), 3);
    add_background_object(create_sbdeck1_2162(7488, 824), 3);
    add_background_object(create_sbdeck1_2162(7616, 824), 3);
    add_background_object(create_sbdeck1_2162(7744, 824), 3);
    add_background_object(create_sbdeck1_2162(7416, 600), 3);
    add_background_object(create_sbdeck1_2162(7544, 600), 3);
    add_background_object(create_sbdeck1_2162(7672, 600), 3);
    add_background_object(create_sbdeck1_2162(7800, 600), 3);
    add_background_object(create_sbdeck1_2162(7928, 600), 3);
    add_background_object(create_sbdeck1_2162(8768, 760), 3);
    add_background_object(create_sbdeck1_2162(9680, 504), 3);
    add_background_object(create_sbdeck1_2162(9792, 632), 3);
    add_background_object(create_sbdeck1_2162(10048, 632), 3);
    add_background_object(create_sbdeck1_2162(10304, 632), 3);
    add_background_object(create_sbdeck1_2162(10432, 632), 3);
    add_background_object(create_sbdeck1_2162(10184, 216), 3);
    add_background_object(create_sbdeck1_2162(10056, 216), 3);
    add_background_object(create_sbdeck1_2162(9800, 216), 3);
    add_background_object(create_sbdeck1_2162(10816, 600), 3);
    add_background_object(create_sbdeck1_2162(8256, 608), 3);
    add_background_object(create_sbdeck1_2162(8384, 352), 3);
    add_background_object(create_sbdeck1_2162(10176, 632), 3);
    add_background_object(create_sbwallleft_2186(7400, 600), 3);
    add_background_object(create_sbwallleft_2186(8768, 976), 3);
    add_background_object(create_sbwallleft_2186(8768, 912), 3);
    add_background_object(create_sbwallleft_2186(8768, 848), 3);
    add_background_object(create_sbwallleft_2186(8768, 784), 3);
    add_background_object(create_sbwallleft_2186(9664, 976), 3);
    add_background_object(create_sbwallleft_2186(9664, 912), 3);
    add_background_object(create_sbwallleft_2186(9696, 848), 3);
    add_background_object(create_sbwallleft_2186(9664, 528), 3);
    add_background_object(create_sbwallleft_2186(9696, 784), 3);
    add_background_object(create_sbwallleft_2186(9664, 720), 3);
    add_background_object(create_sbwallleft_2186(9696, 656), 3);
    add_background_object(create_sbwallleft_2186(9696, 592), 3);
    add_background_object(create_sbwallleft_2186(10544, 592), 3);
    add_background_object(create_sbwallleft_2186(10544, 560), 3);
    add_background_object(create_sbwallleft_2186(9784, 368), 3);
    add_background_object(create_sbwallleft_2186(9784, 304), 3);
    add_background_object(create_sbwallleft_2186(9784, 240), 3);
    add_background_object(create_sbwallleft_2186(10040, 368), 3);
    add_background_object(create_sbwallleft_2186(10072, 304), 3);
    add_background_object(create_sbwallleft_2186(10072, 240), 3);
    add_background_object(create_sbwallleft_2186(10416, 408), 3);
    add_background_object(create_sbwallleft_2186(8240, 632), 3);
    add_background_object(create_sbwallleft_2186(8368, 568), 3);
    add_background_object(create_sbwallleft_2186(8368, 504), 3);
    add_background_object(create_sbwallleft_2186(8368, 440), 3);
    add_background_object(create_sbwallleft_2186(8272, 376), 3);
    add_background_object(create_sbwallleft_2186(7856, 784), 3);
    add_background_object(create_sbwallleft_2186(8240, -8), 3);
    add_background_object(create_sbdeck7_2190(7392, 600), 3);
    add_background_object(create_sbdeck7_2190(10408, 384), 3);
    add_background_object(create_sbdeck7_2190(9776, 216), 3);
    add_background_object(create_sbdeck7_2190(9656, 504), 3);
    add_background_object(create_sbdeck7_2190(10536, 536), 3);
    add_background_object(create_sbdeck7_2190(8232, 608), 3);
    add_background_object(create_sbdeck7_2190(7848, 760), 3);
    add_background_object(create_sbwallright_2183(8056, 600), 3);
    add_background_object(create_sbwallright_2183(7232, 784), 3);
    add_background_object(create_sbwallright_2183(7232, 720), 3);
    add_background_object(create_sbwallright_2183(7232, 656), 3);
    add_background_object(create_sbwallright_2183(8880, 784), 3);
    add_background_object(create_sbwallright_2183(8880, 848), 3);
    add_background_object(create_sbwallright_2183(9136, 912), 3);
    add_background_object(create_sbwallright_2183(9136, 976), 3);
    add_background_object(create_sbwallright_2183(9760, 592), 3);
    add_background_object(create_sbwallright_2183(9760, 528), 3);
    add_background_object(create_sbwallright_2183(10312, 368), 3);
    add_background_object(create_sbwallright_2183(10312, 304), 3);
    add_background_object(create_sbwallright_2183(10312, 240), 3);
    add_background_object(create_sbwallright_2183(9896, 304), 3);
    add_background_object(create_sbwallright_2183(9896, 240), 3);
    add_background_object(create_sbwallright_2183(9928, 368), 3);
    add_background_object(create_sbwallright_2183(8512, 632), 3);
    add_background_object(create_sbwallright_2183(8480, 568), 3);
    add_background_object(create_sbwallright_2183(8480, 504), 3);
    add_background_object(create_sbwallright_2183(8480, 440), 3);
    add_background_object(create_sbwallright_2183(8512, 376), 3);
    add_background_object(create_sbwallright_2183(8384, 312), 3);
    add_background_object(create_sbwallright_2183(8384, 248), 3);
    add_background_object(create_sbwallright_2183(8128, 848), 3);
    add_background_object(create_sbwallright_2183(9536, 184), 3);
    add_background_object(create_sbwallright_2183(9504, 120), 3);
    add_background_object(create_sbwallright_2183(10304, 56), 3);
    add_background_object(create_sbwallright_2183(10304, -8), 3);
    add_background_object(create_sbwallright_2183(10816, 344), 3);
    add_background_object(create_sbdeck8_2185(8056, 600), 3);
    add_background_object(create_sbdeck8_2185(7232, 632), 3);
    add_background_object(create_sbdeck8_2185(10312, 216), 3);
    add_background_object(create_sbdeck8_2185(8512, 352), 3);
    add_background_object(create_sbdeck8_2185(8128, 824), 3);
    add_background_object(create_ship32_2167(7328, 32), 3);
    add_background_object(create_ship34_2168(7968, 32), 3);
    add_background_object(create_ship35_2169(7424, 32), 3);
    add_background_object(create_ship35_2169(7680, 32), 3);
    add_background_object(create_ship35_2169(7952, 32), 3);
    add_background_object(create_ship36_2170(7424, 192), 3);
    add_background_object(create_ship36_2170(7680, 192), 3);
    add_background_object(create_ship36_2170(7952, 192), 3);
    add_background_object(create_ship33_2171(7328, 192), 3);
    add_background_object(create_ship37_2172(7968, 192), 3);
    add_background_object(create_quickbackdrop7_2173(7440, 192), 3);
    add_background_object(create_quickbackdrop7_2173(7696, 192), 3);
    add_background_object(create_quickbackdrop8_2174(7440, 32), 3);
    add_background_object(create_quickbackdrop8_2174(7696, 32), 3);
    add_background_object(create_sbdeck7walkthru_2181(7776, 416), 3);
    add_background_object(create_sbdeck8walkthru_2182(8056, 416), 3);
    add_background_object(create_sbdeck8walkthru_2182(9872, 504), 3);
    add_background_object(create_sbdeck1walkthru_2184(7800, 416), 3);
    add_background_object(create_sbdeck1walkthru_2184(7928, 416), 3);
    add_background_object(create_sbdeck1walkthru_2184(9928, 216), 3);
    add_background_object(create_sbsignup_2200(9448, 960), 3);
    add_background_object(create_sbsignup_2200(9576, 960), 3);
    add_background_object(create_sbsignup_2200(9320, 960), 3);
    add_background_object(create_sbsignup_2200(9192, 960), 3);
    add_background_object(create_sbsignup_2200(8680, 960), 3);
    add_background_object(create_watervent_746(8640, 1008), 3);
    add_background_object(create_watervent_746(8704, 1008), 3);
    add_background_object(create_watervent_746(8896, 880), 3);
    add_background_object(create_watervent_746(8960, 880), 3);
    add_background_object(create_watervent_746(8576, 1008), 3);
    add_background_object(create_watervent_746(8512, 1008), 3);
    add_background_object(create_watervent_746(9280, 1016), 3);
    add_background_object(create_watervent_746(9344, 1016), 3);
    add_background_object(create_watervent_746(9216, 1016), 3);
    add_background_object(create_watervent_746(9152, 1016), 3);
    add_background_object(create_watervent_746(9536, 1016), 3);
    add_background_object(create_watervent_746(9600, 1016), 3);
    add_background_object(create_watervent_746(9472, 1016), 3);
    add_background_object(create_watervent_746(9408, 1016), 3);
    add_background_object(create_watervent_746(9920, 632), 3);
    add_background_object(create_watervent_746(9984, 632), 3);
    add_background_object(create_watervent_746(8320, 1008), 3);
    add_background_object(create_watervent_746(8256, 1008), 3);
    add_background_object(create_sbrotorbladetunnel_2192(10240, 720), 3);
    add_background_object(create_sbrotorbladetunnel_2192(10240, 808), 3);
    add_background_object(create_sbdeck6_2165(9808, 504), 3);
    add_background_object(create_sbwallslope4_2201(10456, 376), 3);
    add_background_object(create_sbdeck4_2202(10432, 352), 3);
    add_background_object(create_sbdeck5_2176(10560, 320), 3);
    add_background_object(create_sbwallslope6_2179(10560, 344), 3);
    add_background_object(create_sbwallslope3_2178(10688, 592), 3);
    add_background_object(create_sbwallslope5_2180(10560, 560), 3);
    add_background_object(create_sbdeck2_2177(10560, 536), 3);
    add_background_object(create_sbdeck3_2175(10688, 568), 3);
    add_background_object(create_sbwallright_2183(8128, 912), 3);
    add_background_object(create_sbdeck3_2175(8000, 792), 3);
    add_background_object(create_sbdeck2_2177(7872, 760), 3);
    add_background_object(create_sbwallslope5_2180(7872, 784), 3);
    add_background_object(create_sbwallslope3_2178(8000, 816), 3);
    add_background_object(create_sbbigwall_2161(7872, 848), 3);
    add_background_object(create_sbbigwall_2161(7872, 976), 3);
    add_background_object(create_sbwall_2160(7872, 1104), 3);
    add_background_object(create_sbwall_2160(8000, 1104), 3);
    add_background_object(create_sbbigwall_2161(7616, 1040), 3);
    add_background_object(create_sbbigwall_2161(7616, 912), 3);
    add_background_object(create_sbbigwall_2161(7360, 976), 3);
    add_background_object(create_sbbigwall_2161(7360, 848), 3);
    add_background_object(create_sbwall_2160(7232, 1104), 3);
    add_background_object(create_sbsmallwall_2158(7296, 976), 3);
    add_background_object(create_sbsmallwall_2158(7296, 1040), 3);
    add_background_object(create_sbsmallwall_2158(10944, 1008), 3);
    add_background_object(create_sbsmallwall_2158(10944, 944), 3);
    add_background_object(create_sbbigwall_2161(10432, 656), 3);
    add_background_object(create_sbbigwall_2161(10688, 624), 3);
    add_background_object(create_sbbigwall_2161(10688, 752), 3);
    add_background_object(create_sbbigwall_2161(10688, 1008), 3);
    add_background_object(create_sbwall_2160(10816, 1136), 3);
    add_background_object(create_sbwall_2160(10688, 1136), 3);
    add_background_object(create_sbbigwall_2161(9920, 912), 3);
    add_background_object(create_sbbigwall_2161(9920, 1040), 3);
    add_background_object(create_sbbigwall_2161(10176, 912), 3);
    add_background_object(create_sbbigwall_2161(10176, 1040), 3);
    add_background_object(create_sbbigwall_2161(10432, 912), 3);
    add_background_object(create_sbbigwall_2161(10432, 1040), 3);
    add_background_object(create_sbchain_2155(8688, 376), 3);
    add_background_object(create_sbchain_2155(8688, 312), 3);
    add_background_object(create_sbchain_2155(8688, 248), 3);
    add_background_object(create_sbchain_2155(8928, 376), 3);
    add_background_object(create_sbchain_2155(8928, 312), 3);
    add_background_object(create_sbchain_2155(8928, 248), 3);
    add_background_object(create_sbinnercurve1_2194(10960, 216), 3);
    add_background_object(create_sbinnercurve3_2203(10960, 88), 3);
    add_background_object(create_sbdeck11_2199(10960, 192), 3);
    add_background_object(create_sbdeck6_2165(10896, 320), 3);
    add_background_object(create_sbsmallwall_2158(11088, 280), 3);
    add_background_object(create_sbsmallwall_2158(11088, 216), 3);
    add_background_object(create_sbsmallwall_2158(11088, 152), 3);
    add_background_object(create_sbsmallwall_2158(11088, 88), 3);
    add_background_object(create_sbwallright_2183(10816, 408), 3);
    add_background_object(create_sbwallleft_2186(10752, 24), 3);
    add_background_object(create_sbwall_2160(11024, 24), 3);
    add_background_object(create_sbwallleft_2186(10752, -40), 3);
    add_background_object(create_sbwall_2160(11024, -40), 3);
    add_background_object(create_sbwall_2160(10688, 344), 3);
    add_background_object(create_sbdeck1_2162(10688, 320), 3);
    add_background_object(create_sbbigwall_2161(10768, -40), 3);
    add_background_object(create_sbwallright_2183(11136, 280), 3);
    add_background_object(create_sbwallright_2183(11136, 216), 3);
    add_background_object(create_sbwallright_2183(11136, 152), 3);
    add_background_object(create_sbwallright_2183(11136, 88), 3);
    add_background_object(create_sbwallright_2183(11136, 24), 3);
    add_background_object(create_sbwallright_2183(11136, -40), 3);
    add_background_object(create_sbwall_2160(5248, 336), 3);
    add_background_object(create_sbwall_2160(5248, 272), 3);
    add_background_object(create_sbwallleft_2186(5248, 336), 3);
    add_background_object(create_sbwallleft_2186(5248, 272), 3);
    add_background_object(create_sbwallright_2183(5360, 336), 3);
    add_background_object(create_sbwallright_2183(5360, 272), 3);
    add_background_object(create_sbdeck1_2162(5376, 376), 3);
    add_background_object(create_sbwallright_2183(10944, 688), 3);
    add_background_object(create_sbwallright_2183(10944, 624), 3);
    add_background_object(create_watervent_746(8800, 848), 3);
    add_background_object(create_sbmetaltube1_2204(9912, 368), 3);
    add_background_object(create_sbmetaltube1_2204(9912, 336), 3);
    add_background_object(create_sbmetaltube1_2204(9912, 304), 3);
    add_background_object(create_sbmetaltube1_2204(9912, 272), 3);
    add_background_object(create_sbmetaltube1_2204(9912, 240), 3);
    add_background_object(create_sbmetaltube1_2204(10040, 368), 3);
    add_background_object(create_sbmetaltube1_2204(10040, 336), 3);
    add_background_object(create_sbmetaltube1_2204(10040, 304), 3);
    add_background_object(create_sbmetaltube1_2204(10040, 272), 3);
    add_background_object(create_sbmetaltube1_2204(10040, 240), 3);
    add_background_object(create_sbmetaltube1_2204(9776, 624), 3);
    add_background_object(create_sbmetaltube1_2204(9776, 592), 3);
    add_background_object(create_sbmetaltube1_2204(9776, 560), 3);
    add_background_object(create_sbmetaltube1_2204(9776, 528), 3);
    add_background_object(create_sbwallright_2183(9896, 336), 3);
    add_background_object(create_sbwallleft_2186(10072, 336), 3);
    add_background_object(create_sbwallright_2183(9504, 152), 3);
    add_background_object(create_sbmetaltube1_2204(9520, 184), 3);
    add_background_object(create_sbmetaltube1_2204(9520, 152), 3);
    add_background_object(create_sbmetaltube1_2204(9520, 120), 3);
    add_background_object(create_sbmetaltube1_2204(9024, 632), 3);
    add_background_object(create_sbmetaltube1_2204(9120, 632), 3);
    add_background_object(create_sbwallleft_2186(8864, 784), 3);
    add_background_object(create_sbwallright_2183(8784, 784), 3);
    add_background_object(create_sbwall_2160(9024, 728), 3);
    add_background_object(create_sbwall_2160(9024, 664), 3);
    add_background_object(create_sbwallleft_2186(9024, 728), 3);
    add_background_object(create_sbwallleft_2186(9024, 664), 3);
    add_background_object(create_sbwallright_2183(9136, 664), 3);
    add_background_object(create_sbwallright_2183(9136, 728), 3);
    add_background_object(create_watervent_746(9056, 720), 3);
    add_background_object(create_sbwallleft_2186(9120, 664), 3);
    add_background_object(create_sbwallright_2183(9040, 664), 3);
    add_background_object(create_sbmetaltube2_2205(9024, 880), 3);
    add_background_object(create_sbmetaltube2_2205(9056, 880), 3);
    add_background_object(create_sbmetaltube2_2205(9088, 880), 3);
    add_background_object(create_sbmetaltube2_2205(9120, 880), 3);
    add_background_object(create_sbmetaltube2_2205(8384, 1008), 3);
    add_background_object(create_sbmetaltube2_2205(8416, 1008), 3);
    add_background_object(create_sbmetaltube2_2205(8448, 1008), 3);
    add_background_object(create_sbmetaltube2_2205(8480, 1008), 3);
    add_background_object(create_sbmetaltube2_2205(8128, 1008), 3);
    add_background_object(create_sbmetaltube2_2205(8160, 1008), 3);
    add_background_object(create_sbmetaltube2_2205(8192, 1008), 3);
    add_background_object(create_sbmetaltube2_2205(8224, 1008), 3);
    add_background_object(create_sbwallright_2183(8128, 976), 3);
    add_background_object(create_sbmetaltube1_2204(9664, 688), 3);
    add_background_object(create_sbmetaltube1_2204(9664, 656), 3);
    add_background_object(create_sbmetaltube1_2204(9664, 624), 3);
    add_background_object(create_sbmetaltube1_2204(9664, 592), 3);
    add_background_object(create_sbmetaltube1_2204(9664, 880), 3);
    add_background_object(create_sbmetaltube1_2204(9664, 848), 3);
    add_background_object(create_sbmetaltube1_2204(9664, 816), 3);
    add_background_object(create_sbmetaltube1_2204(9664, 784), 3);
    add_background_object(create_sbmetaltube1_2204(8496, 440), 3);
    add_background_object(create_sbmetaltube1_2204(8496, 472), 3);
    add_background_object(create_sbmetaltube1_2204(8496, 504), 3);
    add_background_object(create_sbmetaltube1_2204(8496, 536), 3);
    add_background_object(create_sbmetaltube1_2204(8496, 568), 3);
    add_background_object(create_sbmetaltube1_2204(8496, 600), 3);
    add_background_object(create_sbmetaltube1_2204(8240, 184), 3);
    add_background_object(create_sbmetaltube1_2204(8240, 216), 3);
    add_background_object(create_sbmetaltube1_2204(8240, 248), 3);
    add_background_object(create_sbmetaltube1_2204(8240, 280), 3);
    add_background_object(create_sbmetaltube1_2204(8240, 312), 3);
    add_background_object(create_sbmetaltube1_2204(8240, 344), 3);
    add_background_object(create_sbmetaltube1_2204(8240, 88), 3);
    add_background_object(create_sbmetaltube1_2204(8240, 120), 3);
    add_background_object(create_sbmetaltube1_2204(8240, 152), 3);
    add_background_object(create_sbmetaltube1_2204(8240, 56), 3);
    add_background_object(create_sbwallleft_2186(8272, 56), 3);
    add_background_object(create_sbwallleft_2186(8272, 120), 3);
    add_background_object(create_sbwallleft_2186(8272, 184), 3);
    add_background_object(create_sbwallleft_2186(8272, 248), 3);
    add_background_object(create_sbwallleft_2186(8272, 312), 3);
    add_background_object(create_sbmetaltube1_2204(7024, 464), 3);
    add_background_object(create_sbmetaltube1_2204(7024, 496), 3);
    add_background_object(create_sbmetaltube1_2204(7024, 528), 3);
    add_background_object(create_sbmetaltube1_2204(7024, 560), 3);
    add_background_object(create_sbmetaltube1_2204(7024, 592), 3);
    add_background_object(create_sbmetaltube1_2204(7024, 624), 3);
    add_background_object(create_sbmetaltube1_2204(6128, 552), 3);
    add_background_object(create_sbmetaltube1_2204(6128, 584), 3);
    add_background_object(create_sbmetaltube1_2204(6128, 600), 3);
    add_background_object(create_sbmetaltube1_2204(6128, 528), 3);
    add_background_object(create_sbdeck8_2185(6144, 632), 3);
    add_background_object(create_sbmetaltube1_2204(5472, 464), 3);
    add_background_object(create_sbmetaltube3_2206(5472, 496), 3);
    add_background_object(create_sbmetaltube2_2205(5440, 496), 3);
    add_background_object(create_sbmetaltube2_2205(5408, 496), 3);
    add_background_object(create_sbmetaltube2_2205(5376, 496), 3);
    add_background_object(create_sbwallright_2183(5376, 496), 3);
    add_background_object(create_sbbigwall2_2159(10688, 880), 3);
    add_background_object(create_sbmetaltube1_2204(5104, 464), 3);
    add_background_object(create_sbmetaltube1_2204(5104, 496), 3);
    add_background_object(create_sbmetaltube1_2204(5104, 528), 3);
    add_background_object(create_sbmetaltube1_2204(5104, 560), 3);
    add_background_object(create_sbmetaltube1_2204(5104, 592), 3);
    add_background_object(create_sbmetaltube1_2204(5104, 624), 3);
    add_background_object(create_sbwallright_2183(5088, 400), 3);
    add_background_object(create_sbmetaltube1_2204(5104, 400), 3);
    add_background_object(create_sbmetaltube1_2204(5104, 432), 3);
    add_background_object(create_sbbigwall_2161(2816, 208), 3);
    add_background_object(create_sbbigwall_2161(2816, 16), 3);
    add_background_object(create_sbbigwall2_2159(6144, 16), 3);
    add_background_object(create_sbladder_2191(11416, 944), 3);
    add_background_object(create_sbladder_2191(11416, 976), 3);
    add_background_object(create_sbwallleft_2186(10304, 656), 3);
    add_background_object(create_sbwallleft_2186(10304, 720), 3);
    add_background_object(create_sbwallleft_2186(10304, 784), 3);
    add_background_object(create_sbwallleft_2186(10304, 848), 3);
    add_background_object(create_sbwallright_2183(10224, 720), 3);
    add_background_object(create_sbwallright_2183(10224, 656), 3);
    add_background_object(create_sbwallright_2183(10224, 848), 3);
    add_background_object(create_sbwallright_2183(10224, 784), 3);
    add_background_object(create_sbwallright_2183(2608, 976), 3);
    add_background_object(create_sbwallleft_2186(2688, 976), 3);
    add_background_object(create_sbwallleft_2186(2688, 1040), 3);
    add_background_object(create_sbwallright_2183(2608, 1040), 3);
    add_background_object(create_sbwallright_2183(3184, 976), 3);
    add_background_object(create_sbwallright_2183(3184, 1040), 3);
    add_background_object(create_sbwallleft_2186(3264, 976), 3);
    add_background_object(create_sbwallleft_2186(3264, 1040), 3);
    add_background_object(create_sbmetaltube1_2204(8768, 760), 3);
    add_background_object(create_sbmetaltube1_2204(8864, 760), 3);
    add_background_object(create_sbmetaltube1_2204(7824, 792), 3);
    add_background_object(create_sbmetaltube1_2204(8240, 376), 3);
    add_background_object(create_sbmetaltube1_2204(8240, 408), 3);
    add_background_object(create_sbmetaltube4_2207(10224, 40), 3);
    add_background_object(create_sbmetaltube1_2204(10224, 72), 3);
    add_background_object(create_sbmetaltube2_2205(3952, 688), 3);
    add_background_object(create_sbmetaltube2_2205(3952, 720), 3);
    add_background_object(create_sbmetaltube2_2205(3952, 752), 3);
    add_background_object(create_sbmetaltube2_2205(3952, 496), 3);
    add_background_object(create_sbwallright_2183(3936, 464), 3);
    add_background_object(create_sbwallright_2183(3936, 400), 3);
    add_background_object(create_sbmetaltube2_2205(3952, 464), 3);
    add_background_object(create_sbmetaltube2_2205(3952, 432), 3);
    add_background_object(create_sbmetaltube2_2205(3952, 400), 3);
    add_background_object(create_sbmetaltube2_2205(3952, 656), 3);
    add_background_object(create_sbmetaltube2_2205(3984, 656), 3);
    add_background_object(create_sbmetaltube2_2205(4464, 688), 3);
    add_background_object(create_sbmetaltube2_2205(4464, 720), 3);
    add_background_object(create_sbmetaltube2_2205(4464, 752), 3);
    add_background_object(create_sbmetaltube2_2205(4464, 784), 3);
    add_background_object(create_sbwallleft_2186(4496, 464), 3);
    add_background_object(create_sbwallleft_2186(4496, 400), 3);
    add_background_object(create_sbmetaltube2_2205(4464, 400), 3);
    add_background_object(create_sbmetaltube2_2205(4464, 432), 3);
    add_background_object(create_sbmetaltube2_2205(4464, 464), 3);
    add_background_object(create_sbmetaltube2_2205(4464, 496), 3);
    add_background_object(create_sbmetaltube1_2204(6880, 784), 3);
    add_background_object(create_sbmetaltube1_2204(6912, 784), 3);
    add_background_object(create_sbmetaltube1_2204(6944, 784), 3);
    add_background_object(create_sbmetaltube1_2204(6976, 784), 3);
    add_background_object(create_sbmetaltube2_2205(3984, 496), 3);
    add_background_object(create_sbdeck1_2162(3456, 888), 3);
    add_background_object(create_sbdeck1_2162(3584, 888), 3);
    add_background_object(create_sbwall_2160(3584, 1040), 3);
    add_background_object(create_sbwall_2160(3456, 1040), 3);
    add_background_object(create_sbbigwall_2161(3456, 912), 3);
    add_background_object(create_sbbigwall2_2159(3712, 912), 3);
    add_background_object(create_sbwall_2160(3840, 1040), 3);
    add_background_object(create_sbwall_2160(3712, 1040), 3);
    add_background_object(create_sbdeck1_2162(3712, 888), 3);
    add_background_object(create_sbdeck1_2162(3840, 888), 3);
    add_background_object(create_sbwall_2160(3328, 720), 3);
    add_background_object(create_sbwall_2160(3328, 656), 3);
    add_background_object(create_sbbigwall_2161(3200, 528), 3);
    add_background_object(create_sbdeck1_2162(3456, 120), 3);
    add_background_object(create_sbdeck1_2162(3584, 120), 3);
    add_background_object(create_sbdeck1_2162(3712, 120), 3);
    add_background_object(create_sbdeck1_2162(3840, 120), 3);
    add_background_object(create_sbbigwall_2161(3456, 144), 3);
    add_background_object(create_sbbigwall_2161(3200, 144), 3);
    add_background_object(create_sbbigwall_2161(3456, 272), 3);
    add_background_object(create_sbbigwall_2161(3200, 272), 3);
    add_background_object(create_sbbigwall_2161(3328, 400), 3);
    add_background_object(create_sbbigwall_2161(3584, 400), 3);
    add_background_object(create_sbwallright_2183(3424, 720), 3);
    add_background_object(create_sbwallright_2183(3424, 656), 3);
    add_background_object(create_sbwallleft_2186(3824, 720), 3);
    add_background_object(create_sbmetaltube1_2204(3536, 856), 3);
    add_background_object(create_sbmetaltube1_2204(3568, 856), 3);
    add_background_object(create_sbmetaltube1_2204(3568, 824), 3);
    add_background_object(create_sbmetaltube4_2207(3568, 792), 3);
    add_background_object(create_sbmetaltube2_2205(3600, 792), 3);
    add_background_object(create_sbmetaltube1_2204(3632, 824), 3);
    add_background_object(create_sbmetaltube1_2204(3632, 792), 3);
    add_background_object(create_sbmetaltube2_2205(3664, 792), 3);
    add_background_object(create_sbmetaltube1_2204(3696, 824), 3);
    add_background_object(create_sbmetaltube1_2204(3696, 792), 3);
    add_background_object(create_sbmetaltube1_2204(3632, 856), 3);
    add_background_object(create_sbmetaltube2_2205(3952, 784), 3);
    add_background_object(create_sbmetaltube2_2205(3920, 784), 3);
    add_background_object(create_sbmetaltube2_2205(3888, 784), 3);
    add_background_object(create_sbmetaltube1_2204(3440, 752), 3);
    add_background_object(create_sbmetaltube1_2204(3440, 720), 3);
    add_background_object(create_sbmetaltube1_2204(3440, 688), 3);
    add_background_object(create_sbmetaltube4_2207(3440, 656), 3);
    add_background_object(create_sbmetaltube2_2205(3472, 656), 3);
    add_background_object(create_sbmetaltube3_2206(3536, 656), 3);
    add_background_object(create_sbbigwall2_2159(3456, 528), 3);
    add_background_object(create_sbmetaltube4_2207(3536, 624), 3);
    add_background_object(create_sbmetaltube2_2205(3600, 624), 3);
    add_background_object(create_sbmetaltube2_2205(3632, 624), 3);
    add_background_object(create_sbwallright_2183(3520, 624), 3);
    add_background_object(create_sbmetaltube2_2205(3568, 624), 3);
    add_background_object(create_sbmetaltube3_2206(3696, 624), 3);
    add_background_object(create_sbmetaltube1_2204(3696, 592), 3);
    add_background_object(create_sbmetaltube1_2204(3536, 888), 3);
    add_background_object(create_sbmetaltube1_2204(3536, 920), 3);
    add_background_object(create_sbmetaltube1_2204(3536, 952), 3);
    add_background_object(create_sbwallright_2183(3520, 912), 3);
    add_background_object(create_sbwallleft_2186(3568, 912), 3);
    add_background_object(create_sbmetaltube1_2204(3632, 888), 3);
    add_background_object(create_sbmetaltube1_2204(3632, 920), 3);
    add_background_object(create_sbmetaltube1_2204(3632, 952), 3);
    add_background_object(create_sbwallright_2183(3616, 912), 3);
    add_background_object(create_sbmetaltube1_2204(3696, 888), 3);
    add_background_object(create_sbmetaltube1_2204(3696, 920), 3);
    add_background_object(create_sbmetaltube1_2204(3696, 952), 3);
    add_background_object(create_sbwallleft_2186(3664, 912), 3);
    add_background_object(create_sbwallright_2183(3680, 912), 3);
    add_background_object(create_sbwallleft_2186(3728, 912), 3);
    add_background_object(create_sbwallleft_2186(3664, 976), 3);
    add_background_object(create_sbwallright_2183(3680, 976), 3);
    add_background_object(create_sbwallright_2183(3520, 976), 3);
    add_background_object(create_sbwallleft_2186(3568, 976), 3);
    add_background_object(create_sbwallleft_2186(3728, 976), 3);
    add_background_object(create_sbmetaltube1_2204(3536, 984), 3);
    add_background_object(create_sbmetaltube1_2204(3536, 1008), 3);
    add_background_object(create_sbmetaltube1_2204(3632, 984), 3);
    add_background_object(create_sbmetaltube1_2204(3632, 1008), 3);
    add_background_object(create_sbmetaltube1_2204(3696, 984), 3);
    add_background_object(create_sbmetaltube1_2204(3696, 1008), 3);
    add_background_object(create_sbmetaltube2_2205(3504, 656), 3);
    add_background_object(create_sbmetaltube1_2204(3696, 856), 3);
    add_background_object(create_sbwallright_2183(3680, 576), 3);
    add_background_object(create_sbmetaltube1_2204(3696, 560), 3);
    add_background_object(create_sbwallslope2_2196(3824, 656), 3);
    add_background_object(create_sbceiling1_2195(3696, 528), 3);
    add_background_object(create_sbmetaltube2_2205(3664, 624), 3);
    add_background_object(create_sbwallshadow_2156(9800, 120), 3);
    add_background_object(create_sbwallshadow_2156(9928, 120), 3);
    add_background_object(create_sbwallshadow_2156(10056, 120), 3);
    add_background_object(create_sbwallshadow_2156(10184, 120), 3);
    add_background_object(create_sbmetaltube1_2204(10224, 104), 3);
    add_background_object(create_sbwallshadow_2156(9800, 432), 3);
    add_background_object(create_sbwallshadow_2156(10056, 432), 3);
    add_background_object(create_sbwallshadow_2156(10184, 432), 3);
    add_background_object(create_sbwallshadow_2156(10504, 472), 3);
    add_background_object(create_sbwallshadow_2156(10632, 472), 3);
    add_background_object(create_sbwallshadow_2156(10832, 344), 3);
    add_background_object(create_sbwallshadow_2156(10960, 344), 3);
    add_background_object(create_sbwallshadow_2156(7800, 664), 3);
    add_background_object(create_sbwallshadow_2156(7928, 664), 3);
    add_background_object(create_sbwallshadow_2156(7928, 440), 3);
    add_background_object(create_sbwallshadow_2156(7800, 440), 3);
    add_background_object(create_sbwallshadow_2156(2048, 752), 3);
    add_background_object(create_sbwallshadow_2156(2176, 752), 3);
    add_background_object(create_sbwallshadow_2156(2048, 568), 3);
    add_background_object(create_sbwallshadow_2156(2176, 568), 3);
    add_background_object(create_sbdeck1walkthru_2184(8688, 440), 3);
    add_background_object(create_sbdeck1walkthru_2184(8816, 440), 3);
    add_background_object(create_sbdeck8walkthru_2182(8944, 440), 3);
    add_background_object(create_sbdeck7walkthru_2181(8664, 440), 3);
    add_background_object(create_sbmetaltube2_2205(10816, 1168), 3);
    add_background_object(create_sbmetaltube2_2205(10848, 1168), 3);
    add_background_object(create_sbmetaltube2_2205(10880, 1168), 3);
    add_background_object(create_sbmetaltube2_2205(10912, 1168), 3);
    add_background_object(create_sbmetaltube2_2205(11072, 1168), 3);
    add_background_object(create_sbmetaltube2_2205(11104, 1168), 3);
    add_background_object(create_sbmetaltube2_2205(11136, 1168), 3);
    add_background_object(create_sbmetaltube2_2205(11168, 1168), 3);
    add_background_object(create_sbdeck1_2162(11728, 728), 3);
    add_background_object(create_blimpcable2_2149(11920, 664), 3);
    add_background_object(create_sbdeck1_2162(11856, 728), 3);
    add_background_object(create_sbshipfront_2166(11856, 752), 3);
    add_background_object(create_sbdeck1_2162(11984, 728), 3);
    add_background_object(create_blimpcable2_2149(11384, 632), 3);
    add_background_object(create_blimpcable3_2157(11504, 504), 3);
    add_background_object(create_blimpcable3_2157(11504, 568), 3);
    add_background_object(create_blimpcable3_2157(11504, 632), 3);
    add_background_object(create_blimpcable2_2149(11608, 504), 3);
    add_object(create_bossspade_2208(11470, -111), 3);
    add_object(create_enemyspawntube_2209(8832, 804), 3);
    add_object(create_enemyspawntube_2209(9088, 676), 3);
    add_object(create_minibossrailing_941(11448, 728), 3);
    add_object(create_minibossrailing_941(11424, 728), 3);
    add_object(create_minibossrailing_941(11400, 728), 3);
    add_object(create_minibossrailing_941(11376, 728), 3);
    add_object(create_minibossrailing_941(11352, 728), 3);
    add_object(create_objectjumppad_549(4496, 272), 3);
    add_object(create_objectjumppad_549(4224, 272), 3);
    add_object(create_playerstartingpoint_375(149, 469), 3);
    add_object(create_levelsbplatform1_2109(80, 552), 3);
    add_object(create_levelsbplatformflame1_2110(79, 570), 3);
    add_object(create_shipplatform2_2107(2032, 728), 3);
    add_object(create_shipplatform2_2107(2192, 728), 3);
    add_object(create_shipplatform2_2107(2120, 544), 3);
    add_object(create_shipplatform2_2107(2192, 544), 3);
    add_object(create_shipplatform2_2107(2048, 544), 3);
    add_object(create_shipplatform2_2107(2112, 728), 3);
    add_object(create_laddertop_374(2028, 567), 3);
    add_object(create_gimmickflamethrower_2210(4656, 416), 3);
    add_object(create_gimmickflamethrower_2210(4856, 240), 3);
    add_object(create_enemylimiter_367(4861, 234), 3);
    add_object(create_enemylimiter_367(4877, 234), 3);
    add_object(create_switchdoor_2112(2976, 376), 3);
    add_object(create_switchplatform_2113(2904, 512), 3);
    add_object(create_levelsbplatform3_2211(5760, 840), 3);
    add_object(create_levelsbplatform3_2211(5760, 792), 3);
    add_object(create_levelsbplatform3_2211(5760, 744), 3);
    add_object(create_levelsbplatform3_2211(5760, 696), 3);
    add_object(create_levelsbplatform3_2211(5760, 648), 3);
    add_object(create_levelsbplatform3_2211(5760, 600), 3);
    add_object(create_levelsbplatform3_2211(5760, 552), 3);
    add_object(create_levelsbplatform3_2211(5760, 504), 3);
    add_object(create_levelsbplatform3_2211(5760, 456), 3);
    add_object(create_levelsbplatform3_2211(5760, 408), 3);
    add_object(create_gimmickcannonbase_2212(11568, 1040), 3);
    add_object(create_gimmickcannon_2213(11568, 1040), 3);
    add_object(create_enemyhoppermkii_2214(1339, 632), 3);
    add_object(create_enemylimiter_367(1013, 610), 3);
    add_object(create_enemylimiter_367(1445, 610), 3);
    add_object(create_enemyaxleturret_2215(5952, 520), 3);
    add_object(create_enemyaxleturret2_2216(5952, 520), 3);
    add_object(create_enemyaxleturret_2215(5568, 632), 3);
    add_object(create_enemyaxleturret2_2216(5568, 632), 3);
    add_object(create_gimmickcannonbase2_2217(11560, 1040), 3);
    add_object(create_objectcrystal_296(5741, 386), 3);
    add_object(create_objectcrystal_296(5781, 386), 3);
    add_object(create_objectcrystal_296(5701, 386), 3);
    add_object(create_objectcrystal_296(5621, 386), 3);
    add_object(create_objectcrystal_296(5661, 386), 3);
    add_object(create_objectcrystal_296(5861, 386), 3);
    add_object(create_objectcrystal_296(5901, 386), 3);
    add_object(create_objectcrystal_296(5821, 386), 3);
    add_object(create_monitorwoodshield_342(5984, 856), 3);
    add_object(create_levelsbplatform3_2211(4224, 840), 3);
    add_object(create_levelsbplatform3_2211(4224, 792), 3);
    add_object(create_levelsbplatform3_2211(4224, 744), 3);
    add_object(create_levelsbplatform3_2211(4224, 696), 3);
    add_object(create_levelsbplatform3_2211(4224, 648), 3);
    add_object(create_levelsbplatform3_2211(4224, 600), 3);
    add_object(create_levelsbplatform3_2211(4224, 552), 3);
    add_object(create_levelsbplatform3_2211(4224, 504), 3);
    add_object(create_levelsbplatform3_2211(4224, 456), 3);
    add_object(create_levelsbplatform3_2211(4224, 408), 3);
    add_object(create_objectcrystal_296(4205, 386), 3);
    add_object(create_objectcrystal_296(4245, 386), 3);
    add_object(create_objectcrystal_296(4165, 386), 3);
    add_object(create_objectcrystal_296(4085, 386), 3);
    add_object(create_objectcrystal_296(4125, 386), 3);
    add_object(create_objectcrystal_296(4325, 386), 3);
    add_object(create_objectcrystal_296(4365, 386), 3);
    add_object(create_objectcrystal_296(4285, 386), 3);
    add_object(create_enemyaxleturret_2215(5432, 832), 3);
    add_object(create_enemyaxleturret2_2216(5432, 832), 3);
    add_object(create_objectcrystal_296(5405, 554), 3);
    add_object(create_objectcrystal_296(5413, 538), 3);
    add_object(create_objectcrystal_296(5421, 554), 3);
    add_object(create_objectcrystal_296(5429, 538), 3);
    add_object(create_objectcrystal_296(5437, 554), 3);
    add_object(create_objectcrystal_296(5445, 538), 3);
    add_object(create_objectcrystal_296(5453, 554), 3);
    add_object(create_objectcrystal_296(5461, 538), 3);
    add_object(create_objectcrystal_296(5469, 554), 3);
    add_object(create_objectcrystal_296(5477, 538), 3);
    add_object(create_objectcrystal_296(5485, 554), 3);
    add_object(create_objectcrystal_296(5405, 682), 3);
    add_object(create_objectcrystal_296(5413, 666), 3);
    add_object(create_objectcrystal_296(5421, 682), 3);
    add_object(create_objectcrystal_296(5429, 666), 3);
    add_object(create_objectcrystal_296(5437, 682), 3);
    add_object(create_objectcrystal_296(5445, 666), 3);
    add_object(create_objectcrystal_296(5453, 682), 3);
    add_object(create_objectcrystal_296(5461, 666), 3);
    add_object(create_objectcrystal_296(5469, 682), 3);
    add_object(create_objectcrystal_296(5477, 666), 3);
    add_object(create_objectcrystal_296(5485, 682), 3);
    add_object(create_enemyhoppermkii_2214(3171, 920), 3);
    add_object(create_enemylimiter_367(4469, 842), 3);
    add_object(create_enemylimiter_367(2965, 898), 3);
    add_object(create_enemyrotorbladespikes_2218(2655, 984), 3);
    add_object(create_enemyrotorblade_2219(2656, 984), 3);
    add_object(create_enemyspawntube_2209(2656, 996), 3);
    add_object(create_enemylimiter_367(2821, 930), 3);
    add_object(create_enemylimiter_367(2325, 930), 3);
    add_object(create_objectcodec_371(3034, 429), 3);
    add_object(create_enemyrotorbladespikes_2218(3231, 984), 3);
    add_object(create_enemyrotorblade_2219(3232, 984), 3);
    add_object(create_enemyspawntube_2209(3232, 996), 3);
    add_object(create_enemylimiter_367(3333, 898), 3);
    add_object(create_enemylimiter_367(3333, 930), 3);
    add_object(create_enemylimiter_367(2965, 930), 3);
    add_object(create_enemylimiter_367(3333, 842), 3);
    add_object(create_enemyhoppermkii_2214(4411, 856), 3);
    add_object(create_switchplatform_2113(5016, 600), 3);
    add_object(create_switchdoor_2112(5104, 248), 3);
    add_object(create_monitorcrystals_341(4528, 344), 3);
    add_object(create_gimmickflamethrower_2210(4768, 632), 3);
    add_object(create_enemylimiter_367(4773, 626), 3);
    add_object(create_enemylimiter_367(4789, 626), 3);
    add_object(create_monitorcrystals_341(4592, 624), 3);
    add_object(create_laddertop_374(4948, 399), 3);
    add_object(create_yellowspringright_452(4608, 752), 3);
    add_object(create_yellowspringright_452(4608, 720), 3);
    add_object(create_monitorbomb_582(5144, 856), 3);
    add_object(create_monitorbomb_582(5208, 856), 3);
    add_object(create_breakablefloor1_2220(-416, 1064), 3);
    add_object(create_breakablefloor2_2221(-352, 1064), 3);
    add_object(create_breakablefloor2_2221(5184, 888), 3);
    add_object(create_breakablefloor1_2220(5120, 888), 3);
    add_object(create_yellowspringleft_453(6768, 568), 3);
    add_object(create_yellowspringleft_453(6768, 600), 3);
    add_object(create_yellowspringright_452(6288, 728), 3);
    add_object(create_yellowspringright_452(6288, 696), 3);
    add_object(create_yellowspringright_452(6288, 664), 3);
    add_object(create_enemymagmeon_2222(2240, 809), 3);
    add_object(create_enemymagmeon_2222(6096, 873), 3);
    add_object(create_enemymagmeon_2222(6000, 841), 3);
    add_object(create_enemymagmeon_2222(6112, 361), 3);
    add_object(create_enemymagmeon_2222(5936, 873), 3);
    add_object(create_enemymagmeon_2222(2912, 873), 3);
    add_object(create_laddertop_374(4524, 911), 3);
    add_object(create_objectcrystal_296(2181, 802), 3);
    add_object(create_objectcrystal_296(2149, 802), 3);
    add_object(create_objectcrystal_296(2117, 802), 3);
    add_object(create_objectcrystal_296(2213, 802), 3);
    add_object(create_objectcrystal_296(2701, 930), 3);
    add_object(create_objectcrystal_296(2781, 930), 3);
    add_object(create_objectcrystal_296(2741, 930), 3);
    add_object(create_objectcrystal_296(2973, 930), 3);
    add_object(create_objectcrystal_296(3053, 930), 3);
    add_object(create_objectcrystal_296(3013, 930), 3);
    add_object(create_objectcrystal_296(2341, 930), 3);
    add_object(create_objectcrystal_296(2421, 930), 3);
    add_object(create_objectcrystal_296(2381, 930), 3);
    add_object(create_objectcrystal_296(3213, 930), 3);
    add_object(create_objectcrystal_296(3293, 930), 3);
    add_object(create_objectcrystal_296(3253, 930), 3);
    add_object(create_objectcrystal_296(6525, 674), 3);
    add_object(create_objectcrystal_296(6573, 650), 3);
    add_object(create_objectcrystal_296(6621, 626), 3);
    add_object(create_objectcrystal_296(6661, 866), 3);
    add_object(create_objectcrystal_296(6613, 842), 3);
    add_object(create_objectcrystal_296(6565, 818), 3);
    add_object(create_objectcrystal_296(6517, 794), 3);
    add_object(create_objectcrystal_296(6469, 770), 3);
    add_object(create_gimmickflamethrower_2210(4800, 1152), 3);
    add_object(create_objectcrystal_296(4925, 1058), 3);
    add_object(create_objectcrystal_296(4957, 1058), 3);
    add_object(create_objectcrystal_296(4989, 1058), 3);
    add_object(create_objectcrystal_296(4893, 1058), 3);
    add_object(create_monitor1up_427(3088, 88), 3);
    add_object(create_objectpetal_319(6297, 425), 3);
    add_object(create_objectpetal_319(6393, 473), 3);
    add_object(create_objectpetal_319(6489, 521), 3);
    add_object(create_playerassist_2223(11728, 1096), 3);
    add_object(create_levelsbplatform1_2109(304, 584), 3);
    add_object(create_levelsbplatformflame1_2110(303, 602), 3);
    add_object(create_levelsbplatform1_2109(552, 616), 3);
    add_object(create_levelsbplatformflame1_2110(551, 634), 3);
    add_object(create_levelsbplatform1_2109(784, 664), 3);
    add_object(create_levelsbplatformflame1_2110(783, 682), 3);
    add_object(create_sbloop1_2224(6976, 656), 3);
    add_object(create_sbloop2_2225(6784, 784), 3);
    add_object(create_sbloop3_2226(6768, 784), 3);
    add_object(create_layerchangeswitch_421(6936, 656), 3);
    add_object(create_layerchangeto0_422(6672, 848), 3);
    add_object(create_layerchangeto0_422(6672, 792), 3);
    add_object(create_layerchangeto1_423(7128, 584), 3);
    add_object(create_layerchangeto1_423(7128, 528), 3);
    add_object(create_sbloop3_2226(6768, 848), 3);
    add_object(create_layerchangeto1_423(7128, 472), 3);
    add_object(create_objectcrystal_296(7085, 778), 3);
    add_object(create_objectcrystal_296(7053, 706), 3);
    add_object(create_objectcrystal_296(6989, 674), 3);
    add_object(create_objectcrystal_296(6901, 674), 3);
    add_object(create_objectcrystal_296(6837, 706), 3);
    add_object(create_objectcrystal_296(6805, 778), 3);
    add_object(create_objectcrystal_296(6813, 738), 3);
    add_object(create_objectcrystal_296(7077, 738), 3);
    add_object(create_objectcrystal_296(6869, 682), 3);
    add_object(create_objectcrystal_296(7021, 682), 3);
    add_object(create_objectcrystal_296(6933, 674), 3);
    add_object(create_objectcrystal_296(6957, 674), 3);
    add_object(create_objectcodec_371(6450, 101), 3);
    add_object(create_objectcrystal_296(6509, 138), 3);
    add_object(create_objectcrystal_296(6573, 170), 3);
    add_object(create_objectcrystal_296(6637, 202), 3);
    add_object(create_objectcrystal_296(6701, 234), 3);
    add_object(create_objectcrystal_296(6765, 266), 3);
    add_object(create_objectcrystal_296(6829, 298), 3);
    add_object(create_objectcrystal_296(6893, 330), 3);
    add_object(create_objectjumppad_549(3984, 656), 3);
    add_object(create_enemyaxleturret_2215(2176, 648), 3);
    add_object(create_enemyaxleturret2_2216(2176, 648), 3);
    add_object(create_bosschopperbars_2227(956, -76), 3);
    add_object(create_bosschopperbars2_2228(956, -76), 3);
    add_object(create_bosschoppertailblade2_2229(876, -148), 3);
    add_object(create_bosschoppertail_2230(876, -148), 3);
    add_object(create_bosschoppertail_2230(892, -132), 3);
    add_object(create_bosschoppertail_2230(908, -116), 3);
    add_object(create_bosschoppertail_2230(924, -100), 3);
    add_object(create_bosschopper_2231(11484, 572), 3);
    add_object(create_bosschoppertailblade_2232(876, -148), 3);
    add_object(create_bosschopperblade_2233(956, -76), 3);
    add_object(create_minibossbarrier_942(11432, 728), 3);
    add_object(create_minibossbarrier_942(11352, 728), 3);
    add_object(create_minibossbarrier_942(11368, 728), 3);
    add_object(create_minibossbarrier_942(11416, 728), 3);
    add_object(create_minibossbarrier_942(11384, 728), 3);
    add_object(create_minibossbarrier_942(11400, 728), 3);
    add_object(create_gimmickcannonbase_2212(11568, 912), 3);
    add_object(create_gimmickcannonbase2_2217(11560, 912), 3);
    add_object(create_gimmickcannon_2213(11568, 912), 3);
    add_object(create_playerassistcopilot_2234(11726, 1096), 3);
    add_object(create_monitorinvincibility_425(5328, 1176), 3);
    add_object(create_objectcrystal_296(8325, 714), 3);
    add_object(create_objectcrystal_296(8245, 714), 3);
    add_object(create_objectcrystal_296(8285, 714), 3);
    add_object(create_objectcrystal_296(8365, 714), 3);
    add_object(create_objectcrystal_296(10341, 418), 3);
    add_object(create_objectcrystal_296(10381, 418), 3);
    add_object(create_objectcrystal_296(10341, 378), 3);
    add_object(create_objectcrystal_296(7669, 746), 3);
    add_object(create_objectcrystal_296(7629, 746), 3);
    add_object(create_objectcrystal_296(7589, 746), 3);
    add_object(create_objectcrystal_296(7477, 746), 3);
    add_object(create_objectcrystal_296(7437, 746), 3);
    add_object(create_objectcrystal_296(7397, 746), 3);
    add_object(create_objectcrystal_296(9589, 586), 3);
    add_object(create_objectcrystal_296(9557, 618), 3);
    add_object(create_objectcrystal_296(9525, 650), 3);
    add_object(create_objectcrystal_296(9493, 682), 3);
    add_object(create_objectcrystal_296(9461, 714), 3);
    add_object(create_objectcrystal_296(9429, 746), 3);
    add_object(create_objectcrystal_296(9397, 778), 3);
    add_object(create_objectcrystal_296(9461, 650), 3);
    add_object(create_objectcrystal_296(9429, 618), 3);
    add_object(create_objectcrystal_296(9397, 586), 3);
    add_object(create_objectcrystal_296(9525, 714), 3);
    add_object(create_objectcrystal_296(9557, 746), 3);
    add_object(create_objectcrystal_296(9589, 778), 3);
    add_object(create_objectcrystal_296(9493, 490), 3);
    add_object(create_objectcrystal_296(9461, 522), 3);
    add_object(create_objectcrystal_296(9429, 554), 3);
    add_object(create_objectcrystal_296(9525, 522), 3);
    add_object(create_objectcrystal_296(9557, 554), 3);
    add_object(create_objectcrystal_296(9365, 618), 3);
    add_object(create_objectcrystal_296(9333, 650), 3);
    add_object(create_objectcrystal_296(9301, 682), 3);
    add_object(create_objectcrystal_296(9269, 714), 3);
    add_object(create_objectcrystal_296(9237, 746), 3);
    add_object(create_objectcrystal_296(9205, 778), 3);
    add_object(create_objectcrystal_296(9269, 650), 3);
    add_object(create_objectcrystal_296(9237, 618), 3);
    add_object(create_objectcrystal_296(9205, 586), 3);
    add_object(create_objectcrystal_296(9333, 714), 3);
    add_object(create_objectcrystal_296(9365, 746), 3);
    add_object(create_objectcrystal_296(9301, 490), 3);
    add_object(create_objectcrystal_296(9269, 522), 3);
    add_object(create_objectcrystal_296(9237, 554), 3);
    add_object(create_objectcrystal_296(9333, 522), 3);
    add_object(create_objectcrystal_296(9365, 554), 3);
    add_object(create_objectcrystal_296(9557, 810), 3);
    add_object(create_objectcrystal_296(9525, 842), 3);
    add_object(create_objectcrystal_296(9493, 874), 3);
    add_object(create_objectcrystal_296(9461, 842), 3);
    add_object(create_objectcrystal_296(9429, 810), 3);
    add_object(create_objectcrystal_296(9365, 810), 3);
    add_object(create_objectcrystal_296(9333, 842), 3);
    add_object(create_objectcrystal_296(9301, 874), 3);
    add_object(create_objectcrystal_296(9269, 842), 3);
    add_object(create_objectcrystal_296(9237, 810), 3);
    add_object(create_shipplatform2_2107(7784, 416), 3);
    add_object(create_shipplatform2_2107(7944, 416), 3);
    add_object(create_shipplatform2_2107(7864, 416), 3);
    add_object(create_shipplatform2_2107(9928, 216), 3);
    add_object(create_enemyaxleturret_2215(7936, 520), 3);
    add_object(create_enemyaxleturret2_2216(7936, 520), 3);
    add_object(create_enemyhoppermkii_2214(7523, 792), 3);
    add_object(create_enemyhoppermkii_2214(7731, 792), 3);
    add_object(create_enemyhoppermkii_2214(7731, 568), 3);
    add_object(create_enemylimiter_367(7261, 770), 3);
    add_object(create_enemylimiter_367(7829, 770), 3);
    add_object(create_enemylimiter_367(7405, 554), 3);
    add_object(create_enemylimiter_367(8077, 554), 3);
    add_object(create_enemylimiter_367(9805, 610), 3);
    add_object(create_enemylimiter_367(10557, 610), 3);
    add_object(create_gimmickfan_2235(8704, 1032), 3);
    add_object(create_gimmickfan_2235(8960, 904), 3);
    add_object(create_gimmickfan_2235(8576, 1032), 3);
    add_object(create_gimmickfan_2235(9344, 1032), 3);
    add_object(create_gimmickfan_2235(9216, 1032), 3);
    add_object(create_gimmickfan_2235(9600, 1032), 3);
    add_object(create_gimmickfan_2235(9472, 1032), 3);
    add_object(create_gimmickfanside_2236(10807, 1184), 3);
    add_object(create_gimmickfan_2235(9984, 648), 3);
    add_object(create_gimmickfan_2235(8320, 1032), 3);
    add_object(create_hazardspikesup_2129(9920, 600), 3);
    add_object(create_hazardspikesup_2129(9952, 600), 3);
    add_object(create_hazardspikesup_2129(9984, 600), 3);
    add_object(create_hazardspikesup_2129(10016, 600), 3);
    add_object(create_hazardspikesup_2129(10512, 600), 3);
    add_object(create_hazardspikesup_2129(10480, 600), 3);
    add_object(create_enemyrotorbladespikes_2218(10271, 664), 3);
    add_object(create_enemyrotorblade_2219(10272, 664), 3);
    add_object(create_enemyspawntube_2209(10272, 676), 3);
    add_object(create_monitorearthshield_343(8336, 576), 3);
    add_object(create_monitorrings_424(8800, 408), 3);
    add_object(create_monitorkeystone_581(8400, 320), 3);
    add_object(create_enemydrone_2237(9088, 664), 3);
    add_object(create_enemydrone_2237(8832, 792), 3);
    add_object(create_layerchangeto0_422(10640, 272), 3);
    add_object(create_layerchangeto0_422(10640, 216), 3);
    add_object(create_layerchangeto0_422(10640, 160), 3);
    add_object(create_layerchangeto0_422(10640, 104), 3);
    add_object(create_layerchangeto0_422(10640, 48), 3);
    add_object(create_layerchangeto0_422(10640, -8), 3);
    add_object(create_sbloop3_2226(10752, 216), 3);
    add_object(create_sbloop3_2226(10752, 280), 3);
    add_object(create_sbloop5_2238(10768, 280), 3);
    add_object(create_sbloop4_2239(10832, 320), 3);
    add_object(create_sbloop5_2238(10768, 216), 3);
    add_object(create_sbloop6_2240(10832, 88), 3);
    add_object(create_layerchangeswitch_421(10952, 96), 3);
    add_object(create_layerchangeto1_423(10896, 352), 3);
    add_object(create_layerchangeto1_423(10896, 416), 3);
    add_object(create_layerchangeto1_423(10896, 480), 3);
    add_object(create_layerchangeto1_423(10896, 544), 3);
    add_object(create_objectpetal_319(10961, 105), 3);
    add_object(create_objectpetal_319(11033, 137), 3);
    add_object(create_objectpetal_319(10889, 137), 3);
    add_object(create_layerchangeto1_423(10848, 448), 3);
    add_object(create_sbloop3_2226(10752, 152), 3);
    add_object(create_sbloop5_2238(10768, 152), 3);
    add_object(create_sbloop3_2226(10752, 88), 3);
    add_object(create_sbloop5_2238(10768, 88), 3);
    add_object(create_sbloop4_2239(10720, 320), 3);
    add_object(create_monitorbomb_582(2288, 696), 3);
    add_object(create_monitorbomb_582(2256, 696), 3);
    add_object(create_monitorbomb_582(4496, 1048), 3);
    add_object(create_monitorwatershield_344(5440, 344), 3);
    add_object(create_objectcrystal_296(9941, 194), 3);
    add_object(create_objectcrystal_296(10037, 194), 3);
    add_object(create_objectcrystal_296(9989, 194), 3);
    add_object(create_enemydronelaser_2141(-352, 720), 3);
    add_object(create_laddertop_374(11436, 967), 3);
    add_object(create_objectpetal_319(841, 633), 3);
    add_object(create_objectpetal_319(897, 633), 3);
    add_object(create_hazardfireup_2241(8784, 759), 3);
    add_object(create_hazardfireup_2241(8880, 759), 3);
    add_object(create_hazardfireup_2241(9040, 631), 3);
    add_object(create_hazardfireup_2241(9136, 631), 3);
    add_object(create_hazardfireup_2241(7840, 791), 3);
    add_object(create_hazardfiredown_2242(8256, 440), 3);
    add_object(create_hazardfiredown_2242(10240, 136), 3);
    add_object(create_hazardfireright_2243(3984, 704), 3);
    add_object(create_hazardfireright_2243(3984, 736), 3);
    add_object(create_hazardfireright_2243(3984, 768), 3);
    add_object(create_hazardfireleft_2244(4463, 800), 3);
    add_object(create_hazardfireright_2243(3984, 448), 3);
    add_object(create_hazardfireright_2243(3984, 480), 3);
    add_object(create_hazardfireright_2243(3984, 416), 3);
    add_object(create_hazardfireleft_2244(4463, 768), 3);
    add_object(create_hazardfireleft_2244(4463, 736), 3);
    add_object(create_hazardfireleft_2244(4463, 704), 3);
    add_object(create_hazardfireleft_2244(4463, 512), 3);
    add_object(create_hazardfireleft_2244(4463, 480), 3);
    add_object(create_hazardfireleft_2244(4463, 448), 3);
    add_object(create_hazardfireleft_2244(4463, 416), 3);
    add_object(create_hazardfireup_2241(6928, 783), 3);
    add_object(create_hazardfireup_2241(6960, 783), 3);
    add_object(create_enemymagmeon_2222(1896, 809), 3);
    add_object(create_hazardfireright_2243(3984, 800), 3);
    add_object(create_hazardfireleft_2244(3887, 800), 3);
    add_object(create_hazardfireup_2241(3648, 791), 3);
    add_object(create_hazardfireup_2241(3712, 791), 3);
    add_object(create_objectpetal_319(3649, 689), 3);
    add_object(create_objectpetal_319(3713, 689), 3);
    add_object(create_hazardfireup_2241(3552, 855), 3);
    add_object(create_monitorbomb_582(5176, 856), 3);
    add_object(create_shipplatform2_2107(8672, 440), 3);
    add_object(create_shipplatform2_2107(8832, 440), 3);
    add_object(create_shipplatform2_2107(8744, 440), 3);
    add_object(create_monitor1up_427(11056, 1040), 3);
    add_object(create_gimmickfanside_2236(11063, 1184), 3);
    add_object(create_monitorcrate_426(2136, 512), 3);
    add_object(create_monitorcrate_426(2168, 512), 3);
    add_object(create_monitorcrate_426(5296, 1176), 3);
    add_object(create_monitorcrate_426(5264, 1176), 3);
    add_object(create_monitorcrate_426(5376, 344), 3);
    add_object(create_monitorcrate_426(5408, 344), 3);
    add_object(create_monitorcrate_426(6096, 600), 3);
    add_object(create_monitorcrate_426(6064, 600), 3);
    add_object(create_guicompass_2245(11400, 664), 3);
    add_object(create_monitorrings_424(11184, 1040), 3);
    add_object(create_objectcodec_371(9842, 589), 3);
    add_object(create_bossspademask_2246(11528, 713), 3);
    add_object(create_bossspadehitbox_2247(11502, -119), 3);
    add_object(create_mapdata2_32(-432, 240), 3);
    add_background_object(create_blimpcable1_2083(1424, 664), 4);
    add_background_object(create_blimpcable1_2083(1520, 280), 4);
    add_background_object(create_blimpcable1_2083(1504, 344), 4);
    add_background_object(create_blimpcable1_2083(1488, 408), 4);
    add_background_object(create_blimpcable1_2083(1472, 472), 4);
    add_background_object(create_blimpcable1_2083(1456, 536), 4);
    add_background_object(create_blimpcable1_2083(1440, 600), 4);
    add_background_object(create_blimpcable1_2083(1408, 728), 4);
    add_background_object(create_sbdeck8_2185(1408, 792), 4);
    add_background_object(create_blimpcable1_2083(1792, 280), 4);
    add_background_object(create_blimpcable1_2083(1776, 344), 4);
    add_background_object(create_blimpcable1_2083(1760, 408), 4);
    add_background_object(create_blimpcable1_2083(1744, 472), 4);
    add_background_object(create_blimpcable1_2083(1728, 536), 4);
    add_background_object(create_blimpcable1_2083(1712, 600), 4);
    add_background_object(create_blimpcable1_2083(1696, 664), 4);
    add_background_object(create_blimpcable1_2083(1680, 728), 4);
    add_background_object(create_blimpcable1_2083(1664, 792), 4);
    add_background_object(create_sbdeck8_2185(1664, 856), 4);
    add_background_object(create_blimpcable1_2083(11232, 120), 4);
    add_background_object(create_blimpcable1_2083(11216, 184), 4);
    add_background_object(create_blimpcable1_2083(11200, 248), 4);
    add_background_object(create_blimpcable1_2083(11184, 312), 4);
    add_background_object(create_blimpcable1_2083(11168, 376), 4);
    add_background_object(create_blimpcable1_2083(11152, 440), 4);
    add_background_object(create_blimpcable1_2083(11136, 504), 4);
    add_background_object(create_blimpcable1_2083(11120, 568), 4);
    add_background_object(create_blimpcable1_2083(11104, 632), 4);
    add_background_object(create_blimpcable1_2083(11088, 696), 4);
    add_background_object(create_sbdeck8_2185(11088, 760), 4);
    add_background_object(create_sbdeck7_2190(11064, 760), 4);
    add_background_object(create_sbdeck7_2190(1384, 792), 4);
    add_background_object(create_sbdeck7_2190(1640, 856), 4);
    add_background_object(create_blimpcable1_2083(11488, 120), 4);
    add_background_object(create_blimpcable1_2083(11472, 184), 4);
    add_background_object(create_blimpcable1_2083(11456, 248), 4);
    add_background_object(create_blimpcable1_2083(11440, 312), 4);
    add_background_object(create_blimpcable1_2083(11424, 376), 4);
    add_background_object(create_blimpcable1_2083(11408, 440), 4);
    add_background_object(create_blimpcable1_2083(11392, 504), 4);
    add_background_object(create_blimpcable1_2083(11376, 568), 4);
    add_background_object(create_blimpcable1_2083(11360, 632), 4);
    add_background_object(create_blimpcable1_2083(11344, 696), 4);
    add_background_object(create_sbdeck8_2185(11344, 760), 4);
    add_background_object(create_sbdeck7_2190(11320, 760), 4);
    add_background_object(create_blimpcable1_2083(11760, 120), 4);
    add_background_object(create_blimpcable1_2083(11744, 184), 4);
    add_background_object(create_blimpcable1_2083(11728, 248), 4);
    add_background_object(create_blimpcable1_2083(11712, 312), 4);
    add_background_object(create_blimpcable1_2083(11696, 376), 4);
    add_background_object(create_blimpcable1_2083(11680, 440), 4);
    add_background_object(create_blimpcable1_2083(11664, 504), 4);
    add_background_object(create_blimpcable1_2083(11648, 568), 4);
    add_background_object(create_blimpcable1_2083(11632, 632), 4);
    add_background_object(create_blimpcable1_2083(11616, 696), 4);
    add_background_object(create_sbdeck8_2185(11616, 760), 4);
    add_background_object(create_sbdeck7_2190(11592, 760), 4);
    add_background_object(create_sbwall_2160(2944, 336), 4);
    add_background_object(create_sbwall_2160(2880, 320), 4);
    add_background_object(create_sbwall_2160(3008, 320), 4);
    add_background_object(create_blimpcable1_2083(2080, 160), 4);
    add_background_object(create_blimpcable1_2083(2064, 224), 4);
    add_background_object(create_blimpcable1_2083(2048, 288), 4);
    add_background_object(create_blimpcable1_2083(2032, 352), 4);
    add_background_object(create_blimpcable1_2083(2016, 416), 4);
    add_background_object(create_blimpcable1_2083(2000, 480), 4);
    add_background_object(create_blimpcable1_2083(1984, 544), 4);
    add_background_object(create_blimpcable1_2083(1968, 608), 4);
    add_background_object(create_blimpcable1_2083(1952, 672), 4);
    add_background_object(create_blimpcable1_2083(1936, 736), 4);
    add_background_object(create_blimpcable1_2083(1920, 800), 4);
    add_background_object(create_sbdeck8_2185(1920, 856), 4);
    add_background_object(create_sbdeck7_2190(1896, 856), 4);
    add_background_object(create_blimpcable1_2083(2336, 160), 4);
    add_background_object(create_blimpcable1_2083(2320, 224), 4);
    add_background_object(create_blimpcable1_2083(2304, 288), 4);
    add_background_object(create_blimpcable1_2083(2288, 352), 4);
    add_background_object(create_blimpcable1_2083(2272, 416), 4);
    add_background_object(create_blimpcable1_2083(2256, 480), 4);
    add_background_object(create_blimpcable1_2083(2240, 544), 4);
    add_background_object(create_blimpcable1_2083(2224, 608), 4);
    add_background_object(create_blimpcable1_2083(2208, 672), 4);
    add_background_object(create_blimpcable1_2083(2192, 736), 4);
    add_background_object(create_blimpcable1_2083(2176, 800), 4);
    add_background_object(create_sbdeck8_2185(2176, 856), 4);
    add_background_object(create_sbdeck7_2190(2152, 856), 4);
    add_background_object(create_blimpcable1_2083(2512, 544), 4);
    add_background_object(create_blimpcable1_2083(2496, 608), 4);
    add_background_object(create_blimpcable1_2083(2480, 672), 4);
    add_background_object(create_blimpcable1_2083(2464, 736), 4);
    add_background_object(create_blimpcable1_2083(2448, 800), 4);
    add_background_object(create_blimpcable1_2083(2432, 864), 4);
    add_background_object(create_blimpcable1_2083(2608, 160), 4);
    add_background_object(create_blimpcable1_2083(2592, 224), 4);
    add_background_object(create_blimpcable1_2083(2576, 288), 4);
    add_background_object(create_blimpcable1_2083(2560, 352), 4);
    add_background_object(create_blimpcable1_2083(2544, 416), 4);
    add_background_object(create_blimpcable1_2083(2528, 480), 4);
    add_background_object(create_blimpcable1_2083(2416, 928), 4);
    add_background_object(create_sbdeck8_2185(2416, 984), 4);
    add_background_object(create_sbdeck7_2190(2392, 984), 4);
    add_background_object(create_sbwall_2160(4992, 208), 4);
    add_background_object(create_sbwall_2160(5120, 208), 4);
    add_background_object(create_sbdeck6_2165(7040, 632), 4);
    add_background_object(create_sbdeck7_2190(7016, 632), 4);
    add_background_object(create_sbinnercurve3_2203(6976, 656), 4);
    add_background_object(create_sbwall_2160(7104, 656), 4);
    add_background_object(create_sbwall_2160(7104, 720), 4);
    add_background_object(create_sbdeck1_2162(7104, 632), 4);
    add_background_object(create_sbdeck8_2185(10944, 600), 4);
    add_background_object(create_sbinnercurve2_2248(6784, 784), 4);
    add_background_object(create_sbwallleft_2186(6768, 848), 4);
    add_background_object(create_sbwallleft_2186(6768, 784), 4);
    add_background_object(create_sbdeck1_2162(6768, 912), 4);
    add_object(create_sbloop3_2226(10752, 216), 4);
    add_object(create_sbloop3_2226(10752, 280), 4);
    add_object(create_sbloop5_2238(10768, 280), 4);
    add_object(create_sbloop5_2238(10768, 216), 4);
    add_object(create_sbloop3_2226(10752, 152), 4);
    add_object(create_sbloop5_2238(10768, 152), 4);
    add_object(create_sbloop3_2226(10752, 88), 4);
    add_object(create_sbloop5_2238(10768, 88), 4);
    add_object(create_levelbackgroundplane2_2249(-360, 944), 4);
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
    add_object(create_hazardspikesup_2129(-208, 392), 5);
    add_object(create_hazardspikesdown_2130(-168, 392), 5);
    add_object(create_hazardspikesleft_2131(-128, 392), 5);
    add_object(create_hazardspikesright_2132(-88, 392), 5);
    add_object(create_playergimmickactions_430(-96, 136), 5);
    add_object(create_gimmickhangingidlesensor_758(702, -150), 5);
    add_object(create_generalwater_431(-585, 384), 5);
    add_object(create_generalwaterhorizon_432(-585, 383), 5);
    add_object(create_effectswatersplash_433(-360, 25), 5);
    add_object(create_playerskinsashhair_434(-145, 273), 5);
    add_object(create_playerskinsash_435(-147, 275), 5);
    add_object(create_cameralimitbossbottom_437(11320, 767), 5);
    add_object(create_cameralimitbossleft_438(10768, 528), 5);
    add_object(create_cameralimitbossright_439(12111, 608), 5);
    add_object(create_cameralimitbosstop_440(11304, -16), 5);
    add_object(create_cameratriggerboss_441(11168, -232), 5);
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
    add_object(create_effectsgroundspark_2040(-400, 72), 5);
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
    add_object(create_dialogdata_2250(-136, 470), 6);
    add_object(create_dialogbox_585(0, 8), 6);
    add_object(create_dialogbox2_586(-156, 71), 6);
    add_object(create_dialogarrow_587(132, 40), 6);
    add_object(create_dialogtext_588(-148, 8), 6);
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
    loop_sound_hurt0_running = false;
    loop_sound_hurt0_index = 0;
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
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_36, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_36, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_36, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_36, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_36, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_36, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_36, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_36, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_36, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_36, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_36, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_36, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_36, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("sound_explode5", 14)].set(&loop_wrapper_sound_explode5_36, &loop_sound_explode5_running, &loop_sound_explode5_index);
        frame_loops[std::string("sound_explode4", 14)].set(&loop_wrapper_sound_explode4_36, &loop_sound_explode4_running, &loop_sound_explode4_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_36, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_36, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("sound_explode8", 14)].set(&loop_wrapper_sound_explode8_36, &loop_sound_explode8_running, &loop_sound_explode8_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_36, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_36, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_36, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_36, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_explode0", 14)].set(&loop_wrapper_sound_explode0_36, &loop_sound_explode0_running, &loop_sound_explode0_index);
        frame_loops[std::string("sound_explode7", 14)].set(&loop_wrapper_sound_explode7_36, &loop_sound_explode7_running, &loop_sound_explode7_index);
        frame_loops[std::string("sound_explode6", 14)].set(&loop_wrapper_sound_explode6_36, &loop_sound_explode6_running, &loop_sound_explode6_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_36, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_36, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_36, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("play_music.2", 12)].set(&loop_wrapper_play_music_2_36, &loop_play_music_2_running, &loop_play_music_2_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_36, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_36, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_36, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_36, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_36, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_36, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_36, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_36, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_36, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_36, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_36, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_36, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_36, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_36, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_36, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_36, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_36, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_36, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_36, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_36, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("sound_explode3", 14)].set(&loop_wrapper_sound_explode3_36, &loop_sound_explode3_running, &loop_sound_explode3_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_36, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("sound_explode2", 14)].set(&loop_wrapper_sound_explode2_36, &loop_sound_explode2_running, &loop_sound_explode2_index);
        frame_loops[std::string("sound_explode1", 14)].set(&loop_wrapper_sound_explode1_36, &loop_sound_explode1_running, &loop_sound_explode1_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_36, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    not_always_454_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = false;
    once_condition_1910_36 = false;
    not_always_1151_14 = loop_count;
    not_always_1032_13 = loop_count;
    not_always_44_13 = loop_count;
    not_always_1757_36 = loop_count;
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
    group_main_engine_level_specific_methods_cutscenes_spade_encounter_1 = false;
    once_condition_1939_16 = false;
    not_always_1754_36 = loop_count;
    not_always_1015_13 = loop_count;
    not_always_1987_36 = loop_count;
    once_condition_1981_36 = false;
    group_main_engine_level_specific_methods_cutscenes_fall_from_sky_1 = false;
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1 = false;
    not_always_177_8 = loop_count;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_1_punch_combo_1 = false;
    not_always_1954_20 = loop_count;
    group_main_engine_global_methods_player_player_movement_1 = true;
    group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_2_jump_1 = false;
    not_always_68_13 = loop_count;
    not_always_1537_13 = loop_count;
    not_always_1149_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1 = false;
    not_always_1534_13 = loop_count;
    not_always_1758_36 = loop_count;
    not_always_573_14 = loop_count;
    not_always_97_0 = loop_count;
    once_condition_568_13 = false;
    not_always_167_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1 = false;
    not_always_100_0 = loop_count;
    not_always_43_13 = loop_count;
    once_condition_1799_36 = false;
    not_always_102_0 = loop_count;
    not_always_1562_13 = loop_count;
    not_always_828_13 = loop_count;
    not_always_40_13 = loop_count;
    not_always_1502_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1 = false;
    group_main_engine_level_specific_methods_bosses_boss_spade_1 = false;
    not_always_1943_16 = loop_count;
    not_always_2029_36 = loop_count;
    once_condition_60_14 = false;
    group_main_engine_level_specific_methods_play_bgm_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1 = false;
    once_condition_43_14 = false;
    not_always_1536_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1 = false;
    not_always_120_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1 = false;
    group_main_engine_global_methods_player_player_movement_initial_movement_1 = false;
    not_always_1442_14 = loop_count;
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
    not_always_46_13 = loop_count;
    group_main_engine_global_methods_common_objects_shields_1_wood_shield_1 = false;
    once_condition_1835_36 = false;
    not_always_99_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1 = false;
    not_always_45_13 = loop_count;
    not_always_53_13 = loop_count;
    not_always_98_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_36_torque_hover_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1 = false;
    group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_spade_hit_1 = false;
    not_always_1641_13 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_spade_encounter_dialog_system_dialog_voices_voice_acting_1 = false;
    group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_5_dual_crash_1 = false;
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1 = false;
    not_always_52_13 = loop_count;
    not_always_101_0 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_3_flash_step_1 = false;
    once_condition_1743_36 = false;
    group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_1_on_chopper_1 = false;
    once_condition_1810_36 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1 = false;
    not_always_758_13 = loop_count;
    not_always_65_0 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_4_card_throw_1 = false;
    not_always_1559_13 = loop_count;
    once_condition_238_13 = false;
    not_always_1505_13 = loop_count;
    not_always_1807_16 = loop_count;
    once_condition_64_13 = false;
    group_main_engine_global_methods_player_player_control_control_1 = true;
    not_always_316_14 = loop_count;
    not_always_63_0 = loop_count;
    not_always_1148_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    not_always_620_14 = loop_count;
    not_always_841_13 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_spade_encounter_dialog_system_dialog_voices_blips_1 = false;
    not_always_2235_36 = loop_count;
    once_condition_40_14 = false;
    group_sound_events_torque_1 = false;
    not_always_51_13 = loop_count;
    not_always_1644_13 = loop_count;
    not_always_175_8 = loop_count;
    not_always_1150_14 = loop_count;
    not_always_633_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1 = false;
    group_debug_mode_debugging_1 = false;
    not_always_920_13 = loop_count;
    once_condition_41_14 = false;
    once_condition_42_14 = false;
    group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_0_moving_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = true;
    not_always_1511_23 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1 = false;
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1 = false;
    not_always_1507_36 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1 = false;
    once_condition_2144_35 = false;
    not_always_689_13 = loop_count;
    group_main_engine_interface_and_post_processing_methods_me_music_engine_1 = true;
    not_always_803_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1 = false;
    not_always_57_13 = loop_count;
    not_always_39_13 = loop_count;
    once_condition_2257_36 = false;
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
    not_always_1761_36 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_9_chopper_flee_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = false;
    not_always_1809_16 = loop_count;
    not_always_234_13 = loop_count;
    not_always_823_13 = loop_count;
    once_condition_1882_36 = false;
    not_always_424_13 = loop_count;
    not_always_64_0 = loop_count;
    not_always_549_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1 = false;
    once_condition_49_13 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1 = false;
    not_always_1722_36 = loop_count;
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
    not_always_1153_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = true;
    once_condition_548_13 = false;
    group_main_engine_level_specific_methods_bosses_miniboss_chopper_1 = false;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    not_always_1509_36 = loop_count;
    once_condition_63_13 = false;
    not_always_1780_36 = loop_count;
    not_always_2236_36 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_fly_in_1 = false;
    not_always_564_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1 = false;
    not_always_507_13 = loop_count;
    not_always_1640_13 = loop_count;
    once_condition_62_0 = false;
    group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1 = false;
    group_main_engine_level_specific_methods_bosses_boss_spade_spade_main_boss_spade_ai_states_boss_spade_6_7_flinch_1 = false;
    not_always_453_13 = loop_count;
    once_condition_66_13 = false;
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1 = true;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1 = false;
    not_always_69_13 = loop_count;
    not_always_139_0 = loop_count;
    once_condition_137_0 = false;
    not_always_1152_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1 = false;
    once_condition_59_14 = false;
    once_condition_48_13 = false;
    not_always_550_13 = loop_count;
    not_always_1732_36 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1 = false;
    group_sound_events_carol_1 = false;
    group_main_engine_global_methods_common_objects_shields_2_flame_shield_1 = false;
    not_always_1144_13 = loop_count;
    group_torque_weapon_pause_1 = false;
    not_always_1533_13 = loop_count;
    not_always_1806_16 = loop_count;
    group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    group_main_engine_1 = true;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1 = false;
    not_always_42_13 = loop_count;
    not_always_236_13 = loop_count;
    once_condition_1881_36 = false;
    group_debug_mode_1 = false;
    not_always_1832_36 = loop_count;
    not_always_94_0 = loop_count;
    not_always_829_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    group_main_engine_interface_and_post_processing_methods_titlecard_1 = true;
    not_always_532_13 = loop_count;
    not_always_149_0 = loop_count;
    once_condition_50_13 = false;
    not_always_129_0 = loop_count;
    once_condition_1833_36 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 = false;
    not_always_1986_36 = loop_count;
    not_always_176_8 = loop_count;
    not_always_1808_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1 = false;
    not_always_67_13 = loop_count;
    every_834_13 = 0.0f;
    group_main_engine_global_methods_player_1 = true;
    once_condition_65_13 = false;
    not_always_59_13 = loop_count;
    not_always_759_13 = loop_count;
    not_always_178_8 = loop_count;
}
void Frames::event_func_9643()
{
    // event 2017_37
    {
        if (!(group_pause_1)) goto event_2017_37_end;
        if (!((global_values->get(1)) == (5))) goto event_2017_37_end;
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
        enemybullet_2111_instances.clear_selection();
        for (ObjectIterator it(enemybullet_2111_instances); !it.end(); ++it) {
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
        gimmickfandebris_2139_instances.clear_selection();
        for (ObjectIterator it(gimmickfandebris_2139_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        gimmickfan_2235_instances.clear_selection();
        for (ObjectIterator it(gimmickfan_2235_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemydnalaser_2251_instances.clear_selection();
        for (ObjectIterator it(enemydnalaser_2251_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsgroundspark_2040_instances.clear_selection();
        for (ObjectIterator it(effectsgroundspark_2040_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        hazardlightningradial2_2262_instances.clear_selection();
        for (ObjectIterator it(hazardlightningradial2_2262_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        levelsbplatformflame1_2110_instances.clear_selection();
        for (ObjectIterator it(levelsbplatformflame1_2110_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibossflame_1215_instances.clear_selection();
        for (ObjectIterator it(minibossflame_1215_instances); !it.end(); ++it) {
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
        effectswhiteburst_5_instances.clear_selection();
        for (ObjectIterator it(effectswhiteburst_5_instances); !it.end(); ++it) {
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
        effectsheart_324_instances.clear_selection();
        for (ObjectIterator it(effectsheart_324_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        guienergy_129_instances.clear_selection();
        for (ObjectIterator it(guienergy_129_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibossufobeam2_2268_instances.clear_selection();
        for (ObjectIterator it(minibossufobeam2_2268_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibossufobeam_1736_instances.clear_selection();
        for (ObjectIterator it(minibossufobeam_1736_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosssatellitearm_2267_instances.clear_selection();
        for (ObjectIterator it(bosssatellitearm_2267_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosssatellitethrusters_2265_instances.clear_selection();
        for (ObjectIterator it(bosssatellitethrusters_2265_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerassist_2043_instances.clear_selection();
        for (ObjectIterator it(playerassist_2043_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        playerassistcopilot_2234_instances.clear_selection();
        for (ObjectIterator it(playerassistcopilot_2234_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemydronelaser_2141_instances.clear_selection();
        for (ObjectIterator it(enemydronelaser_2141_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        gimmickcannon_2213_instances.clear_selection();
        for (ObjectIterator it(gimmickcannon_2213_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectwarning_1081_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyfragbomb_2135_instances.clear_selection();
        for (ObjectIterator it(enemyfragbomb_2135_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_2017_37_end: ;
}
void Frames::loop_weaponpause_37()
{
    event_func_9643();
    event_func_4717();
}
void Frames::event_func_9644()
{
    // event 1669_37
    {
        if (!(group_main_engine_1)) goto event_1669_37_end;
        enemydnacannon_2279_instances.clear_selection();
        for (ObjectIterator it(enemydnacannon_2279_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (-1))) { it.deselect(); continue; }
        }
        if (!enemydnacannon_2279_instances.has_selection()) goto event_1669_37_end;
        FrameObject * single_instance_1669_37_0; single_instance_1669_37_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemydnacannon_2279_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1669_37_0 == NULL)
                    single_instance_1669_37_0 = new_obj;
            }
        }
        if (single_instance_1669_37_0 == NULL) {
            single_instance_1669_37_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1669_37_0->destroy();
        }
        ((Active*)((Active*)single_instance_1669_37_0))->get_movement()->set_speed(50+randrange_event(30));
        ((Active*)((Active*)single_instance_1669_37_0))->force_frame(80+((Active*)get_single(enemydnacannon_2279_instances, default_active_instance))->alterables->values.get(0)*-1);
        for (ObjectIterator it(enemydnacannon_2279_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1669_37_end: ;
}
void Frames::loop_spawndebris_37()
{
    event_func_1318();
    event_func_1319();
    event_func_1320();
    event_func_9097();
    event_func_9098();
    event_func_9099();
    event_func_9644();
    event_func_9100();
}
void Frames::loop_wrapper_sound_hurt1_37(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_sound_kick1_37(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_37(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_37(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_37(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_37(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_process_call_resume_music_37(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_13();
}
void Frames::loop_wrapper_sound_idle7_37(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_camera_mode2_37(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_16();
}
void Frames::loop_wrapper_sound_dig2_37(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_37(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
void Frames::loop_wrapper_sound_dig0_37(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
void Frames::loop_wrapper_sound_dig1_37(void * frame)
{
    ((Frames*)frame)->loop_sound_dig1_0();
}
void Frames::loop_wrapper_sound_explode5_37(void * frame)
{
    ((Frames*)frame)->loop_sound_explode5_0();
}
void Frames::loop_wrapper_sound_explode4_37(void * frame)
{
    ((Frames*)frame)->loop_sound_explode4_0();
}
void Frames::loop_wrapper_process_call_unlock_music_37(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_13();
}
void Frames::loop_wrapper_process_call_fadeout_music_37(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_13();
}
void Frames::loop_wrapper_sound_explode8_37(void * frame)
{
    ((Frames*)frame)->loop_sound_explode8_0();
}
void Frames::loop_wrapper_process_call_reset_music_37(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_14();
}
void Frames::loop_wrapper_sound_hurt2_37(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_37(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
void Frames::loop_wrapper_sound_hurt0_37(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
void Frames::loop_wrapper_sound_explode0_37(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_explode7_37(void * frame)
{
    ((Frames*)frame)->loop_sound_explode7_0();
}
void Frames::loop_wrapper_sound_explode6_37(void * frame)
{
    ((Frames*)frame)->loop_sound_explode6_0();
}
void Frames::loop_wrapper_camera_mode1_37(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_16();
}
void Frames::loop_wrapper_camera_mode0_37(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_16();
}
void Frames::loop_wrapper_process_call_play_music_37(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_14();
}
void Frames::loop_wrapper_play_music_2_37(void * frame)
{
    ((Frames*)frame)->loop_play_music_2_13();
}
void Frames::loop_wrapper_sound_attack1_37(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
void Frames::loop_wrapper_sound_attack0_37(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_37(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_37(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_play_music_8_37(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_13();
}
void Frames::loop_wrapper_sound_uppercut3_37(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_37(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_37(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_37(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_13();
}
void Frames::loop_wrapper_play_music_0_37(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_13();
}
void Frames::loop_wrapper_play_music_1_37(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_13();
}
void Frames::loop_wrapper_process_call_lock_music_37(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_13();
}
void Frames::loop_wrapper_play_music_3_37(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_13();
}
void Frames::loop_wrapper_play_music_4_37(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_13();
}
void Frames::loop_wrapper_play_music_5_37(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_35();
}
void Frames::loop_wrapper_play_music_6_37(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_35();
}
void Frames::loop_wrapper_sound_go0_37(void * frame)
{
    ((Frames*)frame)->loop_sound_go0_0();
}
void Frames::loop_wrapper_process_call_unqueue_music_37(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_13();
}
void Frames::loop_wrapper_process_call_me_37(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_13();
}
void Frames::loop_wrapper_play_music_7_37(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_35();
}
void Frames::loop_wrapper_sound_explode3_37(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_cyclone0_37(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_sound_explode2_37(void * frame)
{
    ((Frames*)frame)->loop_sound_explode2_0();
}
void Frames::loop_wrapper_sound_explode1_37(void * frame)
{
    ((Frames*)frame)->loop_sound_explode1_0();
}
void Frames::loop_wrapper_process_call_stop_music_37(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_14();
}
void Frames::event_func_9645()
{
    // event 1664_37
    {
        if (!(group_main_engine_1)) goto event_1664_37_end;
        if (!((((Active*)foreach_instance_dna)->alterables->values.get(4)) == (1))) goto event_1664_37_end;
        if (!((global_values->get_int(3)%MathHelper()%2) == (0))) goto event_1664_37_end;
        FrameObject * single_instance_1664_37_0; single_instance_1664_37_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_enemydnalaser_2251(((Active*)foreach_instance_dna)->get_action_x() - ((Active*)foreach_instance_dna)->layer->off_x + 0, ((Active*)foreach_instance_dna)->get_action_y() - ((Active*)foreach_instance_dna)->layer->off_y + 0), ((Active*)foreach_instance_dna)->layer);
            if (single_instance_1664_37_0 == NULL)
                single_instance_1664_37_0 = new_obj;
        }
        ((Active*)((Active*)single_instance_1664_37_0))->alterables->values.set(0, ((Active*)single_instance_1664_37_0)->alterables->values.get(0)*((Active*)foreach_instance_dna)->alterables->values.get(6));
        FrameObject * single_instance_1664_37_1; single_instance_1664_37_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectswhiteburst_5(((Active*)foreach_instance_dna)->get_action_x() - ((Active*)foreach_instance_dna)->layer->off_x + 0, ((Active*)foreach_instance_dna)->get_action_y() - ((Active*)foreach_instance_dna)->layer->off_y + 0), ((Active*)foreach_instance_dna)->layer);
            if (single_instance_1664_37_1 == NULL)
                single_instance_1664_37_1 = new_obj;
        }
        ((Active*)((Active*)single_instance_1664_37_1))->set_x(((Active*)single_instance_1664_37_1)->get_x()-14+randrange_event(29));
        ((Active*)((Active*)single_instance_1664_37_1))->set_y(((Active*)single_instance_1664_37_1)->get_y()-20+randrange_event(41));
        ((Active*)((Active*)single_instance_1664_37_1))->set_y_scale(0.5);
        ((Active*)((Active*)single_instance_1664_37_1))->set_x_scale(0.4);
    }
    event_1664_37_end: ;
}
void Frames::foreach_dna_37()
{
    event_func_9645();
}
void Frames::event_func_9646()
{
    // event 1595_37
    {
        if (!(group_main_engine_1)) goto event_1595_37_end;
        gimmickspincup_2264_instances.clear_selection();
        for (ObjectIterator it(gimmickspincup_2264_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (((Active*)col_instance_2)->alterables->values.get(0)))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) <= (0))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
        }
        if (!gimmickspincup_2264_instances.has_selection()) goto event_1595_37_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (6))) goto event_1595_37_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1595_37_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (10))) goto event_1595_37_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (43))) goto event_1595_37_end;
        for (ObjectIterator it(gimmickspincup_2264_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
        media.play_id(SOUND_COMMON_ROLLING_2_7, -1, 1);
        for (ObjectIterator it(gimmickspincup_2264_instances); !it.end(); ++it) {
            ((Active*)*it)->set_layer(((Active*)col_instance_1)->layer->index+1-1);
        }
    }
    event_1595_37_end: ;
}
void Frames::col_7_37()
{
    event_func_9646();
}
void Frames::event_func_9647()
{
    // event 1648_37
    {
        if (!(group_main_engine_1)) goto event_1648_37_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_on(6))) goto event_1648_37_end;
        FrameObject * single_instance_1648_37_0; single_instance_1648_37_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion01_326(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            if (single_instance_1648_37_0 == NULL)
                single_instance_1648_37_0 = new_obj;
        }
        ((Active*)((Active*)col_instance_2))->alterables->values.set(0, -5);
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_37();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {}
    }
    event_1648_37_end: ;
}
void Frames::col_8_37()
{
    event_func_9145();
    event_func_9146();
    event_func_9647();
}
void Frames::event_func_9648()
{
    // event 1811_37
    {
        if (!(group_main_engine_1)) goto event_1811_37_end;
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(8);
        ((Active*)((Active*)col_instance_2))->alterables->values.set(5, 999);
    }
    event_1811_37_end: ;
}
void Frames::col_9_37()
{
    event_func_9648();
}
void Frames::event_func_9649()
{
    // event 1679_37
    {
        if (!(group_main_engine_1)) goto event_1679_37_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(0)) >= (4))) goto event_1679_37_end;
        ((Active*)((Active*)col_instance_2))->destroy();
        FrameObject * single_instance_1679_37_0; single_instance_1679_37_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectswhiteburst_5(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            if (single_instance_1679_37_0 == NULL)
                single_instance_1679_37_0 = new_obj;
        }
    }
    event_1679_37_end: ;
}
void Frames::col_19_37()
{
    event_func_9649();
}
void Frames::test_collisions_37()
{
    test_collisions(enemyhoppermkii_2214_instances, enemyrotorbladespikes_2218_instances, 1, 1, (EventFunction)&Frames::col_1_36);
    test_collisions(qualifier_7, playerprojectile_337_instances, 2147483648, 1, (EventFunction)&Frames::col_4_13);
    test_collisions(qualifier_8, effectsdebris_336_instances, 1073741824, 1, (EventFunction)&Frames::col_0_13);
    test_collisions(qualifier_19, qualifier_19, 1073741824, 1073741824, (EventFunction)&Frames::col_1_13);
    test_collisions(monitoricon_349_instances, player_406_instances, 1, 1, (EventFunction)&Frames::col_2_13);
    test_collisions(player_406_instances, gimmickcannonbullet_2064_instances, 2, 1, (EventFunction)&Frames::col_26_36);
    test_collisions(hazardspikesup_577_instances, enemyrotorbladespikes_2218_instances, 1, 2, (EventFunction)&Frames::col_17_36);
    test_collisions(player_406_instances, gimmickspincupstartpoint_2283_instances, 4, 1, (EventFunction)&Frames::col_7_37);
    test_collisions(enemylimiter_367_instances, enemyrotorblade_2219_instances, 1, 1, (EventFunction)&Frames::col_8_37);
    test_collisions(qualifier_14, monitorbomb_582_instances, 1073741824, 1, (EventFunction)&Frames::col_9_37);
    test_collisions(qualifier_7, playerreflect_464_instances, 536870912, 1, (EventFunction)&Frames::col_3_13);
    test_collisions(enemyfragbomb_2135_instances, enemyhoppermkii_2214_instances, 1, 2, (EventFunction)&Frames::col_18_36);
    test_collisions(playerreflect_464_instances, enemyfragbomb_2135_instances, 2, 2, (EventFunction)&Frames::col_3_36);
    test_collisions(qualifier_20, playerprojectile_337_instances, 268435456, 2, (EventFunction)&Frames::col_5_13);
    test_collisions(qualifier_20, objectcrystal_296_instances, 134217728, 1, (EventFunction)&Frames::col_6_13);
    test_collisions(player_406_instances, enemyfragbomb_2135_instances, 8, 4, (EventFunction)&Frames::col_8_36);
    test_collisions(qualifier_8, playerreflect_464_instances, 67108864, 4, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, objectcrystal_296_instances, 33554432, 2, (EventFunction)&Frames::col_8_13);
    test_collisions(qualifier_7, effectsdebris_336_instances, 16777216, 2, (EventFunction)&Frames::col_0_13);
    test_collisions(playerreflect_464_instances, enemydnalaser_2251_instances, 8, 1, (EventFunction)&Frames::col_19_37);
    test_collisions(qualifier_8, objectcrystal_296_instances, 8388608, 4, (EventFunction)&Frames::col_8_13);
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
    for (it1 = breakablespike2_2137_instances.begin(); it1 != breakablespike2_2137_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_31_26();
    }
    for (it1 = enemyfragbomb_2135_instances.begin(); it1 != enemyfragbomb_2135_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_36_36();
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
}
void Frames::event_func_9650()
{
    // event 546_37
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_546_37_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_546_37_end;
        FrameObject * single_instance_546_37_0; single_instance_546_37_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_546_37_0 == NULL)
                    single_instance_546_37_0 = new_obj;
            }
        }
        if (single_instance_546_37_0 == NULL) {
            single_instance_546_37_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_546_37_0->destroy();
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
                loop_spawndebris_37();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_546_37_end: ;
}
void Frames::event_func_9651()
{
    // event 560_37
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_560_37_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (210))) goto event_560_37_end;
        if (!((global_values->get(1)) == (5))) goto event_560_37_end;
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
                loop_weaponpause_37();
                if (!loop_weaponpause_running) break;
                loop_weaponpause_index++;
            }
        }
        // {}
        // {(231, 32): 'functionmusic_231_instances', (232, 32): 'queuemusic_232_instances', (133, 2): 'controllermusic_133_instances', (466, 2): 'playerskintorquearm_466_instances'}
    }
    event_560_37_end: ;
}
void Frames::event_func_9652()
{
    // event 564_37
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_564_37_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_564_37_end;
        FrameObject * single_instance_564_37_0; single_instance_564_37_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_564_37_0 == NULL)
                    single_instance_564_37_0 = new_obj;
            }
        }
        if (single_instance_564_37_0 == NULL) {
            single_instance_564_37_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_564_37_0->destroy();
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
                loop_spawndebris_37();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_564_37_end: ;
}
void Frames::event_func_9653()
{
    // event 579_37
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_579_37_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (220))) goto event_579_37_end;
        if (!((global_values->get(1)) == (5))) goto event_579_37_end;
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
                loop_weaponpause_37();
                if (!loop_weaponpause_running) break;
                loop_weaponpause_index++;
            }
        }
        // {}
        // {(133, 2): 'controllermusic_133_instances', (466, 2): 'playerskintorquearm_466_instances'}
    }
    event_579_37_end: ;
}
void Frames::event_func_9654()
{
    // event 701_37
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1)) goto event_701_37_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_701_37_end;
        FrameObject * single_instance_701_37_0; single_instance_701_37_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_701_37_0 == NULL)
                    single_instance_701_37_0 = new_obj;
            }
        }
        if (single_instance_701_37_0 == NULL) {
            single_instance_701_37_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_701_37_0->destroy();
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
                loop_spawndebris_37();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_701_37_end: ;
}
void Frames::event_func_9655()
{
    // event 1521_37
    {
        if (!(group_main_engine_1)) goto event_1521_37_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1521_37_end;
        if (not_always_1521_37 > loop_count) {
            not_always_1521_37 = loop_count + 2;
            goto event_1521_37_end;
        }
        not_always_1521_37 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 90);
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1521_37_end: ;
}
void Frames::event_func_9656()
{
    // event 1522_37
    {
        if (!(group_main_engine_1)) goto event_1522_37_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (5))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1522_37_end;
        if (not_always_1522_37 > loop_count) {
            not_always_1522_37 = loop_count + 2;
            goto event_1522_37_end;
        }
        not_always_1522_37 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
        }
    }
    event_1522_37_end: ;
}
void Frames::event_func_9657()
{
    // event 1523_37
    {
        if (!(group_main_engine_1)) goto event_1523_37_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (6))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1523_37_end;
        if (not_always_1523_37 > loop_count) {
            not_always_1523_37 = loop_count + 2;
            goto event_1523_37_end;
        }
        not_always_1523_37 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 270);
            ((Active*)*it)->alterables->values.set(3, 1);
        }
    }
    event_1523_37_end: ;
}
void Frames::event_func_9658()
{
    // event 1556_37
    {
        if (!(group_main_engine_1)) goto event_1556_37_end;
        gimmickcannon_2213_instances.clear_selection();
        for (ObjectIterator it(gimmickcannon_2213_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (10))) { it.deselect(); continue; }
        }
        if (!gimmickcannon_2213_instances.has_selection()) goto event_1556_37_end;
        FrameObject * single_instance_1556_37_0; single_instance_1556_37_0 = pick_random(gimmickcannon_2213_instances);
        if (single_instance_1556_37_0 == NULL) goto event_1556_37_end;
        ((Active*)((Active*)single_instance_1556_37_0))->alterables->values.add(2, 1);
        ((Active*)((Active*)single_instance_1556_37_0))->force_animation(0);
        ((Active*)((Active*)single_instance_1556_37_0))->force_animation(7);
        FrameObject * single_instance_1556_37_1; single_instance_1556_37_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_gimmickcannonbullet_2064(((Active*)single_instance_1556_37_0)->get_action_x() - ((Active*)single_instance_1556_37_0)->layer->off_x + 0, ((Active*)single_instance_1556_37_0)->get_action_y() - ((Active*)single_instance_1556_37_0)->layer->off_y + 0), ((Active*)single_instance_1556_37_0)->layer);
            if (single_instance_1556_37_1 == NULL)
                single_instance_1556_37_1 = new_obj;
        }
        ((Active*)single_instance_1556_37_1)->move_back(((Active*)single_instance_1556_37_0));
        ((Active*)((Active*)single_instance_1556_37_1))->alterables->values.set(3, ((Active*)single_instance_1556_37_0)->alterables->values.get(0));
        ((Active*)((Active*)single_instance_1556_37_1))->alterables->values.set(0, ((Active*)single_instance_1556_37_1)->get_x());
        ((Active*)((Active*)single_instance_1556_37_1))->alterables->values.set(1, ((Active*)single_instance_1556_37_1)->get_y());
        media.play_id(SOUND_COMMON_EXPLODE4_99, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 4));
    }
    event_1556_37_end: ;
}
void Frames::event_func_9659()
{
    // event 1557_37
    {
        if (!(group_main_engine_1)) goto event_1557_37_end;
        gimmickcannon_2213_instances.clear_selection();
        for (ObjectIterator it(gimmickcannon_2213_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (30))) { it.deselect(); continue; }
        }
        if (!gimmickcannon_2213_instances.has_selection()) goto event_1557_37_end;
        FrameObject * single_instance_1557_37_0; single_instance_1557_37_0 = pick_random(gimmickcannon_2213_instances);
        if (single_instance_1557_37_0 == NULL) goto event_1557_37_end;
        ((Active*)((Active*)single_instance_1557_37_0))->alterables->values.add(2, 1);
        ((Active*)((Active*)single_instance_1557_37_0))->force_animation(0);
        ((Active*)((Active*)single_instance_1557_37_0))->force_animation(7);
        FrameObject * single_instance_1557_37_1; single_instance_1557_37_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_gimmickcannonbullet_2064(((Active*)single_instance_1557_37_0)->get_action_x() - ((Active*)single_instance_1557_37_0)->layer->off_x + 0, ((Active*)single_instance_1557_37_0)->get_action_y() - ((Active*)single_instance_1557_37_0)->layer->off_y + 0), ((Active*)single_instance_1557_37_0)->layer);
            if (single_instance_1557_37_1 == NULL)
                single_instance_1557_37_1 = new_obj;
        }
        ((Active*)single_instance_1557_37_1)->move_back(((Active*)single_instance_1557_37_0));
        ((Active*)((Active*)single_instance_1557_37_1))->alterables->values.set(3, ((Active*)single_instance_1557_37_0)->alterables->values.get(0));
        ((Active*)((Active*)single_instance_1557_37_1))->alterables->values.set(0, ((Active*)single_instance_1557_37_1)->get_x());
        ((Active*)((Active*)single_instance_1557_37_1))->alterables->values.set(1, ((Active*)single_instance_1557_37_1)->get_y());
        media.play_id(SOUND_COMMON_EXPLODE4_99, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 4));
    }
    event_1557_37_end: ;
}
void Frames::event_func_9660()
{
    // event 1558_37
    {
        if (!(group_main_engine_1)) goto event_1558_37_end;
        gimmickcannon_2213_instances.clear_selection();
        for (ObjectIterator it(gimmickcannon_2213_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) == (50))) { it.deselect(); continue; }
        }
        if (!gimmickcannon_2213_instances.has_selection()) goto event_1558_37_end;
        FrameObject * single_instance_1558_37_0; single_instance_1558_37_0 = pick_random(gimmickcannon_2213_instances);
        if (single_instance_1558_37_0 == NULL) goto event_1558_37_end;
        ((Active*)((Active*)single_instance_1558_37_0))->alterables->values.add(2, 1);
        ((Active*)((Active*)single_instance_1558_37_0))->force_animation(0);
        ((Active*)((Active*)single_instance_1558_37_0))->force_animation(7);
        FrameObject * single_instance_1558_37_1; single_instance_1558_37_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_gimmickcannonbullet_2064(((Active*)single_instance_1558_37_0)->get_action_x() - ((Active*)single_instance_1558_37_0)->layer->off_x + 0, ((Active*)single_instance_1558_37_0)->get_action_y() - ((Active*)single_instance_1558_37_0)->layer->off_y + 0), ((Active*)single_instance_1558_37_0)->layer);
            if (single_instance_1558_37_1 == NULL)
                single_instance_1558_37_1 = new_obj;
        }
        ((Active*)single_instance_1558_37_1)->move_back(((Active*)single_instance_1558_37_0));
        ((Active*)((Active*)single_instance_1558_37_1))->alterables->values.set(3, ((Active*)single_instance_1558_37_0)->alterables->values.get(0));
        ((Active*)((Active*)single_instance_1558_37_1))->alterables->values.set(0, ((Active*)single_instance_1558_37_1)->get_x());
        ((Active*)((Active*)single_instance_1558_37_1))->alterables->values.set(1, ((Active*)single_instance_1558_37_1)->get_y());
        media.play_id(SOUND_COMMON_EXPLODE4_99, -1, 1);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 4));
    }
    event_1558_37_end: ;
}
void Frames::event_func_9661()
{
    // event 1563_37
    {
        if (!(group_main_engine_1)) goto event_1563_37_end;
        gimmickcannonbase_2212_instances.clear_selection();
        for (ObjectIterator it(gimmickcannonbase_2212_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (30))) { it.deselect(); continue; }
        }
        if (!gimmickcannonbase_2212_instances.has_selection()) goto event_1563_37_end;
        media.play_id(SOUND_COMMON_EXPLODE1_38, -1, 1);
        for (ObjectIterator it(gimmickcannonbase_2212_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
            ((Active*)*it)->alterables->values.add(3, 1);
        }
        FrameObject * single_instance_1563_37_0; single_instance_1563_37_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(gimmickcannonbase_2212_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1563_37_0 == NULL)
                    single_instance_1563_37_0 = new_obj;
            }
        }
        if (single_instance_1563_37_0 == NULL) {
            single_instance_1563_37_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1563_37_0->destroy();
        }
        for (ObjectIterator it(gimmickcannonbase_2212_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(16);
            ((Active*)*it)->alterables->values.set(0, -5);
        }
        SavedSelection extra_gimmickcannonbase_2212_instances(gimmickcannonbase_2212_instances);
        // Problem objs: set([(2212, 2)])
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_37();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {(2212, 2): 'extra_gimmickcannonbase_2212_instances'}
        // {(2212, 2): 'extra_gimmickcannonbase_2212_instances'}
        for (SavedIterator it(extra_gimmickcannonbase_2212_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1563_37_end: ;
}
void Frames::event_func_9662()
{
    // event 1568_37
    {
        if (!(group_main_engine_1)) goto event_1568_37_end;
        hazardlightningradial_2278_instances.clear_selection();
        for (ObjectIterator it(hazardlightningradial_2278_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, get_max(((Active*)*it)->alterables->values.get(2)-1, 0));
        }
        hazardlightningradial2_2262_instances.clear_selection();
        for (ObjectIterator it(hazardlightningradial2_2262_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_single(hazardlightningradial_2278_instances, it.current_index));
            if (parent == NULL) goto pos_end_1568_37_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1568_37_0: ;
        }
        for (ObjectIterator it(hazardlightningradial2_2262_instances); !it.end(); ++it) {
            ((Active*)*it)->set_angle(((Active*)get_single(hazardlightningradial_2278_instances, it.current_index, default_active_instance))->alterables->values.get(0), 0);
        }
    }
    event_1568_37_end: ;
}
void Frames::event_func_9663()
{
    // event 1570_37
    {
        if (!(group_main_engine_1)) goto event_1570_37_end;
        hazardlightningradial_2278_instances.clear_selection();
        enemylimiter_367_instances.clear_selection();
        if (!check_overlap(hazardlightningradial_2278_instances, enemylimiter_367_instances)) goto event_1570_37_end;
        for (ObjectIterator it(hazardlightningradial_2278_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
        }
        if (!hazardlightningradial_2278_instances.has_selection()) goto event_1570_37_end;
        for (ObjectIterator it(hazardlightningradial_2278_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 0-((Active*)*it)->alterables->values.get(1));
        }
    }
    event_1570_37_end: ;
}
void Frames::event_func_9664()
{
    // event 1571_37
    {
        if (!(group_main_engine_1)) goto event_1571_37_end;
        hazardlightningradial_2278_instances.clear_selection();
        for (ObjectIterator it(hazardlightningradial_2278_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(2)) <= (0))) { it.deselect(); continue; }
        }
        if (!hazardlightningradial_2278_instances.has_selection()) goto event_1571_37_end;
        for (ObjectIterator it(hazardlightningradial_2278_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, (((Active*)*it)->alterables->values.get(0)+((Active*)*it)->alterables->values.get(1))%MathHelper()%360);
            ((Active*)*it)->set_angle(((Active*)*it)->alterables->values.get(0), 0);
        }
    }
    event_1571_37_end: ;
}
void Frames::event_func_9665()
{
    // event 1572_37
    {
        if (!(group_main_engine_1)) goto event_1572_37_end;
        hazardlightningradial_2278_instances.clear_selection();
        playercharactersensor_400_instances.clear_selection();
        if (!check_overlap(hazardlightningradial_2278_instances, playercharactersensor_400_instances)) goto event_1572_37_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1572_37_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (3))) goto event_1572_37_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1572_37_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 10);
        ((Active*)get_instance(mastercamera_447_instances))->alterables->values.set(25, get_max(((Active*)get_instance(mastercamera_447_instances))->alterables->values.get(25), 3));
        media.play_id(SOUND_DAMAGE_ELECTRIC_2_371, -1, 1);
    }
    event_1572_37_end: ;
}
void Frames::event_func_9666()
{
    // event 1574_37
    {
        if (!(group_main_engine_1)) goto event_1574_37_end;
        {
            FrameObject * parent = ((Active*)get_instance(switchplatform_2113_instances));
            if (parent == NULL) goto pos_end_1574_37_0;
            ((Active*)get_instance(switchplatformmask_2080_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1574_37_0: ;
        }
        ((Active*)get_instance(switchplatform_2113_instances))->set_y(((Active*)get_instance(switchplatform_2113_instances))->alterables->values.get(0)+((Active*)get_instance(switchplatform_2113_instances))->alterables->values.get(1));
    }
    event_1574_37_end: ;
}
void Frames::event_func_9667()
{
    // event 1575_37
    {
        if (!(group_main_engine_1)) goto event_1575_37_end;
        if (!((((Active*)get_instance(switchplatform_2113_instances))->alterables->values.get(1)) < (24))) goto event_1575_37_end;
        playersensorbottombig_414_instances.clear_selection();
        switchplatform_2113_instances.clear_selection();
        if (!check_overlap(playersensorbottombig_414_instances, switchplatform_2113_instances)) goto event_1575_37_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(11)) == (1))) goto event_1575_37_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(14)) < (30))) goto event_1575_37_end;
        if (!(!media.is_sample_playing(SOUND_DRAG2_62))) goto event_1575_37_end;
        media.play_id(SOUND_DRAG2_62, -1, 0);
    }
    event_1575_37_end: ;
}
