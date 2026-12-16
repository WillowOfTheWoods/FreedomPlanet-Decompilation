#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::on_frame_63_init()
{
    index = 62;
    width = 12816;
    height = 2400;
    virtual_width = 12816;
    virtual_height = 2400;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_63_images();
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
    static ObjectList* qualifier_30_instances[] = {&brevonmechbackshoulder_2529_instances, &brevonmechbackclaw_2530_instances, &brevonmechbackarm_2531_instances, &brevonmechbackwing_2554_instances, &brevonmechfrontleg_2555_instances, &brevonmechabdomen_2556_instances, &brevonmechfrontleg2_2557_instances, &brevonmechfrontknee_2558_instances, &brevonmechtorso_2559_instances, &brevonmechhead_2560_instances, &brevonmechfrontfoot_2561_instances, &brevonmechfrontwing_2562_instances, &brevonmechfrontshoulder_2563_instances, &brevonmechfrontarm_2564_instances, &brevonmechfrontclaw_2565_instances, &brevonmechaxle_2566_instances, NULL};
    qualifier_30.set(16, &qualifier_30_instances[0]);
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &bgplatform1_3336_instances, &levelcrankferris_3337_instances, NULL};
    qualifier_8.set(11, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &hazardspikesleft_579_instances, &hazardspikesdown_578_instances, &hazardspikesright_580_instances, &hazardspikesup_577_instances, &bgplatform1_3336_instances, &levelcrankferris_3337_instances, NULL};
    qualifier_9.set(34, &qualifier_9_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&enemyturretus_956_instances, &enemysuperturretus_1843_instances, &enemyghettoshell_1986_instances, &enemyrotorbladedeath_2140_instances, &enemyrotorblade_2219_instances, &enemypelletizer_2319_instances, &enemybullfrag_2433_instances, &enemymeteorroller_2437_instances, &enemyelitemask_2527_instances, &brevonmechweakspot_2578_instances, &enemysaucerdebris_2783_instances, &enemysaucer_2834_instances, &enemydrillsat_3302_instances, &parallaxorb_3309_instances, &parallaxthundercarrier_3311_instances, &parallaxufo_3312_instances, &hazardspinmine_3343_instances, &bosssparky_3344_instances, NULL};
    qualifier_20.set(18, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece1_2_instances, &levelparallaxpiece5_529_instances, &levelparallaxpiece0_484_instances, &levelparallaxpiece2_486_instances, &levelparallaxpiece6_530_instances, NULL};
    qualifier_0.set(5, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle5_262_instances, &sparkle1_317_instances, &sparkle2_351_instances, &sparkle3_352_instances, &sparkle4_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &minibossbarrier_942_instances, &hazardspikesleft_579_instances, &hazardspikesdown_578_instances, &hazardspikesright_580_instances, &hazardspikesup_577_instances, &enemybullfragmask_2435_instances, &objectexplosiveblock_2730_instances, &bosshatchdoor_3335_instances, &bgloop1_3347_instances, &bgloop2_3348_instances, &bgloop3_3349_instances, NULL};
    qualifier_7.set(33, &qualifier_7_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&objectcrystal_296_instances, &objectpetal_319_instances, &objectextralife_321_instances, &effectsexplosion01_326_instances, &objectkeystone_328_instances, &effectsexplosion06_329_instances, &effectsdebris_336_instances, &effectsspadeimage_338_instances, &monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &objectcodec_371_instances, &effectshade_373_instances, &playerskinmillatail_398_instances, &playerskincarolbike_399_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &playerskinsashhair_434_instances, &playerskinsash_435_instances, &playerskinspade_436_instances, &playerskincaroltail_461_instances, &playerskincarol_462_instances, &playerskinmilla_463_instances, &playerskintorquearm_466_instances, &playerskintorque_467_instances, &guiicon_471_instances, &objectfuel_547_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &enemyturretus_956_instances, &enemysuperturretus_1843_instances, NULL};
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
    static ObjectList* qualifier_17_instances[] = {&mastergroupsb_402_instances, &enemyorbshot_3313_instances, &enemythundercarrierbolt_3314_instances, NULL};
    qualifier_17.set(3, &qualifier_17_instances[0]);
    static ObjectList* qualifier_10_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &bgloop2_3348_instances, &bgloop3_3349_instances, NULL};
    qualifier_10.set(5, &qualifier_10_instances[0]);
    static ObjectList* qualifier_11_instances[] = {&mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &bgloop1_3347_instances, NULL};
    qualifier_11.set(4, &qualifier_11_instances[0]);
    static ObjectList* qualifier_12_instances[] = {&mastergroupsa_401_instances, &redspringupright_455_instances, NULL};
    qualifier_12.set(2, &qualifier_12_instances[0]);
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, &levelcrankferris_3337_instances, NULL};
    qualifier_13.set(2, &qualifier_13_instances[0]);
    add_background_object(create_levelparallaxpiece0_3304(0, 0), 0);
    add_background_object(create_levelparallaxpiece1_3221(0, 0), 0);
    add_background_object(create_levelparallaxpiece5_3223(0, 224), 0);
    add_background_object(create_levelbrevonship_3305(560, 16), 0);
    add_background_object(create_levelparallaxpiece2_3306(0, 280), 0);
    add_object(create_brevonmechbackground_2355(180, 885), 1);
    add_background_object(create_bgfacility9_3288(8032, 1128), 2);
    add_background_object(create_bgfacility9_3288(8512, 1128), 2);
    add_background_object(create_bgfacility9_3288(6400, 1600), 2);
    add_background_object(create_bgfacility8_3315(3744, 1528), 2);
    add_background_object(create_bgfacility8_3315(3744, 1624), 2);
    add_background_object(create_bgfacility8_3315(4368, 1000), 2);
    add_background_object(create_bgfacility8_3315(4496, 1000), 2);
    add_background_object(create_bgfacility8_3315(4624, 1000), 2);
    add_background_object(create_bgfacility9_3288(4752, 1000), 2);
    add_background_object(create_bgfacility10_3290(4752, 968), 2);
    add_background_object(create_bgfacility9_3288(4336, 1000), 2);
    add_background_object(create_bgfacility10_3290(4336, 968), 2);
    add_background_object(create_bgfacility11_3289(-88, 960), 2);
    add_background_object(create_bgfacility11_3289(32, 1760), 2);
    add_background_object(create_bgfacility11_3289(32, 1696), 2);
    add_background_object(create_bgfacility11_3289(224, 1760), 2);
    add_background_object(create_bgfacility11_3289(224, 1696), 2);
    add_background_object(create_bgfacility11_3289(416, 1696), 2);
    add_background_object(create_bgfacility11_3289(416, 1760), 2);
    add_background_object(create_bgfacility9_3288(0, 1696), 2);
    add_background_object(create_bgfacility9_3288(96, 1696), 2);
    add_background_object(create_bgfacility9_3288(192, 1696), 2);
    add_background_object(create_bgfacility9_3288(288, 1696), 2);
    add_background_object(create_bgfacility9_3288(384, 1696), 2);
    add_background_object(create_bgfacility9_3288(480, 1696), 2);
    add_background_object(create_bgfacility8_3315(832, 1760), 2);
    add_background_object(create_bgfacility9_3288(800, 1760), 2);
    add_background_object(create_bgfacility10_3290(800, 1728), 2);
    add_background_object(create_bgfacility9_3288(960, 1760), 2);
    add_background_object(create_bgfacility10_3290(960, 1728), 2);
    add_background_object(create_bgfacility8_3315(1472, 1760), 2);
    add_background_object(create_bgfacility9_3288(1440, 1760), 2);
    add_background_object(create_bgfacility10_3290(1440, 1728), 2);
    add_background_object(create_bgfacility9_3288(1600, 1760), 2);
    add_background_object(create_bgfacility10_3290(1600, 1728), 2);
    add_background_object(create_bgfacility8_3315(2112, 1760), 2);
    add_background_object(create_bgfacility9_3288(2080, 1760), 2);
    add_background_object(create_bgfacility10_3290(2080, 1728), 2);
    add_background_object(create_bgfacility9_3288(2240, 1760), 2);
    add_background_object(create_bgfacility10_3290(2240, 1728), 2);
    add_background_object(create_bgfacility8_3315(2752, 1760), 2);
    add_background_object(create_bgfacility9_3288(2720, 1760), 2);
    add_background_object(create_bgfacility10_3290(2720, 1728), 2);
    add_background_object(create_bgfacility9_3288(2880, 1760), 2);
    add_background_object(create_bgfacility10_3290(2880, 1728), 2);
    add_background_object(create_bgfacility11_3289(3232, 1696), 2);
    add_background_object(create_bgfacility11_3289(3232, 1760), 2);
    add_background_object(create_bgfacility9_3288(3200, 1696), 2);
    add_background_object(create_bgfacility9_3288(3296, 1696), 2);
    add_background_object(create_bgfacility11_3289(3424, 1696), 2);
    add_background_object(create_bgfacility11_3289(3424, 1760), 2);
    add_background_object(create_bgfacility9_3288(3392, 1696), 2);
    add_background_object(create_bgfacility9_3288(3488, 1696), 2);
    add_background_object(create_bgfacility11_3289(3616, 1696), 2);
    add_background_object(create_bgfacility11_3289(3616, 1760), 2);
    add_background_object(create_bgfacility9_3288(3584, 1696), 2);
    add_background_object(create_bgfacility9_3288(3680, 1696), 2);
    add_background_object(create_bgplatformsupport1_3316(3720, 1536), 2);
    add_background_object(create_bgplatformsupport2_3317(3832, 1536), 2);
    add_background_object(create_bgfacility9_3288(4336, 1064), 2);
    add_background_object(create_bgcrankferrisbase_3318(4016, 1280), 2);
    add_background_object(create_bgcrankferrisbase_3318(4240, 1632), 2);
    add_background_object(create_bgfacility9_3288(4800, 1536), 2);
    add_background_object(create_bgfacility9_3288(4832, 1536), 2);
    add_background_object(create_bgfacility9_3288(4800, 1664), 2);
    add_background_object(create_bgfacility9_3288(4832, 1664), 2);
    add_background_object(create_bgplatformsupport2_3317(4736, 1536), 2);
    add_background_object(create_bgfacility9_3288(5152, 1728), 2);
    add_background_object(create_bgfacility9_3288(5184, 1728), 2);
    add_background_object(create_bgplatformsupport2_3317(5088, 1728), 2);
    add_background_object(create_bgplatformsupport2_3317(5088, 1728), 2);
    add_background_object(create_bgplatformsupport1_3316(5216, 1728), 2);
    add_background_object(create_bgplatformsupport2_3317(5792, 1320), 2);
    add_background_object(create_bgplatformsupport1_3316(5920, 1320), 2);
    add_background_object(create_bgfacility9_3288(5856, 1600), 2);
    add_background_object(create_bgfacility9_3288(5888, 1600), 2);
    add_background_object(create_bgfacility9_3288(5856, 1472), 2);
    add_background_object(create_bgfacility9_3288(5888, 1472), 2);
    add_background_object(create_bgplatformsupport1_3316(5392, 1232), 2);
    add_background_object(create_bgcrankferrisbase_3318(6416, 1664), 2);
    add_background_object(create_bgfacility8_3315(3744, 1720), 2);
    add_background_object(create_bgfacility9_3288(3712, 1696), 2);
    add_background_object(create_bgfacility9_3288(4056, 1376), 2);
    add_background_object(create_bgfacility9_3288(4152, 1376), 2);
    add_background_object(create_bgfacility11_3289(4088, 1440), 2);
    add_background_object(create_bgfacility11_3289(4088, 1376), 2);
    add_background_object(create_bgfacility9_3288(4056, 1248), 2);
    add_background_object(create_bgfacility9_3288(4152, 1248), 2);
    add_background_object(create_bgfacility11_3289(4088, 1312), 2);
    add_background_object(create_bgfacility9_3288(4416, 1536), 2);
    add_background_object(create_bgfacility9_3288(4576, 1536), 2);
    add_background_object(create_bgfacility8_3315(4448, 1536), 2);
    add_background_object(create_bgfacility10_3290(4416, 1504), 2);
    add_background_object(create_bgfacility10_3290(4576, 1504), 2);
    add_background_object(create_bgfacility8_3315(5728, 1600), 2);
    add_background_object(create_bgfacility8_3315(5920, 1600), 2);
    add_background_object(create_bgfacility8_3315(6048, 1600), 2);
    add_background_object(create_bgfacility9_3288(6176, 1600), 2);
    add_background_object(create_bgfacility10_3290(6176, 1568), 2);
    add_background_object(create_bgfacility9_3288(5152, 1568), 2);
    add_background_object(create_bgfacility9_3288(5184, 1568), 2);
    add_background_object(create_bgfacility9_3288(5152, 1440), 2);
    add_background_object(create_bgfacility9_3288(5184, 1440), 2);
    add_background_object(create_bgfacility9_3288(5152, 1312), 2);
    add_background_object(create_bgfacility9_3288(5184, 1312), 2);
    add_background_object(create_bgplatformsupport2_3317(5088, 1320), 2);
    add_background_object(create_bgplatformsupport1_3316(5216, 1320), 2);
    add_background_object(create_bgmagnetlauncherrail_3319(4752, 1320), 2);
    add_background_object(create_bgmagnetlauncherrail_3319(4800, 1320), 2);
    add_background_object(create_bgmagnetlauncherrail_3319(4864, 1320), 2);
    add_background_object(create_bgmagnetlauncherrail_3319(4928, 1320), 2);
    add_background_object(create_bgmagnetlauncherrail_3319(4992, 1320), 2);
    add_background_object(create_bgmagnetlauncherrail_3319(5056, 1320), 2);
    add_background_object(create_bgmagnetlauncherrail_3319(5280, 944), 2);
    add_background_object(create_bgmagnetlauncherrail_3319(5344, 944), 2);
    add_background_object(create_bgmagnetlauncherrail_3319(5408, 944), 2);
    add_background_object(create_bgmagnetlauncherrail_3319(5472, 944), 2);
    add_background_object(create_bgmagnetlauncherrail_3319(5536, 944), 2);
    add_background_object(create_bgmagnetlauncherrail_3319(5600, 944), 2);
    add_background_object(create_bgmagnetlauncherrail_3319(5664, 944), 2);
    add_background_object(create_bgmagnetlauncherrail_3319(5728, 944), 2);
    add_background_object(create_bgmagnetlauncherrail_3319(5776, 944), 2);
    add_background_object(create_bgplatformsupport2_3317(6176, 1320), 2);
    add_background_object(create_bgplatformsupport1_3316(6432, 1408), 2);
    add_background_object(create_bgfacility9_3288(6400, 1472), 2);
    add_background_object(create_bgfacility9_3288(6400, 1728), 2);
    add_background_object(create_bgfacility9_3288(6400, 1344), 2);
    add_background_object(create_bgfacility9_3288(6304, 1472), 2);
    add_background_object(create_bgfacility9_3288(6304, 1600), 2);
    add_background_object(create_bgfacility9_3288(6304, 1728), 2);
    add_background_object(create_bgfacility9_3288(6304, 1344), 2);
    add_background_object(create_bgfacility11_3289(6336, 1792), 2);
    add_background_object(create_bgfacility11_3289(6336, 1728), 2);
    add_background_object(create_bgfacility11_3289(6336, 1664), 2);
    add_background_object(create_bgfacility11_3289(6336, 1600), 2);
    add_background_object(create_bgfacility11_3289(6336, 1536), 2);
    add_background_object(create_bgfacility11_3289(6336, 1472), 2);
    add_background_object(create_bgfacility11_3289(6336, 1408), 2);
    add_background_object(create_bgmagnetlauncherrail_3319(6576, 1192), 2);
    add_background_object(create_bgmagnetlauncherrail_3319(6640, 1192), 2);
    add_background_object(create_bgmagnetlauncherrail_3319(6704, 1192), 2);
    add_background_object(create_bgmagnetlauncherrail_3319(6768, 1192), 2);
    add_background_object(create_bgmagnetlauncherrail_3319(6832, 1192), 2);
    add_background_object(create_bgmagnetlauncherrail_3319(6960, 1192), 2);
    add_background_object(create_bgmagnetlauncherrail_3319(7024, 1192), 2);
    add_background_object(create_bgmagnetlauncherrail_3319(7088, 1192), 2);
    add_background_object(create_bgmagnetlauncherrail_3319(7152, 1192), 2);
    add_background_object(create_bgplatformsupport2_3317(7200, 1448), 2);
    add_background_object(create_bgfacility9_3288(7264, 1448), 2);
    add_background_object(create_bgfacility9_3288(7360, 1448), 2);
    add_background_object(create_bgfacility11_3289(7296, 1512), 2);
    add_background_object(create_bgfacility11_3289(7296, 1448), 2);
    add_background_object(create_bgfacility9_3288(6744, 1600), 2);
    add_background_object(create_bgfacility9_3288(6744, 1728), 2);
    add_background_object(create_bgfacility9_3288(6648, 1600), 2);
    add_background_object(create_bgfacility9_3288(6648, 1728), 2);
    add_background_object(create_bgfacility11_3289(6680, 1792), 2);
    add_background_object(create_bgfacility11_3289(6680, 1728), 2);
    add_background_object(create_bgfacility11_3289(6680, 1664), 2);
    add_background_object(create_bgfacility11_3289(6680, 1600), 2);
    add_background_object(create_bgplatformsupport1_3316(6776, 1608), 2);
    add_background_object(create_bgplatformsupport2_3317(6584, 1608), 2);
    add_background_object(create_bgplatformsupport1_3316(6840, 1448), 2);
    add_background_object(create_bgfacility9_3288(7264, 1320), 2);
    add_background_object(create_bgfacility9_3288(7360, 1320), 2);
    add_background_object(create_bgfacility11_3289(7296, 1384), 2);
    add_background_object(create_bgfacility11_3289(7296, 1320), 2);
    add_background_object(create_bgplatformsupport1_3316(7392, 1448), 2);
    add_background_object(create_bgmagnetlauncherrail_3319(6896, 1192), 2);
    add_background_object(create_bgmagnetlauncherrail_3319(7184, 1192), 2);
    add_background_object(create_bgfacility9_3288(7328, 1768), 2);
    add_background_object(create_bgfacility9_3288(7328, 1640), 2);
    add_background_object(create_bgfacility9_3288(7424, 1768), 2);
    add_background_object(create_bgfacility9_3288(7424, 1640), 2);
    add_background_object(create_bgfacility11_3289(7360, 1832), 2);
    add_background_object(create_bgfacility11_3289(7360, 1768), 2);
    add_background_object(create_bgfacility11_3289(7360, 1704), 2);
    add_background_object(create_bgfacility9_3288(7840, 1768), 2);
    add_background_object(create_bgfacility9_3288(7840, 1640), 2);
    add_background_object(create_bgfacility9_3288(7936, 1768), 2);
    add_background_object(create_bgfacility9_3288(7936, 1640), 2);
    add_background_object(create_bgfacility11_3289(7872, 1832), 2);
    add_background_object(create_bgfacility11_3289(7872, 1768), 2);
    add_background_object(create_bgfacility11_3289(7872, 1704), 2);
    add_background_object(create_bgfacility8_3315(7456, 1768), 2);
    add_background_object(create_bgfacility8_3315(7584, 1768), 2);
    add_background_object(create_bgfacility8_3315(7712, 1768), 2);
    add_background_object(create_bgfacility9_3288(7328, 1896), 2);
    add_background_object(create_bgfacility9_3288(7424, 1896), 2);
    add_background_object(create_bgfacility11_3289(7360, 1960), 2);
    add_background_object(create_bgfacility11_3289(7360, 1896), 2);
    add_background_object(create_bgfacility9_3288(7328, 2024), 2);
    add_background_object(create_bgfacility9_3288(7424, 2024), 2);
    add_background_object(create_bgfacility11_3289(7360, 2088), 2);
    add_background_object(create_bgfacility11_3289(7360, 2024), 2);
    add_background_object(create_bgfacility9_3288(7328, 2152), 2);
    add_background_object(create_bgfacility9_3288(7424, 2152), 2);
    add_background_object(create_bgfacility11_3289(7360, 2216), 2);
    add_background_object(create_bgfacility11_3289(7360, 2152), 2);
    add_background_object(create_bgplatformsupport1_3316(7304, 1928), 2);
    add_background_object(create_bgplatformsupport2_3317(7416, 1928), 2);
    add_background_object(create_bgmagnetlauncherrail_3319(8048, 1704), 2);
    add_background_object(create_bgmagnetlauncherrail_3319(8112, 1704), 2);
    add_background_object(create_bgmagnetlauncherrail_3319(8176, 1704), 2);
    add_background_object(create_bgmagnetlauncherrail_3319(8240, 1704), 2);
    add_background_object(create_bgmagnetlauncherrail_3319(8304, 1704), 2);
    add_background_object(create_bgmagnetlauncherrail_3319(8368, 1704), 2);
    add_background_object(create_bgmagnetlauncherrail_3319(8432, 1704), 2);
    add_background_object(create_bgmagnetlauncherrail_3319(8464, 1704), 2);
    add_background_object(create_bgfacility9_3288(8672, 1896), 2);
    add_background_object(create_bgplatformsupport1_3316(8704, 1896), 2);
    add_background_object(create_bgfacility9_3288(8672, 2024), 2);
    add_background_object(create_bgfacility11_3289(8608, 2024), 2);
    add_background_object(create_bgfacility11_3289(8608, 2088), 2);
    add_background_object(create_bgfacility9_3288(8576, 1896), 2);
    add_background_object(create_bgfacility9_3288(8576, 2024), 2);
    add_background_object(create_bgfacility9_3288(8576, 1640), 2);
    add_background_object(create_bgfacility9_3288(8576, 1768), 2);
    add_background_object(create_bgfacility9_3288(8672, 1640), 2);
    add_background_object(create_bgfacility9_3288(8672, 1768), 2);
    add_background_object(create_bgcrankferrisbase_3318(8880, 1640), 2);
    add_background_object(create_bgfacility9_3288(8672, 1512), 2);
    add_background_object(create_bgfacility9_3288(8672, 1384), 2);
    add_background_object(create_bgfacility9_3288(8672, 1256), 2);
    add_background_object(create_bgfacility11_3289(8608, 1320), 2);
    add_background_object(create_bgfacility11_3289(8608, 1384), 2);
    add_background_object(create_bgmagnetlauncherrail_3319(8048, 1192), 2);
    add_background_object(create_bgmagnetlauncherrail_3319(8112, 1192), 2);
    add_background_object(create_bgmagnetlauncherrail_3319(8176, 1192), 2);
    add_background_object(create_bgmagnetlauncherrail_3319(8240, 1192), 2);
    add_background_object(create_bgmagnetlauncherrail_3319(8304, 1192), 2);
    add_background_object(create_bgmagnetlauncherrail_3319(8368, 1192), 2);
    add_background_object(create_bgmagnetlauncherrail_3319(8432, 1192), 2);
    add_background_object(create_bgmagnetlauncherrail_3319(8464, 1192), 2);
    add_background_object(create_bgfacility11_3289(7872, 1640), 2);
    add_background_object(create_bgfacility9_3288(7840, 1512), 2);
    add_background_object(create_bgfacility9_3288(7936, 1512), 2);
    add_background_object(create_bgfacility11_3289(7872, 1576), 2);
    add_background_object(create_bgfacility11_3289(7872, 1512), 2);
    add_background_object(create_bgfacility9_3288(7840, 1384), 2);
    add_background_object(create_bgfacility9_3288(7936, 1384), 2);
    add_background_object(create_bgfacility11_3289(7872, 1448), 2);
    add_background_object(create_bgfacility11_3289(7872, 1384), 2);
    add_background_object(create_bgfacility8_3315(8064, 1384), 2);
    add_background_object(create_bgfacility8_3315(8224, 1384), 2);
    add_background_object(create_bgfacility8_3315(8384, 1384), 2);
    add_background_object(create_bgfacility9_3288(8032, 1384), 2);
    add_background_object(create_bgfacility9_3288(8032, 1256), 2);
    add_background_object(create_bgfacility9_3288(8192, 1384), 2);
    add_background_object(create_bgfacility9_3288(8352, 1384), 2);
    add_background_object(create_bgfacility9_3288(8512, 1384), 2);
    add_background_object(create_bgfacility9_3288(8512, 1256), 2);
    add_background_object(create_bgfacility10_3290(8192, 1352), 2);
    add_background_object(create_bgfacility10_3290(8352, 1352), 2);
    add_background_object(create_bgplatformsupport2_3317(8992, 1448), 2);
    add_background_object(create_bgfacility11_3289(9056, 1384), 2);
    add_background_object(create_bgfacility11_3289(9056, 1320), 2);
    add_background_object(create_bgfacility9_3288(7840, 1128), 2);
    add_background_object(create_bgfacility9_3288(7936, 1128), 2);
    add_background_object(create_bgfacility11_3289(7872, 1192), 2);
    add_background_object(create_bgfacility11_3289(7872, 1128), 2);
    add_background_object(create_bgfacility9_3288(7840, 1000), 2);
    add_background_object(create_bgfacility9_3288(7936, 1000), 2);
    add_background_object(create_bgfacility11_3289(7872, 1064), 2);
    add_background_object(create_bgfacility11_3289(7872, 1000), 2);
    add_background_object(create_bgfacility11_3289(8544, 1320), 2);
    add_background_object(create_bgfacility11_3289(8544, 1384), 2);
    add_background_object(create_bgfacility9_3288(7840, 872), 2);
    add_background_object(create_bgfacility9_3288(7936, 872), 2);
    add_background_object(create_bgfacility11_3289(7872, 936), 2);
    add_background_object(create_bgfacility11_3289(7872, 872), 2);
    add_background_object(create_bgfacility10_3290(7840, 840), 2);
    add_background_object(create_bgfacility10_3290(7936, 840), 2);
    add_background_object(create_bgfacility8_3315(7712, 872), 2);
    add_background_object(create_bgfacility8_3315(7968, 872), 2);
    add_background_object(create_bgfacility9_3288(7680, 872), 2);
    add_background_object(create_bgfacility10_3290(7680, 840), 2);
    add_background_object(create_bgfacility9_3288(8096, 872), 2);
    add_background_object(create_bgfacility10_3290(8096, 776), 2);
    add_background_object(create_bgplatformsupport1_3316(7824, 1032), 2);
    add_background_object(create_bgplatformsupport2_3317(7920, 1032), 2);
    add_background_object(create_bgfacility11_3289(8608, 1448), 2);
    add_background_object(create_bgfacility11_3289(8544, 1448), 2);
    add_background_object(create_bgfacility8_3315(7456, 2056), 2);
    add_background_object(create_bgfacility8_3315(7584, 2056), 2);
    add_background_object(create_bgfacility8_3315(7712, 2056), 2);
    add_background_object(create_bgfacility8_3315(7840, 2056), 2);
    add_background_object(create_bgfacility8_3315(7968, 2056), 2);
    add_background_object(create_bgplatformsupport2_3317(8416, 648), 2);
    add_background_object(create_bgfacility9_3288(9152, 936), 2);
    add_background_object(create_bgfacility11_3289(9184, 1000), 2);
    add_background_object(create_bgfacility9_3288(9248, 936), 2);
    add_background_object(create_bgfacility11_3289(9184, 936), 2);
    add_background_object(create_bgfacility9_3288(9440, 1000), 2);
    add_background_object(create_bgfacility9_3288(9440, 1128), 2);
    add_background_object(create_bgfacility9_3288(9536, 1064), 2);
    add_background_object(create_bgfacility9_3288(9536, 1192), 2);
    add_background_object(create_bgfacility9_3288(9632, 1192), 2);
    add_background_object(create_bgfacility9_3288(9632, 1320), 2);
    add_background_object(create_bgfacility9_3288(9728, 1256), 2);
    add_background_object(create_bgfacility9_3288(9728, 1384), 2);
    add_background_object(create_bgfacility11_3289(9472, 1096), 2);
    add_background_object(create_bgfacility11_3289(9472, 1032), 2);
    add_background_object(create_bgfacility11_3289(9472, 1224), 2);
    add_background_object(create_bgfacility11_3289(9472, 1160), 2);
    add_background_object(create_bgfacility11_3289(9664, 1288), 2);
    add_background_object(create_bgfacility11_3289(9664, 1224), 2);
    add_background_object(create_bgfacility11_3289(9664, 1416), 2);
    add_background_object(create_bgfacility11_3289(9664, 1352), 2);
    add_background_object(create_bgfacility9_3288(12288, 1128), 2);
    add_background_object(create_bgfacility9_3288(12288, 1256), 2);
    add_background_object(create_bgfacility9_3288(12384, 1128), 2);
    add_background_object(create_bgfacility9_3288(12384, 1256), 2);
    add_background_object(create_bgfacility11_3289(12320, 1320), 2);
    add_background_object(create_bgfacility11_3289(12320, 1256), 2);
    add_background_object(create_bgfacility11_3289(12320, 1192), 2);
    add_background_object(create_bgfacility11_3289(12320, 1128), 2);
    add_background_object(create_bgfacility9_3288(12672, 1256), 2);
    add_background_object(create_bgfacility11_3289(12704, 1192), 2);
    add_background_object(create_bgfacility9_3288(12672, 1128), 2);
    add_background_object(create_bgfacility11_3289(12704, 1128), 2);
    add_background_object(create_bgfacility9_3288(12768, 1128), 2);
    add_background_object(create_bgfacility8_3315(12416, 1192), 2);
    add_background_object(create_bgfacility8_3315(12544, 1192), 2);
    add_background_object(create_bgfacility8_3315(10912, 1320), 2);
    add_background_object(create_bgfacility8_3315(11040, 1320), 2);
    add_background_object(create_bgfacility8_3315(11168, 1320), 2);
    add_background_object(create_bgfacility9_3288(11296, 1320), 2);
    add_background_object(create_bgfacility10_3290(11296, 1288), 2);
    add_background_object(create_bgfacility9_3288(11616, 1320), 2);
    add_background_object(create_bgfacility10_3290(11616, 1288), 2);
    add_background_object(create_bgfacility8_3315(11648, 1320), 2);
    add_background_object(create_bgfacility8_3315(11776, 1320), 2);
    add_background_object(create_bgfacility8_3315(11904, 1320), 2);
    add_background_object(create_bgfacility9_3288(12032, 1320), 2);
    add_background_object(create_bgfacility10_3290(12032, 1288), 2);
    add_background_object(create_bgfacility9_3288(7552, 1320), 2);
    add_background_object(create_bgfacility9_3288(7552, 1448), 2);
    add_background_object(create_bgfacility9_3288(7648, 1320), 2);
    add_background_object(create_bgfacility9_3288(7648, 1448), 2);
    add_background_object(create_bgfacility9_3288(7648, 1192), 2);
    add_background_object(create_bgfacility9_3288(7648, 1064), 2);
    add_background_object(create_bgfacility11_3289(7584, 1512), 2);
    add_background_object(create_bgfacility11_3289(7584, 1448), 2);
    add_background_object(create_bgfacility11_3289(7584, 1352), 2);
    add_background_object(create_bgfacility11_3289(7584, 1288), 2);
    add_background_object(create_bgfacility11_3289(7584, 1224), 2);
    add_background_object(create_bgfacility11_3289(7584, 1160), 2);
    add_background_object(create_bgfacility21_3320(7584, 1368), 2);
    add_background_object(create_bgplatformsupport1_3316(7584, 936), 2);
    add_background_object(create_bgmagnetlauncherrail_3319(8560, 448), 2);
    add_background_object(create_bgmagnetlauncherrail_3319(8624, 448), 2);
    add_background_object(create_bgmagnetlauncherrail_3319(8688, 448), 2);
    add_background_object(create_bgmagnetlauncherrail_3319(8736, 448), 2);
    add_background_object(create_bgplatformsupport2_3317(9056, 744), 2);
    add_background_object(create_bgfacility9_3288(8192, 744), 2);
    add_background_object(create_bgfacility10_3290(8192, 712), 2);
    add_background_object(create_bgfacility11_3289(8128, 936), 2);
    add_background_object(create_bgfacility11_3289(8128, 872), 2);
    add_background_object(create_bgfacility9_3288(8192, 872), 2);
    add_background_object(create_bgfacility9_3288(8096, 808), 2);
    add_background_object(create_bgfacility11_3289(8128, 808), 2);
    add_background_object(create_bgfacility11_3289(8224, 936), 2);
    add_background_object(create_bgfacility11_3289(8224, 872), 2);
    add_background_object(create_bgfacility11_3289(8224, 808), 2);
    add_background_object(create_bgfacility11_3289(8224, 744), 2);
    add_background_object(create_bgfacility9_3288(8288, 680), 2);
    add_background_object(create_bgfacility10_3290(8288, 648), 2);
    add_background_object(create_bgfacility9_3288(8288, 872), 2);
    add_background_object(create_bgfacility9_3288(8288, 744), 2);
    add_background_object(create_bgfacility9_3288(12768, 1192), 2);
    add_background_object(create_bgfacility11_3289(12704, 1256), 2);
    add_background_object(create_bgfacility9_3288(10304, 1704), 2);
    add_background_object(create_bgfacility9_3288(10528, 1512), 2);
    add_background_object(create_bgfacility9_3288(10144, 1704), 2);
    add_background_object(create_bgfacility9_3288(10144, 1576), 2);
    add_background_object(create_bgfacility8_3315(10176, 1704), 2);
    add_background_object(create_bgfacility9_3288(10304, 1576), 2);
    add_background_object(create_bgfacility10_3290(10528, 1480), 2);
    add_background_object(create_bgfacility9_3288(10560, 1384), 2);
    add_background_object(create_bgfacility10_3290(10560, 1352), 2);
    add_background_object(create_bgfacility9_3288(10688, 1192), 2);
    add_background_object(create_bgfacility9_3288(10688, 1064), 2);
    add_background_object(create_bgfacility9_3288(10592, 1192), 2);
    add_background_object(create_bgfacility9_3288(10592, 1064), 2);
    add_background_object(create_bgfacility11_3289(10624, 1192), 2);
    add_background_object(create_bgfacility11_3289(10624, 1256), 2);
    add_background_object(create_bgfacility11_3289(10624, 1128), 2);
    add_background_object(create_bgsolarpanelpipe_3228(9528, 776), 2);
    add_background_object(create_bgsolarpanelpipe_3228(9528, 632), 2);
    add_background_object(create_bgsolarpanelpipe_3228(9656, 904), 2);
    add_background_object(create_bgsolarpanelpipe_3228(9656, 760), 2);
    add_background_object(create_bgsolarpanelpipe_3228(9784, 1000), 2);
    add_background_object(create_bgsolarpanelpipe_3228(9784, 856), 2);
    add_background_object(create_bgsolarpanelpipe_3228(9400, 688), 2);
    add_background_object(create_bgsolarpanelpipe_3228(9400, 544), 2);
    add_background_object(create_bgsolarpanelpipe_3228(9976, 1032), 2);
    add_background_object(create_bgsolarpanelpipe_3228(9976, 888), 2);
    add_background_object(create_bgsolarpanelpipe_3228(11384, 1352), 2);
    add_background_object(create_bgsolarpanelpipe_3228(11384, 1208), 2);
    add_background_object(create_bgsolarpanelpipe_3228(11512, 1360), 2);
    add_background_object(create_bgsolarpanelpipe_3228(11512, 1216), 2);
    add_background_object(create_bgsolarpanelpipe_3228(12152, 1352), 2);
    add_background_object(create_bgsolarpanelpipe_3228(12152, 1208), 2);
    add_background_object(create_bgsolarpanelpipe_3228(5944, 1160), 2);
    add_background_object(create_bgsolarpanelpipe_3228(6072, 1160), 2);
    add_background_object(create_bgsolarpanelpipe_3228(5944, 1016), 2);
    add_background_object(create_bgsolarpanelpipe_3228(6072, 1016), 2);
    add_background_object(create_bgfacility11_3289(9120, 1384), 2);
    add_background_object(create_bgfacility11_3289(9120, 1320), 2);
    add_background_object(create_bgfacility11_3289(9184, 1384), 2);
    add_background_object(create_bgfacility11_3289(9184, 1320), 2);
    add_object(create_enemylimiter_367(-491, 114), 2);
    add_object(create_sign_368(12984, 85), 2);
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
    add_object(create_brevonmechbackshoulder_2529(-220, 1780), 2);
    add_object(create_brevonmechbackclaw_2530(1191, -99), 2);
    add_object(create_brevonmechbackarm_2531(1261, -109), 2);
    add_object(create_levelcrankferrismask_3321(4032, 1168), 2);
    add_object(create_levelcrankferrismask2_3322(4032, 1200), 2);
    add_object(create_levelcrankferrismask3_3323(4032, 1232), 2);
    add_object(create_levelcrankferrismask4_3324(4032, 1264), 2);
    add_object(create_levelcrankferrismask_3321(3904, 1296), 2);
    add_object(create_levelcrankferrismask_3321(4160, 1296), 2);
    add_object(create_levelcrankferrismask_3321(4032, 1424), 2);
    add_object(create_levelcrankferrismask2_3322(4032, 1392), 2);
    add_object(create_levelcrankferrismask3_3323(4032, 1360), 2);
    add_object(create_levelcrankferrismask4_3324(4032, 1328), 2);
    add_object(create_levelcrankferrismask4_3324(4000, 1296), 2);
    add_object(create_levelcrankferrismask4_3324(4064, 1296), 2);
    add_object(create_levelcrankferrismask3_3323(3968, 1296), 2);
    add_object(create_levelcrankferrismask3_3323(4096, 1296), 2);
    add_object(create_levelcrankferrismask2_3322(3936, 1296), 2);
    add_object(create_levelcrankferrismask2_3322(4128, 1296), 2);
    add_object(create_levelcrankferrismask_3321(4256, 1520), 2);
    add_object(create_levelcrankferrismask2_3322(4256, 1552), 2);
    add_object(create_levelcrankferrismask3_3323(4256, 1584), 2);
    add_object(create_levelcrankferrismask4_3324(4256, 1616), 2);
    add_object(create_levelcrankferrismask_3321(4128, 1648), 2);
    add_object(create_levelcrankferrismask_3321(4384, 1648), 2);
    add_object(create_levelcrankferrismask_3321(4256, 1776), 2);
    add_object(create_levelcrankferrismask2_3322(4256, 1744), 2);
    add_object(create_levelcrankferrismask3_3323(4256, 1712), 2);
    add_object(create_levelcrankferrismask4_3324(4256, 1680), 2);
    add_object(create_levelcrankferrismask4_3324(4224, 1648), 2);
    add_object(create_levelcrankferrismask4_3324(4288, 1648), 2);
    add_object(create_levelcrankferrismask3_3323(4192, 1648), 2);
    add_object(create_levelcrankferrismask3_3323(4320, 1648), 2);
    add_object(create_levelcrankferrismask2_3322(4160, 1648), 2);
    add_object(create_levelcrankferrismask2_3322(4352, 1648), 2);
    add_object(create_levelcrankferrismask_3321(6432, 1552), 2);
    add_object(create_levelcrankferrismask2_3322(6432, 1584), 2);
    add_object(create_levelcrankferrismask3_3323(6432, 1616), 2);
    add_object(create_levelcrankferrismask4_3324(6432, 1648), 2);
    add_object(create_levelcrankferrismask_3321(6304, 1680), 2);
    add_object(create_levelcrankferrismask_3321(6560, 1680), 2);
    add_object(create_levelcrankferrismask_3321(6432, 1808), 2);
    add_object(create_levelcrankferrismask2_3322(6432, 1776), 2);
    add_object(create_levelcrankferrismask3_3323(6432, 1744), 2);
    add_object(create_levelcrankferrismask4_3324(6432, 1712), 2);
    add_object(create_levelcrankferrismask4_3324(6400, 1680), 2);
    add_object(create_levelcrankferrismask4_3324(6464, 1680), 2);
    add_object(create_levelcrankferrismask3_3323(6368, 1680), 2);
    add_object(create_levelcrankferrismask3_3323(6496, 1680), 2);
    add_object(create_levelcrankferrismask2_3322(6336, 1680), 2);
    add_object(create_levelcrankferrismask2_3322(6528, 1680), 2);
    add_object(create_levelcrankferrismask_3321(8896, 1528), 2);
    add_object(create_levelcrankferrismask2_3322(8896, 1560), 2);
    add_object(create_levelcrankferrismask3_3323(8896, 1592), 2);
    add_object(create_levelcrankferrismask4_3324(8896, 1624), 2);
    add_object(create_levelcrankferrismask_3321(8768, 1656), 2);
    add_object(create_levelcrankferrismask_3321(9024, 1656), 2);
    add_object(create_levelcrankferrismask_3321(8896, 1784), 2);
    add_object(create_levelcrankferrismask2_3322(8896, 1752), 2);
    add_object(create_levelcrankferrismask3_3323(8896, 1720), 2);
    add_object(create_levelcrankferrismask4_3324(8896, 1688), 2);
    add_object(create_levelcrankferrismask4_3324(8864, 1656), 2);
    add_object(create_levelcrankferrismask4_3324(8928, 1656), 2);
    add_object(create_levelcrankferrismask3_3323(8832, 1656), 2);
    add_object(create_levelcrankferrismask3_3323(8960, 1656), 2);
    add_object(create_levelcrankferrismask2_3322(8800, 1656), 2);
    add_object(create_levelcrankferrismask2_3322(8992, 1656), 2);
    add_object(create_bosssparkytail_3325(8288, 1488), 2);
    add_object(create_bosssparkytail_3325(8288, 1464), 2);
    add_object(create_bosssparkytail_3325(8288, 1440), 2);
    add_object(create_bosssparkytail_3325(8288, 1416), 2);
    add_object(create_bgarrowsign_3326(7584, 1368), 2);
    add_object(create_bgsolarpanel_3233(9519, 727), 2);
    add_object(create_bgsolarpanel_3233(9519, 663), 2);
    add_object(create_bgsolarpanel_3233(9647, 855), 2);
    add_object(create_bgsolarpanel_3233(9647, 791), 2);
    add_object(create_bgsolarpanel_3233(9775, 951), 2);
    add_object(create_bgsolarpanel_3233(9775, 887), 2);
    add_object(create_bgsolarpanel_3233(9391, 639), 2);
    add_object(create_bgsolarpanel_3233(9391, 575), 2);
    add_object(create_bgsolarpanel_3233(9967, 983), 2);
    add_object(create_bgsolarpanel_3233(9967, 919), 2);
    add_object(create_bgsolarpanel_3233(11375, 1303), 2);
    add_object(create_bgsolarpanel_3233(11375, 1239), 2);
    add_object(create_bgsolarpanel_3233(11503, 1311), 2);
    add_object(create_bgsolarpanel_3233(11503, 1247), 2);
    add_object(create_bgsolarpanel_3233(12143, 1303), 2);
    add_object(create_bgsolarpanel_3233(12143, 1239), 2);
    add_object(create_bgsolarpanel_3233(5935, 1111), 2);
    add_object(create_bgsolarpanel_3233(6063, 1111), 2);
    add_object(create_bgsolarpanel_3233(6063, 1047), 2);
    add_object(create_bgsolarpanel_3233(5935, 1047), 2);
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_windowcontrol_27(-432, 200), 2);
    add_background_object(create_bgfacility18_3327(10080, 1000), 3);
    add_background_object(create_bgfacility2_3294(10560, 1512), 3);
    add_background_object(create_bgfacility5_3297(10560, 1576), 3);
    add_background_object(create_bgfacility15_3328(9632, 904), 3);
    add_background_object(create_bgfacility15_3328(9568, 840), 3);
    add_background_object(create_bgfacility15_3328(9504, 776), 3);
    add_background_object(create_bgfacility15_3328(9440, 712), 3);
    add_background_object(create_bgfacility15_3328(9696, 1448), 3);
    add_background_object(create_bgfacility15_3328(9376, 1128), 3);
    add_background_object(create_bgfacility15_3328(9312, 1064), 3);
    add_background_object(create_bgfacility18_3327(9056, 1064), 3);
    add_background_object(create_bgrocks1_3236(8448, 1064), 3);
    add_background_object(create_bgfacility15_3328(8864, 1128), 3);
    add_background_object(create_bgfacility18_3327(8992, 1128), 3);
    add_background_object(create_bgfacility3_3293(8448, 1928), 3);
    add_background_object(create_bgrocks1_3236(7488, 616), 3);
    add_background_object(create_bgrocks1_3236(8064, 1000), 3);
    add_background_object(create_bgrocks1_3236(8320, 1000), 3);
    add_background_object(create_bgrocks1_3236(6240, 1000), 3);
    add_background_object(create_bgrocks1_3236(6240, 872), 3);
    add_background_object(create_bgrocks1_3236(7584, 1016), 3);
    add_background_object(create_bgfacility5_3297(7648, 1048), 3);
    add_background_object(create_bgfacility7_3298(7808, 1048), 3);
    add_background_object(create_bgfacility5_3297(7584, 1048), 3);
    add_background_object(create_bgfacility7_3298(7616, 1048), 3);
    add_background_object(create_bgrocks1_3236(8000, 1544), 3);
    add_background_object(create_bgrocks1_3236(8256, 1544), 3);
    add_background_object(create_bgrocks1_3236(8128, 1960), 3);
    add_background_object(create_bgfacility15_3328(5792, 1128), 3);
    add_background_object(create_bgfacility14_3300(5040, 1256), 3);
    add_background_object(create_bgfacility13_3299(5008, 1256), 3);
    add_background_object(create_bgrocks1_3236(5504, 1856), 3);
    add_background_object(create_bgrocks1_3236(5504, 1984), 3);
    add_background_object(create_bgrocks1_3236(5248, 1856), 3);
    add_background_object(create_bgrocks13_3235(4736, 1728), 3);
    add_background_object(create_bgrocks13_3235(4800, 1792), 3);
    add_background_object(create_bgrocks13_3235(4736, 1792), 3);
    add_background_object(create_bgrocks1_3236(4992, 1856), 3);
    add_background_object(create_bgrocks1_3236(4736, 1856), 3);
    add_background_object(create_bgrocks1_3236(4272, 1192), 3);
    add_background_object(create_bgrocks13_3235(1184, 1904), 3);
    add_background_object(create_bgrocks1_3236(256, 1504), 3);
    add_background_object(create_bgrocks1_3236(256, 1376), 3);
    add_background_object(create_bgrocks1_3236(4528, 1192), 3);
    add_background_object(create_bgfacility1_3292(4400, 1128), 3);
    add_background_object(create_bgfacility3_3293(4784, 1128), 3);
    add_background_object(create_bgfacility2_3294(4368, 1128), 3);
    add_background_object(create_bgfacility6_3295(4784, 1192), 3);
    add_background_object(create_bgfacility4_3296(4368, 1192), 3);
    add_background_object(create_bgfacility1_3292(4528, 1128), 3);
    add_background_object(create_bgfacility1_3292(4656, 1128), 3);
    add_background_object(create_sbrotorbladetunnel_2192(6048, 1800), 3);
    add_background_object(create_bgrocks1_3236(256, 1888), 3);
    add_background_object(create_bgrocks1_3236(0, 1888), 3);
    add_background_object(create_bgfacility1_3292(0, 1824), 3);
    add_background_object(create_bgfacility3_3293(512, 1824), 3);
    add_background_object(create_bgfacility6_3295(512, 1888), 3);
    add_background_object(create_bgfacility7_3298(512, 1952), 3);
    add_background_object(create_bgfacility1_3292(128, 1824), 3);
    add_background_object(create_bgfacility1_3292(256, 1824), 3);
    add_background_object(create_bgfacility1_3292(384, 1824), 3);
    add_background_object(create_bgrocks1_3236(0, 1504), 3);
    add_background_object(create_bgrocks1_3236(0, 1376), 3);
    add_background_object(create_bgfacility13_3299(160, 1632), 3);
    add_background_object(create_bgfacility13_3299(-32, 1632), 3);
    add_background_object(create_bgfacility14_3300(320, 1632), 3);
    add_background_object(create_bgfacility14_3300(128, 1632), 3);
    add_background_object(create_bgfacility12_3301(192, 1632), 3);
    add_background_object(create_bgfacility12_3301(0, 1632), 3);
    add_background_object(create_bgfacility4_3296(160, 1568), 3);
    add_background_object(create_bgfacility4_3296(160, 1440), 3);
    add_background_object(create_bgfacility4_3296(-32, 1568), 3);
    add_background_object(create_bgfacility4_3296(-32, 1440), 3);
    add_background_object(create_bgfacility5_3297(160, 1504), 3);
    add_background_object(create_bgfacility5_3297(160, 1376), 3);
    add_background_object(create_bgfacility5_3297(-32, 1504), 3);
    add_background_object(create_bgfacility5_3297(-32, 1376), 3);
    add_background_object(create_bgfacility6_3295(320, 1568), 3);
    add_background_object(create_bgfacility6_3295(320, 1440), 3);
    add_background_object(create_bgfacility6_3295(128, 1568), 3);
    add_background_object(create_bgfacility6_3295(128, 1440), 3);
    add_background_object(create_bgfacility7_3298(320, 1504), 3);
    add_background_object(create_bgfacility7_3298(320, 1376), 3);
    add_background_object(create_bgfacility7_3298(128, 1504), 3);
    add_background_object(create_bgfacility7_3298(128, 1376), 3);
    add_background_object(create_bgfacility13_3299(352, 1632), 3);
    add_background_object(create_bgfacility14_3300(512, 1632), 3);
    add_background_object(create_bgfacility12_3301(384, 1632), 3);
    add_background_object(create_bgfacility4_3296(352, 1568), 3);
    add_background_object(create_bgfacility4_3296(352, 1440), 3);
    add_background_object(create_bgfacility5_3297(352, 1504), 3);
    add_background_object(create_bgfacility5_3297(352, 1376), 3);
    add_background_object(create_bgfacility6_3295(512, 1568), 3);
    add_background_object(create_bgfacility6_3295(512, 1440), 3);
    add_background_object(create_bgfacility7_3298(512, 1504), 3);
    add_background_object(create_bgfacility7_3298(512, 1376), 3);
    add_background_object(create_bgrocks1_3236(256, 1248), 3);
    add_background_object(create_bgrocks1_3236(0, 1248), 3);
    add_background_object(create_bgfacility4_3296(160, 1312), 3);
    add_background_object(create_bgfacility4_3296(-32, 1312), 3);
    add_background_object(create_bgfacility5_3297(160, 1248), 3);
    add_background_object(create_bgfacility5_3297(-32, 1248), 3);
    add_background_object(create_bgfacility6_3295(320, 1312), 3);
    add_background_object(create_bgfacility6_3295(128, 1312), 3);
    add_background_object(create_bgfacility7_3298(320, 1248), 3);
    add_background_object(create_bgfacility7_3298(128, 1248), 3);
    add_background_object(create_bgfacility4_3296(352, 1312), 3);
    add_background_object(create_bgfacility5_3297(352, 1248), 3);
    add_background_object(create_bgfacility6_3295(512, 1312), 3);
    add_background_object(create_bgfacility7_3298(512, 1248), 3);
    add_background_object(create_bgfacility13_3299(544, 1440), 3);
    add_background_object(create_bgfacility14_3300(576, 1440), 3);
    add_background_object(create_bgfacility7_3298(576, 1376), 3);
    add_background_object(create_bgfacility5_3297(544, 1376), 3);
    add_background_object(create_bgfacility7_3298(576, 1312), 3);
    add_background_object(create_bgfacility5_3297(544, 1312), 3);
    add_background_object(create_bgfacility7_3298(576, 1248), 3);
    add_background_object(create_bgfacility5_3297(544, 1248), 3);
    add_background_object(create_bgrocks1_3236(256, 2016), 3);
    add_background_object(create_bgrocks1_3236(0, 2016), 3);
    add_background_object(create_bgfacility6_3295(512, 2016), 3);
    add_background_object(create_bgfacility7_3298(512, 2080), 3);
    add_background_object(create_bgfacility2_3294(608, 1888), 3);
    add_background_object(create_bgfacility4_3296(608, 1952), 3);
    add_background_object(create_bgfacility5_3297(608, 2016), 3);
    add_background_object(create_bgfacility1_3292(640, 1888), 3);
    add_background_object(create_bgfacility1_3292(768, 1888), 3);
    add_background_object(create_bgfacility4_3296(608, 2080), 3);
    add_background_object(create_bgrocks1_3236(640, 1952), 3);
    add_background_object(create_bgrocks1_3236(640, 2080), 3);
    add_background_object(create_bgfacility5_3297(608, 2144), 3);
    add_background_object(create_bgfacility1_3292(896, 1888), 3);
    add_background_object(create_bgfacility1_3292(1024, 1888), 3);
    add_background_object(create_bgrocks1_3236(896, 1952), 3);
    add_background_object(create_bgrocks1_3236(896, 2080), 3);
    add_background_object(create_bgfacility3_3293(1152, 1888), 3);
    add_background_object(create_bgfacility6_3295(1152, 1952), 3);
    add_background_object(create_bgfacility7_3298(1152, 2016), 3);
    add_background_object(create_bgfacility6_3295(1152, 2080), 3);
    add_background_object(create_bgfacility7_3298(1152, 2144), 3);
    add_background_object(create_bgfacility2_3294(1248, 1888), 3);
    add_background_object(create_bgfacility4_3296(1248, 1952), 3);
    add_background_object(create_bgfacility5_3297(1248, 2016), 3);
    add_background_object(create_bgfacility1_3292(1280, 1888), 3);
    add_background_object(create_bgfacility1_3292(1408, 1888), 3);
    add_background_object(create_bgfacility4_3296(1248, 2080), 3);
    add_background_object(create_bgrocks1_3236(1280, 1952), 3);
    add_background_object(create_bgrocks1_3236(1280, 2080), 3);
    add_background_object(create_bgfacility5_3297(1248, 2144), 3);
    add_background_object(create_bgfacility1_3292(1536, 1888), 3);
    add_background_object(create_bgfacility1_3292(1664, 1888), 3);
    add_background_object(create_bgrocks1_3236(1536, 1952), 3);
    add_background_object(create_bgrocks1_3236(1536, 2080), 3);
    add_background_object(create_bgfacility3_3293(1792, 1888), 3);
    add_background_object(create_bgfacility6_3295(1792, 1952), 3);
    add_background_object(create_bgfacility7_3298(1792, 2016), 3);
    add_background_object(create_bgfacility6_3295(1792, 2080), 3);
    add_background_object(create_bgfacility7_3298(1792, 2144), 3);
    add_background_object(create_bgfacility2_3294(1888, 1888), 3);
    add_background_object(create_bgfacility4_3296(1888, 1952), 3);
    add_background_object(create_bgfacility5_3297(1888, 2016), 3);
    add_background_object(create_bgfacility1_3292(1920, 1888), 3);
    add_background_object(create_bgfacility1_3292(2048, 1888), 3);
    add_background_object(create_bgfacility4_3296(1888, 2080), 3);
    add_background_object(create_bgrocks1_3236(1920, 1952), 3);
    add_background_object(create_bgrocks1_3236(1920, 2080), 3);
    add_background_object(create_bgfacility5_3297(1888, 2144), 3);
    add_background_object(create_bgfacility1_3292(2176, 1888), 3);
    add_background_object(create_bgfacility1_3292(2304, 1888), 3);
    add_background_object(create_bgrocks1_3236(2176, 1952), 3);
    add_background_object(create_bgrocks1_3236(2176, 2080), 3);
    add_background_object(create_bgfacility3_3293(2432, 1888), 3);
    add_background_object(create_bgfacility6_3295(2432, 1952), 3);
    add_background_object(create_bgfacility7_3298(2432, 2016), 3);
    add_background_object(create_bgfacility6_3295(2432, 2080), 3);
    add_background_object(create_bgfacility7_3298(2432, 2144), 3);
    add_background_object(create_bgrocks1_3236(256, 2144), 3);
    add_background_object(create_bgrocks1_3236(0, 2144), 3);
    add_background_object(create_bgfacility6_3295(512, 2144), 3);
    add_background_object(create_bgfacility7_3298(512, 2208), 3);
    add_background_object(create_bgrocks1_3236(256, 2272), 3);
    add_background_object(create_bgrocks1_3236(0, 2272), 3);
    add_background_object(create_bgfacility6_3295(512, 2272), 3);
    add_background_object(create_bgfacility7_3298(512, 2336), 3);
    add_background_object(create_bgfacility4_3296(608, 2208), 3);
    add_background_object(create_bgrocks1_3236(640, 2208), 3);
    add_background_object(create_bgfacility5_3297(608, 2272), 3);
    add_background_object(create_bgrocks1_3236(896, 2208), 3);
    add_background_object(create_bgfacility6_3295(1152, 2208), 3);
    add_background_object(create_bgfacility7_3298(1152, 2272), 3);
    add_background_object(create_bgfacility4_3296(1248, 2208), 3);
    add_background_object(create_bgrocks1_3236(1280, 2208), 3);
    add_background_object(create_bgfacility5_3297(1248, 2272), 3);
    add_background_object(create_bgrocks1_3236(1536, 2208), 3);
    add_background_object(create_bgfacility6_3295(1792, 2208), 3);
    add_background_object(create_bgfacility7_3298(1792, 2272), 3);
    add_background_object(create_bgfacility4_3296(1888, 2208), 3);
    add_background_object(create_bgrocks1_3236(1920, 2208), 3);
    add_background_object(create_bgfacility5_3297(1888, 2272), 3);
    add_background_object(create_bgrocks1_3236(2176, 2208), 3);
    add_background_object(create_bgfacility6_3295(2432, 2208), 3);
    add_background_object(create_bgfacility7_3298(2432, 2272), 3);
    add_background_object(create_bgfacility4_3296(608, 2336), 3);
    add_background_object(create_bgrocks1_3236(640, 2336), 3);
    add_background_object(create_bgfacility5_3297(608, 2400), 3);
    add_background_object(create_bgrocks1_3236(896, 2336), 3);
    add_background_object(create_bgfacility6_3295(1152, 2336), 3);
    add_background_object(create_bgfacility7_3298(1152, 2400), 3);
    add_background_object(create_bgfacility4_3296(1248, 2336), 3);
    add_background_object(create_bgrocks1_3236(1280, 2336), 3);
    add_background_object(create_bgfacility5_3297(1248, 2400), 3);
    add_background_object(create_bgrocks1_3236(1536, 2336), 3);
    add_background_object(create_bgfacility6_3295(1792, 2336), 3);
    add_background_object(create_bgfacility7_3298(1792, 2400), 3);
    add_background_object(create_bgfacility4_3296(1888, 2336), 3);
    add_background_object(create_bgrocks1_3236(1920, 2336), 3);
    add_background_object(create_bgfacility5_3297(1888, 2400), 3);
    add_background_object(create_bgrocks1_3236(2176, 2336), 3);
    add_background_object(create_bgfacility6_3295(2432, 2336), 3);
    add_background_object(create_bgfacility7_3298(2432, 2400), 3);
    add_background_object(create_bgfacility2_3294(2528, 1888), 3);
    add_background_object(create_bgfacility4_3296(2528, 1952), 3);
    add_background_object(create_bgfacility5_3297(2528, 2016), 3);
    add_background_object(create_bgfacility1_3292(2560, 1888), 3);
    add_background_object(create_bgfacility1_3292(2688, 1888), 3);
    add_background_object(create_bgfacility4_3296(2528, 2080), 3);
    add_background_object(create_bgrocks1_3236(2560, 1952), 3);
    add_background_object(create_bgrocks1_3236(2560, 2080), 3);
    add_background_object(create_bgfacility5_3297(2528, 2144), 3);
    add_background_object(create_bgfacility1_3292(2816, 1888), 3);
    add_background_object(create_bgfacility1_3292(2944, 1888), 3);
    add_background_object(create_bgrocks1_3236(2816, 1952), 3);
    add_background_object(create_bgrocks1_3236(2816, 2080), 3);
    add_background_object(create_bgfacility3_3293(3072, 1888), 3);
    add_background_object(create_bgfacility6_3295(3072, 1952), 3);
    add_background_object(create_bgfacility7_3298(3072, 2016), 3);
    add_background_object(create_bgfacility6_3295(3072, 2080), 3);
    add_background_object(create_bgfacility7_3298(3072, 2144), 3);
    add_background_object(create_bgfacility4_3296(2528, 2208), 3);
    add_background_object(create_bgrocks1_3236(2560, 2208), 3);
    add_background_object(create_bgfacility5_3297(2528, 2272), 3);
    add_background_object(create_bgrocks1_3236(2816, 2208), 3);
    add_background_object(create_bgfacility6_3295(3072, 2208), 3);
    add_background_object(create_bgfacility7_3298(3072, 2272), 3);
    add_background_object(create_bgfacility4_3296(2528, 2336), 3);
    add_background_object(create_bgrocks1_3236(2560, 2336), 3);
    add_background_object(create_bgfacility5_3297(2528, 2400), 3);
    add_background_object(create_bgrocks1_3236(2816, 2336), 3);
    add_background_object(create_bgfacility6_3295(3072, 2336), 3);
    add_background_object(create_bgfacility7_3298(3072, 2400), 3);
    add_background_object(create_bgfacility2_3294(3168, 1824), 3);
    add_background_object(create_bgfacility4_3296(3168, 1888), 3);
    add_background_object(create_bgfacility5_3297(3168, 1952), 3);
    add_background_object(create_bgfacility1_3292(3200, 1824), 3);
    add_background_object(create_bgfacility1_3292(3328, 1824), 3);
    add_background_object(create_bgfacility4_3296(3168, 2016), 3);
    add_background_object(create_bgrocks1_3236(3200, 1888), 3);
    add_background_object(create_bgrocks1_3236(3200, 2016), 3);
    add_background_object(create_bgfacility5_3297(3168, 2080), 3);
    add_background_object(create_bgfacility1_3292(3456, 1824), 3);
    add_background_object(create_bgfacility1_3292(3584, 1824), 3);
    add_background_object(create_bgrocks1_3236(3456, 1888), 3);
    add_background_object(create_bgrocks1_3236(3456, 2016), 3);
    add_background_object(create_bgfacility3_3293(3712, 1824), 3);
    add_background_object(create_bgfacility6_3295(3712, 1888), 3);
    add_background_object(create_bgfacility7_3298(3712, 1952), 3);
    add_background_object(create_bgfacility6_3295(3712, 2016), 3);
    add_background_object(create_bgfacility7_3298(3712, 2080), 3);
    add_background_object(create_bgfacility4_3296(3168, 2144), 3);
    add_background_object(create_bgrocks1_3236(3200, 2144), 3);
    add_background_object(create_bgfacility5_3297(3168, 2208), 3);
    add_background_object(create_bgrocks1_3236(3456, 2144), 3);
    add_background_object(create_bgfacility6_3295(3712, 2144), 3);
    add_background_object(create_bgfacility7_3298(3712, 2208), 3);
    add_background_object(create_bgfacility4_3296(3168, 2272), 3);
    add_background_object(create_bgrocks1_3236(3200, 2272), 3);
    add_background_object(create_bgfacility5_3297(3168, 2336), 3);
    add_background_object(create_bgrocks1_3236(3456, 2272), 3);
    add_background_object(create_bgfacility6_3295(3712, 2272), 3);
    add_background_object(create_bgfacility7_3298(3712, 2336), 3);
    add_background_object(create_bgrocks1_3236(3456, 1504), 3);
    add_background_object(create_bgrocks1_3236(3456, 1376), 3);
    add_background_object(create_bgrocks1_3236(3200, 1504), 3);
    add_background_object(create_bgrocks1_3236(3200, 1376), 3);
    add_background_object(create_bgfacility13_3299(3360, 1632), 3);
    add_background_object(create_bgfacility13_3299(3168, 1632), 3);
    add_background_object(create_bgfacility14_3300(3520, 1632), 3);
    add_background_object(create_bgfacility14_3300(3328, 1632), 3);
    add_background_object(create_bgfacility12_3301(3392, 1632), 3);
    add_background_object(create_bgfacility12_3301(3200, 1632), 3);
    add_background_object(create_bgfacility4_3296(3360, 1568), 3);
    add_background_object(create_bgfacility4_3296(3360, 1440), 3);
    add_background_object(create_bgfacility4_3296(3168, 1568), 3);
    add_background_object(create_bgfacility4_3296(3168, 1440), 3);
    add_background_object(create_bgfacility5_3297(3360, 1504), 3);
    add_background_object(create_bgfacility5_3297(3360, 1376), 3);
    add_background_object(create_bgfacility5_3297(3168, 1504), 3);
    add_background_object(create_bgfacility5_3297(3168, 1376), 3);
    add_background_object(create_bgfacility6_3295(3520, 1568), 3);
    add_background_object(create_bgfacility6_3295(3520, 1440), 3);
    add_background_object(create_bgfacility6_3295(3328, 1568), 3);
    add_background_object(create_bgfacility6_3295(3328, 1440), 3);
    add_background_object(create_bgfacility7_3298(3520, 1504), 3);
    add_background_object(create_bgfacility7_3298(3520, 1376), 3);
    add_background_object(create_bgfacility7_3298(3328, 1504), 3);
    add_background_object(create_bgfacility7_3298(3328, 1376), 3);
    add_background_object(create_bgfacility13_3299(3552, 1632), 3);
    add_background_object(create_bgfacility14_3300(3712, 1632), 3);
    add_background_object(create_bgfacility12_3301(3584, 1632), 3);
    add_background_object(create_bgfacility4_3296(3552, 1568), 3);
    add_background_object(create_bgfacility4_3296(3552, 1440), 3);
    add_background_object(create_bgfacility5_3297(3552, 1504), 3);
    add_background_object(create_bgfacility5_3297(3552, 1376), 3);
    add_background_object(create_bgfacility6_3295(3712, 1568), 3);
    add_background_object(create_bgfacility6_3295(3712, 1440), 3);
    add_background_object(create_bgfacility7_3298(3712, 1504), 3);
    add_background_object(create_bgfacility7_3298(3712, 1376), 3);
    add_background_object(create_bgrocks1_3236(3456, 1248), 3);
    add_background_object(create_bgrocks1_3236(3200, 1248), 3);
    add_background_object(create_bgfacility4_3296(3360, 1312), 3);
    add_background_object(create_bgfacility4_3296(3168, 1312), 3);
    add_background_object(create_bgfacility5_3297(3360, 1248), 3);
    add_background_object(create_bgfacility5_3297(3168, 1248), 3);
    add_background_object(create_bgfacility6_3295(3520, 1312), 3);
    add_background_object(create_bgfacility6_3295(3328, 1312), 3);
    add_background_object(create_bgfacility7_3298(3520, 1248), 3);
    add_background_object(create_bgfacility7_3298(3328, 1248), 3);
    add_background_object(create_bgfacility4_3296(3552, 1312), 3);
    add_background_object(create_bgfacility5_3297(3552, 1248), 3);
    add_background_object(create_bgfacility6_3295(3712, 1312), 3);
    add_background_object(create_bgfacility7_3298(3712, 1248), 3);
    add_background_object(create_bgfacility13_3299(3104, 1440), 3);
    add_background_object(create_bgfacility14_3300(3136, 1440), 3);
    add_background_object(create_bgfacility7_3298(3136, 1376), 3);
    add_background_object(create_bgfacility5_3297(3104, 1376), 3);
    add_background_object(create_bgfacility7_3298(3136, 1312), 3);
    add_background_object(create_bgfacility5_3297(3104, 1312), 3);
    add_background_object(create_bgfacility7_3298(3136, 1248), 3);
    add_background_object(create_bgfacility5_3297(3104, 1248), 3);
    add_background_object(create_bgfacility3_3293(576, 1904), 3);
    add_background_object(create_bgfacility2_3294(544, 1904), 3);
    add_background_object(create_bgfacility5_3297(544, 1968), 3);
    add_background_object(create_bgfacility7_3298(576, 1968), 3);
    add_background_object(create_bgfacility5_3297(544, 2032), 3);
    add_background_object(create_bgfacility7_3298(576, 2032), 3);
    add_background_object(create_bgfacility5_3297(544, 2096), 3);
    add_background_object(create_bgfacility7_3298(576, 2096), 3);
    add_background_object(create_bgfacility5_3297(544, 2160), 3);
    add_background_object(create_bgfacility7_3298(576, 2160), 3);
    add_background_object(create_bgfacility5_3297(544, 2224), 3);
    add_background_object(create_bgfacility7_3298(576, 2224), 3);
    add_background_object(create_bgfacility5_3297(544, 2288), 3);
    add_background_object(create_bgfacility7_3298(576, 2288), 3);
    add_background_object(create_bgfacility5_3297(544, 2352), 3);
    add_background_object(create_bgfacility7_3298(576, 2352), 3);
    add_background_object(create_bgfacility3_3293(3136, 1904), 3);
    add_background_object(create_bgfacility2_3294(3104, 1904), 3);
    add_background_object(create_bgfacility5_3297(3104, 1968), 3);
    add_background_object(create_bgfacility7_3298(3136, 1968), 3);
    add_background_object(create_bgfacility5_3297(3104, 2032), 3);
    add_background_object(create_bgfacility7_3298(3136, 2032), 3);
    add_background_object(create_bgfacility5_3297(3104, 2096), 3);
    add_background_object(create_bgfacility7_3298(3136, 2096), 3);
    add_background_object(create_bgfacility5_3297(3104, 2160), 3);
    add_background_object(create_bgfacility7_3298(3136, 2160), 3);
    add_background_object(create_bgfacility5_3297(3104, 2224), 3);
    add_background_object(create_bgfacility7_3298(3136, 2224), 3);
    add_background_object(create_bgfacility5_3297(3104, 2288), 3);
    add_background_object(create_bgfacility7_3298(3136, 2288), 3);
    add_background_object(create_bgfacility5_3297(3104, 2352), 3);
    add_background_object(create_bgfacility7_3298(3136, 2352), 3);
    add_background_object(create_bgsnow12_3268(1184, 1888), 3);
    add_background_object(create_bgsnow8_3252(1248, 1888), 3);
    add_background_object(create_bgsnow9_3245(1168, 1888), 3);
    add_background_object(create_bgrocks13_3235(1184, 1968), 3);
    add_background_object(create_bgrocks13_3235(1184, 2032), 3);
    add_background_object(create_bgrocks13_3235(1184, 2096), 3);
    add_background_object(create_bgrocks13_3235(2464, 1904), 3);
    add_background_object(create_bgrocks13_3235(2464, 1968), 3);
    add_background_object(create_bgrocks13_3235(2464, 2032), 3);
    add_background_object(create_bgrocks13_3235(2464, 2096), 3);
    add_background_object(create_bgsnow12_3268(2464, 1888), 3);
    add_background_object(create_bgsnow8_3252(2528, 1888), 3);
    add_background_object(create_bgsnow9_3245(2448, 1888), 3);
    add_background_object(create_bgrocks13_3235(2464, 2160), 3);
    add_background_object(create_bgrocks13_3235(1184, 2160), 3);
    add_background_object(create_bgfacility3_3293(1856, 1904), 3);
    add_background_object(create_bgfacility2_3294(1824, 1904), 3);
    add_background_object(create_bgfacility5_3297(1824, 1968), 3);
    add_background_object(create_bgfacility7_3298(1856, 1968), 3);
    add_background_object(create_bgfacility5_3297(1824, 2032), 3);
    add_background_object(create_bgfacility7_3298(1856, 2032), 3);
    add_background_object(create_bgfacility5_3297(1824, 2096), 3);
    add_background_object(create_bgfacility7_3298(1856, 2096), 3);
    add_background_object(create_bgfacility5_3297(1824, 2160), 3);
    add_background_object(create_bgfacility7_3298(1856, 2160), 3);
    add_background_object(create_bgfacility5_3297(1824, 2224), 3);
    add_background_object(create_bgfacility7_3298(1856, 2224), 3);
    add_background_object(create_bgfacility5_3297(1824, 2288), 3);
    add_background_object(create_bgfacility7_3298(1856, 2288), 3);
    add_background_object(create_bgfacility5_3297(1824, 2352), 3);
    add_background_object(create_bgfacility7_3298(1856, 2352), 3);
    add_background_object(create_sbrotorbladetunnel_2192(3744, 1888), 3);
    add_background_object(create_bgfacility2_3294(3744, 1824), 3);
    add_background_object(create_bgfacility3_3293(3776, 1824), 3);
    add_background_object(create_bgfacility2_3294(3808, 1824), 3);
    add_background_object(create_bgfacility3_3293(3840, 1824), 3);
    add_background_object(create_sbrotorbladetunnel_2192(3808, 1888), 3);
    add_background_object(create_sbrotorbladetunnel_2192(3744, 1976), 3);
    add_background_object(create_sbrotorbladetunnel_2192(3808, 1976), 3);
    add_background_object(create_sbrotorbladetunnel_2192(3744, 2064), 3);
    add_background_object(create_sbrotorbladetunnel_2192(3808, 2064), 3);
    add_background_object(create_sbrotorbladetunnel_2192(3744, 2152), 3);
    add_background_object(create_sbrotorbladetunnel_2192(3808, 2152), 3);
    add_background_object(create_sbrotorbladetunnel_2192(3744, 2240), 3);
    add_background_object(create_sbrotorbladetunnel_2192(3808, 2240), 3);
    add_background_object(create_sbrotorbladetunnel_2192(3744, 2328), 3);
    add_background_object(create_sbrotorbladetunnel_2192(3808, 2328), 3);
    add_background_object(create_bgfacility2_3294(3872, 1504), 3);
    add_background_object(create_bgfacility4_3296(3872, 1568), 3);
    add_background_object(create_bgfacility5_3297(3872, 1632), 3);
    add_background_object(create_bgfacility1_3292(3904, 1504), 3);
    add_background_object(create_bgfacility4_3296(3872, 1696), 3);
    add_background_object(create_bgfacility5_3297(3872, 1760), 3);
    add_background_object(create_bgrocks1_3236(3904, 1568), 3);
    add_background_object(create_bgfacility1_3292(4032, 1504), 3);
    add_background_object(create_bgfacility3_3293(4160, 1504), 3);
    add_background_object(create_bgfacility6_3295(4160, 1568), 3);
    add_background_object(create_bgfacility7_3298(4160, 1632), 3);
    add_background_object(create_bgfacility6_3295(4160, 1696), 3);
    add_background_object(create_bgfacility7_3298(4160, 1760), 3);
    add_background_object(create_bgrocks1_3236(3904, 1696), 3);
    add_background_object(create_bgfacility4_3296(3872, 1824), 3);
    add_background_object(create_bgfacility5_3297(3872, 1888), 3);
    add_background_object(create_bgfacility4_3296(3872, 1952), 3);
    add_background_object(create_bgfacility5_3297(3872, 2016), 3);
    add_background_object(create_bgrocks1_3236(3904, 1824), 3);
    add_background_object(create_bgfacility6_3295(4160, 1824), 3);
    add_background_object(create_bgfacility7_3298(4160, 1888), 3);
    add_background_object(create_bgfacility6_3295(4160, 1952), 3);
    add_background_object(create_bgfacility7_3298(4160, 2016), 3);
    add_background_object(create_bgrocks1_3236(3904, 1952), 3);
    add_background_object(create_bgfacility4_3296(3872, 2080), 3);
    add_background_object(create_bgfacility5_3297(3872, 2144), 3);
    add_background_object(create_bgfacility4_3296(3872, 2208), 3);
    add_background_object(create_bgfacility5_3297(3872, 2272), 3);
    add_background_object(create_bgrocks1_3236(3904, 2080), 3);
    add_background_object(create_bgfacility6_3295(4160, 2080), 3);
    add_background_object(create_bgfacility7_3298(4160, 2144), 3);
    add_background_object(create_bgfacility6_3295(4160, 2208), 3);
    add_background_object(create_bgfacility7_3298(4160, 2272), 3);
    add_background_object(create_bgrocks1_3236(3904, 2208), 3);
    add_background_object(create_bgrocks1_3236(3456, 1120), 3);
    add_background_object(create_bgrocks1_3236(3200, 1120), 3);
    add_background_object(create_bgfacility4_3296(3360, 1184), 3);
    add_background_object(create_bgfacility4_3296(3168, 1184), 3);
    add_background_object(create_bgfacility5_3297(3360, 1120), 3);
    add_background_object(create_bgfacility5_3297(3168, 1120), 3);
    add_background_object(create_bgfacility6_3295(3520, 1184), 3);
    add_background_object(create_bgfacility6_3295(3328, 1184), 3);
    add_background_object(create_bgfacility7_3298(3520, 1120), 3);
    add_background_object(create_bgfacility7_3298(3328, 1120), 3);
    add_background_object(create_bgfacility4_3296(3552, 1184), 3);
    add_background_object(create_bgfacility5_3297(3552, 1120), 3);
    add_background_object(create_bgfacility6_3295(3712, 1184), 3);
    add_background_object(create_bgfacility7_3298(3712, 1120), 3);
    add_background_object(create_bgfacility7_3298(3136, 1184), 3);
    add_background_object(create_bgfacility5_3297(3104, 1184), 3);
    add_background_object(create_bgfacility7_3298(3136, 1120), 3);
    add_background_object(create_bgfacility5_3297(3104, 1120), 3);
    add_background_object(create_bgrocks1_3236(3456, 992), 3);
    add_background_object(create_bgrocks1_3236(3200, 992), 3);
    add_background_object(create_bgfacility4_3296(3360, 1056), 3);
    add_background_object(create_bgfacility4_3296(3168, 1056), 3);
    add_background_object(create_bgfacility5_3297(3360, 992), 3);
    add_background_object(create_bgfacility5_3297(3168, 992), 3);
    add_background_object(create_bgfacility6_3295(3520, 1056), 3);
    add_background_object(create_bgfacility6_3295(3328, 1056), 3);
    add_background_object(create_bgfacility7_3298(3520, 992), 3);
    add_background_object(create_bgfacility7_3298(3328, 992), 3);
    add_background_object(create_bgfacility4_3296(3552, 1056), 3);
    add_background_object(create_bgfacility5_3297(3552, 992), 3);
    add_background_object(create_bgfacility6_3295(3712, 1056), 3);
    add_background_object(create_bgfacility7_3298(3712, 992), 3);
    add_background_object(create_bgfacility7_3298(3136, 1056), 3);
    add_background_object(create_bgfacility5_3297(3104, 1056), 3);
    add_background_object(create_bgfacility7_3298(3136, 992), 3);
    add_background_object(create_bgfacility5_3297(3104, 992), 3);
    add_background_object(create_bgfacility13_3299(3744, 992), 3);
    add_background_object(create_bgfacility14_3300(3776, 992), 3);
    add_background_object(create_bgfacility7_3298(3776, 928), 3);
    add_background_object(create_bgfacility5_3297(3744, 928), 3);
    add_background_object(create_bgfacility7_3298(3776, 864), 3);
    add_background_object(create_bgfacility5_3297(3744, 864), 3);
    add_background_object(create_bgrocks1_3236(3456, 864), 3);
    add_background_object(create_bgrocks1_3236(3200, 864), 3);
    add_background_object(create_bgfacility4_3296(3360, 928), 3);
    add_background_object(create_bgfacility4_3296(3168, 928), 3);
    add_background_object(create_bgfacility5_3297(3360, 864), 3);
    add_background_object(create_bgfacility5_3297(3168, 864), 3);
    add_background_object(create_bgfacility6_3295(3520, 928), 3);
    add_background_object(create_bgfacility6_3295(3328, 928), 3);
    add_background_object(create_bgfacility7_3298(3520, 864), 3);
    add_background_object(create_bgfacility7_3298(3328, 864), 3);
    add_background_object(create_bgfacility4_3296(3552, 928), 3);
    add_background_object(create_bgfacility5_3297(3552, 864), 3);
    add_background_object(create_bgfacility6_3295(3712, 928), 3);
    add_background_object(create_bgfacility7_3298(3712, 864), 3);
    add_background_object(create_bgfacility7_3298(3136, 928), 3);
    add_background_object(create_bgfacility5_3297(3104, 928), 3);
    add_background_object(create_bgfacility7_3298(3136, 864), 3);
    add_background_object(create_bgfacility5_3297(3104, 864), 3);
    add_background_object(create_bgfacility7_3298(3776, 800), 3);
    add_background_object(create_bgfacility5_3297(3744, 800), 3);
    add_background_object(create_bgfacility2_3294(4048, 1192), 3);
    add_background_object(create_bgfacility1_3292(4080, 1192), 3);
    add_background_object(create_bgfacility13_3299(4048, 1256), 3);
    add_background_object(create_bgfacility12_3301(4080, 1256), 3);
    add_background_object(create_bgfacility1_3292(4208, 1192), 3);
    add_background_object(create_bgfacility12_3301(4208, 1256), 3);
    add_background_object(create_bgfacility13_3299(3808, 928), 3);
    add_background_object(create_bgfacility14_3300(3840, 928), 3);
    add_background_object(create_bgfacility7_3298(3840, 864), 3);
    add_background_object(create_bgfacility5_3297(3808, 864), 3);
    add_background_object(create_bgfacility7_3298(3840, 800), 3);
    add_background_object(create_bgfacility5_3297(3808, 800), 3);
    add_background_object(create_bgfacility7_3298(3776, 736), 3);
    add_background_object(create_bgfacility5_3297(3744, 736), 3);
    add_background_object(create_bgrocks1_3236(3456, 736), 3);
    add_background_object(create_bgrocks1_3236(3200, 736), 3);
    add_background_object(create_bgfacility4_3296(3360, 800), 3);
    add_background_object(create_bgfacility4_3296(3168, 800), 3);
    add_background_object(create_bgfacility5_3297(3360, 736), 3);
    add_background_object(create_bgfacility5_3297(3168, 736), 3);
    add_background_object(create_bgfacility6_3295(3520, 800), 3);
    add_background_object(create_bgfacility6_3295(3328, 800), 3);
    add_background_object(create_bgfacility7_3298(3520, 736), 3);
    add_background_object(create_bgfacility7_3298(3328, 736), 3);
    add_background_object(create_bgfacility4_3296(3552, 800), 3);
    add_background_object(create_bgfacility5_3297(3552, 736), 3);
    add_background_object(create_bgfacility6_3295(3712, 800), 3);
    add_background_object(create_bgfacility7_3298(3712, 736), 3);
    add_background_object(create_bgfacility7_3298(3136, 800), 3);
    add_background_object(create_bgfacility5_3297(3104, 800), 3);
    add_background_object(create_bgfacility7_3298(3136, 736), 3);
    add_background_object(create_bgfacility5_3297(3104, 736), 3);
    add_background_object(create_bgfacility7_3298(3840, 736), 3);
    add_background_object(create_bgfacility5_3297(3808, 736), 3);
    add_background_object(create_bgfacility13_3299(3872, 864), 3);
    add_background_object(create_bgfacility14_3300(3904, 864), 3);
    add_background_object(create_bgfacility7_3298(3904, 800), 3);
    add_background_object(create_bgfacility5_3297(3872, 800), 3);
    add_background_object(create_bgfacility7_3298(3904, 736), 3);
    add_background_object(create_bgfacility5_3297(3872, 736), 3);
    add_background_object(create_bgfacility3_3293(4336, 1192), 3);
    add_background_object(create_bgfacility14_3300(4784, 1256), 3);
    add_background_object(create_bgfacility13_3299(4368, 1256), 3);
    add_background_object(create_bgfacility12_3301(4400, 1256), 3);
    add_background_object(create_bgfacility12_3301(4528, 1256), 3);
    add_background_object(create_bgfacility12_3301(4656, 1256), 3);
    add_background_object(create_bgfacility2_3294(4192, 1664), 3);
    add_background_object(create_bgfacility1_3292(4224, 1664), 3);
    add_background_object(create_bgfacility1_3292(4352, 1664), 3);
    add_background_object(create_bgrocks1_3236(4224, 1728), 3);
    add_background_object(create_bgfacility4_3296(4192, 1728), 3);
    add_background_object(create_bgfacility5_3297(4192, 1792), 3);
    add_background_object(create_bgrocks1_3236(4224, 1856), 3);
    add_background_object(create_bgfacility4_3296(4192, 1856), 3);
    add_background_object(create_bgfacility5_3297(4192, 1920), 3);
    add_background_object(create_bgfacility1_3292(4480, 1664), 3);
    add_background_object(create_bgfacility1_3292(4608, 1664), 3);
    add_background_object(create_bgfacility15_3328(4736, 1664), 3);
    add_background_object(create_bgrocks1_3236(4480, 1728), 3);
    add_background_object(create_bgrocks1_3236(4480, 1856), 3);
    add_background_object(create_bgfacility14_3300(4336, 1256), 3);
    add_background_object(create_bgfacility2_3294(4816, 1192), 3);
    add_background_object(create_bgfacility1_3292(4848, 1192), 3);
    add_background_object(create_bgfacility13_3299(4816, 1256), 3);
    add_background_object(create_bgfacility12_3301(4848, 1256), 3);
    add_background_object(create_bgfacility3_3293(5232, 1192), 3);
    add_background_object(create_bgfacility14_3300(5232, 1256), 3);
    add_background_object(create_bgfacility2_3294(5264, 1128), 3);
    add_background_object(create_bgfacility4_3296(5264, 1192), 3);
    add_background_object(create_bgfacility13_3299(5264, 1256), 3);
    add_background_object(create_bgfacility3_3293(5296, 1128), 3);
    add_background_object(create_bgfacility6_3295(5296, 1192), 3);
    add_background_object(create_bgfacility14_3300(5296, 1256), 3);
    add_background_object(create_bgfacility1_3292(5104, 1192), 3);
    add_background_object(create_bgfacility12_3301(5104, 1256), 3);
    add_background_object(create_bgfacility2_3294(5328, 1064), 3);
    add_background_object(create_bgfacility4_3296(5328, 1128), 3);
    add_background_object(create_bgfacility13_3299(5328, 1256), 3);
    add_background_object(create_bgfacility3_3293(5360, 1064), 3);
    add_background_object(create_bgfacility6_3295(5360, 1128), 3);
    add_background_object(create_bgfacility14_3300(5360, 1256), 3);
    add_background_object(create_bgfacility7_3298(5360, 1192), 3);
    add_background_object(create_bgfacility5_3297(5328, 1192), 3);
    add_background_object(create_bgfacility15_3328(4800, 1728), 3);
    add_background_object(create_bgfacility15_3328(4864, 1792), 3);
    add_background_object(create_bgfacility1_3292(4928, 1856), 3);
    add_background_object(create_bgrocks1_3236(4736, 1984), 3);
    add_background_object(create_bgrocks1_3236(4480, 1984), 3);
    add_background_object(create_bgrocks1_3236(4224, 1984), 3);
    add_background_object(create_bgfacility4_3296(4192, 1984), 3);
    add_background_object(create_bgfacility5_3297(4192, 2048), 3);
    add_background_object(create_bgfacility1_3292(5056, 1856), 3);
    add_background_object(create_bgfacility1_3292(5184, 1856), 3);
    add_background_object(create_bgrocks1_3236(4992, 1984), 3);
    add_background_object(create_bgrocks1_3236(5248, 1984), 3);
    add_background_object(create_bgfacility1_3292(5312, 1856), 3);
    add_background_object(create_bgfacility3_3293(5440, 1856), 3);
    add_background_object(create_bgfacility6_3295(5440, 1920), 3);
    add_background_object(create_bgfacility7_3298(5440, 1984), 3);
    add_background_object(create_bgfacility6_3295(5440, 2048), 3);
    add_background_object(create_bgfacility2_3294(5536, 1600), 3);
    add_background_object(create_bgfacility4_3296(5536, 1664), 3);
    add_background_object(create_bgfacility5_3297(5536, 1728), 3);
    add_background_object(create_bgfacility4_3296(5536, 1792), 3);
    add_background_object(create_bgfacility5_3297(5536, 1856), 3);
    add_background_object(create_bgfacility4_3296(5536, 1920), 3);
    add_background_object(create_bgfacility5_3297(5536, 1984), 3);
    add_background_object(create_sbrotorbladetunnel_2192(5472, 1936), 3);
    add_background_object(create_sbrotorbladetunnel_2192(5472, 2024), 3);
    add_background_object(create_bgfacility4_3296(5536, 2048), 3);
    add_background_object(create_bgplatformsupport2_3317(4736, 1536), 3);
    add_background_object(create_bgfacility2_3294(4800, 1440), 3);
    add_background_object(create_bgfacility13_3299(4800, 1504), 3);
    add_background_object(create_bgfacility3_3293(4832, 1440), 3);
    add_background_object(create_bgfacility14_3300(4832, 1504), 3);
    add_background_object(create_bgfacility1_3292(5568, 1600), 3);
    add_background_object(create_bgfacility3_3293(5696, 1600), 3);
    add_background_object(create_bgfacility6_3295(5696, 1664), 3);
    add_background_object(create_bgfacility7_3298(5696, 1728), 3);
    add_background_object(create_bgfacility6_3295(5696, 1792), 3);
    add_background_object(create_bgfacility7_3298(5696, 1856), 3);
    add_background_object(create_bgfacility6_3295(5696, 1920), 3);
    add_background_object(create_bgfacility7_3298(5696, 1984), 3);
    add_background_object(create_bgfacility6_3295(5696, 2048), 3);
    add_background_object(create_bgfacility2_3294(5728, 1728), 3);
    add_background_object(create_bgfacility4_3296(5728, 1792), 3);
    add_background_object(create_bgfacility5_3297(5728, 1856), 3);
    add_background_object(create_bgfacility4_3296(5728, 1920), 3);
    add_background_object(create_bgfacility5_3297(5728, 1984), 3);
    add_background_object(create_bgfacility4_3296(5728, 2048), 3);
    add_background_object(create_bgfacility1_3292(5760, 1728), 3);
    add_background_object(create_bgfacility5_3297(5728, 2112), 3);
    add_background_object(create_bgfacility2_3294(6176, 1664), 3);
    add_background_object(create_bgfacility4_3296(6176, 1728), 3);
    add_background_object(create_bgfacility5_3297(6176, 1792), 3);
    add_background_object(create_bgfacility4_3296(6176, 1856), 3);
    add_background_object(create_bgfacility5_3297(6176, 1920), 3);
    add_background_object(create_bgfacility4_3296(6176, 1984), 3);
    add_background_object(create_bgfacility5_3297(6176, 2048), 3);
    add_background_object(create_bgfacility4_3296(6176, 2112), 3);
    add_background_object(create_bgfacility3_3293(6144, 1728), 3);
    add_background_object(create_bgfacility6_3295(6144, 1792), 3);
    add_background_object(create_bgfacility7_3298(6144, 1856), 3);
    add_background_object(create_bgfacility6_3295(6144, 1920), 3);
    add_background_object(create_bgfacility7_3298(6144, 1984), 3);
    add_background_object(create_bgfacility6_3295(6144, 2048), 3);
    add_background_object(create_bgfacility7_3298(6144, 2112), 3);
    add_background_object(create_bgfacility3_3293(6208, 1664), 3);
    add_background_object(create_bgfacility6_3295(6208, 1728), 3);
    add_background_object(create_bgfacility7_3298(6208, 1792), 3);
    add_background_object(create_bgfacility6_3295(6208, 1856), 3);
    add_background_object(create_bgfacility7_3298(6208, 1920), 3);
    add_background_object(create_bgfacility6_3295(6208, 1984), 3);
    add_background_object(create_bgfacility7_3298(6208, 2048), 3);
    add_background_object(create_bgfacility6_3295(6208, 2112), 3);
    add_background_object(create_bgfacility1_3292(5888, 1728), 3);
    add_background_object(create_bgfacility4_3296(5856, 1448), 3);
    add_background_object(create_bgfacility13_3299(5856, 1512), 3);
    add_background_object(create_bgfacility6_3295(5888, 1448), 3);
    add_background_object(create_bgfacility14_3300(5888, 1512), 3);
    add_background_object(create_bgfacility4_3296(5856, 1320), 3);
    add_background_object(create_bgfacility6_3295(5888, 1320), 3);
    add_background_object(create_bgfacility7_3298(5888, 1384), 3);
    add_background_object(create_bgfacility5_3297(5856, 1384), 3);
    add_background_object(create_bgfacility2_3294(5728, 1128), 3);
    add_background_object(create_bgfacility13_3299(5728, 1256), 3);
    add_background_object(create_bgfacility3_3293(5760, 1128), 3);
    add_background_object(create_bgfacility14_3300(5760, 1256), 3);
    add_background_object(create_bgfacility2_3294(5792, 1192), 3);
    add_background_object(create_bgfacility4_3296(5728, 1192), 3);
    add_background_object(create_bgfacility13_3299(5792, 1256), 3);
    add_background_object(create_bgfacility3_3293(5824, 1192), 3);
    add_background_object(create_bgfacility6_3295(5760, 1192), 3);
    add_background_object(create_bgfacility14_3300(5824, 1256), 3);
    add_background_object(create_bgfacility7_3298(5888, 1256), 3);
    add_background_object(create_bgfacility5_3297(5856, 1256), 3);
    add_background_object(create_bgfacility2_3294(5920, 1192), 3);
    add_background_object(create_bgfacility1_3292(5952, 1192), 3);
    add_background_object(create_bgfacility13_3299(5920, 1256), 3);
    add_background_object(create_bgfacility12_3301(5952, 1256), 3);
    add_background_object(create_bgfacility2_3294(6112, 1728), 3);
    add_background_object(create_bgfacility4_3296(6112, 1792), 3);
    add_background_object(create_bgfacility5_3297(6112, 1856), 3);
    add_background_object(create_bgfacility4_3296(6112, 1920), 3);
    add_background_object(create_bgfacility5_3297(6112, 1984), 3);
    add_background_object(create_bgfacility4_3296(6112, 2048), 3);
    add_background_object(create_bgfacility5_3297(6112, 2112), 3);
    add_background_object(create_bgfacility3_3293(6016, 1728), 3);
    add_background_object(create_bgfacility6_3295(6016, 1792), 3);
    add_background_object(create_bgfacility7_3298(6016, 1856), 3);
    add_background_object(create_bgfacility6_3295(6016, 1920), 3);
    add_background_object(create_bgfacility7_3298(6016, 1984), 3);
    add_background_object(create_bgfacility6_3295(6016, 2048), 3);
    add_background_object(create_bgfacility7_3298(6016, 2112), 3);
    add_background_object(create_bgfacility3_3293(6080, 1728), 3);
    add_background_object(create_bgfacility2_3294(6048, 1728), 3);
    add_background_object(create_sbrotorbladetunnel_2192(6048, 1888), 3);
    add_background_object(create_sbrotorbladetunnel_2192(6048, 1976), 3);
    add_background_object(create_sbrotorbladetunnel_2192(6048, 2064), 3);
    add_background_object(create_bgrocks1_3236(5760, 1920), 3);
    add_background_object(create_bgrocks1_3236(5760, 2048), 3);
    add_background_object(create_bgrocks1_3236(5760, 1792), 3);
    add_background_object(create_bgrocks13_3235(5568, 1792), 3);
    add_background_object(create_bgrocks13_3235(5632, 1792), 3);
    add_background_object(create_bgrocks13_3235(5568, 1728), 3);
    add_background_object(create_bgrocks13_3235(5632, 1728), 3);
    add_background_object(create_bgrocks13_3235(5568, 1664), 3);
    add_background_object(create_bgrocks13_3235(5632, 1664), 3);
    add_background_object(create_bgfacility2_3294(5072, 1192), 3);
    add_background_object(create_bgfacility13_3299(5072, 1256), 3);
    add_background_object(create_bgfacility3_3293(4976, 1192), 3);
    add_background_object(create_bgfacility14_3300(4976, 1256), 3);
    add_background_object(create_sbrotorbladetunnel_2192(5008, 1208), 3);
    add_background_object(create_bgfacility3_3293(5040, 1192), 3);
    add_background_object(create_bgfacility2_3294(5008, 1192), 3);
    add_background_object(create_bgfacility2_3294(6240, 1856), 3);
    add_background_object(create_bgfacility4_3296(6240, 1920), 3);
    add_background_object(create_bgfacility5_3297(6240, 1984), 3);
    add_background_object(create_bgfacility4_3296(6240, 2048), 3);
    add_background_object(create_bgfacility5_3297(6240, 2112), 3);
    add_background_object(create_bgfacility4_3296(6240, 2176), 3);
    add_background_object(create_bgfacility1_3292(6272, 1856), 3);
    add_background_object(create_bgfacility5_3297(6240, 2240), 3);
    add_background_object(create_bgfacility1_3292(6400, 1856), 3);
    add_background_object(create_bgfacility3_3293(6528, 1856), 3);
    add_background_object(create_bgfacility6_3295(6528, 1920), 3);
    add_background_object(create_bgfacility7_3298(6528, 1984), 3);
    add_background_object(create_bgfacility6_3295(6528, 2048), 3);
    add_background_object(create_bgfacility7_3298(6528, 2112), 3);
    add_background_object(create_bgfacility6_3295(6528, 2176), 3);
    add_background_object(create_bgfacility7_3298(6528, 2240), 3);
    add_background_object(create_bgrocks1_3236(6272, 2048), 3);
    add_background_object(create_bgrocks1_3236(6272, 2176), 3);
    add_background_object(create_bgrocks1_3236(6272, 1920), 3);
    add_background_object(create_bgfacility1_3292(6080, 1192), 3);
    add_background_object(create_bgfacility12_3301(6080, 1256), 3);
    add_background_object(create_bgfacility3_3293(6208, 1192), 3);
    add_background_object(create_bgfacility14_3300(6208, 1256), 3);
    add_background_object(create_bgfacility3_3293(5888, 1192), 3);
    add_background_object(create_bgfacility2_3294(5856, 1192), 3);
    add_background_object(create_bgfacility13_3299(5280, 880), 3);
    add_background_object(create_bgfacility12_3301(5312, 880), 3);
    add_background_object(create_bgfacility12_3301(5440, 880), 3);
    add_background_object(create_bgfacility12_3301(5568, 880), 3);
    add_background_object(create_bgfacility12_3301(5696, 880), 3);
    add_background_object(create_bgfacility14_3300(5824, 880), 3);
    add_background_object(create_bgrocks1_3236(5312, 752), 3);
    add_background_object(create_bgrocks1_3236(5568, 752), 3);
    add_background_object(create_bgfacility4_3296(5280, 816), 3);
    add_background_object(create_bgfacility6_3295(5824, 816), 3);
    add_background_object(create_bgfacility7_3298(5824, 752), 3);
    add_background_object(create_bgfacility5_3297(5280, 752), 3);
    add_background_object(create_bgrocks1_3236(5312, 624), 3);
    add_background_object(create_bgrocks1_3236(5568, 624), 3);
    add_background_object(create_bgfacility4_3296(5280, 688), 3);
    add_background_object(create_bgfacility6_3295(5824, 688), 3);
    add_background_object(create_bgfacility7_3298(5824, 624), 3);
    add_background_object(create_bgfacility5_3297(5280, 624), 3);
    add_background_object(create_bgrocks1_3236(5312, 496), 3);
    add_background_object(create_bgrocks1_3236(5568, 496), 3);
    add_background_object(create_bgfacility4_3296(5280, 560), 3);
    add_background_object(create_bgfacility6_3295(5824, 560), 3);
    add_background_object(create_bgfacility7_3298(5824, 496), 3);
    add_background_object(create_bgfacility5_3297(5280, 496), 3);
    add_background_object(create_bgfacility2_3294(6624, 1856), 3);
    add_background_object(create_bgfacility4_3296(6624, 1920), 3);
    add_background_object(create_bgfacility5_3297(6624, 1984), 3);
    add_background_object(create_bgfacility4_3296(6624, 2048), 3);
    add_background_object(create_bgfacility5_3297(6624, 2112), 3);
    add_background_object(create_bgfacility4_3296(6624, 2176), 3);
    add_background_object(create_bgfacility1_3292(6656, 1856), 3);
    add_background_object(create_bgfacility5_3297(6624, 2240), 3);
    add_background_object(create_bgfacility1_3292(6784, 1856), 3);
    add_background_object(create_bgfacility3_3293(6912, 1856), 3);
    add_background_object(create_bgfacility6_3295(6912, 1920), 3);
    add_background_object(create_bgfacility7_3298(6912, 1984), 3);
    add_background_object(create_bgfacility6_3295(6912, 2048), 3);
    add_background_object(create_bgfacility7_3298(6912, 2112), 3);
    add_background_object(create_bgfacility6_3295(6912, 2176), 3);
    add_background_object(create_bgfacility7_3298(6912, 2240), 3);
    add_background_object(create_bgrocks1_3236(6656, 2048), 3);
    add_background_object(create_bgrocks1_3236(6656, 2176), 3);
    add_background_object(create_bgrocks1_3236(6656, 1920), 3);
    add_background_object(create_bgfacility15_3328(6240, 1192), 3);
    add_background_object(create_bgfacility2_3294(6240, 1256), 3);
    add_background_object(create_bgfacility3_3293(6272, 1256), 3);
    add_background_object(create_bgfacility13_3299(6240, 1384), 3);
    add_background_object(create_bgfacility14_3300(6272, 1384), 3);
    add_background_object(create_bgfacility15_3328(6304, 1256), 3);
    add_background_object(create_bgfacility2_3294(6304, 1320), 3);
    add_background_object(create_bgfacility3_3293(6336, 1320), 3);
    add_background_object(create_bgfacility13_3299(6304, 1384), 3);
    add_background_object(create_bgfacility14_3300(6336, 1384), 3);
    add_background_object(create_bgfacility4_3296(6240, 1320), 3);
    add_background_object(create_bgfacility6_3295(6272, 1320), 3);
    add_background_object(create_bgfacility2_3294(6368, 1320), 3);
    add_background_object(create_bgfacility3_3293(6400, 1320), 3);
    add_background_object(create_bgfacility13_3299(6368, 1384), 3);
    add_background_object(create_bgfacility14_3300(6400, 1384), 3);
    add_background_object(create_bgfacility13_3299(6432, 1128), 3);
    add_background_object(create_bgfacility12_3301(6464, 1128), 3);
    add_background_object(create_bgfacility12_3301(7104, 1128), 3);
    add_background_object(create_bgfacility14_3300(7232, 1128), 3);
    add_background_object(create_bgfacility12_3301(6592, 1128), 3);
    add_background_object(create_bgfacility12_3301(6976, 1128), 3);
    add_background_object(create_bgfacility4_3296(6432, 1064), 3);
    add_background_object(create_bgfacility6_3295(7232, 1064), 3);
    add_background_object(create_bgrocks1_3236(6464, 1000), 3);
    add_background_object(create_bgrocks1_3236(6976, 1000), 3);
    add_background_object(create_bgfacility7_3298(7232, 1000), 3);
    add_background_object(create_bgfacility5_3297(6432, 1000), 3);
    add_background_object(create_bgfacility4_3296(6432, 936), 3);
    add_background_object(create_bgfacility6_3295(7232, 936), 3);
    add_background_object(create_bgrocks1_3236(6464, 872), 3);
    add_background_object(create_bgrocks1_3236(6976, 872), 3);
    add_background_object(create_bgfacility7_3298(7232, 872), 3);
    add_background_object(create_bgfacility5_3297(6432, 872), 3);
    add_background_object(create_bgfacility12_3301(6848, 1128), 3);
    add_background_object(create_bgfacility12_3301(6720, 1128), 3);
    add_background_object(create_bgrocks1_3236(6720, 1000), 3);
    add_background_object(create_bgrocks1_3236(6720, 872), 3);
    add_background_object(create_bgfacility13_3299(7264, 1256), 3);
    add_background_object(create_bgfacility12_3301(7296, 1256), 3);
    add_background_object(create_bgfacility12_3301(7424, 1256), 3);
    add_background_object(create_bgfacility4_3296(7264, 1192), 3);
    add_background_object(create_bgrocks1_3236(7296, 1128), 3);
    add_background_object(create_bgfacility5_3297(7264, 1128), 3);
    add_background_object(create_bgfacility4_3296(7264, 1064), 3);
    add_background_object(create_bgrocks1_3236(7296, 1000), 3);
    add_background_object(create_bgfacility5_3297(7264, 1000), 3);
    add_background_object(create_bgfacility4_3296(7264, 936), 3);
    add_background_object(create_bgrocks1_3236(7296, 872), 3);
    add_background_object(create_bgfacility5_3297(7264, 872), 3);
    add_background_object(create_bgfacility2_3294(7264, 1576), 3);
    add_background_object(create_bgfacility1_3292(7296, 1576), 3);
    add_background_object(create_bgfacility13_3299(7264, 1640), 3);
    add_background_object(create_bgfacility12_3301(7296, 1640), 3);
    add_background_object(create_bgfacility1_3292(7424, 1576), 3);
    add_background_object(create_bgfacility12_3301(7424, 1640), 3);
    add_background_object(create_bgfacility2_3294(7008, 1792), 3);
    add_background_object(create_bgfacility4_3296(7008, 1856), 3);
    add_background_object(create_bgfacility5_3297(7008, 1920), 3);
    add_background_object(create_bgfacility4_3296(7008, 1984), 3);
    add_background_object(create_bgfacility5_3297(7008, 2048), 3);
    add_background_object(create_bgfacility4_3296(7008, 2112), 3);
    add_background_object(create_bgfacility1_3292(7040, 1792), 3);
    add_background_object(create_bgfacility5_3297(7008, 2176), 3);
    add_background_object(create_bgfacility1_3292(7168, 1792), 3);
    add_background_object(create_bgfacility3_3293(7296, 1792), 3);
    add_background_object(create_bgfacility6_3295(7296, 1856), 3);
    add_background_object(create_bgfacility7_3298(7296, 1920), 3);
    add_background_object(create_bgfacility6_3295(7296, 1984), 3);
    add_background_object(create_bgfacility7_3298(7296, 2048), 3);
    add_background_object(create_bgfacility6_3295(7296, 2112), 3);
    add_background_object(create_bgfacility7_3298(7296, 2176), 3);
    add_background_object(create_bgrocks1_3236(7040, 1984), 3);
    add_background_object(create_bgrocks1_3236(7040, 2112), 3);
    add_background_object(create_bgrocks1_3236(7040, 1856), 3);
    add_background_object(create_sbrotorbladetunnel_2192(6560, 1928), 3);
    add_background_object(create_bgfacility3_3293(6592, 1856), 3);
    add_background_object(create_bgfacility2_3294(6560, 1856), 3);
    add_background_object(create_sbrotorbladetunnel_2192(6560, 2016), 3);
    add_background_object(create_sbrotorbladetunnel_2192(6560, 2104), 3);
    add_background_object(create_sbrotorbladetunnel_2192(6560, 2192), 3);
    add_background_object(create_bgfacility2_3294(6776, 1416), 3);
    add_background_object(create_bgfacility3_3293(6808, 1416), 3);
    add_background_object(create_bgfacility13_3299(6776, 1544), 3);
    add_background_object(create_bgfacility14_3300(6808, 1544), 3);
    add_background_object(create_bgfacility4_3296(6776, 1480), 3);
    add_background_object(create_bgfacility6_3295(6808, 1480), 3);
    add_background_object(create_bgfacility14_3300(7552, 1256), 3);
    add_background_object(create_bgfacility6_3295(7552, 1192), 3);
    add_background_object(create_bgfacility7_3298(7552, 1128), 3);
    add_background_object(create_bgfacility6_3295(7552, 1064), 3);
    add_background_object(create_bgfacility7_3298(7552, 1000), 3);
    add_background_object(create_bgfacility6_3295(7552, 936), 3);
    add_background_object(create_bgfacility7_3298(7552, 872), 3);
    add_background_object(create_bgfacility2_3294(7456, 2152), 3);
    add_background_object(create_bgfacility4_3296(7456, 2216), 3);
    add_background_object(create_bgfacility5_3297(7456, 2280), 3);
    add_background_object(create_bgfacility4_3296(7456, 2344), 3);
    add_background_object(create_bgfacility5_3297(7456, 2408), 3);
    add_background_object(create_bgfacility1_3292(7488, 2152), 3);
    add_background_object(create_bgfacility1_3292(7616, 2152), 3);
    add_background_object(create_bgfacility3_3293(7744, 2152), 3);
    add_background_object(create_bgfacility6_3295(7744, 2216), 3);
    add_background_object(create_bgfacility7_3298(7744, 2280), 3);
    add_background_object(create_bgfacility6_3295(7744, 2344), 3);
    add_background_object(create_bgfacility7_3298(7744, 2408), 3);
    add_background_object(create_bgrocks1_3236(7488, 2344), 3);
    add_background_object(create_bgrocks1_3236(7488, 2216), 3);
    add_background_object(create_bgfacility2_3294(7776, 2152), 3);
    add_background_object(create_bgfacility4_3296(7776, 2216), 3);
    add_background_object(create_bgfacility5_3297(7776, 2280), 3);
    add_background_object(create_bgfacility4_3296(7776, 2344), 3);
    add_background_object(create_bgfacility5_3297(7776, 2408), 3);
    add_background_object(create_bgfacility1_3292(7808, 2152), 3);
    add_background_object(create_bgfacility1_3292(7936, 2152), 3);
    add_background_object(create_bgfacility3_3293(8064, 2152), 3);
    add_background_object(create_bgfacility6_3295(8064, 2216), 3);
    add_background_object(create_bgfacility7_3298(8064, 2280), 3);
    add_background_object(create_bgfacility6_3295(8064, 2344), 3);
    add_background_object(create_bgfacility7_3298(8064, 2408), 3);
    add_background_object(create_bgrocks1_3236(7808, 2344), 3);
    add_background_object(create_bgrocks1_3236(7808, 2216), 3);
    add_background_object(create_bgfacility2_3294(7456, 1896), 3);
    add_background_object(create_bgfacility1_3292(7488, 1896), 3);
    add_background_object(create_bgfacility13_3299(7456, 1960), 3);
    add_background_object(create_bgfacility12_3301(7488, 1960), 3);
    add_background_object(create_bgfacility1_3292(7616, 1896), 3);
    add_background_object(create_bgfacility12_3301(7616, 1960), 3);
    add_background_object(create_bgfacility1_3292(7744, 1896), 3);
    add_background_object(create_bgfacility12_3301(7744, 1960), 3);
    add_background_object(create_bgfacility4_3296(7008, 2240), 3);
    add_background_object(create_bgfacility5_3297(7008, 2304), 3);
    add_background_object(create_bgfacility6_3295(7296, 2240), 3);
    add_background_object(create_bgfacility7_3298(7296, 2304), 3);
    add_background_object(create_bgrocks1_3236(7040, 2240), 3);
    add_background_object(create_bgfacility4_3296(7008, 2368), 3);
    add_background_object(create_bgfacility5_3297(7008, 2432), 3);
    add_background_object(create_bgfacility6_3295(7296, 2368), 3);
    add_background_object(create_bgfacility7_3298(7296, 2432), 3);
    add_background_object(create_bgrocks1_3236(7040, 2368), 3);
    add_background_object(create_bgfacility1_3292(7872, 1896), 3);
    add_background_object(create_bgfacility12_3301(7872, 1960), 3);
    add_background_object(create_bgfacility2_3294(7328, 2216), 3);
    add_background_object(create_bgfacility3_3293(7360, 2216), 3);
    add_background_object(create_bgfacility2_3294(7392, 2216), 3);
    add_background_object(create_bgfacility3_3293(7424, 2216), 3);
    add_background_object(create_sbrotorbladetunnel_2192(7328, 2312), 3);
    add_background_object(create_sbrotorbladetunnel_2192(7392, 2312), 3);
    add_background_object(create_bgfacility3_3293(8000, 1896), 3);
    add_background_object(create_bgfacility14_3300(8000, 1960), 3);
    add_background_object(create_bgfacility2_3294(8096, 1896), 3);
    add_background_object(create_bgfacility4_3296(8096, 1960), 3);
    add_background_object(create_bgfacility5_3297(8096, 2024), 3);
    add_background_object(create_bgfacility4_3296(8096, 2088), 3);
    add_background_object(create_bgfacility5_3297(8096, 2152), 3);
    add_background_object(create_bgfacility1_3292(8128, 1896), 3);
    add_background_object(create_bgfacility1_3292(8320, 1960), 3);
    add_background_object(create_bgfacility3_3293(8448, 1960), 3);
    add_background_object(create_bgfacility6_3295(8448, 2024), 3);
    add_background_object(create_bgfacility7_3298(8448, 2088), 3);
    add_background_object(create_bgfacility6_3295(8448, 2152), 3);
    add_background_object(create_bgfacility7_3298(8448, 2216), 3);
    add_background_object(create_bgrocks1_3236(8128, 2088), 3);
    add_background_object(create_bgfacility12_3301(8000, 1640), 3);
    add_background_object(create_bgfacility12_3301(8128, 1640), 3);
    add_background_object(create_bgfacility12_3301(8256, 1640), 3);
    add_background_object(create_bgfacility3_3293(8256, 1896), 3);
    add_background_object(create_bgfacility2_3294(8288, 1960), 3);
    add_background_object(create_bgfacility6_3295(8256, 1960), 3);
    add_background_object(create_bgfacility7_3298(8256, 2024), 3);
    add_background_object(create_bgfacility6_3295(8256, 2088), 3);
    add_background_object(create_bgfacility7_3298(8256, 2152), 3);
    add_background_object(create_bgrocks13_3235(8384, 2152), 3);
    add_background_object(create_bgrocks13_3235(8384, 2088), 3);
    add_background_object(create_bgrocks13_3235(8384, 2024), 3);
    add_background_object(create_bgrocks1_3236(8128, 2216), 3);
    add_background_object(create_bgrocks1_3236(8128, 2344), 3);
    add_background_object(create_bgrocks13_3235(8384, 2344), 3);
    add_background_object(create_bgrocks13_3235(8384, 2280), 3);
    add_background_object(create_bgrocks13_3235(8384, 2216), 3);
    add_background_object(create_bgfacility6_3295(8448, 2280), 3);
    add_background_object(create_bgfacility7_3298(8448, 2344), 3);
    add_background_object(create_bgfacility4_3296(8096, 2216), 3);
    add_background_object(create_bgfacility5_3297(8096, 2280), 3);
    add_background_object(create_bgfacility4_3296(8096, 2344), 3);
    add_background_object(create_bgfacility5_3297(8096, 2408), 3);
    add_background_object(create_bgfacility6_3295(8256, 2216), 3);
    add_background_object(create_bgfacility7_3298(8256, 2280), 3);
    add_background_object(create_bgfacility6_3295(8256, 2344), 3);
    add_background_object(create_bgfacility7_3298(8256, 2408), 3);
    add_background_object(create_bgfacility4_3296(8288, 2024), 3);
    add_background_object(create_bgfacility5_3297(8288, 2088), 3);
    add_background_object(create_bgfacility4_3296(8288, 2152), 3);
    add_background_object(create_bgfacility5_3297(8288, 2216), 3);
    add_background_object(create_bgfacility4_3296(8288, 2280), 3);
    add_background_object(create_bgfacility5_3297(8288, 2344), 3);
    add_background_object(create_bgfacility12_3301(8384, 1640), 3);
    add_background_object(create_bgfacility2_3294(8480, 2152), 3);
    add_background_object(create_bgfacility1_3292(8512, 2152), 3);
    add_background_object(create_bgfacility16_3329(8480, 2024), 3);
    add_background_object(create_bgfacility17_3330(8672, 2024), 3);
    add_background_object(create_bgfacility4_3296(8480, 2216), 3);
    add_background_object(create_bgfacility5_3297(8480, 2280), 3);
    add_background_object(create_bgfacility4_3296(8480, 2344), 3);
    add_background_object(create_bgrocks1_3236(8512, 2216), 3);
    add_background_object(create_bgrocks1_3236(8512, 2344), 3);
    add_background_object(create_bgfacility1_3292(8640, 2152), 3);
    add_background_object(create_bgfacility3_3293(8768, 2152), 3);
    add_background_object(create_bgfacility6_3295(8768, 2216), 3);
    add_background_object(create_bgfacility7_3298(8768, 2280), 3);
    add_background_object(create_bgfacility6_3295(8768, 2344), 3);
    add_background_object(create_bgfacility1_3292(8832, 1960), 3);
    add_background_object(create_bgfacility2_3294(8800, 1960), 3);
    add_background_object(create_bgfacility4_3296(8800, 2024), 3);
    add_background_object(create_bgfacility5_3297(8800, 2088), 3);
    add_background_object(create_bgfacility4_3296(8800, 2152), 3);
    add_background_object(create_bgfacility5_3297(8800, 2216), 3);
    add_background_object(create_bgfacility4_3296(8800, 2280), 3);
    add_background_object(create_bgfacility5_3297(8800, 2344), 3);
    add_background_object(create_bgrocks1_3236(8832, 2024), 3);
    add_background_object(create_bgrocks1_3236(8832, 2152), 3);
    add_background_object(create_bgrocks1_3236(8832, 2280), 3);
    add_background_object(create_bgfacility1_3292(8960, 1960), 3);
    add_background_object(create_bgfacility14_3300(8512, 1640), 3);
    add_background_object(create_bgfacility4_3296(8608, 1640), 3);
    add_background_object(create_bgfacility5_3297(8608, 1704), 3);
    add_background_object(create_bgfacility4_3296(8608, 1768), 3);
    add_background_object(create_bgfacility13_3299(8608, 1960), 3);
    add_background_object(create_bgfacility14_3300(8640, 1960), 3);
    add_background_object(create_bgfacility6_3295(8640, 1768), 3);
    add_background_object(create_bgfacility7_3298(8640, 1704), 3);
    add_background_object(create_bgfacility6_3295(8640, 1640), 3);
    add_background_object(create_bgfacility3_3293(9088, 1960), 3);
    add_background_object(create_bgfacility6_3295(9088, 2024), 3);
    add_background_object(create_bgfacility7_3298(9088, 2088), 3);
    add_background_object(create_bgfacility6_3295(9088, 2152), 3);
    add_background_object(create_bgfacility7_3298(9088, 2216), 3);
    add_background_object(create_bgfacility6_3295(9088, 2280), 3);
    add_background_object(create_bgfacility7_3298(9088, 2344), 3);
    add_background_object(create_bgfacility4_3296(9120, 2024), 3);
    add_background_object(create_bgfacility5_3297(9120, 2088), 3);
    add_background_object(create_bgfacility4_3296(9120, 2152), 3);
    add_background_object(create_bgfacility5_3297(9120, 2216), 3);
    add_background_object(create_bgfacility4_3296(9120, 2280), 3);
    add_background_object(create_bgfacility5_3297(9120, 2344), 3);
    add_background_object(create_bgrocks1_3236(9152, 2024), 3);
    add_background_object(create_bgrocks1_3236(9152, 2152), 3);
    add_background_object(create_bgrocks1_3236(9152, 2280), 3);
    add_background_object(create_bgfacility6_3295(9408, 2024), 3);
    add_background_object(create_bgfacility7_3298(9408, 2088), 3);
    add_background_object(create_bgfacility6_3295(9408, 2152), 3);
    add_background_object(create_bgfacility7_3298(9408, 2216), 3);
    add_background_object(create_bgfacility6_3295(9408, 2280), 3);
    add_background_object(create_bgfacility7_3298(9408, 2344), 3);
    add_background_object(create_bgfacility4_3296(9120, 1640), 3);
    add_background_object(create_bgfacility5_3297(9120, 1704), 3);
    add_background_object(create_bgfacility4_3296(9120, 1768), 3);
    add_background_object(create_bgfacility5_3297(9120, 1832), 3);
    add_background_object(create_bgfacility4_3296(9120, 1896), 3);
    add_background_object(create_bgfacility5_3297(9120, 1960), 3);
    add_background_object(create_bgrocks1_3236(9472, 1896), 3);
    add_background_object(create_bgrocks1_3236(9152, 1768), 3);
    add_background_object(create_bgrocks1_3236(9152, 1896), 3);
    add_background_object(create_bgfacility6_3295(9408, 1640), 3);
    add_background_object(create_bgfacility7_3298(9408, 1704), 3);
    add_background_object(create_bgfacility6_3295(9408, 1768), 3);
    add_background_object(create_bgfacility7_3298(9408, 1832), 3);
    add_background_object(create_bgfacility6_3295(9408, 1896), 3);
    add_background_object(create_bgfacility7_3298(9408, 1960), 3);
    add_background_object(create_bgfacility4_3296(9120, 1512), 3);
    add_background_object(create_bgfacility5_3297(9120, 1576), 3);
    add_background_object(create_bgrocks1_3236(9152, 1512), 3);
    add_background_object(create_bgfacility6_3295(9408, 1512), 3);
    add_background_object(create_bgfacility7_3298(9408, 1576), 3);
    add_background_object(create_bgfacility5_3297(8608, 1576), 3);
    add_background_object(create_bgfacility7_3298(8640, 1576), 3);
    add_background_object(create_bgfacility3_3293(8640, 1512), 3);
    add_background_object(create_bgfacility2_3294(8608, 1512), 3);
    add_background_object(create_bgfacility1_3292(9152, 1192), 3);
    add_background_object(create_bgfacility2_3294(9120, 1192), 3);
    add_background_object(create_bgfacility1_3292(9280, 1192), 3);
    add_background_object(create_bgfacility3_3293(9408, 1192), 3);
    add_background_object(create_bgfacility1_3292(8576, 1192), 3);
    add_background_object(create_bgfacility2_3294(8544, 1192), 3);
    add_background_object(create_bgfacility1_3292(8960, 1192), 3);
    add_background_object(create_bgfacility3_3293(9088, 1192), 3);
    add_background_object(create_bgfacility12_3301(8960, 1256), 3);
    add_background_object(create_bgfacility14_3300(9088, 1256), 3);
    add_background_object(create_bgfacility13_3299(8544, 1256), 3);
    add_background_object(create_bgfacility12_3301(8576, 1256), 3);
    add_background_object(create_bgfacility7_3298(8512, 1576), 3);
    add_background_object(create_bgfacility3_3293(8512, 1512), 3);
    add_background_object(create_bgfacility1_3292(8384, 1512), 3);
    add_background_object(create_bgfacility1_3292(8256, 1512), 3);
    add_background_object(create_bgfacility1_3292(8128, 1512), 3);
    add_background_object(create_bgfacility1_3292(8000, 1512), 3);
    add_background_object(create_bgfacility1_3292(8704, 1192), 3);
    add_background_object(create_bgfacility12_3301(8704, 1256), 3);
    add_background_object(create_bgfacility1_3292(8832, 1192), 3);
    add_background_object(create_bgfacility12_3301(8832, 1256), 3);
    add_background_object(create_bgfacility3_3293(8576, 1512), 3);
    add_background_object(create_bgfacility2_3294(8544, 1512), 3);
    add_background_object(create_bgfacility4_3296(8544, 1576), 3);
    add_background_object(create_bgfacility6_3295(8576, 1576), 3);
    add_background_object(create_bgfacility13_3299(8544, 1640), 3);
    add_background_object(create_bgfacility14_3300(8576, 1640), 3);
    add_background_object(create_bgfacility2_3294(7968, 1512), 3);
    add_background_object(create_bgfacility5_3297(7968, 1576), 3);
    add_background_object(create_bgfacility13_3299(7968, 1640), 3);
    add_background_object(create_bgfacility5_3297(8608, 1832), 3);
    add_background_object(create_bgfacility7_3298(8640, 1832), 3);
    add_background_object(create_bgfacility4_3296(8608, 1896), 3);
    add_background_object(create_bgfacility6_3295(8640, 1896), 3);
    add_background_object(create_bgfacility3_3293(8000, 1000), 3);
    add_background_object(create_bgfacility2_3294(7968, 1000), 3);
    add_background_object(create_bgfacility4_3296(7968, 1384), 3);
    add_background_object(create_bgfacility6_3295(8000, 1384), 3);
    add_background_object(create_bgfacility5_3297(7968, 1320), 3);
    add_background_object(create_bgfacility7_3298(8000, 1320), 3);
    add_background_object(create_bgfacility13_3299(7968, 1448), 3);
    add_background_object(create_bgfacility14_3300(8000, 1448), 3);
    add_background_object(create_bgfacility1_3292(7680, 1576), 3);
    add_background_object(create_bgfacility12_3301(7680, 1640), 3);
    add_background_object(create_bgfacility1_3292(7552, 1576), 3);
    add_background_object(create_bgfacility12_3301(7552, 1640), 3);
    add_background_object(create_bgfacility4_3296(7968, 1256), 3);
    add_background_object(create_bgfacility6_3295(8000, 1256), 3);
    add_background_object(create_bgfacility5_3297(7968, 1192), 3);
    add_background_object(create_bgfacility7_3298(8000, 1192), 3);
    add_background_object(create_bgfacility13_3299(8544, 1128), 3);
    add_background_object(create_bgfacility14_3300(8704, 1128), 3);
    add_background_object(create_bgfacility4_3296(7968, 1128), 3);
    add_background_object(create_bgfacility6_3295(8000, 1128), 3);
    add_background_object(create_bgfacility3_3293(8704, 1000), 3);
    add_background_object(create_bgfacility2_3294(8544, 1000), 3);
    add_background_object(create_bgfacility2_3294(8032, 1000), 3);
    add_background_object(create_bgfacility13_3299(8032, 1128), 3);
    add_background_object(create_bgfacility12_3301(8064, 1128), 3);
    add_background_object(create_bgfacility12_3301(8192, 1128), 3);
    add_background_object(create_bgfacility5_3297(7968, 1064), 3);
    add_background_object(create_bgfacility7_3298(8000, 1064), 3);
    add_background_object(create_bgfacility12_3301(8320, 1128), 3);
    add_background_object(create_bgfacility3_3293(8448, 1000), 3);
    add_background_object(create_bgfacility14_3300(8448, 1128), 3);
    add_background_object(create_bgfacility5_3297(8544, 1064), 3);
    add_background_object(create_bgfacility7_3298(8704, 1064), 3);
    add_background_object(create_bgfacility3_3293(8512, 1000), 3);
    add_background_object(create_bgfacility2_3294(8480, 1000), 3);
    add_background_object(create_bgfacility13_3299(8480, 1128), 3);
    add_background_object(create_bgfacility14_3300(8512, 1128), 3);
    add_background_object(create_bgfacility3_3293(7808, 1576), 3);
    add_background_object(create_bgfacility14_3300(7808, 1640), 3);
    add_background_object(create_bgrocks13_3235(6944, 1872), 3);
    add_background_object(create_bgrocks13_3235(6944, 1936), 3);
    add_background_object(create_bgrocks13_3235(6944, 2000), 3);
    add_background_object(create_bgsnow12_3268(6944, 1856), 3);
    add_background_object(create_bgsnow8_3252(7008, 1856), 3);
    add_background_object(create_bgsnow9_3245(6928, 1856), 3);
    add_background_object(create_bgrocks13_3235(6944, 2064), 3);
    add_background_object(create_bgrocks13_3235(6944, 2128), 3);
    add_background_object(create_bgrocks13_3235(6944, 2192), 3);
    add_background_object(create_bgladder_3331(7736, 1256), 3);
    add_background_object(create_bgladder_3331(7736, 1288), 3);
    add_background_object(create_bgladder_3331(7736, 1320), 3);
    add_background_object(create_bgfacility2_3294(9056, 1416), 3);
    add_background_object(create_bgfacility13_3299(9056, 1480), 3);
    add_background_object(create_bgfacility14_3300(9088, 1480), 3);
    add_background_object(create_bgfacility3_3293(9088, 1416), 3);
    add_background_object(create_bgfacility1_3292(7808, 1256), 3);
    add_background_object(create_bgfacility12_3301(7808, 1320), 3);
    add_background_object(create_bgfacility3_3293(7936, 1256), 3);
    add_background_object(create_bgfacility14_3300(7936, 1320), 3);
    add_background_object(create_bgfacility2_3294(7776, 1256), 3);
    add_background_object(create_bgfacility13_3299(7776, 1320), 3);
    add_background_object(create_bgladder_3331(7736, 1352), 3);
    add_background_object(create_bgfacility1_3292(7680, 1000), 3);
    add_background_object(create_bgfacility12_3301(7680, 1096), 3);
    add_background_object(create_bgfacility3_3293(7808, 1000), 3);
    add_background_object(create_bgfacility14_3300(7808, 1096), 3);
    add_background_object(create_bgfacility2_3294(7648, 1000), 3);
    add_background_object(create_bgfacility13_3299(7648, 1096), 3);
    add_background_object(create_bgfacility2_3294(7584, 1000), 3);
    add_background_object(create_bgfacility3_3293(7616, 1000), 3);
    add_background_object(create_bgfacility13_3299(7584, 1096), 3);
    add_background_object(create_bgfacility14_3300(7616, 1096), 3);
    add_background_object(create_bgladder_3331(7736, 1384), 3);
    add_background_object(create_bgladder_3331(7736, 1416), 3);
    add_background_object(create_bgladder_3331(7736, 1448), 3);
    add_background_object(create_bgladder_3331(7736, 1480), 3);
    add_background_object(create_bgfacility13_3299(6240, 1064), 3);
    add_background_object(create_bgfacility12_3301(6272, 1064), 3);
    add_background_object(create_bgfacility14_3300(6400, 1064), 3);
    add_background_object(create_bgfacility4_3296(6240, 1000), 3);
    add_background_object(create_bgfacility6_3295(6400, 1000), 3);
    add_background_object(create_bgfacility5_3297(6240, 936), 3);
    add_background_object(create_bgfacility7_3298(6400, 936), 3);
    add_background_object(create_bgfacility4_3296(6240, 872), 3);
    add_background_object(create_bgfacility6_3295(6400, 872), 3);
    add_background_object(create_bgrocks1_3236(6240, 744), 3);
    add_background_object(create_bgfacility4_3296(6432, 808), 3);
    add_background_object(create_bgfacility6_3295(7232, 808), 3);
    add_background_object(create_bgrocks1_3236(6464, 744), 3);
    add_background_object(create_bgrocks1_3236(6976, 744), 3);
    add_background_object(create_bgfacility7_3298(7232, 744), 3);
    add_background_object(create_bgfacility5_3297(6432, 744), 3);
    add_background_object(create_bgrocks1_3236(6720, 744), 3);
    add_background_object(create_bgfacility5_3297(6240, 808), 3);
    add_background_object(create_bgfacility7_3298(6400, 808), 3);
    add_background_object(create_bgfacility4_3296(6240, 744), 3);
    add_background_object(create_bgfacility6_3295(6400, 744), 3);
    add_background_object(create_bgfacility13_3299(5856, 816), 3);
    add_background_object(create_bgfacility12_3301(6080, 816), 3);
    add_background_object(create_bgfacility14_3300(6208, 816), 3);
    add_background_object(create_bgfacility12_3301(5952, 816), 3);
    add_background_object(create_bgfacility13_3299(5920, 816), 3);
    add_background_object(create_bgfacility14_3300(5888, 816), 3);
    add_background_object(create_bgfacility7_3298(5888, 752), 3);
    add_background_object(create_bgfacility5_3297(5856, 752), 3);
    add_background_object(create_bgfacility5_3297(5920, 752), 3);
    add_background_object(create_bgfacility7_3298(6208, 752), 3);
    add_background_object(create_bgfacility7_3298(5888, 688), 3);
    add_background_object(create_bgfacility5_3297(5856, 688), 3);
    add_background_object(create_bgfacility5_3297(5920, 688), 3);
    add_background_object(create_bgfacility7_3298(6208, 688), 3);
    add_background_object(create_bgrocks1_3236(5952, 688), 3);
    add_background_object(create_bgfacility7_3298(5888, 624), 3);
    add_background_object(create_bgfacility5_3297(5856, 624), 3);
    add_background_object(create_bgfacility5_3297(5920, 624), 3);
    add_background_object(create_bgfacility7_3298(6208, 624), 3);
    add_background_object(create_bgfacility7_3298(5888, 560), 3);
    add_background_object(create_bgfacility5_3297(5856, 560), 3);
    add_background_object(create_bgfacility5_3297(5920, 560), 3);
    add_background_object(create_bgfacility7_3298(6208, 560), 3);
    add_background_object(create_bgrocks1_3236(5952, 560), 3);
    add_background_object(create_bgrocks1_3236(6240, 616), 3);
    add_background_object(create_bgfacility4_3296(6432, 680), 3);
    add_background_object(create_bgfacility6_3295(7232, 680), 3);
    add_background_object(create_bgrocks1_3236(6464, 616), 3);
    add_background_object(create_bgrocks1_3236(6976, 616), 3);
    add_background_object(create_bgfacility7_3298(7232, 616), 3);
    add_background_object(create_bgfacility5_3297(6432, 616), 3);
    add_background_object(create_bgrocks1_3236(6720, 616), 3);
    add_background_object(create_bgfacility5_3297(6240, 680), 3);
    add_background_object(create_bgfacility7_3298(6400, 680), 3);
    add_background_object(create_bgfacility4_3296(6240, 616), 3);
    add_background_object(create_bgfacility6_3295(6400, 616), 3);
    add_background_object(create_bgfacility5_3297(8032, 1064), 3);
    add_background_object(create_bgfacility5_3297(8480, 1064), 3);
    add_background_object(create_bgfacility7_3298(8512, 1064), 3);
    add_background_object(create_bgfacility7_3298(8448, 1064), 3);
    add_background_object(create_bgfacility17_3330(7968, 2024), 3);
    add_background_object(create_bgfacility4_3296(7264, 808), 3);
    add_background_object(create_bgrocks1_3236(7296, 744), 3);
    add_background_object(create_bgfacility5_3297(7264, 744), 3);
    add_background_object(create_bgfacility4_3296(7264, 680), 3);
    add_background_object(create_bgrocks1_3236(7296, 616), 3);
    add_background_object(create_bgfacility5_3297(7264, 616), 3);
    add_background_object(create_bgfacility6_3295(7552, 808), 3);
    add_background_object(create_bgfacility7_3298(7552, 744), 3);
    add_background_object(create_bgfacility6_3295(7552, 680), 3);
    add_background_object(create_bgfacility7_3298(7552, 616), 3);
    add_background_object(create_bgfacility12_3301(7616, 744), 3);
    add_background_object(create_bgfacility14_3300(7744, 744), 3);
    add_background_object(create_bgfacility13_3299(7584, 744), 3);
    add_background_object(create_bgfacility5_3297(7584, 680), 3);
    add_background_object(create_bgfacility7_3298(7744, 680), 3);
    add_background_object(create_bgfacility5_3297(7584, 616), 3);
    add_background_object(create_bgfacility7_3298(7744, 616), 3);
    add_background_object(create_bgladder_3331(7224, 1576), 3);
    add_background_object(create_bgladder_3331(7224, 1608), 3);
    add_background_object(create_bgladder_3331(7224, 1640), 3);
    add_background_object(create_bgladder_3331(7224, 1672), 3);
    add_background_object(create_bgfacility7_3298(3776, 672), 3);
    add_background_object(create_bgfacility5_3297(3744, 672), 3);
    add_background_object(create_bgfacility7_3298(3840, 672), 3);
    add_background_object(create_bgfacility5_3297(3808, 672), 3);
    add_background_object(create_bgfacility7_3298(3776, 608), 3);
    add_background_object(create_bgfacility5_3297(3744, 608), 3);
    add_background_object(create_bgrocks1_3236(3456, 608), 3);
    add_background_object(create_bgrocks1_3236(3200, 608), 3);
    add_background_object(create_bgfacility4_3296(3360, 672), 3);
    add_background_object(create_bgfacility4_3296(3168, 672), 3);
    add_background_object(create_bgfacility5_3297(3360, 608), 3);
    add_background_object(create_bgfacility5_3297(3168, 608), 3);
    add_background_object(create_bgfacility6_3295(3520, 672), 3);
    add_background_object(create_bgfacility6_3295(3328, 672), 3);
    add_background_object(create_bgfacility7_3298(3520, 608), 3);
    add_background_object(create_bgfacility7_3298(3328, 608), 3);
    add_background_object(create_bgfacility4_3296(3552, 672), 3);
    add_background_object(create_bgfacility5_3297(3552, 608), 3);
    add_background_object(create_bgfacility6_3295(3712, 672), 3);
    add_background_object(create_bgfacility7_3298(3712, 608), 3);
    add_background_object(create_bgfacility7_3298(3136, 672), 3);
    add_background_object(create_bgfacility5_3297(3104, 672), 3);
    add_background_object(create_bgfacility7_3298(3136, 608), 3);
    add_background_object(create_bgfacility5_3297(3104, 608), 3);
    add_background_object(create_bgfacility7_3298(3840, 608), 3);
    add_background_object(create_bgfacility5_3297(3808, 608), 3);
    add_background_object(create_bgfacility7_3298(3904, 672), 3);
    add_background_object(create_bgfacility5_3297(3872, 672), 3);
    add_background_object(create_bgfacility7_3298(3904, 608), 3);
    add_background_object(create_bgfacility5_3297(3872, 608), 3);
    add_background_object(create_bgfacility7_3298(3776, 544), 3);
    add_background_object(create_bgfacility5_3297(3744, 544), 3);
    add_background_object(create_bgfacility7_3298(3840, 544), 3);
    add_background_object(create_bgfacility5_3297(3808, 544), 3);
    add_background_object(create_bgfacility7_3298(3776, 480), 3);
    add_background_object(create_bgfacility5_3297(3744, 480), 3);
    add_background_object(create_bgrocks1_3236(3456, 480), 3);
    add_background_object(create_bgrocks1_3236(3200, 480), 3);
    add_background_object(create_bgfacility4_3296(3360, 544), 3);
    add_background_object(create_bgfacility4_3296(3168, 544), 3);
    add_background_object(create_bgfacility5_3297(3360, 480), 3);
    add_background_object(create_bgfacility5_3297(3168, 480), 3);
    add_background_object(create_bgfacility6_3295(3520, 544), 3);
    add_background_object(create_bgfacility6_3295(3328, 544), 3);
    add_background_object(create_bgfacility7_3298(3520, 480), 3);
    add_background_object(create_bgfacility7_3298(3328, 480), 3);
    add_background_object(create_bgfacility4_3296(3552, 544), 3);
    add_background_object(create_bgfacility5_3297(3552, 480), 3);
    add_background_object(create_bgfacility6_3295(3712, 544), 3);
    add_background_object(create_bgfacility7_3298(3712, 480), 3);
    add_background_object(create_bgfacility7_3298(3136, 544), 3);
    add_background_object(create_bgfacility5_3297(3104, 544), 3);
    add_background_object(create_bgfacility7_3298(3136, 480), 3);
    add_background_object(create_bgfacility5_3297(3104, 480), 3);
    add_background_object(create_bgfacility7_3298(3840, 480), 3);
    add_background_object(create_bgfacility5_3297(3808, 480), 3);
    add_background_object(create_bgfacility7_3298(3904, 544), 3);
    add_background_object(create_bgfacility5_3297(3872, 544), 3);
    add_background_object(create_bgfacility7_3298(3904, 480), 3);
    add_background_object(create_bgfacility5_3297(3872, 480), 3);
    add_background_object(create_bgfacility7_3298(3776, 416), 3);
    add_background_object(create_bgfacility5_3297(3744, 416), 3);
    add_background_object(create_bgfacility7_3298(3840, 416), 3);
    add_background_object(create_bgfacility5_3297(3808, 416), 3);
    add_background_object(create_bgfacility7_3298(3776, 352), 3);
    add_background_object(create_bgfacility5_3297(3744, 352), 3);
    add_background_object(create_bgrocks1_3236(3456, 352), 3);
    add_background_object(create_bgrocks1_3236(3200, 352), 3);
    add_background_object(create_bgfacility4_3296(3360, 416), 3);
    add_background_object(create_bgfacility4_3296(3168, 416), 3);
    add_background_object(create_bgfacility5_3297(3360, 352), 3);
    add_background_object(create_bgfacility5_3297(3168, 352), 3);
    add_background_object(create_bgfacility6_3295(3520, 416), 3);
    add_background_object(create_bgfacility6_3295(3328, 416), 3);
    add_background_object(create_bgfacility7_3298(3520, 352), 3);
    add_background_object(create_bgfacility7_3298(3328, 352), 3);
    add_background_object(create_bgfacility4_3296(3552, 416), 3);
    add_background_object(create_bgfacility5_3297(3552, 352), 3);
    add_background_object(create_bgfacility6_3295(3712, 416), 3);
    add_background_object(create_bgfacility7_3298(3712, 352), 3);
    add_background_object(create_bgfacility7_3298(3136, 416), 3);
    add_background_object(create_bgfacility5_3297(3104, 416), 3);
    add_background_object(create_bgfacility7_3298(3136, 352), 3);
    add_background_object(create_bgfacility5_3297(3104, 352), 3);
    add_background_object(create_bgfacility7_3298(3840, 352), 3);
    add_background_object(create_bgfacility5_3297(3808, 352), 3);
    add_background_object(create_bgfacility7_3298(3904, 416), 3);
    add_background_object(create_bgfacility5_3297(3872, 416), 3);
    add_background_object(create_bgfacility7_3298(3904, 352), 3);
    add_background_object(create_bgfacility5_3297(3872, 352), 3);
    add_background_object(create_bgfacility7_3298(3776, 288), 3);
    add_background_object(create_bgfacility5_3297(3744, 288), 3);
    add_background_object(create_bgfacility7_3298(3840, 288), 3);
    add_background_object(create_bgfacility5_3297(3808, 288), 3);
    add_background_object(create_bgfacility7_3298(3776, 224), 3);
    add_background_object(create_bgfacility5_3297(3744, 224), 3);
    add_background_object(create_bgrocks1_3236(3456, 224), 3);
    add_background_object(create_bgrocks1_3236(3200, 224), 3);
    add_background_object(create_bgfacility4_3296(3360, 288), 3);
    add_background_object(create_bgfacility4_3296(3168, 288), 3);
    add_background_object(create_bgfacility5_3297(3360, 224), 3);
    add_background_object(create_bgfacility5_3297(3168, 224), 3);
    add_background_object(create_bgfacility6_3295(3520, 288), 3);
    add_background_object(create_bgfacility6_3295(3328, 288), 3);
    add_background_object(create_bgfacility7_3298(3520, 224), 3);
    add_background_object(create_bgfacility7_3298(3328, 224), 3);
    add_background_object(create_bgfacility4_3296(3552, 288), 3);
    add_background_object(create_bgfacility5_3297(3552, 224), 3);
    add_background_object(create_bgfacility6_3295(3712, 288), 3);
    add_background_object(create_bgfacility7_3298(3712, 224), 3);
    add_background_object(create_bgfacility7_3298(3136, 288), 3);
    add_background_object(create_bgfacility5_3297(3104, 288), 3);
    add_background_object(create_bgfacility7_3298(3136, 224), 3);
    add_background_object(create_bgfacility5_3297(3104, 224), 3);
    add_background_object(create_bgfacility7_3298(3840, 224), 3);
    add_background_object(create_bgfacility5_3297(3808, 224), 3);
    add_background_object(create_bgfacility7_3298(3904, 288), 3);
    add_background_object(create_bgfacility5_3297(3872, 288), 3);
    add_background_object(create_bgfacility7_3298(3904, 224), 3);
    add_background_object(create_bgfacility5_3297(3872, 224), 3);
    add_background_object(create_bgfacility7_3298(3776, 160), 3);
    add_background_object(create_bgfacility5_3297(3744, 160), 3);
    add_background_object(create_bgfacility7_3298(3840, 160), 3);
    add_background_object(create_bgfacility5_3297(3808, 160), 3);
    add_background_object(create_bgfacility7_3298(3776, 96), 3);
    add_background_object(create_bgfacility5_3297(3744, 96), 3);
    add_background_object(create_bgrocks1_3236(3456, 96), 3);
    add_background_object(create_bgrocks1_3236(3200, 96), 3);
    add_background_object(create_bgfacility4_3296(3360, 160), 3);
    add_background_object(create_bgfacility4_3296(3168, 160), 3);
    add_background_object(create_bgfacility5_3297(3360, 96), 3);
    add_background_object(create_bgfacility5_3297(3168, 96), 3);
    add_background_object(create_bgfacility6_3295(3520, 160), 3);
    add_background_object(create_bgfacility6_3295(3328, 160), 3);
    add_background_object(create_bgfacility7_3298(3520, 96), 3);
    add_background_object(create_bgfacility7_3298(3328, 96), 3);
    add_background_object(create_bgfacility4_3296(3552, 160), 3);
    add_background_object(create_bgfacility5_3297(3552, 96), 3);
    add_background_object(create_bgfacility6_3295(3712, 160), 3);
    add_background_object(create_bgfacility7_3298(3712, 96), 3);
    add_background_object(create_bgfacility7_3298(3136, 160), 3);
    add_background_object(create_bgfacility5_3297(3104, 160), 3);
    add_background_object(create_bgfacility7_3298(3136, 96), 3);
    add_background_object(create_bgfacility5_3297(3104, 96), 3);
    add_background_object(create_bgfacility7_3298(3840, 96), 3);
    add_background_object(create_bgfacility5_3297(3808, 96), 3);
    add_background_object(create_bgfacility7_3298(3904, 160), 3);
    add_background_object(create_bgfacility5_3297(3872, 160), 3);
    add_background_object(create_bgfacility7_3298(3904, 96), 3);
    add_background_object(create_bgfacility5_3297(3872, 96), 3);
    add_background_object(create_bgfacility7_3298(3776, 32), 3);
    add_background_object(create_bgfacility5_3297(3744, 32), 3);
    add_background_object(create_bgfacility7_3298(3840, 32), 3);
    add_background_object(create_bgfacility5_3297(3808, 32), 3);
    add_background_object(create_bgfacility7_3298(3776, -32), 3);
    add_background_object(create_bgfacility5_3297(3744, -32), 3);
    add_background_object(create_bgrocks1_3236(3456, -32), 3);
    add_background_object(create_bgrocks1_3236(3200, -32), 3);
    add_background_object(create_bgfacility4_3296(3360, 32), 3);
    add_background_object(create_bgfacility4_3296(3168, 32), 3);
    add_background_object(create_bgfacility5_3297(3360, -32), 3);
    add_background_object(create_bgfacility5_3297(3168, -32), 3);
    add_background_object(create_bgfacility6_3295(3520, 32), 3);
    add_background_object(create_bgfacility6_3295(3328, 32), 3);
    add_background_object(create_bgfacility7_3298(3520, -32), 3);
    add_background_object(create_bgfacility7_3298(3328, -32), 3);
    add_background_object(create_bgfacility4_3296(3552, 32), 3);
    add_background_object(create_bgfacility5_3297(3552, -32), 3);
    add_background_object(create_bgfacility6_3295(3712, 32), 3);
    add_background_object(create_bgfacility7_3298(3712, -32), 3);
    add_background_object(create_bgfacility7_3298(3136, 32), 3);
    add_background_object(create_bgfacility5_3297(3104, 32), 3);
    add_background_object(create_bgfacility7_3298(3136, -32), 3);
    add_background_object(create_bgfacility5_3297(3104, -32), 3);
    add_background_object(create_bgfacility7_3298(3840, -32), 3);
    add_background_object(create_bgfacility5_3297(3808, -32), 3);
    add_background_object(create_bgfacility7_3298(3904, 32), 3);
    add_background_object(create_bgfacility5_3297(3872, 32), 3);
    add_background_object(create_bgfacility7_3298(3904, -32), 3);
    add_background_object(create_bgfacility5_3297(3872, -32), 3);
    add_background_object(create_bgrocks1_3236(5312, 368), 3);
    add_background_object(create_bgrocks1_3236(5568, 368), 3);
    add_background_object(create_bgfacility4_3296(5280, 432), 3);
    add_background_object(create_bgfacility6_3295(5824, 432), 3);
    add_background_object(create_bgfacility7_3298(5824, 368), 3);
    add_background_object(create_bgfacility5_3297(5280, 368), 3);
    add_background_object(create_bgrocks1_3236(5312, 240), 3);
    add_background_object(create_bgrocks1_3236(5568, 240), 3);
    add_background_object(create_bgfacility4_3296(5280, 304), 3);
    add_background_object(create_bgfacility6_3295(5824, 304), 3);
    add_background_object(create_bgfacility7_3298(5824, 240), 3);
    add_background_object(create_bgfacility5_3297(5280, 240), 3);
    add_background_object(create_bgrocks1_3236(5312, 112), 3);
    add_background_object(create_bgrocks1_3236(5568, 112), 3);
    add_background_object(create_bgfacility4_3296(5280, 176), 3);
    add_background_object(create_bgfacility6_3295(5824, 176), 3);
    add_background_object(create_bgfacility7_3298(5824, 112), 3);
    add_background_object(create_bgfacility5_3297(5280, 112), 3);
    add_background_object(create_bgrocks1_3236(5312, -16), 3);
    add_background_object(create_bgrocks1_3236(5568, -16), 3);
    add_background_object(create_bgfacility4_3296(5280, 48), 3);
    add_background_object(create_bgfacility6_3295(5824, 48), 3);
    add_background_object(create_bgfacility7_3298(5824, -16), 3);
    add_background_object(create_bgfacility5_3297(5280, -16), 3);
    add_background_object(create_bgsnow8_3252(8448, 1000), 3);
    add_background_object(create_bgsnow9_3245(8048, 1000), 3);
    add_background_object(create_bgsnowflat_3258(8064, 1000), 3);
    add_background_object(create_bgsnowflat_3258(8192, 1000), 3);
    add_background_object(create_bgsnowflat_3258(8320, 1000), 3);
    add_background_object(create_bgfacility13_3299(8544, 744), 3);
    add_background_object(create_bgfacility14_3300(8576, 744), 3);
    add_background_object(create_bgfacility3_3293(8576, 616), 3);
    add_background_object(create_bgfacility2_3294(8544, 616), 3);
    add_background_object(create_bgfacility5_3297(8544, 680), 3);
    add_background_object(create_bgfacility7_3298(8576, 680), 3);
    add_background_object(create_bgfacility3_3293(8512, 616), 3);
    add_background_object(create_bgfacility2_3294(8480, 616), 3);
    add_background_object(create_bgfacility13_3299(8480, 744), 3);
    add_background_object(create_bgfacility14_3300(8512, 744), 3);
    add_background_object(create_bgfacility5_3297(8480, 680), 3);
    add_background_object(create_bgfacility7_3298(8512, 680), 3);
    add_background_object(create_bgrocks1_3236(7488, 488), 3);
    add_background_object(create_bgfacility4_3296(7264, 552), 3);
    add_background_object(create_bgrocks1_3236(7296, 488), 3);
    add_background_object(create_bgfacility5_3297(7264, 488), 3);
    add_background_object(create_bgfacility6_3295(7552, 552), 3);
    add_background_object(create_bgfacility7_3298(7552, 488), 3);
    add_background_object(create_bgfacility5_3297(7584, 552), 3);
    add_background_object(create_bgfacility7_3298(7744, 552), 3);
    add_background_object(create_bgfacility5_3297(7584, 488), 3);
    add_background_object(create_bgfacility7_3298(7744, 488), 3);
    add_background_object(create_bgrocks1_3236(7488, 360), 3);
    add_background_object(create_bgfacility4_3296(7264, 424), 3);
    add_background_object(create_bgrocks1_3236(7296, 360), 3);
    add_background_object(create_bgfacility5_3297(7264, 360), 3);
    add_background_object(create_bgfacility6_3295(7552, 424), 3);
    add_background_object(create_bgfacility7_3298(7552, 360), 3);
    add_background_object(create_bgfacility5_3297(7584, 424), 3);
    add_background_object(create_bgfacility7_3298(7744, 424), 3);
    add_background_object(create_bgfacility5_3297(7584, 360), 3);
    add_background_object(create_bgfacility7_3298(7744, 360), 3);
    add_background_object(create_bgrocks1_3236(7488, 232), 3);
    add_background_object(create_bgfacility4_3296(7264, 296), 3);
    add_background_object(create_bgrocks1_3236(7296, 232), 3);
    add_background_object(create_bgfacility5_3297(7264, 232), 3);
    add_background_object(create_bgfacility6_3295(7552, 296), 3);
    add_background_object(create_bgfacility7_3298(7552, 232), 3);
    add_background_object(create_bgfacility5_3297(7584, 296), 3);
    add_background_object(create_bgfacility7_3298(7744, 296), 3);
    add_background_object(create_bgfacility5_3297(7584, 232), 3);
    add_background_object(create_bgfacility7_3298(7744, 232), 3);
    add_background_object(create_bgrocks1_3236(7488, 104), 3);
    add_background_object(create_bgfacility4_3296(7264, 168), 3);
    add_background_object(create_bgrocks1_3236(7296, 104), 3);
    add_background_object(create_bgfacility5_3297(7264, 104), 3);
    add_background_object(create_bgfacility6_3295(7552, 168), 3);
    add_background_object(create_bgfacility7_3298(7552, 104), 3);
    add_background_object(create_bgfacility5_3297(7584, 168), 3);
    add_background_object(create_bgfacility7_3298(7744, 168), 3);
    add_background_object(create_bgfacility5_3297(7584, 104), 3);
    add_background_object(create_bgfacility7_3298(7744, 104), 3);
    add_background_object(create_bgrocks1_3236(7488, -24), 3);
    add_background_object(create_bgfacility4_3296(7264, 40), 3);
    add_background_object(create_bgrocks1_3236(7296, -24), 3);
    add_background_object(create_bgfacility5_3297(7264, -24), 3);
    add_background_object(create_bgfacility6_3295(7552, 40), 3);
    add_background_object(create_bgfacility7_3298(7552, -24), 3);
    add_background_object(create_bgfacility5_3297(7584, 40), 3);
    add_background_object(create_bgfacility7_3298(7744, 40), 3);
    add_background_object(create_bgfacility5_3297(7584, -24), 3);
    add_background_object(create_bgfacility7_3298(7744, -24), 3);
    add_background_object(create_bgfacility7_3298(5888, 496), 3);
    add_background_object(create_bgfacility5_3297(5856, 496), 3);
    add_background_object(create_bgfacility5_3297(5920, 496), 3);
    add_background_object(create_bgfacility7_3298(6208, 496), 3);
    add_background_object(create_bgfacility7_3298(5888, 432), 3);
    add_background_object(create_bgfacility5_3297(5856, 432), 3);
    add_background_object(create_bgfacility5_3297(5920, 432), 3);
    add_background_object(create_bgfacility7_3298(6208, 432), 3);
    add_background_object(create_bgrocks1_3236(5952, 432), 3);
    add_background_object(create_bgrocks1_3236(6240, 488), 3);
    add_background_object(create_bgfacility4_3296(6432, 552), 3);
    add_background_object(create_bgfacility6_3295(7232, 552), 3);
    add_background_object(create_bgrocks1_3236(6464, 488), 3);
    add_background_object(create_bgrocks1_3236(6976, 488), 3);
    add_background_object(create_bgfacility7_3298(7232, 488), 3);
    add_background_object(create_bgfacility5_3297(6432, 488), 3);
    add_background_object(create_bgrocks1_3236(6720, 488), 3);
    add_background_object(create_bgfacility5_3297(6240, 552), 3);
    add_background_object(create_bgfacility7_3298(6400, 552), 3);
    add_background_object(create_bgfacility4_3296(6240, 488), 3);
    add_background_object(create_bgfacility6_3295(6400, 488), 3);
    add_background_object(create_bgfacility7_3298(5888, 368), 3);
    add_background_object(create_bgfacility5_3297(5856, 368), 3);
    add_background_object(create_bgfacility5_3297(5920, 368), 3);
    add_background_object(create_bgfacility7_3298(6208, 368), 3);
    add_background_object(create_bgfacility7_3298(5888, 304), 3);
    add_background_object(create_bgfacility5_3297(5856, 304), 3);
    add_background_object(create_bgfacility5_3297(5920, 304), 3);
    add_background_object(create_bgfacility7_3298(6208, 304), 3);
    add_background_object(create_bgrocks1_3236(5952, 304), 3);
    add_background_object(create_bgrocks1_3236(6240, 360), 3);
    add_background_object(create_bgfacility4_3296(6432, 424), 3);
    add_background_object(create_bgfacility6_3295(7232, 424), 3);
    add_background_object(create_bgrocks1_3236(6464, 360), 3);
    add_background_object(create_bgrocks1_3236(6976, 360), 3);
    add_background_object(create_bgfacility7_3298(7232, 360), 3);
    add_background_object(create_bgfacility5_3297(6432, 360), 3);
    add_background_object(create_bgrocks1_3236(6720, 360), 3);
    add_background_object(create_bgfacility5_3297(6240, 424), 3);
    add_background_object(create_bgfacility7_3298(6400, 424), 3);
    add_background_object(create_bgfacility4_3296(6240, 360), 3);
    add_background_object(create_bgfacility6_3295(6400, 360), 3);
    add_background_object(create_bgfacility7_3298(5888, 240), 3);
    add_background_object(create_bgfacility5_3297(5856, 240), 3);
    add_background_object(create_bgfacility5_3297(5920, 240), 3);
    add_background_object(create_bgfacility7_3298(6208, 240), 3);
    add_background_object(create_bgfacility7_3298(5888, 176), 3);
    add_background_object(create_bgfacility5_3297(5856, 176), 3);
    add_background_object(create_bgfacility5_3297(5920, 176), 3);
    add_background_object(create_bgfacility7_3298(6208, 176), 3);
    add_background_object(create_bgrocks1_3236(5952, 176), 3);
    add_background_object(create_bgrocks1_3236(6240, 232), 3);
    add_background_object(create_bgfacility4_3296(6432, 296), 3);
    add_background_object(create_bgfacility6_3295(7232, 296), 3);
    add_background_object(create_bgrocks1_3236(6464, 232), 3);
    add_background_object(create_bgrocks1_3236(6976, 232), 3);
    add_background_object(create_bgfacility7_3298(7232, 232), 3);
    add_background_object(create_bgfacility5_3297(6432, 232), 3);
    add_background_object(create_bgrocks1_3236(6720, 232), 3);
    add_background_object(create_bgfacility5_3297(6240, 296), 3);
    add_background_object(create_bgfacility7_3298(6400, 296), 3);
    add_background_object(create_bgfacility4_3296(6240, 232), 3);
    add_background_object(create_bgfacility6_3295(6400, 232), 3);
    add_background_object(create_bgfacility15_3328(8736, 1000), 3);
    add_background_object(create_bgfacility15_3328(8800, 1064), 3);
    add_background_object(create_bgfacility13_3299(8736, 1128), 3);
    add_background_object(create_bgfacility14_3300(8768, 1128), 3);
    add_background_object(create_bgfacility2_3294(8736, 1064), 3);
    add_background_object(create_bgfacility3_3293(8768, 1064), 3);
    add_background_object(create_bgfacility2_3294(8800, 1128), 3);
    add_background_object(create_bgfacility3_3293(8832, 1128), 3);
    add_background_object(create_bgfacility12_3301(8576, 1128), 3);
    add_background_object(create_bgfacility1_3292(8576, 1000), 3);
    add_background_object(create_bgfacility2_3294(9056, 1128), 3);
    add_background_object(create_bgfacility3_3293(9088, 1128), 3);
    add_background_object(create_bgfacility13_3299(9120, 1128), 3);
    add_background_object(create_bgfacility14_3300(9280, 1128), 3);
    add_background_object(create_bgfacility2_3294(9120, 1064), 3);
    add_background_object(create_bgfacility3_3293(9280, 1064), 3);
    add_background_object(create_bgfacility1_3292(9152, 1064), 3);
    add_background_object(create_bgfacility12_3301(9152, 1128), 3);
    add_background_object(create_bgfacility2_3294(9312, 1128), 3);
    add_background_object(create_bgfacility3_3293(9344, 1128), 3);
    add_background_object(create_bgfacility15_3328(9440, 1192), 3);
    add_background_object(create_bgfacility15_3328(9504, 1256), 3);
    add_background_object(create_bgfacility15_3328(9568, 1320), 3);
    add_background_object(create_bgfacility15_3328(9632, 1384), 3);
    add_background_object(create_bgrocks1_3236(9152, 776), 3);
    add_background_object(create_bgfacility13_3299(9120, 904), 3);
    add_background_object(create_bgfacility12_3301(9152, 904), 3);
    add_background_object(create_bgfacility5_3297(9120, 776), 3);
    add_background_object(create_bgfacility12_3301(9280, 904), 3);
    add_background_object(create_bgfacility4_3296(9120, 840), 3);
    add_background_object(create_bgfacility14_3300(9408, 904), 3);
    add_background_object(create_bgfacility6_3295(9408, 840), 3);
    add_background_object(create_bgfacility7_3298(9408, 776), 3);
    add_background_object(create_bgfacility5_3297(9440, 840), 3);
    add_background_object(create_bgfacility4_3296(9440, 904), 3);
    add_background_object(create_bgfacility6_3295(9472, 904), 3);
    add_background_object(create_bgfacility7_3298(9472, 840), 3);
    add_background_object(create_bgfacility13_3299(9440, 968), 3);
    add_background_object(create_bgfacility14_3300(9472, 968), 3);
    add_background_object(create_bgfacility5_3297(9504, 904), 3);
    add_background_object(create_bgfacility4_3296(9504, 968), 3);
    add_background_object(create_bgfacility6_3295(9536, 968), 3);
    add_background_object(create_bgfacility7_3298(9536, 904), 3);
    add_background_object(create_bgfacility13_3299(9504, 1032), 3);
    add_background_object(create_bgfacility14_3300(9536, 1032), 3);
    add_background_object(create_bgfacility5_3297(9568, 968), 3);
    add_background_object(create_bgfacility4_3296(9568, 1032), 3);
    add_background_object(create_bgfacility6_3295(9600, 1032), 3);
    add_background_object(create_bgfacility7_3298(9600, 968), 3);
    add_background_object(create_bgfacility13_3299(9568, 1096), 3);
    add_background_object(create_bgfacility14_3300(9600, 1096), 3);
    add_background_object(create_bgfacility5_3297(9632, 1032), 3);
    add_background_object(create_bgfacility4_3296(9632, 1096), 3);
    add_background_object(create_bgfacility6_3295(9664, 1096), 3);
    add_background_object(create_bgfacility7_3298(9664, 1032), 3);
    add_background_object(create_bgfacility13_3299(9632, 1160), 3);
    add_background_object(create_bgfacility14_3300(9664, 1160), 3);
    add_background_object(create_bgfacility2_3294(9440, 1256), 3);
    add_background_object(create_bgfacility3_3293(9472, 1256), 3);
    add_background_object(create_bgfacility2_3294(9504, 1320), 3);
    add_background_object(create_bgfacility3_3293(9536, 1320), 3);
    add_background_object(create_bgfacility6_3295(9472, 1320), 3);
    add_background_object(create_bgfacility4_3296(9440, 1320), 3);
    add_background_object(create_bgfacility6_3295(9536, 1384), 3);
    add_background_object(create_bgfacility4_3296(9504, 1384), 3);
    add_background_object(create_bgfacility5_3297(9440, 1384), 3);
    add_background_object(create_bgfacility7_3298(9472, 1384), 3);
    add_background_object(create_bgfacility5_3297(9504, 1448), 3);
    add_background_object(create_bgfacility7_3298(9536, 1448), 3);
    add_background_object(create_bgfacility6_3295(9472, 1448), 3);
    add_background_object(create_bgfacility4_3296(9440, 1448), 3);
    add_background_object(create_bgfacility6_3295(9536, 1512), 3);
    add_background_object(create_bgfacility4_3296(9504, 1512), 3);
    add_background_object(create_bgfacility5_3297(9440, 1512), 3);
    add_background_object(create_bgfacility7_3298(9472, 1512), 3);
    add_background_object(create_bgfacility5_3297(9504, 1576), 3);
    add_background_object(create_bgfacility7_3298(9536, 1576), 3);
    add_background_object(create_bgfacility6_3295(9472, 1576), 3);
    add_background_object(create_bgfacility4_3296(9440, 1576), 3);
    add_background_object(create_bgfacility6_3295(9536, 1640), 3);
    add_background_object(create_bgfacility4_3296(9504, 1640), 3);
    add_background_object(create_bgfacility5_3297(9440, 1640), 3);
    add_background_object(create_bgfacility7_3298(9472, 1640), 3);
    add_background_object(create_bgfacility5_3297(9504, 1704), 3);
    add_background_object(create_bgfacility7_3298(9536, 1704), 3);
    add_background_object(create_bgfacility2_3294(9568, 1384), 3);
    add_background_object(create_bgfacility3_3293(9600, 1384), 3);
    add_background_object(create_bgfacility6_3295(9600, 1448), 3);
    add_background_object(create_bgfacility4_3296(9568, 1448), 3);
    add_background_object(create_bgfacility5_3297(9568, 1512), 3);
    add_background_object(create_bgfacility7_3298(9600, 1512), 3);
    add_background_object(create_bgfacility6_3295(9600, 1576), 3);
    add_background_object(create_bgfacility4_3296(9568, 1576), 3);
    add_background_object(create_bgfacility5_3297(9568, 1640), 3);
    add_background_object(create_bgfacility7_3298(9600, 1640), 3);
    add_background_object(create_bgfacility6_3295(9600, 1704), 3);
    add_background_object(create_bgfacility4_3296(9568, 1704), 3);
    add_background_object(create_bgfacility2_3294(9632, 1448), 3);
    add_background_object(create_bgfacility3_3293(9664, 1448), 3);
    add_background_object(create_bgfacility6_3295(9664, 1512), 3);
    add_background_object(create_bgfacility4_3296(9632, 1512), 3);
    add_background_object(create_bgfacility5_3297(9632, 1576), 3);
    add_background_object(create_bgfacility7_3298(9664, 1576), 3);
    add_background_object(create_bgfacility6_3295(9664, 1640), 3);
    add_background_object(create_bgfacility4_3296(9632, 1640), 3);
    add_background_object(create_bgfacility5_3297(9632, 1704), 3);
    add_background_object(create_bgfacility7_3298(9664, 1704), 3);
    add_background_object(create_bgfacility13_3299(9696, 1576), 3);
    add_background_object(create_bgfacility2_3294(9696, 1512), 3);
    add_background_object(create_bgfacility1_3292(9728, 1512), 3);
    add_background_object(create_bgfacility12_3301(9728, 1576), 3);
    add_background_object(create_bgfacility6_3295(9472, 1704), 3);
    add_background_object(create_bgfacility4_3296(9440, 1704), 3);
    add_background_object(create_bgfacility2_3294(9120, 712), 3);
    add_background_object(create_bgfacility1_3292(9152, 712), 3);
    add_background_object(create_bgfacility1_3292(9280, 712), 3);
    add_background_object(create_bgfacility3_3293(9408, 712), 3);
    add_background_object(create_bgfacility2_3294(9440, 776), 3);
    add_background_object(create_bgfacility3_3293(9472, 776), 3);
    add_background_object(create_bgfacility2_3294(9504, 840), 3);
    add_background_object(create_bgfacility3_3293(9536, 840), 3);
    add_background_object(create_bgfacility2_3294(9568, 904), 3);
    add_background_object(create_bgfacility3_3293(9600, 904), 3);
    add_background_object(create_bgfacility2_3294(9632, 968), 3);
    add_background_object(create_bgfacility3_3293(9664, 968), 3);
    add_background_object(create_bgfacility15_3328(9696, 968), 3);
    add_background_object(create_bgfacility19_3332(9952, 1192), 3);
    add_background_object(create_bgfacility20_3333(10144, 1128), 3);
    add_background_object(create_bgfacility5_3297(9696, 1096), 3);
    add_background_object(create_bgfacility4_3296(9696, 1160), 3);
    add_background_object(create_bgfacility6_3295(9728, 1160), 3);
    add_background_object(create_bgfacility7_3298(9728, 1096), 3);
    add_background_object(create_bgfacility13_3299(9696, 1224), 3);
    add_background_object(create_bgfacility14_3300(9728, 1224), 3);
    add_background_object(create_bgfacility2_3294(9696, 1032), 3);
    add_background_object(create_bgfacility3_3293(9728, 1032), 3);
    add_background_object(create_bgfacility19_3332(10016, 1128), 3);
    add_background_object(create_bgfacility20_3333(10208, 1192), 3);
    add_background_object(create_bgfacility5_3297(9888, 1256), 3);
    add_background_object(create_bgfacility7_3298(9920, 1256), 3);
    add_background_object(create_bgfacility4_3296(9888, 1192), 3);
    add_background_object(create_bgfacility6_3295(9920, 1192), 3);
    add_background_object(create_bgfacility13_3299(9952, 1192), 3);
    add_background_object(create_bgfacility14_3300(9984, 1192), 3);
    add_background_object(create_bgfacility13_3299(10016, 1128), 3);
    add_background_object(create_bgfacility14_3300(10048, 1128), 3);
    add_background_object(create_bgfacility5_3297(9952, 1128), 3);
    add_background_object(create_bgfacility7_3298(9984, 1128), 3);
    add_background_object(create_bgfacility13_3299(10144, 1128), 3);
    add_background_object(create_bgfacility14_3300(10176, 1128), 3);
    add_background_object(create_bgfacility13_3299(10208, 1192), 3);
    add_background_object(create_bgfacility14_3300(10240, 1192), 3);
    add_background_object(create_bgfacility5_3297(10208, 1128), 3);
    add_background_object(create_bgfacility7_3298(10240, 1128), 3);
    add_background_object(create_bgfacility5_3297(9888, 1128), 3);
    add_background_object(create_bgfacility7_3298(9920, 1128), 3);
    add_background_object(create_bgfacility4_3296(10272, 1256), 3);
    add_background_object(create_bgfacility6_3295(10304, 1256), 3);
    add_background_object(create_bgfacility5_3297(10272, 1192), 3);
    add_background_object(create_bgfacility7_3298(10304, 1192), 3);
    add_background_object(create_bgfacility4_3296(10272, 1128), 3);
    add_background_object(create_bgfacility6_3295(10304, 1128), 3);
    add_background_object(create_bgfacility4_3296(10272, 1384), 3);
    add_background_object(create_bgfacility6_3295(10304, 1384), 3);
    add_background_object(create_bgfacility5_3297(10272, 1320), 3);
    add_background_object(create_bgfacility7_3298(10304, 1320), 3);
    add_background_object(create_bgfacility18_3327(10208, 1384), 3);
    add_background_object(create_bgfacility18_3327(10144, 1448), 3);
    add_background_object(create_bgfacility4_3296(10272, 1512), 3);
    add_background_object(create_bgfacility6_3295(10304, 1512), 3);
    add_background_object(create_bgfacility5_3297(10272, 1448), 3);
    add_background_object(create_bgfacility7_3298(10304, 1448), 3);
    add_background_object(create_bgfacility13_3299(10272, 1576), 3);
    add_background_object(create_bgfacility14_3300(10304, 1576), 3);
    add_background_object(create_bgfacility13_3299(10208, 1576), 3);
    add_background_object(create_bgfacility14_3300(10240, 1576), 3);
    add_background_object(create_bgfacility5_3297(10208, 1512), 3);
    add_background_object(create_bgfacility7_3298(10240, 1512), 3);
    add_background_object(create_bgfacility2_3294(10208, 1448), 3);
    add_background_object(create_bgfacility3_3293(10240, 1448), 3);
    add_background_object(create_bgfacility13_3299(10080, 1128), 3);
    add_background_object(create_bgfacility14_3300(10112, 1128), 3);
    add_background_object(create_bgfacility4_3296(9888, 1704), 3);
    add_background_object(create_bgfacility6_3295(9920, 1704), 3);
    add_background_object(create_bgfacility5_3297(9888, 1640), 3);
    add_background_object(create_bgfacility7_3298(9920, 1640), 3);
    add_background_object(create_bgfacility3_3293(9856, 1640), 3);
    add_background_object(create_bgfacility1_3292(9728, 1640), 3);
    add_background_object(create_bgfacility2_3294(9696, 1640), 3);
    add_background_object(create_bgfacility5_3297(9888, 1768), 3);
    add_background_object(create_bgfacility7_3298(9920, 1768), 3);
    add_background_object(create_bgfacility16_3329(9952, 1704), 3);
    add_background_object(create_bgfacility13_3299(9440, 1768), 3);
    add_background_object(create_bgfacility14_3300(9472, 1768), 3);
    add_background_object(create_bgfacility13_3299(9504, 1768), 3);
    add_background_object(create_bgfacility14_3300(9536, 1768), 3);
    add_background_object(create_bgfacility13_3299(9568, 1768), 3);
    add_background_object(create_bgfacility14_3300(9600, 1768), 3);
    add_background_object(create_bgfacility13_3299(9632, 1768), 3);
    add_background_object(create_bgfacility14_3300(9664, 1768), 3);
    add_background_object(create_bgfacility2_3294(9440, 1832), 3);
    add_background_object(create_bgfacility1_3292(9472, 1832), 3);
    add_background_object(create_bgfacility1_3292(9600, 1832), 3);
    add_background_object(create_bgfacility1_3292(9728, 1832), 3);
    add_background_object(create_bgfacility1_3292(9856, 1832), 3);
    add_background_object(create_bgfacility1_3292(9984, 1832), 3);
    add_background_object(create_bgfacility1_3292(10112, 1832), 3);
    add_background_object(create_bgfacility4_3296(9440, 1896), 3);
    add_background_object(create_bgfacility5_3297(9440, 1960), 3);
    add_background_object(create_bgfacility4_3296(9440, 2024), 3);
    add_background_object(create_bgfacility5_3297(9440, 2088), 3);
    add_background_object(create_bgrocks1_3236(9472, 2024), 3);
    add_background_object(create_bgrocks1_3236(9728, 1896), 3);
    add_background_object(create_bgrocks1_3236(9728, 2024), 3);
    add_background_object(create_bgrocks1_3236(9984, 1896), 3);
    add_background_object(create_bgrocks1_3236(9984, 2024), 3);
    add_background_object(create_bgfacility6_3295(9856, 1704), 3);
    add_background_object(create_bgfacility4_3296(9696, 1704), 3);
    add_background_object(create_bgfacility14_3300(9856, 1768), 3);
    add_background_object(create_bgfacility13_3299(9696, 1768), 3);
    add_background_object(create_bgrocks13_3235(9728, 1704), 3);
    add_background_object(create_bgrocks13_3235(9792, 1704), 3);
    add_background_object(create_bgfacility3_3293(10176, 1512), 3);
    add_background_object(create_bgfacility14_3300(10176, 1576), 3);
    add_background_object(create_bgfacility3_3293(9856, 1512), 3);
    add_background_object(create_bgfacility14_3300(9856, 1576), 3);
    add_background_object(create_bgfacility13_3299(9888, 1576), 3);
    add_background_object(create_bgfacility2_3294(9888, 1512), 3);
    add_background_object(create_bgfacility3_3293(9920, 1512), 3);
    add_background_object(create_bgfacility14_3300(9920, 1576), 3);
    add_background_object(create_bgrocks1_3236(9152, 1640), 3);
    add_background_object(create_bgfacility5_3297(9760, 1096), 3);
    add_background_object(create_bgfacility4_3296(9760, 1160), 3);
    add_background_object(create_bgfacility6_3295(9792, 1160), 3);
    add_background_object(create_bgfacility7_3298(9792, 1096), 3);
    add_background_object(create_bgfacility13_3299(9760, 1224), 3);
    add_background_object(create_bgfacility14_3300(9792, 1224), 3);
    add_background_object(create_bgfacility2_3294(9760, 1032), 3);
    add_background_object(create_bgfacility3_3293(9792, 1032), 3);
    add_background_object(create_bgfacility2_3294(9888, 1064), 3);
    add_background_object(create_bgfacility3_3293(9920, 1064), 3);
    add_background_object(create_bgfacility2_3294(9952, 1064), 3);
    add_background_object(create_bgfacility3_3293(9984, 1064), 3);
    add_background_object(create_bgfacility2_3294(10016, 1064), 3);
    add_background_object(create_bgfacility3_3293(10048, 1064), 3);
    add_background_object(create_bgfacility2_3294(10080, 1064), 3);
    add_background_object(create_bgfacility3_3293(10112, 1064), 3);
    add_background_object(create_bgfacility2_3294(10144, 1000), 3);
    add_background_object(create_bgfacility3_3293(10176, 1000), 3);
    add_background_object(create_bgfacility2_3294(10208, 1000), 3);
    add_background_object(create_bgfacility3_3293(10240, 1000), 3);
    add_background_object(create_bgfacility2_3294(10272, 1000), 3);
    add_background_object(create_bgfacility3_3293(10304, 1000), 3);
    add_background_object(create_bgfacility1_3292(10240, 1832), 3);
    add_background_object(create_bgfacility1_3292(10368, 1832), 3);
    add_background_object(create_bgrocks1_3236(10240, 1896), 3);
    add_background_object(create_bgrocks1_3236(10240, 2024), 3);
    add_background_object(create_bgfacility17_3330(10400, 1704), 3);
    add_background_object(create_bgfacility3_3293(10496, 1832), 3);
    add_background_object(create_bgfacility6_3295(10496, 1896), 3);
    add_background_object(create_bgfacility7_3298(10496, 1960), 3);
    add_background_object(create_bgfacility6_3295(10496, 2024), 3);
    add_background_object(create_bgfacility7_3298(10496, 2088), 3);
    add_background_object(create_bgfacility5_3297(10528, 1896), 3);
    add_background_object(create_bgfacility4_3296(10528, 1832), 3);
    add_background_object(create_bgfacility5_3297(10528, 2024), 3);
    add_background_object(create_bgfacility4_3296(10528, 1960), 3);
    add_background_object(create_bgfacility5_3297(10528, 1768), 3);
    add_background_object(create_bgfacility4_3296(10528, 1704), 3);
    add_background_object(create_bgfacility2_3294(10528, 1640), 3);
    add_background_object(create_bgfacility13_3299(10336, 1576), 3);
    add_background_object(create_bgfacility14_3300(10368, 1576), 3);
    add_background_object(create_bgfacility2_3294(10336, 1512), 3);
    add_background_object(create_bgfacility3_3293(10368, 1512), 3);
    add_background_object(create_bgrocks1_3236(10560, 1704), 3);
    add_background_object(create_bgfacility1_3292(10560, 1640), 3);
    add_background_object(create_bgfacility1_3292(10688, 1640), 3);
    add_background_object(create_bgrocks1_3236(10560, 1832), 3);
    add_background_object(create_bgrocks1_3236(10560, 1960), 3);
    add_background_object(create_bgfacility13_3299(10592, 1576), 3);
    add_background_object(create_bgfacility4_3296(10592, 1512), 3);
    add_background_object(create_bgfacility5_3297(10592, 1448), 3);
    add_background_object(create_bgfacility4_3296(10592, 1384), 3);
    add_background_object(create_bgfacility2_3294(10720, 1256), 3);
    add_background_object(create_bgrocks1_3236(10624, 1448), 3);
    add_background_object(create_bgrocks1_3236(10624, 1320), 3);
    add_background_object(create_bgfacility1_3292(10624, 1320), 3);
    add_background_object(create_bgfacility1_3292(10752, 1256), 3);
    add_background_object(create_bgfacility1_3292(10048, 1512), 3);
    add_background_object(create_bgfacility12_3301(10048, 1576), 3);
    add_background_object(create_bgfacility6_3295(10880, 1512), 3);
    add_background_object(create_bgfacility7_3298(10880, 1448), 3);
    add_background_object(create_bgfacility6_3295(10880, 1384), 3);
    add_background_object(create_bgfacility3_3293(10880, 1256), 3);
    add_background_object(create_bgfacility7_3298(10880, 1320), 3);
    add_background_object(create_bgfacility14_3300(10880, 1576), 3);
    add_background_object(create_bgfacility13_3299(10912, 1768), 3);
    add_background_object(create_bgfacility4_3296(10912, 1704), 3);
    add_background_object(create_bgfacility5_3297(10912, 1640), 3);
    add_background_object(create_bgfacility4_3296(10912, 1576), 3);
    add_background_object(create_bgfacility5_3297(10912, 1512), 3);
    add_background_object(create_bgfacility2_3294(10912, 1448), 3);
    add_background_object(create_bgrocks1_3236(10944, 1640), 3);
    add_background_object(create_bgrocks1_3236(10944, 1512), 3);
    add_background_object(create_bgfacility1_3292(10944, 1448), 3);
    add_background_object(create_bgfacility1_3292(11072, 1448), 3);
    add_background_object(create_bgfacility6_3295(11200, 1704), 3);
    add_background_object(create_bgfacility7_3298(11200, 1640), 3);
    add_background_object(create_bgfacility6_3295(11200, 1576), 3);
    add_background_object(create_bgfacility3_3293(11200, 1448), 3);
    add_background_object(create_bgfacility7_3298(11200, 1512), 3);
    add_background_object(create_bgfacility14_3300(11200, 1768), 3);
    add_background_object(create_bgfacility13_3299(11296, 1704), 3);
    add_background_object(create_bgfacility4_3296(11296, 1640), 3);
    add_background_object(create_bgfacility5_3297(11296, 1576), 3);
    add_background_object(create_bgfacility4_3296(11296, 1512), 3);
    add_background_object(create_bgfacility5_3297(11296, 1448), 3);
    add_background_object(create_bgfacility2_3294(11296, 1384), 3);
    add_background_object(create_bgrocks1_3236(11328, 1576), 3);
    add_background_object(create_bgrocks1_3236(11328, 1448), 3);
    add_background_object(create_bgfacility1_3292(11328, 1384), 3);
    add_background_object(create_bgfacility1_3292(11456, 1384), 3);
    add_background_object(create_bgfacility6_3295(11584, 1640), 3);
    add_background_object(create_bgfacility7_3298(11584, 1576), 3);
    add_background_object(create_bgfacility6_3295(11584, 1512), 3);
    add_background_object(create_bgfacility3_3293(11584, 1384), 3);
    add_background_object(create_bgfacility7_3298(11584, 1448), 3);
    add_background_object(create_bgfacility14_3300(11584, 1704), 3);
    add_background_object(create_bgfacility13_3299(11680, 1768), 3);
    add_background_object(create_bgfacility4_3296(11680, 1704), 3);
    add_background_object(create_bgfacility5_3297(11680, 1640), 3);
    add_background_object(create_bgfacility4_3296(11680, 1576), 3);
    add_background_object(create_bgfacility5_3297(11680, 1512), 3);
    add_background_object(create_bgfacility2_3294(11680, 1448), 3);
    add_background_object(create_bgrocks1_3236(11712, 1640), 3);
    add_background_object(create_bgrocks1_3236(11712, 1512), 3);
    add_background_object(create_bgfacility1_3292(11712, 1448), 3);
    add_background_object(create_bgfacility1_3292(11840, 1448), 3);
    add_background_object(create_bgfacility6_3295(11968, 1704), 3);
    add_background_object(create_bgfacility7_3298(11968, 1640), 3);
    add_background_object(create_bgfacility6_3295(11968, 1576), 3);
    add_background_object(create_bgfacility3_3293(11968, 1448), 3);
    add_background_object(create_bgfacility7_3298(11968, 1512), 3);
    add_background_object(create_bgfacility14_3300(11968, 1768), 3);
    add_background_object(create_bgfacility13_3299(12064, 1704), 3);
    add_background_object(create_bgfacility4_3296(12064, 1640), 3);
    add_background_object(create_bgfacility5_3297(12064, 1576), 3);
    add_background_object(create_bgfacility4_3296(12064, 1512), 3);
    add_background_object(create_bgfacility5_3297(12064, 1448), 3);
    add_background_object(create_bgfacility2_3294(12064, 1384), 3);
    add_background_object(create_bgrocks1_3236(12096, 1576), 3);
    add_background_object(create_bgrocks1_3236(12096, 1448), 3);
    add_background_object(create_bgfacility1_3292(12096, 1384), 3);
    add_background_object(create_bgfacility1_3292(12224, 1384), 3);
    add_background_object(create_bgfacility6_3295(12352, 1640), 3);
    add_background_object(create_bgfacility7_3298(12352, 1576), 3);
    add_background_object(create_bgfacility6_3295(12352, 1512), 3);
    add_background_object(create_bgfacility3_3293(12352, 1384), 3);
    add_background_object(create_bgfacility7_3298(12352, 1448), 3);
    add_background_object(create_bgfacility14_3300(12352, 1704), 3);
    add_background_object(create_bgfacility13_3299(12384, 1640), 3);
    add_background_object(create_bgfacility4_3296(12384, 1576), 3);
    add_background_object(create_bgfacility5_3297(12384, 1512), 3);
    add_background_object(create_bgfacility4_3296(12384, 1448), 3);
    add_background_object(create_bgfacility5_3297(12384, 1384), 3);
    add_background_object(create_bgfacility2_3294(12384, 1320), 3);
    add_background_object(create_bgrocks1_3236(12416, 1512), 3);
    add_background_object(create_bgrocks1_3236(12416, 1384), 3);
    add_background_object(create_bgfacility1_3292(12416, 1320), 3);
    add_background_object(create_bgfacility1_3292(12544, 1320), 3);
    add_background_object(create_bgrocks1_3236(12672, 1512), 3);
    add_background_object(create_bgrocks1_3236(12672, 1384), 3);
    add_background_object(create_bgfacility1_3292(12672, 1320), 3);
    add_background_object(create_bgfacility1_3292(12800, 1320), 3);
    add_background_object(create_bgfacility6_3295(12928, 1576), 3);
    add_background_object(create_bgfacility7_3298(12928, 1512), 3);
    add_background_object(create_bgfacility6_3295(12928, 1448), 3);
    add_background_object(create_bgfacility3_3293(12928, 1320), 3);
    add_background_object(create_bgfacility7_3298(12928, 1384), 3);
    add_background_object(create_bgfacility14_3300(12928, 1640), 3);
    add_background_object(create_bgrocks13_3235(11232, 1464), 3);
    add_background_object(create_bgrocks13_3235(11232, 1528), 3);
    add_background_object(create_bgrocks13_3235(11232, 1592), 3);
    add_background_object(create_bgsnow12_3268(11232, 1448), 3);
    add_background_object(create_bgsnow8_3252(11296, 1448), 3);
    add_background_object(create_bgsnow9_3245(11216, 1448), 3);
    add_background_object(create_bgrocks13_3235(11232, 1656), 3);
    add_background_object(create_bgrocks13_3235(11616, 1464), 3);
    add_background_object(create_bgrocks13_3235(11616, 1528), 3);
    add_background_object(create_bgrocks13_3235(11616, 1592), 3);
    add_background_object(create_bgsnow12_3268(11616, 1448), 3);
    add_background_object(create_bgsnow8_3252(11680, 1448), 3);
    add_background_object(create_bgsnow9_3245(11600, 1448), 3);
    add_background_object(create_bgrocks13_3235(11616, 1656), 3);
    add_background_object(create_bgfacility13_3299(12272, 1064), 3);
    add_background_object(create_bgfacility4_3296(12272, 1000), 3);
    add_background_object(create_bgfacility5_3297(12272, 936), 3);
    add_background_object(create_bgfacility4_3296(12272, 872), 3);
    add_background_object(create_bgfacility5_3297(12272, 808), 3);
    add_background_object(create_bgrocks1_3236(12304, 936), 3);
    add_background_object(create_bgrocks1_3236(12304, 808), 3);
    add_background_object(create_bgrocks1_3236(12560, 936), 3);
    add_background_object(create_bgrocks1_3236(12560, 808), 3);
    add_background_object(create_bgfacility4_3296(12272, 744), 3);
    add_background_object(create_bgfacility5_3297(12272, 680), 3);
    add_background_object(create_bgfacility4_3296(12272, 616), 3);
    add_background_object(create_bgfacility5_3297(12272, 552), 3);
    add_background_object(create_bgrocks1_3236(12304, 680), 3);
    add_background_object(create_bgrocks1_3236(12304, 552), 3);
    add_background_object(create_bgrocks1_3236(12560, 680), 3);
    add_background_object(create_bgrocks1_3236(12560, 552), 3);
    add_background_object(create_bgfacility4_3296(12272, 488), 3);
    add_background_object(create_bgfacility5_3297(12272, 424), 3);
    add_background_object(create_bgfacility4_3296(12272, 360), 3);
    add_background_object(create_bgfacility5_3297(12272, 296), 3);
    add_background_object(create_bgrocks1_3236(12304, 424), 3);
    add_background_object(create_bgrocks1_3236(12304, 296), 3);
    add_background_object(create_bgrocks1_3236(12560, 424), 3);
    add_background_object(create_bgrocks1_3236(12560, 296), 3);
    add_background_object(create_bgfacility4_3296(12272, 232), 3);
    add_background_object(create_bgfacility5_3297(12272, 168), 3);
    add_background_object(create_bgfacility4_3296(12272, 104), 3);
    add_background_object(create_bgfacility5_3297(12272, 40), 3);
    add_background_object(create_bgrocks1_3236(12304, 168), 3);
    add_background_object(create_bgrocks1_3236(12304, 40), 3);
    add_background_object(create_bgrocks1_3236(12560, 168), 3);
    add_background_object(create_bgrocks1_3236(12560, 40), 3);
    add_background_object(create_bgfacility4_3296(12272, -24), 3);
    add_background_object(create_bgfacility5_3297(12272, -88), 3);
    add_background_object(create_bgrocks1_3236(12304, -88), 3);
    add_background_object(create_bgrocks1_3236(12560, -88), 3);
    add_background_object(create_bgfacility13_3299(8520, 384), 3);
    add_background_object(create_bgfacility12_3301(8552, 384), 3);
    add_background_object(create_bgfacility12_3301(8680, 384), 3);
    add_background_object(create_bgfacility14_3300(8808, 384), 3);
    add_background_object(create_bgfacility5_3297(8520, 256), 3);
    add_background_object(create_bgfacility4_3296(8520, 320), 3);
    add_background_object(create_bgfacility6_3295(8808, 320), 3);
    add_background_object(create_bgfacility7_3298(8808, 256), 3);
    add_background_object(create_bgrocks1_3236(8552, 256), 3);
    add_background_object(create_bgfacility5_3297(8520, 128), 3);
    add_background_object(create_bgfacility4_3296(8520, 192), 3);
    add_background_object(create_bgfacility6_3295(8808, 192), 3);
    add_background_object(create_bgfacility7_3298(8808, 128), 3);
    add_background_object(create_bgrocks1_3236(8552, 128), 3);
    add_background_object(create_bgfacility5_3297(8520, 0), 3);
    add_background_object(create_bgfacility4_3296(8520, 64), 3);
    add_background_object(create_bgfacility6_3295(8808, 64), 3);
    add_background_object(create_bgfacility7_3298(8808, 0), 3);
    add_background_object(create_bgrocks1_3236(8552, 0), 3);
    add_background_object(create_bgfacility13_3299(8840, 576), 3);
    add_background_object(create_bgfacility12_3301(8872, 576), 3);
    add_background_object(create_bgfacility12_3301(9000, 576), 3);
    add_background_object(create_bgfacility14_3300(9128, 576), 3);
    add_background_object(create_bgfacility5_3297(8840, 448), 3);
    add_background_object(create_bgfacility4_3296(8840, 512), 3);
    add_background_object(create_bgfacility6_3295(9128, 512), 3);
    add_background_object(create_bgfacility7_3298(9128, 448), 3);
    add_background_object(create_bgrocks1_3236(8872, 448), 3);
    add_background_object(create_bgfacility5_3297(8840, 320), 3);
    add_background_object(create_bgfacility4_3296(8840, 384), 3);
    add_background_object(create_bgfacility6_3295(9128, 384), 3);
    add_background_object(create_bgfacility7_3298(9128, 320), 3);
    add_background_object(create_bgrocks1_3236(8872, 320), 3);
    add_background_object(create_bgfacility5_3297(8840, 192), 3);
    add_background_object(create_bgfacility4_3296(8840, 256), 3);
    add_background_object(create_bgfacility6_3295(9128, 256), 3);
    add_background_object(create_bgfacility7_3298(9128, 192), 3);
    add_background_object(create_bgrocks1_3236(8872, 192), 3);
    add_background_object(create_bgfacility5_3297(8840, 64), 3);
    add_background_object(create_bgfacility4_3296(8840, 128), 3);
    add_background_object(create_bgfacility6_3295(9128, 128), 3);
    add_background_object(create_bgfacility7_3298(9128, 64), 3);
    add_background_object(create_bgrocks1_3236(8872, 64), 3);
    add_background_object(create_bgfacility5_3297(8840, -64), 3);
    add_background_object(create_bgfacility4_3296(8840, 0), 3);
    add_background_object(create_bgfacility6_3295(9128, 0), 3);
    add_background_object(create_bgfacility7_3298(9128, -64), 3);
    add_background_object(create_bgrocks1_3236(8872, -64), 3);
    add_background_object(create_bgfacility19_3332(10336, 680), 3);
    add_background_object(create_bgfacility20_3333(10528, 616), 3);
    add_background_object(create_bgfacility19_3332(10400, 616), 3);
    add_background_object(create_bgfacility20_3333(10592, 680), 3);
    add_background_object(create_bgfacility5_3297(10272, 744), 3);
    add_background_object(create_bgfacility7_3298(10304, 744), 3);
    add_background_object(create_bgfacility4_3296(10272, 616), 3);
    add_background_object(create_bgfacility6_3295(10304, 616), 3);
    add_background_object(create_bgfacility13_3299(10336, 680), 3);
    add_background_object(create_bgfacility14_3300(10368, 680), 3);
    add_background_object(create_bgfacility13_3299(10400, 616), 3);
    add_background_object(create_bgfacility14_3300(10432, 616), 3);
    add_background_object(create_bgfacility5_3297(10336, 616), 3);
    add_background_object(create_bgfacility7_3298(10368, 616), 3);
    add_background_object(create_bgfacility13_3299(10528, 616), 3);
    add_background_object(create_bgfacility14_3300(10560, 616), 3);
    add_background_object(create_bgfacility13_3299(10592, 680), 3);
    add_background_object(create_bgfacility14_3300(10624, 680), 3);
    add_background_object(create_bgfacility5_3297(10592, 616), 3);
    add_background_object(create_bgfacility7_3298(10624, 616), 3);
    add_background_object(create_bgfacility5_3297(10272, 680), 3);
    add_background_object(create_bgfacility7_3298(10304, 680), 3);
    add_background_object(create_bgfacility4_3296(10656, 744), 3);
    add_background_object(create_bgfacility6_3295(10688, 744), 3);
    add_background_object(create_bgfacility5_3297(10656, 680), 3);
    add_background_object(create_bgfacility7_3298(10688, 680), 3);
    add_background_object(create_bgfacility4_3296(10656, 616), 3);
    add_background_object(create_bgfacility6_3295(10688, 616), 3);
    add_background_object(create_bgfacility4_3296(10656, 872), 3);
    add_background_object(create_bgfacility6_3295(10688, 872), 3);
    add_background_object(create_bgfacility5_3297(10656, 808), 3);
    add_background_object(create_bgfacility7_3298(10688, 808), 3);
    add_background_object(create_bgfacility18_3327(10592, 872), 3);
    add_background_object(create_bgfacility18_3327(10528, 936), 3);
    add_background_object(create_bgfacility4_3296(10656, 1000), 3);
    add_background_object(create_bgfacility6_3295(10688, 1000), 3);
    add_background_object(create_bgfacility5_3297(10656, 936), 3);
    add_background_object(create_bgfacility7_3298(10688, 936), 3);
    add_background_object(create_bgfacility13_3299(10656, 1064), 3);
    add_background_object(create_bgfacility14_3300(10688, 1064), 3);
    add_background_object(create_bgfacility13_3299(10592, 1064), 3);
    add_background_object(create_bgfacility14_3300(10624, 1064), 3);
    add_background_object(create_bgfacility5_3297(10592, 1000), 3);
    add_background_object(create_bgfacility7_3298(10624, 1000), 3);
    add_background_object(create_bgfacility2_3294(10592, 936), 3);
    add_background_object(create_bgfacility3_3293(10624, 936), 3);
    add_background_object(create_bgfacility13_3299(10464, 616), 3);
    add_background_object(create_bgfacility14_3300(10496, 616), 3);
    add_background_object(create_bgfacility3_3293(10560, 1000), 3);
    add_background_object(create_bgfacility14_3300(10560, 1064), 3);
    add_background_object(create_bgfacility2_3294(10272, 552), 3);
    add_background_object(create_bgfacility3_3293(10304, 552), 3);
    add_background_object(create_bgfacility2_3294(10336, 552), 3);
    add_background_object(create_bgfacility3_3293(10368, 552), 3);
    add_background_object(create_bgfacility2_3294(10400, 552), 3);
    add_background_object(create_bgfacility3_3293(10432, 552), 3);
    add_background_object(create_bgfacility2_3294(10464, 552), 3);
    add_background_object(create_bgfacility3_3293(10496, 552), 3);
    add_background_object(create_bgfacility2_3294(10528, 552), 3);
    add_background_object(create_bgfacility3_3293(10560, 552), 3);
    add_background_object(create_bgfacility2_3294(10592, 552), 3);
    add_background_object(create_bgfacility3_3293(10624, 552), 3);
    add_background_object(create_bgfacility2_3294(10656, 552), 3);
    add_background_object(create_bgfacility3_3293(10688, 552), 3);
    add_background_object(create_bgfacility1_3292(10432, 1000), 3);
    add_background_object(create_bgfacility12_3301(10432, 1064), 3);
    add_background_object(create_bgfacility5_3297(10272, 1064), 3);
    add_background_object(create_bgfacility7_3298(10304, 1064), 3);
    add_background_object(create_bgfacility4_3296(10208, 1064), 3);
    add_background_object(create_bgfacility6_3295(10240, 1064), 3);
    add_background_object(create_bgfacility4_3296(10144, 1064), 3);
    add_background_object(create_bgfacility6_3295(10176, 1064), 3);
    add_background_object(create_bgfacility3_3293(10816, 1640), 3);
    add_background_object(create_bgfacility7_3298(10816, 1768), 3);
    add_background_object(create_bgfacility6_3295(10816, 1704), 3);
    add_background_object(create_bgfacility7_3298(10816, 1896), 3);
    add_background_object(create_bgfacility6_3295(10816, 1832), 3);
    add_background_object(create_bgfacility7_3298(10816, 2024), 3);
    add_background_object(create_bgfacility6_3295(10816, 1960), 3);
    add_background_object(create_bgfacility2_3294(10592, 1320), 3);
    add_background_object(create_sbrotorbladetunnel_2192(12000, 1528), 3);
    add_background_object(create_bgfacility3_3293(12032, 1448), 3);
    add_background_object(create_bgfacility2_3294(12000, 1448), 3);
    add_background_object(create_sbrotorbladetunnel_2192(12000, 1616), 3);
    add_background_object(create_bgfacility3_3293(576, 1184), 3);
    add_background_object(create_bgfacility2_3294(544, 1184), 3);
    add_background_object(create_bgfacility3_3293(512, 1184), 3);
    add_background_object(create_bgfacility2_3294(352, 1184), 3);
    add_background_object(create_bgfacility1_3292(384, 1184), 3);
    add_background_object(create_bgfacility3_3293(320, 1184), 3);
    add_background_object(create_bgfacility2_3294(160, 1184), 3);
    add_background_object(create_bgfacility1_3292(192, 1184), 3);
    add_background_object(create_bgfacility3_3293(128, 1184), 3);
    add_background_object(create_bgfacility2_3294(-32, 1184), 3);
    add_background_object(create_bgfacility1_3292(0, 1184), 3);
    add_background_object(create_bgfacility14_3300(4160, 2336), 3);
    add_background_object(create_bgfacility13_3299(3872, 2336), 3);
    add_background_object(create_bgfacility12_3301(3904, 2336), 3);
    add_background_object(create_bgfacility12_3301(4032, 2336), 3);
    add_background_object(create_bgfacility13_3299(4192, 2112), 3);
    add_background_object(create_bgfacility12_3301(4224, 2112), 3);
    add_background_object(create_bgfacility12_3301(4352, 2112), 3);
    add_background_object(create_bgfacility12_3301(4480, 2112), 3);
    add_background_object(create_bgfacility12_3301(4608, 2112), 3);
    add_background_object(create_bgfacility12_3301(4736, 2112), 3);
    add_background_object(create_bgfacility12_3301(4864, 2112), 3);
    add_background_object(create_bgfacility12_3301(4992, 2112), 3);
    add_background_object(create_bgfacility12_3301(5120, 2112), 3);
    add_background_object(create_bgfacility12_3301(5184, 2112), 3);
    add_background_object(create_bgfacility12_3301(5312, 2112), 3);
    add_background_object(create_bgfacility12_3301(5568, 2112), 3);
    add_background_object(create_bgfacility12_3301(5760, 2176), 3);
    add_background_object(create_bgfacility14_3300(5696, 2112), 3);
    add_background_object(create_bgfacility13_3299(5536, 2112), 3);
    add_background_object(create_bgfacility14_3300(5440, 2112), 3);
    add_background_object(create_bgfacility13_3299(5728, 2176), 3);
    add_background_object(create_bgfacility12_3301(5888, 2176), 3);
    add_background_object(create_bgfacility14_3300(6016, 2176), 3);
    add_background_object(create_bgfacility14_3300(6144, 2176), 3);
    add_background_object(create_bgfacility13_3299(6112, 2176), 3);
    add_background_object(create_bgfacility14_3300(6208, 2176), 3);
    add_background_object(create_bgfacility13_3299(6176, 2176), 3);
    add_background_object(create_bgfacility3_3293(6080, 2152), 3);
    add_background_object(create_bgfacility2_3294(6048, 2152), 3);
    add_background_object(create_bgfacility14_3300(6080, 2216), 3);
    add_background_object(create_bgfacility13_3299(6048, 2216), 3);
    add_background_object(create_bgfacility3_3293(5504, 2112), 3);
    add_background_object(create_bgfacility2_3294(5472, 2112), 3);
    add_background_object(create_bgfacility14_3300(5504, 2176), 3);
    add_background_object(create_bgfacility13_3299(5472, 2176), 3);
    add_background_object(create_bgrocks13_3235(1184, 2224), 3);
    add_background_object(create_bgrocks13_3235(1184, 2288), 3);
    add_background_object(create_bgrocks13_3235(1184, 2352), 3);
    add_background_object(create_bgrocks13_3235(2464, 2224), 3);
    add_background_object(create_bgrocks13_3235(2464, 2288), 3);
    add_background_object(create_bgrocks13_3235(2464, 2352), 3);
    add_background_object(create_bgfacility4_3296(6240, 2304), 3);
    add_background_object(create_bgfacility5_3297(6240, 2368), 3);
    add_background_object(create_bgfacility6_3295(6528, 2304), 3);
    add_background_object(create_bgfacility7_3298(6528, 2368), 3);
    add_background_object(create_bgrocks1_3236(6272, 2304), 3);
    add_background_object(create_bgfacility4_3296(6624, 2304), 3);
    add_background_object(create_bgfacility5_3297(6624, 2368), 3);
    add_background_object(create_bgfacility6_3295(6912, 2304), 3);
    add_background_object(create_bgfacility7_3298(6912, 2368), 3);
    add_background_object(create_bgrocks1_3236(6656, 2304), 3);
    add_background_object(create_bgrocks13_3235(6944, 2256), 3);
    add_background_object(create_bgrocks13_3235(6944, 2320), 3);
    add_background_object(create_bgrocks13_3235(6944, 2384), 3);
    add_background_object(create_bgfacility3_3293(6592, 2280), 3);
    add_background_object(create_bgfacility2_3294(6560, 2280), 3);
    add_background_object(create_bgfacility14_3300(6592, 2344), 3);
    add_background_object(create_bgfacility13_3299(6560, 2344), 3);
    add_background_object(create_bgfacility14_3300(10816, 2088), 3);
    add_background_object(create_bgfacility13_3299(10528, 2088), 3);
    add_background_object(create_bgfacility14_3300(10496, 2152), 3);
    add_background_object(create_bgfacility13_3299(9440, 2152), 3);
    add_background_object(create_bgfacility3_3293(10880, 1640), 3);
    add_background_object(create_bgfacility6_3295(10880, 1704), 3);
    add_background_object(create_bgfacility14_3300(10880, 1768), 3);
    add_background_object(create_bgfacility4_3296(10848, 1704), 3);
    add_background_object(create_bgfacility2_3294(10848, 1640), 3);
    add_background_object(create_bgfacility13_3299(10848, 1768), 3);
    add_background_object(create_bgfacility3_3293(12032, 1704), 3);
    add_background_object(create_bgfacility14_3300(12032, 1768), 3);
    add_background_object(create_bgfacility2_3294(12000, 1704), 3);
    add_background_object(create_bgfacility13_3299(12000, 1768), 3);
    add_background_object(create_bgfacility3_3293(11648, 1704), 3);
    add_background_object(create_bgfacility14_3300(11648, 1768), 3);
    add_background_object(create_bgfacility2_3294(11616, 1704), 3);
    add_background_object(create_bgfacility13_3299(11616, 1768), 3);
    add_background_object(create_bgfacility3_3293(11264, 1704), 3);
    add_background_object(create_bgfacility14_3300(11264, 1768), 3);
    add_background_object(create_bgfacility2_3294(11232, 1704), 3);
    add_background_object(create_bgfacility13_3299(11232, 1768), 3);
    add_background_object(create_bgfacility13_3299(9120, 1256), 3);
    add_background_object(create_bgfacility2_3294(9120, 1448), 3);
    add_background_object(create_bgfacility12_3301(9280, 1256), 3);
    add_background_object(create_bgfacility12_3301(9152, 1256), 3);
    add_background_object(create_bgfacility14_3300(9408, 1256), 3);
    add_background_object(create_bgfacility1_3292(9152, 1448), 3);
    add_background_object(create_bgfacility1_3292(9280, 1448), 3);
    add_background_object(create_bgfacility3_3293(9408, 1448), 3);
    add_background_object(create_bgfacility2_3294(9248, 1320), 3);
    add_background_object(create_bgfacility1_3292(9280, 1320), 3);
    add_background_object(create_bgfacility3_3293(9408, 1320), 3);
    add_background_object(create_bgfacility14_3300(9408, 1384), 3);
    add_background_object(create_bgfacility13_3299(9248, 1384), 3);
    add_background_object(create_bgfacility12_3301(9280, 1384), 3);
    add_object(create_objectdigspot_755(2480, 1856), 3);
    add_object(create_objectdigspot_755(1200, 1856), 3);
    add_object(create_gimmickmagnetlauncherlight_3334(4768, 1352), 3);
    add_object(create_playerstartingpoint_375(157, 1805), 3);
    add_object(create_effectwarning_1529(-172, 1384), 3);
    add_object(create_enemymeteorroller_2437(727, 2356), 3);
    add_object(create_enemymeteorrollerflame_2436(720, 2352), 3);
    add_object(create_enemyghettoshell_1986(4239, 1176), 3);
    add_object(create_enemyrotorbladespikes_2218(6079, 1760), 3);
    add_object(create_enemyrotorblade_2219(6080, 1760), 3);
    add_object(create_enemyspawntube_2209(6080, 1772), 3);
    add_object(create_enemylimiter_367(5733, 1706), 3);
    add_object(create_enemylimiter_367(6197, 1706), 3);
    add_object(create_effectsgroundspark_2040(-383, 1094), 3);
    add_object(create_enemybullfrag_2433(7103, 1728), 3);
    add_object(create_enemybullfragmask_2435(7108, 1720), 3);
    add_object(create_brevonmechbackwing_2554(1574, -54), 3);
    add_object(create_brevonmechbackwing_2554(1614, -54), 3);
    add_object(create_brevonmechbackwing_2554(1654, -54), 3);
    add_object(create_brevonmechbackwing_2554(1694, -54), 3);
    add_object(create_brevonmechfrontleg_2555(1058, -106), 3);
    add_object(create_brevonmechabdomen_2556(-312, 1756), 3);
    add_object(create_brevonmechfrontleg2_2557(1062, -132), 3);
    add_object(create_brevonmechfrontknee_2558(986, -142), 3);
    add_object(create_brevonmechtorso_2559(-234, 1763), 3);
    add_object(create_brevonmechhead_2560(-218, 1783), 3);
    add_object(create_brevonmechfrontwing_2562(1366, -54), 3);
    add_object(create_brevonmechfrontwing_2562(1406, -54), 3);
    add_object(create_brevonmechfrontwing_2562(1446, -54), 3);
    add_object(create_brevonmechfrontwing_2562(1486, -54), 3);
    add_object(create_brevonmechfrontfoot_2561(960, -102), 3);
    add_object(create_brevonmechfrontshoulder_2563(-340, 1780), 3);
    add_object(create_brevonmechfrontarm_2564(1150, -100), 3);
    add_object(create_brevonmechfrontclaw_2565(1084, -94), 3);
    add_object(create_brevonmechaxle_2566(1194, -72), 3);
    add_object(create_brevonmechanimations_2567(792, -56), 3);
    add_object(create_effectbrevonmechwarning2_2581(1212, 1856), 3);
    add_object(create_yellowspringup_451(544, 1888), 3);
    add_object(create_yellowspringup_451(576, 1888), 3);
    add_object(create_yellowspringup_451(3104, 1888), 3);
    add_object(create_yellowspringup_451(3136, 1888), 3);
    add_object(create_brevonmechweakspot_2578(-217, 1783), 3);
    add_object(create_enemydrillsat_3302(6976, 1816), 3);
    add_object(create_bosshatchdoor_3335(512, 2144), 3);
    add_object(create_bosshatchdoor_3335(3168, 2144), 3);
    add_object(create_yellowspringup_451(1824, 1888), 3);
    add_object(create_yellowspringup_451(1856, 1888), 3);
    add_object(create_enemyspawntube_2209(3776, 1868), 3);
    add_object(create_enemyspawntube_2209(3840, 1868), 3);
    add_object(create_bgplatform1_3336(3759, 1519), 3);
    add_object(create_bgplatform1_3336(3823, 1519), 3);
    add_object(create_levelcrankferris_3337(4032, 1296), 3);
    add_object(create_levelcrankferris_3337(4032, 1296), 3);
    add_object(create_levelcrankferris_3337(4032, 1296), 3);
    add_object(create_levelcrankferris_3337(4032, 1296), 3);
    add_object(create_enemyghettoshell_1986(4527, 1112), 3);
    add_object(create_levelcrankferris_3337(4256, 1648), 3);
    add_object(create_levelcrankferris_3337(4256, 1648), 3);
    add_object(create_levelcrankferris_3337(4256, 1648), 3);
    add_object(create_levelcrankferris_3337(4256, 1648), 3);
    add_object(create_enemyturretus_956(4391, 1104), 3);
    add_object(create_enemylimiter_367(613, 1874), 3);
    add_object(create_enemylimiter_367(1845, 1874), 3);
    add_object(create_enemylimiter_367(1893, 1874), 3);
    add_object(create_enemylimiter_367(3125, 1874), 3);
    add_object(create_gimmickantigravspawner_3338(3776, 1832), 3);
    add_object(create_gimmickantigravspawner_3338(3840, 1832), 3);
    add_object(create_levelcrankferriscollisionstopper_3339(4136, 1328), 3);
    add_object(create_gimmickantigravspawner_3338(5504, 1864), 3);
    add_object(create_bgplatform1_3336(4623, 1519), 3);
    add_object(create_bgplatform1_3336(4751, 1519), 3);
    add_object(create_bgplatform1_3336(4687, 1519), 3);
    add_object(create_bgplatform1_3336(5167, 1711), 3);
    add_object(create_bgplatform1_3336(5103, 1711), 3);
    add_object(create_bgplatform1_3336(5231, 1711), 3);
    add_object(create_bgplatform1_3336(5295, 1711), 3);
    add_object(create_bgplatform1_3336(5039, 1711), 3);
    add_object(create_objectcrystal_296(4261, 1474), 3);
    add_object(create_objectcrystal_296(4389, 1610), 3);
    add_object(create_objectcrystal_296(4381, 1570), 3);
    add_object(create_objectcrystal_296(4301, 1482), 3);
    add_object(create_objectcrystal_296(4333, 1506), 3);
    add_object(create_objectcrystal_296(4365, 1538), 3);
    add_object(create_objectpetal_319(3777, 1457), 3);
    add_object(create_objectpetal_319(3841, 1457), 3);
    add_object(create_objectpetal_319(3825, 1425), 3);
    add_object(create_objectpetal_319(3793, 1425), 3);
    add_object(create_objectpetal_319(3809, 1393), 3);
    add_object(create_bgplatform1_3336(5407, 1215), 3);
    add_object(create_bgplatform1_3336(5471, 1215), 3);
    add_object(create_bgplatform1_3336(5535, 1215), 3);
    add_object(create_yellowspringup_451(5392, 1184), 3);
    add_object(create_enemyrotorbladespikes_2218(5039, 1224), 3);
    add_object(create_enemyrotorblade_2219(5040, 1224), 3);
    add_object(create_enemyspawntube_2209(5040, 1236), 3);
    add_object(create_enemylimiter_367(4821, 1170), 3);
    add_object(create_enemylimiter_367(5285, 1170), 3);
    add_object(create_enemyturretus_956(5631, 1576), 3);
    add_object(create_enemyturretus_956(5551, 1176), 3);
    add_object(create_enemysuperturretus_1843(5227, 1560), 3);
    add_object(create_levelcrankferris_3337(6432, 1680), 3);
    add_object(create_levelcrankferris_3337(6432, 1680), 3);
    add_object(create_levelcrankferris_3337(6432, 1680), 3);
    add_object(create_levelcrankferris_3337(6432, 1680), 3);
    add_object(create_bgplatform1_3336(6727, 1591), 3);
    add_object(create_bgplatform1_3336(6663, 1591), 3);
    add_object(create_bgplatform1_3336(6599, 1591), 3);
    add_object(create_monitorfireshield_345(5168, 1664), 3);
    add_object(create_objectcrystal_296(5133, 1834), 3);
    add_object(create_objectcrystal_296(5101, 1834), 3);
    add_object(create_objectcrystal_296(5069, 1834), 3);
    add_object(create_objectcrystal_296(5037, 1834), 3);
    add_object(create_objectcrystal_296(5333, 1834), 3);
    add_object(create_objectcrystal_296(5301, 1834), 3);
    add_object(create_objectcrystal_296(5269, 1834), 3);
    add_object(create_objectcrystal_296(5237, 1834), 3);
    add_object(create_gimmickmagnetlauncher_3340(4768, 1352), 3);
    add_object(create_gimmickmagnetlauncherleft_3341(4752, 1376), 3);
    add_object(create_gimmickmagnetlauncherright_3342(5152, 1376), 3);
    add_object(create_objectcrystal_296(4829, 1402), 3);
    add_object(create_objectcrystal_296(4877, 1402), 3);
    add_object(create_objectcrystal_296(4925, 1402), 3);
    add_object(create_objectcrystal_296(4973, 1402), 3);
    add_object(create_objectcrystal_296(5021, 1402), 3);
    add_object(create_objectcrystal_296(5069, 1402), 3);
    add_object(create_gimmickmagnetlauncher_3340(5296, 976), 3);
    add_object(create_gimmickmagnetlauncherleft_3341(5280, 1000), 3);
    add_object(create_gimmickmagnetlauncherright_3342(5888, 1000), 3);
    add_object(create_objectcrystal_296(5485, 1026), 3);
    add_object(create_objectcrystal_296(5581, 1026), 3);
    add_object(create_objectcrystal_296(5677, 1026), 3);
    add_object(create_enemyturretus_956(6671, 1552), 3);
    add_object(create_gimmickmagnetlauncherlight_3334(5296, 976), 3);
    add_object(create_bgplatform1_3336(6575, 1391), 3);
    add_object(create_bgplatform1_3336(6511, 1391), 3);
    add_object(create_bgplatform1_3336(6447, 1391), 3);
    add_object(create_gimmickmagnetlauncher_3340(6744, 1224), 3);
    add_object(create_gimmickmagnetlauncherleft_3341(6576, 1248), 3);
    add_object(create_gimmickmagnetlauncherright_3342(7296, 1248), 3);
    add_object(create_gimmickmagnetlauncherlight_3334(6744, 1224), 3);
    add_object(create_enemyrotorbladespikes_2218(6591, 1888), 3);
    add_object(create_enemyrotorblade_2219(6592, 1888), 3);
    add_object(create_enemyspawntube_2209(6592, 1900), 3);
    add_object(create_enemylimiter_367(6245, 1834), 3);
    add_object(create_enemylimiter_367(7029, 1834), 3);
    add_object(create_enemysuperturretus_1843(5635, 1168), 3);
    add_object(create_enemyturretus_956(4703, 1480), 3);
    add_object(create_enemyghettoshell_1986(4583, 1648), 3);
    add_object(create_brevonmechcharge_2580(568, -80), 3);
    add_object(create_enemymeteorroller_2437(839, 2356), 3);
    add_object(create_enemymeteorrollerflame_2436(832, 2352), 3);
    add_object(create_enemymeteorroller_2437(967, 2356), 3);
    add_object(create_enemymeteorrollerflame_2436(960, 2352), 3);
    add_object(create_enemymeteorroller_2437(1063, 2356), 3);
    add_object(create_enemymeteorrollerflame_2436(1056, 2352), 3);
    add_object(create_enemymeteorroller_2437(1383, 2356), 3);
    add_object(create_enemymeteorrollerflame_2436(1376, 2352), 3);
    add_object(create_enemymeteorroller_2437(1495, 2356), 3);
    add_object(create_enemymeteorrollerflame_2436(1488, 2352), 3);
    add_object(create_enemymeteorroller_2437(1623, 2356), 3);
    add_object(create_enemymeteorrollerflame_2436(1616, 2352), 3);
    add_object(create_enemymeteorroller_2437(1719, 2356), 3);
    add_object(create_enemymeteorrollerflame_2436(1712, 2352), 3);
    add_object(create_enemymeteorroller_2437(2015, 2348), 3);
    add_object(create_enemymeteorrollerflame_2436(2008, 2344), 3);
    add_object(create_enemymeteorroller_2437(2127, 2348), 3);
    add_object(create_enemymeteorrollerflame_2436(2120, 2344), 3);
    add_object(create_enemymeteorroller_2437(2255, 2348), 3);
    add_object(create_enemymeteorrollerflame_2436(2248, 2344), 3);
    add_object(create_enemymeteorroller_2437(2351, 2348), 3);
    add_object(create_enemymeteorrollerflame_2436(2344, 2344), 3);
    add_object(create_enemymeteorroller_2437(2647, 2356), 3);
    add_object(create_enemymeteorrollerflame_2436(2640, 2352), 3);
    add_object(create_enemymeteorroller_2437(2759, 2356), 3);
    add_object(create_enemymeteorrollerflame_2436(2752, 2352), 3);
    add_object(create_enemymeteorroller_2437(2887, 2356), 3);
    add_object(create_enemymeteorrollerflame_2436(2880, 2352), 3);
    add_object(create_enemymeteorroller_2437(2983, 2356), 3);
    add_object(create_enemymeteorrollerflame_2436(2976, 2352), 3);
    add_object(create_bgplatform1_3336(7215, 1431), 3);
    add_object(create_bgplatform1_3336(7151, 1431), 3);
    add_object(create_bgplatform1_3336(7087, 1431), 3);
    add_object(create_bgplatform1_3336(6919, 1431), 3);
    add_object(create_bgplatform1_3336(6855, 1431), 3);
    add_object(create_bgplatform1_3336(6639, 1391), 3);
    add_object(create_gimmickantigravspawner_3338(6464, 1368), 3);
    add_object(create_gimmickantigravspawner_3338(6528, 1368), 3);
    add_object(create_enemypelletizer_2319(5888, 1611), 3);
    add_object(create_enemypelletizer_2319(6168, 1035), 3);
    add_object(create_gimmickantigravspawner_3338(6744, 1568), 3);
    add_object(create_enemypelletizer_2319(4872, 1043), 3);
    add_object(create_objectcrystal_296(6725, 1426), 3);
    add_object(create_objectcrystal_296(6757, 1426), 3);
    add_object(create_objectcrystal_296(6725, 1386), 3);
    add_object(create_objectcrystal_296(6757, 1386), 3);
    add_object(create_bgplatform1_3336(7279, 1431), 3);
    add_object(create_bgplatform1_3336(7343, 1431), 3);
    add_object(create_bgplatform1_3336(7407, 1431), 3);
    add_object(create_bgplatform1_3336(7471, 1431), 3);
    add_object(create_bgplatform1_3336(7535, 1431), 3);
    add_object(create_hazardspinmine_3343(7480, 1800), 3);
    add_object(create_hazardspinmine_3343(7528, 1800), 3);
    add_object(create_hazardspinmine_3343(7576, 1800), 3);
    add_object(create_hazardspinmine_3343(7624, 1800), 3);
    add_object(create_hazardspinmine_3343(7672, 1800), 3);
    add_object(create_hazardspinmine_3343(7720, 1800), 3);
    add_object(create_hazardspinmine_3343(7768, 1800), 3);
    add_object(create_hazardspinmine_3343(7816, 1800), 3);
    add_object(create_bgplatform1_3336(7343, 1911), 3);
    add_object(create_bgplatform1_3336(7407, 1911), 3);
    add_object(create_gimmickantigravspawner_3338(7360, 2224), 3);
    add_object(create_gimmickantigravspawner_3338(7424, 2224), 3);
    add_object(create_enemyspawntube_2209(5504, 1916), 3);
    add_object(create_enemyspawntube_2209(7360, 2276), 3);
    add_object(create_enemyspawntube_2209(7424, 2276), 3);
    add_object(create_hazardspikesup_1784(8288, 1928), 3);
    add_object(create_hazardspikesup_1784(8320, 1928), 3);
    add_object(create_hazardspikesup_1784(8352, 1928), 3);
    add_object(create_hazardspikesup_1784(8384, 1928), 3);
    add_object(create_hazardspikesup_1784(8416, 1928), 3);
    add_object(create_gimmickmagnetlauncher_3340(8256, 1736), 3);
    add_object(create_gimmickmagnetlauncherleft_3341(8048, 1760), 3);
    add_object(create_gimmickmagnetlauncherright_3342(8576, 1760), 3);
    add_object(create_gimmickmagnetlauncherlight_3334(8256, 1736), 3);
    add_object(create_bgplatform1_3336(8687, 1879), 3);
    add_object(create_bgplatform1_3336(8751, 1879), 3);
    add_object(create_bgplatform1_3336(8815, 1879), 3);
    add_object(create_bgplatform1_3336(8559, 2007), 3);
    add_object(create_gimmickantigravspawner_3338(8576, 1984), 3);
    add_object(create_gimmickmagnetlauncher_3340(8064, 1224), 3);
    add_object(create_gimmickmagnetlauncherleft_3341(8048, 1248), 3);
    add_object(create_gimmickmagnetlauncherright_3342(8576, 1248), 3);
    add_object(create_gimmickmagnetlauncherlight_3334(8064, 1224), 3);
    add_object(create_gimmickantigravspawner_3338(8064, 1504), 3);
    add_object(create_levelcrankferris_3337(8896, 1656), 3);
    add_object(create_levelcrankferris_3337(8896, 1656), 3);
    add_object(create_levelcrankferris_3337(8896, 1656), 3);
    add_object(create_levelcrankferris_3337(8896, 1656), 3);
    add_object(create_enemybullfrag_2433(9055, 1896), 3);
    add_object(create_enemybullfragmask_2435(9060, 1888), 3);
    add_object(create_minibossrailing_941(9072, 1320), 3);
    add_object(create_minibossrailing_941(9072, 1368), 3);
    add_object(create_minibossbarrier_942(9056, 1368), 3);
    add_object(create_minibossbarrier_942(9056, 1320), 3);
    add_object(create_monitor1up_427(9216, 1416), 3);
    add_object(create_bgplatform1_3336(9007, 1431), 3);
    add_object(create_bgplatform1_3336(8943, 1431), 3);
    add_object(create_bgplatform1_3336(8879, 1431), 3);
    add_object(create_bgplatform1_3336(8815, 1431), 3);
    add_object(create_monitorcrate_426(8736, 1832), 3);
    add_object(create_minibossrailing_941(7824, 1160), 3);
    add_object(create_minibossrailing_941(7824, 1208), 3);
    add_object(create_minibossbarrier_942(7808, 1208), 3);
    add_object(create_minibossbarrier_942(7808, 1160), 3);
    add_object(create_gimmickantigravspawner_3338(7904, 1248), 3);
    add_object(create_laddertop_374(7756, 1279), 3);
    add_object(create_enemysaucerleg4_2832(7472, 1552), 3);
    add_object(create_enemysaucerleg1_2833(7440, 1552), 3);
    add_object(create_enemysaucer_2834(7440, 1552), 3);
    add_object(create_enemysaucerleg2_2835(7408, 1552), 3);
    add_object(create_enemysaucerleg3_2836(7440, 1552), 3);
    add_object(create_enemysaucerlimiter_2837(7304, 1552), 3);
    add_object(create_enemysaucerlimiter_2837(7680, 1552), 3);
    add_object(create_cameratriggerboss_441(8544, 1288), 3);
    add_object(create_bgplatform1_3336(7855, 1015), 3);
    add_object(create_bgplatform1_3336(7919, 1015), 3);
    add_object(create_bosssparky_3344(8288, 1360), 3);
    add_object(create_bosssparkyleftarm_3345(8288, 1360), 3);
    add_object(create_bosssparkyrightarm_3346(8288, 1360), 3);
    add_object(create_monitorcrate_426(8768, 1832), 3);
    add_object(create_monitorcrate_426(8800, 1832), 3);
    add_object(create_monitorcrate_426(8960, 1384), 3);
    add_object(create_minibossrailing_941(8656, 1464), 3);
    add_object(create_minibossrailing_941(8560, 1464), 3);
    add_object(create_minibossbarrier_942(8544, 1464), 3);
    add_object(create_minibossbarrier_942(8560, 1464), 3);
    add_object(create_minibossbarrier_942(8640, 1464), 3);
    add_object(create_minibossbarrier_942(8656, 1464), 3);
    add_object(create_minibossrailing_941(8656, 1416), 3);
    add_object(create_minibossrailing_941(8624, 1416), 3);
    add_object(create_minibossrailing_941(8592, 1416), 3);
    add_object(create_minibossrailing_941(8560, 1416), 3);
    add_object(create_minibossbarrier_942(8544, 1416), 3);
    add_object(create_minibossbarrier_942(8560, 1416), 3);
    add_object(create_minibossbarrier_942(8576, 1416), 3);
    add_object(create_minibossbarrier_942(8592, 1416), 3);
    add_object(create_minibossbarrier_942(8608, 1416), 3);
    add_object(create_minibossbarrier_942(8624, 1416), 3);
    add_object(create_minibossbarrier_942(8640, 1416), 3);
    add_object(create_minibossbarrier_942(8656, 1416), 3);
    add_object(create_enemysuperturretus_1843(6451, 1264), 3);
    add_object(create_enemyghettoshell_1986(7231, 1400), 3);
    add_object(create_laddertop_374(7244, 1599), 3);
    add_object(create_objectcrystal_296(7901, 1490), 3);
    add_object(create_objectcrystal_296(7885, 1458), 3);
    add_object(create_objectcrystal_296(7917, 1458), 3);
    add_object(create_objectcrystal_296(7901, 1426), 3);
    add_object(create_objectcrystal_296(6277, 1194), 3);
    add_object(create_objectcrystal_296(6301, 1218), 3);
    add_object(create_objectcrystal_296(6325, 1242), 3);
    add_object(create_objectcrystal_296(6349, 1266), 3);
    add_object(create_objectcrystal_296(6373, 1290), 3);
    add_object(create_enemydrillsat_3302(8128, 960), 3);
    add_object(create_enemydrillsat_3302(8256, 960), 3);
    add_object(create_enemydrillsat_3302(8384, 960), 3);
    add_object(create_objectexplosiveblock_2730(8480, 936), 3);
    add_object(create_objectexplosiveblock_2730(8544, 936), 3);
    add_object(create_objectexplosiveblock_2730(8480, 872), 3);
    add_object(create_objectexplosiveblock_2730(8544, 872), 3);
    add_object(create_objectexplosiveblock_2730(8480, 808), 3);
    add_object(create_objectexplosiveblock_2730(8544, 808), 3);
    add_object(create_bgplatform1_3336(8431, 631), 3);
    add_object(create_bgplatform1_3336(8367, 631), 3);
    add_object(create_bgloop1_3347(9888, 1448), 3);
    add_object(create_bgloop1_3347(9888, 1384), 3);
    add_object(create_bgloop1_3347(9888, 1320), 3);
    add_object(create_bgloop2_3348(9920, 1512), 3);
    add_object(create_bgloop3_3349(9920, 1576), 3);
    add_object(create_layerchangeto0_422(9840, 1368), 3);
    add_object(create_layerchangeswitch_421(10104, 1200), 3);
    add_object(create_layerchangeto1_423(9968, 1656), 3);
    add_object(create_layerchangeswitch_421(10104, 1256), 3);
    add_object(create_layerchangeto0_422(9840, 1416), 3);
    add_object(create_layerchangeto0_422(9840, 1464), 3);
    add_object(create_layerchangeto0_422(9840, 1320), 3);
    add_object(create_layerchangeto0_422(9856, 1264), 3);
    add_object(create_layerchangeto1_423(10080, 1648), 3);
    add_object(create_layerchangeto1_423(10080, 1712), 3);
    add_object(create_layerchangeto1_423(10080, 1776), 3);
    add_object(create_bgloop3_3349(9728, 1768), 3);
    add_object(create_redspringupright_455(10336, 1480), 3);
    add_object(create_bgloop3_3349(10624, 1576), 3);
    add_object(create_bgloop3_3349(10752, 1576), 3);
    add_object(create_objectpetal_319(10145, 1481), 3);
    add_object(create_objectpetal_319(10193, 1433), 3);
    add_object(create_objectpetal_319(10241, 1385), 3);
    add_object(create_objectpetal_319(10241, 1321), 3);
    add_object(create_objectpetal_319(10193, 1273), 3);
    add_object(create_objectpetal_319(10145, 1225), 3);
    add_object(create_objectpetal_319(10081, 1225), 3);
    add_object(create_objectpetal_319(10033, 1273), 3);
    add_object(create_objectpetal_319(9985, 1321), 3);
    add_object(create_objectcrystal_296(8933, 1170), 3);
    add_object(create_objectcrystal_296(8909, 1146), 3);
    add_object(create_objectcrystal_296(8981, 1170), 3);
    add_object(create_objectcrystal_296(9005, 1146), 3);
    add_object(create_objectcrystal_296(9029, 1122), 3);
    add_object(create_objectcrystal_296(8885, 1122), 3);
    add_object(create_objectcrystal_296(9053, 1098), 3);
    add_object(create_objectcrystal_296(8861, 1098), 3);
    add_object(create_redspringupright_455(10336, 1448), 3);
    add_object(create_redspringupleft_456(10528, 1544), 3);
    add_object(create_redspringupleft_456(10528, 1512), 3);
    add_object(create_redspringupright_455(10336, 1416), 3);
    add_object(create_redspringupright_455(10336, 1384), 3);
    add_object(create_bgloop3_3349(10944, 1768), 3);
    add_object(create_bgloop3_3349(11072, 1768), 3);
    add_object(create_bgloop3_3349(11328, 1704), 3);
    add_object(create_bgloop3_3349(11456, 1704), 3);
    add_object(create_bgloop3_3349(11712, 1768), 3);
    add_object(create_bgloop3_3349(11840, 1768), 3);
    add_object(create_bgloop3_3349(12096, 1704), 3);
    add_object(create_bgloop3_3349(12224, 1704), 3);
    add_object(create_bgloop3_3349(12416, 1640), 3);
    add_object(create_bgloop3_3349(12544, 1640), 3);
    add_object(create_bgloop3_3349(12672, 1640), 3);
    add_object(create_bgloop3_3349(12800, 1640), 3);
    add_object(create_enemyelitemask_2527(11836, 1448), 3);
    add_object(create_enemyelite_2526(11839, 1447), 3);
    add_object(create_enemyelitemask_2527(12220, 1384), 3);
    add_object(create_enemyelite_2526(12223, 1383), 3);
    add_object(create_enemylimiter_367(12069, 1354), 3);
    add_object(create_enemyelitemask_2527(11444, 1384), 3);
    add_object(create_enemyelite_2526(11447, 1383), 3);
    add_object(create_enemylimiter_367(11301, 1346), 3);
    add_object(create_enemylimiter_367(11637, 1346), 3);
    add_object(create_enemydrillsat_3302(11264, 1408), 3);
    add_object(create_enemydrillsat_3302(11648, 1408), 3);
    add_object(create_bgloop3_3349(12304, 1064), 3);
    add_object(create_bgloop3_3349(12432, 1064), 3);
    add_object(create_bgloop3_3349(12560, 1064), 3);
    add_object(create_bgloop3_3349(12688, 1064), 3);
    add_object(create_enemyelitemask_2527(5140, 1192), 3);
    add_object(create_enemyelite_2526(5143, 1191), 3);
    add_object(create_objectcrystal_296(7653, 1354), 3);
    add_object(create_objectcrystal_296(7653, 1458), 3);
    add_object(create_objectcrystal_296(7669, 1474), 3);
    add_object(create_objectcrystal_296(7669, 1338), 3);
    add_object(create_objectcrystal_296(7685, 1322), 3);
    add_object(create_objectcrystal_296(7685, 1490), 3);
    add_object(create_objectcrystal_296(7701, 1306), 3);
    add_object(create_objectcrystal_296(7701, 1506), 3);
    add_object(create_monitorwoodshield_342(7632, 872), 3);
    add_object(create_bgplatform1_3336(7599, 919), 3);
    add_object(create_bgplatform1_3336(7663, 919), 3);
    add_object(create_gimmickmagnetlauncher_3340(8576, 480), 3);
    add_object(create_gimmickmagnetlauncherleft_3341(8560, 504), 3);
    add_object(create_gimmickmagnetlauncherright_3342(8848, 504), 3);
    add_object(create_gimmickmagnetlauncherlight_3334(8576, 480), 3);
    add_object(create_objectcrystal_296(8861, 674), 3);
    add_object(create_objectcrystal_296(8901, 674), 3);
    add_object(create_objectcrystal_296(8941, 674), 3);
    add_object(create_objectcrystal_296(8981, 674), 3);
    add_object(create_objectcrystal_296(9021, 674), 3);
    add_object(create_objectcrystal_296(9061, 674), 3);
    add_object(create_objectcrystal_296(9101, 674), 3);
    add_object(create_objectcrystal_296(9141, 674), 3);
    add_object(create_bgloop1_3347(10272, 936), 3);
    add_object(create_bgloop1_3347(10272, 872), 3);
    add_object(create_bgloop1_3347(10272, 808), 3);
    add_object(create_bgloop2_3348(10304, 1000), 3);
    add_object(create_bgloop3_3349(10304, 1064), 3);
    add_object(create_layerchangeto0_422(10224, 856), 3);
    add_object(create_layerchangeswitch_421(10488, 688), 3);
    add_object(create_layerchangeswitch_421(10488, 744), 3);
    add_object(create_layerchangeto0_422(10224, 904), 3);
    add_object(create_layerchangeto0_422(10224, 952), 3);
    add_object(create_layerchangeto0_422(10224, 808), 3);
    add_object(create_layerchangeto0_422(10240, 752), 3);
    add_object(create_objectpetal_319(10529, 969), 3);
    add_object(create_objectpetal_319(10577, 921), 3);
    add_object(create_objectpetal_319(10625, 873), 3);
    add_object(create_objectpetal_319(10625, 809), 3);
    add_object(create_objectpetal_319(10577, 761), 3);
    add_object(create_objectpetal_319(10529, 713), 3);
    add_object(create_objectpetal_319(10465, 713), 3);
    add_object(create_objectpetal_319(10417, 761), 3);
    add_object(create_objectpetal_319(10369, 809), 3);
    add_object(create_layerchangeswitch2_1255(10344, 1200), 3);
    add_object(create_layerchangeswitch2_1255(10376, 1184), 3);
    add_object(create_layerchangeswitch2_1255(10408, 1168), 3);
    add_object(create_layerchangeswitch2_1255(10440, 1152), 3);
    add_object(create_layerchangeswitch2_1255(10472, 1136), 3);
    add_object(create_bgplatform1_3336(9071, 727), 3);
    add_object(create_bgplatform1_3336(9007, 727), 3);
    add_object(create_bgplatform1_3336(8943, 727), 3);
    add_object(create_bgplatform1_3336(8879, 727), 3);
    add_object(create_redspringupright_455(10336, 1352), 3);
    add_object(create_redspringupright_455(10336, 1320), 3);
    add_object(create_objectcrystal_296(8621, 522), 3);
    add_object(create_objectcrystal_296(8645, 522), 3);
    add_object(create_objectcrystal_296(8669, 522), 3);
    add_object(create_objectcrystal_296(8693, 522), 3);
    add_object(create_objectcrystal_296(8717, 522), 3);
    add_object(create_objectcrystal_296(8741, 522), 3);
    add_object(create_objectcrystal_296(8765, 522), 3);
    add_object(create_objectcrystal_296(8789, 522), 3);
    add_object(create_enemyrotorbladespikes_2218(12031, 1480), 3);
    add_object(create_enemyrotorblade_2219(12032, 1480), 3);
    add_object(create_enemyspawntube_2209(12032, 1492), 3);
    add_object(create_enemylimiter_367(12085, 1426), 3);
    add_object(create_enemylimiter_367(11621, 1426), 3);
    add_object(create_bgloop3_3349(10560, 2088), 3);
    add_object(create_bgloop3_3349(10688, 2088), 3);
    add_object(create_bgloop3_3349(10240, 2152), 3);
    add_object(create_bgloop3_3349(10368, 2152), 3);
    add_object(create_bgloop3_3349(9472, 2152), 3);
    add_object(create_bgloop3_3349(9600, 2152), 3);
    add_object(create_bgloop3_3349(9728, 2152), 3);
    add_object(create_bgloop3_3349(9856, 2152), 3);
    add_object(create_bgloop3_3349(9984, 2152), 3);
    add_object(create_bgloop3_3349(10112, 2152), 3);
    add_object(create_objectcodec_371(8786, 573), 3);
    add_object(create_objectcodec_371(8610, 1493), 3);
    add_object(create_effectbrevonmechwarning2_2581(1212, 1808), 3);
    add_object(create_effectbrevonmechwarning2_2581(1212, 1760), 3);
    add_object(create_effectbrevonmechwarning2_2581(1212, 1712), 3);
    add_object(create_objectpetal_319(8513, 1817), 3);
    add_object(create_objectpetal_319(8513, 1865), 3);
    add_object(create_objectpetal_319(8513, 1913), 3);
    add_object(create_objectpetal_319(8513, 1961), 3);
    add_object(create_objectpetal_319(7889, 889), 3);
    add_object(create_objectpetal_319(7921, 889), 3);
    add_object(create_objectpetal_319(7921, 921), 3);
    add_object(create_objectpetal_319(7889, 921), 3);
    add_object(create_monitorwatershield_344(4336, 1160), 3);
    add_object(create_objectpetal_319(5441, 1025), 3);
    add_object(create_objectpetal_319(5633, 1025), 3);
    add_object(create_objectpetal_319(5537, 1025), 3);
    add_object(create_objectpetal_319(6561, 1641), 3);
    add_object(create_objectpetal_319(6305, 1641), 3);
    add_object(create_objectpetal_319(6345, 1569), 3);
    add_object(create_objectpetal_319(6521, 1569), 3);
    add_object(create_objectpetal_319(6433, 1513), 3);
    add_object(create_brevonmechturret_2552(-360, 1896), 3);
    add_object(create_mapdata2_32(-432, 240), 3);
    add_background_object(create_bgrocks1_3236(256, 1888), 4);
    add_background_object(create_bgrocks1_3236(0, 1888), 4);
    add_background_object(create_bgfacility1_3292(0, 1824), 4);
    add_background_object(create_bgfacility3_3293(512, 1824), 4);
    add_background_object(create_bgfacility6_3295(512, 1888), 4);
    add_background_object(create_bgfacility7_3298(512, 1952), 4);
    add_background_object(create_bgfacility1_3292(128, 1824), 4);
    add_background_object(create_bgfacility1_3292(256, 1824), 4);
    add_background_object(create_bgfacility1_3292(384, 1824), 4);
    add_background_object(create_bgrocks1_3236(256, 2016), 4);
    add_background_object(create_bgrocks1_3236(0, 2016), 4);
    add_background_object(create_bgfacility6_3295(512, 2016), 4);
    add_background_object(create_bgfacility7_3298(512, 2080), 4);
    add_background_object(create_bgrocks1_3236(256, 1504), 4);
    add_background_object(create_bgrocks1_3236(0, 1504), 4);
    add_background_object(create_bgfacility13_3299(160, 1632), 4);
    add_background_object(create_bgfacility13_3299(-32, 1632), 4);
    add_background_object(create_bgfacility14_3300(320, 1632), 4);
    add_background_object(create_bgfacility14_3300(128, 1632), 4);
    add_background_object(create_bgfacility12_3301(192, 1632), 4);
    add_background_object(create_bgfacility12_3301(0, 1632), 4);
    add_background_object(create_bgfacility4_3296(160, 1568), 4);
    add_background_object(create_bgfacility4_3296(-32, 1568), 4);
    add_background_object(create_bgfacility5_3297(160, 1504), 4);
    add_background_object(create_bgfacility5_3297(-32, 1504), 4);
    add_background_object(create_bgfacility6_3295(320, 1568), 4);
    add_background_object(create_bgfacility6_3295(128, 1568), 4);
    add_background_object(create_bgfacility7_3298(320, 1504), 4);
    add_background_object(create_bgfacility7_3298(128, 1504), 4);
    add_background_object(create_bgfacility13_3299(352, 1632), 4);
    add_background_object(create_bgfacility14_3300(512, 1632), 4);
    add_background_object(create_bgfacility12_3301(384, 1632), 4);
    add_background_object(create_bgfacility4_3296(352, 1568), 4);
    add_background_object(create_bgfacility5_3297(352, 1504), 4);
    add_background_object(create_bgfacility6_3295(512, 1568), 4);
    add_background_object(create_bgfacility7_3298(512, 1504), 4);
    add_background_object(create_bgrocks1_3236(256, 1376), 4);
    add_background_object(create_bgrocks1_3236(0, 1376), 4);
    add_background_object(create_bgfacility4_3296(160, 1440), 4);
    add_background_object(create_bgfacility4_3296(-32, 1440), 4);
    add_background_object(create_bgfacility5_3297(160, 1376), 4);
    add_background_object(create_bgfacility5_3297(-32, 1376), 4);
    add_background_object(create_bgfacility6_3295(320, 1440), 4);
    add_background_object(create_bgfacility6_3295(128, 1440), 4);
    add_background_object(create_bgfacility7_3298(320, 1376), 4);
    add_background_object(create_bgfacility7_3298(128, 1376), 4);
    add_background_object(create_bgfacility4_3296(352, 1440), 4);
    add_background_object(create_bgfacility5_3297(352, 1376), 4);
    add_background_object(create_bgfacility6_3295(512, 1440), 4);
    add_background_object(create_bgfacility7_3298(512, 1376), 4);
    add_background_object(create_bgrocks1_3236(256, 1248), 4);
    add_background_object(create_bgrocks1_3236(0, 1248), 4);
    add_background_object(create_bgfacility4_3296(160, 1312), 4);
    add_background_object(create_bgfacility4_3296(-32, 1312), 4);
    add_background_object(create_bgfacility5_3297(160, 1248), 4);
    add_background_object(create_bgfacility5_3297(-32, 1248), 4);
    add_background_object(create_bgfacility6_3295(320, 1312), 4);
    add_background_object(create_bgfacility6_3295(128, 1312), 4);
    add_background_object(create_bgfacility7_3298(320, 1248), 4);
    add_background_object(create_bgfacility7_3298(128, 1248), 4);
    add_background_object(create_bgfacility4_3296(352, 1312), 4);
    add_background_object(create_bgfacility5_3297(352, 1248), 4);
    add_background_object(create_bgfacility6_3295(512, 1312), 4);
    add_background_object(create_bgfacility7_3298(512, 1248), 4);
    add_background_object(create_bgfacility2_3294(3168, 1824), 4);
    add_background_object(create_bgfacility4_3296(3168, 1888), 4);
    add_background_object(create_bgfacility5_3297(3168, 1952), 4);
    add_background_object(create_bgfacility1_3292(3200, 1824), 4);
    add_background_object(create_bgfacility1_3292(3328, 1824), 4);
    add_background_object(create_bgfacility4_3296(3168, 2016), 4);
    add_background_object(create_bgrocks1_3236(3200, 1888), 4);
    add_background_object(create_bgrocks1_3236(3200, 2016), 4);
    add_background_object(create_bgfacility5_3297(3168, 2080), 4);
    add_background_object(create_bgfacility1_3292(3456, 1824), 4);
    add_background_object(create_bgfacility1_3292(3584, 1824), 4);
    add_background_object(create_bgrocks1_3236(3456, 1888), 4);
    add_background_object(create_bgrocks1_3236(3456, 2016), 4);
    add_background_object(create_bgfacility3_3293(3712, 1824), 4);
    add_background_object(create_bgfacility6_3295(3712, 1888), 4);
    add_background_object(create_bgfacility7_3298(3712, 1952), 4);
    add_background_object(create_bgfacility6_3295(3712, 2016), 4);
    add_background_object(create_bgfacility7_3298(3712, 2080), 4);
    add_background_object(create_bgrocks1_3236(3456, 1504), 4);
    add_background_object(create_bgrocks1_3236(3456, 1376), 4);
    add_background_object(create_bgrocks1_3236(3200, 1504), 4);
    add_background_object(create_bgrocks1_3236(3200, 1376), 4);
    add_background_object(create_bgfacility13_3299(3360, 1632), 4);
    add_background_object(create_bgfacility13_3299(3168, 1632), 4);
    add_background_object(create_bgfacility14_3300(3520, 1632), 4);
    add_background_object(create_bgfacility14_3300(3328, 1632), 4);
    add_background_object(create_bgfacility12_3301(3392, 1632), 4);
    add_background_object(create_bgfacility12_3301(3200, 1632), 4);
    add_background_object(create_bgfacility4_3296(3360, 1568), 4);
    add_background_object(create_bgfacility4_3296(3360, 1440), 4);
    add_background_object(create_bgfacility4_3296(3168, 1568), 4);
    add_background_object(create_bgfacility4_3296(3168, 1440), 4);
    add_background_object(create_bgfacility5_3297(3360, 1504), 4);
    add_background_object(create_bgfacility5_3297(3360, 1376), 4);
    add_background_object(create_bgfacility5_3297(3168, 1504), 4);
    add_background_object(create_bgfacility5_3297(3168, 1376), 4);
    add_background_object(create_bgfacility6_3295(3520, 1568), 4);
    add_background_object(create_bgfacility6_3295(3520, 1440), 4);
    add_background_object(create_bgfacility6_3295(3328, 1568), 4);
    add_background_object(create_bgfacility6_3295(3328, 1440), 4);
    add_background_object(create_bgfacility7_3298(3520, 1504), 4);
    add_background_object(create_bgfacility7_3298(3520, 1376), 4);
    add_background_object(create_bgfacility7_3298(3328, 1504), 4);
    add_background_object(create_bgfacility7_3298(3328, 1376), 4);
    add_background_object(create_bgrocks1_3236(3456, 1248), 4);
    add_background_object(create_bgrocks1_3236(3200, 1248), 4);
    add_background_object(create_bgfacility4_3296(3360, 1312), 4);
    add_background_object(create_bgfacility4_3296(3168, 1312), 4);
    add_background_object(create_bgfacility5_3297(3360, 1248), 4);
    add_background_object(create_bgfacility5_3297(3168, 1248), 4);
    add_background_object(create_bgfacility6_3295(3520, 1312), 4);
    add_background_object(create_bgfacility6_3295(3328, 1312), 4);
    add_background_object(create_bgfacility7_3298(3520, 1248), 4);
    add_background_object(create_bgfacility7_3298(3328, 1248), 4);
    add_background_object(create_bgfacility4_3296(3552, 1568), 4);
    add_background_object(create_bgfacility4_3296(3552, 1440), 4);
    add_background_object(create_bgfacility5_3297(3552, 1504), 4);
    add_background_object(create_bgfacility5_3297(3552, 1376), 4);
    add_background_object(create_bgfacility4_3296(3552, 1312), 4);
    add_background_object(create_bgfacility5_3297(3552, 1248), 4);
    add_background_object(create_bgfacility4_3296(9888, 1448), 4);
    add_background_object(create_bgfacility6_3295(9920, 1448), 4);
    add_background_object(create_bgfacility5_3297(9888, 1384), 4);
    add_background_object(create_bgfacility7_3298(9920, 1384), 4);
    add_background_object(create_bgfacility4_3296(9888, 1576), 4);
    add_background_object(create_bgfacility6_3295(9920, 1576), 4);
    add_background_object(create_bgfacility5_3297(9888, 1512), 4);
    add_background_object(create_bgfacility7_3298(9920, 1512), 4);
    add_background_object(create_bgfacility4_3296(9888, 1320), 4);
    add_background_object(create_bgfacility6_3295(9920, 1320), 4);
    add_background_object(create_bgfacility5_3297(9888, 1256), 4);
    add_background_object(create_bgfacility7_3298(9920, 1256), 4);
    add_background_object(create_bgfacility4_3296(9888, 1704), 4);
    add_background_object(create_bgfacility6_3295(9920, 1704), 4);
    add_background_object(create_bgfacility5_3297(9888, 1640), 4);
    add_background_object(create_bgfacility7_3298(9920, 1640), 4);
    add_background_object(create_bgfacility5_3297(9888, 1768), 4);
    add_background_object(create_bgfacility7_3298(9920, 1768), 4);
    add_background_object(create_bgfacility5_3297(10272, 808), 4);
    add_background_object(create_bgfacility7_3298(10304, 808), 4);
    add_background_object(create_bgfacility4_3296(10272, 744), 4);
    add_background_object(create_bgfacility6_3295(10304, 744), 4);
    add_background_object(create_bgfacility5_3297(10272, 936), 4);
    add_background_object(create_bgfacility7_3298(10304, 936), 4);
    add_background_object(create_bgfacility4_3296(10272, 872), 4);
    add_background_object(create_bgfacility6_3295(10304, 872), 4);
    add_background_object(create_bgfacility4_3296(10272, 1000), 4);
    add_background_object(create_bgfacility6_3295(10304, 1000), 4);
    add_background_object(create_bgfacility5_3297(10272, 1064), 4);
    add_background_object(create_bgfacility7_3298(10304, 1064), 4);
    add_object(create_enemyspawntube_2209(3776, 1884), 4);
    add_object(create_enemyspawntube_2209(3840, 1884), 4);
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
    add_object(create_hazardspikesup_1784(-208, 392), 5);
    add_object(create_hazardspikesdown_978(-168, 392), 5);
    add_object(create_hazardspikesleft_977(-128, 392), 5);
    add_object(create_hazardspikesright_979(-88, 392), 5);
    add_object(create_playergimmickactions_430(-96, 136), 5);
    add_object(create_gimmickhangingidlesensor_758(489, -152), 5);
    add_object(create_generalwater_431(-585, 384), 5);
    add_object(create_generalwaterhorizon_432(-585, 383), 5);
    add_object(create_effectswatersplash_433(-360, 25), 5);
    add_object(create_playerskinsashhair_434(-145, 273), 5);
    add_object(create_playerskinsash_435(-147, 275), 5);
    add_object(create_cameralimitbossbottom_437(8288, 1535), 5);
    add_object(create_cameralimitbossleft_438(8000, 1320), 5);
    add_object(create_cameralimitbossright_439(8575, 1320), 5);
    add_object(create_cameralimitbosstop_440(8304, 1176), 5);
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
    loop_sparky_running = false;
    loop_sparky_index = 0;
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
    loop_xplode_running = false;
    loop_xplode_index = 0;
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
    loop_shockwave_running = false;
    loop_shockwave_index = 0;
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
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_62, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_62, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_62, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_62, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_62, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_62, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_62, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_62, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_62, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_62, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_62, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_62, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_62, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("sound_explode5", 14)].set(&loop_wrapper_sound_explode5_62, &loop_sound_explode5_running, &loop_sound_explode5_index);
        frame_loops[std::string("sound_explode4", 14)].set(&loop_wrapper_sound_explode4_62, &loop_sound_explode4_running, &loop_sound_explode4_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_62, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_62, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("sound_explode8", 14)].set(&loop_wrapper_sound_explode8_62, &loop_sound_explode8_running, &loop_sound_explode8_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_62, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_62, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_62, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_62, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_explode0", 14)].set(&loop_wrapper_sound_explode0_62, &loop_sound_explode0_running, &loop_sound_explode0_index);
        frame_loops[std::string("sound_explode7", 14)].set(&loop_wrapper_sound_explode7_62, &loop_sound_explode7_running, &loop_sound_explode7_index);
        frame_loops[std::string("sound_explode6", 14)].set(&loop_wrapper_sound_explode6_62, &loop_sound_explode6_running, &loop_sound_explode6_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_62, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_62, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_62, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("play_music.2", 12)].set(&loop_wrapper_play_music_2_62, &loop_play_music_2_running, &loop_play_music_2_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_62, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_62, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_62, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_62, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_62, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_62, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_62, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_62, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_62, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_62, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_62, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_62, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_62, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_62, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_62, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_62, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_62, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_62, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_62, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_62, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("sound_explode3", 14)].set(&loop_wrapper_sound_explode3_62, &loop_sound_explode3_running, &loop_sound_explode3_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_62, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("sound_explode2", 14)].set(&loop_wrapper_sound_explode2_62, &loop_sound_explode2_running, &loop_sound_explode2_index);
        frame_loops[std::string("sound_explode1", 14)].set(&loop_wrapper_sound_explode1_62, &loop_sound_explode1_running, &loop_sound_explode1_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_62, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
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
    not_always_1594_16 = loop_count;
    group_sound_events_milla_1 = false;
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
    not_always_1848_14 = loop_count;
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
    not_always_1644_39 = loop_count;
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
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_39_sitting_1 = false;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = true;
    not_always_1257_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1 = false;
    not_always_1216_13 = loop_count;
    not_always_46_13 = loop_count;
    group_main_engine_global_methods_common_objects_shields_1_wood_shield_1 = false;
    not_always_99_0 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_sparky_sparky_main_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1 = false;
    group_main_engine_interface_and_post_processing_methods_ccs_classic_camera_system_1 = true;
    not_always_53_13 = loop_count;
    not_always_98_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_36_torque_hover_1 = false;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1 = false;
    not_always_2028_62 = loop_count;
    not_always_1983_62 = loop_count;
    not_always_1849_14 = loop_count;
    group_main_engine_global_methods_common_objects_shields_5_earth_shield_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_05_dragon_boost_1 = false;
    not_always_52_13 = loop_count;
    not_always_101_0 = loop_count;
    not_always_1407_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_20_punch_combo_1 = false;
    not_always_758_13 = loop_count;
    not_always_65_0 = loop_count;
    not_always_1560_13 = loop_count;
    not_always_1559_13 = loop_count;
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
    not_always_2027_62 = loop_count;
    not_always_39_13 = loop_count;
    not_always_177_8 = loop_count;
    group_sound_events_lilac_1 = false;
    group_main_engine_global_methods_player_player_control_check_for_being_hurt_1 = true;
    not_always_235_13 = loop_count;
    once_condition_61_14 = false;
    not_always_1158_13 = loop_count;
    group_mac_controls_1 = false;
    not_always_1568_13 = loop_count;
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
    not_always_2343_62 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_charge_attack_1 = false;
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
    not_always_1984_62 = loop_count;
    group_main_engine_level_specific_methods_bosses_boss_brevon_s_mech_brevon_s_mech_main_1 = false;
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
    not_always_236_13 = loop_count;
    group_debug_mode_1 = false;
    not_always_94_0 = loop_count;
    not_always_829_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_01_jump_1 = false;
    group_main_engine_interface_and_post_processing_methods_titlecard_1 = true;
    not_always_1827_17 = loop_count;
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
void Frames::event_func_14218()
{
    // event 2292_63
    {
        if (!(group_pause_1)) goto event_2292_63_end;
        if (!((global_values->get(1)) == (5))) goto event_2292_63_end;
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
        bubblenumbers_446_instances.clear_selection();
        for (ObjectIterator it(bubblenumbers_446_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        generalwater_431_instances.clear_selection();
        for (ObjectIterator it(generalwater_431_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemytrooperlaser_2524_instances.clear_selection();
        for (ObjectIterator it(enemytrooperlaser_2524_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemymeteorrollerflame_2436_instances.clear_selection();
        for (ObjectIterator it(enemymeteorrollerflame_2436_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectsgroundspark_2040_instances.clear_selection();
        for (ObjectIterator it(effectsgroundspark_2040_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        gimmickmagnetlauncherlight_3334_instances.clear_selection();
        for (ObjectIterator it(gimmickmagnetlauncherlight_3334_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        gimmickantigravspawner_3338_instances.clear_selection();
        for (ObjectIterator it(gimmickantigravspawner_3338_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemythundercarrierbolt_3314_instances.clear_selection();
        for (ObjectIterator it(enemythundercarrierbolt_3314_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        parallaxthundercarrierarm_3310_instances.clear_selection();
        for (ObjectIterator it(parallaxthundercarrierarm_3310_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyorbshot_3313_instances.clear_selection();
        for (ObjectIterator it(enemyorbshot_3313_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemyelite_2526_instances.clear_selection();
        for (ObjectIterator it(enemyelite_2526_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        gimmickfireball_1112_instances.clear_selection();
        for (ObjectIterator it(gimmickfireball_1112_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
            ((Active*)*it)->stop_animation();
        }
        effectwarning_1081_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(objectswitchblock1_3355_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        for (ObjectIterator it(objectswitchblock2_3356_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        gimmickteleswitch_3354_instances.clear_selection();
        for (ObjectIterator it(gimmickteleswitch_3354_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        gimmickteleswitchcrystal1_3357_instances.clear_selection();
        for (ObjectIterator it(gimmickteleswitchcrystal1_3357_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        gimmickteleswitchcrystal2_3358_instances.clear_selection();
        for (ObjectIterator it(gimmickteleswitchcrystal2_3358_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemylavasquidlaser_2698_instances.clear_selection();
        for (ObjectIterator it(enemylavasquidlaser_2698_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosswretchnidbase_970_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidbase_970_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        minibosswretchnidturret_971_instances.clear_selection();
        for (ObjectIterator it(minibosswretchnidturret_971_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_2292_63_end: ;
}
void Frames::loop_weaponpause_63()
{
    event_func_14218();
    event_func_4717();
}
void Frames::loop_spawndebris_63()
{
    event_func_1318();
    event_func_1319();
    event_func_1320();
    event_func_10656();
    event_func_7405();
    event_func_9982();
    event_func_4720();
    event_func_9980();
    event_func_12072();
    event_func_7987();
    event_func_9099();
    event_func_9783();
    event_func_11663();
}
void Frames::loop_wrapper_sound_hurt1_63(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_sound_kick1_63(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_63(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_63(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_63(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_63(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_process_call_resume_music_63(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_13();
}
void Frames::loop_wrapper_sound_idle7_63(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_camera_mode2_63(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_13();
}
void Frames::loop_wrapper_sound_dig2_63(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_63(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
void Frames::loop_wrapper_sound_dig0_63(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
void Frames::loop_wrapper_sound_dig1_63(void * frame)
{
    ((Frames*)frame)->loop_sound_dig1_0();
}
void Frames::loop_wrapper_sound_explode5_63(void * frame)
{
    ((Frames*)frame)->loop_sound_explode5_0();
}
void Frames::loop_wrapper_sound_explode4_63(void * frame)
{
    ((Frames*)frame)->loop_sound_explode4_0();
}
void Frames::loop_wrapper_process_call_unlock_music_63(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_13();
}
void Frames::loop_wrapper_process_call_fadeout_music_63(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_13();
}
void Frames::loop_wrapper_sound_explode8_63(void * frame)
{
    ((Frames*)frame)->loop_sound_explode8_0();
}
void Frames::loop_wrapper_process_call_reset_music_63(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_14();
}
void Frames::loop_wrapper_sound_hurt2_63(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_63(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
void Frames::loop_wrapper_sound_hurt0_63(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
void Frames::loop_wrapper_sound_explode0_63(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_explode7_63(void * frame)
{
    ((Frames*)frame)->loop_sound_explode7_0();
}
void Frames::loop_wrapper_sound_explode6_63(void * frame)
{
    ((Frames*)frame)->loop_sound_explode6_0();
}
void Frames::loop_wrapper_camera_mode1_63(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_13();
}
void Frames::loop_wrapper_camera_mode0_63(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_13();
}
void Frames::loop_wrapper_process_call_play_music_63(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_14();
}
void Frames::loop_wrapper_play_music_2_63(void * frame)
{
    ((Frames*)frame)->loop_play_music_2_59();
}
void Frames::loop_wrapper_sound_attack1_63(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
void Frames::loop_wrapper_sound_attack0_63(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_63(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_63(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_play_music_8_63(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_13();
}
void Frames::loop_wrapper_sound_uppercut3_63(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_63(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_63(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_63(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_13();
}
void Frames::loop_wrapper_play_music_0_63(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_13();
}
void Frames::loop_wrapper_play_music_1_63(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_13();
}
void Frames::loop_wrapper_process_call_lock_music_63(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_13();
}
void Frames::loop_wrapper_play_music_3_63(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_13();
}
void Frames::loop_wrapper_play_music_4_63(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_62();
}
void Frames::loop_wrapper_play_music_5_63(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_62();
}
void Frames::loop_wrapper_play_music_6_63(void * frame)
{
    ((Frames*)frame)->loop_play_music_6_59();
}
void Frames::loop_wrapper_sound_go0_63(void * frame)
{
    ((Frames*)frame)->loop_sound_go0_0();
}
void Frames::loop_wrapper_process_call_unqueue_music_63(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_13();
}
void Frames::loop_wrapper_process_call_me_63(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_13();
}
void Frames::loop_wrapper_play_music_7_63(void * frame)
{
    ((Frames*)frame)->loop_play_music_6_59();
}
void Frames::loop_wrapper_sound_explode3_63(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_cyclone0_63(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_sound_explode2_63(void * frame)
{
    ((Frames*)frame)->loop_sound_explode2_0();
}
void Frames::loop_wrapper_sound_explode1_63(void * frame)
{
    ((Frames*)frame)->loop_sound_explode1_0();
}
void Frames::loop_wrapper_process_call_stop_music_63(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_14();
}
void Frames::event_func_14219()
{
    // event 1687_63
    {
        if (!(group_main_engine_1)) goto event_1687_63_end;
        if (!((((Active*)foreach_instance_esp)->alterables->values.get(1)) == (1))) goto event_1687_63_end;
        FrameObject * single_instance_1687_63_0; single_instance_1687_63_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsspadeimage_338(((Active*)foreach_instance_esp)->x + 0, ((Active*)foreach_instance_esp)->y + 0), ((Active*)foreach_instance_esp)->layer);
            if (single_instance_1687_63_0 == NULL)
                single_instance_1687_63_0 = new_obj;
        }
        ((Active*)((Active*)single_instance_1687_63_0))->set_direction(12);
    }
    event_1687_63_end: ;
}
void Frames::foreach_esp_63()
{
    event_func_14219();
}
void Frames::event_func_14220()
{
    // event 2019_63
    {
        if (!(group_main_engine_1)) goto event_2019_63_end;
        if (!(((Active*)col_instance_1)->alterables->flags.is_off(0))) goto event_2019_63_end;
        if (!((((Active*)col_instance_2)->alterables->values.get(6)) == (1))) goto event_2019_63_end;
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(6);
    }
    event_2019_63_end: ;
}
void Frames::col_2_63()
{
    event_func_3043();
    event_func_14220();
}
void Frames::event_func_14221()
{
    // event 1718_63
    {
        if (!(group_main_engine_1)) goto event_1718_63_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(2))) goto event_1718_63_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1718_63_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1718_63_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 10);
        ((Active*)((Active*)col_instance_2))->destroy();
        FrameObject * single_instance_1718_63_0; single_instance_1718_63_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion02_428(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            if (single_instance_1718_63_0 == NULL)
                single_instance_1718_63_0 = new_obj;
        }
        media.play_id(SOUND_COMMON_EXPLODE_8_17, -1, 1);
    }
    event_1718_63_end: ;
}
void Frames::col_13_63()
{
    event_func_14221();
    event_func_4733();
}
void Frames::event_func_14222()
{
    // event 1858_63
    {
        if (!(group_main_engine_1)) goto event_1858_63_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_on(6))) goto event_1858_63_end;
        FrameObject * single_instance_1858_63_0; single_instance_1858_63_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectsexplosion01_326(((Active*)col_instance_2)->x + 0, ((Active*)col_instance_2)->y + 0), ((Active*)col_instance_2)->layer);
            if (single_instance_1858_63_0 == NULL)
                single_instance_1858_63_0 = new_obj;
        }
        ((Active*)((Active*)col_instance_2))->alterables->values.set(0, -5);
        {
            loop_spawndebris_running = true;
            int times = int(5);
            loop_spawndebris_index = 0;
            while (loop_spawndebris_index < times) {
                loop_spawndebris_63();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {}
    }
    event_1858_63_end: ;
}
void Frames::col_17_63()
{
    event_func_9145();
    event_func_9146();
    event_func_14222();
}
void Frames::test_collisions_63()
{
    test_collisions(qualifier_19, qualifier_19, 2147483648, 2147483648, (EventFunction)&Frames::col_1_13);
    test_collisions_save(playerreflect_464_instances, bosssparkyplasmashot_2582_instances, 1, 1, (EventFunction)&Frames::col_1_62);
    test_collisions(qualifier_7, playerprojectile_337_instances, 1073741824, 1, (EventFunction)&Frames::col_2_63);
    test_collisions(enemyrotorbladespikes_2218_instances, enemyelitemask_2527_instances, 1, 1, (EventFunction)&Frames::col_5_36);
    test_collisions(shieldwater_335_instances, enemybullfragbubble_2339_instances, 1, 1, (EventFunction)&Frames::col_10_39);
    test_collisions(qualifier_8, playerreflect_464_instances, 2147483648, 2, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, objectcrystal_296_instances, 536870912, 1, (EventFunction)&Frames::col_8_13);
    test_collisions(playerreflect_464_instances, enemylavasquidlaser_2698_instances, 4, 1, (EventFunction)&Frames::col_4_45);
    test_collisions(playercharactersensor_400_instances, gimmickfireball_1112_instances, 1, 1, (EventFunction)&Frames::col_10_24);
    test_collisions(qualifier_8, objectcrystal_296_instances, 268435456, 2, (EventFunction)&Frames::col_8_13);
    test_collisions(playercharactersensor_400_instances, enemybullfragbubble_2339_instances, 2, 2, (EventFunction)&Frames::col_16_39);
    test_collisions(monitoricon_349_instances, player_406_instances, 1, 1, (EventFunction)&Frames::col_2_13);
    test_collisions(enemytrooperlaser_2524_instances, enemyelite_2526_instances, 1, 1, (EventFunction)&Frames::col_10_43);
    test_collisions(playercharactersensor_400_instances, enemypellet_881_instances, 4, 1, (EventFunction)&Frames::col_13_63);
    test_collisions(playerreflect_464_instances, enemytrooperlaser_2524_instances, 8, 2, (EventFunction)&Frames::col_15_29);
    test_collisions(qualifier_20, playerprojectile_337_instances, 134217728, 2, (EventFunction)&Frames::col_5_13);
    test_collisions(qualifier_7, effectsdebris_336_instances, 67108864, 1, (EventFunction)&Frames::col_0_13);
    test_collisions(enemylimiter_367_instances, enemyrotorblade_2219_instances, 1, 1, (EventFunction)&Frames::col_17_63);
    test_collisions(qualifier_7, playerreflect_464_instances, 33554432, 16, (EventFunction)&Frames::col_3_13);
    test_collisions(hazardspikesup_577_instances, enemyrotorbladespikes_2218_instances, 1, 2, (EventFunction)&Frames::col_17_36);
    test_collisions(enemylimiter_367_instances, enemyelitemask_2527_instances, 2, 2, (EventFunction)&Frames::col_20_43);
    test_collisions(playercharactersensor_400_instances, enemylavasquidlaser_2698_instances, 8, 2, (EventFunction)&Frames::col_15_24);
    test_collisions_save(playerreflect_464_instances, gimmickfireball_1112_instances, 32, 2, (EventFunction)&Frames::col_19_25);
    test_collisions(qualifier_8, effectsdebris_336_instances, 16777216, 2, (EventFunction)&Frames::col_0_13);
    test_collisions(playerreflect_464_instances, enemybullfragbubble_2339_instances, 64, 4, (EventFunction)&Frames::col_3_39);
    test_collisions(player_406_instances, bosssparkyplasmashot_2582_instances, 2, 2, (EventFunction)&Frames::col_23_62);
    test_collisions(enemylimiter_367_instances, enemymeteorroller_2437_instances, 4, 1, (EventFunction)&Frames::col_6_39);
    test_collisions_save(playerreflect_464_instances, enemypellet_881_instances, 128, 2, (EventFunction)&Frames::col_23_60);
    test_collisions(qualifier_7, enemypellet_881_instances, 8388608, 4, (EventFunction)&Frames::col_24_60);
    test_collisions(qualifier_20, enemypellet_881_instances, 4194304, 8, (EventFunction)&Frames::col_2_30);
    test_collisions(qualifier_20, objectcrystal_296_instances, 2097152, 4, (EventFunction)&Frames::col_6_13);
    test_collisions_save(shieldflamefront_333_instances, gimmickfireball_1112_instances, 1, 4, (EventFunction)&Frames::col_26_24);
    ObjectList::iterator it1, it2;
    for (it1 = gimmickfireball_1112_instances.begin(); it1 != gimmickfireball_1112_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background_save()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_30_47();
    }
    for (it1 = enemypellet_881_instances.begin(); it1 != enemypellet_881_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_27_60();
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
    for (it1 = bosssparkyplasmashot_2582_instances.begin(); it1 != bosssparkyplasmashot_2582_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_36_62();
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
void Frames::event_func_14223()
{
    // event 546_63
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_546_63_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_546_63_end;
        FrameObject * single_instance_546_63_0; single_instance_546_63_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_546_63_0 == NULL)
                    single_instance_546_63_0 = new_obj;
            }
        }
        if (single_instance_546_63_0 == NULL) {
            single_instance_546_63_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_546_63_0->destroy();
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
                loop_spawndebris_63();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_546_63_end: ;
}
void Frames::event_func_14224()
{
    // event 560_63
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_560_63_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (210))) goto event_560_63_end;
        if (!((global_values->get(1)) == (5))) goto event_560_63_end;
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
                loop_weaponpause_63();
                if (!loop_weaponpause_running) break;
                loop_weaponpause_index++;
            }
        }
        // {}
        // {(231, 32): 'functionmusic_231_instances', (232, 32): 'queuemusic_232_instances', (133, 2): 'controllermusic_133_instances', (466, 2): 'playerskintorquearm_466_instances'}
    }
    event_560_63_end: ;
}
void Frames::event_func_14225()
{
    // event 564_63
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_564_63_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_564_63_end;
        FrameObject * single_instance_564_63_0; single_instance_564_63_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_564_63_0 == NULL)
                    single_instance_564_63_0 = new_obj;
            }
        }
        if (single_instance_564_63_0 == NULL) {
            single_instance_564_63_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_564_63_0->destroy();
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
                loop_spawndebris_63();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_564_63_end: ;
}
void Frames::event_func_14226()
{
    // event 579_63
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_579_63_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (220))) goto event_579_63_end;
        if (!((global_values->get(1)) == (5))) goto event_579_63_end;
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
                loop_weaponpause_63();
                if (!loop_weaponpause_running) break;
                loop_weaponpause_index++;
            }
        }
        // {}
        // {(133, 2): 'controllermusic_133_instances', (466, 2): 'playerskintorquearm_466_instances'}
    }
    event_579_63_end: ;
}
void Frames::event_func_14227()
{
    // event 701_63
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1)) goto event_701_63_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_701_63_end;
        FrameObject * single_instance_701_63_0; single_instance_701_63_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_701_63_0 == NULL)
                    single_instance_701_63_0 = new_obj;
            }
        }
        if (single_instance_701_63_0 == NULL) {
            single_instance_701_63_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_701_63_0->destroy();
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
                loop_spawndebris_63();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_701_63_end: ;
}
void Frames::event_func_14228()
{
    // event 1531_63
    {
        if (!(group_main_engine_1)) goto event_1531_63_end;
        levelcrankferrismask_3321_instances.clear_selection();
        for (ObjectIterator it(levelcrankferrismask_3321_instances); !it.end(); ++it) {
            FrameObject * parent = ((Active*)get_instance(levelcrankferris_3337_instances, it.current_index));
            if (parent == NULL) goto pos_end_1531_63_0;
            ((Active*)*it)->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1531_63_0: ;
        }
        for (ObjectIterator it(levelcrankferrismask_3321_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/5)%MathHelper()%6);
        }
        levelcrankferrismask2_3322_instances.clear_selection();
        for (ObjectIterator it(levelcrankferrismask2_3322_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x((((Active*)get_instance(levelcrankferris_3337_instances, it.current_index, default_active_instance))->alterables->values.get(8)*3+((Active*)get_instance(levelcrankferris_3337_instances, it.current_index, default_active_instance))->get_x())*0.25);
            ((Active*)*it)->set_y((((Active*)get_instance(levelcrankferris_3337_instances, it.current_index, default_active_instance))->alterables->values.get(9)*3+((Active*)get_instance(levelcrankferris_3337_instances, it.current_index, default_active_instance))->get_y())*0.25);
        }
        levelcrankferrismask3_3323_instances.clear_selection();
        for (ObjectIterator it(levelcrankferrismask3_3323_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x((((Active*)get_instance(levelcrankferris_3337_instances, it.current_index, default_active_instance))->alterables->values.get(8)+((Active*)get_instance(levelcrankferris_3337_instances, it.current_index, default_active_instance))->get_x())*0.5);
            ((Active*)*it)->set_y((((Active*)get_instance(levelcrankferris_3337_instances, it.current_index, default_active_instance))->alterables->values.get(9)+((Active*)get_instance(levelcrankferris_3337_instances, it.current_index, default_active_instance))->get_y())*0.5);
        }
        levelcrankferrismask4_3324_instances.clear_selection();
        for (ObjectIterator it(levelcrankferrismask4_3324_instances); !it.end(); ++it) {
            ((Active*)*it)->set_x((((Active*)get_instance(levelcrankferris_3337_instances, it.current_index, default_active_instance))->alterables->values.get(8)+((Active*)get_instance(levelcrankferris_3337_instances, it.current_index, default_active_instance))->get_x()*3)*0.25);
            ((Active*)*it)->set_y((((Active*)get_instance(levelcrankferris_3337_instances, it.current_index, default_active_instance))->alterables->values.get(9)+((Active*)get_instance(levelcrankferris_3337_instances, it.current_index, default_active_instance))->get_y()*3)*0.25);
        }
        bgplatform1_3336_instances.clear_selection();
        for (ObjectIterator it(bgplatform1_3336_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/5)%MathHelper()%8);
        }
        ((Active*)get_instance(bgsolarpanel_3233_instances))->force_frame((global_values->get_int(3)/MathHelper()/4)%MathHelper()%20);
    }
    event_1531_63_end: ;
}
void Frames::event_func_14229()
{
    // event 1545_63
    {
        if (!(group_main_engine_1)) goto event_1545_63_end;
        player_406_instances.clear_selection();
        gimmickmagnetlauncherlight_3334_instances.clear_selection();
        if (!check_overlap(player_406_instances, gimmickmagnetlauncherlight_3334_instances)) goto event_1545_63_end;
        if (!((((Active*)get_instance(gimmickmagnetlauncherlight_3334_instances))->alterables->values.get(0)) < (70))) goto event_1545_63_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, get_min(((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6), -4));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(11, 0);
    }
    event_1545_63_end: ;
}
void Frames::event_func_14230()
{
    // event 1546_63
    {
        if (!(group_main_engine_1)) goto event_1546_63_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (8))) goto event_1546_63_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1546_63_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (10))) goto event_1546_63_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (95))) goto event_1546_63_end;
        playersensortopbig_412_instances.clear_selection();
        gimmickmagnetlauncher_3340_instances.clear_selection();
        if (!check_overlap(playersensortopbig_412_instances, gimmickmagnetlauncher_3340_instances)) goto event_1546_63_end;
        if (!((((Active*)get_instance(gimmickmagnetlauncher_3340_instances))->alterables->values.get(2)) == (0))) goto event_1546_63_end;
        if (!((((Active*)get_instance(gimmickmagnetlauncher_3340_instances))->get_y()) < (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)))) goto event_1546_63_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 95);
        ((Active*)get_instance(gimmickmagnetlauncher_3340_instances))->alterables->values.set(2, 1);
        ((Active*)get_instance(gimmickmagnetlauncher_3340_instances))->alterables->values.set(1, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)-((Active*)get_instance(gimmickmagnetlauncher_3340_instances))->get_x());
        media.play_id(SOUND_COMMON_ROLLING_2_7, -1, 1);
        ((Active*)get_instance(gimmickmagnetlauncher_3340_instances))->move_front();
    }
    event_1546_63_end: ;
}
void Frames::event_func_14231()
{
    // event 1547_63
    {
        if (!(group_main_engine_1)) goto event_1547_63_end;
        if (!((((Active*)get_instance(gimmickmagnetlauncher_3340_instances))->alterables->values.get(2)) == (1))) goto event_1547_63_end;
        if (!((((Active*)get_instance(gimmickmagnetlauncher_3340_instances))->alterables->values.get(1)) < (0))) goto event_1547_63_end;
        ((Active*)get_instance(gimmickmagnetlauncher_3340_instances))->alterables->values.set(1, get_min(((Active*)get_instance(gimmickmagnetlauncher_3340_instances))->alterables->values.get(1)+2, 0));
    }
    event_1547_63_end: ;
}
void Frames::event_func_14232()
{
    // event 1548_63
    {
        if (!(group_main_engine_1)) goto event_1548_63_end;
        if (!((((Active*)get_instance(gimmickmagnetlauncher_3340_instances))->alterables->values.get(2)) == (1))) goto event_1548_63_end;
        if (!((((Active*)get_instance(gimmickmagnetlauncher_3340_instances))->alterables->values.get(1)) > (0))) goto event_1548_63_end;
        ((Active*)get_instance(gimmickmagnetlauncher_3340_instances))->alterables->values.set(1, get_max(((Active*)get_instance(gimmickmagnetlauncher_3340_instances))->alterables->values.get(1)-2, 0));
    }
    event_1548_63_end: ;
}
void Frames::event_func_14233()
{
    // event 1550_63
    {
        if (!(group_main_engine_1)) goto event_1550_63_end;
        if (!((((Active*)get_instance(gimmickmagnetlauncher_3340_instances))->alterables->values.get(2)) == (1))) goto event_1550_63_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(2)) == (1))) goto event_1550_63_end;
        gimmickmagnetlauncher_3340_instances.clear_selection();
        if (!check_not_overlap(gimmickmagnetlauncher_3340_instances, gimmickmagnetlauncherleft_3341_instances)) goto event_1550_63_end;
        ((Active*)get_instance(gimmickmagnetlauncher_3340_instances))->set_x(((Active*)get_instance(gimmickmagnetlauncher_3340_instances))->get_x()-6);
    }
    event_1550_63_end: ;
}
void Frames::event_func_14234()
{
    // event 1551_63
    {
        if (!(group_main_engine_1)) goto event_1551_63_end;
        if (!((((Active*)get_instance(gimmickmagnetlauncher_3340_instances))->alterables->values.get(2)) == (1))) goto event_1551_63_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)) == (1))) goto event_1551_63_end;
        gimmickmagnetlauncher_3340_instances.clear_selection();
        if (!check_not_overlap(gimmickmagnetlauncher_3340_instances, gimmickmagnetlauncherright_3342_instances)) goto event_1551_63_end;
        ((Active*)get_instance(gimmickmagnetlauncher_3340_instances))->set_x(((Active*)get_instance(gimmickmagnetlauncher_3340_instances))->get_x()+6);
    }
    event_1551_63_end: ;
}
void Frames::event_func_14235()
{
    // event 1552_63
    {
        if (!(group_main_engine_1)) goto event_1552_63_end;
        if (!((((Active*)get_instance(gimmickmagnetlauncher_3340_instances))->alterables->values.get(2)) == (1))) goto event_1552_63_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)-((Active*)get_instance(playerinput_19_instances))->alterables->values.get(2)) != (0))) goto event_1552_63_end;
        if (!(!media.is_sample_playing(SOUND_ROTATEBIG_165))) goto event_1552_63_end;
        media.play_id(SOUND_ROTATEBIG_165, -1, 1);
    }
    event_1552_63_end: ;
}
void Frames::event_func_14236()
{
    // event 1553_63
    {
        if (!(group_main_engine_1)) goto event_1553_63_end;
        if (!((((Active*)get_instance(gimmickmagnetlauncher_3340_instances))->alterables->values.get(2)) == (1))) goto event_1553_63_end;
        if (!((((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)-((Active*)get_instance(playerinput_19_instances))->alterables->values.get(2)) == (0))) goto event_1553_63_end;
        if (!media.is_sample_playing(SOUND_ROTATEBIG_165)) goto event_1553_63_end;
        media.stop_sample(SOUND_ROTATEBIG_165);
    }
    event_1553_63_end: ;
}
void Frames::event_func_14237()
{
    // event 1554_63
    {
        if (!(group_main_engine_1)) goto event_1554_63_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (95))) goto event_1554_63_end;
        if (!((((Active*)get_instance(gimmickmagnetlauncher_3340_instances))->alterables->values.get(2)) == (1))) goto event_1554_63_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(24, ((Active*)get_instance(gimmickmagnetlauncher_3340_instances))->get_action_y());
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(23, ((Active*)get_instance(gimmickmagnetlauncher_3340_instances))->get_x()+((Active*)get_instance(gimmickmagnetlauncher_3340_instances))->alterables->values.get(1));
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(19, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(20, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(1, 0);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(6, 15);
        ((Active*)get_instance(gimmickmagnetlauncher_3340_instances))->set_direction(((Active*)get_instance(playerinput_19_instances))->alterables->values.get(3)-((Active*)get_instance(playerinput_19_instances))->alterables->values.get(2));
        ((Active*)get_instance(gimmickmagnetlauncher_3340_instances))->force_frame((global_values->get_int(3)/MathHelper()/10)%MathHelper()%2);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(24, 8);
        ((Active*)get_instance(playerskinsash_435_instances))->force_speed(50);
        playerskinspade_436_instances.clear_selection();
        for (ObjectIterator it(playerskinspade_436_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(50);
        }
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(50);
        }
        playerskincarolbike_399_instances.clear_selection();
        for (ObjectIterator it(playerskincarolbike_399_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(50);
        }
        playerskintorque_467_instances.clear_selection();
        for (ObjectIterator it(playerskintorque_467_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(50);
        }
        playerskinmilla_463_instances.clear_selection();
        for (ObjectIterator it(playerskinmilla_463_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(50);
        }
        ((Active*)get_instance(playerskinsashhair_434_instances))->force_speed(50);
        playerskinmillatail_398_instances.clear_selection();
        for (ObjectIterator it(playerskinmillatail_398_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(50);
        }
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->force_speed(50);
        }
        {
            loop_player01allsensors_running = true;
            int times = int(1);
            loop_player01allsensors_index = 0;
            while (loop_player01allsensors_index < times) {
                loop_player01allsensors_13();
                if (!loop_player01allsensors_running) break;
                loop_player01allsensors_index++;
            }
        }
        // {}
        // {(462, 2): 'playerskincarol_462_instances', (461, 2): 'playerskincaroltail_461_instances', (399, 2): 'playerskincarolbike_399_instances', (463, 2): 'playerskinmilla_463_instances', (436, 2): 'playerskinspade_436_instances', (467, 2): 'playerskintorque_467_instances', (398, 2): 'playerskinmillatail_398_instances'}
        ((Active*)get_instance(gimmickmagnetlauncher_3340_instances))->alterables->values.set(3, 90);
    }
    event_1554_63_end: ;
}
void Frames::event_func_14238()
{
    // event 1555_63
    {
        if (!(group_main_engine_1)) goto event_1555_63_end;
        {
            FrameObject * parent = ((Active*)get_instance(gimmickmagnetlauncher_3340_instances));
            if (parent == NULL) goto pos_end_1555_63_0;
            ((Active*)get_instance(gimmickmagnetlauncherlight_3334_instances))->set_global_position(parent->get_x() + 0, parent->get_y() + 0);
            pos_end_1555_63_0: ;
        }
        ((Active*)get_instance(gimmickmagnetlauncherlight_3334_instances))->alterables->values.set(0, ((Active*)get_instance(gimmickmagnetlauncher_3340_instances))->alterables->values.get(3));
    }
    event_1555_63_end: ;
}
void Frames::event_func_14239()
{
    // event 1557_63
    {
        if (!(group_main_engine_1)) goto event_1557_63_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (95))) goto event_1557_63_end;
        ((Active*)get_instance(gimmickmagnetlauncher_3340_instances))->alterables->values.set(2, 0);
        ((Active*)get_instance(gimmickmagnetlauncher_3340_instances))->set_direction(0);
        ((Active*)get_instance(gimmickmagnetlauncher_3340_instances))->force_frame(0);
    }
    event_1557_63_end: ;
}
void Frames::event_func_14240()
{
    // event 1558_63
    {
        if (!(group_main_engine_1)) goto event_1558_63_end;
        if (!((((Active*)get_instance(gimmickmagnetlauncher_3340_instances))->alterables->values.get(2)) == (0))) goto event_1558_63_end;
        if (!((((Active*)get_instance(gimmickmagnetlauncher_3340_instances))->alterables->values.get(3)) > (0))) goto event_1558_63_end;
        ((Active*)get_instance(gimmickmagnetlauncher_3340_instances))->alterables->values.sub(3, 1);
    }
    event_1558_63_end: ;
}
void Frames::event_func_14241()
{
    // event 1559_63
    {
        if (!(group_main_engine_1)) goto event_1559_63_end;
        if (!((((Active*)get_instance(gimmickmagnetlauncher_3340_instances))->alterables->values.get(2)) == (0))) goto event_1559_63_end;
        if (!((((Active*)get_instance(gimmickmagnetlauncher_3340_instances))->alterables->values.get(3)) == (0))) goto event_1559_63_end;
        if (!((((Active*)get_instance(gimmickmagnetlauncher_3340_instances))->get_x()) > (((Active*)get_instance(gimmickmagnetlauncher_3340_instances))->alterables->values.get(0)))) goto event_1559_63_end;
        ((Active*)get_instance(gimmickmagnetlauncher_3340_instances))->set_x(get_max(((Active*)get_instance(gimmickmagnetlauncher_3340_instances))->get_x()-6, ((Active*)get_instance(gimmickmagnetlauncher_3340_instances))->alterables->values.get(0)));
    }
    event_1559_63_end: ;
}
void Frames::event_func_14242()
{
    // event 1560_63
    {
        if (!(group_main_engine_1)) goto event_1560_63_end;
        if (!((((Active*)get_instance(gimmickmagnetlauncher_3340_instances))->alterables->values.get(2)) == (0))) goto event_1560_63_end;
        if (!((((Active*)get_instance(gimmickmagnetlauncher_3340_instances))->alterables->values.get(3)) == (0))) goto event_1560_63_end;
        if (!((((Active*)get_instance(gimmickmagnetlauncher_3340_instances))->get_x()) < (((Active*)get_instance(gimmickmagnetlauncher_3340_instances))->alterables->values.get(0)))) goto event_1560_63_end;
        ((Active*)get_instance(gimmickmagnetlauncher_3340_instances))->set_x(get_min(((Active*)get_instance(gimmickmagnetlauncher_3340_instances))->get_x()+6, ((Active*)get_instance(gimmickmagnetlauncher_3340_instances))->alterables->values.get(0)));
    }
    event_1560_63_end: ;
}
void Frames::event_func_14243()
{
    // event 1565_63
    {
        if (!(group_main_engine_1)) goto event_1565_63_end;
        objectswitchblock2_3356_instances.clear_selection();
        for (ObjectIterator it(objectswitchblock2_3356_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->alterables->flags.get(0));
        }
        objectswitchblock1_3355_instances.clear_selection();
        for (ObjectIterator it(objectswitchblock1_3355_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Active*)*it)->alterables->flags.get(0));
        }
        gimmickteleswitch_3354_instances.clear_selection();
        for (ObjectIterator it(gimmickteleswitch_3354_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Counter*)get_instance(currentcolor_3359_instances))->value);
        }
        gimmickteleswitchcrystal1_3357_instances.clear_selection();
        for (ObjectIterator it(gimmickteleswitchcrystal1_3357_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Counter*)get_instance(currentcolor_3359_instances))->value);
            ((Active*)*it)->set_x(((Active*)get_single(gimmickteleswitch_3354_instances, it.current_index, default_active_instance))->get_x()+cos_deg(((Active*)*it)->alterables->values.get(0))*20);
            ((Active*)*it)->set_y(((Active*)get_single(gimmickteleswitch_3354_instances, it.current_index, default_active_instance))->get_y()-sin_deg(((Active*)*it)->alterables->values.get(0))*20);
        }
        gimmickteleswitchcrystal2_3358_instances.clear_selection();
        for (ObjectIterator it(gimmickteleswitchcrystal2_3358_instances); !it.end(); ++it) {
            ((Active*)*it)->set_direction(((Counter*)get_instance(currentcolor_3359_instances))->value);
            ((Active*)*it)->set_x(((Active*)get_single(gimmickteleswitch_3354_instances, it.current_index, default_active_instance))->get_x()+cos_deg(((Active*)*it)->alterables->values.get(0))*20);
            ((Active*)*it)->set_y(((Active*)get_single(gimmickteleswitch_3354_instances, it.current_index, default_active_instance))->get_y()-sin_deg(((Active*)*it)->alterables->values.get(0))*20);
        }
        for (ObjectIterator it(gimmickteleswitch_3354_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(1);
        }
        for (ObjectIterator it(objectswitchblock1_3355_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/3)%MathHelper()%12);
        }
        for (ObjectIterator it(objectswitchblock2_3356_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/3)%MathHelper()%12);
        }
    }
    event_1565_63_end: ;
}
void Frames::event_func_14244()
{
    // event 1566_63
    {
        if (!(group_main_engine_1)) goto event_1566_63_end;
        gimmickteleswitch_3354_instances.clear_selection();
        for (ObjectIterator it(gimmickteleswitch_3354_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(player_406_instances))->get_x()-32))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(player_406_instances))->get_x()+32))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) > (((Active*)get_instance(player_406_instances))->get_y()-32))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) < (((Active*)get_instance(player_406_instances))->get_y()+32))) { it.deselect(); continue; }
        }
        if (!gimmickteleswitch_3354_instances.has_selection()) goto event_1566_63_end;
        for (ObjectIterator it(gimmickteleswitch_3354_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(1);
        }
    }
    event_1566_63_end: ;
}
void Frames::event_func_14245()
{
    // event 1567_63
    {
        if (!(group_main_engine_1)) goto event_1567_63_end;
        gimmickteleswitch_3354_instances.clear_selection();
        for (ObjectIterator it(gimmickteleswitch_3354_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_off(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_on(2))) { it.deselect(); continue; }
        }
        if (!gimmickteleswitch_3354_instances.has_selection()) goto event_1567_63_end;
        for (ObjectIterator it(gimmickteleswitch_3354_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(2);
        }
    }
    event_1567_63_end: ;
}
void Frames::event_func_14246()
{
    // event 1568_63
    {
        if (!(group_main_engine_1)) goto event_1568_63_end;
        gimmickteleswitch_3354_instances.clear_selection();
        for (ObjectIterator it(gimmickteleswitch_3354_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(1))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(2))) { it.deselect(); continue; }
        }
        if (!gimmickteleswitch_3354_instances.has_selection()) goto event_1568_63_end;
        for (ObjectIterator it(gimmickteleswitch_3354_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(2);
        }
        ((Counter*)get_instance(currentcolor_3359_instances))->set((((Counter*)get_instance(currentcolor_3359_instances))->value+1)%MathHelper()%2);
        media.play_id(SOUND_COMMON_KEYCARD_285, -1, 1);
        FrameObject * single_instance_1568_63_0; single_instance_1568_63_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(gimmickteleswitch_3354_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectswhiteburst_5(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1568_63_0 == NULL)
                    single_instance_1568_63_0 = new_obj;
            }
        }
        if (single_instance_1568_63_0 == NULL) {
            single_instance_1568_63_0 = add_object(create_effectswhiteburst_5(0, 0), 0);
            single_instance_1568_63_0->destroy();
        }
        gimmickteleswitchcrystal1_3357_instances.clear_selection();
        for (ObjectIterator it(gimmickteleswitchcrystal1_3357_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 270);
        }
        gimmickteleswitchcrystal2_3358_instances.clear_selection();
        for (ObjectIterator it(gimmickteleswitchcrystal2_3358_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 270);
        }
    }
    event_1568_63_end: ;
}
void Frames::event_func_14247()
{
    // event 1569_63
    {
        if (!(group_main_engine_1)) goto event_1569_63_end;
        if (!((((Counter*)get_instance(currentcolor_3359_instances))->value) == (0))) goto event_1569_63_end;
        if (not_always_1569_63 > loop_count) {
            not_always_1569_63 = loop_count + 2;
            goto event_1569_63_end;
        }
        not_always_1569_63 = loop_count + 2;
        objectswitchblock1_3355_instances.clear_selection();
        for (ObjectIterator it(objectswitchblock1_3355_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
        objectswitchblock2_3356_instances.clear_selection();
        for (ObjectIterator it(objectswitchblock2_3356_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1569_63_end: ;
}
void Frames::event_func_14248()
{
    // event 1570_63
    {
        if (!(group_main_engine_1)) goto event_1570_63_end;
        if (!((((Counter*)get_instance(currentcolor_3359_instances))->value) == (1))) goto event_1570_63_end;
        if (not_always_1570_63 > loop_count) {
            not_always_1570_63 = loop_count + 2;
            goto event_1570_63_end;
        }
        not_always_1570_63 = loop_count + 2;
        objectswitchblock2_3356_instances.clear_selection();
        for (ObjectIterator it(objectswitchblock2_3356_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.disable(0);
        }
        objectswitchblock1_3355_instances.clear_selection();
        for (ObjectIterator it(objectswitchblock1_3355_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->flags.enable(0);
        }
    }
    event_1570_63_end: ;
}
void Frames::event_func_14249()
{
    // event 1571_63
    {
        if (!(group_main_engine_1)) goto event_1571_63_end;
        gimmickteleswitchcrystal1_3357_instances.clear_selection();
        for (ObjectIterator it(gimmickteleswitchcrystal1_3357_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
        }
        if (!gimmickteleswitchcrystal1_3357_instances.has_selection()) goto event_1571_63_end;
        for (ObjectIterator it(gimmickteleswitchcrystal1_3357_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(1, 10);
            ((Active*)*it)->alterables->values.set(0, (((Active*)*it)->alterables->values.get(0)+350)%MathHelper()%360);
        }
    }
    event_1571_63_end: ;
}
void Frames::event_func_14250()
{
    // event 1572_63
    {
        if (!(group_main_engine_1)) goto event_1572_63_end;
        gimmickteleswitchcrystal2_3358_instances.clear_selection();
        for (ObjectIterator it(gimmickteleswitchcrystal2_3358_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) > (0))) { it.deselect(); continue; }
        }
        if (!gimmickteleswitchcrystal2_3358_instances.has_selection()) goto event_1572_63_end;
        for (ObjectIterator it(gimmickteleswitchcrystal2_3358_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.sub(1, 10);
            ((Active*)*it)->alterables->values.set(0, (((Active*)*it)->alterables->values.get(0)+350)%MathHelper()%360);
        }
    }
    event_1572_63_end: ;
}
void Frames::event_func_14251()
{
    // event 1669_63
    {
        if (!(group_main_engine_1)) goto event_1669_63_end;
        enemyelitemask_2527_instances.clear_selection();
        for (ObjectIterator it(enemyelitemask_2527_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(3)) == (6))) { it.deselect(); continue; }
            if (!(((Active*)(*it))->alterables->flags.is_off(11))) { it.deselect(); continue; }
        }
        if (!enemyelitemask_2527_instances.has_selection()) goto event_1669_63_end;
        media.play_id(SOUND_ENEMY_BOTKILL_2_29, -1, 1);
        FrameObject * single_instance_1669_63_0; single_instance_1669_63_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyelitemask_2527_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectshade_373(parent->x + 0, parent->y + -20), parent->layer);
                if (single_instance_1669_63_0 == NULL)
                    single_instance_1669_63_0 = new_obj;
            }
        }
        if (single_instance_1669_63_0 == NULL) {
            single_instance_1669_63_0 = add_object(create_effectshade_373(0, 0), 0);
            single_instance_1669_63_0->destroy();
        }
        FrameObject * single_instance_1669_63_1; single_instance_1669_63_1 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyelitemask_2527_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + -20), parent->layer);
                if (single_instance_1669_63_1 == NULL)
                    single_instance_1669_63_1 = new_obj;
            }
        }
        if (single_instance_1669_63_1 == NULL) {
            single_instance_1669_63_1 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_1669_63_1->destroy();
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
                loop_spawndebris_63();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(2527, 2): 'enemyelitemask_2527_instances'}
    }
    event_1669_63_end: ;
}
void Frames::event_func_14252()
{
    // event 1684_63
    {
        if (!(group_main_engine_1)) goto event_1684_63_end;
        objectsiren_3353_instances.clear_selection();
        for (ObjectIterator it(objectsiren_3353_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/4)%MathHelper()%4);
        }
        enemyelitespawnerwave_3352_instances.clear_selection();
        for (ObjectIterator it(enemyelitespawnerwave_3352_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(((Active*)*it)->get_y()-4);
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1684_63_end: ;
}
void Frames::event_func_14253()
{
    // event 1685_63
    {
        if (!(group_main_engine_1)) goto event_1685_63_end;
        enemyelitespawner_3361_instances.clear_selection();
        for (ObjectIterator it(enemyelitespawner_3361_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (0))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) > (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)-200))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_x()) < (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(23)+200))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) > (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)-50))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->alterables->values.get(0)) < (((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(24)+150))) { it.deselect(); continue; }
        }
        if (!enemyelitespawner_3361_instances.has_selection()) goto event_1685_63_end;
        for (ObjectIterator it(enemyelitespawner_3361_instances); !it.end(); ++it) {
            ((Active*)*it)->set_visible(true);
            ((Active*)*it)->alterables->values.add(1, 1);
        }
        media.play_id(SOUND_TELEPORT_START_345, -1, 1);
    }
    event_1685_63_end: ;
}
void Frames::event_func_14254()
{
    // event 1686_63
    {
        if (!(group_main_engine_1)) goto event_1686_63_end;
        enemyelitespawner_3361_instances.clear_selection();
        for (ObjectIterator it(enemyelitespawner_3361_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
        }
        if (!enemyelitespawner_3361_instances.has_selection()) goto event_1686_63_end;
        for (ObjectIterator it(enemyelitespawner_3361_instances); !it.end(); ++it) {
            ((Active*)*it)->set_y(get_min(((Active*)*it)->get_y()+20, ((Active*)*it)->alterables->values.get(0)));
        }
        {
            SavedSelection extra_enemyelitespawner_3361_instances(enemyelitespawner_3361_instances);
            for (SavedIterator it(extra_enemyelitespawner_3361_instances); !it.end(); ++it) {
                foreach_instance_esp = ((Active*)*it);
                foreach_esp_63();
            }
        }
    }
    event_1686_63_end: ;
}
void Frames::event_func_14255()
{
    // event 1688_63
    {
        if (!(group_main_engine_1)) goto event_1688_63_end;
        enemyelitespawner_3361_instances.clear_selection();
        for (ObjectIterator it(enemyelitespawner_3361_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(1)) == (1))) { it.deselect(); continue; }
            if (!((((Active*)(*it))->get_y()) >= (((Active*)get_single(enemyelitespawner_3361_instances, default_active_instance))->alterables->values.get(0)))) { it.deselect(); continue; }
        }
        if (!enemyelitespawner_3361_instances.has_selection()) goto event_1688_63_end;
        for (ObjectIterator it(enemyelitespawner_3361_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(1, 1);
        }
        media.play_id(SOUND_TELEPORT_END_346, -1, 1);
        FrameObject * single_instance_1688_63_0; single_instance_1688_63_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(enemyelitespawner_3361_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_enemyelitespawnerwave_3352(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1688_63_0 == NULL)
                    single_instance_1688_63_0 = new_obj;
            }
        }
        if (single_instance_1688_63_0 == NULL) {
            single_instance_1688_63_0 = add_object(create_enemyelitespawnerwave_3352(0, 0), 0);
            single_instance_1688_63_0->destroy();
        }
    }
    event_1688_63_end: ;
}
