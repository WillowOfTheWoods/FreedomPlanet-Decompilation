#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_15535()
{
    // event 1_68
    {
        ((SteamObject*)get_instance(sarassteampluginfreedomplanet_26_instances))->find_board(global_values->get(1), 11);
    }
    event_1_68_end: ;
}
void Frames::event_func_15536()
{
    // event 6_68
    {
        if (!(group_main_engine_1)) goto event_6_68_end;
        levelcardactclear1_865_instances.clear_selection();
        for (ObjectIterator it(levelcardactclear1_865_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x(((Active*)*it)->get_x()+global_values->get(16)*0.5);
        }
        ((Active*)get_instance(levelcardactclear2_866_instances))->set_x(((Active*)get_instance(levelcardactclear2_866_instances))->get_x()+global_values->get(16)*0.5);
        ((Active*)get_instance(levelcardactclear3_867_instances))->set_x(((Active*)get_instance(levelcardactclear3_867_instances))->get_x()+global_values->get(16)*0.5);
        ((Active*)get_instance(levelcardactclear4_864_instances))->set_x(((Active*)get_instance(levelcardactclear4_864_instances))->get_x()+global_values->get(16)*0.5);
        ((Counter*)get_instance(levelcardbonus1_868_instances))->set_x(((Counter*)get_instance(levelcardbonus1_868_instances))->get_x()+global_values->get(16)*0.5);
        ((Counter*)get_instance(levelcardbonus2_869_instances))->set_x(((Counter*)get_instance(levelcardbonus2_869_instances))->get_x()+global_values->get(16)*0.5);
        ((Counter*)get_instance(levelcardbonus3_870_instances))->set_x(((Counter*)get_instance(levelcardbonus3_870_instances))->get_x()+global_values->get(16)*0.5);
        ((Counter*)get_instance(totalbonus_871_instances))->set_x(((Counter*)get_instance(totalbonus_871_instances))->get_x()+global_values->get(16)*0.5);
        ((Counter*)get_instance(totalcrystals_872_instances))->set_x(((Counter*)get_instance(totalcrystals_872_instances))->get_x()+global_values->get(16)*0.5);
    }
    event_6_68_end: ;
}
void Frames::event_func_15537()
{
    // event 7_68
    {
        if (!(group_main_engine_1)) goto event_7_68_end;
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(1, 4800);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(24, 0);
        objectcodec_371_instances.clear_selection();
        spread_value(objectcodec_371_instances, 0, 1);
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(16, 51);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(7, 0);
    }
    event_7_68_end: ;
}
void Frames::event_func_15538()
{
    // event 23_68
    {
        if (!(group_main_engine_1)) goto event_23_68_end;
        qualifier_0.clear_selection();
        for (QualifierIterator it(qualifier_0); !it.end(); ++it) {
            ((SystemBox*)*it)->alterables->values.set(0, ((SystemBox*)*it)->width);
            ((SystemBox*)*it)->alterables->values.set(1, ((SystemBox*)*it)->height);
            ((SystemBox*)*it)->alterables->values.set(2, ((SystemBox*)*it)->get_y());
            ((SystemBox*)*it)->alterables->values.set(7, (frame_right()-frame_left())+1);
            ((SystemBox*)*it)->alterables->values.set(8, (frame_bottom()-frame_top())+1);
        }
        ((SystemBox*)get_instance(levelparallaxpiece7_3569_instances))->set_visible(false);
        ((SystemBox*)get_instance(levelparallaxpiece5_3568_instances))->set_visible(false);
        ((SystemBox*)get_instance(levelparallaxpiece9_3570_instances))->set_visible(false);
        ((SystemBox*)get_instance(levelparallaxpiece0_484_instances))->set_visible(false);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->set_visible(false);
    }
    event_23_68_end: ;
}
void Frames::event_func_15539()
{
    // event 24_68
    {
        if (!(group_main_engine_1)) goto event_24_68_end;
        ((SystemBox*)get_instance(levelparallaxpiece10_783_instances))->alterables->values.set(3, 0.3);
        ((SystemBox*)get_instance(levelparallaxpiece10_783_instances))->alterables->values.set(4, 0.3);
        ((SystemBox*)get_instance(levelparallaxpiece1_485_instances))->alterables->values.set(3, 0.6);
        ((SystemBox*)get_instance(levelparallaxpiece1_485_instances))->alterables->values.set(4, 0.6);
        ((SystemBox*)get_instance(levelparallaxpiece8_780_instances))->alterables->values.set(3, 0.45);
        ((SystemBox*)get_instance(levelparallaxpiece8_780_instances))->alterables->values.set(4, 0.45);
        ((SystemBox*)get_instance(levelparallaxpiece2_486_instances))->alterables->values.set(3, 0.6);
        ((SystemBox*)get_instance(levelparallaxpiece2_486_instances))->alterables->values.set(4, 0.6);
        ((SystemBox*)get_instance(levelparallaxpiece3_487_instances))->alterables->values.set(3, 0.6);
        ((SystemBox*)get_instance(levelparallaxpiece3_487_instances))->alterables->values.set(4, 0.6);
        ((SystemBox*)get_instance(levelparallaxpiece0_484_instances))->alterables->values.set(3, 1);
        ((SystemBox*)get_instance(levelparallaxpiece0_484_instances))->alterables->values.set(4, 1);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->alterables->values.set(3, 1);
        ((SystemBox*)get_instance(levelparallaxpiece1_2_instances))->alterables->values.set(4, 1);
        ((SystemBox*)get_instance(levelparallaxpiece0_484_instances))->alterables->values.set(6, -1);
    }
    event_24_68_end: ;
}
void Frames::event_func_15540()
{
    // event 1563_68
    {
        if (!(group_main_engine_1)) goto event_1563_68_end;
        fdrotatingbarrier_3588_instances.clear_selection();
        spread_value(fdrotatingbarrier_3588_instances, 0, 0);
        for (ObjectIterator it(fdrotatingbarrier_3588_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, (((Active*)*it)->alterables->values.get(0)*180)%MathHelper()%360);
            ((Active*)*it)->alterables->values.set(0, (((Active*)*it)->alterables->values.get(0)*180)%MathHelper()%360);
        }
    }
    event_1563_68_end: ;
}
void Frames::event_func_15541()
{
    // event 1575_68
    {
        if (!(group_main_engine_1)) goto event_1575_68_end;
        corkscrewdoor_3553_instances.clear_selection();
        spread_value(corkscrewdoor_3553_instances, 0, 0);
        switchcorkscrewdoor_3552_instances.clear_selection();
        spread_value(switchcorkscrewdoor_3552_instances, 0, 0);
        ((Active*)get_instance(corkscrewdoor_3553_instances))->alterables->values.set(1, ((Active*)get_instance(corkscrewdoor_3553_instances))->get_x());
    }
    event_1575_68_end: ;
}
void Frames::event_func_15542()
{
    // event 1589_68
    {
        if (!(group_main_engine_1)) goto event_1589_68_end;
        levelelectriccrusher_3556_instances.clear_selection();
        spread_value(levelelectriccrusher_3556_instances, 4, 0);
        ((Active*)get_instance(levelelectriccrusher_3556_instances))->alterables->values.set(4, ((Active*)get_instance(levelelectriccrusher_3556_instances))->alterables->values.get(4)*45);
    }
    event_1589_68_end: ;
}
void Frames::event_func_15543()
{
    // event 1622_68
    {
        if (!(group_main_engine_1)) goto event_1622_68_end;
        hazardspinmine_3343_instances.clear_selection();
        for (ObjectIterator it(hazardspinmine_3343_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_y());
        }
        spread_value(hazardspinmine_3343_instances, 4, 0);
        for (ObjectIterator it(hazardspinmine_3343_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, ((Active*)*it)->alterables->values.get(4)*30);
            ((Active*)*it)->alterables->flags.enable(5);
            ((Active*)*it)->alterables->values.set(5, 8);
        }
    }
    event_1622_68_end: ;
}
void Frames::event_func_15544()
{
    // event 1625_68
    {
        if (!(group_main_engine_1)) goto event_1625_68_end;
        objectbiglift_3589_instances.clear_selection();
        for (ObjectIterator it(objectbiglift_3589_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(18, ((Active*)*it)->get_y());
        }
    }
    event_1625_68_end: ;
}
void Frames::event_func_15545()
{
    // event 1933_68
    {
        if (!(group_main_engine_1)) goto event_1933_68_end;
        if (!((global_values->get(12)) < (2))) goto event_1933_68_end;
        bubblepatch_824_instances.clear_selection();
        for (ObjectIterator it(bubblepatch_824_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_1933_68_end: ;
}
void Frames::event_func_15546()
{
    // event 1962_68
    {
        if (!(group_main_engine_1)) goto event_1962_68_end;
        if (!((global_values->get(4)) >= (0))) goto event_1962_68_end;
        if (!((global_values->get(4)) < (4))) goto event_1962_68_end;
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_unlock_music_86);
            ((ArrayObject*)*it)->data.x_pos++;
            ((ArrayObject*)*it)->set_string(str_play_music_82+global_strings->get(5)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
        }
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(10, 0);
        }
    }
    event_1962_68_end: ;
}
void Frames::event_func_15547()
{
    // event 1963_68
    {
        if (!(group_main_engine_1)) goto event_1963_68_end;
        if (!((global_values->get(4)) == (4))) goto event_1963_68_end;
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_82+global_strings->get(4)+str_0_1_126);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1963_68_end: ;
}
void Frames::event_func_15548()
{
    // event 1998_68
    {
        if (!(group_main_engine_1)) goto event_1998_68_end;
        basementlight_1285_instances.clear_selection();
        for (ObjectIterator it(basementlight_1285_instances); !it.end(); ++it) {
            ((Active*)*it)->set_scale(10);
        }
        effecttubeshade_3519_instances.clear_selection();
        for (ObjectIterator it(effecttubeshade_3519_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->get_y());
        }
        spread_value(effecttubeshade_3519_instances, 1, 0);
        for (ObjectIterator it(effecttubeshade_3519_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, (((Active*)*it)->alterables->values.get(1)*90)%MathHelper()%360);
        }
        for (ObjectIterator it(basementlight_1285_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
    }
    event_1998_68_end: ;
}
void Frames::event_func_15549()
{
    // event 2002_68
    {
        if (!(group_main_engine_1)) goto event_2002_68_end;
        ((Active*)get_instance(npcserpentine_965_instances))->force_animation(16);
        ((Active*)get_instance(npcserpentine_965_instances))->set_direction(16);
        ((Active*)get_instance(npcserpentine_965_instances))->set_visible(true);
        ((Active*)get_instance(bossenergypunch_3602_instances))->set_direction(0);
        ((Active*)get_instance(bossenergypunch_3602_instances))->set_angle(270, 0);
        ((Active*)get_instance(bossenergypunch_3602_instances))->set_visible(true);
        ((Active*)get_instance(bossenergypunch_3602_instances))->set_scale(2);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 0);
    }
    event_2002_68_end: ;
}
void Frames::event_func_15550()
{
    // event 2040_68
    {
        if (!(group_main_engine_1)) goto event_2040_68_end;
        bossmserptail_3594_instances.clear_selection();
        spread_value(bossmserptail_3594_instances, 0, 0);
        ((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.set(7, ((Active*)get_instance(bossmserptorso_3597_instances))->get_x());
        ((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.set(8, ((Active*)get_instance(bossmserptorso_3597_instances))->get_y());
        ((Active*)get_instance(bossmserptorso_3597_instances))->alterables->values.set(17, ((Active*)get_instance(bossmserptorso_3597_instances))->get_y());
        bossmserplasersight_3578_instances.clear_selection();
        spread_value(bossmserplasersight_3578_instances, 0, 0);
        for (ObjectIterator it(bossmserplasersight_3578_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x_scale(300);
            ((Active*)*it)->alterables->values.set(0, ((Active*)*it)->alterables->values.get(0)*2-3);
        }
    }
    event_2040_68_end: ;
}
void Frames::on_frame_69_start_events()
{
    event_func_15535();
    event_func_4522();
    event_func_14886();
    event_func_15536();
    event_func_15537();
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
    event_func_15538();
    event_func_15539();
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
    event_func_3612();
    event_func_2997();
    event_func_3614();
    event_func_4374();
    event_func_4375();
    event_func_15239();
    event_func_15540();
    event_func_15541();
    event_func_15542();
    event_func_14889();
    event_func_15543();
    event_func_15544();
    event_func_11424();
    event_func_14318();
    event_func_15243();
    event_func_12197();
    event_func_9621();
    event_func_15545();
    event_func_2998();
    event_func_15546();
    event_func_15547();
    event_func_15244();
    event_func_15548();
    event_func_15549();
    event_func_15550();
    event_func_3618();
    event_func_3002();
    event_func_3003();
    event_func_15246();
    event_func_11794();
    event_func_6014();
    event_func_4532();
    event_func_9642();
    event_func_237();
    event_func_238();
    event_func_239();
    event_func_240();
}
void Frames::on_frame_69_init()
{
    index = 68;
    width = 8384;
    height = 5888;
    virtual_width = 8384;
    virtual_height = 5888;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_69_images();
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
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &fdplatform_3558_instances, NULL};
    qualifier_8.set(10, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &hazardspikesleft_579_instances, &hazardspikesdown_578_instances, &hazardspikesright_580_instances, &hazardspikesup_577_instances, &fdplatform_3558_instances, NULL};
    qualifier_9.set(33, &qualifier_9_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&enemyslime_759_instances, &enemyhoppermkii_2214_instances, &enemyaxleturret_2215_instances, &enemybuoybuoy_2434_instances, &enemyelitemask_2527_instances, &enemytankbot_2843_instances, &hazardspinmine_3343_instances, &bossmserphead_3600_instances, NULL};
    qualifier_20.set(8, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece1_2_instances, &levelparallaxpiece0_484_instances, &levelparallaxpiece1_485_instances, &levelparallaxpiece3_487_instances, &levelparallaxpiece2_486_instances, &levelparallaxpiece8_780_instances, &levelparallaxpiece10_783_instances, NULL};
    qualifier_0.set(7, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle5_262_instances, &sparkle1_317_instances, &sparkle2_351_instances, &sparkle3_352_instances, &sparkle4_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &hazardspikesleft_579_instances, &hazardspikesdown_578_instances, &hazardspikesright_580_instances, &hazardspikesup_577_instances, &objecttransporter_3360_instances, &corkscrewdoor_3553_instances, &levelelectriccrusher_3556_instances, &lockedlabdoorbarrier_3557_instances, &fdrotatingbarrier_3588_instances, &objectbiglift_3589_instances, NULL};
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
    static ObjectList* qualifier_12_instances[] = {&mastergroupsa_401_instances, &redspringupright_455_instances, NULL};
    qualifier_12.set(2, &qualifier_12_instances[0]);
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, &levelelectriccrusher_3556_instances, &objectbiglift_3589_instances, NULL};
    qualifier_13.set(3, &qualifier_13_instances[0]);
    add_background_object(create_levelparallaxpiece0_3562(736, 0), 0);
    add_background_object(create_levelparallaxpiece1_3221(736, 0), 0);
    add_background_object(create_levelparallaxpiece1_3563(116, 0), 0);
    add_background_object(create_levelparallaxpiece3_3564(120, 0), 0);
    add_background_object(create_levelparallaxpiece2_3565(120, 0), 0);
    add_background_object(create_levelparallaxpiece8_3566(56, 0), 0);
    add_background_object(create_levelparallaxpiece10_3567(0, 0), 0);
    add_background_object(create_levelparallaxpiece5_3568(944, 0), 0);
    add_background_object(create_levelparallaxpiece7_3569(736, 0), 0);
    add_background_object(create_levelparallaxpiece9_3570(880, 0), 0);
    add_background_object(create_fdlabback1_3500(6336, 1824), 2);
    add_background_object(create_fdlabback1_3500(6016, 1824), 2);
    add_background_object(create_fdlabback19_3574(6112, 2560), 2);
    add_background_object(create_fdlabback19_3574(6336, 2560), 2);
    add_background_object(create_fdlabback1_3500(5824, 5472), 2);
    add_background_object(create_fdlabback1_3500(5952, 5472), 2);
    add_background_object(create_fdlabback1_3500(4512, 5696), 2);
    add_background_object(create_fdlabback1_3500(4384, 5440), 2);
    add_background_object(create_fdlabback1_3500(4256, 5440), 2);
    add_background_object(create_fdlabback1_3500(4128, 5440), 2);
    add_background_object(create_fdlabback1_3500(4000, 5440), 2);
    add_background_object(create_fdlabback1_3500(3872, 5440), 2);
    add_background_object(create_fdlabback1_3500(3744, 5440), 2);
    add_background_object(create_fdlabback12_3498(5024, 5184), 2);
    add_background_object(create_fdlabback12_3498(3904, 5056), 2);
    add_background_object(create_fdlabback12_3498(4032, 5056), 2);
    add_background_object(create_fdlabback12_3498(4160, 5056), 2);
    add_background_object(create_fdlabback14_3512(1312, 5664), 2);
    add_background_object(create_fdlabback12_3498(1376, 5696), 2);
    add_background_object(create_fdlabback12_3498(1248, 5696), 2);
    add_background_object(create_fdlabback12_3498(736, 4960), 2);
    add_background_object(create_fdlabback12_3498(608, 4960), 2);
    add_background_object(create_fdlabback12_3498(480, 4960), 2);
    add_background_object(create_fdlabback16_3575(-400, 1712), 2);
    add_background_object(create_fdlabback12_3498(0, 4800), 2);
    add_background_object(create_fdlabback13_3513(128, 4832), 2);
    add_background_object(create_fdlabback13_3513(128, 4896), 2);
    add_background_object(create_fdlabback13_3513(320, 4832), 2);
    add_background_object(create_fdlabback13_3513(320, 4896), 2);
    add_background_object(create_fdlabback12_3498(352, 4800), 2);
    add_background_object(create_fdlabback12_3498(480, 4800), 2);
    add_background_object(create_fdlabback12_3498(608, 4800), 2);
    add_background_object(create_fdlabback12_3498(736, 4800), 2);
    add_background_object(create_fdlabback12_3498(864, 4800), 2);
    add_background_object(create_fdlabback12_3498(864, 4960), 2);
    add_background_object(create_fdlabback14_3512(544, 5120), 2);
    add_background_object(create_fdlabback17_3576(864, 4872), 2);
    add_background_object(create_fdlabback18_3577(800, 5032), 2);
    add_background_object(create_fdlabback18_3577(416, 4872), 2);
    add_background_object(create_fdlabback14_3512(544, 5312), 2);
    add_background_object(create_fdlabback14_3512(544, 5184), 2);
    add_background_object(create_fdlabback14_3512(544, 5248), 2);
    add_background_object(create_fdlabback13_3513(640, 5408), 2);
    add_background_object(create_fdlabback13_3513(640, 5344), 2);
    add_background_object(create_fdlabback12_3498(672, 5440), 2);
    add_background_object(create_fdlabback12_3498(800, 5440), 2);
    add_background_object(create_fdlabback12_3498(928, 5440), 2);
    add_background_object(create_fdlabback12_3498(1056, 5440), 2);
    add_background_object(create_fdlabback16_3575(672, 5280), 2);
    add_background_object(create_fdlabback16_3575(800, 5280), 2);
    add_background_object(create_fdlabback16_3575(928, 5280), 2);
    add_background_object(create_fdlabback16_3575(1056, 5280), 2);
    add_background_object(create_fdlabback17_3576(768, 5400), 2);
    add_background_object(create_fdlabback17_3576(896, 5400), 2);
    add_background_object(create_fdlabback17_3576(1024, 5400), 2);
    add_background_object(create_fdlabback13_3513(1184, 5536), 2);
    add_background_object(create_fdlabback13_3513(1184, 5472), 2);
    add_background_object(create_fdlabback13_3513(1184, 5408), 2);
    add_background_object(create_fdlabback16_3575(832, 5600), 2);
    add_background_object(create_fdlabback13_3513(1248, 5600), 2);
    add_background_object(create_fdlabback13_3513(1248, 5536), 2);
    add_background_object(create_fdlabback13_3513(1248, 5472), 2);
    add_background_object(create_fdlabback13_3513(1312, 5664), 2);
    add_background_object(create_fdlabback13_3513(1312, 5600), 2);
    add_background_object(create_fdlabback13_3513(1312, 5536), 2);
    add_background_object(create_fdlabback12_3498(864, 5696), 2);
    add_background_object(create_fdlabback12_3498(992, 5696), 2);
    add_background_object(create_fdlabback12_3498(1120, 5696), 2);
    add_background_object(create_fdlabback12_3498(1504, 5696), 2);
    add_background_object(create_fdlabback14_3512(1568, 5664), 2);
    add_background_object(create_fdlabback14_3512(1504, 5664), 2);
    add_background_object(create_fdlabback14_3512(1440, 5664), 2);
    add_background_object(create_fdlabback14_3512(1376, 5664), 2);
    add_background_object(create_fdlabback14_3512(1248, 5664), 2);
    add_background_object(create_fdlabback12_3498(1632, 5696), 2);
    add_background_object(create_fdlabback14_3512(1696, 5664), 2);
    add_background_object(create_fdlabback14_3512(1632, 5664), 2);
    add_background_object(create_fdlabback12_3498(1760, 5696), 2);
    add_background_object(create_fdlabback14_3512(1760, 5664), 2);
    add_background_object(create_fdlabback12_3498(1824, 5312), 2);
    add_background_object(create_fdlabback12_3498(1952, 5312), 2);
    add_background_object(create_fdlabback12_3498(1696, 5312), 2);
    add_background_object(create_fdlabback14_3512(1696, 5472), 2);
    add_background_object(create_fdlabback14_3512(1760, 5472), 2);
    add_background_object(create_fdlabback14_3512(2016, 5472), 2);
    add_background_object(create_fdlabback12_3498(2016, 5696), 2);
    add_background_object(create_fdlabback14_3512(2016, 5664), 2);
    add_background_object(create_fdlabback14_3512(2080, 5664), 2);
    add_background_object(create_fdlabback12_3498(2144, 5696), 2);
    add_background_object(create_fdlabback12_3498(2272, 5696), 2);
    add_background_object(create_fdlabback14_3512(2144, 5664), 2);
    add_background_object(create_fdlabback14_3512(2208, 5664), 2);
    add_background_object(create_fdlabback14_3512(2272, 5664), 2);
    add_background_object(create_fdlabback12_3498(2272, 5312), 2);
    add_background_object(create_fdlabback12_3498(2400, 5312), 2);
    add_background_object(create_fdlabback12_3498(2528, 5312), 2);
    add_background_object(create_fdlabback12_3498(1952, 5056), 2);
    add_background_object(create_fdlabback12_3498(2080, 5056), 2);
    add_background_object(create_fdlabback12_3498(2208, 5056), 2);
    add_background_object(create_fdlabback12_3498(2336, 5056), 2);
    add_background_object(create_fdlabback14_3512(2272, 5472), 2);
    add_background_object(create_fdlabback12_3498(2464, 5056), 2);
    add_background_object(create_fdlabback14_3512(2016, 5216), 2);
    add_background_object(create_fdlabback14_3512(1952, 5216), 2);
    add_background_object(create_fdlabback14_3512(2016, 5280), 2);
    add_background_object(create_fdlabback14_3512(1952, 5280), 2);
    add_background_object(create_fdlabback14_3512(2464, 5280), 2);
    add_background_object(create_fdlabback14_3512(2400, 5280), 2);
    add_background_object(create_fdlabback14_3512(2464, 5216), 2);
    add_background_object(create_fdlabback14_3512(2400, 5216), 2);
    add_background_object(create_fdlabback14_3512(2016, 5024), 2);
    add_background_object(create_fdlabback14_3512(1952, 5024), 2);
    add_background_object(create_fdlabback14_3512(2144, 5024), 2);
    add_background_object(create_fdlabback14_3512(2080, 5024), 2);
    add_background_object(create_fdlabback14_3512(2272, 5024), 2);
    add_background_object(create_fdlabback14_3512(2208, 5024), 2);
    add_background_object(create_fdlabback14_3512(2400, 5024), 2);
    add_background_object(create_fdlabback14_3512(2336, 5024), 2);
    add_background_object(create_fdlabback14_3512(2464, 5024), 2);
    add_background_object(create_fdlabback12_3498(2208, 5504), 2);
    add_background_object(create_fdlabback12_3498(2016, 5504), 2);
    add_background_object(create_fdtesttube_3504(2144, 5088), 2);
    add_background_object(create_fdtesttube_3504(2272, 5088), 2);
    add_background_object(create_fdlabback12_3498(2656, 5312), 2);
    add_background_object(create_fdlabback13_3513(2496, 5536), 2);
    add_background_object(create_fdlabback13_3513(2496, 5600), 2);
    add_background_object(create_fdlabback13_3513(2496, 5664), 2);
    add_background_object(create_fdlabback13_3513(2496, 5728), 2);
    add_background_object(create_fdlabback13_3513(2496, 5792), 2);
    add_background_object(create_fdlabback13_3513(2400, 5536), 2);
    add_background_object(create_fdlabback13_3513(2400, 5600), 2);
    add_background_object(create_fdlabback13_3513(2400, 5664), 2);
    add_background_object(create_fdlabback13_3513(2400, 5728), 2);
    add_background_object(create_fdlabback13_3513(2400, 5792), 2);
    add_background_object(create_fdlabback12_3498(2528, 5696), 2);
    add_background_object(create_fdlabback12_3498(2656, 5696), 2);
    add_background_object(create_fdlabback12_3498(2784, 5696), 2);
    add_background_object(create_fdlabback12_3498(2912, 5696), 2);
    add_background_object(create_fdlabback12_3498(3040, 5696), 2);
    add_background_object(create_fdlabback14_3512(2528, 5664), 2);
    add_background_object(create_fdlabback14_3512(2592, 5664), 2);
    add_background_object(create_fdlabback14_3512(2656, 5472), 2);
    add_background_object(create_fdlabback14_3512(2720, 5472), 2);
    add_background_object(create_fdlabback12_3498(2528, 5504), 2);
    add_background_object(create_fdlabback12_3498(2656, 5504), 2);
    add_background_object(create_fdtesttube_3504(1536, 5728), 2);
    add_background_object(create_fdtesttube_3504(1664, 5728), 2);
    add_background_object(create_fdtesttube_3504(1600, 5728), 2);
    add_background_object(create_fdtesttube_3504(1472, 5728), 2);
    add_background_object(create_fdtesttube_3504(2208, 5088), 2);
    add_background_object(create_fdlabback12_3498(3040, 5440), 2);
    add_background_object(create_fdlabback12_3498(2912, 5440), 2);
    add_background_object(create_fdlabback12_3498(3168, 5440), 2);
    add_background_object(create_fdlabback12_3498(3296, 5440), 2);
    add_background_object(create_fdlabback12_3498(3168, 5696), 2);
    add_background_object(create_fdlabback12_3498(3296, 5696), 2);
    add_background_object(create_fdlabback12_3498(3424, 5440), 2);
    add_background_object(create_fdlabback12_3498(3424, 5696), 2);
    add_background_object(create_fdlabback14_3512(3296, 5600), 2);
    add_background_object(create_fdlabback14_3512(3360, 5600), 2);
    add_background_object(create_fdlabback14_3512(3424, 5600), 2);
    add_background_object(create_fdlabback14_3512(2976, 5600), 2);
    add_background_object(create_fdlabback14_3512(3040, 5600), 2);
    add_background_object(create_fdlabback14_3512(2976, 5664), 2);
    add_background_object(create_fdlabback14_3512(3040, 5664), 2);
    add_background_object(create_fdlabback14_3512(3296, 5664), 2);
    add_background_object(create_fdlabback14_3512(3360, 5664), 2);
    add_background_object(create_fdlabback14_3512(3424, 5664), 2);
    add_background_object(create_fdlabback16_3575(2944, 5280), 2);
    add_background_object(create_fdlabback16_3575(3072, 5280), 2);
    add_background_object(create_fdlabback13_3513(3200, 5280), 2);
    add_background_object(create_fdlabback13_3513(3200, 5216), 2);
    add_background_object(create_fdlabback16_3575(3232, 5184), 2);
    add_background_object(create_fdlabback14_3512(3296, 5152), 2);
    add_background_object(create_fdlabback13_3513(3360, 5152), 2);
    add_background_object(create_fdlabback13_3513(3360, 5216), 2);
    add_background_object(create_fdlabback12_3498(3392, 5056), 2);
    add_background_object(create_fdlabback12_3498(3520, 5056), 2);
    add_background_object(create_fdlabback12_3498(3648, 5056), 2);
    add_background_object(create_fdlabback12_3498(3776, 5056), 2);
    add_background_object(create_fdlabback14_3512(3680, 5024), 2);
    add_background_object(create_fdlabback14_3512(3744, 5024), 2);
    add_background_object(create_fdlabback14_3512(3808, 5024), 2);
    add_background_object(create_fdtesttube_3504(3808, 5088), 2);
    add_background_object(create_fdtesttube_3504(3936, 5088), 2);
    add_background_object(create_fdtesttube_3504(4064, 5088), 2);
    add_background_object(create_fdlabback14_3512(3872, 5024), 2);
    add_background_object(create_fdlabback14_3512(3936, 5024), 2);
    add_background_object(create_fdlabback14_3512(4000, 5024), 2);
    add_background_object(create_fdlabback14_3512(4064, 5024), 2);
    add_background_object(create_fdtesttube_3504(4192, 5088), 2);
    add_background_object(create_fdemptyelitesuit_3511(3880, 5136), 2);
    add_background_object(create_fdemptyelitesuit_3511(4008, 5136), 2);
    add_background_object(create_fdemptyelitesuit_3511(4136, 5136), 2);
    add_background_object(create_fdlabback14_3512(4128, 5024), 2);
    add_background_object(create_fdlabback14_3512(4192, 5024), 2);
    add_background_object(create_fdlabback17_3576(3736, 5136), 2);
    add_background_object(create_fdlabback17_3576(3520, 5136), 2);
    add_background_object(create_fdlabback12_3498(4288, 5056), 2);
    add_background_object(create_fdlabback14_3512(4256, 5024), 2);
    add_background_object(create_fdlabback14_3512(4320, 5024), 2);
    add_background_object(create_fdlabback12_3498(4416, 5056), 2);
    add_background_object(create_fdlabback12_3498(4544, 5056), 2);
    add_background_object(create_fdlabback12_3498(4672, 5056), 2);
    add_background_object(create_fdlabback12_3498(4800, 5056), 2);
    add_background_object(create_fdlabback12_3498(4928, 5056), 2);
    add_background_object(create_fdlabback12_3498(5056, 5056), 2);
    add_background_object(create_fdlabback12_3498(4832, 4864), 2);
    add_background_object(create_fdlabback12_3498(4960, 4864), 2);
    add_background_object(create_fdlabback14_3512(5024, 5024), 2);
    add_background_object(create_fdlabback13_3513(4800, 4960), 2);
    add_background_object(create_fdlabback18_3577(4736, 5128), 2);
    add_background_object(create_fdlabback17_3576(4832, 4944), 2);
    add_background_object(create_fdlabback14_3512(4576, 5216), 2);
    add_background_object(create_fdlabback14_3512(4640, 5216), 2);
    add_background_object(create_fdlabback14_3512(4704, 5216), 2);
    add_background_object(create_fdlabback14_3512(4768, 5216), 2);
    add_background_object(create_fdlabback14_3512(4832, 5216), 2);
    add_background_object(create_fdlabback13_3513(4992, 5280), 2);
    add_background_object(create_fdlabback14_3512(5088, 5344), 2);
    add_background_object(create_fdlabback12_3498(5024, 5440), 2);
    add_background_object(create_fdlabback12_3498(4896, 5440), 2);
    add_background_object(create_fdlabback12_3498(4768, 5440), 2);
    add_background_object(create_fdlabback12_3498(4640, 5440), 2);
    add_background_object(create_fdlabback12_3498(4512, 5440), 2);
    add_background_object(create_fdlabback14_3512(5088, 5408), 2);
    add_background_object(create_fdlabback14_3512(4832, 5408), 2);
    add_background_object(create_fdlabback14_3512(4768, 5408), 2);
    add_background_object(create_fdlabback14_3512(4704, 5408), 2);
    add_background_object(create_fdlabback14_3512(4640, 5408), 2);
    add_background_object(create_fdlabback14_3512(4576, 5408), 2);
    add_background_object(create_fdlabback17_3576(4272, 5136), 2);
    add_background_object(create_fdlabback12_3498(4768, 5248), 2);
    add_background_object(create_fdlabback12_3498(4640, 5248), 2);
    add_background_object(create_fdlabback12_3498(4512, 5248), 2);
    add_background_object(create_fdlabback17_3576(2080, 5680), 2);
    add_background_object(create_fdlabback17_3576(2216, 5680), 2);
    add_background_object(create_fdlabback14_3512(3808, 5408), 2);
    add_background_object(create_fdlabback13_3513(4480, 5536), 2);
    add_background_object(create_fdlabback13_3513(4480, 5472), 2);
    add_background_object(create_fdlabback3_3503(4320, 5408), 2);
    add_background_object(create_fdlabback3_3503(4256, 5408), 2);
    add_background_object(create_fdlabback3_3503(4192, 5408), 2);
    add_background_object(create_fdlabback3_3503(4128, 5408), 2);
    add_background_object(create_fdlabback3_3503(4064, 5408), 2);
    add_background_object(create_fdlabback3_3503(4000, 5408), 2);
    add_background_object(create_fdlabback3_3503(3936, 5408), 2);
    add_background_object(create_fdlabback3_3503(3872, 5408), 2);
    add_background_object(create_fdlabback3_3503(3808, 5600), 2);
    add_background_object(create_fdlabback3_3503(4448, 5664), 2);
    add_background_object(create_fdlabback3_3503(4384, 5664), 2);
    add_background_object(create_fdlabback3_3503(4320, 5664), 2);
    add_background_object(create_fdlabback3_3503(4256, 5664), 2);
    add_background_object(create_fdlabback3_3503(4192, 5664), 2);
    add_background_object(create_fdlabback3_3503(4128, 5664), 2);
    add_background_object(create_fdlabback3_3503(4064, 5664), 2);
    add_background_object(create_fdlabback3_3503(4000, 5664), 2);
    add_background_object(create_fdlabback3_3503(3936, 5664), 2);
    add_background_object(create_fdlabback3_3503(3872, 5664), 2);
    add_background_object(create_fdlabback3_3503(3808, 5664), 2);
    add_background_object(create_fdlabback3_3503(4608, 5664), 2);
    add_background_object(create_fdlabback3_3503(4544, 5664), 2);
    add_background_object(create_fdlabback2_3502(4512, 5664), 2);
    add_background_object(create_fdlabback2_3502(4640, 5696), 2);
    add_background_object(create_fdlabback1_3500(4384, 5696), 2);
    add_background_object(create_fdlabback1_3500(4256, 5696), 2);
    add_background_object(create_fdlabback1_3500(4128, 5696), 2);
    add_background_object(create_fdlabback1_3500(4000, 5696), 2);
    add_background_object(create_fdlabback1_3500(3872, 5696), 2);
    add_background_object(create_fdlabback1_3500(3744, 5696), 2);
    add_background_object(create_fdlabback1_3500(5248, 5056), 2);
    add_background_object(create_fdlabback1_3500(5120, 5056), 2);
    add_background_object(create_fdlabback2_3502(5376, 5152), 2);
    add_background_object(create_fdlabback2_3502(5376, 5088), 2);
    add_background_object(create_fdlabback2_3502(5664, 5504), 2);
    add_background_object(create_fdlabback2_3502(5664, 5568), 2);
    add_background_object(create_fdlabback2_3502(6080, 5504), 2);
    add_background_object(create_fdlabback19_3574(6112, 4608), 2);
    add_background_object(create_fdlabback19_3574(6112, 4736), 2);
    add_background_object(create_fdlabback19_3574(6112, 4864), 2);
    add_background_object(create_fdlabback19_3574(6112, 4992), 2);
    add_background_object(create_fdlabback19_3574(6112, 5120), 2);
    add_background_object(create_fdlabback19_3574(6112, 5248), 2);
    add_background_object(create_fdlabback19_3574(6112, 5376), 2);
    add_background_object(create_fdlabback19_3574(6112, 5504), 2);
    add_background_object(create_fdlabback2_3502(6080, 5568), 2);
    add_background_object(create_fdlabback1_3500(5696, 5472), 2);
    add_background_object(create_fdlabback11_3510(5888, 5544), 2);
    add_background_object(create_fdlabback19_3574(6112, 5632), 2);
    add_background_object(create_fdlabback19_3574(6112, 5760), 2);
    add_background_object(create_fdlabback19_3574(6336, 4608), 2);
    add_background_object(create_fdlabback19_3574(6336, 4736), 2);
    add_background_object(create_fdlabback19_3574(6336, 4864), 2);
    add_background_object(create_fdlabback19_3574(6336, 4992), 2);
    add_background_object(create_fdlabback19_3574(6336, 5120), 2);
    add_background_object(create_fdlabback19_3574(6336, 5248), 2);
    add_background_object(create_fdlabback19_3574(6336, 5376), 2);
    add_background_object(create_fdlabback19_3574(6336, 5504), 2);
    add_background_object(create_fdlabback19_3574(6336, 5632), 2);
    add_background_object(create_fdlabback19_3574(6336, 5760), 2);
    add_background_object(create_fdlabback19_3574(6112, 2720), 2);
    add_background_object(create_fdlabback19_3574(6112, 2848), 2);
    add_background_object(create_fdlabback19_3574(6112, 2976), 2);
    add_background_object(create_fdlabback19_3574(6112, 3104), 2);
    add_background_object(create_fdlabback19_3574(6112, 3232), 2);
    add_background_object(create_fdlabback19_3574(6112, 3360), 2);
    add_background_object(create_fdlabback19_3574(6112, 3488), 2);
    add_background_object(create_fdlabback19_3574(6112, 3616), 2);
    add_background_object(create_fdlabback19_3574(6112, 3744), 2);
    add_background_object(create_fdlabback19_3574(6112, 3872), 2);
    add_background_object(create_fdlabback19_3574(6336, 2720), 2);
    add_background_object(create_fdlabback19_3574(6336, 2848), 2);
    add_background_object(create_fdlabback19_3574(6336, 2976), 2);
    add_background_object(create_fdlabback19_3574(6336, 3104), 2);
    add_background_object(create_fdlabback19_3574(6336, 3232), 2);
    add_background_object(create_fdlabback19_3574(6336, 3360), 2);
    add_background_object(create_fdlabback19_3574(6336, 3488), 2);
    add_background_object(create_fdlabback19_3574(6336, 3616), 2);
    add_background_object(create_fdlabback19_3574(6336, 3744), 2);
    add_background_object(create_fdlabback19_3574(6336, 3872), 2);
    add_background_object(create_fdlabback19_3574(6112, 2592), 2);
    add_background_object(create_fdlabback19_3574(6336, 2592), 2);
    add_background_object(create_fdlabback1_3500(6240, 2400), 2);
    add_background_object(create_fdlabback5_3501(6016, 2176), 2);
    add_background_object(create_fdlabback5_3501(6368, 2176), 2);
    add_background_object(create_fdlabback1_3500(6016, 2016), 2);
    add_background_object(create_fdlabback1_3500(6336, 2016), 2);
    add_background_object(create_fdlabback1_3500(6176, 2016), 2);
    add_background_object(create_fdlabback1_3500(6176, 2208), 2);
    add_background_object(create_fdlabback2_3502(6112, 2176), 2);
    add_background_object(create_fdlabback2_3502(6336, 2176), 2);
    add_background_object(create_fdlabback2_3502(5984, 2048), 2);
    add_background_object(create_fdlabback2_3502(5984, 2112), 2);
    add_background_object(create_fdlabback2_3502(5984, 2176), 2);
    add_background_object(create_fdlabback2_3502(5984, 2240), 2);
    add_background_object(create_fdlabback2_3502(5984, 2304), 2);
    add_background_object(create_fdlabback2_3502(6464, 2048), 2);
    add_background_object(create_fdlabback2_3502(6464, 2112), 2);
    add_background_object(create_fdlabback2_3502(6464, 2176), 2);
    add_background_object(create_fdlabback2_3502(6464, 2240), 2);
    add_background_object(create_fdlabback2_3502(6464, 2304), 2);
    add_background_object(create_fdlabback1_3500(6112, 2400), 2);
    add_background_object(create_fdlabback2_3502(6080, 2432), 2);
    add_background_object(create_fdlabback2_3502(6080, 2496), 2);
    add_background_object(create_fdlabback2_3502(6368, 2432), 2);
    add_background_object(create_fdlabback2_3502(6368, 2496), 2);
    add_background_object(create_fdlabback10_3509(6112, 2472), 2);
    add_background_object(create_fdlabback3_3503(5952, 2816), 2);
    add_background_object(create_fdlabback3_3503(5952, 2752), 2);
    add_background_object(create_fdlabback3_3503(5952, 2688), 2);
    add_background_object(create_fdlabback3_3503(5952, 2624), 2);
    add_background_object(create_fdlabback3_3503(6464, 2816), 2);
    add_background_object(create_fdlabback3_3503(6464, 2752), 2);
    add_background_object(create_fdlabback3_3503(6464, 2688), 2);
    add_background_object(create_fdlabback3_3503(6464, 2624), 2);
    add_background_object(create_fdlabback1_3500(5504, 2784), 2);
    add_background_object(create_fdlabback1_3500(5632, 2784), 2);
    add_background_object(create_fdlabback1_3500(5760, 2784), 2);
    add_background_object(create_fdlabback1_3500(5888, 2784), 2);
    add_background_object(create_fdlabback1_3500(6464, 2784), 2);
    add_background_object(create_fdlabback1_3500(6592, 2784), 2);
    add_background_object(create_fdlabback1_3500(6720, 2784), 2);
    add_background_object(create_fdlabback1_3500(6848, 2784), 2);
    add_background_object(create_fdlabback1_3500(6976, 2784), 2);
    add_background_object(create_fdlabback8_3507(6816, 2704), 2);
    add_background_object(create_fdlabback9_3508(6944, 2704), 2);
    add_background_object(create_fdlabback9_3508(6688, 2704), 2);
    add_background_object(create_fdlabback3_3503(6720, 2672), 2);
    add_background_object(create_fdlabback3_3503(6784, 2672), 2);
    add_background_object(create_fdlabback3_3503(6848, 2672), 2);
    add_background_object(create_fdlabback3_3503(6912, 2672), 2);
    add_background_object(create_fdlabback3_3503(6976, 2672), 2);
    add_background_object(create_fdlabback2_3502(6432, 2880), 2);
    add_background_object(create_fdlabback2_3502(6432, 2816), 2);
    add_background_object(create_fdlabback2_3502(6016, 2880), 2);
    add_background_object(create_fdlabback2_3502(6016, 2816), 2);
    add_background_object(create_fdlabback5_3501(6080, 4160), 2);
    add_background_object(create_fdlabback5_3501(6304, 4160), 2);
    add_background_object(create_fdlabback1_3500(6080, 4000), 2);
    add_background_object(create_fdlabback1_3500(6272, 4000), 2);
    add_background_object(create_fdlabback2_3502(6048, 4288), 2);
    add_background_object(create_fdlabback2_3502(6048, 4224), 2);
    add_background_object(create_fdlabback2_3502(6048, 4160), 2);
    add_background_object(create_fdlabback2_3502(6048, 4096), 2);
    add_background_object(create_fdlabback2_3502(6048, 4032), 2);
    add_background_object(create_fdlabback2_3502(6400, 4288), 2);
    add_background_object(create_fdlabback2_3502(6400, 4224), 2);
    add_background_object(create_fdlabback2_3502(6400, 4160), 2);
    add_background_object(create_fdlabback2_3502(6400, 4096), 2);
    add_background_object(create_fdlabback2_3502(6400, 4032), 2);
    add_background_object(create_fdlabback1_3500(5952, 3808), 2);
    add_background_object(create_fdlabback1_3500(6400, 3808), 2);
    add_background_object(create_fdlabback2_3502(5920, 3904), 2);
    add_background_object(create_fdlabback2_3502(5920, 3840), 2);
    add_background_object(create_fdlabback2_3502(6528, 3904), 2);
    add_background_object(create_fdlabback2_3502(6528, 3840), 2);
    add_background_object(create_fdlabback2_3502(6080, 3904), 2);
    add_background_object(create_fdlabback2_3502(6080, 3840), 2);
    add_background_object(create_fdlabback2_3502(6368, 3904), 2);
    add_background_object(create_fdlabback2_3502(6368, 3840), 2);
    add_background_object(create_fdlabback1_3500(6112, 4448), 2);
    add_background_object(create_fdlabback1_3500(6240, 4448), 2);
    add_background_object(create_fdlabback10_3509(6312, 2472), 2);
    add_background_object(create_fdlabback2_3502(6080, 4544), 2);
    add_background_object(create_fdlabback2_3502(6080, 4480), 2);
    add_background_object(create_fdlabback2_3502(6368, 4544), 2);
    add_background_object(create_fdlabback2_3502(6368, 4480), 2);
    add_background_object(create_fdlabback2_3502(5984, 4544), 2);
    add_background_object(create_fdlabback2_3502(5984, 4480), 2);
    add_background_object(create_fdlabback2_3502(6464, 4544), 2);
    add_background_object(create_fdlabback2_3502(6464, 4480), 2);
    add_background_object(create_fdlabback2_3502(5984, 2432), 2);
    add_background_object(create_fdlabback2_3502(5984, 2496), 2);
    add_background_object(create_fdlabback2_3502(6464, 2432), 2);
    add_background_object(create_fdlabback2_3502(6464, 2496), 2);
    add_background_object(create_fdlabback19_3574(6112, 1504), 2);
    add_background_object(create_fdlabback19_3574(6112, 1632), 2);
    add_background_object(create_fdlabback19_3574(6112, 1760), 2);
    add_background_object(create_fdlabback19_3574(6112, 1888), 2);
    add_background_object(create_fdlabback19_3574(6336, 1504), 2);
    add_background_object(create_fdlabback19_3574(6336, 1632), 2);
    add_background_object(create_fdlabback19_3574(6336, 1760), 2);
    add_background_object(create_fdlabback19_3574(6336, 1888), 2);
    add_background_object(create_fdlabback19_3574(6112, 1376), 2);
    add_background_object(create_fdlabback19_3574(6112, 1248), 2);
    add_background_object(create_fdlabback19_3574(6336, 1376), 2);
    add_background_object(create_fdlabback19_3574(6336, 1248), 2);
    add_background_object(create_fdlabback2_3502(6368, 3776), 2);
    add_background_object(create_fdlabback2_3502(6080, 3776), 2);
    add_background_object(create_fdlabback19_3574(6112, 992), 2);
    add_background_object(create_fdlabback19_3574(6112, 1120), 2);
    add_background_object(create_fdlabback19_3574(6336, 992), 2);
    add_background_object(create_fdlabback19_3574(6336, 1120), 2);
    add_background_object(create_fdlabback19_3574(6112, 864), 2);
    add_background_object(create_fdlabback19_3574(6112, 736), 2);
    add_background_object(create_fdlabback19_3574(6336, 864), 2);
    add_background_object(create_fdlabback19_3574(6336, 736), 2);
    add_background_object(create_fdlabback19_3574(6112, 480), 2);
    add_background_object(create_fdlabback19_3574(6112, 608), 2);
    add_background_object(create_fdlabback19_3574(6336, 480), 2);
    add_background_object(create_fdlabback19_3574(6336, 608), 2);
    add_background_object(create_fdlabback19_3574(6112, 352), 2);
    add_background_object(create_fdlabback19_3574(6112, 224), 2);
    add_background_object(create_fdlabback19_3574(6336, 352), 2);
    add_background_object(create_fdlabback19_3574(6336, 224), 2);
    add_background_object(create_fdlabback19_3574(6112, 96), 2);
    add_background_object(create_fdlabback19_3574(6112, -32), 2);
    add_background_object(create_fdlabback19_3574(6336, 96), 2);
    add_background_object(create_fdlabback19_3574(6336, -32), 2);
    add_background_object(create_fdlabback2_3502(6368, 224), 2);
    add_background_object(create_fdlabback2_3502(6368, 160), 2);
    add_background_object(create_fdlabback5_3501(6400, 96), 2);
    add_background_object(create_fdlabback2_3502(6368, 96), 2);
    add_background_object(create_fdlabback2_3502(6496, 224), 2);
    add_background_object(create_fdlabback2_3502(6496, 160), 2);
    add_background_object(create_fdlabback5_3501(6528, 96), 2);
    add_background_object(create_fdlabback2_3502(6496, 96), 2);
    add_background_object(create_fdlabback2_3502(6624, 224), 2);
    add_background_object(create_fdlabback2_3502(6624, 160), 2);
    add_background_object(create_fdlabback5_3501(6656, 96), 2);
    add_background_object(create_fdlabback2_3502(6624, 96), 2);
    add_background_object(create_fdlabback2_3502(6752, 224), 2);
    add_background_object(create_fdlabback2_3502(6752, 160), 2);
    add_background_object(create_fdlabback5_3501(6784, 96), 2);
    add_background_object(create_fdlabback2_3502(6752, 96), 2);
    add_background_object(create_fdlabback2_3502(6880, 224), 2);
    add_background_object(create_fdlabback2_3502(6880, 160), 2);
    add_background_object(create_fdlabback5_3501(6912, 96), 2);
    add_background_object(create_fdlabback2_3502(6880, 96), 2);
    add_background_object(create_fdlabback2_3502(7008, 224), 2);
    add_background_object(create_fdlabback2_3502(7008, 160), 2);
    add_background_object(create_fdlabback2_3502(7008, 96), 2);
    add_background_object(create_fdlabback3_3503(7328, 4576), 2);
    add_background_object(create_fdlabback3_3503(7392, 4576), 2);
    add_background_object(create_fdlabback3_3503(7456, 4576), 2);
    add_background_object(create_fdlabback3_3503(7520, 4576), 2);
    add_background_object(create_fdlabback3_3503(7584, 4576), 2);
    add_background_object(create_fdlabback3_3503(7648, 4576), 2);
    add_background_object(create_fdlabback3_3503(7712, 4576), 2);
    add_background_object(create_fdlabback3_3503(7776, 4576), 2);
    add_background_object(create_fdlabback3_3503(7328, 4464), 2);
    add_background_object(create_fdlabback3_3503(7392, 4464), 2);
    add_background_object(create_fdlabback3_3503(7456, 4464), 2);
    add_background_object(create_fdlabback3_3503(7520, 4464), 2);
    add_background_object(create_fdlabback3_3503(7584, 4464), 2);
    add_background_object(create_fdlabback3_3503(7648, 4464), 2);
    add_background_object(create_fdlabback3_3503(7712, 4464), 2);
    add_background_object(create_fdlabback3_3503(7776, 4464), 2);
    add_background_object(create_fdlabback3_3503(7328, 4352), 2);
    add_background_object(create_fdlabback3_3503(7392, 4352), 2);
    add_background_object(create_fdlabback3_3503(7456, 4352), 2);
    add_background_object(create_fdlabback3_3503(7520, 4352), 2);
    add_background_object(create_fdlabback3_3503(7584, 4352), 2);
    add_background_object(create_fdlabback3_3503(7648, 4352), 2);
    add_background_object(create_fdlabback3_3503(7712, 4352), 2);
    add_background_object(create_fdlabback3_3503(7776, 4352), 2);
    add_background_object(create_fdlabback9_3508(7328, 4496), 2);
    add_background_object(create_fdlabback9_3508(7456, 4496), 2);
    add_background_object(create_fdlabback9_3508(7584, 4496), 2);
    add_background_object(create_fdlabback9_3508(7712, 4496), 2);
    add_background_object(create_fdlabback9_3508(7328, 4384), 2);
    add_background_object(create_fdlabback9_3508(7456, 4384), 2);
    add_background_object(create_fdlabback9_3508(7584, 4384), 2);
    add_background_object(create_fdlabback9_3508(7712, 4384), 2);
    add_background_object(create_fdlabback3_3503(7328, 4240), 2);
    add_background_object(create_fdlabback3_3503(7392, 4240), 2);
    add_background_object(create_fdlabback3_3503(7456, 4240), 2);
    add_background_object(create_fdlabback3_3503(7520, 4240), 2);
    add_background_object(create_fdlabback3_3503(7584, 4240), 2);
    add_background_object(create_fdlabback3_3503(7648, 4240), 2);
    add_background_object(create_fdlabback3_3503(7712, 4240), 2);
    add_background_object(create_fdlabback3_3503(7776, 4240), 2);
    add_background_object(create_fdlabback3_3503(7328, 4128), 2);
    add_background_object(create_fdlabback3_3503(7392, 4128), 2);
    add_background_object(create_fdlabback3_3503(7456, 4128), 2);
    add_background_object(create_fdlabback3_3503(7520, 4128), 2);
    add_background_object(create_fdlabback3_3503(7584, 4128), 2);
    add_background_object(create_fdlabback3_3503(7648, 4128), 2);
    add_background_object(create_fdlabback3_3503(7712, 4128), 2);
    add_background_object(create_fdlabback3_3503(7776, 4128), 2);
    add_background_object(create_fdlabback9_3508(7328, 4272), 2);
    add_background_object(create_fdlabback9_3508(7456, 4272), 2);
    add_background_object(create_fdlabback9_3508(7584, 4272), 2);
    add_background_object(create_fdlabback9_3508(7712, 4272), 2);
    add_background_object(create_fdlabback9_3508(7328, 4160), 2);
    add_background_object(create_fdlabback9_3508(7456, 4160), 2);
    add_background_object(create_fdlabback9_3508(7584, 4160), 2);
    add_background_object(create_fdlabback9_3508(7712, 4160), 2);
    add_background_object(create_fdlabback1_3500(7328, 3968), 2);
    add_background_object(create_fdlabback1_3500(7456, 3968), 2);
    add_background_object(create_fdlabback1_3500(7584, 3968), 2);
    add_background_object(create_fdlabback1_3500(7712, 3968), 2);
    add_background_object(create_fdlabback3_3503(7328, 3936), 2);
    add_background_object(create_fdlabback3_3503(7392, 3936), 2);
    add_background_object(create_fdlabback3_3503(7456, 3936), 2);
    add_background_object(create_fdlabback3_3503(7520, 3936), 2);
    add_background_object(create_fdlabback3_3503(7584, 3936), 2);
    add_background_object(create_fdlabback3_3503(7648, 3936), 2);
    add_background_object(create_fdlabback3_3503(7712, 3936), 2);
    add_background_object(create_fdlabback3_3503(7776, 3936), 2);
    add_background_object(create_fdlabback1_3500(7328, 3776), 2);
    add_background_object(create_fdlabback1_3500(7456, 3776), 2);
    add_background_object(create_fdlabback1_3500(7584, 3776), 2);
    add_background_object(create_fdlabback1_3500(7712, 3776), 2);
    add_background_object(create_fdlabback3_3503(7328, 3744), 2);
    add_background_object(create_fdlabback3_3503(7392, 3744), 2);
    add_background_object(create_fdlabback3_3503(7456, 3744), 2);
    add_background_object(create_fdlabback3_3503(7520, 3744), 2);
    add_background_object(create_fdlabback3_3503(7584, 3744), 2);
    add_background_object(create_fdlabback3_3503(7648, 3744), 2);
    add_background_object(create_fdlabback3_3503(7712, 3744), 2);
    add_background_object(create_fdlabback3_3503(7776, 3744), 2);
    add_background_object(create_fdlabback1_3500(7328, 3584), 2);
    add_background_object(create_fdlabback1_3500(7456, 3584), 2);
    add_background_object(create_fdlabback1_3500(7584, 3584), 2);
    add_background_object(create_fdlabback1_3500(7712, 3584), 2);
    add_background_object(create_fdlabback3_3503(7328, 3552), 2);
    add_background_object(create_fdlabback3_3503(7392, 3552), 2);
    add_background_object(create_fdlabback3_3503(7456, 3552), 2);
    add_background_object(create_fdlabback3_3503(7520, 3552), 2);
    add_background_object(create_fdlabback3_3503(7584, 3552), 2);
    add_background_object(create_fdlabback3_3503(7648, 3552), 2);
    add_background_object(create_fdlabback3_3503(7712, 3552), 2);
    add_background_object(create_fdlabback3_3503(7776, 3552), 2);
    add_background_object(create_fdlabback1_3500(7328, 3392), 2);
    add_background_object(create_fdlabback1_3500(7456, 3392), 2);
    add_background_object(create_fdlabback1_3500(7584, 3392), 2);
    add_background_object(create_fdlabback1_3500(7712, 3392), 2);
    add_background_object(create_fdlabback3_3503(7328, 3360), 2);
    add_background_object(create_fdlabback3_3503(7392, 3360), 2);
    add_background_object(create_fdlabback3_3503(7456, 3360), 2);
    add_background_object(create_fdlabback3_3503(7520, 3360), 2);
    add_background_object(create_fdlabback3_3503(7584, 3360), 2);
    add_background_object(create_fdlabback3_3503(7648, 3360), 2);
    add_background_object(create_fdlabback3_3503(7712, 3360), 2);
    add_background_object(create_fdlabback3_3503(7776, 3360), 2);
    add_background_object(create_fdlabback1_3500(7328, 3200), 2);
    add_background_object(create_fdlabback1_3500(7456, 3200), 2);
    add_background_object(create_fdlabback1_3500(7584, 3200), 2);
    add_background_object(create_fdlabback1_3500(7712, 3200), 2);
    add_background_object(create_fdlabback3_3503(7328, 3168), 2);
    add_background_object(create_fdlabback3_3503(7392, 3168), 2);
    add_background_object(create_fdlabback3_3503(7456, 3168), 2);
    add_background_object(create_fdlabback3_3503(7520, 3168), 2);
    add_background_object(create_fdlabback3_3503(7584, 3168), 2);
    add_background_object(create_fdlabback3_3503(7648, 3168), 2);
    add_background_object(create_fdlabback3_3503(7712, 3168), 2);
    add_background_object(create_fdlabback3_3503(7776, 3168), 2);
    add_background_object(create_fdlabback1_3500(7328, 3008), 2);
    add_background_object(create_fdlabback1_3500(7456, 3008), 2);
    add_background_object(create_fdlabback1_3500(7584, 3008), 2);
    add_background_object(create_fdlabback1_3500(7712, 3008), 2);
    add_background_object(create_fdlabback3_3503(7328, 2976), 2);
    add_background_object(create_fdlabback3_3503(7392, 2976), 2);
    add_background_object(create_fdlabback3_3503(7456, 2976), 2);
    add_background_object(create_fdlabback3_3503(7520, 2976), 2);
    add_background_object(create_fdlabback3_3503(7584, 2976), 2);
    add_background_object(create_fdlabback3_3503(7648, 2976), 2);
    add_background_object(create_fdlabback3_3503(7712, 2976), 2);
    add_background_object(create_fdlabback3_3503(7776, 2976), 2);
    add_background_object(create_fdlabback1_3500(7328, 2816), 2);
    add_background_object(create_fdlabback1_3500(7456, 2816), 2);
    add_background_object(create_fdlabback1_3500(7584, 2816), 2);
    add_background_object(create_fdlabback1_3500(7712, 2816), 2);
    add_background_object(create_fdlabback3_3503(7328, 2784), 2);
    add_background_object(create_fdlabback3_3503(7392, 2784), 2);
    add_background_object(create_fdlabback3_3503(7456, 2784), 2);
    add_background_object(create_fdlabback3_3503(7520, 2784), 2);
    add_background_object(create_fdlabback3_3503(7584, 2784), 2);
    add_background_object(create_fdlabback3_3503(7648, 2784), 2);
    add_background_object(create_fdlabback3_3503(7712, 2784), 2);
    add_background_object(create_fdlabback3_3503(7776, 2784), 2);
    add_background_object(create_fdlabback1_3500(7328, 2624), 2);
    add_background_object(create_fdlabback1_3500(7456, 2624), 2);
    add_background_object(create_fdlabback1_3500(7584, 2624), 2);
    add_background_object(create_fdlabback1_3500(7712, 2624), 2);
    add_background_object(create_fdlabback3_3503(7328, 2592), 2);
    add_background_object(create_fdlabback3_3503(7392, 2592), 2);
    add_background_object(create_fdlabback3_3503(7456, 2592), 2);
    add_background_object(create_fdlabback3_3503(7520, 2592), 2);
    add_background_object(create_fdlabback3_3503(7584, 2592), 2);
    add_background_object(create_fdlabback3_3503(7648, 2592), 2);
    add_background_object(create_fdlabback3_3503(7712, 2592), 2);
    add_background_object(create_fdlabback3_3503(7776, 2592), 2);
    add_background_object(create_fdlabback1_3500(7328, 2432), 2);
    add_background_object(create_fdlabback1_3500(7456, 2432), 2);
    add_background_object(create_fdlabback1_3500(7584, 2432), 2);
    add_background_object(create_fdlabback1_3500(7712, 2432), 2);
    add_background_object(create_fdlabback3_3503(7328, 2400), 2);
    add_background_object(create_fdlabback3_3503(7392, 2400), 2);
    add_background_object(create_fdlabback3_3503(7456, 2400), 2);
    add_background_object(create_fdlabback3_3503(7520, 2400), 2);
    add_background_object(create_fdlabback3_3503(7584, 2400), 2);
    add_background_object(create_fdlabback3_3503(7648, 2400), 2);
    add_background_object(create_fdlabback3_3503(7712, 2400), 2);
    add_background_object(create_fdlabback3_3503(7776, 2400), 2);
    add_background_object(create_fdlabback1_3500(7328, 2240), 2);
    add_background_object(create_fdlabback1_3500(7456, 2240), 2);
    add_background_object(create_fdlabback1_3500(7584, 2240), 2);
    add_background_object(create_fdlabback1_3500(7712, 2240), 2);
    add_background_object(create_fdlabback3_3503(7328, 2208), 2);
    add_background_object(create_fdlabback3_3503(7392, 2208), 2);
    add_background_object(create_fdlabback3_3503(7456, 2208), 2);
    add_background_object(create_fdlabback3_3503(7520, 2208), 2);
    add_background_object(create_fdlabback3_3503(7584, 2208), 2);
    add_background_object(create_fdlabback3_3503(7648, 2208), 2);
    add_background_object(create_fdlabback3_3503(7712, 2208), 2);
    add_background_object(create_fdlabback3_3503(7776, 2208), 2);
    add_background_object(create_fdlabback1_3500(7328, 2048), 2);
    add_background_object(create_fdlabback1_3500(7456, 2048), 2);
    add_background_object(create_fdlabback1_3500(7584, 2048), 2);
    add_background_object(create_fdlabback1_3500(7712, 2048), 2);
    add_background_object(create_fdlabback3_3503(7328, 2016), 2);
    add_background_object(create_fdlabback3_3503(7392, 2016), 2);
    add_background_object(create_fdlabback3_3503(7456, 2016), 2);
    add_background_object(create_fdlabback3_3503(7520, 2016), 2);
    add_background_object(create_fdlabback3_3503(7584, 2016), 2);
    add_background_object(create_fdlabback3_3503(7648, 2016), 2);
    add_background_object(create_fdlabback3_3503(7712, 2016), 2);
    add_background_object(create_fdlabback3_3503(7776, 2016), 2);
    add_background_object(create_fdlabback1_3500(7328, 1856), 2);
    add_background_object(create_fdlabback1_3500(7456, 1856), 2);
    add_background_object(create_fdlabback1_3500(7584, 1856), 2);
    add_background_object(create_fdlabback1_3500(7712, 1856), 2);
    add_background_object(create_fdlabback3_3503(7328, 1824), 2);
    add_background_object(create_fdlabback3_3503(7392, 1824), 2);
    add_background_object(create_fdlabback3_3503(7456, 1824), 2);
    add_background_object(create_fdlabback3_3503(7520, 1824), 2);
    add_background_object(create_fdlabback3_3503(7584, 1824), 2);
    add_background_object(create_fdlabback3_3503(7648, 1824), 2);
    add_background_object(create_fdlabback3_3503(7712, 1824), 2);
    add_background_object(create_fdlabback3_3503(7776, 1824), 2);
    add_background_object(create_fdlabback1_3500(7328, 1664), 2);
    add_background_object(create_fdlabback1_3500(7456, 1664), 2);
    add_background_object(create_fdlabback1_3500(7584, 1664), 2);
    add_background_object(create_fdlabback1_3500(7712, 1664), 2);
    add_background_object(create_fdlabback3_3503(7328, 1632), 2);
    add_background_object(create_fdlabback3_3503(7392, 1632), 2);
    add_background_object(create_fdlabback3_3503(7456, 1632), 2);
    add_background_object(create_fdlabback3_3503(7520, 1632), 2);
    add_background_object(create_fdlabback3_3503(7584, 1632), 2);
    add_background_object(create_fdlabback3_3503(7648, 1632), 2);
    add_background_object(create_fdlabback3_3503(7712, 1632), 2);
    add_background_object(create_fdlabback3_3503(7776, 1632), 2);
    add_background_object(create_fdlabback1_3500(7328, 1472), 2);
    add_background_object(create_fdlabback1_3500(7456, 1472), 2);
    add_background_object(create_fdlabback1_3500(7584, 1472), 2);
    add_background_object(create_fdlabback1_3500(7712, 1472), 2);
    add_background_object(create_fdlabback3_3503(7328, 1440), 2);
    add_background_object(create_fdlabback3_3503(7392, 1440), 2);
    add_background_object(create_fdlabback3_3503(7456, 1440), 2);
    add_background_object(create_fdlabback3_3503(7520, 1440), 2);
    add_background_object(create_fdlabback3_3503(7584, 1440), 2);
    add_background_object(create_fdlabback3_3503(7648, 1440), 2);
    add_background_object(create_fdlabback3_3503(7712, 1440), 2);
    add_background_object(create_fdlabback3_3503(7776, 1440), 2);
    add_background_object(create_fdlabback1_3500(7328, 1280), 2);
    add_background_object(create_fdlabback1_3500(7456, 1280), 2);
    add_background_object(create_fdlabback1_3500(7584, 1280), 2);
    add_background_object(create_fdlabback1_3500(7712, 1280), 2);
    add_background_object(create_fdlabback3_3503(7328, 1248), 2);
    add_background_object(create_fdlabback3_3503(7392, 1248), 2);
    add_background_object(create_fdlabback3_3503(7456, 1248), 2);
    add_background_object(create_fdlabback3_3503(7520, 1248), 2);
    add_background_object(create_fdlabback3_3503(7584, 1248), 2);
    add_background_object(create_fdlabback3_3503(7648, 1248), 2);
    add_background_object(create_fdlabback3_3503(7712, 1248), 2);
    add_background_object(create_fdlabback3_3503(7776, 1248), 2);
    add_background_object(create_fdlabback1_3500(7328, 1088), 2);
    add_background_object(create_fdlabback1_3500(7456, 1088), 2);
    add_background_object(create_fdlabback1_3500(7584, 1088), 2);
    add_background_object(create_fdlabback1_3500(7712, 1088), 2);
    add_background_object(create_fdlabback3_3503(7328, 1056), 2);
    add_background_object(create_fdlabback3_3503(7392, 1056), 2);
    add_background_object(create_fdlabback3_3503(7456, 1056), 2);
    add_background_object(create_fdlabback3_3503(7520, 1056), 2);
    add_background_object(create_fdlabback3_3503(7584, 1056), 2);
    add_background_object(create_fdlabback3_3503(7648, 1056), 2);
    add_background_object(create_fdlabback3_3503(7712, 1056), 2);
    add_background_object(create_fdlabback3_3503(7776, 1056), 2);
    add_background_object(create_fdlabback1_3500(7328, 896), 2);
    add_background_object(create_fdlabback1_3500(7456, 896), 2);
    add_background_object(create_fdlabback1_3500(7584, 896), 2);
    add_background_object(create_fdlabback1_3500(7712, 896), 2);
    add_background_object(create_fdlabback3_3503(7328, 864), 2);
    add_background_object(create_fdlabback3_3503(7392, 864), 2);
    add_background_object(create_fdlabback3_3503(7456, 864), 2);
    add_background_object(create_fdlabback3_3503(7520, 864), 2);
    add_background_object(create_fdlabback3_3503(7584, 864), 2);
    add_background_object(create_fdlabback3_3503(7648, 864), 2);
    add_background_object(create_fdlabback3_3503(7712, 864), 2);
    add_background_object(create_fdlabback3_3503(7776, 864), 2);
    add_background_object(create_fdlabback1_3500(7328, 704), 2);
    add_background_object(create_fdlabback1_3500(7456, 704), 2);
    add_background_object(create_fdlabback1_3500(7584, 704), 2);
    add_background_object(create_fdlabback1_3500(7712, 704), 2);
    add_background_object(create_fdlabback3_3503(7328, 672), 2);
    add_background_object(create_fdlabback3_3503(7392, 672), 2);
    add_background_object(create_fdlabback3_3503(7456, 672), 2);
    add_background_object(create_fdlabback3_3503(7520, 672), 2);
    add_background_object(create_fdlabback3_3503(7584, 672), 2);
    add_background_object(create_fdlabback3_3503(7648, 672), 2);
    add_background_object(create_fdlabback3_3503(7712, 672), 2);
    add_background_object(create_fdlabback3_3503(7776, 672), 2);
    add_background_object(create_fdlabback1_3500(7328, 512), 2);
    add_background_object(create_fdlabback1_3500(7456, 512), 2);
    add_background_object(create_fdlabback1_3500(7584, 512), 2);
    add_background_object(create_fdlabback1_3500(7712, 512), 2);
    add_background_object(create_fdlabback3_3503(7328, 480), 2);
    add_background_object(create_fdlabback3_3503(7392, 480), 2);
    add_background_object(create_fdlabback3_3503(7456, 480), 2);
    add_background_object(create_fdlabback3_3503(7520, 480), 2);
    add_background_object(create_fdlabback3_3503(7584, 480), 2);
    add_background_object(create_fdlabback3_3503(7648, 480), 2);
    add_background_object(create_fdlabback3_3503(7712, 480), 2);
    add_background_object(create_fdlabback3_3503(7776, 480), 2);
    add_background_object(create_fdlabback1_3500(7328, 320), 2);
    add_background_object(create_fdlabback1_3500(7456, 320), 2);
    add_background_object(create_fdlabback1_3500(7584, 320), 2);
    add_background_object(create_fdlabback1_3500(7712, 320), 2);
    add_background_object(create_fdlabback3_3503(7328, 288), 2);
    add_background_object(create_fdlabback3_3503(7392, 288), 2);
    add_background_object(create_fdlabback3_3503(7456, 288), 2);
    add_background_object(create_fdlabback3_3503(7520, 288), 2);
    add_background_object(create_fdlabback3_3503(7584, 288), 2);
    add_background_object(create_fdlabback3_3503(7648, 288), 2);
    add_background_object(create_fdlabback3_3503(7712, 288), 2);
    add_background_object(create_fdlabback3_3503(7776, 288), 2);
    add_background_object(create_fdlabback2_3502(7376, 4608), 2);
    add_background_object(create_fdlabback2_3502(7376, 4672), 2);
    add_background_object(create_fdlabback2_3502(7376, 4736), 2);
    add_background_object(create_fdlabback2_3502(7376, 4800), 2);
    add_background_object(create_fdlabback2_3502(7376, 4864), 2);
    add_background_object(create_fdlabback2_3502(7376, 4928), 2);
    add_background_object(create_fdlabback2_3502(7760, 4608), 2);
    add_background_object(create_fdlabback2_3502(7760, 4672), 2);
    add_background_object(create_fdlabback2_3502(7760, 4736), 2);
    add_background_object(create_fdlabback2_3502(7760, 4800), 2);
    add_background_object(create_fdlabback2_3502(7760, 4864), 2);
    add_background_object(create_fdlabback2_3502(7760, 4928), 2);
    add_background_object(create_fdlabback2_3502(7568, 4608), 2);
    add_background_object(create_fdlabback2_3502(7568, 4672), 2);
    add_background_object(create_fdlabback2_3502(7568, 4736), 2);
    add_background_object(create_fdlabback2_3502(7568, 4800), 2);
    add_background_object(create_fdlabback2_3502(7568, 4864), 2);
    add_background_object(create_fdlabback2_3502(7568, 4928), 2);
    add_background_object(create_fdlabback2_3502(7200, 4736), 2);
    add_background_object(create_fdlabback2_3502(7200, 4800), 2);
    add_background_object(create_fdlabback2_3502(7200, 4864), 2);
    add_background_object(create_fdlabback2_3502(7200, 4928), 2);
    add_background_object(create_fdlabback2_3502(7200, 4672), 2);
    add_background_object(create_fdlabback2_3502(7936, 4736), 2);
    add_background_object(create_fdlabback2_3502(7936, 4800), 2);
    add_background_object(create_fdlabback2_3502(7936, 4864), 2);
    add_background_object(create_fdlabback2_3502(7936, 4928), 2);
    add_background_object(create_fdlabback2_3502(7936, 4672), 2);
    add_background_object(create_fdlabback2_3502(7024, 4736), 2);
    add_background_object(create_fdlabback2_3502(7024, 4800), 2);
    add_background_object(create_fdlabback2_3502(7024, 4864), 2);
    add_background_object(create_fdlabback2_3502(7024, 4928), 2);
    add_background_object(create_fdlabback2_3502(8112, 4736), 2);
    add_background_object(create_fdlabback2_3502(8112, 4800), 2);
    add_background_object(create_fdlabback2_3502(8112, 4864), 2);
    add_background_object(create_fdlabback2_3502(8112, 4928), 2);
    add_background_object(create_fdlabback2_3502(6464, 1856), 2);
    add_background_object(create_fdlabback2_3502(6464, 1920), 2);
    add_background_object(create_fdlabback2_3502(5984, 1856), 2);
    add_background_object(create_fdlabback2_3502(5984, 1920), 2);
    add_background_object(create_fdlabback2_3502(6080, 1856), 2);
    add_background_object(create_fdlabback2_3502(6080, 1920), 2);
    add_background_object(create_fdlabback2_3502(6368, 1856), 2);
    add_background_object(create_fdlabback2_3502(6368, 1920), 2);
    add_object(create_enemylimiter_367(-491, 114), 2);
    add_object(create_sign_368(8416, 53), 2);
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
    add_object(create_objectsiren_3353(-329, 2231), 2);
    add_object(create_lockedlabdoorback_3522(5160, 5152), 2);
    add_object(create_lockeddoorterminal_2628(5096, 5216), 2);
    add_object(create_labdoorback_3516(40, 4896), 2);
    add_object(create_levelelectriccrushermask_3517(3040, 5728), 2);
    add_object(create_fdconsole1_3520(-352, 1912), 2);
    add_object(create_fdconsole2_3521(-216, 1912), 2);
    add_object(create_playershieldgiver_3515(4928, 5167), 2);
    add_object(create_fdconsole1_3520(800, 5048), 2);
    add_object(create_fdconsole2_3521(864, 4888), 2);
    add_object(create_fdconsole1_3520(416, 4888), 2);
    add_object(create_fdconsole2_3521(768, 5416), 2);
    add_object(create_fdconsole2_3521(896, 5416), 2);
    add_object(create_fdconsole2_3521(1024, 5416), 2);
    add_object(create_effecttubeshade_3519(2176, 5160), 2);
    add_object(create_effecttubeshade_3519(2304, 5160), 2);
    add_object(create_effecttubeshade_3519(1568, 5800), 2);
    add_object(create_effecttubeshade_3519(1696, 5800), 2);
    add_object(create_effecttubeshade_3519(1632, 5800), 2);
    add_object(create_effecttubeshade_3519(1504, 5800), 2);
    add_object(create_effecttubeshade_3519(2240, 5160), 2);
    add_object(create_effecttubeshade_3519(3840, 5160), 2);
    add_object(create_effecttubeshade_3519(3968, 5160), 2);
    add_object(create_effecttubeshade_3519(4096, 5160), 2);
    add_object(create_effecttubeshade_3519(4224, 5160), 2);
    add_object(create_labdoorback_3516(3656, 5152), 2);
    add_object(create_fdconsole2_3521(3736, 5152), 2);
    add_object(create_fdconsole2_3521(3520, 5152), 2);
    add_object(create_labdoorback_3516(4392, 5152), 2);
    add_object(create_fdconsole1_3520(4736, 5144), 2);
    add_object(create_fdconsole2_3521(4832, 4960), 2);
    add_object(create_fdconsole2_3521(4272, 5152), 2);
    add_object(create_fdconsole2_3521(2080, 5696), 2);
    add_object(create_fdconsole2_3521(2216, 5696), 2);
    add_object(create_hazardzapbeam_3404(4257, 5496), 2);
    add_object(create_hazardzapbeam_3404(4001, 5496), 2);
    add_object(create_hazardzapbeam_3404(4105, 5736), 2);
    add_object(create_hazardzapbeam_3404(4241, 5736), 2);
    add_object(create_hazardzapbeam_3404(4369, 5736), 2);
    add_object(create_labdoorback_3516(4520, 5536), 2);
    add_object(create_playershieldgiver_3515(5824, 5583), 2);
    add_object(create_fdconsole1_3520(5888, 5560), 2);
    add_object(create_playershieldgiver_3515(6240, 2511), 2);
    add_object(create_fdconsole2_3521(6112, 2488), 2);
    add_object(create_fdconsole2_3521(6312, 2488), 2);
    add_object(create_bossmserplasersight_3578(8576, 5001), 2);
    add_object(create_bossmserplasersight_3578(8576, 5025), 2);
    add_object(create_bossmserplasersight_3578(8576, 5041), 2);
    add_object(create_bossmserplasersight_3578(8576, 5057), 2);
    add_object(create_fdconsole1_3520(6816, 2720), 2);
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_windowcontrol_27(-432, 200), 2);
    add_background_object(create_fdlabfloor8_3533(6368, 320), 3);
    add_background_object(create_fdlabfloor6_3529(6624, 2816), 3);
    add_background_object(create_fdlabwall2_3525(5824, 2688), 3);
    add_background_object(create_fdlabwall1_3524(6528, 2688), 3);
    add_background_object(create_fdlabwall2_3525(6176, 4288), 3);
    add_background_object(create_fdlabfloor4_3526(6080, 5632), 3);
    add_background_object(create_fdlabfloor4_3526(6080, 5696), 3);
    add_background_object(create_fdlabfloor4_3526(6080, 5760), 3);
    add_background_object(create_fdlabfloor4_3526(6080, 5824), 3);
    add_background_object(create_fdlabfloor6_3529(4352, 5376), 3);
    add_background_object(create_fdlabwall3_3534(3584, 4992), 3);
    add_background_object(create_fdlabwall2_3525(3072, 5120), 3);
    add_background_object(create_fdlabfloor8_3533(1824, 5824), 3);
    add_background_object(create_fdlabwall4_3532(1216, 5632), 3);
    add_background_object(create_fdlabwall2_3525(1024, 4992), 3);
    add_background_object(create_fdspiralsparktower_3421(-488, 2184), 3);
    add_background_object(create_fdspiralsparktower_3421(-488, 2216), 3);
    add_background_object(create_fdspiralsparktower_3421(-488, 2248), 3);
    add_background_object(create_tbswitchpadright_2713(976, 4928), 3);
    add_background_object(create_fdfloorswitch_3546(2592, 5464), 3);
    add_background_object(create_fdcurve1_3548(-320, 1744), 3);
    add_background_object(create_fdcurve2_3550(-320, 1744), 3);
    add_background_object(create_fdcurve3_3547(-320, 1744), 3);
    add_background_object(create_fdcurve4_3549(-320, 1744), 3);
    add_background_object(create_fdemptyelitesuit_3511(-296, 1752), 3);
    add_background_object(create_fdlabback1_3500(-336, 1712), 3);
    add_background_object(create_fdlabback10_3509(-304, 1752), 3);
    add_background_object(create_fdlabback11_3510(-328, 1768), 3);
    add_background_object(create_fdlabback12_3498(-336, 1712), 3);
    add_background_object(create_fdlabback13_3513(-296, 1752), 3);
    add_background_object(create_fdlabback14_3512(-288, 1760), 3);
    add_background_object(create_fdlabback15_3514(-320, 1704), 3);
    add_background_object(create_fdlabback2_3502(-288, 1768), 3);
    add_background_object(create_fdlabback3_3503(-296, 1760), 3);
    add_background_object(create_fdlabback4_3505(-296, 1736), 3);
    add_background_object(create_fdlabback5_3501(-320, 1704), 3);
    add_background_object(create_fdlabback6_3499(-336, 1720), 3);
    add_background_object(create_fdlabback7_3506(-336, 1736), 3);
    add_background_object(create_fdlabback8_3507(-336, 1760), 3);
    add_background_object(create_fdlabback9_3508(-336, 1760), 3);
    add_background_object(create_fdlabfloor1_3530(-336, 1776), 3);
    add_background_object(create_fdlabfloor10_3535(-312, 1816), 3);
    add_background_object(create_fdlabfloor11_3528(-280, 1816), 3);
    add_background_object(create_fdlabfloor12_3536(-344, 1816), 3);
    add_background_object(create_fdlabfloor13_3541(-312, 1760), 3);
    add_background_object(create_fdlabfloor14_3542(-304, 1760), 3);
    add_background_object(create_fdlabfloor15_3544(-304, 1752), 3);
    add_background_object(create_fdlabfloor16_3545(-296, 1760), 3);
    add_background_object(create_fdlabfloor2_3537(-280, 1784), 3);
    add_background_object(create_fdlabfloor3_3543(-288, 1760), 3);
    add_background_object(create_fdlabfloor4_3526(-280, 1776), 3);
    add_background_object(create_fdlabfloor5_3538(-304, 1800), 3);
    add_background_object(create_fdlabfloor6_3529(-304, 1784), 3);
    add_background_object(create_fdlabfloor7_3539(-288, 1800), 3);
    add_background_object(create_fdlabfloor8_3533(-280, 1776), 3);
    add_background_object(create_fdlabfloor9_3540(-304, 1800), 3);
    add_background_object(create_fdlabwall1_3524(-208, 1736), 3);
    add_background_object(create_fdlabwall2_3525(-192, 1736), 3);
    add_background_object(create_fdlabwall3_3534(-200, 1768), 3);
    add_background_object(create_fdlabwall4_3532(-200, 1760), 3);
    add_background_object(create_fdlabwall5_3531(-192, 1736), 3);
    add_background_object(create_fdlabwall6_3551(-192, 1720), 3);
    add_background_object(create_fdladder_3464(-184, 1784), 3);
    add_background_object(create_fdventpipe_3527(-216, 1768), 3);
    add_background_object(create_fdlabwall1_3524(0, 4544), 3);
    add_background_object(create_fdlabwall2_3525(128, 4544), 3);
    add_background_object(create_fdlabwall2_3525(0, 4672), 3);
    add_background_object(create_fdlabwall1_3524(128, 4672), 3);
    add_background_object(create_fdlabwall2_3525(0, 4992), 3);
    add_background_object(create_fdlabfloor1_3530(0, 4960), 3);
    add_background_object(create_fdlabwall1_3524(128, 4992), 3);
    add_background_object(create_fdlabfloor1_3530(128, 4960), 3);
    add_background_object(create_fdlabfloor6_3529(0, 4800), 3);
    add_background_object(create_fdlabfloor6_3529(64, 4800), 3);
    add_background_object(create_fdlabfloor6_3529(128, 4800), 3);
    add_background_object(create_fdlabfloor6_3529(192, 4800), 3);
    add_background_object(create_fdlabwall1_3524(256, 4544), 3);
    add_background_object(create_fdlabwall2_3525(384, 4544), 3);
    add_background_object(create_fdlabwall2_3525(256, 4672), 3);
    add_background_object(create_fdlabwall1_3524(384, 4672), 3);
    add_background_object(create_fdlabfloor6_3529(256, 4800), 3);
    add_background_object(create_fdlabfloor6_3529(320, 4800), 3);
    add_background_object(create_fdlabfloor6_3529(384, 4800), 3);
    add_background_object(create_fdlabfloor6_3529(448, 4800), 3);
    add_background_object(create_fdlabwall2_3525(256, 4992), 3);
    add_background_object(create_fdlabfloor1_3530(256, 4960), 3);
    add_background_object(create_fdlabwall1_3524(384, 4992), 3);
    add_background_object(create_fdlabfloor1_3530(384, 4960), 3);
    add_background_object(create_fdlabwall1_3524(0, 5120), 3);
    add_background_object(create_fdlabwall2_3525(128, 5120), 3);
    add_background_object(create_fdlabwall1_3524(256, 5120), 3);
    add_background_object(create_fdlabwall2_3525(384, 5120), 3);
    add_background_object(create_fdlabwall1_3524(512, 4544), 3);
    add_background_object(create_fdlabwall2_3525(896, 4544), 3);
    add_background_object(create_fdlabwall2_3525(512, 4672), 3);
    add_background_object(create_fdlabwall1_3524(896, 4672), 3);
    add_background_object(create_fdlabfloor6_3529(512, 4800), 3);
    add_background_object(create_fdlabfloor6_3529(576, 4800), 3);
    add_background_object(create_fdlabfloor6_3529(896, 4800), 3);
    add_background_object(create_fdlabfloor6_3529(960, 4800), 3);
    add_background_object(create_fdlabwall2_3525(640, 5120), 3);
    add_background_object(create_fdlabwall2_3525(256, 5248), 3);
    add_background_object(create_fdlabwall1_3524(384, 5248), 3);
    add_background_object(create_fdlabwall1_3524(640, 5248), 3);
    add_background_object(create_fdlabwall2_3525(768, 5248), 3);
    add_background_object(create_fdlabwall1_3524(768, 5120), 3);
    add_background_object(create_fdlabfloor2_3537(512, 4960), 3);
    add_background_object(create_fdlabfloor4_3526(512, 4992), 3);
    add_background_object(create_fdlabfloor4_3526(512, 5056), 3);
    add_background_object(create_fdlabfloor1_3530(640, 5120), 3);
    add_background_object(create_fdlabfloor1_3530(768, 5120), 3);
    add_background_object(create_fdlabwall1_3524(1024, 4544), 3);
    add_background_object(create_fdlabwall2_3525(1024, 4672), 3);
    add_background_object(create_fdlabwall1_3524(1024, 4800), 3);
    add_background_object(create_fdlabfloor8_3533(992, 4832), 3);
    add_background_object(create_fdlabfloor8_3533(992, 4896), 3);
    add_background_object(create_fdlabfloor2_3537(992, 4800), 3);
    add_background_object(create_fdlabwall1_3524(128, 5248), 3);
    add_background_object(create_fdlabwall2_3525(0, 5248), 3);
    add_background_object(create_fdlabwall2_3525(640, 4544), 3);
    add_background_object(create_fdlabwall1_3524(640, 4672), 3);
    add_background_object(create_fdlabfloor6_3529(640, 4800), 3);
    add_background_object(create_fdlabfloor6_3529(704, 4800), 3);
    add_background_object(create_fdlabwall1_3524(768, 4544), 3);
    add_background_object(create_fdlabwall2_3525(768, 4672), 3);
    add_background_object(create_fdlabfloor6_3529(768, 4800), 3);
    add_background_object(create_fdlabfloor6_3529(832, 4800), 3);
    add_background_object(create_fdlabfloor7_3539(864, 4992), 3);
    add_background_object(create_fdlabfloor3_3543(864, 4960), 3);
    add_background_object(create_fdlabfloor1_3530(896, 4960), 3);
    add_background_object(create_fdlabfloor6_3529(896, 4992), 3);
    add_background_object(create_fdlabfloor6_3529(960, 4992), 3);
    add_background_object(create_fdlabwall2_3525(896, 5120), 3);
    add_background_object(create_fdlabwall1_3524(896, 5248), 3);
    add_background_object(create_fdlabfloor1_3530(896, 5120), 3);
    add_background_object(create_fdlabwall2_3525(1024, 5248), 3);
    add_background_object(create_fdlabwall1_3524(1024, 5120), 3);
    add_background_object(create_fdlabwall3_3534(1024, 4928), 3);
    add_background_object(create_fdlabfloor8_3533(992, 4992), 3);
    add_background_object(create_fdlabfloor8_3533(992, 5056), 3);
    add_background_object(create_fdlabfloor2_3537(992, 4992), 3);
    add_background_object(create_tbswitchpadright_2713(976, 5088), 3);
    add_background_object(create_fdlabfloor4_3526(512, 5120), 3);
    add_background_object(create_fdlabfloor4_3526(512, 5184), 3);
    add_background_object(create_fdlabfloor4_3526(512, 5248), 3);
    add_background_object(create_fdlabfloor4_3526(512, 5312), 3);
    add_background_object(create_fdlabfloor3_3543(608, 5120), 3);
    add_background_object(create_fdlabfloor8_3533(608, 5152), 3);
    add_background_object(create_fdlabfloor8_3533(608, 5216), 3);
    add_background_object(create_fdlabfloor8_3533(608, 5280), 3);
    add_background_object(create_fdlabfloor7_3539(608, 5344), 3);
    add_background_object(create_fdlabfloor6_3529(640, 5344), 3);
    add_background_object(create_fdlabfloor6_3529(704, 5344), 3);
    add_background_object(create_fdlabfloor6_3529(768, 5344), 3);
    add_background_object(create_fdlabfloor6_3529(832, 5344), 3);
    add_background_object(create_fdlabfloor6_3529(896, 5344), 3);
    add_background_object(create_fdlabfloor6_3529(960, 5344), 3);
    add_background_object(create_fdlabfloor6_3529(1024, 5344), 3);
    add_background_object(create_fdlabfloor6_3529(1056, 5344), 3);
    add_background_object(create_fdlabwall1_3524(256, 5376), 3);
    add_background_object(create_fdlabwall2_3525(384, 5376), 3);
    add_background_object(create_fdlabwall2_3525(256, 5504), 3);
    add_background_object(create_fdlabwall1_3524(384, 5504), 3);
    add_background_object(create_fdlabfloor4_3526(512, 5376), 3);
    add_background_object(create_fdlabfloor4_3526(512, 5440), 3);
    add_background_object(create_fdlabwall2_3525(512, 5504), 3);
    add_background_object(create_fdlabfloor1_3530(512, 5472), 3);
    add_background_object(create_fdlabfloor2_3537(640, 5472), 3);
    add_background_object(create_fdlabfloor4_3526(640, 5504), 3);
    add_background_object(create_fdlabwall2_3525(320, 5632), 3);
    add_background_object(create_fdlabwall1_3524(448, 5632), 3);
    add_background_object(create_fdlabwall1_3524(192, 5632), 3);
    add_background_object(create_fdlabwall2_3525(128, 5376), 3);
    add_background_object(create_fdlabwall1_3524(128, 5504), 3);
    add_background_object(create_fdlabwall2_3525(64, 5632), 3);
    add_background_object(create_fdlabfloor4_3526(640, 5568), 3);
    add_background_object(create_fdlabwall2_3525(576, 5632), 3);
    add_background_object(create_fdlabwall1_3524(704, 5632), 3);
    add_background_object(create_fdlabfloor1_3530(640, 5600), 3);
    add_background_object(create_fdlabwall1_3524(960, 5632), 3);
    add_background_object(create_fdlabfloor1_3530(1024, 5600), 3);
    add_background_object(create_fdlabwall6_3551(1152, 5376), 3);
    add_background_object(create_fdlabwall1_3524(1152, 5248), 3);
    add_background_object(create_fdlabfloor15_3544(1120, 5344), 3);
    add_background_object(create_fdlabfloor15_3544(1184, 5408), 3);
    add_background_object(create_fdlabwall2_3525(1088, 5632), 3);
    add_background_object(create_fdlabwall2_3525(1280, 5376), 3);
    add_background_object(create_fdlabwall6_3551(1280, 5504), 3);
    add_background_object(create_fdlabfloor15_3544(1248, 5472), 3);
    add_background_object(create_fdlabfloor15_3544(1312, 5536), 3);
    add_background_object(create_fdlabfloor11_3528(1152, 5600), 3);
    add_background_object(create_fdlabfloor13_3541(1216, 5600), 3);
    add_background_object(create_fdlabfloor13_3541(1280, 5664), 3);
    add_background_object(create_fdlabfloor11_3528(960, 5600), 3);
    add_background_object(create_fdlabfloor11_3528(768, 5600), 3);
    add_background_object(create_fdlabfloor2_3537(832, 5600), 3);
    add_background_object(create_fdlabfloor4_3526(832, 5632), 3);
    add_background_object(create_fdlabfloor4_3526(832, 5696), 3);
    add_background_object(create_fdlabfloor3_3543(928, 5600), 3);
    add_background_object(create_fdlabfloor8_3533(928, 5632), 3);
    add_background_object(create_fdlabfloor8_3533(928, 5696), 3);
    add_background_object(create_fdlabwall2_3525(704, 5760), 3);
    add_background_object(create_fdlabwall1_3524(576, 5760), 3);
    add_background_object(create_fdlabwall2_3525(-64, 4480), 3);
    add_background_object(create_fdlabwall2_3525(448, 5760), 3);
    add_background_object(create_fdlabwall1_3524(64, 5760), 3);
    add_background_object(create_fdlabfloor4_3526(832, 5760), 3);
    add_background_object(create_fdlabfloor4_3526(832, 5824), 3);
    add_background_object(create_fdlabfloor7_3539(928, 5760), 3);
    add_background_object(create_fdlabfloor6_3529(960, 5760), 3);
    add_background_object(create_fdlabfloor6_3529(1024, 5760), 3);
    add_background_object(create_fdlabfloor6_3529(1088, 5760), 3);
    add_background_object(create_fdlabfloor6_3529(1152, 5760), 3);
    add_background_object(create_fdlabfloor6_3529(1216, 5760), 3);
    add_background_object(create_fdlabfloor6_3529(1280, 5760), 3);
    add_background_object(create_fdlabfloor11_3528(1344, 5728), 3);
    add_background_object(create_fdlabfloor6_3529(1344, 5760), 3);
    add_background_object(create_fdlabfloor2_3537(1408, 5728), 3);
    add_background_object(create_fdlabfloor5_3538(1408, 5760), 3);
    add_background_object(create_fdlabfloor15_3544(1344, 5568), 3);
    add_background_object(create_fdlabfloor6_3529(1408, 5632), 3);
    add_background_object(create_fdlabwall2_3525(1408, 5504), 3);
    add_background_object(create_fdlabwall1_3524(1408, 5376), 3);
    add_background_object(create_fdlabwall1_3524(1280, 5248), 3);
    add_background_object(create_fdlabwall2_3525(1408, 5248), 3);
    add_background_object(create_fdlabwall2_3525(1152, 5120), 3);
    add_background_object(create_fdlabwall1_3524(1280, 5120), 3);
    add_background_object(create_fdlabfloor1_3530(832, 5856), 3);
    add_background_object(create_fdlabfloor1_3530(960, 5856), 3);
    add_background_object(create_fdlabfloor1_3530(1088, 5856), 3);
    add_background_object(create_fdlabfloor1_3530(1216, 5856), 3);
    add_background_object(create_fdlabfloor1_3530(1344, 5856), 3);
    add_background_object(create_fdlabfloor1_3530(1472, 5856), 3);
    add_background_object(create_fdlabfloor6_3529(1472, 5632), 3);
    add_background_object(create_fdlabwall1_3524(1536, 5504), 3);
    add_background_object(create_fdlabwall2_3525(1536, 5376), 3);
    add_background_object(create_fdlabwall1_3524(1536, 5248), 3);
    add_background_object(create_fdlabfloor6_3529(1536, 5632), 3);
    add_background_object(create_fdlabfloor6_3529(1600, 5632), 3);
    add_background_object(create_fdlabwall1_3524(320, 5760), 3);
    add_background_object(create_fdlabwall2_3525(192, 5760), 3);
    add_background_object(create_fdlabfloor1_3530(1600, 5856), 3);
    add_background_object(create_fdlabfloor1_3530(1728, 5856), 3);
    add_background_object(create_fdlabwall1_3524(1856, 5760), 3);
    add_background_object(create_fdlabwall2_3525(1856, 5632), 3);
    add_background_object(create_fdlabwall1_3524(1856, 5504), 3);
    add_background_object(create_fdlabfloor8_3533(1824, 5760), 3);
    add_background_object(create_fdlabfloor8_3533(1824, 5696), 3);
    add_background_object(create_fdlabfloor8_3533(1824, 5632), 3);
    add_background_object(create_fdlabfloor8_3533(1824, 5568), 3);
    add_background_object(create_fdlabfloor8_3533(1824, 5504), 3);
    add_background_object(create_fdlabfloor4_3526(1664, 5568), 3);
    add_background_object(create_fdlabfloor4_3526(1664, 5504), 3);
    add_background_object(create_fdlabfloor4_3526(1984, 5568), 3);
    add_background_object(create_fdlabfloor4_3526(1984, 5504), 3);
    add_background_object(create_fdlabfloor4_3526(1984, 5696), 3);
    add_background_object(create_fdlabfloor4_3526(1984, 5632), 3);
    add_background_object(create_fdlabfloor4_3526(1984, 5824), 3);
    add_background_object(create_fdlabfloor4_3526(1984, 5760), 3);
    add_background_object(create_fdlabfloor1_3530(1984, 5856), 3);
    add_background_object(create_fdlabwall2_3525(1664, 5248), 3);
    add_background_object(create_fdlabwall1_3524(1792, 5248), 3);
    add_background_object(create_fdlabwall1_3524(2240, 5248), 3);
    add_background_object(create_fdlabwall2_3525(1536, 5120), 3);
    add_background_object(create_fdlabwall1_3524(1664, 5120), 3);
    add_background_object(create_fdlabwall2_3525(1792, 5120), 3);
    add_background_object(create_fdlabwall1_3524(1408, 5120), 3);
    add_background_object(create_fdlabfloor4_3526(1664, 5440), 3);
    add_background_object(create_fdlabfloor4_3526(1664, 5376), 3);
    add_background_object(create_fdlabfloor6_3529(1664, 5376), 3);
    add_background_object(create_fdlabfloor6_3529(1728, 5376), 3);
    add_background_object(create_fdlabfloor6_3529(1792, 5376), 3);
    add_background_object(create_fdlabfloor6_3529(1856, 5376), 3);
    add_background_object(create_fdlabfloor3_3543(1664, 5376), 3);
    add_background_object(create_fdlabfloor3_3543(1824, 5472), 3);
    add_background_object(create_fdlabfloor1_3530(1856, 5472), 3);
    add_background_object(create_fdlabfloor2_3537(1984, 5472), 3);
    add_background_object(create_fdladder_3464(1768, 5472), 3);
    add_background_object(create_fdladder_3464(1768, 5504), 3);
    add_background_object(create_fdladder_3464(1768, 5536), 3);
    add_background_object(create_fdladder_3464(1768, 5568), 3);
    add_background_object(create_fdladder_3464(1768, 5600), 3);
    add_background_object(create_fdladder_3464(1768, 5632), 3);
    add_background_object(create_fdladder_3464(1768, 5664), 3);
    add_background_object(create_fdladder_3464(1768, 5696), 3);
    add_background_object(create_fdladder_3464(1768, 5728), 3);
    add_background_object(create_fdlabwall2_3525(2112, 5248), 3);
    add_background_object(create_fdlabwall2_3525(2112, 5504), 3);
    add_background_object(create_fdlabwall1_3524(2112, 5376), 3);
    add_background_object(create_fdlabfloor8_3533(2080, 5568), 3);
    add_background_object(create_fdlabfloor8_3533(2080, 5504), 3);
    add_background_object(create_fdlabfloor8_3533(2080, 5440), 3);
    add_background_object(create_fdlabfloor8_3533(2080, 5376), 3);
    add_background_object(create_fdlabfloor8_3533(2080, 5312), 3);
    add_background_object(create_fdlabfloor8_3533(2080, 5248), 3);
    add_background_object(create_fdlabfloor3_3543(2080, 5216), 3);
    add_background_object(create_fdlabfloor1_3530(2112, 5216), 3);
    add_background_object(create_fdlabfloor1_3530(2240, 5216), 3);
    add_background_object(create_fdlabfloor4_3526(2368, 5312), 3);
    add_background_object(create_fdlabfloor4_3526(2368, 5248), 3);
    add_background_object(create_fdlabfloor2_3537(2368, 5216), 3);
    add_background_object(create_fdlabfloor5_3538(2368, 5376), 3);
    add_background_object(create_fdlabfloor6_3529(2240, 5376), 3);
    add_background_object(create_fdlabfloor6_3529(2304, 5376), 3);
    add_background_object(create_fdlabfloor4_3526(1920, 5312), 3);
    add_background_object(create_fdlabfloor4_3526(1920, 5248), 3);
    add_background_object(create_fdlabfloor4_3526(1920, 5184), 3);
    add_background_object(create_fdlabfloor4_3526(1920, 5120), 3);
    add_background_object(create_fdlabfloor6_3529(2112, 5632), 3);
    add_background_object(create_fdlabfloor6_3529(2176, 5632), 3);
    add_background_object(create_fdlabfloor1_3530(2112, 5856), 3);
    add_background_object(create_fdlabfloor4_3526(2240, 5568), 3);
    add_background_object(create_fdlabfloor4_3526(2240, 5504), 3);
    add_background_object(create_fdlabfloor5_3538(2240, 5632), 3);
    add_background_object(create_fdlabfloor4_3526(2240, 5440), 3);
    add_background_object(create_fdlabfloor4_3526(2240, 5376), 3);
    add_background_object(create_fdlabfloor3_3543(2240, 5376), 3);
    add_background_object(create_fdlabfloor8_3533(2336, 5760), 3);
    add_background_object(create_fdlabfloor8_3533(2336, 5696), 3);
    add_background_object(create_fdlabfloor8_3533(2336, 5632), 3);
    add_background_object(create_fdlabfloor8_3533(2336, 5568), 3);
    add_background_object(create_fdlabfloor8_3533(2336, 5504), 3);
    add_background_object(create_fdlabfloor3_3543(2336, 5472), 3);
    add_background_object(create_fdlabfloor1_3530(2240, 5856), 3);
    add_background_object(create_fdlabfloor1_3530(2368, 5472), 3);
    add_background_object(create_fdlabfloor1_3530(2496, 5472), 3);
    add_background_object(create_fdcurve2_3550(2016, 5760), 3);
    add_background_object(create_fdcurve4_3549(2240, 5760), 3);
    add_background_object(create_fdlabfloor1_3530(1984, 5856), 3);
    add_background_object(create_fdlabfloor5_3538(1664, 5632), 3);
    add_background_object(create_fdlabfloor7_3539(2080, 5632), 3);
    add_background_object(create_fdlabwall1_3524(1792, 4992), 3);
    add_background_object(create_fdlabwall2_3525(1792, 4864), 3);
    add_background_object(create_fdlabfloor4_3526(1920, 5056), 3);
    add_background_object(create_fdlabfloor4_3526(1920, 4992), 3);
    add_background_object(create_fdlabwall1_3524(1920, 4864), 3);
    add_background_object(create_fdlabwall2_3525(1664, 4992), 3);
    add_background_object(create_fdlabwall1_3524(1664, 4864), 3);
    add_background_object(create_fdlabwall2_3525(2048, 4864), 3);
    add_background_object(create_fdlabwall1_3524(2176, 4864), 3);
    add_background_object(create_fdlabwall2_3525(2304, 4864), 3);
    add_background_object(create_fdlabwall1_3524(2432, 4864), 3);
    add_background_object(create_fdlabfloor6_3529(1952, 4992), 3);
    add_background_object(create_fdlabfloor6_3529(2016, 4992), 3);
    add_background_object(create_fdlabfloor6_3529(2080, 4992), 3);
    add_background_object(create_fdlabfloor6_3529(2144, 4992), 3);
    add_background_object(create_fdlabfloor6_3529(2208, 4992), 3);
    add_background_object(create_fdlabfloor6_3529(2272, 4992), 3);
    add_background_object(create_fdlabfloor6_3529(2336, 4992), 3);
    add_background_object(create_fdlabfloor6_3529(2400, 4992), 3);
    add_background_object(create_fdlabfloor6_3529(2464, 4992), 3);
    add_background_object(create_fdlabfloor3_3543(1920, 4992), 3);
    add_background_object(create_fdlabwall2_3525(2560, 4864), 3);
    add_background_object(create_fdlabwall1_3524(2560, 4992), 3);
    add_background_object(create_fdlabwall2_3525(2560, 5120), 3);
    add_background_object(create_fdlabwall1_3524(2560, 5248), 3);
    add_background_object(create_fdlabfloor8_3533(2528, 5312), 3);
    add_background_object(create_fdlabfloor8_3533(2528, 5248), 3);
    add_background_object(create_fdlabfloor8_3533(2528, 5184), 3);
    add_background_object(create_fdlabfloor8_3533(2528, 5120), 3);
    add_background_object(create_fdlabfloor8_3533(2528, 5056), 3);
    add_background_object(create_fdlabfloor8_3533(2528, 4992), 3);
    add_background_object(create_fdlabfloor2_3537(2528, 4992), 3);
    add_background_object(create_fdlabfloor6_3529(2560, 5376), 3);
    add_background_object(create_fdlabfloor6_3529(2624, 5376), 3);
    add_background_object(create_fdlabfloor7_3539(2528, 5376), 3);
    add_background_object(create_fdlabwall1_3524(2688, 5120), 3);
    add_background_object(create_fdlabwall2_3525(2688, 5248), 3);
    add_background_object(create_fdlabwall1_3524(2688, 4864), 3);
    add_background_object(create_fdlabwall2_3525(2688, 4992), 3);
    add_background_object(create_fdlabwall2_3525(2816, 4864), 3);
    add_background_object(create_fdlabwall1_3524(2816, 4992), 3);
    add_background_object(create_fdlabwall2_3525(2816, 5120), 3);
    add_background_object(create_fdlabwall1_3524(2816, 5248), 3);
    add_background_object(create_fdlabfloor6_3529(2688, 5376), 3);
    add_background_object(create_fdlabfloor6_3529(2752, 5376), 3);
    add_background_object(create_fdlabwall2_3525(2816, 5376), 3);
    add_background_object(create_fdlabwall1_3524(2816, 5504), 3);
    add_background_object(create_fdlabfloor8_3533(2784, 5568), 3);
    add_background_object(create_fdlabfloor8_3533(2784, 5504), 3);
    add_background_object(create_fdlabfloor8_3533(2784, 5440), 3);
    add_background_object(create_fdlabfloor8_3533(2784, 5376), 3);
    add_background_object(create_fdlabfloor2_3537(2784, 5376), 3);
    add_background_object(create_fdlabwall2_3525(2688, 5632), 3);
    add_background_object(create_fdlabwall1_3524(2816, 5632), 3);
    add_background_object(create_fdlabfloor2_3537(2624, 5472), 3);
    add_background_object(create_fdlabfloor5_3538(2624, 5504), 3);
    add_background_object(create_fdlabfloor6_3529(2432, 5504), 3);
    add_background_object(create_fdlabfloor6_3529(2496, 5504), 3);
    add_background_object(create_fdlabfloor6_3529(2560, 5504), 3);
    add_background_object(create_fdlabfloor6_3529(2368, 5504), 3);
    add_background_object(create_fdlabfloor1_3530(2368, 5856), 3);
    add_background_object(create_fdlabfloor1_3530(2496, 5856), 3);
    add_background_object(create_fdlabfloor8_3533(2336, 5824), 3);
    add_background_object(create_fdlabfloor4_3526(2368, 5824), 3);
    add_background_object(create_fdlabfloor4_3526(2368, 5760), 3);
    add_background_object(create_fdlabfloor4_3526(2368, 5696), 3);
    add_background_object(create_fdlabfloor4_3526(2368, 5632), 3);
    add_background_object(create_fdlabfloor4_3526(2368, 5568), 3);
    add_background_object(create_fdlabfloor4_3526(2368, 5504), 3);
    add_background_object(create_fdlabfloor3_3543(2368, 5504), 3);
    add_background_object(create_fdlabfloor1_3530(2688, 5600), 3);
    add_background_object(create_fdlabfloor3_3543(2528, 5728), 3);
    add_background_object(create_fdlabfloor7_3539(2528, 5760), 3);
    add_background_object(create_fdlabfloor6_3529(2560, 5760), 3);
    add_background_object(create_fdlabfloor6_3529(2624, 5760), 3);
    add_background_object(create_fdlabfloor1_3530(2624, 5856), 3);
    add_background_object(create_fdlabfloor1_3530(2752, 5856), 3);
    add_background_object(create_fdlabfloor1_3530(2880, 5856), 3);
    add_background_object(create_fdlabfloor6_3529(2688, 5760), 3);
    add_background_object(create_fdlabfloor6_3529(2752, 5760), 3);
    add_background_object(create_fdlabfloor6_3529(2816, 5760), 3);
    add_background_object(create_fdlabfloor6_3529(2880, 5760), 3);
    add_background_object(create_fdlabfloor5_3538(2944, 5760), 3);
    add_background_object(create_fdlabfloor4_3526(2944, 5696), 3);
    add_background_object(create_fdlabfloor4_3526(2944, 5632), 3);
    add_background_object(create_fdlabwall2_3525(3136, 5632), 3);
    add_background_object(create_fdlabfloor8_3533(3104, 5696), 3);
    add_background_object(create_fdlabfloor8_3533(3104, 5632), 3);
    add_background_object(create_fdlabfloor1_3530(3008, 5856), 3);
    add_background_object(create_fdlabwall2_3525(2944, 4992), 3);
    add_background_object(create_fdlabwall1_3524(2944, 4864), 3);
    add_background_object(create_fdlabwall2_3525(3072, 4864), 3);
    add_background_object(create_fdlabwall1_3524(3072, 4992), 3);
    add_background_object(create_fdlabfloor6_3529(2944, 5248), 3);
    add_background_object(create_fdlabfloor6_3529(3008, 5248), 3);
    add_background_object(create_fdlabfloor3_3543(3104, 5600), 3);
    add_background_object(create_fdlabfloor1_3530(3136, 5600), 3);
    add_background_object(create_fdcurve2_3550(2400, 5760), 3);
    add_background_object(create_fdlabwall5_3531(2560, 5632), 3);
    add_background_object(create_fdlabfloor14_3542(2624, 5600), 3);
    add_background_object(create_fdlabfloor14_3542(2560, 5664), 3);
    add_background_object(create_fdlabfloor4_3526(2912, 5344), 3);
    add_background_object(create_fdlabfloor4_3526(2912, 5280), 3);
    add_background_object(create_fdlabfloor4_3526(2944, 5568), 3);
    add_background_object(create_fdlabfloor4_3526(2944, 5504), 3);
    add_background_object(create_fdlabfloor7_3539(3104, 5760), 3);
    add_background_object(create_fdlabfloor6_3529(3136, 5760), 3);
    add_background_object(create_fdlabfloor6_3529(3200, 5760), 3);
    add_background_object(create_fdlabfloor1_3530(3136, 5856), 3);
    add_background_object(create_fdlabfloor1_3530(3264, 5856), 3);
    add_background_object(create_fdlabfloor5_3538(3264, 5760), 3);
    add_background_object(create_fdlabfloor4_3526(3264, 5696), 3);
    add_background_object(create_fdlabfloor4_3526(3264, 5632), 3);
    add_background_object(create_fdlabfloor2_3537(3264, 5600), 3);
    add_background_object(create_fdlabwall2_3525(3520, 5760), 3);
    add_background_object(create_fdlabwall1_3524(3648, 5760), 3);
    add_background_object(create_fdlabwall1_3524(3520, 5632), 3);
    add_background_object(create_fdlabwall2_3525(3648, 5632), 3);
    add_background_object(create_fdlabwall2_3525(3520, 5504), 3);
    add_background_object(create_fdlabwall1_3524(3648, 5504), 3);
    add_background_object(create_fdlabfloor8_3533(3488, 5568), 3);
    add_background_object(create_fdlabfloor8_3533(3488, 5504), 3);
    add_background_object(create_fdlabfloor8_3533(3488, 5696), 3);
    add_background_object(create_fdlabfloor8_3533(3488, 5632), 3);
    add_background_object(create_fdlabfloor8_3533(3488, 5824), 3);
    add_background_object(create_fdlabfloor8_3533(3488, 5760), 3);
    add_background_object(create_fdlabfloor1_3530(3392, 5856), 3);
    add_background_object(create_fdlabwall1_3524(3520, 5376), 3);
    add_background_object(create_fdlabwall2_3525(3648, 5376), 3);
    add_background_object(create_fdlabwall2_3525(3392, 5376), 3);
    add_background_object(create_fdlabwall5_3531(3264, 5248), 3);
    add_background_object(create_fdlabfloor1_3530(3392, 5216), 3);
    add_background_object(create_fdlabfloor3_3543(3104, 5344), 3);
    add_background_object(create_fdlabfloor6_3529(3264, 5504), 3);
    add_background_object(create_fdlabfloor6_3529(3328, 5504), 3);
    add_background_object(create_fdlabfloor14_3542(3328, 5216), 3);
    add_background_object(create_fdlabfloor14_3542(3264, 5280), 3);
    add_background_object(create_fdlabfloor1_3530(3520, 5216), 3);
    add_background_object(create_fdlabfloor6_3529(3392, 5504), 3);
    add_background_object(create_fdlabfloor6_3529(3456, 5504), 3);
    add_background_object(create_fdlabfloor2_3537(3488, 5504), 3);
    add_background_object(create_fdlabwall2_3525(3200, 4992), 3);
    add_background_object(create_fdlabwall1_3524(3200, 4864), 3);
    add_background_object(create_fdlabwall2_3525(3328, 4864), 3);
    add_background_object(create_fdlabwall1_3524(3328, 4992), 3);
    add_background_object(create_fdlabfloor6_3529(3072, 5248), 3);
    add_background_object(create_fdlabfloor6_3529(3136, 5248), 3);
    add_background_object(create_fdlabfloor6_3529(3328, 5120), 3);
    add_background_object(create_fdlabfloor6_3529(3392, 5120), 3);
    add_background_object(create_fdlabwall7_3579(3200, 5120), 3);
    add_background_object(create_fdlabfloor16_3545(3264, 5120), 3);
    add_background_object(create_fdlabfloor16_3545(3200, 5184), 3);
    add_background_object(create_fdlabfloor3_3543(2912, 5248), 3);
    add_background_object(create_fdlabfloor4_3526(2912, 5408), 3);
    add_background_object(create_fdlabwall1_3524(3392, 5248), 3);
    add_background_object(create_fdlabwall2_3525(3520, 5248), 3);
    add_background_object(create_fdlabwall1_3524(3264, 5376), 3);
    add_background_object(create_fdlabwall6_3551(3136, 5376), 3);
    add_background_object(create_fdlabfloor15_3544(3200, 5440), 3);
    add_background_object(create_fdlabfloor15_3544(3136, 5376), 3);
    add_background_object(create_fdlabfloor1_3530(3136, 5344), 3);
    add_background_object(create_fdlabwall1_3524(2944, 5120), 3);
    add_background_object(create_fdcurve3_3547(3392, 5536), 3);
    add_background_object(create_fdlabfloor1_3530(3648, 5216), 3);
    add_background_object(create_fdlabfloor1_3530(3776, 5216), 3);
    add_background_object(create_fdlabwall1_3524(3648, 5248), 3);
    add_background_object(create_fdlabwall2_3525(3776, 5248), 3);
    add_background_object(create_fdlabwall1_3524(3456, 4864), 3);
    add_background_object(create_fdlabwall2_3525(3584, 4864), 3);
    add_background_object(create_fdlabwall1_3524(3712, 4864), 3);
    add_background_object(create_fdlabwall2_3525(3840, 4864), 3);
    add_background_object(create_fdlabfloor5_3538(3456, 5120), 3);
    add_background_object(create_fdlabfloor4_3526(3680, 4992), 3);
    add_background_object(create_fdlabfloor4_3526(3456, 5056), 3);
    add_background_object(create_fdlabfloor6_3529(3488, 5056), 3);
    add_background_object(create_fdlabfloor6_3529(3552, 5056), 3);
    add_background_object(create_fdlabfloor6_3529(3616, 5056), 3);
    add_background_object(create_fdlabfloor6_3529(3712, 4992), 3);
    add_background_object(create_fdlabfloor6_3529(3776, 4992), 3);
    add_background_object(create_fdlabfloor6_3529(3840, 4992), 3);
    add_background_object(create_fdlabfloor3_3543(3456, 5056), 3);
    add_background_object(create_fdlabfloor1_3530(3904, 5216), 3);
    add_background_object(create_fdlabfloor1_3530(4032, 5216), 3);
    add_background_object(create_fdlabwall1_3524(3904, 5248), 3);
    add_background_object(create_fdlabwall2_3525(4032, 5248), 3);
    add_background_object(create_fdlabfloor6_3529(3904, 4992), 3);
    add_background_object(create_fdlabwall1_3524(3968, 4864), 3);
    add_background_object(create_fdlabwall2_3525(4096, 4864), 3);
    add_background_object(create_fdlabfloor6_3529(3968, 4992), 3);
    add_background_object(create_fdlabfloor6_3529(4032, 4992), 3);
    add_background_object(create_fdlabfloor6_3529(4096, 4992), 3);
    add_background_object(create_fdlabfloor6_3529(4160, 4992), 3);
    add_background_object(create_fdlabwall2_3525(-64, 4352), 3);
    add_background_object(create_fdlabfloor10_3535(3104, 5376), 3);
    add_background_object(create_fdlabfloor2_3537(2944, 5472), 3);
    add_background_object(create_fdlabfloor10_3535(2912, 5472), 3);
    add_background_object(create_fdlabfloor1_3530(4160, 5216), 3);
    add_background_object(create_fdlabwall1_3524(4160, 5248), 3);
    add_background_object(create_fdlabfloor3_3543(3680, 4992), 3);
    add_background_object(create_fdlabfloor9_3540(3680, 5056), 3);
    add_background_object(create_fdlabwall3_3534(3456, 4992), 3);
    add_background_object(create_fdlabwall1_3524(4224, 4864), 3);
    add_background_object(create_fdlabfloor6_3529(4224, 4992), 3);
    add_background_object(create_fdlabfloor6_3529(4288, 4992), 3);
    add_background_object(create_fdlabwall2_3525(4352, 4864), 3);
    add_background_object(create_fdlabwall3_3534(4352, 4992), 3);
    add_background_object(create_fdlabwall1_3524(4480, 4928), 3);
    add_background_object(create_fdlabfloor8_3533(4352, 4992), 3);
    add_background_object(create_fdlabfloor2_3537(4352, 4992), 3);
    add_background_object(create_fdlabfloor1_3530(4288, 5216), 3);
    add_background_object(create_fdlabwall2_3525(4288, 5248), 3);
    add_background_object(create_fdlabfloor1_3530(4416, 5216), 3);
    add_background_object(create_fdlabwall1_3524(4416, 5248), 3);
    add_background_object(create_fdlabfloor6_3529(4352, 5056), 3);
    add_background_object(create_fdlabfloor6_3529(4480, 5056), 3);
    add_background_object(create_fdlabfloor6_3529(4544, 5056), 3);
    add_background_object(create_fdlabfloor10_3535(4352, 5056), 3);
    add_background_object(create_fdlabfloor6_3529(4416, 5056), 3);
    add_background_object(create_fdlabfloor2_3537(4544, 5216), 3);
    add_background_object(create_fdlabfloor4_3526(4544, 5248), 3);
    add_background_object(create_fdlabfloor4_3526(4544, 5312), 3);
    add_background_object(create_fdlabfloor4_3526(4544, 5376), 3);
    add_background_object(create_fdlabfloor3_3543(4896, 5216), 3);
    add_background_object(create_fdlabfloor8_3533(4896, 5248), 3);
    add_background_object(create_fdlabfloor8_3533(4896, 5312), 3);
    add_background_object(create_fdlabfloor8_3533(4896, 5376), 3);
    add_background_object(create_fdventpipe_3527(4712, 5400), 3);
    add_background_object(create_fdventpipe_3527(4712, 5448), 3);
    add_background_object(create_fdlabfloor1_3530(4928, 5216), 3);
    add_background_object(create_fdlabwall2_3525(4608, 4928), 3);
    add_background_object(create_fdlabwall2_3525(4480, 4800), 3);
    add_background_object(create_fdlabwall1_3524(4608, 4800), 3);
    add_background_object(create_fdlabwall2_3525(4736, 4800), 3);
    add_background_object(create_fdlabwall1_3524(4864, 4800), 3);
    add_background_object(create_fdlabwall1_3524(4352, 4736), 3);
    add_background_object(create_fdlabwall2_3525(4224, 4736), 3);
    add_background_object(create_fdlabwall1_3524(4096, 4736), 3);
    add_background_object(create_fdlabwall2_3525(3968, 4736), 3);
    add_background_object(create_fdlabwall1_3524(3840, 4736), 3);
    add_background_object(create_fdlabwall2_3525(3712, 4736), 3);
    add_background_object(create_fdlabwall1_3524(3584, 4736), 3);
    add_background_object(create_fdlabwall2_3525(3456, 4736), 3);
    add_background_object(create_fdlabwall1_3524(3328, 4736), 3);
    add_background_object(create_fdlabwall2_3525(3200, 4736), 3);
    add_background_object(create_fdlabfloor6_3529(4672, 5056), 3);
    add_background_object(create_fdlabfloor6_3529(4736, 5056), 3);
    add_background_object(create_fdlabfloor6_3529(4608, 5056), 3);
    add_background_object(create_fdlabfloor6_3529(4864, 5056), 3);
    add_background_object(create_fdlabfloor6_3529(4928, 5056), 3);
    add_background_object(create_fdlabfloor6_3529(4800, 5056), 3);
    add_background_object(create_fdlabfloor5_3538(4992, 5056), 3);
    add_background_object(create_fdlabfloor2_3537(4992, 5024), 3);
    add_background_object(create_fdlabfloor1_3530(4864, 5024), 3);
    add_background_object(create_fdlabfloor4_3526(4736, 4960), 3);
    add_background_object(create_fdlabfloor1_3530(4736, 5024), 3);
    add_background_object(create_fdlabfloor6_3529(4736, 4928), 3);
    add_background_object(create_fdlabfloor6_3529(4800, 4928), 3);
    add_background_object(create_fdlabfloor6_3529(4864, 4928), 3);
    add_background_object(create_fdlabfloor6_3529(4928, 4928), 3);
    add_background_object(create_fdlabwall2_3525(4992, 4800), 3);
    add_background_object(create_fdlabwall1_3524(5120, 4800), 3);
    add_background_object(create_fdlabfloor6_3529(4992, 4928), 3);
    add_background_object(create_fdlabfloor6_3529(5056, 4928), 3);
    add_background_object(create_fdlabwall2_3525(5120, 4928), 3);
    add_background_object(create_fdlabfloor3_3543(4736, 4928), 3);
    add_background_object(create_fdlabfloor8_3533(5088, 4928), 3);
    add_background_object(create_fdlabfloor8_3533(5088, 4992), 3);
    add_background_object(create_fdlabfloor2_3537(5088, 4928), 3);
    add_background_object(create_fdlabfloor7_3539(5088, 5056), 3);
    add_background_object(create_fdlabfloor6_3529(5120, 5056), 3);
    add_background_object(create_fdlabfloor6_3529(5184, 5056), 3);
    add_background_object(create_fdlabfloor1_3530(5056, 5216), 3);
    add_background_object(create_fdlabwall1_3524(5184, 5248), 3);
    add_background_object(create_fdlabfloor1_3530(5184, 5216), 3);
    add_background_object(create_fdlabwall1_3524(5248, 4928), 3);
    add_background_object(create_fdlabwall2_3525(5248, 4800), 3);
    add_background_object(create_fdlabfloor6_3529(5248, 5056), 3);
    add_background_object(create_fdlabfloor6_3529(5312, 5056), 3);
    add_background_object(create_fdladder_3464(5024, 5024), 3);
    add_background_object(create_fdladder_3464(5024, 5056), 3);
    add_background_object(create_fdladder_3464(5024, 5088), 3);
    add_background_object(create_fdladder_3464(5024, 5120), 3);
    add_background_object(create_tbswitchpadleft_2715(4768, 4984), 3);
    add_background_object(create_fdlabwall2_3525(5184, 5376), 3);
    add_background_object(create_fdventpipe_3527(4712, 5496), 3);
    add_background_object(create_fdventpipe_3527(4712, 5544), 3);
    add_background_object(create_fdlabwall2_3525(4928, 5344), 3);
    add_background_object(create_fdlabfloor7_3539(4896, 5440), 3);
    add_background_object(create_fdlabfloor6_3529(4928, 5440), 3);
    add_background_object(create_fdlabfloor6_3529(4992, 5440), 3);
    add_background_object(create_fdlabwall1_3524(4800, 5632), 3);
    add_background_object(create_fdlabwall2_3525(4928, 5632), 3);
    add_background_object(create_fdlabwall2_3525(4672, 5632), 3);
    add_background_object(create_fdlabfloor1_3530(4800, 5600), 3);
    add_background_object(create_fdlabfloor1_3530(4928, 5600), 3);
    add_background_object(create_fdlabfloor2_3537(4768, 5568), 3);
    add_background_object(create_fdlabfloor10_3535(4768, 5600), 3);
    add_background_object(create_fdlabfloor3_3543(4736, 5568), 3);
    add_background_object(create_fdlabfloor9_3540(4736, 5600), 3);
    add_background_object(create_fdlabfloor2_3537(4704, 5568), 3);
    add_background_object(create_fdlabfloor10_3535(4704, 5600), 3);
    add_background_object(create_fdlabfloor3_3543(4672, 5568), 3);
    add_background_object(create_fdlabfloor1_3530(4544, 5600), 3);
    add_background_object(create_fdlabfloor1_3530(4416, 5600), 3);
    add_background_object(create_fdlabwall3_3534(4416, 5376), 3);
    add_background_object(create_fdlabfloor9_3540(4544, 5440), 3);
    add_background_object(create_fdlabfloor6_3529(4480, 5440), 3);
    add_background_object(create_fdlabfloor6_3529(4416, 5440), 3);
    add_background_object(create_fdlabfloor10_3535(4384, 5440), 3);
    add_background_object(create_fdlabfloor8_3533(4384, 5376), 3);
    add_background_object(create_fdlabfloor2_3537(4384, 5376), 3);
    add_background_object(create_fdlabfloor6_3529(4288, 5376), 3);
    add_background_object(create_fdlabfloor6_3529(4224, 5376), 3);
    add_background_object(create_fdlabfloor1_3530(4288, 5600), 3);
    add_background_object(create_fdlabwall1_3524(5184, 5504), 3);
    add_background_object(create_fdlabwall2_3525(5184, 5632), 3);
    add_background_object(create_fdlabwall1_3524(5056, 5632), 3);
    add_background_object(create_fdlabfloor1_3530(5056, 5600), 3);
    add_background_object(create_fdlabfloor5_3538(5056, 5440), 3);
    add_background_object(create_fdlabfloor4_3526(5056, 5376), 3);
    add_background_object(create_fdlabfloor8_3533(5152, 5280), 3);
    add_background_object(create_fdlabfloor8_3533(5152, 5344), 3);
    add_background_object(create_fdlabfloor8_3533(5152, 5408), 3);
    add_background_object(create_fdlabfloor8_3533(5152, 5472), 3);
    add_background_object(create_fdlabfloor8_3533(5152, 5536), 3);
    add_background_object(create_fdlabfloor6_3529(5024, 5248), 3);
    add_background_object(create_fdlabfloor6_3529(5088, 5248), 3);
    add_background_object(create_fdlabfloor6_3529(4960, 5248), 3);
    add_background_object(create_fdlabfloor4_3526(4928, 5280), 3);
    add_background_object(create_fdlabfloor3_3543(4928, 5248), 3);
    add_background_object(create_fdlabfloor2_3537(5152, 5248), 3);
    add_background_object(create_fdlabfloor2_3537(5056, 5344), 3);
    add_background_object(create_fdlabfloor1_3530(4928, 5344), 3);
    add_background_object(create_fdladder_3464(5088, 5344), 3);
    add_background_object(create_fdladder_3464(5088, 5376), 3);
    add_background_object(create_fdladder_3464(5088, 5408), 3);
    add_background_object(create_fdladder_3464(5088, 5440), 3);
    add_background_object(create_fdladder_3464(5088, 5472), 3);
    add_background_object(create_tbswitchpadleft_2715(4960, 5304), 3);
    add_background_object(create_fdlabfloor4_3526(3776, 5504), 3);
    add_background_object(create_fdlabfloor9_3540(1920, 5376), 3);
    add_background_object(create_fdlabwall2_3525(5312, 5248), 3);
    add_background_object(create_fdlabwall1_3524(5312, 5376), 3);
    add_background_object(create_fdlabwall2_3525(5312, 5504), 3);
    add_background_object(create_fdlabwall1_3524(5312, 5632), 3);
    add_background_object(create_fdlabfloor1_3530(5312, 5216), 3);
    add_background_object(create_fdlabwall1_3524(4672, 5760), 3);
    add_background_object(create_fdlabwall2_3525(4800, 5760), 3);
    add_background_object(create_fdlabwall2_3525(4544, 5760), 3);
    add_background_object(create_fdlabwall2_3525(5056, 5760), 3);
    add_background_object(create_fdlabwall1_3524(4928, 5760), 3);
    add_background_object(create_fdlabwall1_3524(5184, 5760), 3);
    add_background_object(create_fdlabwall2_3525(5312, 5760), 3);
    add_background_object(create_fdlabfloor6_3529(4160, 5376), 3);
    add_background_object(create_fdlabfloor6_3529(4096, 5376), 3);
    add_background_object(create_fdlabfloor1_3530(4160, 5600), 3);
    add_background_object(create_fdlabfloor6_3529(4032, 5376), 3);
    add_background_object(create_fdlabfloor6_3529(3968, 5376), 3);
    add_background_object(create_fdlabfloor1_3530(4032, 5600), 3);
    add_background_object(create_fdlabfloor6_3529(3904, 5376), 3);
    add_background_object(create_fdlabfloor1_3530(3904, 5600), 3);
    add_background_object(create_fdlabfloor4_3526(3776, 5568), 3);
    add_background_object(create_fdlabfloor4_3526(3776, 5632), 3);
    add_background_object(create_fdlabwall4_3532(3904, 5760), 3);
    add_background_object(create_fdlabwall2_3525(3776, 5760), 3);
    add_background_object(create_fdlabfloor13_3541(3904, 5728), 3);
    add_background_object(create_fdlabfloor13_3541(3968, 5792), 3);
    add_background_object(create_fdlabfloor1_3530(4032, 5856), 3);
    add_background_object(create_fdlabfloor1_3530(4160, 5856), 3);
    add_background_object(create_fdlabfloor3_3543(3872, 5600), 3);
    add_background_object(create_fdlabfloor6_3529(3904, 5632), 3);
    add_background_object(create_fdlabfloor6_3529(4224, 5632), 3);
    add_background_object(create_fdlabfloor6_3529(4160, 5632), 3);
    add_background_object(create_fdlabfloor6_3529(4096, 5632), 3);
    add_background_object(create_fdlabfloor6_3529(4032, 5632), 3);
    add_background_object(create_fdlabfloor6_3529(3968, 5632), 3);
    add_background_object(create_fdlabfloor1_3530(4288, 5856), 3);
    add_background_object(create_fdlabfloor1_3530(4544, 5728), 3);
    add_background_object(create_fdlabfloor6_3529(4416, 5632), 3);
    add_background_object(create_fdlabfloor6_3529(4352, 5632), 3);
    add_background_object(create_fdlabfloor6_3529(4288, 5632), 3);
    add_background_object(create_fdlabfloor6_3529(4608, 5632), 3);
    add_background_object(create_fdlabfloor6_3529(4544, 5632), 3);
    add_background_object(create_fdlabfloor6_3529(4480, 5632), 3);
    add_background_object(create_fdlabfloor8_3533(4672, 5600), 3);
    add_background_object(create_fdlabfloor3_3543(4512, 5728), 3);
    add_background_object(create_fdlabfloor8_3533(4512, 5760), 3);
    add_background_object(create_fdlabfloor8_3533(4512, 5824), 3);
    add_background_object(create_fdlabfloor1_3530(4416, 5856), 3);
    add_background_object(create_fdlabfloor8_3533(4672, 5664), 3);
    add_background_object(create_fdlabfloor9_3540(4672, 5728), 3);
    add_background_object(create_fdlabfloor10_3535(3872, 5632), 3);
    add_background_object(create_fdlabwall7_3579(3776, 5376), 3);
    add_background_object(create_fdlabfloor4_3526(3776, 5696), 3);
    add_background_object(create_fdlabfloor1_3530(3776, 5728), 3);
    add_background_object(create_fdlabfloor16_3545(3840, 5376), 3);
    add_background_object(create_fdlabfloor16_3545(3776, 5440), 3);
    add_background_object(create_fdfloor7_3580(6368, 2048), 3);
    add_background_object(create_fdfloor8_3581(6368, 2304), 3);
    add_background_object(create_fdventpipesquare_3582(6048, 1792), 3);
    add_background_object(create_fdventpipesquare_3582(6368, 1792), 3);
    add_background_object(create_fdventpipesquare_3582(6048, 1984), 3);
    add_background_object(create_fdventpipesquare_3582(6368, 1984), 3);
    add_background_object(create_fdventpipesquare_3582(6112, 2048), 3);
    add_background_object(create_fdventpipesquare_3582(6304, 2048), 3);
    add_background_object(create_fdventpipesquare_3582(6304, 2112), 3);
    add_background_object(create_fdventpipesquare_3582(6112, 2112), 3);
    add_background_object(create_fdventpipesquare_3582(6304, 2240), 3);
    add_background_object(create_fdventpipesquare_3582(6112, 2240), 3);
    add_background_object(create_fdventpipesquare_3582(6304, 2304), 3);
    add_background_object(create_fdventpipesquare_3582(6112, 2304), 3);
    add_background_object(create_fdventpipesquare_3582(5984, 1984), 3);
    add_background_object(create_fdventpipesquare_3582(6176, 2368), 3);
    add_background_object(create_fdventpipesquare_3582(6112, 2368), 3);
    add_background_object(create_fdventpipesquare_3582(6048, 2368), 3);
    add_background_object(create_fdventpipesquare_3582(6368, 2368), 3);
    add_background_object(create_fdventpipesquare_3582(6304, 2368), 3);
    add_background_object(create_fdventpipesquare_3582(6240, 2368), 3);
    add_background_object(create_fdventpipesquare_3582(5984, 2368), 3);
    add_background_object(create_fdventpipesquare_3582(6432, 2368), 3);
    add_background_object(create_fdventpipesquare_3582(5984, 1792), 3);
    add_background_object(create_fdventpipesquare_3582(6432, 1792), 3);
    add_background_object(create_fdventpipesquare_3582(5760, 2112), 3);
    add_background_object(create_fdventpipesquare_3582(5696, 2112), 3);
    add_background_object(create_fdventpipesquare_3582(5568, 2720), 3);
    add_background_object(create_fdventpipesquare_3582(5632, 2720), 3);
    add_background_object(create_fdventpipesquare_3582(5696, 2720), 3);
    add_background_object(create_fdventpipesquare_3582(5760, 2720), 3);
    add_background_object(create_fdventpipesquare_3582(5632, 2112), 3);
    add_background_object(create_fdventpipesquare_3582(5568, 2112), 3);
    add_background_object(create_fdventpipesquare_3582(5568, 1856), 3);
    add_background_object(create_fdventpipesquare_3582(5568, 1792), 3);
    add_background_object(create_fdventpipesquare_3582(5568, 1920), 3);
    add_background_object(create_fdventpipesquare_3582(5824, 2112), 3);
    add_background_object(create_fdventpipesquare_3582(5824, 2176), 3);
    add_background_object(create_fdventpipesquare_3582(5824, 2240), 3);
    add_background_object(create_fdventpipesquare_3582(6432, 1984), 3);
    add_background_object(create_fdventpipesquare_3582(6720, 2112), 3);
    add_background_object(create_fdventpipesquare_3582(6656, 2112), 3);
    add_background_object(create_fdventpipesquare_3582(6592, 2112), 3);
    add_background_object(create_fdventpipesquare_3582(6784, 2112), 3);
    add_background_object(create_fdventpipesquare_3582(6912, 2112), 3);
    add_background_object(create_fdventpipesquare_3582(6848, 2112), 3);
    add_background_object(create_fdventpipesquare_3582(6976, 2112), 3);
    add_background_object(create_fdventpipesquare_3582(6496, 1792), 3);
    add_background_object(create_fdventpipesquare_3582(6560, 1792), 3);
    add_background_object(create_fdventpipesquare_3582(6592, 2176), 3);
    add_background_object(create_fdventpipesquare_3582(6592, 2240), 3);
    add_background_object(create_fdventpipesquare_3582(6016, 2560), 3);
    add_background_object(create_fdventpipesquare_3582(6016, 2624), 3);
    add_background_object(create_fdventpipesquare_3582(6016, 2688), 3);
    add_background_object(create_fdventpipesquare_3582(6016, 2752), 3);
    add_background_object(create_fdventpipesquare_3582(6400, 2560), 3);
    add_background_object(create_fdventpipesquare_3582(6400, 2624), 3);
    add_background_object(create_fdventpipesquare_3582(6400, 2688), 3);
    add_background_object(create_fdventpipesquare_3582(6400, 2752), 3);
    add_background_object(create_fdventpipesquare_3582(5760, 2784), 3);
    add_background_object(create_fdventpipesquare_3582(5824, 2784), 3);
    add_background_object(create_fdventpipesquare_3582(5888, 2784), 3);
    add_background_object(create_fdventpipesquare_3582(6016, 2784), 3);
    add_background_object(create_fdventpipesquare_3582(6400, 2784), 3);
    add_background_object(create_fdventpipesquare_3582(6528, 2784), 3);
    add_background_object(create_fdventpipesquare_3582(6592, 2784), 3);
    add_background_object(create_fdventpipesquare_3582(6656, 2752), 3);
    add_background_object(create_fdventpipesquare_3582(6656, 2688), 3);
    add_background_object(create_fdventpipesquare_3582(6432, 3968), 3);
    add_background_object(create_fdventpipesquare_3582(6368, 3968), 3);
    add_background_object(create_fdventpipesquare_3582(6048, 3968), 3);
    add_background_object(create_fdventpipesquare_3582(5984, 3968), 3);
    add_background_object(create_fdventpipesquare_3582(6208, 4384), 3);
    add_background_object(create_fdventpipesquare_3582(5568, 3840), 3);
    add_background_object(create_fdventpipesquare_3582(5568, 3904), 3);
    add_background_object(create_fdventpipesquare_3582(5568, 3968), 3);
    add_background_object(create_fdventpipesquare_3582(5568, 4032), 3);
    add_background_object(create_fdventpipesquare_3582(5568, 4096), 3);
    add_background_object(create_fdventpipesquare_3582(6720, 3840), 3);
    add_background_object(create_fdventpipesquare_3582(6720, 3904), 3);
    add_background_object(create_fdventpipesquare_3582(6720, 3968), 3);
    add_background_object(create_fdventpipesquare_3582(6720, 4032), 3);
    add_background_object(create_fdventpipesquare_3582(6720, 4096), 3);
    add_background_object(create_fdventpipesquare_3582(5632, 4096), 3);
    add_background_object(create_fdventpipesquare_3582(6144, 4384), 3);
    add_background_object(create_fdventpipesquare_3582(6080, 4384), 3);
    add_background_object(create_fdventpipesquare_3582(6016, 4384), 3);
    add_background_object(create_fdfloor9_3583(6048, 2048), 3);
    add_background_object(create_fdfloor10_3584(6048, 2304), 3);
    add_background_object(create_fdfloor1_3585(6176, 2240), 3);
    add_background_object(create_fdfloor1_3585(6240, 2240), 3);
    add_background_object(create_fdfloor1_3585(6176, 2112), 3);
    add_background_object(create_fdfloor1_3585(6240, 2112), 3);
    add_background_object(create_fdfloor1_3585(5824, 4160), 3);
    add_background_object(create_fdfloor1_3585(5888, 4160), 3);
    add_background_object(create_fdfloor1_3585(6528, 4160), 3);
    add_background_object(create_fdfloor1_3585(6592, 4160), 3);
    add_background_object(create_fdramp1_3586(5728, 2048), 3);
    add_background_object(create_fdramp2_3587(6624, 2048), 3);
    add_background_object(create_fdlabwall2_3525(5440, 5632), 3);
    add_background_object(create_fdlabwall1_3524(5568, 5632), 3);
    add_background_object(create_fdlabwall1_3524(5440, 5760), 3);
    add_background_object(create_fdlabwall2_3525(5568, 5760), 3);
    add_background_object(create_fdlabwall2_3525(5696, 5632), 3);
    add_background_object(create_fdlabwall1_3524(5824, 5632), 3);
    add_background_object(create_fdlabwall1_3524(5696, 5760), 3);
    add_background_object(create_fdlabwall2_3525(5824, 5760), 3);
    add_background_object(create_fdlabwall2_3525(5952, 5632), 3);
    add_background_object(create_fdlabwall1_3524(5952, 5760), 3);
    add_background_object(create_fdlabwall1_3524(6400, 5632), 3);
    add_background_object(create_fdlabwall2_3525(6400, 5760), 3);
    add_background_object(create_fdlabwall2_3525(6528, 5632), 3);
    add_background_object(create_fdlabwall1_3524(6528, 5760), 3);
    add_background_object(create_fdlabwall1_3524(6656, 5632), 3);
    add_background_object(create_fdlabwall2_3525(6656, 5760), 3);
    add_background_object(create_fdlabwall1_3524(6400, 5376), 3);
    add_background_object(create_fdlabwall2_3525(6400, 5504), 3);
    add_background_object(create_fdlabwall2_3525(6528, 5376), 3);
    add_background_object(create_fdlabwall1_3524(6528, 5504), 3);
    add_background_object(create_fdlabwall1_3524(6656, 5376), 3);
    add_background_object(create_fdlabwall2_3525(6656, 5504), 3);
    add_background_object(create_fdlabwall1_3524(6400, 5120), 3);
    add_background_object(create_fdlabwall2_3525(6400, 5248), 3);
    add_background_object(create_fdlabwall2_3525(6528, 5120), 3);
    add_background_object(create_fdlabwall1_3524(6528, 5248), 3);
    add_background_object(create_fdlabwall1_3524(6656, 5120), 3);
    add_background_object(create_fdlabwall2_3525(6656, 5248), 3);
    add_background_object(create_fdlabwall1_3524(6400, 4864), 3);
    add_background_object(create_fdlabwall2_3525(6400, 4992), 3);
    add_background_object(create_fdlabwall2_3525(6528, 4864), 3);
    add_background_object(create_fdlabwall1_3524(6528, 4992), 3);
    add_background_object(create_fdlabwall1_3524(6656, 4864), 3);
    add_background_object(create_fdlabwall2_3525(6656, 4992), 3);
    add_background_object(create_fdlabwall2_3525(5696, 5376), 3);
    add_background_object(create_fdlabwall1_3524(5824, 5376), 3);
    add_background_object(create_fdlabwall2_3525(5952, 5376), 3);
    add_background_object(create_fdlabwall2_3525(5824, 5248), 3);
    add_background_object(create_fdlabwall1_3524(5952, 5248), 3);
    add_background_object(create_fdlabwall1_3524(5696, 5248), 3);
    add_background_object(create_fdlabwall2_3525(5696, 5120), 3);
    add_background_object(create_fdlabwall1_3524(5824, 5120), 3);
    add_background_object(create_fdlabwall2_3525(5952, 5120), 3);
    add_background_object(create_fdlabwall2_3525(5824, 4992), 3);
    add_background_object(create_fdlabwall1_3524(5952, 4992), 3);
    add_background_object(create_fdlabwall1_3524(5696, 4992), 3);
    add_background_object(create_fdlabwall2_3525(5696, 4864), 3);
    add_background_object(create_fdlabwall1_3524(5824, 4864), 3);
    add_background_object(create_fdlabwall2_3525(5952, 4864), 3);
    add_background_object(create_fdlabwall2_3525(5824, 4736), 3);
    add_background_object(create_fdlabwall1_3524(5952, 4736), 3);
    add_background_object(create_fdlabwall1_3524(5696, 4736), 3);
    add_background_object(create_fdlabwall1_3524(6400, 4608), 3);
    add_background_object(create_fdlabwall2_3525(6400, 4736), 3);
    add_background_object(create_fdlabwall2_3525(6528, 4608), 3);
    add_background_object(create_fdlabwall1_3524(6528, 4736), 3);
    add_background_object(create_fdlabwall1_3524(6656, 4608), 3);
    add_background_object(create_fdlabwall2_3525(6656, 4736), 3);
    add_background_object(create_fdcurve4_3549(6560, 4512), 3);
    add_background_object(create_fdlabwall2_3525(5696, 4608), 3);
    add_background_object(create_fdlabwall1_3524(5824, 4608), 3);
    add_background_object(create_fdlabwall2_3525(5952, 4608), 3);
    add_background_object(create_fdlabwall2_3525(5440, 4608), 3);
    add_background_object(create_fdlabwall1_3524(5568, 4608), 3);
    add_background_object(create_fdlabwall2_3525(5440, 4864), 3);
    add_background_object(create_fdlabwall1_3524(5568, 4864), 3);
    add_background_object(create_fdlabwall2_3525(5568, 4736), 3);
    add_background_object(create_fdlabwall1_3524(5440, 4736), 3);
    add_background_object(create_fdventpipesquare_3582(5376, 4928), 3);
    add_background_object(create_fdventpipesquare_3582(5376, 4864), 3);
    add_background_object(create_fdventpipesquare_3582(5376, 4800), 3);
    add_background_object(create_fdventpipesquare_3582(5376, 4992), 3);
    add_background_object(create_fdlabfloor6_3529(5376, 5056), 3);
    add_background_object(create_fdlabfloor6_3529(5440, 5056), 3);
    add_background_object(create_fdlabfloor6_3529(5504, 5056), 3);
    add_background_object(create_fdlabfloor6_3529(5568, 5056), 3);
    add_background_object(create_fdlabfloor6_3529(5632, 5056), 3);
    add_background_object(create_fdlabfloor8_3533(5664, 5088), 3);
    add_background_object(create_fdlabfloor8_3533(5664, 5152), 3);
    add_background_object(create_fdlabfloor8_3533(5664, 5216), 3);
    add_background_object(create_fdlabfloor8_3533(5664, 5280), 3);
    add_background_object(create_fdlabfloor8_3533(5664, 5344), 3);
    add_background_object(create_fdlabfloor8_3533(5664, 5408), 3);
    add_background_object(create_fdlabfloor2_3537(5664, 5056), 3);
    add_background_object(create_fdlabfloor2_3537(5440, 5216), 3);
    add_background_object(create_fdlabfloor4_3526(5440, 5248), 3);
    add_background_object(create_fdlabfloor4_3526(5440, 5312), 3);
    add_background_object(create_fdlabfloor4_3526(5440, 5376), 3);
    add_background_object(create_fdlabfloor4_3526(5440, 5440), 3);
    add_background_object(create_fdlabfloor4_3526(5440, 5504), 3);
    add_background_object(create_fdlabfloor4_3526(5440, 5568), 3);
    add_background_object(create_fdlabfloor1_3530(5440, 5632), 3);
    add_background_object(create_fdlabfloor1_3530(5568, 5632), 3);
    add_background_object(create_fdlabfloor1_3530(5696, 5632), 3);
    add_background_object(create_fdlabfloor1_3530(5824, 5632), 3);
    add_background_object(create_fdlabfloor1_3530(5952, 5632), 3);
    add_background_object(create_fdlabfloor10_3535(5664, 5472), 3);
    add_background_object(create_fdlabfloor6_3529(5696, 5472), 3);
    add_background_object(create_fdlabfloor6_3529(5760, 5472), 3);
    add_background_object(create_fdlabfloor6_3529(5824, 5472), 3);
    add_background_object(create_fdlabfloor6_3529(5888, 5472), 3);
    add_background_object(create_fdlabfloor6_3529(5952, 5472), 3);
    add_background_object(create_fdlabfloor6_3529(6016, 5472), 3);
    add_background_object(create_fdlabfloor2_3537(6080, 5632), 3);
    add_background_object(create_fdlabfloor8_3533(6368, 5824), 3);
    add_background_object(create_fdlabfloor8_3533(6368, 5760), 3);
    add_background_object(create_fdlabfloor8_3533(6368, 5696), 3);
    add_background_object(create_fdlabfloor8_3533(6368, 5632), 3);
    add_background_object(create_fdlabfloor8_3533(6368, 5568), 3);
    add_background_object(create_fdlabfloor8_3533(6368, 5504), 3);
    add_background_object(create_fdlabfloor8_3533(6368, 5440), 3);
    add_background_object(create_fdlabfloor8_3533(6368, 5376), 3);
    add_background_object(create_fdlabfloor8_3533(6368, 5312), 3);
    add_background_object(create_fdlabfloor8_3533(6368, 5248), 3);
    add_background_object(create_fdlabfloor8_3533(6368, 5184), 3);
    add_background_object(create_fdlabfloor8_3533(6368, 5120), 3);
    add_background_object(create_fdlabfloor9_3540(6080, 5472), 3);
    add_background_object(create_fdlabfloor4_3526(6080, 5408), 3);
    add_background_object(create_fdlabfloor4_3526(6080, 5344), 3);
    add_background_object(create_fdlabfloor4_3526(6080, 5280), 3);
    add_background_object(create_fdlabfloor4_3526(6080, 5216), 3);
    add_background_object(create_fdlabfloor4_3526(6080, 5152), 3);
    add_background_object(create_fdlabfloor4_3526(6080, 5088), 3);
    add_background_object(create_fdlabfloor4_3526(6080, 5024), 3);
    add_background_object(create_fdlabfloor4_3526(6080, 4960), 3);
    add_background_object(create_fdlabfloor4_3526(6080, 4896), 3);
    add_background_object(create_fdlabfloor4_3526(6080, 4832), 3);
    add_background_object(create_fdlabfloor4_3526(6080, 4768), 3);
    add_background_object(create_fdlabfloor4_3526(6080, 4704), 3);
    add_background_object(create_fdlabfloor4_3526(6080, 4640), 3);
    add_background_object(create_fdlabfloor8_3533(6368, 5056), 3);
    add_background_object(create_fdlabfloor8_3533(6368, 4992), 3);
    add_background_object(create_fdlabfloor8_3533(6368, 4928), 3);
    add_background_object(create_fdlabfloor8_3533(6368, 4864), 3);
    add_background_object(create_fdlabfloor8_3533(6368, 4800), 3);
    add_background_object(create_fdlabfloor8_3533(6368, 4736), 3);
    add_background_object(create_fdlabfloor8_3533(6368, 4672), 3);
    add_background_object(create_fdlabfloor8_3533(6368, 4608), 3);
    add_background_object(create_fdcurve2_3550(5824, 4512), 3);
    add_background_object(create_fdlabwall1_3524(5696, 4480), 3);
    add_background_object(create_fdlabwall2_3525(5696, 4352), 3);
    add_background_object(create_fdlabwall2_3525(5440, 4352), 3);
    add_background_object(create_fdlabwall1_3524(5568, 4352), 3);
    add_background_object(create_fdlabwall2_3525(5568, 4480), 3);
    add_background_object(create_fdlabwall1_3524(5440, 4480), 3);
    add_background_object(create_fdlabwall1_3524(5440, 4224), 3);
    add_background_object(create_fdlabwall2_3525(5696, 4160), 3);
    add_background_object(create_fdlabwall1_3524(5568, 4160), 3);
    add_background_object(create_fdlabwall3_3534(5440, 4992), 3);
    add_background_object(create_fdlabwall3_3534(5568, 4992), 3);
    add_background_object(create_fdlabwall3_3534(5568, 4288), 3);
    add_background_object(create_fdlabwall3_3534(5696, 4288), 3);
    add_background_object(create_fdcurve4_3549(6080, 4256), 3);
    add_background_object(create_fdcurve2_3550(6304, 4256), 3);
    add_background_object(create_fdcurve1_3548(6304, 4032), 3);
    add_background_object(create_fdcurve3_3547(6080, 4032), 3);
    add_background_object(create_fdlabwall1_3524(6176, 4160), 3);
    add_background_object(create_fdlabwall2_3525(6176, 4032), 3);
    add_background_object(create_fdlabfloor3_3543(6368, 4608), 3);
    add_background_object(create_fdlabfloor2_3537(6080, 4608), 3);
    add_background_object(create_fdlabfloor1_3530(5952, 4608), 3);
    add_background_object(create_fdlabfloor1_3530(5824, 4608), 3);
    add_background_object(create_fdlabfloor1_3530(6528, 4608), 3);
    add_background_object(create_fdlabfloor1_3530(6400, 4608), 3);
    add_background_object(create_fdlabfloor9_3540(6656, 4608), 3);
    add_background_object(create_fdlabfloor10_3535(5792, 4608), 3);
    add_background_object(create_fdlabwall2_3525(6784, 4608), 3);
    add_background_object(create_fdlabwall1_3524(6912, 4608), 3);
    add_background_object(create_fdlabwall1_3524(6784, 4480), 3);
    add_background_object(create_fdlabwall2_3525(6912, 4480), 3);
    add_background_object(create_fdlabwall2_3525(6656, 4480), 3);
    add_background_object(create_fdlabwall1_3524(6656, 4352), 3);
    add_background_object(create_fdlabwall2_3525(6784, 4352), 3);
    add_background_object(create_fdlabwall1_3524(6912, 4352), 3);
    add_background_object(create_fdlabwall3_3534(6656, 4288), 3);
    add_background_object(create_fdlabwall1_3524(6784, 4224), 3);
    add_background_object(create_fdlabwall2_3525(6912, 4224), 3);
    add_background_object(create_fdlabwall2_3525(6656, 4160), 3);
    add_background_object(create_fdlabwall2_3525(6784, 4096), 3);
    add_background_object(create_fdlabwall1_3524(6912, 4096), 3);
    add_background_object(create_fdlabwall1_3524(6784, 3968), 3);
    add_background_object(create_fdlabwall2_3525(6912, 3968), 3);
    add_background_object(create_fdlabwall2_3525(6784, 3840), 3);
    add_background_object(create_fdlabwall1_3524(6912, 3840), 3);
    add_background_object(create_fdlabwall1_3524(6784, 3712), 3);
    add_background_object(create_fdlabwall2_3525(6912, 3712), 3);
    add_background_object(create_fdcurve3_3547(6624, 3840), 3);
    add_background_object(create_fdcurve1_3548(5632, 3840), 3);
    add_background_object(create_fdlabwall2_3525(5440, 4096), 3);
    add_background_object(create_fdlabwall1_3524(5440, 3968), 3);
    add_background_object(create_fdlabwall2_3525(5440, 3840), 3);
    add_background_object(create_fdlabwall1_3524(5440, 3712), 3);
    add_background_object(create_fdlabfloor6_3529(6144, 4448), 3);
    add_background_object(create_fdlabfloor6_3529(6208, 4448), 3);
    add_background_object(create_fdlabfloor6_3529(6272, 4448), 3);
    add_background_object(create_fdlabfloor6_3529(6336, 4448), 3);
    add_background_object(create_fdlabfloor6_3529(6016, 4448), 3);
    add_background_object(create_fdlabfloor6_3529(6080, 4448), 3);
    add_background_object(create_fdlabfloor6_3529(6400, 4448), 3);
    add_background_object(create_fdlabfloor10_3535(5984, 4448), 3);
    add_background_object(create_fdlabfloor9_3540(6464, 4448), 3);
    add_background_object(create_fdlabfloor4_3526(6464, 4384), 3);
    add_background_object(create_fdlabfloor8_3533(5984, 4384), 3);
    add_background_object(create_fdlabfloor3_3543(5984, 4352), 3);
    add_background_object(create_fdlabfloor1_3530(6016, 4352), 3);
    add_background_object(create_fdlabfloor2_3537(6464, 4352), 3);
    add_background_object(create_fdlabfloor1_3530(6336, 4352), 3);
    add_background_object(create_fdlabfloor11_3528(6144, 4352), 3);
    add_background_object(create_fdlabfloor11_3528(6272, 4352), 3);
    add_background_object(create_fdlabfloor4_3526(6272, 4320), 3);
    add_background_object(create_fdlabfloor4_3526(6272, 4256), 3);
    add_background_object(create_fdlabfloor4_3526(6272, 4192), 3);
    add_background_object(create_fdlabfloor4_3526(6272, 4128), 3);
    add_background_object(create_fdlabfloor4_3526(6272, 4064), 3);
    add_background_object(create_fdlabfloor8_3533(6176, 4320), 3);
    add_background_object(create_fdlabfloor8_3533(6176, 4256), 3);
    add_background_object(create_fdlabfloor8_3533(6176, 4192), 3);
    add_background_object(create_fdlabfloor8_3533(6176, 4128), 3);
    add_background_object(create_fdlabfloor8_3533(6176, 4064), 3);
    add_background_object(create_fdlabfloor11_3528(6208, 4032), 3);
    add_background_object(create_fdlabfloor2_3537(6272, 4032), 3);
    add_background_object(create_fdlabfloor3_3543(6176, 4032), 3);
    add_background_object(create_fdventpipesquare_3582(6336, 4384), 3);
    add_background_object(create_fdventpipesquare_3582(6272, 4384), 3);
    add_background_object(create_fdventpipesquare_3582(6400, 4384), 3);
    add_background_object(create_fdlabfloor4_3526(5792, 4544), 3);
    add_background_object(create_fdlabfloor4_3526(5792, 4480), 3);
    add_background_object(create_fdlabfloor4_3526(5792, 4416), 3);
    add_background_object(create_fdlabfloor4_3526(5792, 4352), 3);
    add_background_object(create_fdlabfloor4_3526(5792, 4288), 3);
    add_background_object(create_fdlabfloor4_3526(5792, 4224), 3);
    add_background_object(create_fdlabfloor4_3526(5792, 4160), 3);
    add_background_object(create_fdlabfloor2_3537(5792, 4160), 3);
    add_background_object(create_fdlabfloor1_3530(5664, 4160), 3);
    add_background_object(create_fdlabfloor1_3530(5536, 4160), 3);
    add_background_object(create_fdlabfloor4_3526(5536, 4096), 3);
    add_background_object(create_fdlabfloor4_3526(5536, 4032), 3);
    add_background_object(create_fdlabfloor4_3526(5536, 3968), 3);
    add_background_object(create_fdlabfloor4_3526(5536, 3904), 3);
    add_background_object(create_fdlabfloor4_3526(5536, 3840), 3);
    add_background_object(create_fdlabwall2_3525(5568, 3712), 3);
    add_background_object(create_fdlabwall1_3524(5696, 3712), 3);
    add_background_object(create_fdlabwall2_3525(5824, 3712), 3);
    add_background_object(create_fdlabwall1_3524(5952, 3712), 3);
    add_background_object(create_fdlabwall1_3524(6528, 3712), 3);
    add_background_object(create_fdlabwall2_3525(6656, 3712), 3);
    add_background_object(create_fdlabwall2_3525(6400, 3712), 3);
    add_background_object(create_fdlabwall1_3524(5824, 3584), 3);
    add_background_object(create_fdlabwall2_3525(5952, 3584), 3);
    add_background_object(create_fdlabwall2_3525(5824, 3456), 3);
    add_background_object(create_fdlabwall1_3524(5952, 3456), 3);
    add_background_object(create_fdlabwall1_3524(5824, 3328), 3);
    add_background_object(create_fdlabwall2_3525(5952, 3328), 3);
    add_background_object(create_fdlabwall2_3525(5824, 3200), 3);
    add_background_object(create_fdlabwall1_3524(5952, 3200), 3);
    add_background_object(create_fdventpipesquare_3582(5920, 3968), 3);
    add_background_object(create_fdventpipesquare_3582(6496, 3968), 3);
    add_background_object(create_fdlabfloor3_3543(5536, 3808), 3);
    add_background_object(create_fdlabfloor6_3529(5568, 3808), 3);
    add_background_object(create_fdlabfloor6_3529(5632, 3808), 3);
    add_background_object(create_fdlabfloor6_3529(5696, 3808), 3);
    add_background_object(create_fdlabfloor6_3529(5760, 3808), 3);
    add_background_object(create_fdlabfloor6_3529(5824, 3808), 3);
    add_background_object(create_fdlabfloor6_3529(5888, 3808), 3);
    add_background_object(create_fdlabfloor6_3529(5952, 3808), 3);
    add_background_object(create_fdlabfloor6_3529(6016, 3808), 3);
    add_background_object(create_fdlabfloor5_3538(6080, 3808), 3);
    add_background_object(create_fdlabfloor7_3539(6368, 3808), 3);
    add_background_object(create_fdlabfloor6_3529(6400, 3808), 3);
    add_background_object(create_fdlabfloor6_3529(6464, 3808), 3);
    add_background_object(create_fdlabfloor6_3529(6528, 3808), 3);
    add_background_object(create_fdlabfloor6_3529(6592, 3808), 3);
    add_background_object(create_fdlabfloor6_3529(6656, 3808), 3);
    add_background_object(create_fdlabfloor6_3529(6720, 3808), 3);
    add_background_object(create_fdlabfloor8_3533(6656, 4544), 3);
    add_background_object(create_fdlabfloor8_3533(6656, 4480), 3);
    add_background_object(create_fdlabfloor8_3533(6656, 4416), 3);
    add_background_object(create_fdlabfloor8_3533(6656, 4352), 3);
    add_background_object(create_fdlabfloor8_3533(6656, 4288), 3);
    add_background_object(create_fdlabfloor8_3533(6656, 4224), 3);
    add_background_object(create_fdlabfloor8_3533(6656, 4160), 3);
    add_background_object(create_fdlabfloor3_3543(6656, 4160), 3);
    add_background_object(create_fdlabfloor1_3530(6688, 4160), 3);
    add_background_object(create_fdlabfloor8_3533(6784, 4096), 3);
    add_background_object(create_fdlabfloor8_3533(6784, 4032), 3);
    add_background_object(create_fdlabfloor8_3533(6784, 3968), 3);
    add_background_object(create_fdlabfloor8_3533(6784, 3904), 3);
    add_background_object(create_fdlabfloor8_3533(6784, 3840), 3);
    add_background_object(create_fdlabfloor2_3537(6784, 3808), 3);
    add_background_object(create_fdlabwall1_3524(6656, 3584), 3);
    add_background_object(create_fdlabwall2_3525(6784, 3584), 3);
    add_background_object(create_fdlabwall1_3524(6912, 3584), 3);
    add_background_object(create_fdlabwall1_3524(6400, 3584), 3);
    add_background_object(create_fdlabwall2_3525(6528, 3584), 3);
    add_background_object(create_fdlabwall1_3524(6528, 3456), 3);
    add_background_object(create_fdlabwall2_3525(6400, 3456), 3);
    add_background_object(create_fdlabwall1_3524(6400, 3328), 3);
    add_background_object(create_fdlabwall2_3525(6528, 3328), 3);
    add_background_object(create_fdlabwall1_3524(6528, 3200), 3);
    add_background_object(create_fdlabwall2_3525(6400, 3200), 3);
    add_background_object(create_fdlabfloor8_3533(6368, 3744), 3);
    add_background_object(create_fdlabfloor8_3533(6368, 3680), 3);
    add_background_object(create_fdlabfloor8_3533(6368, 3616), 3);
    add_background_object(create_fdlabfloor8_3533(6368, 3552), 3);
    add_background_object(create_fdlabfloor8_3533(6368, 3488), 3);
    add_background_object(create_fdlabfloor8_3533(6368, 3424), 3);
    add_background_object(create_fdlabfloor8_3533(6368, 3360), 3);
    add_background_object(create_fdlabfloor8_3533(6368, 3296), 3);
    add_background_object(create_fdlabfloor8_3533(6368, 3232), 3);
    add_background_object(create_fdlabfloor4_3526(6080, 3744), 3);
    add_background_object(create_fdlabfloor4_3526(6080, 3680), 3);
    add_background_object(create_fdlabfloor4_3526(6080, 3616), 3);
    add_background_object(create_fdlabfloor4_3526(6080, 3552), 3);
    add_background_object(create_fdlabfloor4_3526(6080, 3488), 3);
    add_background_object(create_fdlabfloor4_3526(6080, 3424), 3);
    add_background_object(create_fdlabfloor4_3526(6080, 3360), 3);
    add_background_object(create_fdlabfloor4_3526(6080, 3296), 3);
    add_background_object(create_fdlabfloor4_3526(6080, 3232), 3);
    add_background_object(create_fdlabfloor8_3533(6368, 3168), 3);
    add_background_object(create_fdlabfloor8_3533(6368, 3104), 3);
    add_background_object(create_fdlabfloor8_3533(6368, 3040), 3);
    add_background_object(create_fdlabfloor8_3533(6368, 2976), 3);
    add_background_object(create_fdlabfloor4_3526(6080, 3168), 3);
    add_background_object(create_fdlabfloor4_3526(6080, 3104), 3);
    add_background_object(create_fdlabfloor4_3526(6080, 3040), 3);
    add_background_object(create_fdlabfloor4_3526(6080, 2976), 3);
    add_background_object(create_fdlabwall1_3524(5824, 3072), 3);
    add_background_object(create_fdlabwall2_3525(5952, 3072), 3);
    add_background_object(create_fdlabwall2_3525(5824, 2944), 3);
    add_background_object(create_fdlabwall1_3524(5952, 2944), 3);
    add_background_object(create_fdlabwall1_3524(5568, 3072), 3);
    add_background_object(create_fdlabwall2_3525(5696, 3072), 3);
    add_background_object(create_fdlabwall2_3525(5568, 2944), 3);
    add_background_object(create_fdlabwall1_3524(5696, 2944), 3);
    add_background_object(create_fdlabwall2_3525(5440, 3072), 3);
    add_background_object(create_fdlabwall1_3524(5440, 2944), 3);
    add_background_object(create_fdlabwall2_3525(5440, 2816), 3);
    add_background_object(create_fdlabwall1_3524(5440, 2688), 3);
    add_background_object(create_fdlabwall1_3524(6400, 3072), 3);
    add_background_object(create_fdlabwall2_3525(6528, 3072), 3);
    add_background_object(create_fdlabwall1_3524(6528, 2944), 3);
    add_background_object(create_fdlabwall2_3525(6400, 2944), 3);
    add_background_object(create_fdlabwall1_3524(6656, 3072), 3);
    add_background_object(create_fdlabwall2_3525(6784, 3072), 3);
    add_background_object(create_fdlabwall1_3524(6784, 2944), 3);
    add_background_object(create_fdlabwall2_3525(6656, 2944), 3);
    add_background_object(create_fdlabwall1_3524(6912, 3072), 3);
    add_background_object(create_fdlabwall2_3525(7040, 3072), 3);
    add_background_object(create_fdlabwall1_3524(7040, 2944), 3);
    add_background_object(create_fdlabwall2_3525(6912, 2944), 3);
    add_background_object(create_fdlabwall1_3524(7168, 3072), 3);
    add_background_object(create_fdlabwall2_3525(7168, 2944), 3);
    add_background_object(create_fdlabwall2_3525(7040, 2816), 3);
    add_background_object(create_fdlabwall1_3524(7040, 2688), 3);
    add_background_object(create_fdlabwall1_3524(7168, 2816), 3);
    add_background_object(create_fdlabwall2_3525(7168, 2688), 3);
    add_background_object(create_fdlabwall2_3525(7040, 2560), 3);
    add_background_object(create_fdlabwall1_3524(7040, 2432), 3);
    add_background_object(create_fdlabwall1_3524(7168, 2560), 3);
    add_background_object(create_fdlabwall2_3525(7168, 2432), 3);
    add_background_object(create_fdlabwall2_3525(6784, 2560), 3);
    add_background_object(create_fdlabwall1_3524(6784, 2432), 3);
    add_background_object(create_fdlabwall1_3524(6912, 2560), 3);
    add_background_object(create_fdlabwall2_3525(6912, 2432), 3);
    add_background_object(create_fdlabwall2_3525(6528, 2560), 3);
    add_background_object(create_fdlabwall1_3524(6656, 2560), 3);
    add_background_object(create_fdlabwall2_3525(7040, 2304), 3);
    add_background_object(create_fdlabwall1_3524(7040, 2176), 3);
    add_background_object(create_fdlabwall1_3524(7168, 2304), 3);
    add_background_object(create_fdlabwall2_3525(7168, 2176), 3);
    add_background_object(create_fdlabwall2_3525(6784, 2304), 3);
    add_background_object(create_fdlabwall1_3524(6784, 2176), 3);
    add_background_object(create_fdlabwall1_3524(6912, 2304), 3);
    add_background_object(create_fdlabwall2_3525(6912, 2176), 3);
    add_background_object(create_fdlabwall2_3525(6656, 2176), 3);
    add_background_object(create_fdcurve4_3549(6688, 2464), 3);
    add_background_object(create_fdcurve3_3547(6688, 2304), 3);
    add_background_object(create_fdcurve4_3549(6944, 2848), 3);
    add_background_object(create_fdcurve3_3547(6944, 2688), 3);
    add_background_object(create_fdcurve1_3548(6720, 2688), 3);
    add_background_object(create_fdlabwall1_3524(5568, 2560), 3);
    add_background_object(create_fdlabwall2_3525(5440, 2560), 3);
    add_background_object(create_fdlabwall1_3524(5824, 2560), 3);
    add_background_object(create_fdlabwall2_3525(5696, 2560), 3);
    add_background_object(create_fdlabfloor2_3537(6080, 2944), 3);
    add_background_object(create_fdlabfloor1_3530(5952, 2944), 3);
    add_background_object(create_fdlabfloor1_3530(5824, 2944), 3);
    add_background_object(create_fdlabfloor1_3530(5696, 2944), 3);
    add_background_object(create_fdlabfloor1_3530(5568, 2944), 3);
    add_background_object(create_fdlabfloor4_3526(5920, 2656), 3);
    add_background_object(create_fdlabfloor4_3526(5920, 2592), 3);
    add_background_object(create_fdlabfloor2_3537(5920, 2560), 3);
    add_background_object(create_fdlabfloor4_3526(5920, 2720), 3);
    add_background_object(create_fdlabfloor1_3530(5792, 2560), 3);
    add_background_object(create_fdlabfloor1_3530(5664, 2560), 3);
    add_background_object(create_fdlabwall2_3525(5568, 2432), 3);
    add_background_object(create_fdlabwall1_3524(5440, 2432), 3);
    add_background_object(create_fdlabwall1_3524(5568, 2304), 3);
    add_background_object(create_fdlabwall2_3525(5440, 2304), 3);
    add_background_object(create_fdlabfloor4_3526(5664, 2432), 3);
    add_background_object(create_fdlabfloor4_3526(5664, 2368), 3);
    add_background_object(create_fdlabfloor4_3526(5664, 2496), 3);
    add_background_object(create_fdlabfloor4_3526(5664, 2304), 3);
    add_background_object(create_fdlabwall1_3524(5440, 2176), 3);
    add_background_object(create_fdlabwall2_3525(5568, 2176), 3);
    add_background_object(create_fdlabwall1_3524(5696, 2176), 3);
    add_background_object(create_fdlabwall2_3525(5440, 2048), 3);
    add_background_object(create_fdlabwall1_3524(5440, 1920), 3);
    add_background_object(create_fdlabfloor6_3529(5760, 2272), 3);
    add_background_object(create_fdlabfloor6_3529(5696, 2272), 3);
    add_background_object(create_fdlabfloor3_3543(5664, 2272), 3);
    add_background_object(create_fdlabfloor4_3526(5536, 2688), 3);
    add_background_object(create_fdlabfloor4_3526(5536, 2752), 3);
    add_background_object(create_fdlabfloor4_3526(5536, 2816), 3);
    add_background_object(create_fdlabfloor4_3526(5536, 2880), 3);
    add_background_object(create_fdlabfloor6_3529(5760, 2688), 3);
    add_background_object(create_fdlabfloor6_3529(5696, 2688), 3);
    add_background_object(create_fdlabfloor6_3529(5632, 2688), 3);
    add_background_object(create_fdlabfloor6_3529(5568, 2688), 3);
    add_background_object(create_fdlabfloor3_3543(5536, 2688), 3);
    add_background_object(create_fdlabfloor10_3535(5824, 2752), 3);
    add_background_object(create_fdlabfloor9_3540(5920, 2752), 3);
    add_background_object(create_fdlabfloor6_3529(5856, 2752), 3);
    add_background_object(create_fdlabfloor8_3533(5824, 2688), 3);
    add_background_object(create_fdlabfloor2_3537(5824, 2688), 3);
    add_background_object(create_fdlabwall1_3524(5568, 3584), 3);
    add_background_object(create_fdlabwall2_3525(5696, 3584), 3);
    add_background_object(create_fdlabwall2_3525(5440, 3584), 3);
    add_background_object(create_fdlabwall2_3525(5568, 3456), 3);
    add_background_object(create_fdlabwall1_3524(5696, 3456), 3);
    add_background_object(create_fdlabwall1_3524(5568, 3328), 3);
    add_background_object(create_fdlabwall2_3525(5696, 3328), 3);
    add_background_object(create_fdlabwall2_3525(5568, 3200), 3);
    add_background_object(create_fdlabwall1_3524(5696, 3200), 3);
    add_background_object(create_fdlabwall1_3524(5440, 3456), 3);
    add_background_object(create_fdlabwall2_3525(5440, 3328), 3);
    add_background_object(create_fdlabwall1_3524(5440, 3200), 3);
    add_background_object(create_fdlabwall2_3525(5440, 1792), 3);
    add_background_object(create_fdlabwall1_3524(5440, 1664), 3);
    add_background_object(create_fdlabwall2_3525(5440, 1536), 3);
    add_background_object(create_fdlabwall1_3524(5440, 1408), 3);
    add_background_object(create_fdlabwall2_3525(5440, 1280), 3);
    add_background_object(create_fdlabwall1_3524(5568, 1280), 3);
    add_background_object(create_fdlabwall2_3525(5568, 1408), 3);
    add_background_object(create_fdlabwall1_3524(5568, 1536), 3);
    add_background_object(create_fdlabwall2_3525(5568, 1664), 3);
    add_background_object(create_fdlabwall1_3524(5696, 1664), 3);
    add_background_object(create_fdlabwall2_3525(5696, 1536), 3);
    add_background_object(create_fdlabwall1_3524(5696, 1408), 3);
    add_background_object(create_fdlabwall2_3525(5696, 1280), 3);
    add_background_object(create_fdlabwall1_3524(5824, 1280), 3);
    add_background_object(create_fdlabwall2_3525(5824, 1408), 3);
    add_background_object(create_fdlabwall1_3524(5824, 1536), 3);
    add_background_object(create_fdlabwall2_3525(5824, 1664), 3);
    add_background_object(create_fdlabwall1_3524(5952, 1664), 3);
    add_background_object(create_fdlabwall2_3525(5952, 1536), 3);
    add_background_object(create_fdlabwall1_3524(5952, 1408), 3);
    add_background_object(create_fdlabwall2_3525(5952, 1280), 3);
    add_background_object(create_fdlabfloor4_3526(5536, 2112), 3);
    add_background_object(create_fdlabfloor4_3526(5536, 2048), 3);
    add_background_object(create_fdlabfloor4_3526(5536, 1984), 3);
    add_background_object(create_fdlabfloor4_3526(5536, 1920), 3);
    add_background_object(create_fdlabfloor4_3526(5536, 1856), 3);
    add_background_object(create_fdlabfloor4_3526(5536, 1792), 3);
    add_background_object(create_fdlabfloor9_3540(5792, 2272), 3);
    add_background_object(create_fdlabfloor4_3526(5792, 2208), 3);
    add_background_object(create_fdlabfloor2_3537(5792, 2176), 3);
    add_background_object(create_fdlabfloor1_3530(5664, 2176), 3);
    add_background_object(create_fdlabfloor1_3530(5536, 2176), 3);
    add_background_object(create_fdlabfloor3_3543(5536, 1760), 3);
    add_background_object(create_fdlabfloor6_3529(5568, 1760), 3);
    add_background_object(create_fdlabfloor6_3529(5632, 1760), 3);
    add_background_object(create_fdlabfloor6_3529(5696, 1760), 3);
    add_background_object(create_fdlabfloor6_3529(5760, 1760), 3);
    add_background_object(create_fdlabfloor6_3529(5824, 1760), 3);
    add_background_object(create_fdlabfloor6_3529(5888, 1760), 3);
    add_background_object(create_fdlabfloor6_3529(5952, 1760), 3);
    add_background_object(create_fdlabfloor6_3529(6016, 1760), 3);
    add_background_object(create_fdlabfloor9_3540(6080, 1760), 3);
    add_background_object(create_fdlabfloor4_3526(6080, 1696), 3);
    add_background_object(create_fdlabfloor4_3526(6080, 1632), 3);
    add_background_object(create_fdlabfloor4_3526(6080, 1568), 3);
    add_background_object(create_fdlabfloor4_3526(6080, 1504), 3);
    add_background_object(create_fdlabfloor4_3526(6080, 1440), 3);
    add_background_object(create_fdlabfloor4_3526(6080, 1376), 3);
    add_background_object(create_fdlabfloor4_3526(6080, 1312), 3);
    add_background_object(create_fdlabfloor4_3526(6080, 1248), 3);
    add_background_object(create_fdlabfloor3_3543(6368, 2944), 3);
    add_background_object(create_fdlabfloor1_3530(6400, 2944), 3);
    add_background_object(create_fdlabfloor1_3530(6528, 2944), 3);
    add_background_object(create_fdlabfloor1_3530(6656, 2944), 3);
    add_background_object(create_fdlabfloor1_3530(6784, 2944), 3);
    add_background_object(create_fdlabfloor1_3530(6912, 2944), 3);
    add_background_object(create_fdlabfloor8_3533(7040, 2880), 3);
    add_background_object(create_fdlabfloor8_3533(7040, 2816), 3);
    add_background_object(create_fdlabfloor8_3533(7040, 2752), 3);
    add_background_object(create_fdlabfloor8_3533(7040, 2688), 3);
    add_background_object(create_fdlabfloor9_3540(7040, 2944), 3);
    add_background_object(create_fdlabfloor2_3537(7040, 2656), 3);
    add_background_object(create_fdlabfloor6_3529(6976, 2656), 3);
    add_background_object(create_fdlabfloor6_3529(6912, 2656), 3);
    add_background_object(create_fdlabfloor6_3529(6848, 2656), 3);
    add_background_object(create_fdlabfloor6_3529(6784, 2656), 3);
    add_background_object(create_fdlabfloor6_3529(6720, 2656), 3);
    add_background_object(create_fdlabfloor6_3529(6656, 2656), 3);
    add_background_object(create_fdlabfloor9_3540(6688, 2816), 3);
    add_background_object(create_fdlabfloor8_3533(6528, 2560), 3);
    add_background_object(create_fdlabfloor8_3533(6528, 2624), 3);
    add_background_object(create_fdlabfloor8_3533(6528, 2688), 3);
    add_background_object(create_fdlabfloor10_3535(6528, 2752), 3);
    add_background_object(create_fdlabfloor9_3540(6624, 2752), 3);
    add_background_object(create_fdlabfloor6_3529(6560, 2752), 3);
    add_background_object(create_fdlabfloor3_3543(6624, 2656), 3);
    add_background_object(create_fdlabfloor4_3526(6624, 2688), 3);
    add_background_object(create_fdlabfloor3_3543(6528, 2560), 3);
    add_background_object(create_fdlabfloor1_3530(6560, 2560), 3);
    add_background_object(create_fdlabfloor1_3530(6688, 2560), 3);
    add_background_object(create_fdlabfloor8_3533(6784, 2368), 3);
    add_background_object(create_fdlabfloor8_3533(6784, 2432), 3);
    add_background_object(create_fdlabfloor8_3533(6784, 2496), 3);
    add_background_object(create_fdlabfloor8_3533(6784, 2304), 3);
    add_background_object(create_fdlabfloor6_3529(6656, 2272), 3);
    add_background_object(create_fdlabfloor6_3529(6720, 2272), 3);
    add_background_object(create_fdlabfloor2_3537(6784, 2272), 3);
    add_background_object(create_fdlabwall2_3525(7040, 2048), 3);
    add_background_object(create_fdlabwall1_3524(7168, 2048), 3);
    add_background_object(create_fdlabwall2_3525(7168, 1920), 3);
    add_background_object(create_fdlabwall2_3525(7040, 1792), 3);
    add_background_object(create_fdlabwall1_3524(7168, 1792), 3);
    add_background_object(create_fdlabwall1_3524(6912, 1792), 3);
    add_background_object(create_fdlabwall2_3525(6784, 1792), 3);
    add_background_object(create_fdlabwall1_3524(6784, 1920), 3);
    add_background_object(create_fdlabwall2_3525(7168, 1664), 3);
    add_background_object(create_fdlabwall1_3524(7040, 1664), 3);
    add_background_object(create_fdlabwall2_3525(6912, 1664), 3);
    add_background_object(create_fdlabwall1_3524(6784, 1664), 3);
    add_background_object(create_fdlabwall2_3525(6656, 1664), 3);
    add_background_object(create_fdlabwall1_3524(6528, 1664), 3);
    add_background_object(create_fdlabwall2_3525(6400, 1664), 3);
    add_background_object(create_fdlabwall1_3524(6912, 1536), 3);
    add_background_object(create_fdlabwall2_3525(6784, 1536), 3);
    add_background_object(create_fdlabwall1_3524(6656, 1536), 3);
    add_background_object(create_fdlabwall2_3525(6528, 1536), 3);
    add_background_object(create_fdlabwall1_3524(6400, 1536), 3);
    add_background_object(create_fdlabwall2_3525(6912, 1408), 3);
    add_background_object(create_fdlabwall1_3524(6784, 1408), 3);
    add_background_object(create_fdlabwall2_3525(6656, 1408), 3);
    add_background_object(create_fdlabwall1_3524(6528, 1408), 3);
    add_background_object(create_fdlabwall2_3525(6400, 1408), 3);
    add_background_object(create_fdlabwall1_3524(6912, 1280), 3);
    add_background_object(create_fdlabwall2_3525(6784, 1280), 3);
    add_background_object(create_fdlabwall1_3524(6656, 1280), 3);
    add_background_object(create_fdlabwall2_3525(6528, 1280), 3);
    add_background_object(create_fdlabwall1_3524(6400, 1280), 3);
    add_background_object(create_fdlabfloor3_3543(7040, 2048), 3);
    add_background_object(create_fdlabfloor8_3533(7040, 2080), 3);
    add_background_object(create_fdlabfloor8_3533(7040, 2144), 3);
    add_background_object(create_fdlabfloor1_3530(7072, 2048), 3);
    add_background_object(create_fdlabfloor8_3533(7168, 1920), 3);
    add_background_object(create_fdlabfloor8_3533(7168, 1984), 3);
    add_background_object(create_fdlabfloor2_3537(7168, 1888), 3);
    add_background_object(create_fdlabfloor6_3529(7104, 1888), 3);
    add_background_object(create_fdlabfloor6_3529(7040, 1888), 3);
    add_background_object(create_fdlabfloor6_3529(6976, 1888), 3);
    add_background_object(create_fdlabfloor6_3529(6912, 1888), 3);
    add_background_object(create_fdlabfloor4_3526(6880, 1888), 3);
    add_background_object(create_fdlabfloor3_3543(6880, 1888), 3);
    add_background_object(create_fdlabfloor4_3526(6880, 1952), 3);
    add_background_object(create_fdlabfloor8_3533(6784, 1888), 3);
    add_background_object(create_fdlabfloor2_3537(6784, 1888), 3);
    add_background_object(create_fdlabfloor8_3533(6784, 1952), 3);
    add_background_object(create_fdlabfloor9_3540(6880, 2016), 3);
    add_background_object(create_fdlabfloor10_3535(6784, 2016), 3);
    add_background_object(create_fdlabfloor6_3529(6816, 2016), 3);
    add_background_object(create_fdlabfloor10_3535(6752, 1888), 3);
    add_background_object(create_fdlabfloor8_3533(6752, 1824), 3);
    add_background_object(create_fdlabfloor8_3533(6752, 1760), 3);
    add_background_object(create_fdlabfloor6_3529(6592, 1760), 3);
    add_background_object(create_fdlabfloor6_3529(6528, 1760), 3);
    add_background_object(create_fdlabfloor6_3529(6464, 1760), 3);
    add_background_object(create_fdlabfloor6_3529(6400, 1760), 3);
    add_background_object(create_fdlabfloor10_3535(6368, 1760), 3);
    add_background_object(create_fdlabfloor2_3537(6752, 1760), 3);
    add_background_object(create_fdventpipesquare_3582(6624, 1792), 3);
    add_background_object(create_fdlabfloor6_3529(6688, 1760), 3);
    add_background_object(create_fdlabfloor6_3529(6656, 1760), 3);
    add_background_object(create_fdventpipesquare_3582(6688, 1792), 3);
    add_background_object(create_fdlabfloor8_3533(6368, 1696), 3);
    add_background_object(create_fdlabfloor8_3533(6368, 1632), 3);
    add_background_object(create_fdlabfloor8_3533(6368, 1568), 3);
    add_background_object(create_fdlabfloor8_3533(6368, 1504), 3);
    add_background_object(create_fdlabfloor8_3533(6368, 1440), 3);
    add_background_object(create_fdlabfloor8_3533(6368, 1376), 3);
    add_background_object(create_fdlabfloor8_3533(6368, 1312), 3);
    add_background_object(create_fdlabfloor8_3533(6368, 1248), 3);
    add_background_object(create_fdlabfloor1_3530(6944, 2176), 3);
    add_background_object(create_fdlabfloor1_3530(6816, 2176), 3);
    add_background_object(create_fdlabfloor1_3530(6688, 2176), 3);
    add_background_object(create_fdlabfloor3_3543(6656, 2176), 3);
    add_background_object(create_fdlabfloor10_3535(6656, 2272), 3);
    add_background_object(create_fdlabfloor8_3533(6656, 2208), 3);
    add_background_object(create_fdlabfloor2_3537(6080, 2560), 3);
    add_background_object(create_fdlabfloor5_3538(6080, 2592), 3);
    add_background_object(create_fdlabfloor7_3539(6368, 2592), 3);
    add_background_object(create_fdlabfloor3_3543(6368, 2560), 3);
    add_background_object(create_fdlabfloor3_3543(6112, 4000), 3);
    add_background_object(create_fdlabfloor2_3537(6336, 4000), 3);
    add_background_object(create_fdlabfloor1_3530(6144, 4000), 3);
    add_background_object(create_fdlabfloor11_3528(6272, 4000), 3);
    add_background_object(create_fdcurve2_3550(5696, 2464), 3);
    add_background_object(create_fdcurve1_3548(5696, 2304), 3);
    add_background_object(create_fdlabfloor9_3540(5984, 2592), 3);
    add_background_object(create_fdlabfloor10_3535(5952, 2592), 3);
    add_background_object(create_fdlabfloor9_3540(6496, 2592), 3);
    add_background_object(create_fdlabfloor10_3535(6464, 2592), 3);
    add_background_object(create_fdlabfloor3_3543(6112, 2016), 3);
    add_background_object(create_fdlabfloor1_3530(6144, 2016), 3);
    add_background_object(create_fdlabfloor2_3537(6336, 2016), 3);
    add_background_object(create_fdlabfloor11_3528(6272, 2016), 3);
    add_background_object(create_fdcurve1_3548(5824, 4224), 3);
    add_background_object(create_fdcurve3_3547(6560, 4224), 3);
    add_background_object(create_fdlabwall1_3524(5440, 1152), 3);
    add_background_object(create_fdlabwall2_3525(5440, 1024), 3);
    add_background_object(create_fdlabwall1_3524(5440, 896), 3);
    add_background_object(create_fdlabwall2_3525(5440, 768), 3);
    add_background_object(create_fdlabwall1_3524(5568, 768), 3);
    add_background_object(create_fdlabwall2_3525(5568, 896), 3);
    add_background_object(create_fdlabwall1_3524(5568, 1024), 3);
    add_background_object(create_fdlabwall2_3525(5568, 1152), 3);
    add_background_object(create_fdlabwall1_3524(5696, 1152), 3);
    add_background_object(create_fdlabwall2_3525(5696, 1024), 3);
    add_background_object(create_fdlabwall1_3524(5696, 896), 3);
    add_background_object(create_fdlabwall2_3525(5696, 768), 3);
    add_background_object(create_fdlabwall1_3524(5824, 768), 3);
    add_background_object(create_fdlabwall2_3525(5824, 896), 3);
    add_background_object(create_fdlabwall1_3524(5824, 1024), 3);
    add_background_object(create_fdlabwall2_3525(5824, 1152), 3);
    add_background_object(create_fdlabwall1_3524(5952, 1152), 3);
    add_background_object(create_fdlabwall2_3525(5952, 1024), 3);
    add_background_object(create_fdlabwall1_3524(5952, 896), 3);
    add_background_object(create_fdlabwall2_3525(5952, 768), 3);
    add_background_object(create_fdlabwall1_3524(5440, 640), 3);
    add_background_object(create_fdlabwall2_3525(5440, 512), 3);
    add_background_object(create_fdlabwall1_3524(5440, 384), 3);
    add_background_object(create_fdlabwall2_3525(5440, 256), 3);
    add_background_object(create_fdlabwall1_3524(5568, 256), 3);
    add_background_object(create_fdlabwall2_3525(5568, 384), 3);
    add_background_object(create_fdlabwall1_3524(5568, 512), 3);
    add_background_object(create_fdlabwall2_3525(5568, 640), 3);
    add_background_object(create_fdlabwall1_3524(5696, 640), 3);
    add_background_object(create_fdlabwall2_3525(5696, 512), 3);
    add_background_object(create_fdlabwall1_3524(5696, 384), 3);
    add_background_object(create_fdlabwall2_3525(5696, 256), 3);
    add_background_object(create_fdlabwall1_3524(5824, 256), 3);
    add_background_object(create_fdlabwall2_3525(5824, 384), 3);
    add_background_object(create_fdlabwall1_3524(5824, 512), 3);
    add_background_object(create_fdlabwall2_3525(5824, 640), 3);
    add_background_object(create_fdlabwall1_3524(5952, 640), 3);
    add_background_object(create_fdlabwall2_3525(5952, 512), 3);
    add_background_object(create_fdlabwall1_3524(5952, 384), 3);
    add_background_object(create_fdlabwall2_3525(5952, 256), 3);
    add_background_object(create_fdlabwall1_3524(5440, 128), 3);
    add_background_object(create_fdlabwall2_3525(5440, 0), 3);
    add_background_object(create_fdlabwall1_3524(5568, 0), 3);
    add_background_object(create_fdlabwall2_3525(5568, 128), 3);
    add_background_object(create_fdlabwall1_3524(5696, 128), 3);
    add_background_object(create_fdlabwall2_3525(5696, 0), 3);
    add_background_object(create_fdlabwall1_3524(5824, 0), 3);
    add_background_object(create_fdlabwall2_3525(5824, 128), 3);
    add_background_object(create_fdlabwall1_3524(5952, 128), 3);
    add_background_object(create_fdlabwall2_3525(5952, 0), 3);
    add_background_object(create_fdlabwall2_3525(6912, 1152), 3);
    add_background_object(create_fdlabwall1_3524(6784, 1152), 3);
    add_background_object(create_fdlabwall2_3525(6656, 1152), 3);
    add_background_object(create_fdlabwall1_3524(6528, 1152), 3);
    add_background_object(create_fdlabwall2_3525(6400, 1152), 3);
    add_background_object(create_fdlabwall1_3524(6912, 1024), 3);
    add_background_object(create_fdlabwall2_3525(6784, 1024), 3);
    add_background_object(create_fdlabwall1_3524(6656, 1024), 3);
    add_background_object(create_fdlabwall2_3525(6528, 1024), 3);
    add_background_object(create_fdlabwall1_3524(6400, 1024), 3);
    add_background_object(create_fdlabwall2_3525(6912, 896), 3);
    add_background_object(create_fdlabwall1_3524(6784, 896), 3);
    add_background_object(create_fdlabwall2_3525(6656, 896), 3);
    add_background_object(create_fdlabwall1_3524(6528, 896), 3);
    add_background_object(create_fdlabwall2_3525(6400, 896), 3);
    add_background_object(create_fdlabwall1_3524(6912, 768), 3);
    add_background_object(create_fdlabwall2_3525(6784, 768), 3);
    add_background_object(create_fdlabwall1_3524(6656, 768), 3);
    add_background_object(create_fdlabwall2_3525(6528, 768), 3);
    add_background_object(create_fdlabwall1_3524(6400, 768), 3);
    add_background_object(create_fdlabwall2_3525(6912, 640), 3);
    add_background_object(create_fdlabwall1_3524(6784, 640), 3);
    add_background_object(create_fdlabwall2_3525(6656, 640), 3);
    add_background_object(create_fdlabwall1_3524(6528, 640), 3);
    add_background_object(create_fdlabwall2_3525(6400, 640), 3);
    add_background_object(create_fdlabwall1_3524(6912, 512), 3);
    add_background_object(create_fdlabwall2_3525(6784, 512), 3);
    add_background_object(create_fdlabwall1_3524(6656, 512), 3);
    add_background_object(create_fdlabwall2_3525(6528, 512), 3);
    add_background_object(create_fdlabwall1_3524(6400, 512), 3);
    add_background_object(create_fdlabwall2_3525(6912, 320), 3);
    add_background_object(create_fdlabwall1_3524(6784, 320), 3);
    add_background_object(create_fdlabwall2_3525(6656, 320), 3);
    add_background_object(create_fdlabwall1_3524(6528, 320), 3);
    add_background_object(create_fdlabwall2_3525(6400, 320), 3);
    add_background_object(create_fdlabwall1_3524(6912, -64), 3);
    add_background_object(create_fdlabwall2_3525(6784, -64), 3);
    add_background_object(create_fdlabwall1_3524(6656, -64), 3);
    add_background_object(create_fdlabwall2_3525(6528, -64), 3);
    add_background_object(create_fdlabwall1_3524(6400, -64), 3);
    add_background_object(create_fdlabfloor4_3526(6080, 1184), 3);
    add_background_object(create_fdlabfloor4_3526(6080, 1120), 3);
    add_background_object(create_fdlabfloor4_3526(6080, 1056), 3);
    add_background_object(create_fdlabfloor4_3526(6080, 992), 3);
    add_background_object(create_fdlabfloor4_3526(6080, 928), 3);
    add_background_object(create_fdlabfloor4_3526(6080, 864), 3);
    add_background_object(create_fdlabfloor4_3526(6080, 800), 3);
    add_background_object(create_fdlabfloor4_3526(6080, 736), 3);
    add_background_object(create_fdlabfloor4_3526(6080, 672), 3);
    add_background_object(create_fdlabfloor4_3526(6080, 608), 3);
    add_background_object(create_fdlabfloor8_3533(6368, 1184), 3);
    add_background_object(create_fdlabfloor8_3533(6368, 1120), 3);
    add_background_object(create_fdlabfloor8_3533(6368, 1056), 3);
    add_background_object(create_fdlabfloor8_3533(6368, 992), 3);
    add_background_object(create_fdlabfloor8_3533(6368, 928), 3);
    add_background_object(create_fdlabfloor8_3533(6368, 864), 3);
    add_background_object(create_fdlabfloor8_3533(6368, 800), 3);
    add_background_object(create_fdlabfloor8_3533(6368, 736), 3);
    add_background_object(create_fdlabfloor8_3533(6368, 672), 3);
    add_background_object(create_fdlabfloor8_3533(6368, 608), 3);
    add_background_object(create_fdlabfloor4_3526(6080, 544), 3);
    add_background_object(create_fdlabfloor4_3526(6080, 480), 3);
    add_background_object(create_fdlabfloor4_3526(6080, 416), 3);
    add_background_object(create_fdlabfloor4_3526(6080, 352), 3);
    add_background_object(create_fdlabfloor4_3526(6080, 288), 3);
    add_background_object(create_fdlabfloor4_3526(6080, 224), 3);
    add_background_object(create_fdlabfloor8_3533(6368, 544), 3);
    add_background_object(create_fdlabfloor8_3533(6368, 480), 3);
    add_background_object(create_fdlabfloor8_3533(6368, 416), 3);
    add_background_object(create_fdlabfloor8_3533(6368, 352), 3);
    add_background_object(create_fdlabfloor4_3526(6080, 160), 3);
    add_background_object(create_fdlabfloor4_3526(6080, 96), 3);
    add_background_object(create_fdlabfloor4_3526(6080, 32), 3);
    add_background_object(create_fdlabfloor4_3526(6080, -32), 3);
    add_background_object(create_fdlabfloor8_3533(6368, 0), 3);
    add_background_object(create_fdlabfloor8_3533(6368, -64), 3);
    add_background_object(create_fdlabwall3_3534(6400, 448), 3);
    add_background_object(create_fdlabwall3_3534(6528, 448), 3);
    add_background_object(create_fdlabwall3_3534(6656, 448), 3);
    add_background_object(create_fdlabwall3_3534(6784, 448), 3);
    add_background_object(create_fdlabwall3_3534(6912, 448), 3);
    add_background_object(create_fdlabfloor3_3543(6368, 288), 3);
    add_background_object(create_fdlabfloor1_3530(6400, 288), 3);
    add_background_object(create_fdlabfloor1_3530(6528, 288), 3);
    add_background_object(create_fdlabfloor1_3530(6656, 288), 3);
    add_background_object(create_fdlabfloor1_3530(6784, 288), 3);
    add_background_object(create_fdlabfloor1_3530(6912, 288), 3);
    add_background_object(create_fdlabfloor10_3535(6368, 64), 3);
    add_background_object(create_fdlabfloor6_3529(6400, 64), 3);
    add_background_object(create_fdlabfloor6_3529(6464, 64), 3);
    add_background_object(create_fdlabfloor6_3529(6528, 64), 3);
    add_background_object(create_fdlabfloor6_3529(6592, 64), 3);
    add_background_object(create_fdlabfloor6_3529(6656, 64), 3);
    add_background_object(create_fdlabfloor6_3529(6720, 64), 3);
    add_background_object(create_fdlabfloor6_3529(6784, 64), 3);
    add_background_object(create_fdlabfloor6_3529(6848, 64), 3);
    add_background_object(create_fdlabfloor6_3529(6912, 64), 3);
    add_background_object(create_fdlabfloor6_3529(6976, 64), 3);
    add_background_object(create_fdlabback3_3503(6144, 0), 3);
    add_background_object(create_fdlabback3_3503(6208, 0), 3);
    add_background_object(create_fdlabback3_3503(6272, 0), 3);
    add_background_object(create_fdlabfloor9_3540(7008, 64), 3);
    add_background_object(create_fdlabfloor4_3526(7008, 0), 3);
    add_background_object(create_fdlabfloor4_3526(7008, -64), 3);
    add_background_object(create_fdlabfloor2_3537(7296, 288), 3);
    add_background_object(create_fdlabfloor4_3526(7296, 384), 3);
    add_background_object(create_fdlabfloor4_3526(7296, 320), 3);
    add_background_object(create_fdlabfloor4_3526(7296, 512), 3);
    add_background_object(create_fdlabfloor4_3526(7296, 448), 3);
    add_background_object(create_fdlabfloor4_3526(7296, 640), 3);
    add_background_object(create_fdlabfloor4_3526(7296, 576), 3);
    add_background_object(create_fdlabfloor4_3526(7296, 768), 3);
    add_background_object(create_fdlabfloor4_3526(7296, 704), 3);
    add_background_object(create_fdlabwall1_3524(7168, 1536), 3);
    add_background_object(create_fdlabwall2_3525(7040, 1536), 3);
    add_background_object(create_fdlabwall2_3525(7168, 1408), 3);
    add_background_object(create_fdlabwall1_3524(7040, 1408), 3);
    add_background_object(create_fdlabwall1_3524(7168, 1280), 3);
    add_background_object(create_fdlabwall2_3525(7040, 1280), 3);
    add_background_object(create_fdlabwall2_3525(7168, 1152), 3);
    add_background_object(create_fdlabwall1_3524(7040, 1152), 3);
    add_background_object(create_fdlabwall1_3524(7168, 1024), 3);
    add_background_object(create_fdlabwall2_3525(7040, 1024), 3);
    add_background_object(create_fdlabwall2_3525(7168, 896), 3);
    add_background_object(create_fdlabwall1_3524(7040, 896), 3);
    add_background_object(create_fdlabwall1_3524(7168, 768), 3);
    add_background_object(create_fdlabwall2_3525(7040, 768), 3);
    add_background_object(create_fdlabwall2_3525(7168, 640), 3);
    add_background_object(create_fdlabwall1_3524(7040, 640), 3);
    add_background_object(create_fdlabwall1_3524(7168, 512), 3);
    add_background_object(create_fdlabwall2_3525(7040, 512), 3);
    add_background_object(create_fdlabwall2_3525(7168, 320), 3);
    add_background_object(create_fdlabwall1_3524(7040, 320), 3);
    add_background_object(create_fdlabwall3_3534(7040, 448), 3);
    add_background_object(create_fdlabwall3_3534(7168, 448), 3);
    add_background_object(create_fdlabfloor1_3530(7040, 288), 3);
    add_background_object(create_fdlabfloor1_3530(7168, 288), 3);
    add_background_object(create_fdlabfloor4_3526(7296, 896), 3);
    add_background_object(create_fdlabfloor4_3526(7296, 832), 3);
    add_background_object(create_fdlabfloor4_3526(7296, 1024), 3);
    add_background_object(create_fdlabfloor4_3526(7296, 960), 3);
    add_background_object(create_fdlabfloor4_3526(7296, 1152), 3);
    add_background_object(create_fdlabfloor4_3526(7296, 1088), 3);
    add_background_object(create_fdlabfloor4_3526(7296, 1280), 3);
    add_background_object(create_fdlabfloor4_3526(7296, 1216), 3);
    add_background_object(create_fdlabfloor4_3526(7296, 1408), 3);
    add_background_object(create_fdlabfloor4_3526(7296, 1344), 3);
    add_background_object(create_fdlabfloor4_3526(7296, 1536), 3);
    add_background_object(create_fdlabfloor4_3526(7296, 1472), 3);
    add_background_object(create_fdlabfloor4_3526(7296, 1664), 3);
    add_background_object(create_fdlabfloor4_3526(7296, 1600), 3);
    add_background_object(create_fdlabfloor4_3526(7296, 1792), 3);
    add_background_object(create_fdlabfloor4_3526(7296, 1728), 3);
    add_background_object(create_fdlabfloor4_3526(7296, 1920), 3);
    add_background_object(create_fdlabfloor4_3526(7296, 1856), 3);
    add_background_object(create_fdlabfloor4_3526(7296, 2048), 3);
    add_background_object(create_fdlabfloor4_3526(7296, 1984), 3);
    add_background_object(create_fdlabfloor4_3526(7296, 2176), 3);
    add_background_object(create_fdlabfloor4_3526(7296, 2112), 3);
    add_background_object(create_fdlabfloor4_3526(7296, 2304), 3);
    add_background_object(create_fdlabfloor4_3526(7296, 2240), 3);
    add_background_object(create_fdlabfloor4_3526(7296, 2432), 3);
    add_background_object(create_fdlabfloor4_3526(7296, 2368), 3);
    add_background_object(create_fdlabfloor4_3526(7296, 2560), 3);
    add_background_object(create_fdlabfloor4_3526(7296, 2496), 3);
    add_background_object(create_fdlabfloor4_3526(7296, 2688), 3);
    add_background_object(create_fdlabfloor4_3526(7296, 2624), 3);
    add_background_object(create_fdlabfloor4_3526(7296, 2816), 3);
    add_background_object(create_fdlabfloor4_3526(7296, 2752), 3);
    add_background_object(create_fdlabfloor4_3526(7296, 2944), 3);
    add_background_object(create_fdlabfloor4_3526(7296, 2880), 3);
    add_background_object(create_fdlabfloor4_3526(7296, 3008), 3);
    add_background_object(create_fdlabfloor4_3526(7296, 3136), 3);
    add_background_object(create_fdlabfloor4_3526(7296, 3072), 3);
    add_background_object(create_fdlabwall2_3525(7040, 3584), 3);
    add_background_object(create_fdlabwall1_3524(7040, 3456), 3);
    add_background_object(create_fdlabwall1_3524(7168, 3584), 3);
    add_background_object(create_fdlabwall2_3525(7168, 3456), 3);
    add_background_object(create_fdlabwall2_3525(7040, 3328), 3);
    add_background_object(create_fdlabwall1_3524(7040, 3200), 3);
    add_background_object(create_fdlabwall1_3524(7168, 3328), 3);
    add_background_object(create_fdlabwall2_3525(7168, 3200), 3);
    add_background_object(create_fdlabwall1_3524(6784, 3456), 3);
    add_background_object(create_fdlabwall2_3525(6912, 3456), 3);
    add_background_object(create_fdlabwall2_3525(6784, 3328), 3);
    add_background_object(create_fdlabwall1_3524(6784, 3200), 3);
    add_background_object(create_fdlabwall1_3524(6912, 3328), 3);
    add_background_object(create_fdlabwall2_3525(6912, 3200), 3);
    add_background_object(create_fdlabwall2_3525(6656, 3200), 3);
    add_background_object(create_fdlabwall1_3524(6656, 3328), 3);
    add_background_object(create_fdlabwall2_3525(6656, 3456), 3);
    add_background_object(create_fdlabfloor4_3526(7296, 3200), 3);
    add_background_object(create_fdlabfloor4_3526(7296, 3328), 3);
    add_background_object(create_fdlabfloor4_3526(7296, 3264), 3);
    add_background_object(create_fdlabfloor4_3526(7296, 3456), 3);
    add_background_object(create_fdlabfloor4_3526(7296, 3392), 3);
    add_background_object(create_fdlabfloor4_3526(7296, 3584), 3);
    add_background_object(create_fdlabfloor4_3526(7296, 3520), 3);
    add_background_object(create_fdlabfloor4_3526(7296, 3712), 3);
    add_background_object(create_fdlabfloor4_3526(7296, 3648), 3);
    add_background_object(create_fdlabfloor4_3526(7296, 3776), 3);
    add_background_object(create_fdlabfloor4_3526(7296, 3904), 3);
    add_background_object(create_fdlabfloor4_3526(7296, 3840), 3);
    add_background_object(create_fdlabwall2_3525(7040, 3840), 3);
    add_background_object(create_fdlabwall1_3524(7040, 3712), 3);
    add_background_object(create_fdlabwall1_3524(7168, 3840), 3);
    add_background_object(create_fdlabwall2_3525(7168, 3712), 3);
    add_background_object(create_fdlabfloor4_3526(7296, 3968), 3);
    add_background_object(create_fdlabfloor4_3526(7296, 4032), 3);
    add_background_object(create_fdlabfloor4_3526(7296, 4160), 3);
    add_background_object(create_fdlabfloor4_3526(7296, 4096), 3);
    add_background_object(create_fdlabwall2_3525(7040, 4096), 3);
    add_background_object(create_fdlabwall1_3524(7040, 3968), 3);
    add_background_object(create_fdlabwall1_3524(7168, 4096), 3);
    add_background_object(create_fdlabwall2_3525(7168, 3968), 3);
    add_background_object(create_fdlabfloor4_3526(7296, 4224), 3);
    add_background_object(create_fdlabfloor4_3526(7296, 4288), 3);
    add_background_object(create_fdlabfloor4_3526(7296, 4416), 3);
    add_background_object(create_fdlabfloor4_3526(7296, 4352), 3);
    add_background_object(create_fdlabwall2_3525(7040, 4352), 3);
    add_background_object(create_fdlabwall1_3524(7040, 4224), 3);
    add_background_object(create_fdlabwall1_3524(7168, 4352), 3);
    add_background_object(create_fdlabwall2_3525(7168, 4224), 3);
    add_background_object(create_fdlabfloor4_3526(7296, 4480), 3);
    add_background_object(create_fdlabfloor4_3526(7296, 4544), 3);
    add_background_object(create_fdlabwall2_3525(7040, 4608), 3);
    add_background_object(create_fdlabwall1_3524(7040, 4480), 3);
    add_background_object(create_fdlabwall2_3525(7168, 4480), 3);
    add_background_object(create_fdlabfloor8_3533(7840, 320), 3);
    add_background_object(create_fdlabwall1_3524(7872, 512), 3);
    add_background_object(create_fdlabwall2_3525(7872, 320), 3);
    add_background_object(create_fdlabwall3_3534(7872, 448), 3);
    add_background_object(create_fdlabfloor3_3543(7840, 224), 3);
    add_background_object(create_fdlabfloor1_3530(7872, 224), 3);
    add_background_object(create_fdlabfloor8_3533(7840, 384), 3);
    add_background_object(create_fdlabfloor8_3533(7840, 448), 3);
    add_background_object(create_fdlabfloor8_3533(7840, 512), 3);
    add_background_object(create_fdlabfloor8_3533(7840, 576), 3);
    add_background_object(create_fdlabwall2_3525(7872, 640), 3);
    add_background_object(create_fdlabwall1_3524(7872, 768), 3);
    add_background_object(create_fdlabfloor8_3533(7840, 640), 3);
    add_background_object(create_fdlabfloor8_3533(7840, 704), 3);
    add_background_object(create_fdlabfloor8_3533(7840, 768), 3);
    add_background_object(create_fdlabfloor8_3533(7840, 832), 3);
    add_background_object(create_fdlabwall2_3525(7872, 896), 3);
    add_background_object(create_fdlabwall1_3524(7872, 1024), 3);
    add_background_object(create_fdlabfloor8_3533(7840, 896), 3);
    add_background_object(create_fdlabfloor8_3533(7840, 960), 3);
    add_background_object(create_fdlabfloor8_3533(7840, 1024), 3);
    add_background_object(create_fdlabfloor8_3533(7840, 1088), 3);
    add_background_object(create_fdlabwall2_3525(7872, 1152), 3);
    add_background_object(create_fdlabwall1_3524(7872, 1280), 3);
    add_background_object(create_fdlabfloor8_3533(7840, 1152), 3);
    add_background_object(create_fdlabfloor8_3533(7840, 1216), 3);
    add_background_object(create_fdlabfloor8_3533(7840, 1280), 3);
    add_background_object(create_fdlabfloor8_3533(7840, 1344), 3);
    add_background_object(create_fdlabwall2_3525(7872, 1408), 3);
    add_background_object(create_fdlabwall1_3524(7872, 1536), 3);
    add_background_object(create_fdlabfloor8_3533(7840, 1408), 3);
    add_background_object(create_fdlabfloor8_3533(7840, 1472), 3);
    add_background_object(create_fdlabfloor8_3533(7840, 1536), 3);
    add_background_object(create_fdlabfloor8_3533(7840, 1600), 3);
    add_background_object(create_fdlabwall2_3525(7872, 1664), 3);
    add_background_object(create_fdlabwall1_3524(7872, 1792), 3);
    add_background_object(create_fdlabfloor8_3533(7840, 1664), 3);
    add_background_object(create_fdlabfloor8_3533(7840, 1728), 3);
    add_background_object(create_fdlabfloor8_3533(7840, 1792), 3);
    add_background_object(create_fdlabfloor8_3533(7840, 1856), 3);
    add_background_object(create_fdlabwall2_3525(7872, 1920), 3);
    add_background_object(create_fdlabwall1_3524(7872, 2048), 3);
    add_background_object(create_fdlabfloor8_3533(7840, 1920), 3);
    add_background_object(create_fdlabfloor8_3533(7840, 1984), 3);
    add_background_object(create_fdlabfloor8_3533(7840, 2048), 3);
    add_background_object(create_fdlabfloor8_3533(7840, 2112), 3);
    add_background_object(create_fdlabwall2_3525(7872, 2176), 3);
    add_background_object(create_fdlabwall1_3524(7872, 2304), 3);
    add_background_object(create_fdlabfloor8_3533(7840, 2176), 3);
    add_background_object(create_fdlabfloor8_3533(7840, 2240), 3);
    add_background_object(create_fdlabfloor8_3533(7840, 2304), 3);
    add_background_object(create_fdlabfloor8_3533(7840, 2368), 3);
    add_background_object(create_fdlabwall2_3525(7872, 2432), 3);
    add_background_object(create_fdlabwall1_3524(7872, 2560), 3);
    add_background_object(create_fdlabfloor8_3533(7840, 2432), 3);
    add_background_object(create_fdlabfloor8_3533(7840, 2496), 3);
    add_background_object(create_fdlabfloor8_3533(7840, 2560), 3);
    add_background_object(create_fdlabfloor8_3533(7840, 2624), 3);
    add_background_object(create_fdlabwall2_3525(7872, 2688), 3);
    add_background_object(create_fdlabwall1_3524(7872, 2816), 3);
    add_background_object(create_fdlabfloor8_3533(7840, 2688), 3);
    add_background_object(create_fdlabfloor8_3533(7840, 2752), 3);
    add_background_object(create_fdlabfloor8_3533(7840, 2816), 3);
    add_background_object(create_fdlabfloor8_3533(7840, 2880), 3);
    add_background_object(create_fdlabwall2_3525(7872, 2944), 3);
    add_background_object(create_fdlabwall1_3524(7872, 3072), 3);
    add_background_object(create_fdlabfloor8_3533(7840, 2944), 3);
    add_background_object(create_fdlabfloor8_3533(7840, 3008), 3);
    add_background_object(create_fdlabfloor8_3533(7840, 3072), 3);
    add_background_object(create_fdlabfloor8_3533(7840, 3136), 3);
    add_background_object(create_fdlabwall2_3525(7872, 3200), 3);
    add_background_object(create_fdlabwall1_3524(7872, 3328), 3);
    add_background_object(create_fdlabfloor8_3533(7840, 3200), 3);
    add_background_object(create_fdlabfloor8_3533(7840, 3264), 3);
    add_background_object(create_fdlabfloor8_3533(7840, 3328), 3);
    add_background_object(create_fdlabfloor8_3533(7840, 3392), 3);
    add_background_object(create_fdlabwall2_3525(7872, 3456), 3);
    add_background_object(create_fdlabwall1_3524(7872, 3584), 3);
    add_background_object(create_fdlabfloor8_3533(7840, 3456), 3);
    add_background_object(create_fdlabfloor8_3533(7840, 3520), 3);
    add_background_object(create_fdlabfloor8_3533(7840, 3584), 3);
    add_background_object(create_fdlabfloor8_3533(7840, 3648), 3);
    add_background_object(create_fdlabwall2_3525(7872, 3712), 3);
    add_background_object(create_fdlabwall1_3524(7872, 3840), 3);
    add_background_object(create_fdlabfloor8_3533(7840, 3712), 3);
    add_background_object(create_fdlabfloor8_3533(7840, 3776), 3);
    add_background_object(create_fdlabfloor8_3533(7840, 3840), 3);
    add_background_object(create_fdlabfloor8_3533(7840, 3904), 3);
    add_background_object(create_fdlabwall2_3525(7872, 3968), 3);
    add_background_object(create_fdlabwall1_3524(7872, 4096), 3);
    add_background_object(create_fdlabfloor8_3533(7840, 3968), 3);
    add_background_object(create_fdlabfloor8_3533(7840, 4032), 3);
    add_background_object(create_fdlabfloor8_3533(7840, 4096), 3);
    add_background_object(create_fdlabfloor8_3533(7840, 4160), 3);
    add_background_object(create_fdlabwall2_3525(7872, 4224), 3);
    add_background_object(create_fdlabwall1_3524(7872, 4352), 3);
    add_background_object(create_fdlabfloor8_3533(7840, 4224), 3);
    add_background_object(create_fdlabfloor8_3533(7840, 4288), 3);
    add_background_object(create_fdlabfloor8_3533(7840, 4352), 3);
    add_background_object(create_fdlabfloor8_3533(7840, 4416), 3);
    add_background_object(create_fdlabwall2_3525(7872, 4480), 3);
    add_background_object(create_fdlabfloor8_3533(7840, 4480), 3);
    add_background_object(create_fdlabfloor8_3533(7840, 4544), 3);
    add_background_object(create_fdlabwall2_3525(8256, 768), 3);
    add_background_object(create_fdlabwall1_3524(8256, 896), 3);
    add_background_object(create_fdlabwall2_3525(8256, 1024), 3);
    add_background_object(create_fdlabwall1_3524(8256, 1152), 3);
    add_background_object(create_fdlabwall2_3525(8256, 1280), 3);
    add_background_object(create_fdlabwall1_3524(8256, 1408), 3);
    add_background_object(create_fdlabwall2_3525(8256, 1536), 3);
    add_background_object(create_fdlabwall1_3524(8256, 1664), 3);
    add_background_object(create_fdlabwall2_3525(8256, 1792), 3);
    add_background_object(create_fdlabwall1_3524(8256, 1920), 3);
    add_background_object(create_fdlabwall2_3525(8256, 2048), 3);
    add_background_object(create_fdlabwall1_3524(8256, 2176), 3);
    add_background_object(create_fdlabwall2_3525(8256, 2304), 3);
    add_background_object(create_fdlabwall1_3524(8256, 2432), 3);
    add_background_object(create_fdlabwall2_3525(8256, 2560), 3);
    add_background_object(create_fdlabwall1_3524(8256, 2688), 3);
    add_background_object(create_fdlabwall2_3525(8256, 2816), 3);
    add_background_object(create_fdlabwall1_3524(8256, 2944), 3);
    add_background_object(create_fdlabwall2_3525(8256, 3072), 3);
    add_background_object(create_fdlabwall1_3524(8256, 3200), 3);
    add_background_object(create_fdlabwall2_3525(8256, 3328), 3);
    add_background_object(create_fdlabwall1_3524(8256, 3456), 3);
    add_background_object(create_fdlabwall2_3525(8256, 3584), 3);
    add_background_object(create_fdlabwall1_3524(8256, 3712), 3);
    add_background_object(create_fdlabwall2_3525(8256, 3840), 3);
    add_background_object(create_fdlabwall1_3524(8256, 3968), 3);
    add_background_object(create_fdlabwall2_3525(8256, 4096), 3);
    add_background_object(create_fdlabwall1_3524(8256, 4224), 3);
    add_background_object(create_fdlabwall2_3525(8256, 4352), 3);
    add_background_object(create_fdlabwall1_3524(8256, 4480), 3);
    add_background_object(create_fdlabwall2_3525(8256, 4608), 3);
    add_background_object(create_fdlabwall1_3524(8256, 640), 3);
    add_background_object(create_fdlabwall2_3525(8256, 512), 3);
    add_background_object(create_fdlabwall3_3534(8256, 448), 3);
    add_background_object(create_fdlabwall1_3524(8256, 320), 3);
    add_background_object(create_fdlabwall7_3579(7168, 4608), 3);
    add_background_object(create_fdlabwall6_3551(7872, 4608), 3);
    add_background_object(create_fdlabfloor16_3545(7232, 4608), 3);
    add_background_object(create_fdlabfloor16_3545(7168, 4672), 3);
    add_background_object(create_fdlabfloor5_3538(7296, 4608), 3);
    add_background_object(create_fdlabfloor7_3539(7840, 4608), 3);
    add_background_object(create_fdlabfloor15_3544(7872, 4608), 3);
    add_background_object(create_fdlabfloor15_3544(7936, 4672), 3);
    add_background_object(create_fdlabfloor6_3529(8256, 4736), 3);
    add_background_object(create_fdlabfloor6_3529(8320, 4736), 3);
    add_background_object(create_fdlabfloor6_3529(7040, 4736), 3);
    add_background_object(create_fdlabfloor6_3529(7104, 4736), 3);
    add_background_object(create_fdlabfloor6_3529(6912, 4736), 3);
    add_background_object(create_fdlabfloor6_3529(6976, 4736), 3);
    add_background_object(create_fdlabfloor6_3529(6784, 4736), 3);
    add_background_object(create_fdlabfloor6_3529(6848, 4736), 3);
    add_background_object(create_fdlabfloor4_3526(6784, 5696), 3);
    add_background_object(create_fdlabfloor4_3526(6784, 5760), 3);
    add_background_object(create_fdlabfloor4_3526(6784, 5824), 3);
    add_background_object(create_fdlabfloor4_3526(6784, 5504), 3);
    add_background_object(create_fdlabfloor4_3526(6784, 5568), 3);
    add_background_object(create_fdlabfloor4_3526(6784, 5632), 3);
    add_background_object(create_fdlabfloor4_3526(6784, 5312), 3);
    add_background_object(create_fdlabfloor4_3526(6784, 5376), 3);
    add_background_object(create_fdlabfloor4_3526(6784, 5440), 3);
    add_background_object(create_fdlabfloor4_3526(6784, 5120), 3);
    add_background_object(create_fdlabfloor4_3526(6784, 5184), 3);
    add_background_object(create_fdlabfloor4_3526(6784, 5248), 3);
    add_background_object(create_fdlabfloor4_3526(6784, 4928), 3);
    add_background_object(create_fdlabfloor4_3526(6784, 4992), 3);
    add_background_object(create_fdlabfloor4_3526(6784, 5056), 3);
    add_background_object(create_fdlabfloor4_3526(6784, 4864), 3);
    add_background_object(create_fdlabfloor4_3526(6784, 4800), 3);
    add_background_object(create_fdlabfloor4_3526(6784, 4736), 3);
    add_background_object(create_fdlabfloor3_3543(6784, 4736), 3);
    add_background_object(create_fdlabwall2_3525(8384, 4768), 3);
    add_background_object(create_fdlabwall2_3525(8384, 4896), 3);
    add_background_object(create_fdlabwall2_3525(8384, 5024), 3);
    add_background_object(create_fdlabwall2_3525(8384, 5152), 3);
    add_background_object(create_fdlabwall2_3525(8384, 5280), 3);
    add_background_object(create_fdlabwall2_3525(8384, 5408), 3);
    add_background_object(create_fdlabwall2_3525(8384, 5536), 3);
    add_background_object(create_fdlabwall2_3525(8384, 5664), 3);
    add_background_object(create_fdlabwall2_3525(8384, 5792), 3);
    add_background_object(create_fdlabfloor6_3529(8128, 4736), 3);
    add_background_object(create_fdlabfloor6_3529(8192, 4736), 3);
    add_background_object(create_fdlabfloor6_3529(8000, 4736), 3);
    add_background_object(create_fdlabfloor6_3529(8064, 4736), 3);
    add_background_object(create_fdlabwall2_3525(8000, 768), 3);
    add_background_object(create_fdlabwall1_3524(8000, 896), 3);
    add_background_object(create_fdlabwall2_3525(8000, 1024), 3);
    add_background_object(create_fdlabwall1_3524(8000, 1152), 3);
    add_background_object(create_fdlabwall2_3525(8000, 1280), 3);
    add_background_object(create_fdlabwall1_3524(8000, 1408), 3);
    add_background_object(create_fdlabwall2_3525(8000, 1536), 3);
    add_background_object(create_fdlabwall1_3524(8000, 1664), 3);
    add_background_object(create_fdlabwall2_3525(8000, 1792), 3);
    add_background_object(create_fdlabwall1_3524(8000, 1920), 3);
    add_background_object(create_fdlabwall2_3525(8000, 2048), 3);
    add_background_object(create_fdlabwall1_3524(8000, 2176), 3);
    add_background_object(create_fdlabwall2_3525(8000, 2304), 3);
    add_background_object(create_fdlabwall1_3524(8000, 2432), 3);
    add_background_object(create_fdlabwall2_3525(8000, 2560), 3);
    add_background_object(create_fdlabwall1_3524(8000, 2688), 3);
    add_background_object(create_fdlabwall2_3525(8000, 2816), 3);
    add_background_object(create_fdlabwall1_3524(8000, 2944), 3);
    add_background_object(create_fdlabwall2_3525(8000, 3072), 3);
    add_background_object(create_fdlabwall1_3524(8000, 3200), 3);
    add_background_object(create_fdlabwall2_3525(8000, 3328), 3);
    add_background_object(create_fdlabwall1_3524(8000, 3456), 3);
    add_background_object(create_fdlabwall2_3525(8000, 3584), 3);
    add_background_object(create_fdlabwall1_3524(8000, 3712), 3);
    add_background_object(create_fdlabwall2_3525(8000, 3840), 3);
    add_background_object(create_fdlabwall1_3524(8000, 3968), 3);
    add_background_object(create_fdlabwall2_3525(8000, 4096), 3);
    add_background_object(create_fdlabwall1_3524(8000, 4224), 3);
    add_background_object(create_fdlabwall2_3525(8000, 4352), 3);
    add_background_object(create_fdlabwall1_3524(8000, 4480), 3);
    add_background_object(create_fdlabwall2_3525(8000, 4608), 3);
    add_background_object(create_fdlabwall1_3524(8000, 640), 3);
    add_background_object(create_fdlabwall2_3525(8000, 512), 3);
    add_background_object(create_fdlabwall3_3534(8000, 448), 3);
    add_background_object(create_fdlabwall1_3524(8000, 320), 3);
    add_background_object(create_fdlabwall2_3525(8128, 640), 3);
    add_background_object(create_fdlabwall1_3524(8128, 768), 3);
    add_background_object(create_fdlabwall2_3525(8128, 896), 3);
    add_background_object(create_fdlabwall1_3524(8128, 1024), 3);
    add_background_object(create_fdlabwall2_3525(8128, 1152), 3);
    add_background_object(create_fdlabwall1_3524(8128, 1280), 3);
    add_background_object(create_fdlabwall2_3525(8128, 1408), 3);
    add_background_object(create_fdlabwall1_3524(8128, 1536), 3);
    add_background_object(create_fdlabwall2_3525(8128, 1664), 3);
    add_background_object(create_fdlabwall1_3524(8128, 1792), 3);
    add_background_object(create_fdlabwall2_3525(8128, 1920), 3);
    add_background_object(create_fdlabwall1_3524(8128, 2048), 3);
    add_background_object(create_fdlabwall2_3525(8128, 2176), 3);
    add_background_object(create_fdlabwall1_3524(8128, 2304), 3);
    add_background_object(create_fdlabwall2_3525(8128, 2432), 3);
    add_background_object(create_fdlabwall1_3524(8128, 2560), 3);
    add_background_object(create_fdlabwall2_3525(8128, 2688), 3);
    add_background_object(create_fdlabwall1_3524(8128, 2816), 3);
    add_background_object(create_fdlabwall2_3525(8128, 2944), 3);
    add_background_object(create_fdlabwall1_3524(8128, 3072), 3);
    add_background_object(create_fdlabwall2_3525(8128, 3200), 3);
    add_background_object(create_fdlabwall1_3524(8128, 3328), 3);
    add_background_object(create_fdlabwall2_3525(8128, 3456), 3);
    add_background_object(create_fdlabwall1_3524(8128, 3584), 3);
    add_background_object(create_fdlabwall2_3525(8128, 3712), 3);
    add_background_object(create_fdlabwall1_3524(8128, 3840), 3);
    add_background_object(create_fdlabwall2_3525(8128, 3968), 3);
    add_background_object(create_fdlabwall1_3524(8128, 4096), 3);
    add_background_object(create_fdlabwall2_3525(8128, 4224), 3);
    add_background_object(create_fdlabwall1_3524(8128, 4352), 3);
    add_background_object(create_fdlabwall2_3525(8128, 4480), 3);
    add_background_object(create_fdlabwall1_3524(8128, 512), 3);
    add_background_object(create_fdlabwall2_3525(8128, 384), 3);
    add_background_object(create_fdlabwall3_3534(8000, 256), 3);
    add_background_object(create_fdlabwall1_3524(8128, 4608), 3);
    add_background_object(create_fdlabfloor1_3530(8000, 224), 3);
    add_background_object(create_fdlabfloor2_3537(8352, 4736), 3);
    add_background_object(create_fdlabfloor8_3533(8352, 4768), 3);
    add_background_object(create_fdlabfloor8_3533(8352, 4832), 3);
    add_background_object(create_fdlabfloor8_3533(8352, 4896), 3);
    add_background_object(create_fdlabfloor8_3533(8352, 4960), 3);
    add_background_object(create_fdlabfloor8_3533(8352, 5024), 3);
    add_background_object(create_fdlabfloor8_3533(8352, 5088), 3);
    add_background_object(create_fdlabfloor8_3533(8352, 5152), 3);
    add_background_object(create_fdlabfloor8_3533(8352, 5216), 3);
    add_background_object(create_fdlabfloor8_3533(8352, 5280), 3);
    add_background_object(create_fdlabfloor8_3533(8352, 5344), 3);
    add_background_object(create_fdlabfloor8_3533(8352, 5408), 3);
    add_background_object(create_fdlabfloor8_3533(8352, 5472), 3);
    add_background_object(create_fdlabfloor8_3533(8352, 5536), 3);
    add_background_object(create_fdlabfloor8_3533(8352, 5600), 3);
    add_background_object(create_fdlabfloor8_3533(8352, 5664), 3);
    add_background_object(create_fdlabfloor8_3533(8352, 5728), 3);
    add_background_object(create_fdlabfloor8_3533(8352, 5792), 3);
    add_background_object(create_fdlabfloor8_3533(8352, 5856), 3);
    add_background_object(create_fdlabfloor8_3533(7840, 256), 3);
    add_background_object(create_fdlabwall3_3534(7872, 256), 3);
    add_background_object(create_fdlabwall1_3524(8128, 256), 3);
    add_background_object(create_fdlabwall2_3525(8256, 192), 3);
    add_background_object(create_fdlabwall1_3524(8256, 64), 3);
    add_background_object(create_fdlabwall2_3525(8256, -64), 3);
    add_background_object(create_fdlabfloor8_3533(8224, 0), 3);
    add_background_object(create_fdlabfloor8_3533(8224, -64), 3);
    add_background_object(create_fdlabfloor8_3533(8224, 128), 3);
    add_background_object(create_fdlabfloor8_3533(8224, 64), 3);
    add_background_object(create_fdlabfloor8_3533(8224, 192), 3);
    add_background_object(create_fdlabfloor1_3530(8128, 224), 3);
    add_background_object(create_fdlabfloor6_3529(6208, 2336), 3);
    add_background_object(create_fdlabfloor3_3543(6176, 2304), 3);
    add_background_object(create_fdlabfloor2_3537(6272, 2304), 3);
    add_background_object(create_fdlabfloor9_3540(6272, 2336), 3);
    add_background_object(create_fdlabfloor10_3535(6176, 2336), 3);
    add_background_object(create_fdlabfloor11_3528(6208, 2304), 3);
    add_background_object(create_fdlabfloor6_3529(6208, 2080), 3);
    add_background_object(create_fdlabfloor3_3543(6176, 2048), 3);
    add_background_object(create_fdlabfloor2_3537(6272, 2048), 3);
    add_background_object(create_fdlabfloor9_3540(6272, 2080), 3);
    add_background_object(create_fdlabfloor10_3535(6176, 2080), 3);
    add_background_object(create_fdlabfloor11_3528(6208, 2048), 3);
    add_object(create_fdplatform_3558(7264, 4992), 3);
    add_object(create_fdplatform_3558(7136, 4992), 3);
    add_object(create_fdplatform_3558(6304, 288), 3);
    add_object(create_fdplatform_3558(6176, 288), 3);
    add_object(create_fdplatform_3558(-120, 2056), 3);
    add_object(create_fdplatform_3558(2016, 5384), 3);
    add_object(create_fdplatform_3558(2016, 5320), 3);
    add_object(create_fdplatform_3558(2016, 5256), 3);
    add_object(create_fdplatform_3558(6880, 2800), 3);
    add_object(create_fdplatform_3558(6176, 4608), 3);
    add_object(create_fdplatform_3558(6304, 4608), 3);
    add_object(create_fdplatform_3558(6176, 2560), 3);
    add_object(create_fdplatform_3558(6304, 2560), 3);
    add_object(create_fdplatform_3558(7520, 288), 3);
    add_object(create_fdplatform_3558(7392, 288), 3);
    add_object(create_fdplatform_3558(7648, 288), 3);
    add_object(create_fdplatform_3558(7776, 288), 3);
    add_object(create_fdplatform_3558(7520, 4992), 3);
    add_object(create_fdplatform_3558(7392, 4992), 3);
    add_object(create_fdplatform_3558(7648, 4992), 3);
    add_object(create_fdplatform_3558(7776, 4992), 3);
    add_object(create_fdplatform_3558(7008, 4992), 3);
    add_object(create_fdplatform_3558(7904, 4992), 3);
    add_object(create_fdplatform_3558(8032, 4992), 3);
    add_object(create_fdplatform_3558(8160, 4992), 3);
    add_object(create_playerstartingpoint_375(141, 4941), 3);
    add_object(create_objecttransporterwave_3430(-368, 1216), 3);
    add_object(create_objecttransporternode90_3444(-200, 2136), 3);
    add_object(create_objecttransporternode180_3442(-264, 2200), 3);
    add_object(create_objecttransporternode270_3433(-200, 2264), 3);
    add_object(create_objecttransporterstart_3428(-200, 2200), 3);
    add_object(create_objecttransporternode0_3431(-136, 2200), 3);
    add_object(create_hazardspiralsparkmaker_3438(-464, 2172), 3);
    add_object(create_fdspiralsparktowerlight_3439(-456, 2248), 3);
    add_object(create_fdspiralsparktowerlight_3439(-456, 2280), 3);
    add_object(create_fdspiralsparktowerlight_3439(-456, 2312), 3);
    add_object(create_bubblepatch_824(-304, 2343), 3);
    add_object(create_objectkeycard_2665(-376, 1560), 3);
    add_object(create_switchbuttonright_2736(976, 4928), 3);
    add_object(create_objecttransporterstart2_3432(-202, 2206), 3);
    add_object(create_switchcorkscrewdoor_3552(2624, 5456), 3);
    add_object(create_corkscrewdoor_3553(2671, 5519), 3);
    add_object(create_lockedlabdoorbarrier_3557(5160, 5088), 3);
    add_object(create_levelelectriccrusher_3556(3040, 5728), 3);
    add_object(create_levelelectriccrusherbolt_3554(3040, 5728), 3);
    add_object(create_enemyelitemask_2527(84, 5624), 3);
    add_object(create_enemyelite_2526(87, 5623), 3);
    add_object(create_switchbuttonright_2736(976, 5088), 3);
    add_object(create_laddertop_374(1796, 5495), 3);
    add_object(create_redspringup_457(3456, 5840), 3);
    add_object(create_enemyslime_759(1031, 5845), 3);
    add_object(create_enemylimiter_367(973, 5842), 3);
    add_object(create_enemylimiter_367(1805, 5842), 3);
    add_object(create_enemyslime_759(1127, 5845), 3);
    add_object(create_enemyslime_759(1231, 5845), 3);
    add_object(create_enemyslime_759(1447, 5845), 3);
    add_object(create_enemyslime_759(1535, 5845), 3);
    add_object(create_enemyslime_759(1615, 5845), 3);
    add_object(create_enemylimiter_367(973, 5586), 3);
    add_object(create_enemyslime_759(1031, 5589), 3);
    add_object(create_enemylimiter_367(1197, 5586), 3);
    add_object(create_enemyslime_759(1119, 5589), 3);
    add_object(create_enemyslime_759(767, 5589), 3);
    add_object(create_enemylimiter_367(717, 5586), 3);
    add_object(create_enemylimiter_367(837, 5586), 3);
    add_object(create_fdrotatingbarrier_3588(4736, 5240), 3);
    add_object(create_fdrotatingbarrier_3588(4736, 5240), 3);
    add_object(create_laddertop_374(5052, 5047), 3);
    add_object(create_switchbuttonleft_2737(4768, 4984), 3);
    add_object(create_yellowspringup_451(4768, 5552), 3);
    add_object(create_yellowspringup_451(4672, 5552), 3);
    add_object(create_laddertop_374(5116, 5367), 3);
    add_object(create_switchbuttonleft_2737(4960, 5304), 3);
    add_object(create_enemyaxleturret_2215(608, 5056), 3);
    add_object(create_enemyaxleturret2_2216(608, 5056), 3);
    add_object(create_enemyaxleturret_2215(2464, 5400), 3);
    add_object(create_enemyaxleturret2_2216(2464, 5400), 3);
    add_object(create_monitorbomb_582(352, 4928), 3);
    add_object(create_monitorbomb_582(384, 4928), 3);
    add_object(create_objectcrystal_296(1853, 5442), 3);
    add_object(create_objectcrystal_296(1885, 5442), 3);
    add_object(create_objectcrystal_296(1917, 5442), 3);
    add_object(create_objectcrystal_296(1949, 5442), 3);
    add_object(create_objectcrystal_296(1981, 5442), 3);
    add_object(create_objectcrystal_296(2645, 5602), 3);
    add_object(create_objectcrystal_296(2621, 5626), 3);
    add_object(create_objectcrystal_296(2597, 5650), 3);
    add_object(create_objectcrystal_296(2573, 5674), 3);
    add_object(create_objectcrystal_296(2549, 5698), 3);
    add_object(create_objectcrystal_296(2965, 5450), 3);
    add_object(create_objectcrystal_296(2965, 5418), 3);
    add_object(create_objectcrystal_296(3261, 5314), 3);
    add_object(create_objectcrystal_296(3277, 5298), 3);
    add_object(create_objectcrystal_296(3293, 5282), 3);
    add_object(create_objectcrystal_296(3309, 5266), 3);
    add_object(create_objectcrystal_296(3325, 5250), 3);
    add_object(create_objectcrystal_296(3341, 5234), 3);
    add_object(create_monitorbomb_582(4928, 5568), 3);
    add_object(create_monitorbomb_582(4960, 5568), 3);
    add_object(create_monitorbomb_582(4992, 5568), 3);
    add_object(create_monitorbomb_582(5024, 5568), 3);
    add_object(create_objectkeycard_2665(4584, 5704), 3);
    add_object(create_hazardzapbeamcannon_3436(4256, 5424), 3);
    add_object(create_hazardzapbeamhitbox_3437(4257, 5512), 3);
    add_object(create_hazardzapbeamcannon_3436(4000, 5424), 3);
    add_object(create_hazardzapbeamhitbox_3437(4001, 5512), 3);
    add_object(create_hazardzapbeamcannon_3436(4104, 5680), 3);
    add_object(create_hazardzapbeamhitbox_3437(4105, 5752), 3);
    add_object(create_hazardzapbeamcannon_3436(4240, 5680), 3);
    add_object(create_hazardzapbeamhitbox_3437(4241, 5752), 3);
    add_object(create_hazardzapbeamcannon_3436(4368, 5680), 3);
    add_object(create_hazardzapbeamhitbox_3437(4369, 5752), 3);
    add_object(create_monitorrings_424(7104, 2016), 3);
    add_object(create_monitorbomb_582(7136, 2016), 3);
    add_object(create_monitorbomb_582(7072, 2016), 3);
    add_object(create_objectcrystal_296(5901, 1962), 3);
    add_object(create_objectcrystal_296(5869, 1986), 3);
    add_object(create_objectcrystal_296(5837, 2010), 3);
    add_object(create_objectcrystal_296(6621, 1970), 3);
    add_object(create_objectcrystal_296(6653, 1994), 3);
    add_object(create_objectcrystal_296(6685, 2018), 3);
    add_object(create_monitorcrystals_341(5696, 4128), 3);
    add_object(create_objectpetal_319(5985, 2745), 3);
    add_object(create_objectpetal_319(5985, 2697), 3);
    add_object(create_objectpetal_319(5985, 2649), 3);
    add_object(create_objectpetal_319(6497, 2745), 3);
    add_object(create_objectpetal_319(6497, 2697), 3);
    add_object(create_objectpetal_319(6497, 2649), 3);
    add_object(create_yellowspringright_452(5568, 2080), 3);
    add_object(create_yellowspringleft_453(7024, 2080), 3);
    add_object(create_redspringup_457(6688, 4144), 3);
    add_object(create_redspringup_457(5632, 4080), 3);
    add_object(create_hazardspinmine_3343(6240, 5264), 3);
    add_object(create_hazardspinmine_3343(6240, 5056), 3);
    add_object(create_hazardspinmine_3343(6240, 4936), 3);
    add_object(create_hazardspinmine_3343(6168, 4704), 3);
    add_object(create_hazardspinmine_3343(6312, 4800), 3);
    add_object(create_hazardspinmine_3343(6232, 3576), 3);
    add_object(create_hazardspinmine_3343(6184, 3624), 3);
    add_object(create_hazardspinmine_3343(6136, 3672), 3);
    add_object(create_hazardspinmine_3343(6344, 3440), 3);
    add_object(create_hazardspinmine_3343(6344, 3016), 3);
    add_object(create_hazardspinmine_3343(6248, 3344), 3);
    add_object(create_hazardspinmine_3343(6296, 3392), 3);
    add_object(create_hazardspinmine_3343(6192, 3168), 3);
    add_object(create_hazardspinmine_3343(6248, 3144), 3);
    add_object(create_hazardspinmine_3343(6136, 3192), 3);
    add_object(create_hazardspinmine_3343(6296, 2992), 3);
    add_object(create_objectpetal_319(6209, 2209), 3);
    add_object(create_objectpetal_319(6273, 2209), 3);
    add_object(create_objectpetal_319(6241, 2209), 3);
    add_object(create_objectbiglift_3589(6240, 5632), 3);
    add_object(create_objectbiglift_3589(6240, 3936), 3);
    add_object(create_switchbiglift1_3590(6176, 5632), 3);
    add_object(create_switchbiglift2_3591(6304, 5632), 3);
    add_object(create_switchbiglift1_3590(6176, 3936), 3);
    add_object(create_switchbiglift2_3591(6304, 3936), 3);
    add_object(create_bubblepatch_824(2736, 5599), 3);
    add_object(create_bubblepatch_824(4544, 5215), 3);
    add_object(create_bubblepatch_824(4624, 5599), 3);
    add_object(create_hazardspinmine_3343(6248, 2968), 3);
    add_object(create_enemybuoybuoy_2434(6032, 4192), 3);
    add_object(create_enemybuoybuoy_2434(6448, 4192), 3);
    add_object(create_enemyhoppermkii_2214(5995, 4576), 3);
    add_object(create_enemyhoppermkii_2214(6467, 4576), 3);
    add_object(create_enemylimiter_367(5829, 4562), 3);
    add_object(create_enemylimiter_367(6677, 4562), 3);
    add_object(create_enemybuoybuoy_2434(5792, 4008), 3);
    add_object(create_enemybuoybuoy_2434(6600, 4008), 3);
    add_object(create_enemyhoppermkii_2214(6459, 2912), 3);
    add_object(create_enemyhoppermkii_2214(6019, 2912), 3);
    add_object(create_monitor1up_427(6880, 2768), 3);
    add_object(create_enemylimiter_367(6133, 2898), 3);
    add_object(create_enemylimiter_367(6373, 2898), 3);
    add_object(create_enemylimiter_367(5573, 2898), 3);
    add_object(create_enemylimiter_367(7061, 2898), 3);
    add_object(create_enemyhoppermkii_2214(5859, 2528), 3);
    add_object(create_enemylimiter_367(5781, 2514), 3);
    add_object(create_enemyhoppermkii_2214(6627, 2528), 3);
    add_object(create_enemylimiter_367(6725, 2514), 3);
    add_object(create_enemybuoybuoy_2434(6240, 2712), 3);
    add_object(create_enemybuoybuoy_2434(5712, 1944), 3);
    add_object(create_objecttransporter_3360(5984, 2560), 3);
    add_object(create_enemyelitespawner_3361(5983, 2559), 3);
    add_object(create_enemytankbot_2843(5983, 2521), 3);
    add_object(create_objecttransporter_3360(6496, 2560), 3);
    add_object(create_enemyelitespawner_3361(6495, 2559), 3);
    add_object(create_enemytankbot_2843(6495, 2521), 3);
    add_object(create_enemybuoybuoy_2434(6000, 2208), 3);
    add_object(create_enemybuoybuoy_2434(6480, 2208), 3);
    add_object(create_monitorkeystone_581(5568, 2912), 3);
    add_object(create_objectbiglift_3589(6240, 1952), 3);
    add_object(create_switchbiglift1_3590(6176, 1952), 3);
    add_object(create_switchbiglift2_3591(6304, 1952), 3);
    add_object(create_hazardspinmine_3343(6144, 1832), 3);
    add_object(create_hazardspinmine_3343(6192, 1768), 3);
    add_object(create_bossmserpbackshoulder_3592(8544, 4918), 3);
    add_object(create_hazardspinmine_3343(6240, 1704), 3);
    add_object(create_hazardspinmine_3343(6288, 1640), 3);
    add_object(create_hazardspinmine_3343(6336, 1576), 3);
    add_object(create_hazardspinmine_3343(6288, 1512), 3);
    add_object(create_hazardspinmine_3343(6144, 1320), 3);
    add_object(create_hazardspinmine_3343(6192, 1384), 3);
    add_object(create_hazardspinmine_3343(6240, 1448), 3);
    add_object(create_fdrotatingbarrier_3588(704, 4984), 3);
    add_object(create_fdrotatingbarrier_3588(704, 4984), 3);
    add_object(create_hazardspinmine_3343(6192, 1256), 3);
    add_object(create_hazardspinmine_3343(6240, 1192), 3);
    add_object(create_hazardspinmine_3343(6288, 1128), 3);
    add_object(create_hazardspinmine_3343(6336, 1064), 3);
    add_object(create_cameralimitbossbottom_437(6880, 351), 3);
    add_object(create_bossmserpneck_3593(8548, 4891), 3);
    add_object(create_bossmserptail_3594(8433, 5071), 3);
    add_object(create_bossmserptail_3594(8457, 5071), 3);
    add_object(create_bossmserptail_3594(8481, 5071), 3);
    add_object(create_bossmserptail_3594(8505, 5071), 3);
    add_object(create_bossmserptail_3594(8529, 5063), 3);
    add_object(create_bossmserptail_3594(8537, 5047), 3);
    add_object(create_bossmserptail_3594(8545, 5031), 3);
    add_object(create_bossmserprightarm_3595(8608, 4928), 3);
    add_object(create_bossmserprightclaw_3596(8615, 4925), 3);
    add_object(create_bossmserptorso_3597(8544, 4920), 3);
    add_object(create_bossmserpfrontshoulder_3598(8534, 4918), 3);
    add_object(create_bossmserpleftarm_3599(8488, 4928), 3);
    add_object(create_bossmserphead_3600(8552, 4880), 3);
    add_object(create_bossmserpleftclaw_3601(8480, 4925), 3);
    add_object(create_bossenergypunch_3602(7327, 4992), 3);
    add_object(create_effectwarning2_1879(8468, 4760), 3);
    add_object(create_npcserpentine_965(7772, 260), 3);
    add_object(create_cameralimitbossbottom_437(7176, 351), 3);
    add_object(create_cameralimitbossbottom_437(7472, 351), 3);
    add_object(create_cameralimitbossbottom_437(7776, 351), 3);
    add_object(create_monitor1up_427(6560, 256), 3);
    add_object(create_monitor1up_427(6688, 256), 3);
    add_object(create_monitor1up_427(6816, 256), 3);
    add_object(create_monitor1up_427(6944, 256), 3);
    add_object(create_objecttransporterwave_3430(-400, 2376), 3);
    add_object(create_monitorwatershield_344(6848, 2768), 3);
    add_object(create_monitorwatershield_344(5664, 2912), 3);
    add_object(create_bubblepatch_824(6240, 4607), 3);
    add_object(create_bubblepatch_824(6048, 1983), 3);
    add_object(create_bubblepatch_824(6432, 1983), 3);
    add_object(create_objecttaostone_551(5635, 2874), 3);
    add_object(create_monitor1up_427(8128, 192), 3);
    add_object(create_mapdata2_32(-432, 240), 3);
    add_background_object(create_fdaxle_3603(680, 4960), 4);
    add_background_object(create_fdlabfloor17_3559(2624, 5504), 4);
    add_background_object(create_fdlabfloor12_3536(64, 4960), 4);
    add_background_object(create_fdlabfloor12_3536(5184, 5216), 4);
    add_background_object(create_fdlabfloor6_3529(2560, 5504), 4);
    add_background_object(create_fdlabfloor6_3529(2496, 5504), 4);
    add_background_object(create_fdlabfloor6_3529(2432, 5504), 4);
    add_background_object(create_fdlabfloor6_3529(2368, 5504), 4);
    add_background_object(create_fdlabfloor3_3543(2368, 5504), 4);
    add_background_object(create_fdlabfloor12_3536(3680, 5216), 4);
    add_background_object(create_fdlabfloor12_3536(4416, 5216), 4);
    add_background_object(create_fdaxle_3603(4712, 5216), 4);
    add_background_object(create_teetertotteraxle_842(4240, 5408), 4);
    add_background_object(create_teetertotteraxle_842(3984, 5408), 4);
    add_background_object(create_teetertotteraxle_842(4088, 5664), 4);
    add_background_object(create_teetertotteraxle_842(4224, 5664), 4);
    add_background_object(create_teetertotteraxle_842(4352, 5664), 4);
    add_background_object(create_fdlabfloor12_3536(4544, 5600), 4);
    add_background_object(create_fdlabwall1_3524(6176, 2144), 4);
    add_background_object(create_fdlabfloor9_3540(6304, 2272), 4);
    add_background_object(create_fdlabfloor6_3529(6240, 2272), 4);
    add_background_object(create_fdlabfloor6_3529(6176, 2272), 4);
    add_background_object(create_fdlabfloor10_3535(6144, 2272), 4);
    add_background_object(create_fdlabfloor4_3526(6304, 2208), 4);
    add_background_object(create_fdlabfloor8_3533(6144, 2208), 4);
    add_background_object(create_fdlabfloor8_3533(6144, 2144), 4);
    add_background_object(create_fdlabfloor4_3526(6304, 2144), 4);
    add_background_object(create_fdlabfloor2_3537(6304, 2112), 4);
    add_background_object(create_fdlabfloor3_3543(6144, 2112), 4);
    add_background_object(create_fdlabfloor1_3530(6176, 2112), 4);
    add_object(create_lockedlabdoorfront_3560(5160, 5152), 4);
    add_object(create_lockeddoorseal_2694(5164, 5168), 4);
    add_object(create_labdoorfront_3523(40, 4896), 4);
    add_object(create_labdoorfront_3523(3656, 5152), 4);
    add_object(create_labdoorfront_3523(4392, 5152), 4);
    add_object(create_labdoorfront_3523(4520, 5536), 4);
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
    add_object(create_hazardspikesleft_977(-128, 392), 5);
    add_object(create_hazardspikesright_979(-88, 392), 5);
    add_object(create_playergimmickactions_430(-96, 136), 5);
    add_object(create_gimmickhangingidlesensor_758(702, -150), 5);
    add_object(create_generalwater_431(-585, 384), 5);
    add_object(create_generalwaterhorizon_432(-585, 383), 5);
    add_object(create_effectswatersplash_433(-360, 25), 5);
    add_object(create_playerskinsashhair_434(-145, 273), 5);
    add_object(create_playerskinsash_435(-147, 275), 5);
    add_object(create_cameralimitbossleft_438(4672, 1496), 5);
    add_object(create_cameralimitbossright_439(4991, 1496), 5);
    add_object(create_cameralimitbosstop_440(4832, 1472), 5);
    add_object(create_cameratriggerboss_441(4824, 1408), 5);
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
    add_object(create_basementlight_3561(-200, 897), 5);
    add_object(create_cameralimitbossbottom_437(4832, 1511), 5);
    add_object(create_cameralimitbossright_439(1023, 5048), 5);
    add_object(create_cameralimitbossright_439(1023, 4840), 5);
    add_object(create_cameralimitbosstop_440(2080, 4992), 5);
    add_object(create_cameralimitbosstop_440(2400, 4992), 5);
    add_object(create_cameralimitbossright_439(2815, 5512), 5);
    add_object(create_cameralimitbossleft_438(2912, 5496), 5);
    add_object(create_cameralimitbossleft_438(2912, 5272), 5);
    add_object(create_cameralimitbosstop_440(5000, 4928), 5);
    add_object(create_cameralimitbosstop_440(4712, 4928), 5);
    add_object(create_cameralimitbossleft_438(5536, 3840), 5);
    add_object(create_cameralimitbossleft_438(5536, 4032), 5);
    add_object(create_cameralimitbossleft_438(5536, 4248), 5);
    add_object(create_cameralimitbossleft_438(5536, 2968), 5);
    add_object(create_cameralimitbossleft_438(5536, 2768), 5);
    add_object(create_cameralimitbossleft_438(5536, 2104), 5);
    add_object(create_cameralimitbossleft_438(5536, 1888), 5);
    add_object(create_cameralimitbossright_439(7071, 2904), 5);
    add_object(create_cameralimitbossright_439(7071, 2736), 5);
    add_object(create_cameralimitbossright_439(7199, 1984), 5);
    add_object(create_cameralimitbosstop_440(6800, 640), 5);
    add_object(create_cameralimitbossbottom_437(6632, 351), 5);
    add_object(create_cameralimitbossleft_438(6784, 4840), 5);
    add_object(create_cameralimitbossleft_438(6784, 5040), 5);
    add_object(create_cameralimitbossleft_438(6784, 5248), 5);
    add_object(create_cameralimitbossleft_438(6784, 5472), 5);
    add_object(create_cameralimitbossleft_438(6784, 5688), 5);
    add_object(create_cameralimitbossleft_438(6784, 5808), 5);
    add_object(create_functionmusic_231(-152, -88), 5);
    add_object(create_queuemusic_232(-112, -88), 5);
    add_object(create_mapdata_30(-432, 232), 5);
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
    add_object(create_guikeycards_2695(38, 231), 6);
    add_object(create_guikeycardicon_2696(16, 228), 6);
    add_object(create_subtitletext_3449(-160, 176), 6);
    add_object(create_subtitledata_3604(-144, 448), 6);
    add_object(create_guiweaponslot_478(392, -32), 6);
    add_object(create_guiweaponslot_478(368, -32), 6);
    add_object(create_guiweaponslot_478(336, -32), 6);
    add_object(create_guiweaponslot_478(312, -32), 6);
    add_object(create_guiweaponslot_478(280, -32), 6);
    add_object(create_guiweaponslot_478(256, -32), 6);
    add_object(create_guiweaponslot_478(224, -32), 6);
    add_object(create_guiweaponslot_478(200, -32), 6);
    add_object(create_timebonustotal_479(-256, -72), 7);
    add_object(create_timebonustotal_479(-256, -72), 7);
    add_object(create_levelcardfade2_24(-328, -336), 7);
    add_object(create_guilifebasemeter_130(0, 0), 7);
    add_object(create_levelcardintro1_483(16, -240), 7);
    add_object(create_sarassteampluginfreedomplanet_26(-192, -128), 7);
    add_object(create_levelcardactclear4_864(-48, 212), 7);
    add_object(create_levelcardactclear1_865(-448, 735), 7);
    add_object(create_levelcardactclear2_866(-88, 88), 7);
    add_object(create_levelcardactclear3_867(-72, 88), 7);
    add_object(create_totalcrystals_872(44, 230), 7);
    add_object(create_levelcardbonus1_868(-12, 109), 7);
    add_object(create_levelcardbonus2_869(76, 109), 7);
    add_object(create_levelcardbonus3_870(-16, -64), 7);
    add_object(create_totalbonus_871(-18, -40), 7);
    add_object(create_levelcardactclear1_865(-160, 24), 7);
    add_object(create_levelcardfade_480(0, 0), 7);
    add_object(create_levelcardintro3_778(0, 248), 7);
    add_object(create_levelcardgameover_481(0, 256), 7);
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
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_68, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_68, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_68, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_68, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_68, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_68, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_68, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_68, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_68, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_68, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_68, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_68, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_68, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_68, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_68, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_68, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_68, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_68, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_68, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_68, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_68, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_68, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_68, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_68, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_68, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_68, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_68, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_68, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_68, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_68, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_68, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_68, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_68, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_68, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_68, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_68, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_68, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_68, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_68, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_68, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_68, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_68, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    not_always_454_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = false;
    not_always_177_8 = loop_count;
    not_always_1032_13 = loop_count;
    not_always_1138_13 = loop_count;
    not_always_44_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1 = false;
    not_always_1258_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
    not_always_840_13 = loop_count;
    not_always_453_13 = loop_count;
    not_always_1566_68 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1 = false;
    group_main_engine_level_specific_methods_cutscenes_brevon_laughs_1 = true;
    not_always_179_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1 = false;
    not_always_2112_68 = loop_count;
    group_sound_events_spade_1 = false;
    not_always_1942_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    not_always_1978_66 = loop_count;
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = true;
    once_condition_1939_16 = false;
    not_always_1015_13 = loop_count;
    not_always_97_0 = loop_count;
    not_always_1897_68 = loop_count;
    not_always_2113_68 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = true;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    not_always_2105_67 = loop_count;
    not_always_1954_20 = loop_count;
    group_main_engine_global_methods_player_player_movement_1 = true;
    not_always_68_13 = loop_count;
    not_always_1139_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1 = false;
    not_always_2401_68 = loop_count;
    not_always_1534_13 = loop_count;
    not_always_1533_13 = loop_count;
    once_condition_36_13 = false;
    once_condition_568_13 = false;
    not_always_167_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1 = false;
    not_always_1141_13 = loop_count;
    not_always_1140_13 = loop_count;
    not_always_43_13 = loop_count;
    not_always_1628_16 = loop_count;
    not_always_1632_19 = loop_count;
    not_always_1562_13 = loop_count;
    not_always_828_13 = loop_count;
    not_always_1901_68 = loop_count;
    not_always_1639_19 = loop_count;
    not_always_40_13 = loop_count;
    not_always_565_13 = loop_count;
    not_always_1502_13 = loop_count;
    not_always_100_0 = loop_count;
    group_main_engine_level_specific_methods_stage_clear_score_count_end_of_level_1 = false;
    not_always_1858_47 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_mutant_serpentine_animations_and_directions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1 = false;
    not_always_1943_16 = loop_count;
    not_always_1625_16 = loop_count;
    once_condition_60_14 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1 = false;
    not_always_1626_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1 = false;
    once_condition_2036_68 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1 = false;
    group_main_engine_global_methods_player_player_movement_initial_movement_1 = false;
    not_always_96_0 = loop_count;
    group_main_engine_level_specific_methods_stage_clear_1 = true;
    not_always_1594_68 = loop_count;
    not_always_830_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1 = false;
    not_always_1367_13 = loop_count;
    group_sound_events_milla_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = true;
    not_always_1257_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1 = false;
    not_always_1216_13 = loop_count;
    not_always_46_13 = loop_count;
    not_always_1630_23 = loop_count;
    group_main_engine_global_methods_common_objects_shields_1_wood_shield_1 = false;
    not_always_1923_67 = loop_count;
    not_always_102_0 = loop_count;
    not_always_99_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1 = false;
    group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1 = true;
    not_always_53_13 = loop_count;
    not_always_98_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_36_torque_hover_1 = false;
    once_condition_1636_19 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1 = false;
    not_always_1641_13 = loop_count;
    not_always_1943_68 = loop_count;
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1 = false;
    not_always_52_13 = loop_count;
    not_always_1622_16 = loop_count;
    not_always_1407_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1 = false;
    not_always_758_13 = loop_count;
    not_always_65_0 = loop_count;
    not_always_1560_13 = loop_count;
    not_always_1559_13 = loop_count;
    not_always_120_0 = loop_count;
    once_condition_238_13 = false;
    not_always_1505_13 = loop_count;
    once_condition_64_13 = false;
    group_main_engine_global_methods_player_player_control_control_1 = true;
    not_always_63_0 = loop_count;
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = true;
    once_condition_38_13 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    not_always_841_13 = loop_count;
    not_always_2235_36 = loop_count;
    group_sound_events_torque_1 = false;
    not_always_51_13 = loop_count;
    not_always_2014_68 = loop_count;
    not_always_1644_13 = loop_count;
    not_always_175_8 = loop_count;
    not_always_633_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1 = false;
    group_debug_mode_debugging_1 = false;
    not_always_1561_13 = loop_count;
    not_always_69_13 = loop_count;
    not_always_920_13 = loop_count;
    not_always_1537_13 = loop_count;
    not_always_1623_16 = loop_count;
    not_always_1857_47 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1 = false;
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1 = false;
    not_always_45_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_41_hanging_1 = false;
    not_always_689_13 = loop_count;
    group_main_engine_interface_and_post_processing_methods_me_music_engine_1 = true;
    not_always_803_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_45_halfpipe_1 = false;
    not_always_57_13 = loop_count;
    not_always_1558_68 = loop_count;
    not_always_39_13 = loop_count;
    once_condition_2160_68 = false;
    group_sound_events_lilac_1 = false;
    once_condition_2041_68 = false;
    group_main_engine_global_methods_player_player_control_check_for_being_hurt_1 = true;
    not_always_235_13 = loop_count;
    not_always_1612_34 = loop_count;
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
    not_always_1922_67 = loop_count;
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
    not_always_1619_16 = loop_count;
    once_condition_242_14 = false;
    not_always_70_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1 = false;
    once_condition_548_13 = false;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    once_condition_63_13 = false;
    not_always_1536_13 = loop_count;
    not_always_2236_36 = loop_count;
    not_always_564_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1 = false;
    not_always_507_13 = loop_count;
    not_always_1640_13 = loop_count;
    once_condition_62_0 = false;
    group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1 = false;
    not_always_1143_13 = loop_count;
    not_always_612_13 = loop_count;
    group_main_engine_level_specific_methods_frame_transition_1 = false;
    once_condition_66_13 = false;
    group_main_engine_level_specific_methods_gimmicks_and_special_objects_dimensionwarped_basic_hanging_bar_s2_sky_fortress_zone_1 = true;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1 = false;
    once_condition_4_19 = false;
    not_always_139_0 = loop_count;
    once_condition_137_0 = false;
    not_always_95_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1 = false;
    once_condition_59_14 = false;
    once_condition_48_13 = false;
    not_always_2114_68 = loop_count;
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
    not_always_311_13 = loop_count;
    not_always_1142_13 = loop_count;
    not_always_236_13 = loop_count;
    group_debug_mode_1 = false;
    not_always_1532_13 = loop_count;
    not_always_94_0 = loop_count;
    not_always_829_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    group_main_engine_interface_and_post_processing_methods_titlecard_1 = true;
    not_always_1848_14 = loop_count;
    not_always_532_13 = loop_count;
    not_always_149_0 = loop_count;
    once_condition_50_13 = false;
    once_condition_37_13 = false;
    not_always_129_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 = false;
    not_always_176_8 = loop_count;
    not_always_1630_19 = loop_count;
    once_condition_35_13 = false;
    not_always_178_8 = loop_count;
    once_condition_1648_23 = false;
    not_always_1645_19 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1 = false;
    not_always_67_13 = loop_count;
    every_834_13 = 0.0f;
    group_main_engine_global_methods_player_1 = true;
    once_condition_65_13 = false;
    group_main_engine_level_specific_methods_bosses_boss_mutant_serpentine_1 = false;
    not_always_59_13 = loop_count;
    not_always_759_13 = loop_count;
    not_always_1629_19 = loop_count;
    not_always_1849_14 = loop_count;
}
void Frames::event_func_15551()
{
    // event 1854_69
    {
        if (!(group_main_engine_1)) goto event_1854_69_end;
        enemygatlinggun_3665_instances.clear_selection();
        for (ObjectIterator it(enemygatlinggun_3665_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(7)) == (11))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(19)) < (4))) { it.deselect(); continue; }
        }
        if (!enemygatlinggun_3665_instances.has_selection()) goto event_1854_69_end;
        FrameObject * single_instance_1854_69_0; single_instance_1854_69_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemygatlinggun_3665_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemygatlinggundebris_3610(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1854_69_0 == NULL)
                    single_instance_1854_69_0 = new_obj;
            }
        }
        if (single_instance_1854_69_0 == NULL) {
            single_instance_1854_69_0 = add_object(create_enemygatlinggundebris_3610(0, 0), 0);
            single_instance_1854_69_0->destroy();
        }
        ((Active*)((Active*)single_instance_1854_69_0))->force_frame(((Active*)get_single(enemygatlinggun_3665_instances, default_active_instance))->alterables->values.get(19));
        for (ObjectIterator it(enemygatlinggun_3665_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(19, 1);
        }
        ((Active*)((Active*)single_instance_1854_69_0))->set_angle(((Active*)get_single(enemygatlinggun_3665_instances, default_active_instance))->alterables->values.get(3), 0);
    }
    event_1854_69_end: ;
}
void Frames::loop_gd_69()
{
    event_func_15551();
}
void Frames::event_func_15552()
{
    // event 2210_69
    {
        if (!(group_pause_1)) goto event_2210_69_end;
        if (!((global_values->get(1)) == (5))) goto event_2210_69_end;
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
        bosssatellitethrusters_2265_instances.clear_selection();
        for (ObjectIterator it(bosssatellitethrusters_2265_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectwarning_1081_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemydnalaser_2251_instances.clear_selection();
        for (ObjectIterator it(enemydnalaser_2251_instances); !it.end(); ++it) {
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
        hazardorbitbeamscan_3660_instances.clear_selection();
        for (ObjectIterator it(hazardorbitbeamscan_3660_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyhomingbullet_2590_instances.clear_selection();
        for (ObjectIterator it(enemyhomingbullet_2590_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
            ((Active*)*it)->stop_animation();
        }
        hazardshockwave_1539_instances.clear_selection();
        for (ObjectIterator it(hazardshockwave_1539_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
            ((Active*)*it)->get_movement()->stop(false);
        }
        objectkeycard_2665_instances.clear_selection();
        for (ObjectIterator it(objectkeycard_2665_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        lockeddoorseal_2694_instances.clear_selection();
        for (ObjectIterator it(lockeddoorseal_2694_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        lockeddoorterminal_2628_instances.clear_selection();
        for (ObjectIterator it(lockeddoorterminal_2628_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_2210_69_end: ;
}
void Frames::loop_weaponpause_69()
{
    event_func_15552();
    event_func_4717();
}
void Frames::loop_spawndebris_69()
{
    event_func_1318();
    event_func_1319();
    event_func_1320();
    event_func_10656();
    event_func_11446();
    event_func_12073();
    event_func_9099();
    event_func_9644();
    event_func_14742();
}
void Frames::event_func_15553()
{
    // event 2170_69
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto event_2170_69_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_stage10c_ogg_239, 32-1, ((Active*)get_single(controllermusic_133_instances, default_active_instance))->alterables->values.get(2));
    }
    event_2170_69_end: ;
}
void Frames::loop_play_music_5_69()
{
    event_func_15553();
}
void Frames::event_func_15554()
{
    // event 2171_69
    {
        if (!(group_main_engine_1 && group_main_engine_interface_and_post_processing_methods_me_music_engine_1)) goto event_2171_69_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 0);
            ((Active*)*it)->alterables->values.set(1, 0);
        }
        media.play(str_data_bgm_m_stage10d_ogg_103, 32-1, ((Active*)get_single(controllermusic_133_instances, default_active_instance))->alterables->values.get(2));
    }
    event_2171_69_end: ;
}
void Frames::loop_play_music_7_69()
{
    event_func_15554();
}
void Frames::event_func_15555()
{
    // event 1953_69
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_dialog_system_dialog_voices_voice_acting_1)) goto event_1953_69_end;
        if (!((global_values->get(26)) == (0))) goto event_1953_69_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(8)) == (0))) goto event_1953_69_end;
        media.play(str_data_voices_42+global_strings->get(11)+str__43+mid_string(((Active*)get_instance(dialogbox_585_instances))->alterables->strings.get(0), 6, 2)+str__43+mid_string(((Active*)get_instance(dialogbox_585_instances))->alterables->strings.get(0), 6, 8)+str_ogg_41, 20-1);
    }
    event_1953_69_end: ;
}
void Frames::event_func_15556()
{
    // event 1954_69
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_dialog_system_dialog_voices_voice_acting_1)) goto event_1954_69_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(9, 0);
    }
    event_1954_69_end: ;
}
void Frames::event_func_15557()
{
    // event 1955_69
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_dialog_system_dialog_voices_voice_acting_1)) goto event_1955_69_end;
        if (!((((Active*)get_instance(dialogbox_585_instances))->alterables->values.get(1)) < (6))) goto event_1955_69_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(9, 1);
    }
    event_1955_69_end: ;
}
void Frames::event_func_15558()
{
    // event 1987_69
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_cutscenes_torque_s_explanation_1)) goto event_1987_69_end;
        ((Active*)get_instance(dialogbox_585_instances))->alterables->values.set(6, string_to_number(mid_string(((Active*)get_instance(dialogbox_585_instances))->alterables->strings.get(0), 3, 2)));
    }
    event_1987_69_end: ;
}
void Frames::loop_voice_69()
{
    event_func_15555();
    event_func_15556();
    event_func_15557();
    event_func_15558();
}
void Frames::loop_wrapper_sound_hurt1_69(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_sound_kick1_69(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_69(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_69(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_69(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_69(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_process_call_resume_music_69(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_36();
}
void Frames::loop_wrapper_sound_idle7_69(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_camera_mode2_69(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_16();
}
void Frames::loop_wrapper_sound_dig2_69(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_69(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
void Frames::loop_wrapper_sound_dig0_69(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
void Frames::loop_wrapper_sound_dig1_69(void * frame)
{
    ((Frames*)frame)->loop_sound_dig1_0();
}
void Frames::loop_wrapper_sound_explode5_69(void * frame)
{
    ((Frames*)frame)->loop_sound_explode5_0();
}
void Frames::loop_wrapper_sound_explode4_69(void * frame)
{
    ((Frames*)frame)->loop_sound_explode4_0();
}
void Frames::loop_wrapper_process_call_unlock_music_69(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_36();
}
void Frames::loop_wrapper_process_call_fadeout_music_69(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_36();
}
void Frames::loop_wrapper_sound_explode8_69(void * frame)
{
    ((Frames*)frame)->loop_sound_explode8_0();
}
void Frames::loop_wrapper_process_call_reset_music_69(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_36();
}
void Frames::loop_wrapper_sound_hurt2_69(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_69(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
void Frames::loop_wrapper_sound_hurt0_69(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
void Frames::loop_wrapper_sound_explode0_69(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_explode7_69(void * frame)
{
    ((Frames*)frame)->loop_sound_explode7_0();
}
void Frames::loop_wrapper_sound_explode6_69(void * frame)
{
    ((Frames*)frame)->loop_sound_explode6_0();
}
void Frames::loop_wrapper_camera_mode1_69(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_16();
}
void Frames::loop_wrapper_camera_mode0_69(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_16();
}
void Frames::loop_wrapper_process_call_play_music_69(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_36();
}
void Frames::loop_wrapper_sound_attack1_69(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
void Frames::loop_wrapper_sound_attack0_69(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_69(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_69(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_play_music_8_69(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_36();
}
void Frames::loop_wrapper_sound_uppercut3_69(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_69(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_69(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_69(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_36();
}
void Frames::loop_wrapper_play_music_0_69(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_46();
}
void Frames::loop_wrapper_play_music_1_69(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_36();
}
void Frames::loop_wrapper_process_call_lock_music_69(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_36();
}
void Frames::loop_wrapper_play_music_3_69(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_36();
}
void Frames::loop_wrapper_play_music_4_69(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_36();
}
void Frames::loop_wrapper_play_music_5_69(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_69();
}
void Frames::loop_wrapper_sound_go0_69(void * frame)
{
    ((Frames*)frame)->loop_sound_go0_0();
}
void Frames::loop_wrapper_process_call_unqueue_music_69(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_36();
}
void Frames::loop_wrapper_process_call_me_69(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_36();
}
void Frames::loop_wrapper_play_music_7_69(void * frame)
{
    ((Frames*)frame)->loop_play_music_7_69();
}
void Frames::loop_wrapper_sound_explode3_69(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_cyclone0_69(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_sound_explode2_69(void * frame)
{
    ((Frames*)frame)->loop_sound_explode2_0();
}
void Frames::loop_wrapper_sound_explode1_69(void * frame)
{
    ((Frames*)frame)->loop_sound_explode1_0();
}
void Frames::loop_wrapper_process_call_stop_music_69(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_36();
}
void Frames::event_func_15559()
{
    // event 1550_69
    {
        if (!(group_main_engine_1)) goto event_1550_69_end;
        if (!((((Active*)foreach_instance_f)->alterables->values.get(0)) >= (55))) goto event_1550_69_end;
        if (!((global_values->get_int(3)%MathHelper()%3) == (0))) goto event_1550_69_end;
        FrameObject * single_instance_1550_69_0; single_instance_1550_69_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsdust01_350(((Active*)foreach_instance_f)->x + 0, ((Active*)foreach_instance_f)->y + 0), ((Active*)foreach_instance_f)->layer);
            if (single_instance_1550_69_0 == NULL)
                single_instance_1550_69_0 = new_obj;
        }
        ((Active*)((Active*)single_instance_1550_69_0))->set_direction(get_direction_int(((Active*)single_instance_1550_69_0)->x, ((Active*)single_instance_1550_69_0)->y, ((Active*)foreach_instance_f)->x + 0, ((Active*)foreach_instance_f)->y + 0));
        ((Active*)((Active*)single_instance_1550_69_0))->get_movement()->set_speed(80);
        ((Active*)((Active*)single_instance_1550_69_0))->force_speed(100);
    }
    event_1550_69_end: ;
}
void Frames::foreach_f_69()
{
    event_func_15559();
}
void Frames::event_func_15560()
{
    // event 1852_69
    {
        if (!(group_main_engine_1)) goto event_1852_69_end;
        if (!((((Active*)foreach_instance_x)->alterables->values.get(7)) == (10))) goto event_1852_69_end;
        if (!((((Active*)foreach_instance_x)->alterables->values.get(8)%MathHelper()%7) == (1))) goto event_1852_69_end;
        FrameObject * single_instance_1852_69_0; single_instance_1852_69_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion06_329(((Active*)foreach_instance_x)->x + 0, ((Active*)foreach_instance_x)->y + 0), ((Active*)foreach_instance_x)->layer);
            if (single_instance_1852_69_0 == NULL)
                single_instance_1852_69_0 = new_obj;
        }
        ((Active*)((Active*)single_instance_1852_69_0))->set_x(((Active*)single_instance_1852_69_0)->get_x()-20+randrange_event(41));
        ((Active*)((Active*)single_instance_1852_69_0))->set_y(((Active*)single_instance_1852_69_0)->get_y()-20+randrange_event(41));
    }
    event_1852_69_end: ;
}
void Frames::foreach_x_69()
{
    event_func_15560();
}
void Frames::event_func_15561()
{
    // event 1802_69
    {
        if (!(group_main_engine_1)) goto event_1802_69_end;
        FrameObject * single_instance_1802_69_0; single_instance_1802_69_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_monitorbroken_348(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_1802_69_0 == NULL)
                single_instance_1802_69_0 = new_obj;
        }
        FrameObject * single_instance_1802_69_1; single_instance_1802_69_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_monitoricon_349(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_1802_69_1 == NULL)
                single_instance_1802_69_1 = new_obj;
        }
        ((Active*)((Active*)col_instance_1))->alterables->flags.disable(0);
        ((Active*)((Active*)col_instance_1))->destroy();
        ((Active*)((Active*)single_instance_1802_69_1))->force_frame(((Active*)col_instance_1)->alterables->values.get(2));
        media.play_id(SOUND_ITEM_ITEMBOX_12, -1, 1);
        ((Active*)((Active*)single_instance_1802_69_0))->set_direction(((Active*)col_instance_1)->alterables->values.get(3));
        ((Active*)((Active*)single_instance_1802_69_0))->move_back();
        ((Active*)((Active*)single_instance_1802_69_1))->alterables->values.set(1, ((Active*)get_instance(hazardorbitbeamscan_3660_instances, default_active_instance))->alterables->values.get(4));
    }
    event_1802_69_end: ;
}
void Frames::col_2_69()
{
    event_func_15561();
}
void Frames::event_func_15562()
{
    // event 1814_69
    {
        if (!(group_main_engine_1)) goto event_1814_69_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(4))) goto event_1814_69_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1814_69_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (4))) goto event_1814_69_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1814_69_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 5);
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(6);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(17, 60);
        playerskinsash_435_instances.clear_selection();
        for (ObjectIterator it(playerskinsash_435_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 128, 255));
        }
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 128, 255));
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 128, 255));
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 128, 255));
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 128, 255));
        }
        playerskinsashhair_434_instances.clear_selection();
        for (ObjectIterator it(playerskinsashhair_434_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 128, 255));
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 128, 255));
        }
    }
    event_1814_69_end: ;
}
void Frames::col_7_69()
{
    event_func_15562();
}
void Frames::event_func_15563()
{
    // event 1738_69
    {
        if (!(group_main_engine_1)) goto event_1738_69_end;
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(6);
        ((Active*)((Active*)col_instance_2))->alterables->values.set(23, -4+randrange_event(9));
        ((Active*)((Active*)col_instance_2))->alterables->values.set(24, -2);
    }
    event_1738_69_end: ;
}
void Frames::col_8_69()
{
    event_func_15563();
}
void Frames::event_func_15564()
{
    // event 1741_69
    {
        if (!(group_main_engine_1)) goto event_1741_69_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_on(6))) goto event_1741_69_end;
        FrameObject * single_instance_1741_69_0; single_instance_1741_69_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion01_326(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            if (single_instance_1741_69_0 == NULL)
                single_instance_1741_69_0 = new_obj;
        }
        ((Active*)((Active*)col_instance_2))->alterables->values.set(0, -5);
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_69();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {}
    }
    event_1741_69_end: ;
}
void Frames::col_19_69()
{
    event_func_9145();
    event_func_9146();
    event_func_15564();
}
void Frames::event_func_15565()
{
    // event 1541_69
    {
        if (!(group_main_engine_1)) goto event_1541_69_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) >= (0))) goto event_1541_69_end;
        media.play_id(SOUND_BOOSTGATE_379, -1, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 15);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(3, 1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(4, get_max(((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4), 30));
        ((Active*)((Active*)col_instance_2))->alterables->values.set(0, 30);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, 1);
    }
    event_1541_69_end: ;
}
void Frames::event_func_15566()
{
    // event 1542_69
    {
        if (!(group_main_engine_1)) goto event_1542_69_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1)) < (0))) goto event_1542_69_end;
        media.play_id(SOUND_BOOSTGATE_379, -1, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, -15);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(3, 1);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(4, get_max(((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4), 30));
        ((Active*)((Active*)col_instance_2))->alterables->values.set(0, 30);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(16, -1);
    }
    event_1542_69_end: ;
}
void Frames::col_22_69()
{
    event_func_15565();
    event_func_15566();
}
void Frames::test_collisions_69()
{
    test_collisions(qualifier_19, qualifier_19, 2147483648, 2147483648, (EventFunction)&Frames::col_1_13);
    test_collisions(enemylimiter_367_instances, enemypounder_3435_instances, 1, 1, (EventFunction)&Frames::col_3_65);
    test_collisions(qualifier_19, hazardshockwave_1539_instances, 1073741824, 1, (EventFunction)&Frames::col_2_69);
    test_collisions(qualifier_7, playerprojectile_337_instances, 536870912, 1, (EventFunction)&Frames::col_4_13);
    test_collisions(qualifier_20, enemypellet_881_instances, 2147483648, 1, (EventFunction)&Frames::col_2_30);
    test_collisions(qualifier_8, playerreflect_464_instances, 1073741824, 1, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, objectcrystal_296_instances, 268435456, 1, (EventFunction)&Frames::col_8_13);
    test_collisions(playercharactersensor_400_instances, badnikgolemshot_1213_instances, 1, 1, (EventFunction)&Frames::col_7_69);
    test_collisions(enemyrotorbladespikes_2218_instances, hazardspikesup_577_instances, 1, 1, (EventFunction)&Frames::col_8_69);
    test_collisions(qualifier_8, objectcrystal_296_instances, 134217728, 2, (EventFunction)&Frames::col_8_13);
    test_collisions(playercharactersensor_400_instances, enemyhomingbullet_2590_instances, 2, 1, (EventFunction)&Frames::col_1_44);
    test_collisions(qualifier_20, playerprojectile_337_instances, 67108864, 2, (EventFunction)&Frames::col_5_13);
    test_collisions(monitoricon_349_instances, player_406_instances, 1, 1, (EventFunction)&Frames::col_2_13);
    test_collisions(hazardshockwave_1539_instances, enemyseeker_2670_instances, 2, 1, (EventFunction)&Frames::col_18_65);
    test_collisions(enemytrooperlaser_2524_instances, enemyelite_2526_instances, 1, 1, (EventFunction)&Frames::col_10_43);
    test_collisions(playercharactersensor_400_instances, enemypellet_881_instances, 4, 2, (EventFunction)&Frames::col_11_20);
    test_collisions(playerreflect_464_instances, enemytrooperlaser_2524_instances, 2, 2, (EventFunction)&Frames::col_15_29);
    test_collisions(hazardshockwave_1539_instances, enemyelitemask_2527_instances, 4, 1, (EventFunction)&Frames::col_18_65);
    test_collisions(qualifier_8, effectsdebris_336_instances, 33554432, 1, (EventFunction)&Frames::col_0_13);
    test_collisions(enemylimiter_367_instances, enemyrotorblade_2219_instances, 2, 1, (EventFunction)&Frames::col_19_69);
    test_collisions(qualifier_7, playerreflect_464_instances, 16777216, 4, (EventFunction)&Frames::col_3_13);
    test_collisions(enemyrotorbladespikes_2218_instances, enemyseeker_2670_instances, 2, 2, (EventFunction)&Frames::col_5_36);
    test_collisions(player_406_instances, gimmickspeedbooster_3653_instances, 2, 1, (EventFunction)&Frames::col_22_69);
    test_collisions(enemylimiter_367_instances, enemyelitemask_2527_instances, 4, 2, (EventFunction)&Frames::col_20_43);
    test_collisions(playerreflect_464_instances, badnikgolemshot_1213_instances, 8, 2, (EventFunction)&Frames::col_17_40);
    test_collisions(qualifier_7, effectsdebris_336_instances, 8388608, 2, (EventFunction)&Frames::col_0_13);
    test_collisions(playerreflect_464_instances, enemydnalaser_2251_instances, 16, 1, (EventFunction)&Frames::col_19_37);
    test_collisions(playerreflect_464_instances, enemyhomingbullet_2590_instances, 32, 2, (EventFunction)&Frames::col_20_44);
    test_collisions_save(playerreflect_464_instances, enemypellet_881_instances, 64, 4, (EventFunction)&Frames::col_20_30);
    test_collisions(qualifier_7, enemypellet_881_instances, 4194304, 8, (EventFunction)&Frames::col_8_20);
    test_collisions(shieldwater_335_instances, badnikgolemshot_1213_instances, 1, 4, (EventFunction)&Frames::col_23_40);
    test_collisions(qualifier_20, objectcrystal_296_instances, 2097152, 4, (EventFunction)&Frames::col_6_13);
    test_collisions(qualifier_7, enemyhomingbullet_2590_instances, 1048576, 4, (EventFunction)&Frames::col_14_44);
    ObjectList::iterator it1, it2;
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
    for (it1 = enemypellet_881_instances.begin(); it1 != enemypellet_881_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_18_20();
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
}
