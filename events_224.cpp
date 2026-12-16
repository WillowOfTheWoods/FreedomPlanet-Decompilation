#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::event_func_17740()
{
    // event 1426_76
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_play_bgm_1)) goto event_1426_76_end;
        controllermusic_133_instances.clear_selection();
        for (ObjectIterator it(controllermusic_133_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) != (5))) { it.deselect(); continue; }
        }
        if (!controllermusic_133_instances.has_selection()) goto event_1426_76_end;
        functionmusic_231_instances.clear_selection();
        for (ObjectIterator it(functionmusic_231_instances); !it.end(); ++it) {
            ((ArrayObject*)*it)->set_string(str_play_music_82+global_strings->get(5)+str__80);
            ((ArrayObject*)*it)->data.x_pos++;
        }
    }
    event_1426_76_end: ;
}
void Frames::on_frame_77_start_events()
{
    event_func_17735();
    event_func_17736();
    event_func_17737();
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
    event_func_17493();
    event_func_3610();
    event_func_17738();
    event_func_2986();
    event_func_2987();
    event_func_2988();
    event_func_17739();
    event_func_2990();
    event_func_2991();
    event_func_2992();
    event_func_2993();
    event_func_2994();
    event_func_2995();
    event_func_2996();
    event_func_2997();
    event_func_3614();
    event_func_2998();
    event_func_17740();
    event_func_3001();
    event_func_3002();
    event_func_3003();
    event_func_17499();
    event_func_9642();
    event_func_237();
    event_func_238();
    event_func_239();
    event_func_240();
}
void Frames::on_frame_77_init()
{
    index = 76;
    width = 1280;
    height = 640;
    virtual_width = 1280;
    virtual_height = 640;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_77_images();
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
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &levelmovingplatform1_3856_instances, NULL};
    qualifier_8.set(10, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &hazardspikesdown_578_instances, &hazardspikesup_577_instances, &hazardspikesleft_579_instances, &hazardspikesright_580_instances, &levelmovingplatform1_3856_instances, NULL};
    qualifier_9.set(33, &qualifier_9_instances[0]);
    static ObjectList* qualifier_2_instances[] = {&targetsleft_3877_instances, &mapselect_3879_instances, NULL};
    qualifier_2.set(2, &qualifier_2_instances[0]);
    static ObjectList* qualifier_3_instances[] = {&mapicon_267_instances, NULL};
    qualifier_3.set(1, &qualifier_3_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece0_484_instances, &levelparallaxpiece3_487_instances, &levelparallaxpiece1_2_instances, NULL};
    qualifier_0.set(3, &qualifier_0_instances[0]);
    static ObjectList* qualifier_1_instances[] = {&levelcardready_3875_instances, &newrecord_3880_instances, &return_116_instances, NULL};
    qualifier_1.set(3, &qualifier_1_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle5_262_instances, &sparkle1_317_instances, &sparkle2_351_instances, &sparkle3_352_instances, &sparkle4_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &breakablerock_969_instances, &hazardspikesdown_578_instances, &hazardspikesup_577_instances, &hazardspikesleft_579_instances, &hazardspikesright_580_instances, &customtile12_3826_instances, &customtile18_3832_instances, &customtile19_3833_instances, &customtile21_3835_instances, &customtile24_3838_instances, &customtile25_3839_instances, NULL};
    qualifier_7.set(33, &qualifier_7_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&objectcrystal_296_instances, &objectpetal_319_instances, &objectextralife_321_instances, &effectsexplosion01_326_instances, &objectkeystone_328_instances, &effectsexplosion06_329_instances, &effectsdebris_336_instances, &effectsspadeimage_338_instances, &monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &objectcodec_371_instances, &effectshade_373_instances, &playerskinmillatail_398_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &playerskinsashhair_434_instances, &playerskinsash_435_instances, &playerskinspade_436_instances, &playerskincaroltail_461_instances, &playerskincarol_462_instances, &playerskinmilla_463_instances, &playerskintorquearm_466_instances, &playerskintorque_467_instances, &guiicon_471_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, NULL};
    qualifier_4.set(32, &qualifier_4_instances[0]);
    static ObjectList* qualifier_21_instances[] = {&shieldwood_330_instances, &shieldearth_331_instances, &shieldflameback_332_instances, &shieldflamefront_333_instances, &shieldmagnetic_334_instances, &shieldwater_335_instances, NULL};
    qualifier_21.set(6, &qualifier_21_instances[0]);
    static ObjectList* qualifier_18_instances[] = {&mastergroupsb_402_instances, &generalanglechanger75_403_instances, NULL};
    qualifier_18.set(2, &qualifier_18_instances[0]);
    static ObjectList* qualifier_19_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, NULL};
    qualifier_19.set(12, &qualifier_19_instances[0]);
    static ObjectList* qualifier_22_instances[] = {&objectchair_541_instances, NULL};
    qualifier_22.set(1, &qualifier_22_instances[0]);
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
    static ObjectList* qualifier_12_instances[] = {&mastergroupsa_401_instances, &redspringupright_455_instances, &levelmovingplatform1_3856_instances, NULL};
    qualifier_12.set(3, &qualifier_12_instances[0]);
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, &levelmovingplatform1_3856_instances, NULL};
    qualifier_13.set(2, &qualifier_13_instances[0]);
    add_background_object(create_levelparallaxpiece0_3978(0, 8), 0);
    add_background_object(create_levelparallaxpiece3_3979(0, 264), 0);
    add_background_object(create_levelparallaxpiece1_3980(0, 240), 0);
    add_background_object(create_dojotorchtop_3981(64, 168), 1);
    add_background_object(create_dojotorchmid_3982(64, 192), 1);
    add_background_object(create_dojotorchmid_3982(64, 256), 1);
    add_background_object(create_dojotorchmid_3982(64, 320), 1);
    add_background_object(create_dojotorchmid_3982(64, 384), 1);
    add_background_object(create_dojotorchtop_3981(192, 232), 1);
    add_background_object(create_dojotorchmid_3982(192, 256), 1);
    add_background_object(create_dojotorchmid_3982(192, 320), 1);
    add_background_object(create_dojotorchmid_3982(192, 384), 1);
    add_background_object(create_dojotorchtop_3981(320, 168), 1);
    add_background_object(create_dojotorchmid_3982(320, 192), 1);
    add_background_object(create_dojotorchmid_3982(320, 256), 1);
    add_background_object(create_dojotorchmid_3982(320, 320), 1);
    add_background_object(create_dojotorchmid_3982(320, 384), 1);
    add_background_object(create_dojotorchtop_3981(448, 232), 1);
    add_background_object(create_dojotorchmid_3982(448, 256), 1);
    add_background_object(create_dojotorchmid_3982(448, 320), 1);
    add_background_object(create_dojotorchmid_3982(448, 384), 1);
    add_background_object(create_dojotorchtop_3981(576, 168), 1);
    add_background_object(create_dojotorchmid_3982(576, 192), 1);
    add_background_object(create_dojotorchmid_3982(576, 256), 1);
    add_background_object(create_dojotorchmid_3982(576, 320), 1);
    add_background_object(create_dojotorchmid_3982(576, 384), 1);
    add_background_object(create_dojotorchtop_3981(704, 232), 1);
    add_background_object(create_dojotorchmid_3982(704, 256), 1);
    add_background_object(create_dojotorchmid_3982(704, 320), 1);
    add_background_object(create_dojotorchmid_3982(704, 384), 1);
    add_background_object(create_dojotorchmid_3982(64, 448), 1);
    add_background_object(create_dojotorchmid_3982(192, 448), 1);
    add_background_object(create_dojotorchmid_3982(320, 448), 1);
    add_background_object(create_dojotorchmid_3982(448, 448), 1);
    add_background_object(create_dojotorchmid_3982(576, 448), 1);
    add_background_object(create_dojotorchmid_3982(704, 448), 1);
    add_object(create_thflame_3147(80, 104), 1);
    add_object(create_thflame_3147(208, 168), 1);
    add_object(create_thflame_3147(336, 104), 1);
    add_object(create_thflame_3147(464, 168), 1);
    add_object(create_thflame_3147(592, 104), 1);
    add_object(create_thflame_3147(720, 168), 1);
    add_background_object(create_housefloor_3861(0, 568), 2);
    add_background_object(create_housefloor2_3862(0, 584), 2);
    add_background_object(create_housefloor_3861(320, 568), 2);
    add_background_object(create_housefloor2_3862(320, 584), 2);
    add_background_object(create_housefloor_3861(640, 568), 2);
    add_background_object(create_housefloor2_3862(640, 584), 2);
    add_background_object(create_housefloor2_3862(960, 584), 2);
    add_background_object(create_housefloor3_3863(1280, 400), 2);
    add_background_object(create_housefloor_3861(960, 568), 2);
    add_background_object(create_housefloor3_3863(1280, 160), 2);
    add_background_object(create_housefloor3_3863(1280, -80), 2);
    add_background_object(create_housefloor2_3862(960, -56), 2);
    add_background_object(create_housefloor2_3862(640, -56), 2);
    add_background_object(create_housefloor2_3862(320, -56), 2);
    add_background_object(create_housefloor2_3862(0, -56), 2);
    add_background_object(create_housefloor3_3863(-32, 400), 2);
    add_background_object(create_housefloor3_3863(-32, 160), 2);
    add_background_object(create_housefloor3_3863(-32, -80), 2);
    add_object(create_objectchair_3864(45, 560), 2);
    add_object(create_enemylimiter_367(-491, 114), 2);
    add_object(create_sign_368(12984, 85), 2);
    add_object(create_playerstartingpoint_375(53, 565), 2);
    add_object(create_link_369(-176, -192), 2);
    add_object(create_objectcrystal_296(-275, 82), 2);
    add_object(create_laddertop_374(-308, 807), 2);
    add_object(create_objectcodec_371(-295, 108), 2);
    add_object(create_breakablerock_969(-328, 736), 2);
    add_object(create_shieldearth_331(-140, 348), 2);
    add_object(create_shieldflameback_332(-96, 344), 2);
    add_object(create_shieldwood_330(-148, 340), 2);
    add_object(create_shieldmagnetic_334(-132, 348), 2);
    add_object(create_shieldwater_335(-84, 348), 2);
    add_object(create_shieldflamefront_333(-100, 348), 2);
    add_object(create_monitorkeystone_581(-216, 184), 2);
    add_object(create_objectjumppad_549(-472, 304), 2);
    add_object(create_objectchair_3864(285, 560), 2);
    add_object(create_highlighter_3868(-152, 528), 2);
    add_object(create_savedata_28(-104, 16), 2);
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
    add_object(create_playerskinmillatail_398(-83, 273), 5);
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
    add_object(create_hazardspikesup_3141(-208, 392), 5);
    add_object(create_hazardspikesdown_3129(-168, 392), 5);
    add_object(create_hazardspikesleft_3142(-128, 392), 5);
    add_object(create_hazardspikesright_3143(-88, 392), 5);
    add_object(create_playergimmickactions_430(-96, 136), 5);
    add_object(create_generalwater_431(-585, 384), 5);
    add_object(create_generalwaterhorizon_432(-585, 383), 5);
    add_object(create_effectswatersplash_433(-360, 25), 5);
    add_object(create_playerskinsashhair_434(-153, 273), 5);
    add_object(create_playerskinsash_435(-155, 275), 5);
    add_object(create_playerskinspade_436(-122, 273), 5);
    add_object(create_cameralimitbossbottom_437(2264, -72), 5);
    add_object(create_cameralimitbossleft_438(2103, -192), 5);
    add_object(create_cameralimitbossright_439(2424, -192), 5);
    add_object(create_cameralimitbosstop_440(2264, -313), 5);
    add_object(create_cameratriggerboss_441(2120, -200), 5);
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
    add_object(create_playerskincaroltail_461(-66, 273), 5);
    add_object(create_playerskincarol_462(-84, 273), 5);
    add_object(create_objectbike_339(-216, 320), 5);
    add_object(create_playerskinmilla_463(-99, 273), 5);
    add_object(create_playerskintorquearm_466(-112, 232), 5);
    add_object(create_playerskintorque_467(-60, 273), 5);
    add_object(create_playerreflect_464(-120, 304), 5);
    add_object(create_functionmusic_231(-152, -88), 5);
    add_object(create_queuemusic_232(-112, -88), 5);
    add_object(create_mapdata_30(-432, 232), 5);
    add_object(create_recorddata_34(-144, 448), 5);
    add_object(create_windowcontrol_27(-432, 200), 5);
    add_object(create_mapdata2_32(-432, 240), 5);
    add_object(create_guiscoretimerings_470(8, 8), 6);
    add_object(create_guienergy_129(16, 10), 6);
    add_object(create_guitimermilli_377(193, 35), 6);
    add_object(create_guitimermilli2_378(183, 35), 6);
    add_object(create_guitimers_379(167, 35), 6);
    add_object(create_guitimers2_380(157, 35), 6);
    add_object(create_guitimerm_381(141, 35), 6);
    add_object(create_guitimerm2_382(131, 35), 6);
    add_object(create_guirings_127(8, 19), 6);
    add_object(create_guiicon_471(247, -140), 6);
    add_object(create_guilives_473(236, -133), 6);
    add_object(create_guipause_472(0, 100), 6);
    add_object(create_levelcardselect_3983(0, 0), 6);
    add_object(create_crystal_3984(83, 197), 6);
    add_object(create_levelcardready_3875(0, 184), 6);
    add_object(create_levelcardready2_3876(-59, 195), 6);
    add_object(create_targetsleft_3877(-136, 8), 6);
    add_object(create_mapselect_3879(116, -96), 6);
    add_object(create_newrecord_3880(-3, 18), 6);
    add_object(create_return_3881(-1, 207), 6);
    add_object(create_mapicon_3986(-14, 157), 6);
    add_object(create_mapicon_3986(-38, 157), 6);
    add_object(create_mapicon_3986(-62, 157), 6);
    add_object(create_mapicon_3986(-86, 157), 6);
    add_object(create_mapicon_3986(-110, 157), 6);
    add_object(create_mapicon_3986(-14, 125), 6);
    add_object(create_mapicon_3986(-38, 125), 6);
    add_object(create_mapicon_3986(-62, 125), 6);
    add_object(create_mapicon_3986(-86, 125), 6);
    add_object(create_mapicon_3986(-110, 125), 6);
    add_object(create_mapicon_3986(-14, 93), 6);
    add_object(create_mapicon_3986(-38, 93), 6);
    add_object(create_mapicon_3986(-62, 93), 6);
    add_object(create_mapicon_3986(-86, 93), 6);
    add_object(create_mapicon_3986(-110, 93), 6);
    add_object(create_guipowercard_475(91, 7), 6);
    add_object(create_guipowercard_475(75, 7), 6);
    add_object(create_guipowercard_475(59, 7), 6);
    add_object(create_guipowercard_475(43, 7), 6);
    add_object(create_guipowercard_475(27, 7), 6);
    add_object(create_guitimer_583(100, 16), 6);
    add_object(create_enemyinfo_3987(0, 128), 6);
    add_object(create_enemyprofiles_3988(-200, 448), 6);
    add_object(create_guidifficulty_3989(0, 152), 6);
    add_object(create_recordcolon2_197(64, 168), 6);
    add_object(create_recordcolon2_197(88, 168), 6);
    add_object(create_recordlabel_198(0, 168), 6);
    add_object(create_timerecordmil_204(116, 179), 6);
    add_object(create_timerecordsec_206(92, 179), 6);
    add_object(create_timerecordmin_207(68, 179), 6);
    add_object(create_active_3990(55, 87), 6);
    add_object(create_guiweaponslot_478(368, -136), 6);
    add_object(create_guiweaponslot_478(344, -136), 6);
    add_object(create_guiweaponslot_478(312, -136), 6);
    add_object(create_guiweaponslot_478(288, -136), 6);
    add_object(create_guiweaponslot_478(256, -136), 6);
    add_object(create_guiweaponslot_478(232, -136), 6);
    add_object(create_guiweaponslot_478(200, -136), 6);
    add_object(create_guiweaponslot_478(176, -136), 6);
    add_object(create_timebonustotal_479(-256, -72), 7);
    add_object(create_levelcardfade_480(0, 0), 7);
    add_object(create_levelcardfade2_24(-328, -336), 7);
    add_object(create_levelcardgameover_481(0, 256), 7);
    add_object(create_guilifebasemeter_130(0, 0), 7);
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
    loop_cutscene_end_running = false;
    loop_cutscene_end_index = 0;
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
    loop_sound_help_running = false;
    loop_sound_help_index = 0;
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
        frame_loops[std::string("sound_explode0", 14)].set(&loop_wrapper_sound_explode0_76, &loop_sound_explode0_running, &loop_sound_explode0_index);
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_76, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_76, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_76, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_76, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_76, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_76, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("sound_explode6", 14)].set(&loop_wrapper_sound_explode6_76, &loop_sound_explode6_running, &loop_sound_explode6_index);
        frame_loops[std::string("sound_explode5", 14)].set(&loop_wrapper_sound_explode5_76, &loop_sound_explode5_running, &loop_sound_explode5_index);
        frame_loops[std::string("sound_explode4", 14)].set(&loop_wrapper_sound_explode4_76, &loop_sound_explode4_running, &loop_sound_explode4_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_76, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_76, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("sound_explode8", 14)].set(&loop_wrapper_sound_explode8_76, &loop_sound_explode8_running, &loop_sound_explode8_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_76, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_explode3", 14)].set(&loop_wrapper_sound_explode3_76, &loop_sound_explode3_running, &loop_sound_explode3_index);
        frame_loops[std::string("sound_explode2", 14)].set(&loop_wrapper_sound_explode2_76, &loop_sound_explode2_running, &loop_sound_explode2_index);
        frame_loops[std::string("sound_explode1", 14)].set(&loop_wrapper_sound_explode1_76, &loop_sound_explode1_running, &loop_sound_explode1_index);
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_76, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("sound_explode7", 14)].set(&loop_wrapper_sound_explode7_76, &loop_sound_explode7_running, &loop_sound_explode7_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_76, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_76, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_76, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_76, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_76, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("play_music.2", 12)].set(&loop_wrapper_play_music_2_76, &loop_play_music_2_running, &loop_play_music_2_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_76, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_76, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_76, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_76, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_76, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_76, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_76, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_76, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_76, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_76, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_76, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_76, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_76, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_76, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_76, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_76, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_76, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_76, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_76, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_76, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_76, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_76, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_76, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_76, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_76, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    not_always_831_73 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    not_always_454_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = false;
    not_always_1032_13 = loop_count;
    not_always_1447_76 = loop_count;
    not_always_44_13 = loop_count;
    not_always_1663_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
    not_always_97_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1 = false;
    not_always_830_13 = loop_count;
    not_always_179_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_power_cards_1 = false;
    not_always_1446_76 = loop_count;
    group_sound_events_spade_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    group_main_engine_global_methods_common_objects_collectables_tao_stone_1 = true;
    not_always_1128_73 = loop_count;
    not_always_1015_13 = loop_count;
    not_always_1462_76 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1 = false;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    once_condition_50_73 = false;
    group_main_engine_global_methods_player_player_movement_1 = true;
    not_always_1559_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_21_flash_jump_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_milla_s_abilities_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_03_crouch_down_1 = false;
    once_condition_36_13 = false;
    group_main_engine_level_specific_methods_academy_stages_during_stage_1 = false;
    once_condition_568_13 = false;
    not_always_167_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_26_dragon_cyclone_1 = false;
    not_always_100_0 = loop_count;
    not_always_43_13 = loop_count;
    not_always_102_0 = loop_count;
    not_always_1562_13 = loop_count;
    not_always_828_13 = loop_count;
    not_always_40_13 = loop_count;
    not_always_565_13 = loop_count;
    not_always_1502_13 = loop_count;
    not_always_1561_13 = loop_count;
    not_always_65_73 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1 = false;
    not_always_1127_73 = loop_count;
    not_always_1129_73 = loop_count;
    group_main_engine_level_specific_methods_play_bgm_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1 = false;
    not_always_47_73 = loop_count;
    not_always_1536_13 = loop_count;
    not_always_1580_73 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_19_dive_kick_1 = false;
    not_always_120_0 = loop_count;
    not_always_1126_73 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_50_cutscene_poses_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_11_pushing_1 = false;
    group_main_engine_global_methods_player_player_movement_initial_movement_1 = false;
    not_always_96_0 = loop_count;
    not_always_95_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_32_air_boost_1 = false;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_20_card_throw_1 = false;
    not_always_832_73 = loop_count;
    not_always_1367_13 = loop_count;
    group_sound_events_milla_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1 = false;
    not_always_1533_13 = loop_count;
    group_main_engine_global_methods_common_objects_shields_1_wood_shield_1 = false;
    not_always_1570_13 = loop_count;
    not_always_99_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1 = false;
    group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1 = true;
    not_always_53_13 = loop_count;
    not_always_98_0 = loop_count;
    not_always_1216_13 = loop_count;
    group_main_engine_level_specific_methods_academy_stages_load_stage_1 = false;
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
    not_always_1560_13 = loop_count;
    not_always_40_73 = loop_count;
    once_condition_238_13 = false;
    once_condition_64_13 = false;
    not_always_1567_13 = loop_count;
    group_main_engine_global_methods_player_player_control_control_1 = true;
    not_always_63_0 = loop_count;
    once_condition_49_73 = false;
    once_condition_48_73 = false;
    not_always_1434_76 = loop_count;
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = true;
    once_condition_38_13 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    not_always_2235_36 = loop_count;
    group_sound_events_torque_1 = false;
    not_always_51_13 = loop_count;
    not_always_1644_13 = loop_count;
    not_always_175_8 = loop_count;
    not_always_633_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1 = false;
    group_debug_mode_debugging_1 = false;
    not_always_1458_76 = loop_count;
    not_always_1537_13 = loop_count;
    not_always_1534_13 = loop_count;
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
    group_sound_events_lilac_1 = false;
    group_main_engine_global_methods_player_player_control_check_for_being_hurt_1 = true;
    not_always_235_13 = loop_count;
    not_always_1158_13 = loop_count;
    group_mac_controls_1 = false;
    not_always_1568_13 = loop_count;
    not_always_177_8 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1 = false;
    not_always_1532_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_1 = true;
    not_always_58_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = false;
    not_always_234_13 = loop_count;
    not_always_823_13 = loop_count;
    not_always_1569_13 = loop_count;
    not_always_424_13 = loop_count;
    not_always_64_0 = loop_count;
    not_always_549_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1 = false;
    not_always_66_73 = loop_count;
    group_pause_1 = false;
    not_always_41_13 = loop_count;
    not_always_569_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1 = false;
    group_pc_controls_input_management_record_input_1 = false;
    not_always_933_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_06_rolling_1 = false;
    not_always_597_13 = loop_count;
    once_condition_235_73 = false;
    not_always_920_13 = loop_count;
    not_always_70_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = true;
    once_condition_548_13 = false;
    group_pc_controls_input_management_record_input_record_input_controller_1 = false;
    once_condition_51_73 = false;
    once_condition_63_13 = false;
    not_always_2236_36 = loop_count;
    not_always_564_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_44_kick_combo_1 = false;
    not_always_507_13 = loop_count;
    not_always_1640_13 = loop_count;
    once_condition_62_0 = false;
    group_main_engine_global_methods_common_objects_shields_3_magnetic_shield_1 = false;
    not_always_612_13 = loop_count;
    not_always_453_13 = loop_count;
    once_condition_66_13 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_31_reflection_shield_1 = false;
    not_always_69_13 = loop_count;
    not_always_139_0 = loop_count;
    once_condition_137_0 = false;
    group_main_engine_level_specific_methods_academy_stages_select_a_stage_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_30_carry_object_1 = false;
    not_always_1505_13 = loop_count;
    not_always_550_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_02_stand_up_1 = false;
    group_sound_events_carol_1 = false;
    group_main_engine_global_methods_common_objects_shields_2_flame_shield_1 = false;
    not_always_1144_13 = loop_count;
    group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    group_main_engine_1 = true;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1 = false;
    not_always_42_13 = loop_count;
    not_always_311_13 = loop_count;
    not_always_236_13 = loop_count;
    not_always_859_76 = loop_count;
    group_debug_mode_1 = false;
    not_always_94_0 = loop_count;
    not_always_1130_73 = loop_count;
    not_always_829_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    group_main_engine_interface_and_post_processing_methods_titlecard_1 = true;
    not_always_532_13 = loop_count;
    not_always_149_0 = loop_count;
    group_main_engine_level_specific_methods_academy_stages_begin_stage_1 = false;
    once_condition_37_13 = false;
    not_always_129_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_torque_weapon_system_1 = false;
    not_always_1572_73 = loop_count;
    not_always_176_8 = loop_count;
    once_condition_35_13 = false;
    not_always_1125_73 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_actions_42_dual_crash_1 = false;
    every_834_13 = 0.0f;
    group_main_engine_global_methods_player_1 = true;
    once_condition_65_13 = false;
    not_always_59_13 = loop_count;
    not_always_1463_76 = loop_count;
    not_always_759_13 = loop_count;
    not_always_178_8 = loop_count;
}
void Frames::event_func_17741()
{
    // event 287_77
    {
        if (!(group_sound_events_carol_1)) goto event_287_77_end;
        if (!((((Active*)get_instance(playerskincarol_462_instances))->alterables->values.get(18)) > (0))) goto event_287_77_end;
        media.play_id(SOUND_CAROL_POUNCE_154, -1, 1);
    }
    event_287_77_end: ;
}
void Frames::event_func_17742()
{
    // event 288_77
    {
        if (!(group_sound_events_carol_1)) goto event_288_77_end;
        if (!((((Active*)get_instance(playerskincarol_462_instances))->alterables->values.get(18)) <= (0))) goto event_288_77_end;
        media.play_id(SOUND_CAROL_POUNCE_2_133, -1, 1);
        ((Active*)get_instance(playerskincarol_462_instances))->alterables->values.set(18, 600);
        media.play_id(SOUND_CAROL_POUNCE_154, -1, 1);
    }
    event_288_77_end: ;
}
void Frames::loop_sound_pounce_77()
{
    event_func_17741();
    event_func_17742();
}
void Frames::event_func_17743()
{
    // event 325_77
    {
        ((Active*)get_instance(controllermusic_133_instances))->alterables->values.set(11, 0);
        ((Active*)get_instance(controllermusic_133_instances))->alterables->values.set(3, -1);
        ((Active*)get_instance(controllermusic_133_instances))->alterables->values.set(6, 0);
        ((Active*)get_instance(controllermusic_133_instances))->alterables->values.set(10, 0);
        ((Active*)get_instance(controllermusic_133_instances))->alterables->values.set(9, 0);
        ((Active*)get_instance(controllermusic_133_instances))->alterables->values.set(7, 3);
        ((Active*)get_instance(controllermusic_133_instances))->alterables->values.set(5, 0);
        ((Active*)get_instance(controllermusic_133_instances))->alterables->values.set(4, 0);
        media.resume_samples();
        media.stop_samples();
        ((Counter*)get_instance(guicrystal_126_instances))->set(global_values->get(29));
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(9, global_values->get(14));
        ((Active*)get_instance(masterlevel_37_instances))->alterables->values.set(14, global_values->get(15));
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(3, 0);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(4, 0);
        set_lives(get_max(global_values->get(28)-1, 1));
        global_values->set(23, 1);
    }
    event_325_77_end: ;
}
void Frames::loop_restart_77()
{
    event_func_86();
    event_func_17743();
}
void Frames::event_func_17744()
{
    // event 29_77
    {
        if (!(group_get_back_up_1)) goto event_29_77_end;
        if (!((global_values->get(1)) == (0))) goto event_29_77_end;
        media.play_id(SOUND_LILAC_NOTTODAY_2_88, -1, 1);
    }
    event_29_77_end: ;
}
void Frames::event_func_17745()
{
    // event 31_77
    {
        if (!(group_get_back_up_1)) goto event_31_77_end;
        if (!((global_values->get(1)) == (1))) goto event_31_77_end;
        media.play_id(SOUND_SPADE_SMARTMOVE_157, -1, 1);
    }
    event_31_77_end: ;
}
void Frames::event_func_17746()
{
    // event 33_77
    {
        if (!(group_get_back_up_1)) goto event_33_77_end;
        if (!((global_values->get(1)) == (2))) goto event_33_77_end;
        media.play_id(SOUND_CAROL_FRIENDSNEEDME_129, -1, 1);
    }
    event_33_77_end: ;
}
void Frames::event_func_17747()
{
    // event 35_77
    {
        if (!(group_get_back_up_1)) goto event_35_77_end;
        if (!((global_values->get(1)) == (4))) goto event_35_77_end;
        media.play_id(SOUND_MILLA_ICANDOTHIS_210, -1, 1);
    }
    event_35_77_end: ;
}
void Frames::loop_sound_continue0_77()
{
    event_func_17744();
    event_func_17745();
    event_func_17746();
    event_func_17747();
}
void Frames::event_func_17748()
{
    // event 30_77
    {
        if (!(group_get_back_up_1)) goto event_30_77_end;
        if (!((global_values->get(1)) == (0))) goto event_30_77_end;
        media.play_id(SOUND_LILAC_WONTGIVEUP_2_89, -1, 1);
    }
    event_30_77_end: ;
}
void Frames::event_func_17749()
{
    // event 32_77
    {
        if (!(group_get_back_up_1)) goto event_32_77_end;
        if (!((global_values->get(1)) == (1))) goto event_32_77_end;
        media.play_id(SOUND_SPADE_NOTOVERYET_158, -1, 1);
    }
    event_32_77_end: ;
}
void Frames::event_func_17750()
{
    // event 34_77
    {
        if (!(group_get_back_up_1)) goto event_34_77_end;
        if (!((global_values->get(1)) == (2))) goto event_34_77_end;
        media.play_id(SOUND_CAROL_LETSTRYAGAIN_130, -1, 1);
    }
    event_34_77_end: ;
}
void Frames::event_func_17751()
{
    // event 36_77
    {
        if (!(group_get_back_up_1)) goto event_36_77_end;
        if (!((global_values->get(1)) == (4))) goto event_36_77_end;
        media.play_id(SOUND_MILLA_TIMETOBEBRAVE_211, -1, 1);
    }
    event_36_77_end: ;
}
void Frames::loop_sound_continue1_77()
{
    event_func_17748();
    event_func_17749();
    event_func_17750();
    event_func_17751();
}
void Frames::loop_wrapper_sound_continue0_77(void * frame)
{
    ((Frames*)frame)->loop_sound_continue0_77();
}
void Frames::loop_wrapper_sound_continue1_77(void * frame)
{
    ((Frames*)frame)->loop_sound_continue1_77();
}
void Frames::test_collisions_77()
{
    ObjectList::iterator it1, it2;
}
void Frames::event_func_17752()
{
    // event 3_77
    {
        if (!((fade_55_instances.size()) > (0))) goto event_3_77_end;
        fade_55_instances.clear_selection();
        for (ObjectIterator it(fade_55_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
        for (ObjectIterator it(fade_55_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(get_min(((Active*)*it)->alterables->values.get(0)*3, 128));
        }
    }
    event_3_77_end: ;
}
void Frames::event_func_17753()
{
    // event 4_77
    {
        fade_55_instances.clear_selection();
        for (ObjectIterator it(fade_55_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (48))) { it.deselect(); continue; }
        }
        if (!fade_55_instances.has_selection()) goto event_4_77_end;
        for (ObjectIterator it(fade_55_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        if (!group_continue_1) {
            group_continue_1 = true;
        }
    }
    event_4_77_end: ;
}
void Frames::event_func_17754()
{
    // event 6_77
    {
        if (!((global_values->get(1)) == (5))) goto event_6_77_end;
        fallencharacter_3992_instances.clear_selection();
        for (ObjectIterator it(fallencharacter_3992_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(false);
        }
        ((Active*)get_instance(floorlight_3993_instances))->set_visible(false);
    }
    event_6_77_end: ;
}
void Frames::event_func_17755()
{
    // event 7_77
    bool or_result_7_77 = false;
    bool or_temp_result_7_77_0 = false;
    {
        if (!(group_continue_1)) goto or_event_7_77_0_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(10)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_7_77_0_end;
        or_result_7_77 = true;
        or_temp_result_7_77_0 = true;
    }
    or_event_7_77_0_end: ;
    playerinput_19_instances.clear_saved_selection();
    if (or_temp_result_7_77_0) {
        playerinput_19_instances.save_selection();
    }
    // event 7_77
    bool or_temp_result_7_77_1 = false;
    {
        if (!(group_continue_1)) goto or_event_7_77_1_end;
        playerinput_19_instances.clear_selection();
        for (ObjectIterator it(playerinput_19_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(11)) == (1))) { it.deselect(); continue; }
        }
        if (!playerinput_19_instances.has_selection()) goto or_event_7_77_1_end;
        or_result_7_77 = true;
        or_temp_result_7_77_1 = true;
    }
    or_event_7_77_1_end: ;
    if (or_temp_result_7_77_1) {
        playerinput_19_instances.save_selection();
    }
    // event 7_77
    bool or_temp_result_7_77_2 = false;
    {
        if (!(group_continue_1)) goto or_event_7_77_2_end;
        inputsp1_21_instances.clear_selection();
        for (ObjectIterator it(inputsp1_21_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(15)) == (1))) { it.deselect(); continue; }
        }
        if (!inputsp1_21_instances.has_selection()) goto or_event_7_77_2_end;
        or_result_7_77 = true;
        or_temp_result_7_77_2 = true;
        or_event_7_77_2_end: ;
        inputsp1_21_instances.clear_saved_selection();
        if (or_temp_result_7_77_2) {
            inputsp1_21_instances.save_selection();
        }
        if (!or_result_7_77) goto or_final_or_event_7_77_2_end;
        inputsp1_21_instances.empty_selection();
        playerinput_19_instances.empty_selection();
        if (or_temp_result_7_77_0 || or_temp_result_7_77_1) {
            playerinput_19_instances.restore_selection();
        }
        if (or_temp_result_7_77_2) {
            inputsp1_21_instances.restore_selection();
        }
        countdowncrystal_3994_instances.clear_selection();
        for (ObjectIterator it(countdowncrystal_3994_instances); !it.end(); ++it) {
            ((Active*)*it)->advance_movement(+1);
            ((Active*)*it)->set_direction(get_direction_int(((Active*)*it)->x, ((Active*)*it)->y, 320, 160));
            ((Active*)*it)->set_direction(((Active*)*it)->get_direction()+16);
        }
            group_countdown_1 = false;
    
        if (!group_get_back_up_1) {
            group_get_back_up_1 = true;
        }
        for (ObjectIterator it(countdowncrystal_3994_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->get_movement()->set_speed(100);
        }
        media.stop_samples();
        media.play_id(SOUND_ITEM_PETALGET2_4, -1, 1);
        fallencharacter_3992_instances.clear_selection();
        for (ObjectIterator it(fallencharacter_3992_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(11);
        }
            group_continue_1 = false;
    
        set_lives(global_values->get(8));
        media.set_channel_volume(32-1, 100);
        guirings_127_instances.clear_selection();
        for (ObjectIterator it(guirings_127_instances); !it.end(); ++it) {
            ((Counter*)*it)->set(14);
        }
        for (ObjectIterator it(countdowncrystal_3994_instances); !it.end(); ++it) {
            ((Active*)*it)->restore_animation();
        }
        media.play(str_data_bgm_m_clear_ogg_48, 32-1, 0);
    }
    or_final_or_event_7_77_2_end: ;
}
void Frames::event_func_17756()
{
    // event 8_77
    {
        if (!(group_countdown_1)) goto event_8_77_end;
        ((Active*)get_instance(marker_3995_instances))->set_y(((Active*)get_instance(marker_3995_instances))->alterables->values.get(1));
    }
    event_8_77_end: ;
}
void Frames::event_func_17757()
{
    // event 9_77
    {
        if (!(group_countdown_1)) goto event_9_77_end;
        if (!((((Active*)get_instance(marker_3995_instances))->alterables->values.get(0)) == (0))) goto event_9_77_end;
        ((Active*)get_instance(marker_3995_instances))->alterables->values.add(1, 1);
        ((Active*)get_instance(marker_3995_instances))->alterables->flags.disable(0);
    }
    event_9_77_end: ;
}
void Frames::event_func_17758()
{
    // event 10_77
    {
        if (!(group_countdown_1)) goto event_10_77_end;
        if (!((((Active*)get_instance(marker_3995_instances))->alterables->values.get(0)) == (0))) goto event_10_77_end;
        marker_3995_instances.clear_selection();
        countdowncrystal_3994_instances.clear_selection();
        if (!check_overlap(marker_3995_instances, countdowncrystal_3994_instances)) goto event_10_77_end;
        ((Active*)get_instance(marker_3995_instances))->alterables->values.set(0, 120);
        ((Active*)get_instance(marker_3995_instances))->alterables->flags.enable(0);
    }
    event_10_77_end: ;
}
void Frames::event_func_17759()
{
    // event 11_77
    {
        if (!(group_countdown_1)) goto event_11_77_end;
        if (!(((Active*)get_instance(marker_3995_instances))->alterables->flags.is_on(0))) goto event_11_77_end;
        {
            double check_value = ((Active*)get_instance(marker_3995_instances, default_active_instance))->alterables->values.get(1)+100;
            marker_3995_instances.clear_selection();
            for (ObjectIterator it(marker_3995_instances); !it.end(); ++it) {
                if (!((*it)->alterables->values.get(2) < check_value)) it.deselect();
            }
            countdowncrystal_3994_instances.clear_selection();
            for (ObjectIterator it(countdowncrystal_3994_instances); !it.end(); ++it) {
                if (!((*it)->alterables->values.get(2) < check_value)) it.deselect();
            }
        }
        {
            double check_value = 0;
            for (ObjectIterator it(marker_3995_instances); !it.end(); ++it) {
                if (!((*it)->alterables->values.get(0) == check_value)) it.deselect();
            }
            for (ObjectIterator it(countdowncrystal_3994_instances); !it.end(); ++it) {
                if (!((*it)->alterables->values.get(0) == check_value)) it.deselect();
            }
        }
        for (ObjectIterator it(countdowncrystal_3994_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-((Active*)get_single(marker_3995_instances, it.current_index, default_active_instance))->alterables->values.get(1)+110);
            ((Active*)*it)->alterables->values.set(0, 1);
        }
    }
    event_11_77_end: ;
}
void Frames::event_func_17760()
{
    // event 12_77
    {
        if (!(group_countdown_1)) goto event_12_77_end;
        countdowncrystal_3994_instances.clear_selection();
        for (ObjectIterator it(countdowncrystal_3994_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
        }
        if (!countdowncrystal_3994_instances.has_selection()) goto event_12_77_end;
        for (ObjectIterator it(countdowncrystal_3994_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_max(((Active*)*it)->alterables->values.get(1)-8, 0));
        }
        for (ObjectIterator it(countdowncrystal_3994_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->alterables->values.get(1));
        }
        for (ObjectIterator it(countdowncrystal_3994_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-1);
        }
    }
    event_12_77_end: ;
}
void Frames::event_func_17761()
{
    // event 13_77
    {
        if (!(group_countdown_1)) goto event_13_77_end;
        if (!((((Active*)get_instance(marker_3995_instances))->alterables->values.get(0)) > (1))) goto event_13_77_end;
        ((Active*)get_instance(marker_3995_instances))->alterables->values.sub(0, 1);
    }
    event_13_77_end: ;
}
void Frames::event_func_17762()
{
    // event 14_77
    {
        if (!(group_countdown_1)) goto event_14_77_end;
        if (!((((Active*)get_instance(marker_3995_instances))->alterables->values.get(0)) == (1))) goto event_14_77_end;
        countdowncrystal_3994_instances.clear_selection();
        for (ObjectIterator it(countdowncrystal_3994_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (1))) { it.deselect(); continue; }
        }
        if (!countdowncrystal_3994_instances.has_selection()) goto event_14_77_end;
        for (ObjectIterator it(countdowncrystal_3994_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(0, 2);
        }
    }
    event_14_77_end: ;
}
void Frames::event_func_17763()
{
    // event 15_77
    {
        if (!(group_countdown_1)) goto event_15_77_end;
        if (!((((Active*)get_instance(marker_3995_instances))->alterables->values.get(0)) == (1))) goto event_15_77_end;
        ((Active*)get_instance(marker_3995_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(marker_3995_instances))->alterables->values.add(1, 80);
    }
    event_15_77_end: ;
}
void Frames::event_func_17764()
{
    // event 16_77
    {
        if (!(group_countdown_1)) goto event_16_77_end;
        countdowncrystal_3994_instances.clear_selection();
        for (ObjectIterator it(countdowncrystal_3994_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!countdowncrystal_3994_instances.has_selection()) goto event_16_77_end;
        for (ObjectIterator it(countdowncrystal_3994_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, get_min(((Active*)*it)->alterables->values.get(1)+8, 128));
        }
        for (ObjectIterator it(countdowncrystal_3994_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->alterables->values.get(1));
        }
        for (ObjectIterator it(countdowncrystal_3994_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+1);
        }
    }
    event_16_77_end: ;
}
void Frames::event_func_17765()
{
    // event 17_77
    {
        if (!(group_countdown_1)) goto event_17_77_end;
        countdowncrystal_3994_instances.clear_selection();
        for (ObjectIterator it(countdowncrystal_3994_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(1)) >= (128))) { it.deselect(); continue; }
        }
        if (!countdowncrystal_3994_instances.has_selection()) goto event_17_77_end;
        for (ObjectIterator it(countdowncrystal_3994_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_17_77_end: ;
}
void Frames::event_func_17766()
{
    // event 18_77
    {
        if (!(group_countdown_1)) goto event_18_77_end;
        if (!((((Active*)get_instance(marker_3995_instances))->alterables->values.get(1)) > (500))) goto event_18_77_end;
        countdowncrystal_3994_instances.clear_selection();
        for (ObjectIterator it(countdowncrystal_3994_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(15+(((Active*)get_instance(marker_3995_instances))->alterables->values.get(1)-500)*0.1);
        }
    }
    event_18_77_end: ;
}
void Frames::event_func_17767()
{
    // event 19_77
    {
        if (!(group_countdown_1)) goto event_19_77_end;
        if (!((countdowncrystal_3994_instances.size()) < (12))) goto event_19_77_end;
        every_19_77 += manager.dt;
        if (every_19_77 < 0.05) goto event_19_77_end;
        every_19_77 -= 0.05;
        media.set_channel_volume(32-1, get_max(media.get_channel_volume(-1 +32)-1, 0));
    }
    event_19_77_end: ;
}
void Frames::event_func_17768()
{
    // event 20_77
    {
        if (!(group_countdown_1)) goto event_20_77_end;
        if (!((countdowncrystal_3994_instances.size()) == (0))) goto event_20_77_end;
        if (!((global_values->get(1)) == (1))) goto event_20_77_end;
        if (not_always_20_77 > loop_count) {
            not_always_20_77 = loop_count + 2;
            goto event_20_77_end;
        }
        not_always_20_77 = loop_count + 2;
        media.play(str_voices_sp_spade_kiddingme_ogg_284, 30-1);
    }
    event_20_77_end: ;
}
void Frames::event_func_17769()
{
    // event 21_77
    {
        if (!(group_countdown_1)) goto event_21_77_end;
        if (!((countdowncrystal_3994_instances.size()) == (0))) goto event_21_77_end;
        if (!((global_values->get(1)) == (2))) goto event_21_77_end;
        if (not_always_21_77 > loop_count) {
            not_always_21_77 = loop_count + 2;
            goto event_21_77_end;
        }
        not_always_21_77 = loop_count + 2;
        media.play(str_voices_ca_carol_quietno_ogg_285, 30-1);
    }
    event_21_77_end: ;
}
void Frames::event_func_17770()
{
    // event 22_77
    {
        if (!(group_countdown_1)) goto event_22_77_end;
        if (!((countdowncrystal_3994_instances.size()) == (0))) goto event_22_77_end;
            group_continue_1 = false;
    
        if (!group_game_over_1) {
            group_game_over_1 = true;
        }
        fallencharacter_3992_instances.clear_selection();
        for (ObjectIterator it(fallencharacter_3992_instances); !it.end(); ++it) {
            ((Active*)*it)->force_animation(8);
        }
    }
    event_22_77_end: ;
}
void Frames::event_func_17771()
{
    // event 23_77
    {
        if (!(group_game_over_1)) goto event_23_77_end;
        every_23_77 += manager.dt;
        if (every_23_77 < 0.05) goto event_23_77_end;
        every_23_77 -= 0.05;
        media.set_channel_volume(32-1, get_max(media.get_channel_volume(-1 +32)-1, 0));
    }
    event_23_77_end: ;
}
void Frames::event_func_17772()
{
    // event 24_77
    {
        if (!(group_game_over_1)) goto event_24_77_end;
        set_display_center(-1, frame_top()+122);
        ((Active*)get_instance(floorlight_3993_instances))->set_y(((Active*)get_instance(floorlight_3993_instances))->get_y()+2);
        fallencharacter_3992_instances.clear_selection();
        for (ObjectIterator it(fallencharacter_3992_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()+2);
        }
    }
    event_24_77_end: ;
}
void Frames::event_func_17773()
{
    // event 25_77
    {
        if (!(group_game_over_1)) goto event_25_77_end;
        if (!((frame_bottom()) > (320))) goto event_25_77_end;
        fallencharacter_3992_instances.clear_selection();
        for (ObjectIterator it(fallencharacter_3992_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(((Active*)*it)->blend_color.get_semi_transparency()+1);
        }
        {
            ((Active*)get_instance(floorlight_3993_instances))->blend_color.set_semi_transparency(((Active*)get_instance(floorlight_3993_instances))->blend_color.get_semi_transparency()+1);
        }
    }
    event_25_77_end: ;
}
void Frames::event_func_17774()
{
    // event 26_77
    {
        if (!(group_game_over_1)) goto event_26_77_end;
        if (!((frame_bottom()) > (580))) goto event_26_77_end;
        set_lives(global_values->get(8));
        restart();
    }
    event_26_77_end: ;
}
void Frames::event_func_17775()
{
    // event 27_77
    {
        if (!(group_get_back_up_1)) goto event_27_77_end;
        countdowncrystal_3994_instances.clear_selection();
        for (ObjectIterator it(countdowncrystal_3994_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->outside_playfield())) { it.deselect(); continue; }
        }
        if (!countdowncrystal_3994_instances.has_selection()) goto event_27_77_end;
        for (ObjectIterator it(countdowncrystal_3994_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_27_77_end: ;
}
void Frames::event_func_17776()
{
    // event 28_77
    {
        if (!(group_get_back_up_1)) goto event_28_77_end;
        fallencharacter_3992_instances.clear_selection();
        for (ObjectIterator it(fallencharacter_3992_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->test_animation(11))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_frame()) == (5))) { it.deselect(); continue; }
        }
        if (!fallencharacter_3992_instances.has_selection()) goto event_28_77_end;
        if (once_condition_28_77) goto event_28_77_end;
        once_condition_28_77 = true;
        {
            if (loops == NULL) goto dynamic_28_77_0_end;
            DynamicLoops::iterator dyn_it = (*loops).find(str_sound_continue_286+number_to_string(randrange_event(2)));
            if (dyn_it == (*loops).end()) goto dynamic_28_77_0_end;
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
        dynamic_28_77_0_end: ;
        // {}
        // {(3992, 2): 'fallencharacter_3992_instances'}
    }
    event_28_77_end: ;
}
void Frames::event_func_17777()
{
    // event 37_77
    {
        if (!(group_get_back_up_1)) goto event_37_77_end;
        if (!((global_values->get(1)) == (0))) goto event_37_77_end;
        ((Active*)get_instance(playerskincarol_462_instances))->set_visible(false);
        ((Active*)get_instance(playerskincaroltail_461_instances))->set_visible(false);
        ((Active*)get_instance(playerskinsash_435_instances))->set_visible(true);
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_visible(true);
        ((Active*)get_instance(playerskinspade_436_instances))->set_visible(false);
        ((Active*)get_instance(playerskinmilla_463_instances))->set_visible(false);
        ((Active*)get_instance(playerskinmillatail_398_instances))->set_visible(false);
    }
    event_37_77_end: ;
}
void Frames::event_func_17778()
{
    // event 38_77
    {
        if (!(group_get_back_up_1)) goto event_38_77_end;
        if (!((global_values->get(1)) == (1))) goto event_38_77_end;
        ((Active*)get_instance(playerskincarol_462_instances))->set_visible(false);
        ((Active*)get_instance(playerskincaroltail_461_instances))->set_visible(false);
        ((Active*)get_instance(playerskinspade_436_instances))->set_visible(true);
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_visible(false);
        ((Active*)get_instance(playerskinsash_435_instances))->set_visible(false);
        ((Active*)get_instance(playerskinmilla_463_instances))->set_visible(false);
        ((Active*)get_instance(playerskinmillatail_398_instances))->set_visible(false);
    }
    event_38_77_end: ;
}
void Frames::event_func_17779()
{
    // event 39_77
    {
        if (!(group_get_back_up_1)) goto event_39_77_end;
        if (!((global_values->get(1)) == (2))) goto event_39_77_end;
        ((Active*)get_instance(playerskinsash_435_instances))->set_visible(false);
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_visible(false);
        ((Active*)get_instance(playerskincarol_462_instances))->set_visible(true);
        ((Active*)get_instance(playerskincaroltail_461_instances))->set_visible(true);
        ((Active*)get_instance(playerskinspade_436_instances))->set_visible(false);
        ((Active*)get_instance(playerskinmilla_463_instances))->set_visible(false);
        ((Active*)get_instance(playerskinmillatail_398_instances))->set_visible(false);
    }
    event_39_77_end: ;
}
void Frames::event_func_17780()
{
    // event 40_77
    {
        if (!(group_get_back_up_1)) goto event_40_77_end;
        if (!((global_values->get(1)) == (4))) goto event_40_77_end;
        ((Active*)get_instance(playerskinsash_435_instances))->set_visible(false);
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_visible(false);
        ((Active*)get_instance(playerskinspade_436_instances))->set_visible(false);
        ((Active*)get_instance(playerskinmilla_463_instances))->set_visible(true);
        ((Active*)get_instance(playerskinmillatail_398_instances))->set_visible(true);
        ((Active*)get_instance(playerskincarol_462_instances))->set_visible(false);
        ((Active*)get_instance(playerskincaroltail_461_instances))->set_visible(false);
    }
    event_40_77_end: ;
}
void Frames::event_func_17781()
{
    // event 41_77
    {
        if (!(group_get_back_up_1)) goto event_41_77_end;
        fallencharacter_3992_instances.clear_selection();
        for (ObjectIterator it(fallencharacter_3992_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->animation_finished == 11)) { it.deselect(); continue; }
        }
        if (!fallencharacter_3992_instances.has_selection()) goto event_41_77_end;
        for (ObjectIterator it(fallencharacter_3992_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
        ((Active*)get_instance(playerskinsash_435_instances))->set_x(((Active*)get_single(fallencharacter_3992_instances, default_active_instance))->get_x()+8);
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(1);
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_animation(1);
        ((Active*)get_instance(playerskincaroltail_461_instances))->force_animation(1);
        ((Active*)get_instance(playerskincarol_462_instances))->set_x(((Active*)get_single(fallencharacter_3992_instances, default_active_instance))->get_x()+8);
        ((Active*)get_instance(playerskincarol_462_instances))->force_animation(1);
        ((Active*)get_instance(playerskinspade_436_instances))->set_x(((Active*)get_single(fallencharacter_3992_instances, default_active_instance))->get_x());
        ((Active*)get_instance(playerskinspade_436_instances))->force_animation(1);
        ((Active*)get_instance(playerskinmillatail_398_instances))->force_animation(1);
        ((Active*)get_instance(playerskinmilla_463_instances))->set_x(((Active*)get_single(fallencharacter_3992_instances, default_active_instance))->get_x());
        ((Active*)get_instance(playerskinmilla_463_instances))->force_animation(1);
    }
    event_41_77_end: ;
}
void Frames::event_func_17782()
{
    // event 42_77
    {
        if (!(group_get_back_up_1)) goto event_42_77_end;
        if (!((((Active*)get_instance(floorlight_3993_instances))->alterables->values.get(2)) == (0))) goto event_42_77_end;
        if (!((((Active*)get_instance(playerskinsash_435_instances))->get_x()) > (0))) goto event_42_77_end;
        ((Active*)get_instance(playerskinsash_435_instances))->set_x(((Active*)get_instance(playerskinsash_435_instances))->get_x()+((Active*)get_instance(floorlight_3993_instances))->alterables->values.get(0));
        ((Active*)get_instance(floorlight_3993_instances))->alterables->values.set(0, get_min(((Active*)get_instance(floorlight_3993_instances))->alterables->values.get(0)+0.25, 7));
        ((Active*)get_instance(floorlight_3993_instances))->set_x(((Active*)get_instance(playerskinsash_435_instances))->get_x());
        ((Active*)get_instance(playerskincarol_462_instances))->set_x(((Active*)get_instance(playerskincarol_462_instances))->get_x()+((Active*)get_instance(floorlight_3993_instances))->alterables->values.get(0));
        ((Active*)get_instance(playerskinspade_436_instances))->set_x(((Active*)get_instance(playerskinspade_436_instances))->get_x()+((Active*)get_instance(floorlight_3993_instances))->alterables->values.get(0));
        ((Active*)get_instance(playerskinmilla_463_instances))->set_x(((Active*)get_instance(playerskinmilla_463_instances))->get_x()+((Active*)get_instance(floorlight_3993_instances))->alterables->values.get(0));
    }
    event_42_77_end: ;
}
void Frames::event_func_17783()
{
    // event 43_77
    {
        if (!(group_get_back_up_1)) goto event_43_77_end;
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_x(((Active*)get_instance(playerskinsash_435_instances))->get_x());
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_y(((Active*)get_instance(playerskinsash_435_instances))->get_y());
        ((Active*)get_instance(playerskincaroltail_461_instances))->set_x(((Active*)get_instance(playerskincarol_462_instances))->get_x());
        ((Active*)get_instance(playerskincaroltail_461_instances))->set_y(((Active*)get_instance(playerskincarol_462_instances))->get_y());
    }
    event_43_77_end: ;
}
void Frames::event_func_17784()
{
    // event 44_77
    {
        if (!(group_get_back_up_1)) goto event_44_77_end;
        if (!((((Active*)get_instance(floorlight_3993_instances))->alterables->values.get(0)) > (6))) goto event_44_77_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(2);
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_animation(2);
        ((Active*)get_instance(playerskinspade_436_instances))->force_animation(2);
        ((Active*)get_instance(playerskinmilla_463_instances))->force_animation(2);
        ((Active*)get_instance(playerskincarol_462_instances))->force_animation(2);
    }
    event_44_77_end: ;
}
void Frames::event_func_17785()
{
    // event 45_77
    {
        if (!(group_get_back_up_1)) goto event_45_77_end;
        if (!(((Active*)get_instance(playerskinsash_435_instances))->test_animation(1))) goto event_45_77_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_speed(25+((Active*)get_instance(floorlight_3993_instances))->alterables->values.get(0)*3);
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_speed(25+((Active*)get_instance(floorlight_3993_instances))->alterables->values.get(0)*3);
        ((Active*)get_instance(playerskincaroltail_461_instances))->force_speed(25+((Active*)get_instance(floorlight_3993_instances))->alterables->values.get(0)*3);
        ((Active*)get_instance(playerskincarol_462_instances))->force_speed(25+((Active*)get_instance(floorlight_3993_instances))->alterables->values.get(0)*3);
        ((Active*)get_instance(playerskinspade_436_instances))->force_speed(25+((Active*)get_instance(floorlight_3993_instances))->alterables->values.get(0)*3);
        ((Active*)get_instance(playerskinmilla_463_instances))->force_speed(25+((Active*)get_instance(floorlight_3993_instances))->alterables->values.get(0)*3);
        ((Active*)get_instance(playerskinmillatail_398_instances))->force_speed(25+((Active*)get_instance(floorlight_3993_instances))->alterables->values.get(0)*3);
    }
    event_45_77_end: ;
}
void Frames::event_func_17786()
{
    // event 46_77
    {
        if (!(group_get_back_up_1)) goto event_46_77_end;
        if (!(((Active*)get_instance(playerskinsash_435_instances))->test_animation(2))) goto event_46_77_end;
        ((Active*)get_instance(playerskinsash_435_instances))->force_speed(10+((Active*)get_instance(floorlight_3993_instances))->alterables->values.get(0)*3);
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_speed(10+((Active*)get_instance(floorlight_3993_instances))->alterables->values.get(0)*3);
        ((Active*)get_instance(playerskincarol_462_instances))->force_speed(10+((Active*)get_instance(floorlight_3993_instances))->alterables->values.get(0)*3);
        ((Active*)get_instance(playerskincaroltail_461_instances))->force_speed(10+((Active*)get_instance(floorlight_3993_instances))->alterables->values.get(0)*3);
        ((Active*)get_instance(playerskinspade_436_instances))->force_speed(20+((Active*)get_instance(floorlight_3993_instances))->alterables->values.get(0)*3);
        ((Active*)get_instance(playerskinmillatail_398_instances))->force_speed(10+((Active*)get_instance(floorlight_3993_instances))->alterables->values.get(0)*3);
        ((Active*)get_instance(playerskinmilla_463_instances))->force_speed(10+((Active*)get_instance(floorlight_3993_instances))->alterables->values.get(0)*3);
    }
    event_46_77_end: ;
}
void Frames::event_func_17787()
{
    // event 47_77
    {
        if (!(group_get_back_up_1)) goto event_47_77_end;
        if (!((((Active*)get_instance(floorlight_3993_instances))->alterables->values.get(2)) >= (1))) goto event_47_77_end;
        ((Active*)get_instance(playerskinsash_435_instances))->set_x(((Active*)get_instance(playerskinsash_435_instances))->get_x()+((Active*)get_instance(floorlight_3993_instances))->alterables->values.get(0));
        ((Active*)get_instance(playerskinsash_435_instances))->set_y(((Active*)get_instance(playerskinsash_435_instances))->get_y()+((Active*)get_instance(floorlight_3993_instances))->alterables->values.get(1));
        ((Active*)get_instance(playerskincarol_462_instances))->set_x(((Active*)get_instance(playerskincarol_462_instances))->get_x()+((Active*)get_instance(floorlight_3993_instances))->alterables->values.get(0));
        ((Active*)get_instance(playerskincarol_462_instances))->set_y(((Active*)get_instance(playerskincarol_462_instances))->get_y()+((Active*)get_instance(floorlight_3993_instances))->alterables->values.get(1));
        ((Active*)get_instance(playerskinspade_436_instances))->set_x(((Active*)get_instance(playerskinspade_436_instances))->get_x()+((Active*)get_instance(floorlight_3993_instances))->alterables->values.get(0));
        ((Active*)get_instance(playerskinspade_436_instances))->set_y(((Active*)get_instance(playerskinspade_436_instances))->get_y()+((Active*)get_instance(floorlight_3993_instances))->alterables->values.get(1));
        ((Active*)get_instance(playerskinmilla_463_instances))->set_x(((Active*)get_instance(playerskinmilla_463_instances))->get_x()+((Active*)get_instance(floorlight_3993_instances))->alterables->values.get(0));
        ((Active*)get_instance(playerskinmilla_463_instances))->set_y(((Active*)get_instance(playerskinmilla_463_instances))->get_y()+((Active*)get_instance(floorlight_3993_instances))->alterables->values.get(1));
    }
    event_47_77_end: ;
}
void Frames::event_func_17788()
{
    // event 48_77
    {
        if (!(group_get_back_up_1)) goto event_48_77_end;
        if (!((((Active*)get_instance(floorlight_3993_instances))->alterables->values.get(2)) == (1))) goto event_48_77_end;
        ((Active*)get_instance(floorlight_3993_instances))->alterables->values.set(1, get_min(((Active*)get_instance(floorlight_3993_instances))->alterables->values.get(1)+0.25, 0));
    }
    event_48_77_end: ;
}
void Frames::event_func_17789()
{
    // event 49_77
    {
        if (!(group_get_back_up_1)) goto event_49_77_end;
        if (!((((Active*)get_instance(floorlight_3993_instances))->alterables->values.get(2)) > (1))) goto event_49_77_end;
        if (!((((Active*)get_instance(floorlight_3993_instances))->alterables->values.get(2)) < (50))) goto event_49_77_end;
        ((Active*)get_instance(floorlight_3993_instances))->alterables->values.add(2, 1);
    }
    event_49_77_end: ;
}
void Frames::event_func_17790()
{
    // event 50_77
    {
        if (!(group_get_back_up_1)) goto event_50_77_end;
        if (!((((Active*)get_instance(floorlight_3993_instances))->alterables->values.get(2)) == (0))) goto event_50_77_end;
        if (!((((Active*)get_instance(playerskinsash_435_instances))->get_x()) > (640))) goto event_50_77_end;
        if (!((global_values->get(1)) == (0))) goto event_50_77_end;
        ((Active*)get_instance(floorlight_3993_instances))->alterables->values.set(2, 1);
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(24);
        ((Active*)get_instance(playerskinsash_435_instances))->restore_speed();
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_animation(24);
        ((Active*)get_instance(playerskinsashhair_434_instances))->restore_speed();
        ((Active*)get_instance(floorlight_3993_instances))->alterables->values.set(0, -5);
        ((Active*)get_instance(floorlight_3993_instances))->alterables->values.set(1, -5);
        ((Active*)get_instance(playerskinsash_435_instances))->set_direction(16);
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_direction(16);
        ((Active*)get_instance(playerskinsash_435_instances))->set_x(frame_right()+32);
        media.play_id(SOUND_LILAC_LETSGO_2_79, -1, 1);
    }
    event_50_77_end: ;
}
void Frames::event_func_17791()
{
    // event 51_77
    {
        if (!(group_get_back_up_1)) goto event_51_77_end;
        if (!((((Active*)get_instance(floorlight_3993_instances))->alterables->values.get(2)) == (1))) goto event_51_77_end;
        if (!((((Active*)get_instance(floorlight_3993_instances))->alterables->values.get(1)) == (0))) goto event_51_77_end;
        if (!((global_values->get(1)) == (0))) goto event_51_77_end;
        media.play_id(SOUND_LILAC_COMETSTART_9, -1, 1);
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(7);
        ((Active*)get_instance(playerskinsash_435_instances))->force_speed(100);
        ((Active*)get_instance(floorlight_3993_instances))->alterables->values.set(2, 2);
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_animation(7);
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_speed(100);
        ((Active*)get_instance(floorlight_3993_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(floorlight_3993_instances))->alterables->values.set(1, 0);
        if (!group_stars_1) {
            group_stars_1 = true;
        }
    }
    event_51_77_end: ;
}
void Frames::event_func_17792()
{
    // event 52_77
    {
        if (!(group_get_back_up_1)) goto event_52_77_end;
        if (!((((Active*)get_instance(floorlight_3993_instances))->alterables->values.get(2)) == (50))) goto event_52_77_end;
        if (!((global_values->get(1)) == (0))) goto event_52_77_end;
        ((Active*)get_instance(floorlight_3993_instances))->alterables->values.add(2, 1);
        media.play_id(SOUND_LILAC_COMETDASH_53, -1, 1);
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(13);
        ((Active*)get_instance(playerskinsash_435_instances))->force_speed(100);
        ((Active*)get_instance(floorlight_3993_instances))->alterables->values.set(0, -15);
        ((Active*)get_instance(playerskinsash_435_instances))->set_angle(180, 0);
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_animation(13);
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_speed(100);
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_angle(180, 0);
        if (!group_boost_sparkle_1) {
            group_boost_sparkle_1 = true;
        }
    }
    event_52_77_end: ;
}
void Frames::event_func_17793()
{
    // event 53_77
    {
        if (!(group_get_back_up_1)) goto event_53_77_end;
        if (!((((Active*)get_instance(floorlight_3993_instances))->alterables->values.get(2)) == (0))) goto event_53_77_end;
        if (!((((Active*)get_instance(playerskinsash_435_instances))->get_x()) > (640))) goto event_53_77_end;
        if (!((global_values->get(1)) == (1))) goto event_53_77_end;
        ((Active*)get_instance(floorlight_3993_instances))->alterables->values.set(2, 1);
        ((Active*)get_instance(floorlight_3993_instances))->alterables->values.set(0, -13);
        ((Active*)get_instance(floorlight_3993_instances))->alterables->values.set(1, -6);
        ((Active*)get_instance(playerskinspade_436_instances))->set_direction(16);
        ((Active*)get_instance(playerskinspade_436_instances))->force_animation(21);
        ((Active*)get_instance(playerskinspade_436_instances))->stop_animation();
    }
    event_53_77_end: ;
}
void Frames::event_func_17794()
{
    // event 54_77
    {
        if (!(group_get_back_up_1)) goto event_54_77_end;
        if (!((((Active*)get_instance(floorlight_3993_instances))->alterables->values.get(2)) == (1))) goto event_54_77_end;
        if (!((((Active*)get_instance(floorlight_3993_instances))->alterables->values.get(1)) >= (0))) goto event_54_77_end;
        if (!((global_values->get(1)) == (1))) goto event_54_77_end;
        ((Active*)get_instance(floorlight_3993_instances))->alterables->values.set(2, 2);
        ((Active*)get_instance(floorlight_3993_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(floorlight_3993_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playerskinspade_436_instances))->start_animation();
    }
    event_54_77_end: ;
}
void Frames::event_func_17795()
{
    // event 55_77
    {
        if (!(group_get_back_up_1)) goto event_55_77_end;
        if (!((global_values->get(1)) == (1))) goto event_55_77_end;
        if (!((((Active*)get_instance(floorlight_3993_instances))->alterables->values.get(2)) > (1))) goto event_55_77_end;
        if (!((((Active*)get_instance(playerskinspade_436_instances))->get_frame()) == (5))) goto event_55_77_end;
        if (not_always_55_77 > loop_count) {
            not_always_55_77 = loop_count + 2;
            goto event_55_77_end;
        }
        not_always_55_77 = loop_count + 2;
        effectsspadeimage_338_instances.empty_selection();
        // select single: false true false
        {
            FrameObject * parent = ((Active*)get_instance(playerskinspade_436_instances));
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsspadeimage_338(parent->x + 0, parent->y + -8), parent->layer);
                effectsspadeimage_338_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsspadeimage_338(parent->x + 0, parent->y + -8), parent->layer);
                effectsspadeimage_338_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsspadeimage_338(parent->x + 0, parent->y + -8), parent->layer);
                effectsspadeimage_338_instances.add_back();
            }
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsspadeimage_338(parent->x + 0, parent->y + -8), parent->layer);
                effectsspadeimage_338_instances.add_back();
            }
        }
        media.play_id(SOUND_SHIELD_SUMMON_2_66, -1, 1);
        spread_value(effectsspadeimage_338_instances, 1, 0);
        for (ObjectIterator it(effectsspadeimage_338_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(2, ((Active*)*it)->get_x());
            ((Active*)*it)->alterables->values.set(3, ((Active*)*it)->get_y());
            ((Active*)*it)->set_direction(2+((Active*)*it)->alterables->values.get(1));
            ((Active*)*it)->move_back();
        }
    }
    event_55_77_end: ;
}
void Frames::event_func_17796()
{
    // event 56_77
    {
        if (!(group_get_back_up_1)) goto event_56_77_end;
        if (!((((Active*)get_instance(floorlight_3993_instances))->alterables->values.get(2)) == (50))) goto event_56_77_end;
        if (!((global_values->get(1)) == (1))) goto event_56_77_end;
        ((Active*)get_instance(floorlight_3993_instances))->alterables->values.set(1, get_min(((Active*)get_instance(floorlight_3993_instances))->alterables->values.get(1)+0.25, 12));
        ((Active*)get_instance(floorlight_3993_instances))->alterables->values.set(0, -12);
    }
    event_56_77_end: ;
}
void Frames::event_func_17797()
{
    // event 57_77
    {
        if (!(group_get_back_up_1)) goto event_57_77_end;
        if (!((((Active*)get_instance(floorlight_3993_instances))->alterables->values.get(2)) == (50))) goto event_57_77_end;
        if (!((((Active*)get_instance(playerskinspade_436_instances))->get_x()) < (120))) goto event_57_77_end;
        if (!((global_values->get(1)) == (1))) goto event_57_77_end;
        ((Active*)get_instance(floorlight_3993_instances))->alterables->values.add(2, 1);
    }
    event_57_77_end: ;
}
void Frames::event_func_17798()
{
    // event 58_77
    {
        if (!(group_get_back_up_1)) goto event_58_77_end;
        effectsspadeimage_338_instances.clear_selection();
        for (ObjectIterator it(effectsspadeimage_338_instances); !it.end(); ++it) {
            ((Active*)*it)->blend_color.set_semi_transparency(get_max(((Active*)*it)->alterables->values.get(0)*4-64, 0));
        }
        for (ObjectIterator it(effectsspadeimage_338_instances); !it.end(); ++it) {
            ((Active*)*it)->set_scale(0.2+((Active*)*it)->alterables->values.get(0)*0.025);
            ((Active*)*it)->alterables->values.add(0, 1);
            ((Active*)*it)->set_x(((Active*)*it)->alterables->values.get(2)+cos_deg(((Active*)*it)->alterables->values.get(1)*90+((Active*)*it)->alterables->values.get(0)*8)*((Active*)*it)->alterables->values.get(0)*2);
            ((Active*)*it)->set_y(((Active*)*it)->alterables->values.get(3)+sin_deg(((Active*)*it)->alterables->values.get(1)*90+((Active*)*it)->alterables->values.get(0)*8)*((Active*)*it)->alterables->values.get(0)*2);
        }
    }
    event_58_77_end: ;
}
void Frames::event_func_17799()
{
    // event 59_77
    {
        if (!(group_get_back_up_1)) goto event_59_77_end;
        effectsspadeimage_338_instances.clear_selection();
        for (ObjectIterator it(effectsspadeimage_338_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) >= (64))) { it.deselect(); continue; }
        }
        if (!effectsspadeimage_338_instances.has_selection()) goto event_59_77_end;
        for (ObjectIterator it(effectsspadeimage_338_instances); !it.end(); ++it) {
            ((Active*)*it)->destroy();
        }
    }
    event_59_77_end: ;
}
void Frames::event_func_17800()
{
    // event 60_77
    {
        if (!(group_get_back_up_1)) goto event_60_77_end;
        if (!((((Active*)get_instance(floorlight_3993_instances))->alterables->values.get(2)) == (0))) goto event_60_77_end;
        if (!((((Active*)get_instance(playerskinsash_435_instances))->get_x()) > (640))) goto event_60_77_end;
        if (!((global_values->get(1)) == (2))) goto event_60_77_end;
        ((Active*)get_instance(floorlight_3993_instances))->alterables->values.set(2, 1);
        ((Active*)get_instance(floorlight_3993_instances))->alterables->values.set(0, 0);
    }
    event_60_77_end: ;
}
void Frames::event_func_17801()
{
    // event 61_77
    {
        if (!(group_get_back_up_1)) goto event_61_77_end;
        if (!((((Active*)get_instance(floorlight_3993_instances))->alterables->values.get(2)) == (1))) goto event_61_77_end;
        if (!((((Active*)get_instance(floorlight_3993_instances))->alterables->values.get(1)) == (0))) goto event_61_77_end;
        if (!((global_values->get(1)) == (2))) goto event_61_77_end;
        ((Active*)get_instance(floorlight_3993_instances))->alterables->values.set(2, 2);
        ((Active*)get_instance(floorlight_3993_instances))->alterables->values.set(0, 0);
        ((Active*)get_instance(floorlight_3993_instances))->alterables->values.set(1, 0);
        media.play_id(SOUND_CAROL_BIKESTART_126, -1, 1);
    }
    event_61_77_end: ;
}
void Frames::event_func_17802()
{
    // event 62_77
    {
        if (!(group_get_back_up_1)) goto event_62_77_end;
        if (!((((Active*)get_instance(floorlight_3993_instances))->alterables->values.get(2)) == (50))) goto event_62_77_end;
        if (!((global_values->get(1)) == (2))) goto event_62_77_end;
        ((Active*)get_instance(floorlight_3993_instances))->alterables->values.add(2, 1);
        ((Active*)get_instance(floorlight_3993_instances))->alterables->values.set(0, -12);
        media.play_id(SOUND_BIKE_DRIVEBY_127, -1, 1);
    }
    event_62_77_end: ;
}
void Frames::event_func_17803()
{
    // event 63_77
    {
        if (!(group_get_back_up_1)) goto event_63_77_end;
        if (!((((Active*)get_instance(floorlight_3993_instances))->alterables->values.get(2)) >= (50))) goto event_63_77_end;
        if (!((global_values->get(1)) == (2))) goto event_63_77_end;
        ((Active*)get_instance(playerskincarol_462_instances))->set_visible(false);
        ((Active*)get_instance(playerskincaroltail_461_instances))->set_visible(false);
        ((Active*)get_instance(playerskincarolbike_399_instances))->force_animation(2);
        ((Active*)get_instance(playerskincarolbike_399_instances))->set_direction(16);
        {
            FrameObject * parent = ((Active*)get_instance(playerskincarol_462_instances));
            if (parent == NULL) goto pos_end_63_77_0;
            ((Active*)get_instance(playerskincarolbike_399_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_63_77_0: ;
        }
        ((Active*)get_instance(playerskincarolbike_399_instances))->set_visible(true);
    }
    event_63_77_end: ;
}
void Frames::event_func_17804()
{
    // event 64_77
    {
        if (!(group_get_back_up_1)) goto event_64_77_end;
        if (!((((Active*)get_instance(floorlight_3993_instances))->alterables->values.get(2)) == (0))) goto event_64_77_end;
        if (!((((Active*)get_instance(playerskinsash_435_instances))->get_x()) > (640))) goto event_64_77_end;
        if (!((global_values->get(1)) == (4))) goto event_64_77_end;
        ((Active*)get_instance(floorlight_3993_instances))->alterables->values.set(2, 1);
        ((Active*)get_instance(floorlight_3993_instances))->alterables->values.set(0, -5);
        ((Active*)get_instance(floorlight_3993_instances))->alterables->values.set(1, -5);
        ((Active*)get_instance(playerskinmilla_463_instances))->force_animation(24);
        ((Active*)get_instance(playerskinmilla_463_instances))->restore_speed();
        ((Active*)get_instance(playerskinmilla_463_instances))->set_direction(16);
        ((Active*)get_instance(playerskinmilla_463_instances))->set_x(frame_right()+32);
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(24);
        media.play_id(SOUND_COMMON_JUMP_8, -1, 1);
    }
    event_64_77_end: ;
}
void Frames::event_func_17805()
{
    // event 65_77
    {
        if (!(group_get_back_up_1)) goto event_65_77_end;
        if (!((((Active*)get_instance(floorlight_3993_instances))->alterables->values.get(2)) == (1))) goto event_65_77_end;
        if (!((((Active*)get_instance(floorlight_3993_instances))->alterables->values.get(1)) == (0))) goto event_65_77_end;
        if (!((global_values->get(1)) == (4))) goto event_65_77_end;
        ((Active*)get_instance(playerskinmilla_463_instances))->force_animation(18);
        ((Active*)get_instance(floorlight_3993_instances))->alterables->values.set(2, 2);
        ((Active*)get_instance(playerskinmilla_463_instances))->restore_speed();
        ((Active*)get_instance(playerskinsash_435_instances))->force_animation(18);
    }
    event_65_77_end: ;
}
void Frames::event_func_17806()
{
    // event 66_77
    {
        if (!(group_get_back_up_1)) goto event_66_77_end;
        every_66_77 += manager.dt;
        if (every_66_77 < 0.1) goto event_66_77_end;
        every_66_77 -= 0.1;
        if (!((global_values->get(1)) == (4))) goto event_66_77_end;
        if (!(((Active*)get_instance(playerskinmilla_463_instances))->test_animation(18))) goto event_66_77_end;
        if (!((((Active*)get_instance(playerskinmilla_463_instances))->get_y()) > (0))) goto event_66_77_end;
        media.play_id(SOUND_MILLA_FLY_2_170, -1, 1);
    }
    event_66_77_end: ;
}
void Frames::event_func_17807()
{
    // event 67_77
    {
        if (!(group_get_back_up_1)) goto event_67_77_end;
        if (!((((Active*)get_instance(floorlight_3993_instances))->alterables->values.get(2)) >= (2))) goto event_67_77_end;
        if (!((global_values->get(1)) == (4))) goto event_67_77_end;
        ((Active*)get_instance(floorlight_3993_instances))->alterables->values.set(1, get_max(((Active*)get_instance(floorlight_3993_instances))->alterables->values.get(1)-0.1, -5));
        ((Active*)get_instance(floorlight_3993_instances))->alterables->values.set(0, get_max(((Active*)get_instance(floorlight_3993_instances))->alterables->values.get(0)-0.1, -8));
    }
    event_67_77_end: ;
}
void Frames::event_func_17808()
{
    // event 68_77
    {
        if (!(group_get_back_up_1)) goto event_68_77_end;
        if (!((((Active*)get_instance(floorlight_3993_instances))->alterables->values.get(2)) == (50))) goto event_68_77_end;
        if (!((global_values->get(1)) == (4))) goto event_68_77_end;
        ((Active*)get_instance(floorlight_3993_instances))->alterables->values.add(2, 1);
    }
    event_68_77_end: ;
}
void Frames::event_func_17809()
{
    // event 69_77
    {
        if (!(group_get_back_up_1)) goto event_69_77_end;
        if (!((((Active*)get_instance(floorlight_3993_instances))->alterables->values.get(2)) == (0))) goto event_69_77_end;
        if (!((((Active*)get_instance(playerskinsash_435_instances))->get_x()) > (640))) goto event_69_77_end;
        if (!((global_values->get(1)) == (5))) goto event_69_77_end;
        ((Active*)get_instance(floorlight_3993_instances))->alterables->values.set(2, 2);
    }
    event_69_77_end: ;
}
void Frames::event_func_17810()
{
    // event 70_77
    {
        if (!(group_get_back_up_1)) goto event_70_77_end;
        if (!((((Active*)get_instance(floorlight_3993_instances))->alterables->values.get(2)) == (50))) goto event_70_77_end;
        if (!((global_values->get(1)) == (5))) goto event_70_77_end;
        ((Active*)get_instance(floorlight_3993_instances))->alterables->values.add(2, 1);
    }
    event_70_77_end: ;
}
void Frames::event_func_17811()
{
    // event 71_77
    {
        if (!(group_get_back_up_1)) goto event_71_77_end;
        if (!((((Active*)get_instance(floorlight_3993_instances))->alterables->values.get(2)) > (50))) goto event_71_77_end;
        ((Active*)get_instance(floorlight_3993_instances))->alterables->values.add(2, 1);
    }
    event_71_77_end: ;
}
void Frames::event_func_17812()
{
    // event 72_77
    {
        if (!(group_get_back_up_1)) goto event_72_77_end;
        if (!((((Active*)get_instance(floorlight_3993_instances))->alterables->values.get(2)) > (200))) goto event_72_77_end;
        set_display_center(-1, frame_top()+124);
    }
    event_72_77_end: ;
}
void Frames::event_func_17813()
{
    // event 73_77
    {
        if (!(group_get_back_up_1)) goto event_73_77_end;
        if (!((((Active*)get_instance(floorlight_3993_instances))->alterables->values.get(2)) > (250))) goto event_73_77_end;
        if (!group_get_back_up_jump_to_last_checkpoint_1) {
            group_get_back_up_jump_to_last_checkpoint_1 = true;
        }
    }
    event_73_77_end: ;
}
void Frames::event_func_17814()
{
    // event 74_77
    {
        if (!(group_get_back_up_1 && group_get_back_up_jump_to_last_checkpoint_1)) goto event_74_77_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(16)) == (1))) goto event_74_77_end;
        next_frame = 20 + 0;    
    
    }
    event_74_77_end: ;
}
void Frames::event_func_17815()
{
    // event 75_77
    {
        if (!(group_get_back_up_1 && group_get_back_up_jump_to_last_checkpoint_1)) goto event_75_77_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(16)) == (2))) goto event_75_77_end;
        next_frame = 21 + 0;    
    
    }
    event_75_77_end: ;
}
void Frames::event_func_17816()
{
    // event 76_77
    {
        if (!(group_get_back_up_1 && group_get_back_up_jump_to_last_checkpoint_1)) goto event_76_77_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(16)) == (3))) goto event_76_77_end;
        next_frame = 22 + 0;    
    
    }
    event_76_77_end: ;
}
void Frames::event_func_17817()
{
    // event 77_77
    {
        if (!(group_get_back_up_1 && group_get_back_up_jump_to_last_checkpoint_1)) goto event_77_77_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(16)) == (4))) goto event_77_77_end;
        next_frame = 24 + 0;    
    
    }
    event_77_77_end: ;
}
void Frames::event_func_17818()
{
    // event 78_77
    {
        if (!(group_get_back_up_1 && group_get_back_up_jump_to_last_checkpoint_1)) goto event_78_77_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(16)) == (5))) goto event_78_77_end;
        next_frame = 26 + 0;    
    
    }
    event_78_77_end: ;
}
void Frames::event_func_17819()
{
    // event 79_77
    {
        if (!(group_get_back_up_1 && group_get_back_up_jump_to_last_checkpoint_1)) goto event_79_77_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(16)) == (6))) goto event_79_77_end;
        next_frame = 27 + 0;    
    
    }
    event_79_77_end: ;
}
void Frames::event_func_17820()
{
    // event 80_77
    {
        if (!(group_get_back_up_1 && group_get_back_up_jump_to_last_checkpoint_1)) goto event_80_77_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(16)) == (7))) goto event_80_77_end;
        next_frame = 28 + 0;    
    
    }
    event_80_77_end: ;
}
void Frames::event_func_17821()
{
    // event 81_77
    {
        if (!(group_get_back_up_1 && group_get_back_up_jump_to_last_checkpoint_1)) goto event_81_77_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(16)) == (8))) goto event_81_77_end;
        next_frame = 16 + 0;    
    
    }
    event_81_77_end: ;
}
void Frames::event_func_17822()
{
    // event 82_77
    {
        if (!(group_get_back_up_1 && group_get_back_up_jump_to_last_checkpoint_1)) goto event_82_77_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(16)) == (9))) goto event_82_77_end;
        next_frame = 17 + 0;    
    
    }
    event_82_77_end: ;
}
void Frames::event_func_17823()
{
    // event 83_77
    {
        if (!(group_get_back_up_1 && group_get_back_up_jump_to_last_checkpoint_1)) goto event_83_77_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(16)) == (10))) goto event_83_77_end;
        next_frame = 18 + 0;    
    
    }
    event_83_77_end: ;
}
void Frames::event_func_17824()
{
    // event 84_77
    {
        if (!(group_get_back_up_1 && group_get_back_up_jump_to_last_checkpoint_1)) goto event_84_77_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(16)) == (11))) goto event_84_77_end;
        next_frame = 19 + 0;    
    
    }
    event_84_77_end: ;
}
void Frames::event_func_17825()
{
    // event 85_77
    {
        if (!(group_get_back_up_1 && group_get_back_up_jump_to_last_checkpoint_1)) goto event_85_77_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(16)) == (12))) goto event_85_77_end;
        next_frame = 29 + 0;    
    
    }
    event_85_77_end: ;
}
void Frames::event_func_17826()
{
    // event 86_77
    {
        if (!(group_get_back_up_1 && group_get_back_up_jump_to_last_checkpoint_1)) goto event_86_77_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(16)) == (13))) goto event_86_77_end;
        next_frame = 30 + 0;    
    
    }
    event_86_77_end: ;
}
void Frames::event_func_17827()
{
    // event 87_77
    {
        if (!(group_get_back_up_1 && group_get_back_up_jump_to_last_checkpoint_1)) goto event_87_77_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(16)) == (14))) goto event_87_77_end;
        next_frame = 31 + 0;    
    
    }
    event_87_77_end: ;
}
void Frames::event_func_17828()
{
    // event 88_77
    {
        if (!(group_get_back_up_1 && group_get_back_up_jump_to_last_checkpoint_1)) goto event_88_77_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(16)) == (15))) goto event_88_77_end;
        next_frame = 32 + 0;    
    
    }
    event_88_77_end: ;
}
void Frames::event_func_17829()
{
    // event 89_77
    {
        if (!(group_get_back_up_1 && group_get_back_up_jump_to_last_checkpoint_1)) goto event_89_77_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(16)) == (16))) goto event_89_77_end;
        next_frame = 33 + 0;    
    
    }
    event_89_77_end: ;
}
void Frames::event_func_17830()
{
    // event 90_77
    {
        if (!(group_get_back_up_1 && group_get_back_up_jump_to_last_checkpoint_1)) goto event_90_77_end;
        if (!((((Active*)get_instance(masterlevel_37_instances))->alterables->values.get(16)) == (17))) goto event_90_77_end;
        next_frame = 35 + 0;    
    
    }
    event_90_77_end: ;
}
