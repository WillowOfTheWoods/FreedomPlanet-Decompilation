#include "events.h"
#include "framedata.h"
#include "lists.h"
#include "media.h"
#include "objects.h"
#include "bitarray.h"

void Frames::on_frame_40_init()
{
    index = 39;
    width = 13472;
    height = 2200;
    virtual_width = 13472;
    virtual_height = 2200;
    background_color = Color(0, 0, 0);
    timer_base = 0;
    reset_image_cache();
    load_frame_40_images();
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
    static ObjectList* qualifier_26_instances[] = {&jcwaterstream4_2425_instances, &jcwaterstream3_2426_instances, &jcwaterstream6_2427_instances, &jcwaterstream5_2428_instances, &jcwaterstream2_2429_instances, &jcwaterstream1_2432_instances, NULL};
    qualifier_26.set(6, &qualifier_26_instances[0]);
    static ObjectList* qualifier_8_instances[] = {&laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &gimmickbridgelog_429_instances, &gimmickleafplatform1_2375_instances, &gimmickleafplatform2_2376_instances, &levelcreekplatform_2440_instances, NULL};
    qualifier_8.set(13, &qualifier_8_instances[0]);
    static ObjectList* qualifier_9_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &laddertop_374_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringupleft_449_instances, &yellowspringupright_450_instances, &yellowspringup_451_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringupright_455_instances, &redspringupleft_456_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &hazardspikesleft_579_instances, &hazardspikesdown_578_instances, &hazardspikesright_580_instances, &gimmickbridgelog_429_instances, &gimmickleafplatform1_2375_instances, &gimmickleafplatform2_2376_instances, &levelcreekplatform_2440_instances, &hazardspikesup_577_instances, NULL};
    qualifier_9.set(36, &qualifier_9_instances[0]);
    static ObjectList* qualifier_20_instances[] = {&enemyplantturretus_2381_instances, &enemybullfrag_2433_instances, &enemybuoybuoy_2434_instances, &enemymeteorroller_2437_instances, &enemysharktorpedo_2439_instances, NULL};
    qualifier_20.set(5, &qualifier_20_instances[0]);
    static ObjectList* qualifier_0_instances[] = {&levelparallaxpiece1_2_instances, &levelparallaxpiece0_484_instances, &levelparallaxpiece2_486_instances, &levelparallaxpiece5_529_instances, &levelparallaxpiece6_530_instances, NULL};
    qualifier_0.set(5, &qualifier_0_instances[0]);
    static ObjectList* qualifier_6_instances[] = {&sparkle5_262_instances, &sparkle1_317_instances, &sparkle2_351_instances, &sparkle3_352_instances, &sparkle4_353_instances, NULL};
    qualifier_6.set(5, &qualifier_6_instances[0]);
    static ObjectList* qualifier_7_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &mastergroupsa_401_instances, &playeractionvaluesa_404_instances, &playeractionvaluesb_405_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &yellowspringright_452_instances, &yellowspringleft_453_instances, &yellowspringdown_454_instances, &redspringup_457_instances, &redspringright_458_instances, &redspringleft_459_instances, &redspringdown_460_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, &hazardspikesleft_579_instances, &hazardspikesdown_578_instances, &hazardspikesright_580_instances, &jcslidingplatform_2430_instances, &enemybullfragmask_2435_instances, &hazardspikesup_577_instances, NULL};
    qualifier_7.set(28, &qualifier_7_instances[0]);
    static ObjectList* qualifier_4_instances[] = {&objectcrystal_296_instances, &objectpetal_319_instances, &objectextralife_321_instances, &effectsexplosion01_326_instances, &objectkeystone_328_instances, &effectsexplosion06_329_instances, &effectsdebris_336_instances, &effectsspadeimage_338_instances, &monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &objectcodec_371_instances, &effectshade_373_instances, &playerskinmillatail_398_instances, &playerskincarolbike_399_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &playerskinsashhair_434_instances, &playerskinsash_435_instances, &playerskinspade_436_instances, &playerskincaroltail_461_instances, &playerskincarol_462_instances, &playerskinmilla_463_instances, &playerskintorquearm_466_instances, &playerskintorque_467_instances, &guiicon_471_instances, &objectfuel_547_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, NULL};
    qualifier_4.set(34, &qualifier_4_instances[0]);
    static ObjectList* qualifier_21_instances[] = {&shieldwood_330_instances, &shieldearth_331_instances, &shieldflameback_332_instances, &shieldflamefront_333_instances, &shieldmagnetic_334_instances, &shieldwater_335_instances, NULL};
    qualifier_21.set(6, &qualifier_21_instances[0]);
    static ObjectList* qualifier_18_instances[] = {&mastergroupsb_402_instances, &generalanglechanger75_403_instances, NULL};
    qualifier_18.set(2, &qualifier_18_instances[0]);
    static ObjectList* qualifier_19_instances[] = {&monitorcrystals_341_instances, &monitorwoodshield_342_instances, &monitorearthshield_343_instances, &monitorwatershield_344_instances, &monitorfireshield_345_instances, &monitormetalshield_346_instances, &monitorrings_424_instances, &monitorinvincibility_425_instances, &monitorcrate_426_instances, &monitor1up_427_instances, &monitorkeystone_581_instances, &monitorbomb_582_instances, NULL};
    qualifier_19.set(12, &qualifier_19_instances[0]);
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
    static ObjectList* qualifier_12_instances[] = {&mastergroupsa_401_instances, &redspringupright_455_instances, &levelcreekplatform_2440_instances, NULL};
    qualifier_12.set(3, &qualifier_12_instances[0]);
    static ObjectList* qualifier_13_instances[] = {&mastergroupsa_401_instances, &jcslidingplatform_2430_instances, &levelcreekplatform_2440_instances, NULL};
    qualifier_13.set(3, &qualifier_13_instances[0]);
    add_background_object(create_levelparallaxpiece0_2333(0, 0), 0);
    add_background_object(create_levelparallaxpiece2_2334(0, 96), 0);
    add_background_object(create_levelparallaxpiece1_2(0, 192), 0);
    add_background_object(create_levelparallaxpiece5_2335(0, 48), 0);
    add_background_object(create_jcoceanbottom_2336(0, 1472), 0);
    add_background_object(create_levelparallaxpiece6_2337(0, 1200), 0);
    add_object(create_levelparalaxwatersurface_7(0, 389), 0);
    add_object(create_bosshovercopsiren4_2344(13288, -184), 0);
    add_object(create_bosshovercopsiren3_2345(13312, -184), 0);
    add_object(create_bosshovercopturbine2_2346(13292, -167), 0);
    add_object(create_bosshovercop_2347(13264, -136), 0);
    add_object(create_bosshovercopturbine1_2348(13212, -167), 0);
    add_object(create_bosshovercoppropellor_2349(13232, -168), 0);
    add_object(create_bosshovercoppropellor2_2350(13312, -168), 0);
    add_object(create_bosshovercopsiren1_2351(13208, -184), 0);
    add_object(create_bosshovercopsiren2_2352(13192, -184), 0);
    add_object(create_brevonmechbackground_2355(5780, 973), 0);
    add_background_object(create_jcbamboo3_2356(2208, 224), 1);
    add_background_object(create_jcbamboo3_2356(2104, 224), 1);
    add_background_object(create_jcbamboo3_2356(2312, 336), 1);
    add_background_object(create_jcbamboo3_2357(2104, 112), 1);
    add_background_object(create_jcbamboo3_2357(2208, 112), 1);
    add_background_object(create_jcbamboo3_2357(2312, 224), 1);
    add_background_object(create_jcbamboo4_2358(2312, 768), 1);
    add_background_object(create_jcbamboo4_2358(2312, 856), 1);
    add_background_object(create_jcbamboo3_2356(2416, 336), 1);
    add_background_object(create_jcbamboo3_2357(2416, 224), 1);
    add_background_object(create_jcbamboo4_2358(2416, 768), 1);
    add_background_object(create_jcbamboo4_2358(2416, 856), 1);
    add_background_object(create_jcbamboo3_2357(2104, 0), 1);
    add_background_object(create_jcbamboo3_2357(2208, 0), 1);
    add_background_object(create_jcbamboo3_2357(2312, 112), 1);
    add_background_object(create_jcbamboo3_2357(2416, 112), 1);
    add_background_object(create_jcbamboo4_2358(2208, 656), 1);
    add_background_object(create_jcbamboo4_2358(2208, 744), 1);
    add_background_object(create_jcbamboo4_2358(2104, 656), 1);
    add_background_object(create_jcbamboo4_2358(2104, 744), 1);
    add_background_object(create_jcbamboo3_2357(2312, 0), 1);
    add_background_object(create_jcbamboo3_2357(2416, 0), 1);
    add_background_object(create_jcbamboo3_2356(2512, 336), 1);
    add_background_object(create_jcbamboo3_2357(2512, 224), 1);
    add_background_object(create_jcbamboo4_2358(2512, 768), 1);
    add_background_object(create_jcbamboo4_2358(2512, 856), 1);
    add_background_object(create_jcbamboo3_2356(2616, 336), 1);
    add_background_object(create_jcbamboo3_2357(2616, 224), 1);
    add_background_object(create_jcbamboo4_2358(2616, 768), 1);
    add_background_object(create_jcbamboo4_2358(2616, 856), 1);
    add_background_object(create_jcbamboo3_2357(2512, 112), 1);
    add_background_object(create_jcbamboo3_2357(2616, 112), 1);
    add_background_object(create_jcbamboo3_2357(2512, 0), 1);
    add_background_object(create_jcbamboo3_2357(2616, 0), 1);
    add_background_object(create_jcbamboo3_2356(2728, 336), 1);
    add_background_object(create_jcbamboo3_2357(2728, 224), 1);
    add_background_object(create_jcbamboo4_2358(2728, 768), 1);
    add_background_object(create_jcbamboo4_2358(2728, 856), 1);
    add_background_object(create_jcbamboo3_2357(2728, 0), 1);
    add_background_object(create_jcbamboo3_2356(2832, 336), 1);
    add_background_object(create_jcbamboo3_2357(2832, 224), 1);
    add_background_object(create_jcbamboo4_2358(2832, 768), 1);
    add_background_object(create_jcbamboo4_2358(2832, 856), 1);
    add_background_object(create_jcbamboo3_2357(2832, 112), 1);
    add_background_object(create_jcbamboo3_2357(2832, 0), 1);
    add_background_object(create_jcbamboo3_2356(2960, 336), 1);
    add_background_object(create_jcbamboo3_2357(2960, 224), 1);
    add_background_object(create_jcbamboo4_2358(2960, 768), 1);
    add_background_object(create_jcbamboo4_2358(2960, 856), 1);
    add_background_object(create_jcbamboo3_2357(2960, 112), 1);
    add_background_object(create_jcbamboo3_2357(2960, 0), 1);
    add_background_object(create_jcbamboo3_2357(2728, 112), 1);
    add_background_object(create_jcbamboo3_2356(3080, 336), 1);
    add_background_object(create_jcbamboo3_2357(3080, 224), 1);
    add_background_object(create_jcbamboo4_2358(3080, 768), 1);
    add_background_object(create_jcbamboo4_2358(3080, 856), 1);
    add_background_object(create_jcbamboo3_2357(3080, 112), 1);
    add_background_object(create_jcbamboo3_2357(3080, 0), 1);
    add_background_object(create_jcbamboo3_2356(3224, 336), 1);
    add_background_object(create_jcbamboo3_2357(3224, 224), 1);
    add_background_object(create_jcbamboo4_2358(3224, 768), 1);
    add_background_object(create_jcbamboo4_2358(3224, 856), 1);
    add_background_object(create_jcbamboo3_2357(3224, 112), 1);
    add_background_object(create_jcbamboo3_2357(3224, 0), 1);
    add_background_object(create_jcbamboo3_2356(3328, 448), 1);
    add_background_object(create_jcbamboo3_2357(3328, 336), 1);
    add_background_object(create_jcbamboo4_2358(3328, 880), 1);
    add_background_object(create_jcbamboo4_2358(3328, 968), 1);
    add_background_object(create_jcbamboo3_2357(3328, 224), 1);
    add_background_object(create_jcbamboo3_2357(3328, 112), 1);
    add_background_object(create_jcbamboo3_2356(3448, 448), 1);
    add_background_object(create_jcbamboo3_2357(3448, 336), 1);
    add_background_object(create_jcbamboo4_2358(3448, 880), 1);
    add_background_object(create_jcbamboo4_2358(3448, 968), 1);
    add_background_object(create_jcbamboo3_2357(3448, 224), 1);
    add_background_object(create_jcbamboo3_2357(3448, 112), 1);
    add_background_object(create_jcbamboo3_2357(3328, 0), 1);
    add_background_object(create_jcbamboo3_2357(3448, 0), 1);
    add_background_object(create_jcbamboo3_2356(3904, 376), 1);
    add_background_object(create_jcbamboo3_2357(3904, 264), 1);
    add_background_object(create_jcbamboo4_2358(3904, 808), 1);
    add_background_object(create_jcbamboo4_2358(3904, 896), 1);
    add_background_object(create_jcbamboo3_2357(3904, 152), 1);
    add_background_object(create_jcbamboo3_2357(3904, 40), 1);
    add_background_object(create_jcbamboo3_2356(4024, 376), 1);
    add_background_object(create_jcbamboo3_2357(4024, 264), 1);
    add_background_object(create_jcbamboo4_2358(4024, 808), 1);
    add_background_object(create_jcbamboo4_2358(4024, 896), 1);
    add_background_object(create_jcbamboo3_2357(4024, 152), 1);
    add_background_object(create_jcbamboo3_2357(4024, 40), 1);
    add_background_object(create_jcbamboo3_2356(4168, 376), 1);
    add_background_object(create_jcbamboo3_2357(4168, 264), 1);
    add_background_object(create_jcbamboo4_2358(4168, 808), 1);
    add_background_object(create_jcbamboo4_2358(4168, 896), 1);
    add_background_object(create_jcbamboo3_2357(4168, 152), 1);
    add_background_object(create_jcbamboo3_2357(4168, 40), 1);
    add_background_object(create_jcbamboo3_2357(3904, -72), 1);
    add_background_object(create_jcbamboo3_2357(4024, -72), 1);
    add_background_object(create_jcbamboo3_2357(4168, -72), 1);
    add_background_object(create_jcbamboo3_2356(1984, 368), 1);
    add_background_object(create_jcbamboo3_2356(1152, 352), 1);
    add_background_object(create_jcbamboo3_2357(1152, 240), 1);
    add_background_object(create_jcbamboo3_2357(1984, 256), 1);
    add_background_object(create_jcbamboo3_2357(1152, 128), 1);
    add_background_object(create_jcbamboo3_2357(1984, 144), 1);
    add_background_object(create_jcbamboo4_2358(1984, 800), 1);
    add_background_object(create_jcbamboo4_2358(1984, 888), 1);
    add_background_object(create_jcbamboo4_2358(1152, 784), 1);
    add_background_object(create_jcbamboo4_2358(1152, 872), 1);
    add_background_object(create_jcbamboo3_2357(1152, 16), 1);
    add_background_object(create_jcbamboo3_2357(1984, 32), 1);
    add_background_object(create_jcbamboo3_2357(1152, -96), 1);
    add_background_object(create_jcbamboo3_2357(1984, -80), 1);
    add_background_object(create_jcbamboo3_2356(1040, 312), 1);
    add_background_object(create_jcbamboo3_2357(1040, 200), 1);
    add_background_object(create_jcbamboo3_2357(1040, 88), 1);
    add_background_object(create_jcbamboo4_2358(1040, 744), 1);
    add_background_object(create_jcbamboo4_2358(1040, 832), 1);
    add_background_object(create_jcbamboo3_2357(1040, -24), 1);
    add_background_object(create_jcbamboo3_2357(1040, -136), 1);
    add_background_object(create_jcbamboo3_2356(912, 208), 1);
    add_background_object(create_jcbamboo3_2357(912, 96), 1);
    add_background_object(create_jcbamboo3_2357(912, -16), 1);
    add_background_object(create_jcbamboo4_2358(912, 640), 1);
    add_background_object(create_jcbamboo4_2358(912, 728), 1);
    add_background_object(create_jcbamboo3_2356(784, 208), 1);
    add_background_object(create_jcbamboo3_2357(784, 96), 1);
    add_background_object(create_jcbamboo3_2357(784, -16), 1);
    add_background_object(create_jcbamboo4_2358(784, 640), 1);
    add_background_object(create_jcbamboo4_2358(784, 728), 1);
    add_background_object(create_jcbamboo3_2356(656, 216), 1);
    add_background_object(create_jcbamboo3_2357(656, 104), 1);
    add_background_object(create_jcbamboo3_2357(656, -8), 1);
    add_background_object(create_jcbamboo4_2358(656, 648), 1);
    add_background_object(create_jcbamboo4_2358(656, 736), 1);
    add_background_object(create_jcbamboo3_2356(528, 216), 1);
    add_background_object(create_jcbamboo3_2357(528, 104), 1);
    add_background_object(create_jcbamboo3_2357(528, -8), 1);
    add_background_object(create_jcbamboo4_2358(528, 648), 1);
    add_background_object(create_jcbamboo4_2358(528, 736), 1);
    add_background_object(create_jcbamboo3_2356(408, 216), 1);
    add_background_object(create_jcbamboo3_2357(408, 104), 1);
    add_background_object(create_jcbamboo3_2357(408, -8), 1);
    add_background_object(create_jcbamboo4_2358(408, 648), 1);
    add_background_object(create_jcbamboo4_2358(408, 736), 1);
    add_background_object(create_jcbamboo3_2356(272, 216), 1);
    add_background_object(create_jcbamboo3_2357(272, 104), 1);
    add_background_object(create_jcbamboo3_2357(272, -8), 1);
    add_background_object(create_jcbamboo4_2358(272, 648), 1);
    add_background_object(create_jcbamboo4_2358(272, 736), 1);
    add_background_object(create_jcbamboo3_2356(104, 216), 1);
    add_background_object(create_jcbamboo3_2357(104, 104), 1);
    add_background_object(create_jcbamboo3_2357(104, -8), 1);
    add_background_object(create_jcbamboo4_2358(104, 648), 1);
    add_background_object(create_jcbamboo4_2358(104, 736), 1);
    add_background_object(create_jcbamboo3_2356(7416, 448), 1);
    add_background_object(create_jcbamboo3_2357(7416, 336), 1);
    add_background_object(create_jcbamboo4_2358(7416, 880), 1);
    add_background_object(create_jcbamboo4_2358(7416, 968), 1);
    add_background_object(create_jcbamboo3_2357(7416, 224), 1);
    add_background_object(create_jcbamboo3_2357(7416, 112), 1);
    add_background_object(create_jcbamboo3_2356(7536, 448), 1);
    add_background_object(create_jcbamboo3_2357(7536, 336), 1);
    add_background_object(create_jcbamboo4_2358(7536, 880), 1);
    add_background_object(create_jcbamboo4_2358(7536, 968), 1);
    add_background_object(create_jcbamboo3_2357(7536, 224), 1);
    add_background_object(create_jcbamboo3_2357(7536, 112), 1);
    add_background_object(create_jcbamboo3_2357(7416, 0), 1);
    add_background_object(create_jcbamboo3_2357(7536, 0), 1);
    add_background_object(create_jcbamboo3_2356(7680, 448), 1);
    add_background_object(create_jcbamboo3_2357(7680, 336), 1);
    add_background_object(create_jcbamboo4_2358(7680, 880), 1);
    add_background_object(create_jcbamboo4_2358(7680, 968), 1);
    add_background_object(create_jcbamboo3_2357(7680, 224), 1);
    add_background_object(create_jcbamboo3_2357(7680, 112), 1);
    add_background_object(create_jcbamboo3_2356(7800, 448), 1);
    add_background_object(create_jcbamboo3_2357(7800, 336), 1);
    add_background_object(create_jcbamboo4_2358(7800, 880), 1);
    add_background_object(create_jcbamboo4_2358(7800, 968), 1);
    add_background_object(create_jcbamboo3_2357(7800, 224), 1);
    add_background_object(create_jcbamboo3_2357(7800, 112), 1);
    add_background_object(create_jcbamboo3_2357(7680, 0), 1);
    add_background_object(create_jcbamboo3_2357(7800, 0), 1);
    add_background_object(create_jcbamboo3_2356(1744, 368), 1);
    add_background_object(create_jcbamboo3_2357(1744, 256), 1);
    add_background_object(create_jcbamboo3_2357(1744, 144), 1);
    add_background_object(create_jcbamboo3_2357(1744, 32), 1);
    add_background_object(create_jcbamboo3_2357(1744, -72), 1);
    add_background_object(create_jcbamboo4_2358(1744, 800), 1);
    add_background_object(create_jcbamboo4_2358(1744, 888), 1);
    add_background_object(create_jcbamboo3_2356(1864, 376), 1);
    add_background_object(create_jcbamboo3_2357(1864, 264), 1);
    add_background_object(create_jcbamboo3_2357(1864, 152), 1);
    add_background_object(create_jcbamboo3_2357(1864, 40), 1);
    add_background_object(create_jcbamboo3_2357(1864, -64), 1);
    add_background_object(create_jcbamboo4_2358(1864, 808), 1);
    add_background_object(create_jcbamboo4_2358(1864, 896), 1);
    add_background_object(create_jcbamboo3_2356(1624, 376), 1);
    add_background_object(create_jcbamboo3_2357(1624, 264), 1);
    add_background_object(create_jcbamboo3_2357(1624, 152), 1);
    add_background_object(create_jcbamboo3_2357(1624, 40), 1);
    add_background_object(create_jcbamboo3_2357(1624, -72), 1);
    add_background_object(create_jcbamboo4_2358(1624, 808), 1);
    add_background_object(create_jcbamboo4_2358(1624, 896), 1);
    add_background_object(create_jcbamboo3_2356(1384, 376), 1);
    add_background_object(create_jcbamboo3_2357(1384, 264), 1);
    add_background_object(create_jcbamboo3_2357(1384, 152), 1);
    add_background_object(create_jcbamboo3_2357(1384, 40), 1);
    add_background_object(create_jcbamboo3_2357(1384, -64), 1);
    add_background_object(create_jcbamboo4_2358(1384, 808), 1);
    add_background_object(create_jcbamboo4_2358(1384, 896), 1);
    add_background_object(create_jcbamboo3_2356(1272, 368), 1);
    add_background_object(create_jcbamboo3_2357(1272, 256), 1);
    add_background_object(create_jcbamboo3_2357(1272, 144), 1);
    add_background_object(create_jcbamboo3_2357(1272, 32), 1);
    add_background_object(create_jcbamboo3_2357(1272, -72), 1);
    add_background_object(create_jcbamboo4_2358(1272, 800), 1);
    add_background_object(create_jcbamboo4_2358(1272, 888), 1);
    add_background_object(create_jcbamboo3_2356(1504, 376), 1);
    add_background_object(create_jcbamboo3_2357(1504, 264), 1);
    add_background_object(create_jcbamboo3_2357(1504, 152), 1);
    add_background_object(create_jcbamboo3_2357(1504, 40), 1);
    add_background_object(create_jcbamboo3_2357(1504, -72), 1);
    add_background_object(create_jcbamboo4_2358(1504, 808), 1);
    add_background_object(create_jcbamboo4_2358(1504, 896), 1);
    add_background_object(create_jcbamboo3_2356(8096, 448), 1);
    add_background_object(create_jcbamboo3_2357(8096, 336), 1);
    add_background_object(create_jcbamboo4_2358(8096, 880), 1);
    add_background_object(create_jcbamboo4_2358(8096, 968), 1);
    add_background_object(create_jcbamboo3_2357(8096, 224), 1);
    add_background_object(create_jcbamboo3_2357(8096, 112), 1);
    add_background_object(create_jcbamboo3_2356(8216, 448), 1);
    add_background_object(create_jcbamboo3_2357(8216, 336), 1);
    add_background_object(create_jcbamboo4_2358(8216, 880), 1);
    add_background_object(create_jcbamboo4_2358(8216, 968), 1);
    add_background_object(create_jcbamboo3_2357(8216, 224), 1);
    add_background_object(create_jcbamboo3_2357(8216, 112), 1);
    add_background_object(create_jcbamboo3_2357(8096, 0), 1);
    add_background_object(create_jcbamboo3_2357(8216, 0), 1);
    add_background_object(create_jcbamboo3_2356(8360, 448), 1);
    add_background_object(create_jcbamboo3_2357(8360, 336), 1);
    add_background_object(create_jcbamboo4_2358(8360, 880), 1);
    add_background_object(create_jcbamboo4_2358(8360, 968), 1);
    add_background_object(create_jcbamboo3_2357(8360, 224), 1);
    add_background_object(create_jcbamboo3_2357(8360, 112), 1);
    add_background_object(create_jcbamboo3_2356(8480, 448), 1);
    add_background_object(create_jcbamboo3_2357(8480, 336), 1);
    add_background_object(create_jcbamboo4_2358(8480, 880), 1);
    add_background_object(create_jcbamboo4_2358(8480, 968), 1);
    add_background_object(create_jcbamboo3_2357(8480, 224), 1);
    add_background_object(create_jcbamboo3_2357(8480, 112), 1);
    add_background_object(create_jcbamboo3_2357(8360, 0), 1);
    add_background_object(create_jcbamboo3_2357(8480, 0), 1);
    add_background_object(create_jcbamboo4_2358(3904, 984), 1);
    add_background_object(create_jcbamboo4_2358(3904, 1072), 1);
    add_background_object(create_jcbamboo4_2358(4024, 984), 1);
    add_background_object(create_jcbamboo4_2358(4024, 1072), 1);
    add_background_object(create_jcbamboo4_2358(4168, 984), 1);
    add_background_object(create_jcbamboo4_2358(4168, 1072), 1);
    add_background_object(create_jcbamboo4_2358(3904, 1160), 1);
    add_background_object(create_jcbamboo4_2358(3904, 1248), 1);
    add_background_object(create_jcbamboo4_2358(4024, 1160), 1);
    add_background_object(create_jcbamboo4_2358(4024, 1248), 1);
    add_background_object(create_jcbamboo4_2358(4168, 1160), 1);
    add_background_object(create_jcbamboo4_2358(4168, 1248), 1);
    add_background_object(create_jcbamboo4_2358(2960, 944), 1);
    add_background_object(create_jcbamboo4_2358(2960, 1032), 1);
    add_background_object(create_jcbamboo4_2358(3080, 944), 1);
    add_background_object(create_jcbamboo4_2358(3080, 1032), 1);
    add_background_object(create_jcbamboo4_2358(3224, 944), 1);
    add_background_object(create_jcbamboo4_2358(3224, 1032), 1);
    add_background_object(create_jcbamboo4_2358(3328, 1056), 1);
    add_background_object(create_jcbamboo4_2358(3328, 1144), 1);
    add_background_object(create_jcbamboo4_2358(3448, 1056), 1);
    add_background_object(create_jcbamboo4_2358(3448, 1144), 1);
    add_background_object(create_jcbamboo4_2358(2960, 1120), 1);
    add_background_object(create_jcbamboo4_2358(2960, 1208), 1);
    add_background_object(create_jcbamboo4_2358(3080, 1120), 1);
    add_background_object(create_jcbamboo4_2358(3080, 1208), 1);
    add_background_object(create_jcbamboo4_2358(3224, 1120), 1);
    add_background_object(create_jcbamboo4_2358(3224, 1208), 1);
    add_background_object(create_jcbamboo4_2358(3328, 1232), 1);
    add_background_object(create_jcbamboo4_2358(3328, 1320), 1);
    add_background_object(create_jcbamboo4_2358(3448, 1232), 1);
    add_background_object(create_jcbamboo4_2358(3448, 1320), 1);
    add_background_object(create_jcbamboo3_2356(10168, 440), 1);
    add_background_object(create_jcbamboo3_2357(10168, 328), 1);
    add_background_object(create_jcbamboo4_2358(10168, 872), 1);
    add_background_object(create_jcbamboo4_2358(10168, 960), 1);
    add_background_object(create_jcbamboo3_2357(10168, 216), 1);
    add_background_object(create_jcbamboo3_2357(10168, 104), 1);
    add_background_object(create_jcbamboo3_2356(10288, 440), 1);
    add_background_object(create_jcbamboo3_2357(10288, 328), 1);
    add_background_object(create_jcbamboo4_2358(10288, 872), 1);
    add_background_object(create_jcbamboo4_2358(10288, 960), 1);
    add_background_object(create_jcbamboo3_2357(10288, 216), 1);
    add_background_object(create_jcbamboo3_2357(10288, 104), 1);
    add_background_object(create_jcbamboo3_2357(10168, -8), 1);
    add_background_object(create_jcbamboo3_2357(10288, -8), 1);
    add_background_object(create_jcbamboo3_2356(10432, 440), 1);
    add_background_object(create_jcbamboo3_2357(10432, 328), 1);
    add_background_object(create_jcbamboo4_2358(10432, 872), 1);
    add_background_object(create_jcbamboo4_2358(10432, 960), 1);
    add_background_object(create_jcbamboo3_2357(10432, 216), 1);
    add_background_object(create_jcbamboo3_2357(10432, 104), 1);
    add_background_object(create_jcbamboo3_2356(10552, 440), 1);
    add_background_object(create_jcbamboo3_2357(10552, 328), 1);
    add_background_object(create_jcbamboo4_2358(10552, 872), 1);
    add_background_object(create_jcbamboo4_2358(10552, 960), 1);
    add_background_object(create_jcbamboo3_2357(10552, 216), 1);
    add_background_object(create_jcbamboo3_2357(10552, 104), 1);
    add_background_object(create_jcbamboo3_2357(10432, -8), 1);
    add_background_object(create_jcbamboo3_2357(10552, -8), 1);
    add_background_object(create_jcbamboo3_2356(10088, 400), 1);
    add_background_object(create_jcbamboo3_2357(10088, 288), 1);
    add_background_object(create_jcbamboo4_2358(10088, 832), 1);
    add_background_object(create_jcbamboo4_2358(10088, 920), 1);
    add_background_object(create_jcbamboo3_2357(10088, 176), 1);
    add_background_object(create_jcbamboo3_2357(10088, 64), 1);
    add_background_object(create_jcbamboo3_2357(10088, -48), 1);
    add_background_object(create_jcbamboo3_2356(10232, 400), 1);
    add_background_object(create_jcbamboo3_2357(10232, 288), 1);
    add_background_object(create_jcbamboo4_2358(10232, 832), 1);
    add_background_object(create_jcbamboo4_2358(10232, 920), 1);
    add_background_object(create_jcbamboo3_2357(10232, 176), 1);
    add_background_object(create_jcbamboo3_2357(10232, 64), 1);
    add_background_object(create_jcbamboo3_2356(10352, 400), 1);
    add_background_object(create_jcbamboo3_2357(10352, 288), 1);
    add_background_object(create_jcbamboo4_2358(10352, 832), 1);
    add_background_object(create_jcbamboo4_2358(10352, 920), 1);
    add_background_object(create_jcbamboo3_2357(10352, 176), 1);
    add_background_object(create_jcbamboo3_2357(10352, 64), 1);
    add_background_object(create_jcbamboo3_2357(10232, -48), 1);
    add_background_object(create_jcbamboo3_2357(10352, -48), 1);
    add_background_object(create_jcbamboo3_2356(10480, 384), 1);
    add_background_object(create_jcbamboo3_2357(10480, 272), 1);
    add_background_object(create_jcbamboo4_2358(10480, 816), 1);
    add_background_object(create_jcbamboo4_2358(10480, 904), 1);
    add_background_object(create_jcbamboo3_2357(10480, 160), 1);
    add_background_object(create_jcbamboo3_2357(10480, 48), 1);
    add_background_object(create_jcbamboo3_2356(10600, 384), 1);
    add_background_object(create_jcbamboo3_2357(10600, 272), 1);
    add_background_object(create_jcbamboo4_2358(10600, 816), 1);
    add_background_object(create_jcbamboo4_2358(10600, 904), 1);
    add_background_object(create_jcbamboo3_2357(10600, 160), 1);
    add_background_object(create_jcbamboo3_2357(10600, 48), 1);
    add_background_object(create_jcbamboo3_2357(10480, -64), 1);
    add_background_object(create_jcbamboo3_2357(10600, -64), 1);
    add_background_object(create_jcbamboo3_2356(9776, 448), 1);
    add_background_object(create_jcbamboo3_2357(9776, 336), 1);
    add_background_object(create_jcbamboo4_2358(9776, 880), 1);
    add_background_object(create_jcbamboo4_2358(9776, 968), 1);
    add_background_object(create_jcbamboo3_2357(9776, 224), 1);
    add_background_object(create_jcbamboo3_2357(9776, 112), 1);
    add_background_object(create_jcbamboo3_2356(9944, 448), 1);
    add_background_object(create_jcbamboo3_2357(9944, 336), 1);
    add_background_object(create_jcbamboo4_2358(9944, 880), 1);
    add_background_object(create_jcbamboo4_2358(9944, 968), 1);
    add_background_object(create_jcbamboo3_2357(9944, 224), 1);
    add_background_object(create_jcbamboo3_2357(9944, 112), 1);
    add_background_object(create_jcbamboo3_2357(9776, 0), 1);
    add_background_object(create_jcbamboo3_2357(9944, 0), 1);
    add_background_object(create_jcbamboo3_2356(9680, 416), 1);
    add_background_object(create_jcbamboo3_2357(9680, 304), 1);
    add_background_object(create_jcbamboo4_2358(9680, 848), 1);
    add_background_object(create_jcbamboo4_2358(9680, 936), 1);
    add_background_object(create_jcbamboo3_2357(9680, 192), 1);
    add_background_object(create_jcbamboo3_2357(9680, 80), 1);
    add_background_object(create_jcbamboo3_2357(9680, -32), 1);
    add_background_object(create_jcbamboo3_2356(9864, 408), 1);
    add_background_object(create_jcbamboo3_2357(9864, 296), 1);
    add_background_object(create_jcbamboo4_2358(9864, 840), 1);
    add_background_object(create_jcbamboo4_2358(9864, 928), 1);
    add_background_object(create_jcbamboo3_2357(9864, 184), 1);
    add_background_object(create_jcbamboo3_2357(9864, 72), 1);
    add_background_object(create_jcbamboo3_2356(10008, 408), 1);
    add_background_object(create_jcbamboo3_2357(10008, 296), 1);
    add_background_object(create_jcbamboo4_2358(10008, 840), 1);
    add_background_object(create_jcbamboo4_2358(10008, 928), 1);
    add_background_object(create_jcbamboo3_2357(10008, 184), 1);
    add_background_object(create_jcbamboo3_2357(10008, 72), 1);
    add_background_object(create_jcbamboo3_2357(9864, -40), 1);
    add_background_object(create_jcbamboo3_2357(10008, -40), 1);
    add_background_object(create_jcbamboo4_2358(10168, 1048), 1);
    add_background_object(create_jcbamboo4_2358(10168, 1136), 1);
    add_background_object(create_jcbamboo4_2358(10288, 1048), 1);
    add_background_object(create_jcbamboo4_2358(10288, 1136), 1);
    add_background_object(create_jcbamboo4_2358(10432, 1048), 1);
    add_background_object(create_jcbamboo4_2358(10432, 1136), 1);
    add_background_object(create_jcbamboo4_2358(10552, 1048), 1);
    add_background_object(create_jcbamboo4_2358(10552, 1136), 1);
    add_background_object(create_jcbamboo4_2358(10088, 1008), 1);
    add_background_object(create_jcbamboo4_2358(10088, 1096), 1);
    add_background_object(create_jcbamboo4_2358(10232, 1008), 1);
    add_background_object(create_jcbamboo4_2358(10232, 1096), 1);
    add_background_object(create_jcbamboo4_2358(10352, 1008), 1);
    add_background_object(create_jcbamboo4_2358(10352, 1096), 1);
    add_background_object(create_jcbamboo4_2358(10480, 992), 1);
    add_background_object(create_jcbamboo4_2358(10480, 1080), 1);
    add_background_object(create_jcbamboo4_2358(10600, 992), 1);
    add_background_object(create_jcbamboo4_2358(10600, 1080), 1);
    add_background_object(create_jcbamboo4_2358(9776, 1056), 1);
    add_background_object(create_jcbamboo4_2358(9776, 1144), 1);
    add_background_object(create_jcbamboo4_2358(9944, 1056), 1);
    add_background_object(create_jcbamboo4_2358(9944, 1144), 1);
    add_background_object(create_jcbamboo4_2358(9680, 1024), 1);
    add_background_object(create_jcbamboo4_2358(9680, 1112), 1);
    add_background_object(create_jcbamboo4_2358(9864, 1016), 1);
    add_background_object(create_jcbamboo4_2358(9864, 1104), 1);
    add_background_object(create_jcbamboo4_2358(10008, 1016), 1);
    add_background_object(create_jcbamboo4_2358(10008, 1104), 1);
    add_background_object(create_jcbamboo4_2358(10168, 1224), 1);
    add_background_object(create_jcbamboo4_2358(10168, 1312), 1);
    add_background_object(create_jcbamboo4_2358(10288, 1224), 1);
    add_background_object(create_jcbamboo4_2358(10288, 1312), 1);
    add_background_object(create_jcbamboo4_2358(10432, 1224), 1);
    add_background_object(create_jcbamboo4_2358(10432, 1312), 1);
    add_background_object(create_jcbamboo4_2358(10552, 1224), 1);
    add_background_object(create_jcbamboo4_2358(10552, 1312), 1);
    add_background_object(create_jcbamboo4_2358(10088, 1184), 1);
    add_background_object(create_jcbamboo4_2358(10088, 1272), 1);
    add_background_object(create_jcbamboo4_2358(10232, 1184), 1);
    add_background_object(create_jcbamboo4_2358(10232, 1272), 1);
    add_background_object(create_jcbamboo4_2358(10352, 1184), 1);
    add_background_object(create_jcbamboo4_2358(10352, 1272), 1);
    add_background_object(create_jcbamboo4_2358(10480, 1168), 1);
    add_background_object(create_jcbamboo4_2358(10480, 1256), 1);
    add_background_object(create_jcbamboo4_2358(10600, 1168), 1);
    add_background_object(create_jcbamboo4_2358(10600, 1256), 1);
    add_background_object(create_jcbamboo4_2358(9776, 1232), 1);
    add_background_object(create_jcbamboo4_2358(9776, 1320), 1);
    add_background_object(create_jcbamboo4_2358(9944, 1232), 1);
    add_background_object(create_jcbamboo4_2358(9944, 1320), 1);
    add_background_object(create_jcbamboo4_2358(9680, 1200), 1);
    add_background_object(create_jcbamboo4_2358(9680, 1288), 1);
    add_background_object(create_jcbamboo4_2358(9864, 1192), 1);
    add_background_object(create_jcbamboo4_2358(9864, 1280), 1);
    add_background_object(create_jcbamboo4_2358(10008, 1192), 1);
    add_background_object(create_jcbamboo4_2358(10008, 1280), 1);
    add_background_object(create_jcbamboo4_2358(10168, 1400), 1);
    add_background_object(create_jcbamboo4_2358(10168, 1488), 1);
    add_background_object(create_jcbamboo4_2358(10288, 1400), 1);
    add_background_object(create_jcbamboo4_2358(10288, 1488), 1);
    add_background_object(create_jcbamboo4_2358(10432, 1400), 1);
    add_background_object(create_jcbamboo4_2358(10432, 1488), 1);
    add_background_object(create_jcbamboo4_2358(10552, 1400), 1);
    add_background_object(create_jcbamboo4_2358(10552, 1488), 1);
    add_background_object(create_jcbamboo4_2358(10088, 1360), 1);
    add_background_object(create_jcbamboo4_2358(10088, 1448), 1);
    add_background_object(create_jcbamboo4_2358(10232, 1360), 1);
    add_background_object(create_jcbamboo4_2358(10232, 1448), 1);
    add_background_object(create_jcbamboo4_2358(10352, 1360), 1);
    add_background_object(create_jcbamboo4_2358(10352, 1448), 1);
    add_background_object(create_jcbamboo4_2358(10480, 1344), 1);
    add_background_object(create_jcbamboo4_2358(10480, 1432), 1);
    add_background_object(create_jcbamboo4_2358(10600, 1344), 1);
    add_background_object(create_jcbamboo4_2358(10600, 1432), 1);
    add_background_object(create_jcbamboo4_2358(9776, 1408), 1);
    add_background_object(create_jcbamboo4_2358(9776, 1496), 1);
    add_background_object(create_jcbamboo4_2358(9944, 1408), 1);
    add_background_object(create_jcbamboo4_2358(9944, 1496), 1);
    add_background_object(create_jcbamboo4_2358(9680, 1376), 1);
    add_background_object(create_jcbamboo4_2358(9680, 1464), 1);
    add_background_object(create_jcbamboo4_2358(9864, 1368), 1);
    add_background_object(create_jcbamboo4_2358(9864, 1456), 1);
    add_background_object(create_jcbamboo4_2358(10008, 1368), 1);
    add_background_object(create_jcbamboo4_2358(10008, 1456), 1);
    add_background_object(create_jcbamboo3_2356(8616, 448), 1);
    add_background_object(create_jcbamboo3_2357(8616, 336), 1);
    add_background_object(create_jcbamboo4_2358(8616, 880), 1);
    add_background_object(create_jcbamboo4_2358(8616, 968), 1);
    add_background_object(create_jcbamboo3_2357(8616, 224), 1);
    add_background_object(create_jcbamboo3_2357(8616, 112), 1);
    add_background_object(create_jcbamboo3_2356(8736, 448), 1);
    add_background_object(create_jcbamboo3_2357(8736, 336), 1);
    add_background_object(create_jcbamboo4_2358(8736, 880), 1);
    add_background_object(create_jcbamboo4_2358(8736, 968), 1);
    add_background_object(create_jcbamboo3_2357(8736, 224), 1);
    add_background_object(create_jcbamboo3_2357(8736, 112), 1);
    add_background_object(create_jcbamboo3_2357(8616, 0), 1);
    add_background_object(create_jcbamboo3_2357(8736, 0), 1);
    add_background_object(create_jcbamboo3_2356(10664, 440), 1);
    add_background_object(create_jcbamboo3_2357(10664, 328), 1);
    add_background_object(create_jcbamboo4_2358(10664, 872), 1);
    add_background_object(create_jcbamboo4_2358(10664, 960), 1);
    add_background_object(create_jcbamboo3_2357(10664, 216), 1);
    add_background_object(create_jcbamboo3_2357(10664, 104), 1);
    add_background_object(create_jcbamboo3_2357(10664, -8), 1);
    add_background_object(create_jcbamboo3_2356(10712, 384), 1);
    add_background_object(create_jcbamboo3_2357(10712, 272), 1);
    add_background_object(create_jcbamboo4_2358(10712, 816), 1);
    add_background_object(create_jcbamboo4_2358(10712, 904), 1);
    add_background_object(create_jcbamboo3_2357(10712, 160), 1);
    add_background_object(create_jcbamboo3_2357(10712, 48), 1);
    add_background_object(create_jcbamboo3_2357(10712, -64), 1);
    add_background_object(create_jcbamboo4_2358(10664, 1048), 1);
    add_background_object(create_jcbamboo4_2358(10664, 1136), 1);
    add_background_object(create_jcbamboo4_2358(10712, 992), 1);
    add_background_object(create_jcbamboo4_2358(10712, 1080), 1);
    add_background_object(create_jcbamboo4_2358(10664, 1224), 1);
    add_background_object(create_jcbamboo4_2358(10664, 1312), 1);
    add_background_object(create_jcbamboo4_2358(10712, 1168), 1);
    add_background_object(create_jcbamboo4_2358(10712, 1256), 1);
    add_background_object(create_jcbamboo4_2358(10664, 1400), 1);
    add_background_object(create_jcbamboo4_2358(10664, 1488), 1);
    add_background_object(create_jcbamboo4_2358(10712, 1344), 1);
    add_background_object(create_jcbamboo4_2358(10712, 1432), 1);
    add_background_object(create_jcbamboo4_2358(8096, 1056), 1);
    add_background_object(create_jcbamboo4_2358(8096, 1144), 1);
    add_background_object(create_jcbamboo4_2358(8216, 1056), 1);
    add_background_object(create_jcbamboo4_2358(8216, 1144), 1);
    add_background_object(create_jcbamboo4_2358(8360, 1056), 1);
    add_background_object(create_jcbamboo4_2358(8360, 1144), 1);
    add_background_object(create_jcbamboo4_2358(8480, 1056), 1);
    add_background_object(create_jcbamboo4_2358(8480, 1144), 1);
    add_background_object(create_jcbamboo4_2358(8616, 1056), 1);
    add_background_object(create_jcbamboo4_2358(8616, 1144), 1);
    add_background_object(create_jcbamboo4_2358(8736, 1056), 1);
    add_background_object(create_jcbamboo4_2358(8736, 1144), 1);
    add_background_object(create_jcbamboo4_2358(8096, 1232), 1);
    add_background_object(create_jcbamboo4_2358(8096, 1320), 1);
    add_background_object(create_jcbamboo4_2358(8216, 1232), 1);
    add_background_object(create_jcbamboo4_2358(8216, 1320), 1);
    add_background_object(create_jcbamboo4_2358(8360, 1232), 1);
    add_background_object(create_jcbamboo4_2358(8360, 1320), 1);
    add_background_object(create_jcbamboo4_2358(8480, 1232), 1);
    add_background_object(create_jcbamboo4_2358(8480, 1320), 1);
    add_background_object(create_jcbamboo4_2358(8616, 1232), 1);
    add_background_object(create_jcbamboo4_2358(8616, 1320), 1);
    add_background_object(create_jcbamboo4_2358(8736, 1232), 1);
    add_background_object(create_jcbamboo4_2358(8736, 1320), 1);
    add_background_object(create_jcbamboo4_2358(8096, 1408), 1);
    add_background_object(create_jcbamboo4_2358(8096, 1496), 1);
    add_background_object(create_jcbamboo4_2358(8216, 1408), 1);
    add_background_object(create_jcbamboo4_2358(8216, 1496), 1);
    add_background_object(create_jcbamboo4_2358(8360, 1408), 1);
    add_background_object(create_jcbamboo4_2358(8360, 1496), 1);
    add_background_object(create_jcbamboo4_2358(8480, 1408), 1);
    add_background_object(create_jcbamboo4_2358(8480, 1496), 1);
    add_background_object(create_jcbamboo4_2358(8616, 1408), 1);
    add_background_object(create_jcbamboo4_2358(8616, 1496), 1);
    add_background_object(create_jcbamboo4_2358(8736, 1408), 1);
    add_background_object(create_jcbamboo4_2358(8736, 1496), 1);
    add_background_object(create_jcbamboo4_2358(8096, 1584), 1);
    add_background_object(create_jcbamboo4_2358(8096, 1672), 1);
    add_background_object(create_jcbamboo4_2358(8216, 1584), 1);
    add_background_object(create_jcbamboo4_2358(8216, 1672), 1);
    add_background_object(create_jcbamboo4_2358(8360, 1584), 1);
    add_background_object(create_jcbamboo4_2358(8360, 1672), 1);
    add_background_object(create_jcbamboo4_2358(8480, 1584), 1);
    add_background_object(create_jcbamboo4_2358(8480, 1672), 1);
    add_background_object(create_jcbamboo4_2358(8616, 1584), 1);
    add_background_object(create_jcbamboo4_2358(8616, 1672), 1);
    add_background_object(create_jcbamboo4_2358(8736, 1584), 1);
    add_background_object(create_jcbamboo4_2358(8736, 1672), 1);
    add_background_object(create_jctreetrunk_2359(11512, 1040), 2);
    add_background_object(create_jcrockpillar1_2360(6560, 1248), 2);
    add_background_object(create_jcrockpillar1_2360(11224, 1240), 2);
    add_background_object(create_jcrock1_2361(11112, 1456), 2);
    add_background_object(create_jcrock1_2361(8656, 1504), 2);
    add_background_object(create_jcrock2_2362(8440, 1504), 2);
    add_background_object(create_jcrock2_2362(7944, 1528), 2);
    add_background_object(create_jcrock2_2362(7720, 1504), 2);
    add_background_object(create_jcrock1_2361(7216, 1504), 2);
    add_background_object(create_jcbamboo1_2363(7008, 0), 2);
    add_background_object(create_jcbamboo2_2364(7192, 264), 2);
    add_background_object(create_jcbamboo2_2364(7192, 408), 2);
    add_background_object(create_jcbamboo2_2364(7192, 552), 2);
    add_background_object(create_jcplant1_2365(4512, 704), 2);
    add_background_object(create_jcbamboo2_2366(3768, 1072), 2);
    add_background_object(create_jcbamboo1_2363(3768, 536), 2);
    add_background_object(create_jcbamboo2_2366(3456, 1040), 2);
    add_background_object(create_jcbamboo2_2366(3600, 1024), 2);
    add_background_object(create_jcbamboo1_2363(3456, 504), 2);
    add_background_object(create_jcbamboo1_2363(3600, 488), 2);
    add_background_object(create_jcbamboo2_2366(3952, 1000), 2);
    add_background_object(create_jcbamboo1_2363(3952, 464), 2);
    add_background_object(create_jcbamboo2_2364(3952, 320), 2);
    add_background_object(create_jcbamboo2_2364(3952, 176), 2);
    add_background_object(create_jcbamboo2_2364(3952, 32), 2);
    add_background_object(create_jcbamboo2_2364(3952, -112), 2);
    add_background_object(create_jcrock2_2362(4816, 1072), 2);
    add_background_object(create_jcplant1_2365(4464, 736), 2);
    add_background_object(create_jcplant1_2365(4552, 728), 2);
    add_background_object(create_jcplant1_2365(4368, 752), 2);
    add_background_object(create_jcplant1_2365(4624, 752), 2);
    add_background_object(create_jcbamboo2_2366(5312, 1056), 2);
    add_background_object(create_jcbamboo1_2363(5312, 520), 2);
    add_background_object(create_jcbamboo2_2364(5312, 376), 2);
    add_background_object(create_jcbamboo2_2364(5312, 232), 2);
    add_background_object(create_jcbamboo2_2364(5312, 88), 2);
    add_background_object(create_jcbamboo2_2364(5312, -56), 2);
    add_background_object(create_jcbamboo2_2366(5464, 1064), 2);
    add_background_object(create_jcbamboo1_2363(5464, 528), 2);
    add_background_object(create_jcbamboo2_2364(5464, 384), 2);
    add_background_object(create_jcbamboo2_2364(5464, 240), 2);
    add_background_object(create_jcbamboo2_2364(5464, 96), 2);
    add_background_object(create_jcbamboo2_2364(5464, -48), 2);
    add_background_object(create_jcbamboo2_2366(5744, 1072), 2);
    add_background_object(create_jcbamboo1_2363(5744, 536), 2);
    add_background_object(create_jcbamboo2_2364(5744, 392), 2);
    add_background_object(create_jcbamboo2_2364(5744, 248), 2);
    add_background_object(create_jcbamboo2_2364(5744, 104), 2);
    add_background_object(create_jcbamboo2_2364(5744, -40), 2);
    add_background_object(create_jcbamboo2_2366(5896, 1056), 2);
    add_background_object(create_jcbamboo1_2363(5896, 520), 2);
    add_background_object(create_jcbamboo2_2364(5896, 376), 2);
    add_background_object(create_jcbamboo2_2364(5896, 232), 2);
    add_background_object(create_jcbamboo2_2364(5896, 88), 2);
    add_background_object(create_jcbamboo2_2364(5896, -56), 2);
    add_background_object(create_jcrock2_2362(6464, 888), 2);
    add_background_object(create_jcbamboo1_2363(6520, 136), 2);
    add_background_object(create_jcbamboo2_2364(6520, -8), 2);
    add_background_object(create_jcbamboo1_2363(6648, 64), 2);
    add_background_object(create_jcbamboo2_2364(6648, -80), 2);
    add_background_object(create_jcplant1_2365(7128, 568), 2);
    add_background_object(create_jcplant1_2365(7048, 496), 2);
    add_background_object(create_jcplant1_2365(7184, 608), 2);
    add_background_object(create_jcplanet4_2367(7304, 592), 2);
    add_background_object(create_jcplanet4_2367(7128, 496), 2);
    add_background_object(create_jcbamboo1_2363(9160, 520), 2);
    add_background_object(create_jcbamboo2_2366(9160, 1056), 2);
    add_background_object(create_jcbamboo2_2364(9160, 376), 2);
    add_background_object(create_jcbamboo2_2364(9160, 232), 2);
    add_background_object(create_jcbamboo2_2364(9160, 88), 2);
    add_background_object(create_jcbamboo2_2364(9160, -56), 2);
    add_background_object(create_jcbamboo1_2363(9352, 416), 2);
    add_background_object(create_jcbamboo2_2366(9352, 952), 2);
    add_background_object(create_jcbamboo2_2364(9352, 272), 2);
    add_background_object(create_jcbamboo2_2364(9352, 128), 2);
    add_background_object(create_jcbamboo2_2364(9352, -16), 2);
    add_background_object(create_jcbamboo1_2363(9568, 336), 2);
    add_background_object(create_jcbamboo2_2366(9568, 872), 2);
    add_background_object(create_jcbamboo2_2366(504, 936), 2);
    add_background_object(create_jcbamboo1_2363(504, 400), 2);
    add_background_object(create_jcbamboo1_2363(368, 400), 2);
    add_background_object(create_jcbamboo1_2363(192, 400), 2);
    add_background_object(create_jcbamboo2_2364(504, 256), 2);
    add_background_object(create_jcbamboo2_2364(504, 112), 2);
    add_background_object(create_jcbamboo2_2364(504, -32), 2);
    add_background_object(create_jcbamboo2_2364(368, 256), 2);
    add_background_object(create_jcbamboo2_2364(368, 112), 2);
    add_background_object(create_jcbamboo2_2364(368, -32), 2);
    add_background_object(create_jcbamboo2_2364(192, 256), 2);
    add_background_object(create_jcbamboo2_2364(192, 112), 2);
    add_background_object(create_jcbamboo2_2364(192, -32), 2);
    add_background_object(create_jcplant1_2365(352, 888), 2);
    add_background_object(create_jcplant1_2365(496, 912), 2);
    add_background_object(create_jcplant1_2365(256, 808), 2);
    add_background_object(create_jcplant1_2365(192, 768), 2);
    add_background_object(create_jcbamboo1_2363(1816, 400), 2);
    add_background_object(create_jcbamboo2_2364(1816, 256), 2);
    add_background_object(create_jcbamboo2_2364(1816, 112), 2);
    add_background_object(create_jcbamboo2_2364(1816, -32), 2);
    add_background_object(create_jcplant1_2365(1720, 768), 2);
    add_background_object(create_jcplant1_2365(2184, 1064), 2);
    add_background_object(create_jcplant1_2365(2336, 1096), 2);
    add_background_object(create_jcbamboo2_2366(1984, 936), 2);
    add_background_object(create_jcbamboo1_2363(1984, 400), 2);
    add_background_object(create_jcbamboo2_2364(1984, 256), 2);
    add_background_object(create_jcbamboo2_2364(1984, 112), 2);
    add_background_object(create_jcbamboo2_2364(1984, -32), 2);
    add_background_object(create_jcrock1_2361(1904, 864), 2);
    add_background_object(create_jcrock2_2362(424, 880), 2);
    add_background_object(create_jcrock1_2361(80, 712), 2);
    add_background_object(create_jccoral1_2368(7552, 1392), 2);
    add_background_object(create_jccoral2_2369(7576, 1472), 2);
    add_background_object(create_jccoral1_2368(7552, 1552), 2);
    add_background_object(create_jccoral1_2368(7400, 1456), 2);
    add_background_object(create_jccoral2_2369(7424, 1536), 2);
    add_background_object(create_jccoral1_2368(7280, 1352), 2);
    add_background_object(create_jccoral2_2369(7304, 1432), 2);
    add_background_object(create_jccoral1_2368(7280, 1512), 2);
    add_background_object(create_jccoral1_2368(7680, 1432), 2);
    add_background_object(create_jccoral2_2369(7704, 1512), 2);
    add_background_object(create_jccoral2_2369(7704, 1352), 2);
    add_background_object(create_jccoral1_2368(7760, 1544), 2);
    add_background_object(create_jccoral2_2369(7784, 1464), 2);
    add_background_object(create_jccoral1_2368(7856, 1368), 2);
    add_background_object(create_jccoral2_2369(7880, 1448), 2);
    add_background_object(create_jccoral1_2368(7856, 1528), 2);
    add_background_object(create_jccoral1_2368(8056, 1456), 2);
    add_background_object(create_jccoral2_2369(8080, 1536), 2);
    add_background_object(create_jccoral2_2369(8080, 1376), 2);
    add_background_object(create_jccoral1_2368(8056, 1296), 2);
    add_background_object(create_jccoral1_2368(8208, 1512), 2);
    add_background_object(create_jccoral2_2369(8232, 1432), 2);
    add_background_object(create_jccoral1_2368(8208, 1352), 2);
    add_background_object(create_jccoral2_2369(8144, 1536), 2);
    add_background_object(create_jccoral1_2368(8128, 1464), 2);
    add_background_object(create_jccoral1_2368(8384, 1456), 2);
    add_background_object(create_jccoral2_2369(8408, 1536), 2);
    add_background_object(create_jccoral2_2369(8408, 1376), 2);
    add_background_object(create_jccoral1_2368(8672, 1328), 2);
    add_background_object(create_jccoral2_2369(8696, 1408), 2);
    add_background_object(create_jccoral1_2368(8544, 1480), 2);
    add_background_object(create_jccoral1_2368(8496, 1520), 2);
    add_background_object(create_jccoral1_2368(8672, 1488), 2);
    add_background_object(create_jccoral2_2369(8744, 1520), 2);
    add_background_object(create_jccoral2_2369(8888, 1320), 2);
    add_background_object(create_jccoral1_2368(8864, 1400), 2);
    add_background_object(create_jccoral1_2368(8960, 1352), 2);
    add_background_object(create_jcrock1_2361(7336, 1528), 2);
    add_background_object(create_jcrock2_2362(7576, 1544), 2);
    add_background_object(create_jcrock1_2361(8160, 1528), 2);
    add_background_object(create_jcrock2_2362(8864, 1384), 2);
    add_background_object(create_jcrock1_2361(6984, 1336), 2);
    add_background_object(create_jcrock2_2362(6776, 1328), 2);
    add_background_object(create_jcrock2_2362(6672, 1456), 2);
    add_background_object(create_jcrock1_2361(6344, 1480), 2);
    add_background_object(create_jcrock1_2361(5576, 1376), 2);
    add_background_object(create_jcrock2_2362(6024, 1400), 2);
    add_background_object(create_jcrock2_2362(5008, 1368), 2);
    add_background_object(create_jcrock1_2361(4800, 1416), 2);
    add_background_object(create_jcrock2_2362(4552, 1392), 2);
    add_background_object(create_jcrock2_2362(4384, 1400), 2);
    add_background_object(create_jcplant3_2370(2856, 848), 2);
    add_background_object(create_jcplant3_2370(4472, 1048), 2);
    add_background_object(create_jcplant4_2371(9736, 792), 2);
    add_background_object(create_jcbamboo1_2363(6336, 808), 2);
    add_background_object(create_jcbamboo2_2364(6336, 664), 2);
    add_background_object(create_jcbamboo2_2364(6336, 520), 2);
    add_background_object(create_jcbamboo2_2364(6336, 376), 2);
    add_background_object(create_jcbamboo2_2364(6336, 232), 2);
    add_background_object(create_jcbamboo2_2364(6336, 88), 2);
    add_background_object(create_jcbamboo2_2364(6336, -56), 2);
    add_background_object(create_jcbamboo1_2363(664, 352), 2);
    add_background_object(create_jcbamboo2_2364(664, 208), 2);
    add_background_object(create_jcbamboo2_2364(664, 64), 2);
    add_background_object(create_jcbamboo2_2364(664, -80), 2);
    add_background_object(create_jcbamboo1_2363(808, 320), 2);
    add_background_object(create_jcbamboo2_2364(808, 176), 2);
    add_background_object(create_jcbamboo2_2364(808, 32), 2);
    add_background_object(create_jcbamboo2_2364(808, -112), 2);
    add_background_object(create_jcbamboo1_2363(1024, 448), 2);
    add_background_object(create_jcbamboo2_2364(1024, 304), 2);
    add_background_object(create_jcbamboo2_2364(1024, 160), 2);
    add_background_object(create_jcbamboo2_2364(1024, 16), 2);
    add_background_object(create_jcbamboo1_2363(1152, 512), 2);
    add_background_object(create_jcbamboo2_2364(1152, 368), 2);
    add_background_object(create_jcbamboo2_2364(1152, 224), 2);
    add_background_object(create_jcbamboo2_2364(1152, 80), 2);
    add_background_object(create_jcbamboo1_2363(1328, 480), 2);
    add_background_object(create_jcbamboo2_2364(1328, 336), 2);
    add_background_object(create_jcbamboo2_2364(1328, 192), 2);
    add_background_object(create_jcbamboo2_2364(1328, 48), 2);
    add_background_object(create_jcbamboo1_2363(1448, 432), 2);
    add_background_object(create_jcbamboo2_2364(1448, 288), 2);
    add_background_object(create_jcbamboo2_2364(1448, 144), 2);
    add_background_object(create_jcbamboo2_2364(1448, 0), 2);
    add_background_object(create_jcbamboo2_2364(1024, -128), 2);
    add_background_object(create_jcbamboo2_2364(1152, -64), 2);
    add_background_object(create_jcbamboo2_2364(1328, -96), 2);
    add_background_object(create_jcbamboo1_2363(9792, 352), 2);
    add_background_object(create_jcbamboo2_2366(9792, 888), 2);
    add_background_object(create_jcbamboo2_2364(9792, 208), 2);
    add_background_object(create_jcbamboo2_2364(9792, 64), 2);
    add_background_object(create_jcbamboo2_2364(9792, -80), 2);
    add_background_object(create_jcbamboo2_2366(12480, 968), 2);
    add_background_object(create_jcbamboo1_2363(12480, 432), 2);
    add_background_object(create_jcbamboo2_2364(12480, 288), 2);
    add_background_object(create_jcbamboo2_2364(12480, 144), 2);
    add_background_object(create_jcbamboo2_2364(12480, 0), 2);
    add_background_object(create_jcbamboo2_2366(12480, 1080), 2);
    add_background_object(create_jcbamboo2_2366(12648, 1000), 2);
    add_background_object(create_jcbamboo1_2363(12648, 464), 2);
    add_background_object(create_jcbamboo2_2364(12648, 320), 2);
    add_background_object(create_jcbamboo2_2364(12648, 176), 2);
    add_background_object(create_jcbamboo2_2364(12648, 32), 2);
    add_background_object(create_jcbamboo2_2366(12648, 1112), 2);
    add_background_object(create_jcbamboo2_2364(12648, -112), 2);
    add_background_object(create_jcbamboo2_2366(12800, 952), 2);
    add_background_object(create_jcbamboo1_2363(12800, 416), 2);
    add_background_object(create_jcbamboo2_2364(12800, 272), 2);
    add_background_object(create_jcbamboo2_2364(12800, 128), 2);
    add_background_object(create_jcbamboo2_2364(12800, -16), 2);
    add_background_object(create_jcbamboo2_2366(12800, 1064), 2);
    add_background_object(create_jcbamboo2_2366(12960, 984), 2);
    add_background_object(create_jcbamboo1_2363(12960, 448), 2);
    add_background_object(create_jcbamboo2_2364(12960, 304), 2);
    add_background_object(create_jcbamboo2_2364(12960, 160), 2);
    add_background_object(create_jcbamboo2_2364(12960, 16), 2);
    add_background_object(create_jcbamboo2_2366(12960, 1096), 2);
    add_background_object(create_jcbamboo2_2366(13104, 936), 2);
    add_background_object(create_jcbamboo1_2363(13104, 400), 2);
    add_background_object(create_jcbamboo2_2364(13104, 256), 2);
    add_background_object(create_jcbamboo2_2364(13104, 112), 2);
    add_background_object(create_jcbamboo2_2364(13104, -32), 2);
    add_background_object(create_jcbamboo2_2366(13104, 1048), 2);
    add_background_object(create_jcbamboo2_2366(13256, 936), 2);
    add_background_object(create_jcbamboo1_2363(13256, 400), 2);
    add_background_object(create_jcbamboo2_2364(13256, 256), 2);
    add_background_object(create_jcbamboo2_2364(13256, 112), 2);
    add_background_object(create_jcbamboo2_2364(13256, -32), 2);
    add_background_object(create_jcbamboo2_2366(13256, 1048), 2);
    add_background_object(create_jcbamboo2_2364(12960, -128), 2);
    add_background_object(create_jcbamboo1_2363(13400, 288), 2);
    add_background_object(create_jcbamboo2_2364(13400, 144), 2);
    add_background_object(create_jcbamboo2_2364(13400, 0), 2);
    add_background_object(create_jccoral1_2368(11224, 1464), 2);
    add_background_object(create_jccoral2_2369(11248, 1384), 2);
    add_background_object(create_jccoral2_2369(11136, 1480), 2);
    add_background_object(create_jccoral1_2368(11120, 1400), 2);
    add_background_object(create_jccoral2_2369(11144, 1320), 2);
    add_background_object(create_jcrock2_2362(11728, 1264), 2);
    add_background_object(create_jcrock1_2361(11624, 1240), 2);
    add_background_object(create_jcrock2_2362(11896, 1296), 2);
    add_background_object(create_jcrock1_2361(12016, 1240), 2);
    add_background_object(create_jcrock1_2361(12152, 1272), 2);
    add_background_object(create_jcrock2_2362(12224, 1296), 2);
    add_background_object(create_jcrock2_2362(12408, 1240), 2);
    add_background_object(create_jcplanet3_2372(11360, 1088), 2);
    add_background_object(create_jcplanet4_2367(11392, 1112), 2);
    add_background_object(create_jcplant1_2365(11480, 1128), 2);
    add_background_object(create_jcrockpillar1_2360(9136, 1304), 2);
    add_background_object(create_jcrockpillar2_2373(9464, 1432), 2);
    add_background_object(create_jcrockpillar2_2373(9776, 1016), 2);
    add_background_object(create_jcrockpillar2_2373(9880, 1320), 2);
    add_background_object(create_jcrockpillar2_2373(9984, 1624), 2);
    add_background_object(create_jcrockpillar1_2360(10432, 1504), 2);
    add_background_object(create_jcrockpillar1_2360(7024, 760), 2);
    add_background_object(create_jcrockpillar2_2373(6528, 760), 2);
    add_background_object(create_jcrock1_2361(6696, 1008), 2);
    add_background_object(create_jcrock2_2362(6600, 1024), 2);
    add_background_object(create_jcrockpillar2_2373(12536, 880), 2);
    add_background_object(create_jcrockpillar1_2360(12904, 912), 2);
    add_background_object(create_jcrockpillar2_2373(10432, 1200), 2);
    add_background_object(create_jcrockpillar2_2373(10328, 896), 2);
    add_background_object(create_jcbamboo1_2363(10416, 216), 2);
    add_background_object(create_jcbamboo2_2366(10416, 752), 2);
    add_background_object(create_jcbamboo2_2364(10416, 72), 2);
    add_background_object(create_jcbamboo2_2364(10416, -72), 2);
    add_background_object(create_jcrockpillar1_2360(9624, 872), 2);
    add_background_object(create_jctreetrunk_2359(13272, 1000), 2);
    add_background_object(create_jcplant1_2365(704, 776), 2);
    add_background_object(create_jcplant1_2365(600, 856), 2);
    add_background_object(create_jcplant1_2365(992, 944), 2);
    add_background_object(create_jcplant1_2365(12808, 1120), 2);
    add_background_object(create_jcplant1_2365(12856, 1104), 2);
    add_background_object(create_jcplant1_2365(13048, 1112), 2);
    add_background_object(create_jcplant1_2365(13216, 1112), 2);
    add_background_object(create_jcplant1_2365(12448, 1152), 2);
    add_object(create_gimmickleafplatformback_2374(10128, 647), 2);
    add_object(create_gimmickleafplatform1_2375(10128, 407), 2);
    add_object(create_gimmickleafplatform2_2376(10128, 407), 2);
    add_object(create_gimmickleafplatformback_2374(10320, 999), 2);
    add_object(create_gimmickleafplatform1_2375(10320, 759), 2);
    add_object(create_gimmickleafplatform2_2376(10320, 759), 2);
    add_object(create_jcwaterstream8_2377(9952, 856), 2);
    add_object(create_enemylimiter_367(-491, 114), 2);
    add_object(create_sign_368(13480, -43), 2);
    add_object(create_link_369(96, -184), 2);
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
    add_object(create_gimmickleafplatformback_2374(3544, 1239), 2);
    add_object(create_gimmickleafplatformback_2374(3784, 1175), 2);
    add_object(create_gimmickleafplatform1_2375(3544, 999), 2);
    add_object(create_gimmickleafplatform2_2376(3544, 999), 2);
    add_object(create_gimmickleafplatform1_2375(3784, 935), 2);
    add_object(create_gimmickleafplatform2_2376(3784, 935), 2);
    add_object(create_gimmickleafplatformback_2374(4152, 1111), 2);
    add_object(create_gimmickleafplatform1_2375(4152, 871), 2);
    add_object(create_gimmickleafplatform2_2376(4152, 871), 2);
    add_object(create_gimmickleafplatformback_2374(4592, 895), 2);
    add_object(create_gimmickleafplatform1_2375(4592, 655), 2);
    add_object(create_gimmickleafplatform2_2376(4592, 655), 2);
    add_object(create_gimmickleafplatformback_2374(4560, 895), 2);
    add_object(create_gimmickleafplatform1_2375(4560, 655), 2);
    add_object(create_gimmickleafplatform2_2376(4560, 655), 2);
    add_object(create_gimmickleafplatformback_2374(4528, 895), 2);
    add_object(create_gimmickleafplatform1_2375(4528, 655), 2);
    add_object(create_gimmickleafplatform2_2376(4528, 655), 2);
    add_object(create_jcwaterstream8_2377(4872, 1096), 2);
    add_object(create_jcwaterstream8_2377(4872, 968), 2);
    add_object(create_jcwaterstream8_2377(4872, 1032), 2);
    add_object(create_jcwaterstream7_2378(4888, 1096), 2);
    add_object(create_jcwaterstream7_2378(4888, 968), 2);
    add_object(create_jcwaterstream7_2378(4888, 1032), 2);
    add_object(create_jcwaterstream8_2377(6696, 1024), 2);
    add_object(create_jcwaterstream8_2377(6696, 960), 2);
    add_object(create_jcwaterstream8_2377(6696, 832), 2);
    add_object(create_jcwaterstream8_2377(6576, 832), 2);
    add_object(create_jcwaterstream8_2377(6576, 768), 2);
    add_object(create_jcwaterstream8_2377(6696, 768), 2);
    add_object(create_jcwaterstream8_2377(6696, 896), 2);
    add_object(create_jcwaterstream8_2377(6576, 896), 2);
    add_object(create_jcslidingplatformmask_2379(5536, 616), 2);
    add_object(create_jcslidingplatformmask_2379(5016, 584), 2);
    add_object(create_jcslidingplatformmask_2379(6960, 320), 2);
    add_object(create_jcwaterstream8_2377(7080, 1008), 2);
    add_object(create_jcwaterstream8_2377(7080, 944), 2);
    add_object(create_jcwaterstream8_2377(7080, 880), 2);
    add_object(create_jcwaterstream8_2377(7080, 816), 2);
    add_object(create_jcwaterstream8_2377(7080, 752), 2);
    add_object(create_jcwaterstream8_2377(7080, 688), 2);
    add_object(create_jcwaterstream7_2378(6880, 1032), 2);
    add_object(create_jcwaterstream7_2378(6880, 776), 2);
    add_object(create_jcwaterstream7_2378(6880, 840), 2);
    add_object(create_jcwaterstream7_2378(6880, 904), 2);
    add_object(create_jcwaterstream7_2378(6880, 968), 2);
    add_object(create_enemyplantturretusstalk_2380(4318, 1032), 2);
    add_object(create_enemyplantturretusstalk_2380(4430, 1064), 2);
    add_object(create_enemyplantturretusstalk_2380(4790, 744), 2);
    add_object(create_enemyplantturretusstalk_2380(4870, 704), 2);
    add_object(create_enemyplantturretusstalk_2380(4942, 720), 2);
    add_object(create_enemyplantturretusstalk_2380(4326, 688), 2);
    add_object(create_enemyplantturretus_2381(4314, 1027), 2);
    add_object(create_enemyplantturretus_2381(4426, 1059), 2);
    add_object(create_enemyplantturretus_2381(4786, 731), 2);
    add_object(create_enemyplantturretus_2381(4866, 691), 2);
    add_object(create_enemyplantturretus_2381(4938, 707), 2);
    add_object(create_enemyplantturretus_2381(4322, 683), 2);
    add_object(create_enemyplantturretushat_2382(4314, 1032), 2);
    add_object(create_enemyplantturretushat_2382(4426, 1064), 2);
    add_object(create_enemyplantturretushat_2382(4786, 736), 2);
    add_object(create_enemyplantturretushat_2382(4866, 696), 2);
    add_object(create_enemyplantturretushat_2382(4938, 712), 2);
    add_object(create_enemyplantturretushat_2382(4322, 688), 2);
    add_object(create_effectfallingleaf_2338(4317, 619), 2);
    add_object(create_enemyplantturretusstalk_2380(5710, 1080), 2);
    add_object(create_enemyplantturretus_2381(5706, 1075), 2);
    add_object(create_enemyplantturretushat_2382(5706, 1080), 2);
    add_object(create_enemyplantturretusstalk_2380(7254, 552), 2);
    add_object(create_enemyplantturretus_2381(7250, 547), 2);
    add_object(create_enemyplantturretushat_2382(7250, 552), 2);
    add_object(create_enemyplantturretusstalk_2380(7310, 584), 2);
    add_object(create_enemyplantturretus_2381(7306, 579), 2);
    add_object(create_enemyplantturretushat_2382(7306, 584), 2);
    add_object(create_jcwaterstream8_2377(9160, 1136), 2);
    add_object(create_jcwaterstream8_2377(9288, 1072), 2);
    add_object(create_jcwaterstream8_2377(9416, 1008), 2);
    add_object(create_jcwaterstream8_2377(9952, 920), 2);
    add_object(create_jcwaterstream7_2378(9968, 920), 2);
    add_object(create_jcwaterstream7_2378(9968, 856), 2);
    add_object(create_jcwaterstream8_2377(9952, 728), 2);
    add_object(create_jcwaterstream8_2377(9952, 792), 2);
    add_object(create_jcwaterstream7_2378(9968, 792), 2);
    add_object(create_jcwaterstream7_2378(9968, 728), 2);
    add_object(create_jcwaterstream8_2377(9952, 600), 2);
    add_object(create_jcwaterstream8_2377(9952, 664), 2);
    add_object(create_jcwaterstream7_2378(9968, 664), 2);
    add_object(create_jcwaterstream7_2378(9968, 600), 2);
    add_object(create_jcslidingplatformmask_2379(10488, 856), 2);
    add_object(create_savedata_28(-104, 16), 2);
    add_object(create_windowcontrol_27(-432, 200), 2);
    add_background_object(create_jcbud1_2383(3896, 912), 3);
    add_background_object(create_jcbud2_2384(3952, 896), 3);
    add_background_object(create_jcbud2_2384(8064, 704), 3);
    add_background_object(create_jcbud2_2384(1864, 800), 3);
    add_background_object(create_jcbud2_2384(1968, 888), 3);
    add_background_object(create_jcbamboo1_2363(1664, 400), 3);
    add_background_object(create_jcbud1_2383(1640, 816), 3);
    add_background_object(create_jcrock2_2362(13384, 456), 3);
    add_background_object(create_jctreetrunk_2359(13312, 424), 3);
    add_background_object(create_jcplant1_2365(12768, 824), 3);
    add_background_object(create_jctreetrunk_2359(12824, 760), 3);
    add_background_object(create_jcflatground7_2385(12168, 1192), 3);
    add_background_object(create_jcflatground6_2386(12192, 1192), 3);
    add_background_object(create_jcflatground7_2385(11912, 1192), 3);
    add_background_object(create_jcflatground6_2386(11936, 1192), 3);
    add_background_object(create_jcdirt7_2387(10320, 1064), 3);
    add_background_object(create_jcdirt7_2387(10256, 1064), 3);
    add_background_object(create_jcdirt7_2387(10448, 1064), 3);
    add_background_object(create_jcdirt7_2387(10384, 1064), 3);
    add_background_object(create_jcdirt7_2387(10192, 864), 3);
    add_background_object(create_jcdirt7_2387(10128, 864), 3);
    add_background_object(create_jcbrokenslope_2388(10496, 904), 3);
    add_background_object(create_jcrockpillar2_2373(9936, 560), 3);
    add_background_object(create_jcdirt18_2389(11648, 1192), 3);
    add_background_object(create_jcdirt4_2390(13344, 1368), 3);
    add_background_object(create_jcrock2_2362(11016, 1752), 3);
    add_background_object(create_jcrock1_2361(10664, 1800), 3);
    add_background_object(create_jcrock1_2361(10488, 1736), 3);
    add_background_object(create_jcrock2_2362(10392, 1760), 3);
    add_background_object(create_jcrock2_2362(10472, 1784), 3);
    add_background_object(create_jcflatground1_2391(10336, 1848), 3);
    add_background_object(create_jcflatground1_2391(10792, 1848), 3);
    add_background_object(create_jcflatground1_2391(10984, 1848), 3);
    add_background_object(create_jcdirt1_613(10344, 1856), 3);
    add_background_object(create_jcrock1_2361(10256, 1792), 3);
    add_background_object(create_jccoral2_2369(10408, 1800), 3);
    add_background_object(create_jccoral2_2369(10296, 1832), 3);
    add_background_object(create_jcdirt4_2390(10344, 1920), 3);
    add_background_object(create_jcrock2_2362(9976, 1624), 3);
    add_background_object(create_jcrock1_2361(10024, 1816), 3);
    add_background_object(create_jcrock2_2362(9392, 1832), 3);
    add_background_object(create_jcrock2_2362(9584, 1864), 3);
    add_background_object(create_jcrock1_2361(9760, 1824), 3);
    add_background_object(create_jccoral2_2369(9760, 1840), 3);
    add_background_object(create_jccoral1_2368(9840, 1832), 3);
    add_background_object(create_jccoral1_2368(10040, 1648), 3);
    add_background_object(create_jccoral2_2369(9976, 1624), 3);
    add_background_object(create_jcflatground1_2391(10104, 1912), 3);
    add_background_object(create_jcdirt16_2392(9896, 1848), 3);
    add_background_object(create_jcdirt5_2393(9960, 1728), 3);
    add_background_object(create_jcdirt16_2392(9640, 1648), 3);
    add_background_object(create_jcdirt19_2394(9328, 1848), 3);
    add_background_object(create_jcdirt7_2387(9714, 1696), 3);
    add_background_object(create_jcdirt2_2395(9704, 1696), 3);
    add_background_object(create_jcdirt7_2387(9778, 1632), 3);
    add_background_object(create_jcdirt1_613(11288, -96), 3);
    add_background_object(create_jcdirt1_613(11288, 96), 3);
    add_background_object(create_jcdirt3_2396(11528, 224), 3);
    add_background_object(create_jcplant1_2365(12528, 464), 3);
    add_background_object(create_jcplant4_2371(13272, 512), 3);
    add_background_object(create_jcplant3_2370(13344, 488), 3);
    add_background_object(create_jcplant1_2365(12672, 832), 3);
    add_background_object(create_jcplant1_2365(12960, 840), 3);
    add_background_object(create_jcplant1_2365(13016, 856), 3);
    add_background_object(create_jcdirt17_2397(12424, 1184), 3);
    add_background_object(create_jcdirt8_2398(10128, 928), 3);
    add_background_object(create_jcdirt7_2387(9906, 992), 3);
    add_background_object(create_jcdirt3_2396(9952, 984), 3);
    add_background_object(create_jcdirt7_2387(9842, 992), 3);
    add_background_object(create_jcdirt7_2387(9714, 992), 3);
    add_background_object(create_jcdirt7_2387(9778, 992), 3);
    add_background_object(create_jcplanet3_2372(9984, 232), 3);
    add_background_object(create_jcplanet4_2367(10016, 264), 3);
    add_background_object(create_jcplant3_2370(9984, 272), 3);
    add_background_object(create_jcplant4_2371(10080, 256), 3);
    add_background_object(create_jcrock1_2361(1456, 888), 3);
    add_background_object(create_jcrock2_2362(1360, 936), 3);
    add_background_object(create_jcrock1_2361(1264, 960), 3);
    add_background_object(create_jcrock2_2362(1208, 1000), 3);
    add_background_object(create_jcrock1_2361(1320, 992), 3);
    add_background_object(create_jcrock2_2362(1232, 1040), 3);
    add_background_object(create_jcrock2_2362(1048, 960), 3);
    add_background_object(create_jcrock1_2361(1128, 1016), 3);
    add_background_object(create_jcplant1_2365(1536, 912), 3);
    add_background_object(create_jcdirt14_2399(1344, 1056), 3);
    add_background_object(create_jcdirt1_613(1536, 968), 3);
    add_background_object(create_jcdirt10_2400(1408, 968), 3);
    add_background_object(create_jcdirt1_613(1280, 1120), 3);
    add_background_object(create_jcdirt1_613(3584, 1312), 3);
    add_background_object(create_jcdirt7_2387(8578, 1568), 3);
    add_background_object(create_jcdirt7_2387(8642, 1568), 3);
    add_background_object(create_jcflatground7_2385(8552, 1552), 3);
    add_background_object(create_jcflatground5_2401(8576, 1552), 3);
    add_background_object(create_jcflatground6_2386(8704, 1552), 3);
    add_background_object(create_jcdirt1_613(8552, 1632), 3);
    add_background_object(create_jcbamboo2_2366(2128, 936), 3);
    add_background_object(create_jcbamboo2_2366(2320, 1048), 3);
    add_background_object(create_jcbamboo2_2366(2456, 1048), 3);
    add_background_object(create_jcdirt15_2402(384, 904), 3);
    add_background_object(create_jcdirt11_2403(256, 808), 3);
    add_background_object(create_jcdirt1_613(256, 968), 3);
    add_background_object(create_jcdirt1_613(256, 1160), 3);
    add_background_object(create_jcdirt14_2399(1600, 904), 3);
    add_background_object(create_jcdirt1_613(512, 968), 3);
    add_background_object(create_jcdirt10_2400(1664, 808), 3);
    add_background_object(create_jcdirt15_2402(2176, 1056), 3);
    add_background_object(create_jcdirt11_2403(2048, 960), 3);
    add_background_object(create_jcdirt1_613(2048, 1120), 3);
    add_background_object(create_jcdirt16_2392(2488, 1056), 3);
    add_background_object(create_jcrock2_2362(2576, 824), 3);
    add_background_object(create_jcflatground1_2391(6888, 1384), 3);
    add_background_object(create_jcdirt1_613(6760, 1440), 3);
    add_background_object(create_jcdirt12_2404(6896, 1400), 3);
    add_background_object(create_jcdirt1_613(7016, 1440), 3);
    add_background_object(create_jcflatground7_2385(6992, 1408), 3);
    add_background_object(create_jcflatground6_2386(6896, 1408), 3);
    add_background_object(create_jcdirt8_2398(9200, 1248), 3);
    add_background_object(create_jcdirt1_613(9328, 1056), 3);
    add_background_object(create_jcdirt7_2387(9202, 1120), 3);
    add_background_object(create_jcdirt7_2387(9266, 1120), 3);
    add_background_object(create_jcdirt7_2387(9200, 1184), 3);
    add_background_object(create_jcdirt7_2387(9264, 1184), 3);
    add_background_object(create_jcdirt13_2405(9272, 1112), 3);
    add_background_object(create_jcdirt7_2387(9458, 992), 3);
    add_background_object(create_jcdirt7_2387(9522, 992), 3);
    add_background_object(create_jcdirt13_2405(9456, 984), 3);
    add_background_object(create_jcdirt2_2395(9192, 1128), 3);
    add_background_object(create_jcplant1_2365(8048, 768), 3);
    add_background_object(create_jcplanet4_2367(7992, 640), 3);
    add_background_object(create_jcrock1_2361(8112, 768), 3);
    add_background_object(create_jcrock1_2361(7904, 640), 3);
    add_background_object(create_jcplant1_2365(7616, 592), 3);
    add_background_object(create_jcdirt15_2402(8128, 816), 3);
    add_background_object(create_jcdirt7_2387(8090, 864), 3);
    add_background_object(create_jcdirt7_2387(8154, 864), 3);
    add_background_object(create_jcdirt18_2389(8216, 864), 3);
    add_background_object(create_jcdirt11_2403(8024, 736), 3);
    add_background_object(create_jcdirt7_2387(8026, 864), 3);
    add_background_object(create_jcdirt5_2393(7800, 264), 3);
    add_background_object(create_jcdirt7_2387(9136, 1184), 3);
    add_background_object(create_jcdirt17_2397(9072, 1184), 3);
    add_background_object(create_jcflatground1_2391(7472, 1176), 3);
    add_background_object(create_jcflatground1_2391(4536, 1488), 3);
    add_background_object(create_jcflatground1_2391(5024, 1464), 3);
    add_background_object(create_jcflatground1_2391(5600, 1472), 3);
    add_background_object(create_jcflatground1_2391(8280, 1624), 3);
    add_background_object(create_jcdirt1_613(8040, 1632), 3);
    add_background_object(create_jcflatground1_2391(7288, 1592), 3);
    add_background_object(create_jcflatground1_2391(7432, 1624), 3);
    add_background_object(create_jcflatground1_2391(7768, 1592), 3);
    add_background_object(create_jcflatground1_2391(6896, 1408), 3);
    add_background_object(create_jcdirt7_2387(6146, 1824), 3);
    add_background_object(create_jcdirt7_2387(6146, 1888), 3);
    add_background_object(create_jcdirt7_2387(6210, 1888), 3);
    add_background_object(create_jcdirt1_613(6248, 1760), 3);
    add_background_object(create_jcdirt18_2389(6384, 1376), 3);
    add_background_object(create_jcdirt4_2390(6248, 1376), 3);
    add_background_object(create_jcdirt3_2396(6368, 1376), 3);
    add_background_object(create_jcdirt2_2395(6752, 1440), 3);
    add_background_object(create_jcdirt2_2395(6752, 1504), 3);
    add_background_object(create_jcdirt1_613(6248, 1568), 3);
    add_background_object(create_jcdirt1_613(6504, 1568), 3);
    add_background_object(create_jcdirt1_613(5376, 1312), 3);
    add_background_object(create_jcdirt3_2396(5624, 1376), 3);
    add_background_object(create_jcdirt3_2396(5624, 1440), 3);
    add_background_object(create_jcdirt1_613(5888, 1504), 3);
    add_background_object(create_jcplant1_2365(4888, 736), 3);
    add_background_object(create_jcplant1_2365(4808, 744), 3);
    add_background_object(create_jcplant1_2365(4288, 736), 3);
    add_background_object(create_jcplant1_2365(7104, 976), 3);
    add_background_object(create_jcplant1_2365(5616, 1120), 3);
    add_background_object(create_jcrock1_2361(6664, 656), 3);
    add_background_object(create_jcplant1_2365(6536, 512), 3);
    add_background_object(create_jcplanet4_2367(6528, 504), 3);
    add_background_object(create_jcplanet4_2367(6656, 472), 3);
    add_background_object(create_jcplanet3_2372(6624, 496), 3);
    add_background_object(create_jcplanet3_2372(6456, 480), 3);
    add_background_object(create_jcplanet4_2367(5832, 1088), 3);
    add_background_object(create_jcplanet4_2367(5752, 1112), 3);
    add_background_object(create_jcplanet3_2372(5720, 1088), 3);
    add_background_object(create_jcdirt5_2393(7224, 904), 3);
    add_background_object(create_jcdirt5_2393(7224, 712), 3);
    add_background_object(create_jcdirt7_2387(7098, 1032), 3);
    add_background_object(create_jcdirt8_2398(7096, 712), 3);
    add_background_object(create_jcdirt7_2387(7290, 680), 3);
    add_background_object(create_jcdirt7_2387(7226, 680), 3);
    add_background_object(create_jcdirt1_613(6840, 1096), 3);
    add_background_object(create_jcdirt14_2399(3784, 1056), 3);
    add_background_object(create_jcrock1_2361(6520, 1008), 3);
    add_background_object(create_jcdirt5_2393(6712, 1096), 3);
    add_background_object(create_jcdirt8_2398(6584, 1096), 3);
    add_background_object(create_jcplant1_2365(4224, 1080), 3);
    add_background_object(create_jcplant1_2365(4288, 1064), 3);
    add_background_object(create_jcplant1_2365(3376, 1064), 3);
    add_background_object(create_jcbamboo1_2363(3080, 392), 3);
    add_background_object(create_jcplant1_2365(2992, 864), 3);
    add_background_object(create_jcplant1_2365(3848, 960), 3);
    add_background_object(create_jcdirt8_2398(4760, 1168), 3);
    add_background_object(create_jcdirt9_2406(4888, 1168), 3);
    add_background_object(create_jcrock1_2361(3568, 1016), 3);
    add_background_object(create_jcplant1_2365(4032, 1024), 3);
    add_background_object(create_jcplant2_2407(4416, 968), 3);
    add_background_object(create_jcplant2_2407(4496, 952), 3);
    add_background_object(create_jcbamboo1_2363(3344, 472), 3);
    add_background_object(create_jcbamboo2_2366(3344, 1008), 3);
    add_background_object(create_jcrock1_2361(3264, 1016), 3);
    add_background_object(create_jcbamboo1_2363(2936, 392), 3);
    add_background_object(create_jcdirt1_613(3072, 928), 3);
    add_background_object(create_jcbamboo1_2363(3216, 392), 3);
    add_background_object(create_jcbamboo2_2364(3344, 328), 3);
    add_background_object(create_jcdirt1_613(3072, 1120), 3);
    add_background_object(create_jcrock1_2361(3136, 816), 3);
    add_background_object(create_jcrock2_2362(3048, 840), 3);
    add_background_object(create_jcdirt3_2396(3320, 928), 3);
    add_background_object(create_jcdirt1_613(3328, 1120), 3);
    add_background_object(create_jcbamboo2_2364(3456, 360), 3);
    add_background_object(create_jcdirt1_613(2816, 1120), 3);
    add_background_object(create_jcdirt1_613(2816, 928), 3);
    add_background_object(create_jcdirt1_613(3584, 1120), 3);
    add_background_object(create_jcdirt10_2400(3840, 960), 3);
    add_background_object(create_jcdirt11_2403(3968, 960), 3);
    add_background_object(create_jcbamboo2_2364(3080, 248), 3);
    add_background_object(create_jcbamboo2_2364(3216, 248), 3);
    add_background_object(create_jcbamboo2_2364(3344, 184), 3);
    add_background_object(create_jcbamboo2_2364(3456, 216), 3);
    add_background_object(create_jcbamboo2_2364(3080, 104), 3);
    add_background_object(create_jcbamboo2_2364(3216, 104), 3);
    add_background_object(create_jcbamboo2_2364(3344, 40), 3);
    add_background_object(create_jcbamboo2_2364(3456, 72), 3);
    add_background_object(create_jcbamboo2_2364(3080, -40), 3);
    add_background_object(create_jcbamboo2_2364(3216, -40), 3);
    add_background_object(create_jcbamboo2_2364(3344, -104), 3);
    add_background_object(create_jcbamboo2_2364(3456, -72), 3);
    add_background_object(create_jcgrass1_2408(2816, 912), 3);
    add_background_object(create_jcgrass1_2408(3200, 912), 3);
    add_background_object(create_jcgrass2_2409(-64, 656), 3);
    add_background_object(create_jcgrass6_2410(3304, 912), 3);
    add_background_object(create_jcgrass3_2411(2944, 904), 3);
    add_background_object(create_jcgrass4_2412(3072, 904), 3);
    add_background_object(create_jcgrass3_2411(3456, 1104), 3);
    add_background_object(create_jcgrass4_2412(3584, 1104), 3);
    add_background_object(create_jcgrass4_2412(3328, 1104), 3);
    add_background_object(create_jcdirt3_2396(3320, 992), 3);
    add_background_object(create_jcdirt3_2396(3320, 1056), 3);
    add_background_object(create_jcbamboo2_2364(2936, 248), 3);
    add_background_object(create_jcbamboo2_2364(2936, 104), 3);
    add_background_object(create_jcbamboo2_2364(2936, -40), 3);
    add_background_object(create_jcbamboo2_2364(3600, 344), 3);
    add_background_object(create_jcbamboo2_2364(3600, 200), 3);
    add_background_object(create_jcbamboo2_2364(3600, 56), 3);
    add_background_object(create_jcbamboo2_2364(3600, -88), 3);
    add_background_object(create_jcbamboo2_2364(3768, 392), 3);
    add_background_object(create_jcbamboo2_2364(3768, 248), 3);
    add_background_object(create_jcbamboo2_2364(3768, 104), 3);
    add_background_object(create_jcbamboo2_2364(3768, -40), 3);
    add_background_object(create_jcdirt1_613(3840, 1088), 3);
    add_background_object(create_jcdirt1_613(4096, 1120), 3);
    add_background_object(create_jcdirt15_2402(4104, 1056), 3);
    add_background_object(create_jcgrass3_2411(4224, 1104), 3);
    add_background_object(create_jcdirt5_2393(4400, 792), 3);
    add_background_object(create_jcdirt9_2406(4480, 1120), 3);
    add_background_object(create_jcdirt4_2390(4352, 1120), 3);
    add_background_object(create_jcdirt8_2398(4272, 792), 3);
    add_background_object(create_jcgrass4_2412(4400, 776), 3);
    add_background_object(create_jcgrass3_2411(4272, 776), 3);
    add_background_object(create_jcgrass5_2413(4256, 784), 3);
    add_background_object(create_jcdirt1_613(4528, 792), 3);
    add_background_object(create_jcgrass4_2412(4656, 776), 3);
    add_background_object(create_jcgrass3_2411(4528, 776), 3);
    add_background_object(create_jcdirt6_2414(4400, 968), 3);
    add_background_object(create_dvceilingoverlay_933(4400, 968), 3);
    add_background_object(create_jcgrass4_2412(4352, 1104), 3);
    add_background_object(create_jcgrass1_2408(4480, 1112), 3);
    add_background_object(create_jcgrass6_2410(4584, 1112), 3);
    add_background_object(create_jcdirt6_2414(4528, 968), 3);
    add_background_object(create_dvceilingoverlay_933(4528, 968), 3);
    add_background_object(create_jcdirt6_2414(4656, 968), 3);
    add_background_object(create_dvceilingoverlay_933(4656, 968), 3);
    add_background_object(create_jcgrass1_2408(2944, 1752), 3);
    add_background_object(create_jcflatground1_2391(3472, 1576), 3);
    add_background_object(create_jcflatground2_2415(3472, 1608), 3);
    add_background_object(create_jcflatground3_2416(3472, 1640), 3);
    add_background_object(create_jcflatground4_2417(3472, 1680), 3);
    add_background_object(create_jcgrass6_2410(3032, 1808), 3);
    add_background_object(create_jcgrass7_2418(2840, 1816), 3);
    add_background_object(create_jcdirt1_613(4784, 792), 3);
    add_background_object(create_jcdirt6_2414(4784, 968), 3);
    add_background_object(create_dvceilingoverlay_933(4784, 968), 3);
    add_background_object(create_jcdirt6_2414(4912, 968), 3);
    add_background_object(create_dvceilingoverlay_933(4912, 968), 3);
    add_background_object(create_jcgrass3_2411(4784, 776), 3);
    add_background_object(create_jcgrass5_2413(4728, 1168), 3);
    add_background_object(create_jcgrass4_2412(4888, 1160), 3);
    add_background_object(create_jcgrass6_2410(5016, 1168), 3);
    add_background_object(create_jcgrass3_2411(4760, 1160), 3);
    add_background_object(create_dvceilingoverlay_933(4344, 952), 3);
    add_background_object(create_jcbrokenslope_2388(5024, 632), 3);
    add_background_object(create_jcdirt4_2390(5040, 792), 3);
    add_background_object(create_jcdirt16_2392(5304, 1440), 3);
    add_background_object(create_jcdirt3_2396(5168, 792), 3);
    add_background_object(create_jcdirt3_2396(5168, 856), 3);
    add_background_object(create_jcdirt3_2396(5168, 920), 3);
    add_background_object(create_jcdirt6_2414(5040, 968), 3);
    add_background_object(create_dvceilingoverlay_933(5040, 968), 3);
    add_background_object(create_jcdirt8_2398(5248, 1184), 3);
    add_background_object(create_jcdirt9_2406(5888, 1184), 3);
    add_background_object(create_jcdirt5_2393(5632, 1184), 3);
    add_background_object(create_jcdirt4_2390(5760, 1184), 3);
    add_background_object(create_jcgrass3_2411(5248, 1160), 3);
    add_background_object(create_jcgrass4_2412(5632, 1160), 3);
    add_background_object(create_jcgrass3_2411(5760, 1160), 3);
    add_background_object(create_jcgrass4_2412(5888, 1160), 3);
    add_background_object(create_jcgrass6_2410(5992, 1168), 3);
    add_background_object(create_jcdirt5_2393(5376, 1184), 3);
    add_background_object(create_jcdirt4_2390(5504, 1184), 3);
    add_background_object(create_jcgrass4_2412(5376, 1160), 3);
    add_background_object(create_jcgrass3_2411(5504, 1160), 3);
    add_background_object(create_jcdirt1_613(4096, 1312), 3);
    add_background_object(create_jcdirt1_613(4096, 1504), 3);
    add_background_object(create_jcdirt1_613(3840, 1312), 3);
    add_background_object(create_jcdirt1_613(3840, 1504), 3);
    add_background_object(create_jcdirt1_613(4352, 1504), 3);
    add_background_object(create_jcdirt1_613(4608, 1504), 3);
    add_background_object(create_jcdirt1_613(4864, 1504), 3);
    add_background_object(create_jcdirt1_613(5120, 1504), 3);
    add_background_object(create_jcdirt1_613(5376, 1504), 3);
    add_background_object(create_jcgrass5_2413(5240, 1168), 3);
    add_background_object(create_jcbrokenslope_2388(5544, 664), 3);
    add_background_object(create_jcdirt6_2414(5560, 808), 3);
    add_background_object(create_dvceilingoverlay_933(5560, 808), 3);
    add_background_object(create_jcgrass5_2413(6304, 976), 3);
    add_background_object(create_jcgrass3_2411(6336, 968), 3);
    add_background_object(create_jcgrass5_2413(6424, 1104), 3);
    add_background_object(create_jcgrass3_2411(6456, 1096), 3);
    add_background_object(create_jcgrass3_2411(6464, 960), 3);
    add_background_object(create_jcgrass3_2411(6584, 1088), 3);
    add_background_object(create_jcgrass3_2411(6712, 1080), 3);
    add_background_object(create_jcgrass3_2411(6840, 1072), 3);
    add_background_object(create_jcgrass6_2410(6592, 960), 3);
    add_background_object(create_jcdirt1_613(6472, 568), 3);
    add_background_object(create_jcdirt6_2414(6472, 744), 3);
    add_background_object(create_dvceilingoverlay_933(6472, 744), 3);
    add_background_object(create_jcdirt12_2404(3984, 1224), 3);
    add_background_object(create_jcdirt13_2405(3808, 1232), 3);
    add_background_object(create_jcdirt12_2404(3888, 1240), 3);
    add_background_object(create_jcdirt12_2404(3760, 1088), 3);
    add_background_object(create_jcdirt13_2405(3992, 1048), 3);
    add_background_object(create_jcgrass7_2418(3712, 1032), 3);
    add_background_object(create_jcgrass8_2419(3840, 960), 3);
    add_background_object(create_jcgrass10_2420(3968, 960), 3);
    add_background_object(create_jcgrass9_2421(4096, 1032), 3);
    add_background_object(create_jcdirt12_2404(5376, 1312), 3);
    add_background_object(create_jcdirt12_2404(5480, 1336), 3);
    add_background_object(create_jcdirt2_2395(5368, 1440), 3);
    add_background_object(create_jcdirt2_2395(5368, 1376), 3);
    add_background_object(create_jcdirt9_2406(4352, 1312), 3);
    add_background_object(create_jcdirt13_2405(4248, 1368), 3);
    add_background_object(create_jcgrass1_2408(6968, 1072), 3);
    add_background_object(create_jcdirt4_2390(7096, 1096), 3);
    add_background_object(create_jcdirt9_2406(7224, 1096), 3);
    add_background_object(create_jcdirt8_2398(6968, 520), 3);
    add_background_object(create_jcdirt2_2395(7096, 1032), 3);
    add_background_object(create_jcgrass6_2410(6856, 744), 3);
    add_background_object(create_jcdirt3_2396(6720, 632), 3);
    add_background_object(create_jcdirt3_2396(6720, 568), 3);
    add_background_object(create_jcdirt3_2396(6720, 696), 3);
    add_background_object(create_jcgrass4_2412(6728, 736), 3);
    add_background_object(create_jcbrokenslope_2388(6968, 368), 3);
    add_background_object(create_jcdirt11_2403(7096, 520), 3);
    add_background_object(create_jcdirt7_2387(7098, 648), 3);
    add_background_object(create_jcdirt7_2387(7162, 648), 3);
    add_background_object(create_jcdirt15_2402(7224, 616), 3);
    add_background_object(create_jcdirt15_2402(7288, 680), 3);
    add_background_object(create_jcdirt12_2404(7072, 592), 3);
    add_background_object(create_jcdirt13_2405(7176, 680), 3);
    add_background_object(create_jcgrass10_2420(7080, 520), 3);
    add_background_object(create_jcgrass5_2413(7056, 520), 3);
    add_background_object(create_jcgrass9_2421(7208, 592), 3);
    add_background_object(create_jcdirt3_2396(7336, 696), 3);
    add_background_object(create_jcgrass6_2410(7336, 672), 3);
    add_background_object(create_jcdirt3_2396(7336, 760), 3);
    add_background_object(create_jcdirt3_2396(7336, 824), 3);
    add_background_object(create_jcdirt3_2396(7336, 888), 3);
    add_background_object(create_jcdirt3_2396(7336, 952), 3);
    add_background_object(create_jcdirt3_2396(7336, 1016), 3);
    add_background_object(create_jcdirt2_2395(6464, 568), 3);
    add_background_object(create_jcdirt2_2395(6464, 632), 3);
    add_background_object(create_jcdirt2_2395(6464, 696), 3);
    add_background_object(create_jcdirt7_2387(7162, 1032), 3);
    add_background_object(create_jcdirt13_2405(7104, 1032), 3);
    add_background_object(create_jcgrass5_2413(7096, 1024), 3);
    add_background_object(create_jcgrass2_2409(7128, 1024), 3);
    add_background_object(create_jcgrass6_2410(7192, 1024), 3);
    add_background_object(create_jcdirt2_2395(7224, 912), 3);
    add_background_object(create_jcdirt2_2395(7224, 976), 3);
    add_background_object(create_dvceilingoverlay_933(6600, 744), 3);
    add_background_object(create_jcdirt6_2414(6600, 744), 3);
    add_background_object(create_jcgrass6_2410(6712, 552), 3);
    add_background_object(create_jcgrass5_2413(6456, 560), 3);
    add_background_object(create_jcgrass3_2411(6480, 552), 3);
    add_background_object(create_jcgrass1_2408(6600, 552), 3);
    add_background_object(create_jcgrass4_2412(4912, 776), 3);
    add_background_object(create_jcdirt5_2393(7160, 72), 3);
    add_background_object(create_jcdirt8_2398(7032, 72), 3);
    add_background_object(create_jcdirt1_613(7032, -120), 3);
    add_background_object(create_dvceilingoverlay_933(7160, 248), 3);
    add_background_object(create_jcdirt6_2414(7160, 248), 3);
    add_background_object(create_dvceilingoverlay_933(7104, 232), 3);
    add_background_object(create_jcdirt1_613(7288, -120), 3);
    add_background_object(create_jcdirt1_613(7288, 72), 3);
    add_background_object(create_dvceilingoverlay_933(7288, 248), 3);
    add_background_object(create_jcdirt6_2414(7288, 248), 3);
    add_background_object(create_dvceilingoverlay_933(7416, 248), 3);
    add_background_object(create_jcdirt6_2414(7416, 248), 3);
    add_background_object(create_jcflatground6_2386(6768, 1536), 3);
    add_background_object(create_jcflatground5_2401(6640, 1536), 3);
    add_background_object(create_jcflatground5_2401(6768, 1408), 3);
    add_background_object(create_jcflatground7_2385(6744, 1408), 3);
    add_background_object(create_jcflatground5_2401(6288, 1336), 3);
    add_background_object(create_jcflatground7_2385(6264, 1336), 3);
    add_background_object(create_jcflatground6_2386(6272, 1368), 3);
    add_background_object(create_jcflatground5_2401(6888, 1384), 3);
    add_background_object(create_jcflatground5_2401(7016, 1408), 3);
    add_background_object(create_jcdirt6_2414(6712, 1272), 3);
    add_background_object(create_dvceilingoverlay_933(6712, 1272), 3);
    add_background_object(create_dvceilingoverlay_933(6840, 1272), 3);
    add_background_object(create_jcdirt6_2414(6840, 1272), 3);
    add_background_object(create_jcdirt6_2414(6968, 1272), 3);
    add_background_object(create_dvceilingoverlay_933(6968, 1272), 3);
    add_background_object(create_dvceilingoverlay_933(7096, 1272), 3);
    add_background_object(create_jcdirt6_2414(7096, 1272), 3);
    add_background_object(create_jcdirt4_2390(6120, 1440), 3);
    add_background_object(create_jcdirt7_2387(6146, 1632), 3);
    add_background_object(create_jcflatground7_2385(6184, 1368), 3);
    add_background_object(create_jcflatground7_2385(6112, 1408), 3);
    add_background_object(create_jcflatground6_2386(6104, 1472), 3);
    add_background_object(create_jcflatground7_2385(5952, 1472), 3);
    add_background_object(create_jcflatground5_2401(5976, 1472), 3);
    add_background_object(create_jcdirt12_2404(6064, 1496), 3);
    add_background_object(create_jcdirt12_2404(6192, 1400), 3);
    add_background_object(create_jcdirt1_613(5632, 1504), 3);
    add_background_object(create_jcflatground6_2386(5784, 1472), 3);
    add_background_object(create_jcflatground7_2385(5632, 1472), 3);
    add_background_object(create_jcflatground5_2401(5656, 1472), 3);
    add_background_object(create_jcflatground6_2386(5944, 1496), 3);
    add_background_object(create_jcflatground7_2385(5792, 1496), 3);
    add_background_object(create_jcflatground5_2401(5816, 1496), 3);
    add_background_object(create_jcdirt6_2414(5632, 1360), 3);
    add_background_object(create_dvceilingoverlay_933(5632, 1360), 3);
    add_background_object(create_jcdirt6_2414(5760, 1360), 3);
    add_background_object(create_dvceilingoverlay_933(5760, 1360), 3);
    add_background_object(create_jcflatground6_2386(4496, 1464), 3);
    add_background_object(create_jcflatground7_2385(4344, 1464), 3);
    add_background_object(create_jcflatground5_2401(4368, 1464), 3);
    add_background_object(create_jcflatground6_2386(4824, 1464), 3);
    add_background_object(create_jcflatground7_2385(4672, 1464), 3);
    add_background_object(create_jcflatground5_2401(4696, 1464), 3);
    add_background_object(create_jcflatground5_2401(4536, 1488), 3);
    add_background_object(create_jcflatground7_2385(4512, 1488), 3);
    add_background_object(create_jcflatground6_2386(4664, 1488), 3);
    add_background_object(create_jcflatground6_2386(5152, 1464), 3);
    add_background_object(create_jcflatground7_2385(5000, 1464), 3);
    add_background_object(create_jcflatground5_2401(5024, 1464), 3);
    add_background_object(create_jcflatground5_2401(4864, 1488), 3);
    add_background_object(create_jcflatground7_2385(4840, 1488), 3);
    add_background_object(create_jcflatground6_2386(4992, 1488), 3);
    add_background_object(create_jcflatground5_2401(5192, 1496), 3);
    add_background_object(create_jcflatground7_2385(5168, 1496), 3);
    add_background_object(create_jcflatground6_2386(5320, 1496), 3);
    add_background_object(create_jcdirt12_2404(6168, 1584), 3);
    add_background_object(create_jcdirt1_613(5888, 1696), 3);
    add_background_object(create_jcdirt1_613(4096, 1696), 3);
    add_background_object(create_jcdirt1_613(3840, 1696), 3);
    add_background_object(create_jcdirt1_613(4352, 1696), 3);
    add_background_object(create_jcdirt1_613(4608, 1696), 3);
    add_background_object(create_jcdirt1_613(4864, 1696), 3);
    add_background_object(create_jcdirt1_613(5120, 1696), 3);
    add_background_object(create_jcdirt1_613(5376, 1696), 3);
    add_background_object(create_jcdirt1_613(5632, 1696), 3);
    add_background_object(create_jcdirt12_2404(6128, 1656), 3);
    add_background_object(create_jcdirt1_613(6760, 1632), 3);
    add_background_object(create_jcdirt13_2405(6680, 1584), 3);
    add_background_object(create_jcdirt3_2396(6368, 1440), 3);
    add_background_object(create_jcdirt17_2397(6080, 1888), 3);
    add_background_object(create_jcdirt3_2396(6368, 1504), 3);
    add_background_object(create_jcflatground5_2401(6512, 1536), 3);
    add_background_object(create_jcflatground7_2385(6488, 1536), 3);
    add_background_object(create_jcflatground8_2422(6416, 1336), 3);
    add_background_object(create_jcflatground6_2386(6480, 1336), 3);
    add_background_object(create_jcflatground7_2385(6376, 1560), 3);
    add_background_object(create_jcflatground8_2422(6400, 1560), 3);
    add_background_object(create_jcflatground6_2386(6464, 1560), 3);
    add_background_object(create_jcflatground8_2422(6136, 1408), 3);
    add_background_object(create_jcflatground8_2422(6208, 1368), 3);
    add_background_object(create_jcflatground6_2386(6200, 1408), 3);
    add_background_object(create_jcdirt1_613(7016, 1632), 3);
    add_background_object(create_jcdirt1_613(7272, 1632), 3);
    add_background_object(create_jcdirt3_2396(7264, 1504), 3);
    add_background_object(create_jcdirt3_2396(7264, 1568), 3);
    add_background_object(create_jcdirt3_2396(7264, 1440), 3);
    add_background_object(create_jcflatground5_2401(7144, 1408), 3);
    add_background_object(create_jcflatground6_2386(7264, 1408), 3);
    add_background_object(create_jcdirt1_613(6504, 1760), 3);
    add_background_object(create_jcdirt12_2404(6176, 1728), 3);
    add_background_object(create_jcdirt12_2404(6104, 1744), 3);
    add_background_object(create_jcdirt12_2404(6160, 1808), 3);
    add_background_object(create_jcflatground7_2385(7264, 1592), 3);
    add_background_object(create_jcflatground5_2401(7288, 1592), 3);
    add_background_object(create_jcflatground6_2386(7416, 1592), 3);
    add_background_object(create_jcdirt1_613(7528, 1632), 3);
    add_background_object(create_jcdirt1_613(7784, 1632), 3);
    add_background_object(create_jcflatground7_2385(7400, 1624), 3);
    add_background_object(create_jcflatground5_2401(7424, 1624), 3);
    add_background_object(create_jcflatground7_2385(7672, 1592), 3);
    add_background_object(create_jcflatground5_2401(7696, 1592), 3);
    add_background_object(create_jcflatground6_2386(7952, 1592), 3);
    add_background_object(create_jcflatground5_2401(7824, 1592), 3);
    add_background_object(create_jcflatground6_2386(7680, 1624), 3);
    add_background_object(create_jcflatground5_2401(7552, 1624), 3);
    add_background_object(create_jcflatground7_2385(7944, 1616), 3);
    add_background_object(create_jcdirt1_613(8296, 1632), 3);
    add_background_object(create_jcflatground7_2385(8112, 1592), 3);
    add_background_object(create_jcflatground5_2401(8136, 1592), 3);
    add_background_object(create_jcflatground6_2386(8264, 1592), 3);
    add_background_object(create_jcflatground6_2386(8096, 1616), 3);
    add_background_object(create_jcflatground5_2401(7968, 1616), 3);
    add_background_object(create_jcflatground7_2385(8400, 1592), 3);
    add_background_object(create_jcflatground5_2401(8424, 1592), 3);
    add_background_object(create_jcflatground6_2386(8552, 1592), 3);
    add_background_object(create_jcflatground7_2385(8256, 1624), 3);
    add_background_object(create_jcflatground5_2401(8280, 1624), 3);
    add_background_object(create_jcflatground6_2386(8408, 1624), 3);
    add_background_object(create_jcflatground7_2385(7448, 1176), 3);
    add_background_object(create_jcflatground5_2401(7472, 1176), 3);
    add_background_object(create_jcflatground6_2386(7600, 1176), 3);
    add_background_object(create_jcflatground7_2385(8728, 1184), 3);
    add_background_object(create_jcflatground5_2401(8752, 1184), 3);
    add_background_object(create_jcflatground6_2386(8880, 1184), 3);
    add_background_object(create_jcgrass5_2413(9040, 1168), 3);
    add_background_object(create_jcgrass3_2411(9072, 1160), 3);
    add_background_object(create_jcdirt1_613(7544, -120), 3);
    add_background_object(create_jcdirt1_613(7544, 72), 3);
    add_background_object(create_dvceilingoverlay_933(7544, 248), 3);
    add_background_object(create_jcdirt6_2414(7544, 248), 3);
    add_background_object(create_jcdirt8_2398(7552, 584), 3);
    add_background_object(create_jcdirt18_2389(7744, 712), 3);
    add_background_object(create_jcdirt7_2387(7682, 712), 3);
    add_background_object(create_jcdirt7_2387(7682, 648), 3);
    add_background_object(create_jcdirt7_2387(7746, 648), 3);
    add_background_object(create_jcdirt13_2405(7648, 648), 3);
    add_background_object(create_jcgrass5_2413(7552, 576), 3);
    add_background_object(create_jcgrass2_2409(7584, 576), 3);
    add_background_object(create_jcdirt3_2396(7664, 584), 3);
    add_background_object(create_jcgrass6_2410(7648, 576), 3);
    add_background_object(create_jcgrass6_2410(7776, 640), 3);
    add_background_object(create_jcgrass2_2409(7712, 640), 3);
    add_background_object(create_jcgrass5_2413(7680, 640), 3);
    add_background_object(create_jcdirt1_613(7800, 72), 3);
    add_background_object(create_dvceilingoverlay_933(7800, 440), 3);
    add_background_object(create_jcdirt6_2414(7800, 440), 3);
    add_background_object(create_jcdirt8_2398(7672, 264), 3);
    add_background_object(create_jcdirt1_613(7800, -120), 3);
    add_background_object(create_jcgrass9_2421(8112, 784), 3);
    add_background_object(create_jcgrass6_2410(8304, 864), 3);
    add_background_object(create_jcdirt8_2398(7896, 736), 3);
    add_background_object(create_jcgrass10_2420(7984, 712), 3);
    add_background_object(create_jcgrass5_2413(7888, 712), 3);
    add_background_object(create_jcgrass2_2409(7920, 712), 3);
    add_background_object(create_jcgrass2_2409(8240, 864), 3);
    add_background_object(create_jcdirt12_2404(8000, 800), 3);
    add_background_object(create_jcplanet4_2367(7744, 560), 3);
    add_background_object(create_jcplanet3_2372(7544, 496), 3);
    add_background_object(create_jcgrass3_2411(9200, 1096), 3);
    add_background_object(create_jcgrass5_2413(9168, 1104), 3);
    add_background_object(create_jcdirt2_2395(9320, 1064), 3);
    add_background_object(create_jcgrass3_2411(9328, 1032), 3);
    add_background_object(create_jcgrass5_2413(9296, 1040), 3);
    add_background_object(create_jcdirt2_2395(9448, 1000), 3);
    add_background_object(create_jcgrass5_2413(9424, 976), 3);
    add_background_object(create_jcdirt1_613(9584, 1056), 3);
    add_background_object(create_jcdirt1_613(9456, 1248), 3);
    add_background_object(create_dvceilingoverlay_933(9136, 1232), 3);
    add_background_object(create_jcdirt6_2414(9136, 1232), 3);
    add_background_object(create_jcdirt7_2387(9586, 992), 3);
    add_background_object(create_jcdirt7_2387(9650, 992), 3);
    add_background_object(create_jcgrass1_2408(9584, 976), 3);
    add_background_object(create_jcdirt5_2393(9328, 1248), 3);
    add_background_object(create_jcdirt9_2406(9840, 1056), 3);
    add_background_object(create_dvceilingoverlay_933(7648, 752), 3);
    add_background_object(create_jcdirt6_2414(7648, 752), 3);
    add_background_object(create_dvceilingoverlay_933(8024, 912), 3);
    add_background_object(create_jcdirt6_2414(8024, 912), 3);
    add_background_object(create_jcflatground7_2385(6864, 1384), 3);
    add_background_object(create_jcflatground6_2386(7016, 1384), 3);
    add_background_object(create_jcdirt1_613(2560, 1120), 3);
    add_background_object(create_jcdirt1_613(2560, 928), 3);
    add_background_object(create_jcgrass4_2412(2688, 904), 3);
    add_background_object(create_jcdirt2_2395(2552, 928), 3);
    add_background_object(create_jcgrass5_2413(2552, 912), 3);
    add_background_object(create_jcgrass3_2411(2560, 904), 3);
    add_background_object(create_jcdirt2_2395(2552, 992), 3);
    add_background_object(create_jcdirt1_613(2304, 1120), 3);
    add_background_object(create_jcdirt2_2395(2552, 1056), 3);
    add_background_object(create_jcgrass4_2412(2304, 1112), 3);
    add_background_object(create_jcgrass3_2411(2432, 1112), 3);
    add_background_object(create_jcgrass6_2410(2560, 1112), 3);
    add_background_object(create_jcgrass8_2419(1664, 808), 3);
    add_background_object(create_jcdirt13_2405(2072, 1048), 3);
    add_background_object(create_jcgrass9_2421(2176, 1032), 3);
    add_background_object(create_jcdirt15_2402(1920, 904), 3);
    add_background_object(create_jcdirt11_2403(1792, 808), 3);
    add_background_object(create_jcdirt1_613(1792, 968), 3);
    add_background_object(create_jcdirt13_2405(1816, 896), 3);
    add_background_object(create_jcgrass10_2420(2048, 960), 3);
    add_background_object(create_jcgrass9_2421(1920, 880), 3);
    add_background_object(create_jcgrass10_2420(1792, 808), 3);
    add_background_object(create_jcdirt12_2404(1976, 1008), 3);
    add_background_object(create_jcdirt1_613(1792, 1160), 3);
    add_background_object(create_jcdirt13_2405(1640, 904), 3);
    add_background_object(create_jcdirt13_2405(1736, 904), 3);
    add_background_object(create_jcdirt1_613(512, 1160), 3);
    add_background_object(create_jcdirt1_613(0, 816), 3);
    add_background_object(create_jcdirt1_613(0, 1008), 3);
    add_background_object(create_jcdirt13_2405(272, 904), 3);
    add_background_object(create_jcgrass10_2420(256, 808), 3);
    add_background_object(create_jcgrass9_2421(384, 880), 3);
    add_background_object(create_jcdirt15_2402(128, 752), 3);
    add_background_object(create_jcdirt11_2403(0, 656), 3);
    add_background_object(create_jcdirt13_2405(184, 856), 3);
    add_background_object(create_jcgrass9_2421(128, 728), 3);
    add_background_object(create_jcgrass10_2420(0, 656), 3);
    add_background_object(create_jcdirt13_2405(-64, 760), 3);
    add_background_object(create_jcdirt13_2405(176, 984), 3);
    add_background_object(create_jcdirt1_613(0, 1160), 3);
    add_background_object(create_jcbrokenslope_2388(-16, 600), 3);
    add_background_object(create_jcdirt13_2405(16, 744), 3);
    add_background_object(create_jcbamboo1_2363(2456, 400), 3);
    add_background_object(create_jcbamboo2_2364(2456, 256), 3);
    add_background_object(create_jcbamboo2_2364(2456, 112), 3);
    add_background_object(create_jcbamboo2_2364(2456, -32), 3);
    add_background_object(create_jcbamboo1_2363(2320, 400), 3);
    add_background_object(create_jcbamboo2_2364(2320, 256), 3);
    add_background_object(create_jcbamboo2_2364(2320, 112), 3);
    add_background_object(create_jcbamboo2_2364(2320, -32), 3);
    add_background_object(create_jcbamboo1_2363(2128, 400), 3);
    add_background_object(create_jcbamboo2_2364(2128, 256), 3);
    add_background_object(create_jcbamboo2_2364(2128, 112), 3);
    add_background_object(create_jcbamboo2_2364(2128, -32), 3);
    add_background_object(create_jcbamboo2_2364(1664, 256), 3);
    add_background_object(create_jcbamboo2_2364(1664, 112), 3);
    add_background_object(create_jcbamboo2_2364(1664, -32), 3);
    add_background_object(create_jcbamboo2_2366(2456, 936), 3);
    add_background_object(create_jcbamboo2_2366(2320, 936), 3);
    add_background_object(create_jcgrass5_2413(9712, 856), 3);
    add_background_object(create_jcgrass3_2411(9744, 848), 3);
    add_background_object(create_jcgrass4_2412(9872, 848), 3);
    add_background_object(create_jcdirt1_613(8808, 1632), 3);
    add_background_object(create_jcdirt12_2404(8576, 1600), 3);
    add_background_object(create_jcflatground7_2385(8696, 1592), 3);
    add_background_object(create_jcflatground5_2401(8720, 1592), 3);
    add_background_object(create_jcdirt5_2393(8936, 1440), 3);
    add_background_object(create_jcdirt7_2387(8874, 1568), 3);
    add_background_object(create_jcdirt7_2387(8874, 1504), 3);
    add_background_object(create_jcdirt2_2395(8864, 1504), 3);
    add_background_object(create_jcdirt2_2395(8864, 1568), 3);
    add_background_object(create_jcflatground6_2386(8848, 1592), 3);
    add_background_object(create_jcdirt13_2405(8888, 1504), 3);
    add_background_object(create_jcflatground8_2422(8880, 1480), 3);
    add_background_object(create_jcflatground7_2385(8856, 1480), 3);
    add_background_object(create_jcflatground7_2385(8928, 1424), 3);
    add_background_object(create_jcflatground6_2386(9080, 1424), 3);
    add_background_object(create_jcgrass3_2411(10000, 848), 3);
    add_background_object(create_jcdirt1_613(10256, 872), 3);
    add_background_object(create_jcgrass4_2412(10384, 848), 3);
    add_background_object(create_dvceilingoverlay_933(10256, 1112), 3);
    add_background_object(create_jcdirt6_2414(10256, 1112), 3);
    add_background_object(create_jcdirt4_2390(7928, 264), 3);
    add_background_object(create_dvceilingoverlay_933(7928, 440), 3);
    add_background_object(create_jcdirt6_2414(7928, 440), 3);
    add_background_object(create_jcdirt1_613(2048, 1312), 3);
    add_background_object(create_jcdirt1_613(2560, 1312), 3);
    add_background_object(create_jcdirt1_613(2304, 1312), 3);
    add_background_object(create_jcdirt1_613(2816, 1312), 3);
    add_background_object(create_jcdirt1_613(3072, 1312), 3);
    add_background_object(create_jcdirt1_613(3328, 1312), 3);
    add_background_object(create_jcgrass5_2413(8184, 944), 3);
    add_background_object(create_jcgrass6_2410(8216, 944), 3);
    add_background_object(create_jcdirt14_2399(576, 904), 3);
    add_background_object(create_jcdirt10_2400(640, 808), 3);
    add_background_object(create_jcdirt13_2405(616, 904), 3);
    add_background_object(create_jcgrass8_2419(640, 808), 3);
    add_background_object(create_jcgrass7_2418(512, 880), 3);
    add_background_object(create_jcbamboo2_2366(960, 936), 3);
    add_background_object(create_jcrock1_2361(880, 864), 3);
    add_background_object(create_jcdirt15_2402(1152, 1056), 3);
    add_background_object(create_jcdirt11_2403(1024, 960), 3);
    add_background_object(create_jcdirt1_613(1024, 1120), 3);
    add_background_object(create_jcdirt13_2405(1048, 1048), 3);
    add_background_object(create_jcgrass9_2421(1152, 1032), 3);
    add_background_object(create_jcdirt15_2402(896, 904), 3);
    add_background_object(create_jcdirt11_2403(768, 808), 3);
    add_background_object(create_jcdirt1_613(768, 968), 3);
    add_background_object(create_jcdirt13_2405(792, 896), 3);
    add_background_object(create_jcgrass10_2420(1024, 960), 3);
    add_background_object(create_jcgrass9_2421(896, 880), 3);
    add_background_object(create_jcgrass10_2420(768, 808), 3);
    add_background_object(create_jcdirt12_2404(952, 1008), 3);
    add_background_object(create_jcdirt1_613(768, 1160), 3);
    add_background_object(create_jcdirt1_613(1024, 1312), 3);
    add_background_object(create_jcdirt13_2405(712, 904), 3);
    add_background_object(create_jcgrass8_2419(1408, 960), 3);
    add_background_object(create_jcgrass7_2418(1280, 1032), 3);
    add_background_object(create_jcgrass7_2418(1536, 880), 3);
    add_background_object(create_jcdirt1_613(1280, 1312), 3);
    add_background_object(create_jcdirt1_613(1536, 1160), 3);
    add_background_object(create_jcdirt13_2405(1472, 1016), 3);
    add_background_object(create_jcdirt13_2405(1392, 1056), 3);
    add_background_object(create_jcdirt8_2398(9896, 512), 3);
    add_background_object(create_jcdirt9_2406(10024, 512), 3);
    add_background_object(create_jcdirt1_613(9896, 320), 3);
    add_background_object(create_jcdirt3_2396(10136, 320), 3);
    add_background_object(create_jcdirt3_2396(10136, 384), 3);
    add_background_object(create_jcdirt3_2396(10136, 448), 3);
    add_background_object(create_jcdirt2_2395(9896, 320), 3);
    add_background_object(create_jcdirt2_2395(9896, 384), 3);
    add_background_object(create_jcdirt2_2395(9896, 448), 3);
    add_background_object(create_jcgrass5_2413(9896, 312), 3);
    add_background_object(create_jcgrass6_2410(10120, 312), 3);
    add_background_object(create_jcgrass2_2409(10056, 312), 3);
    add_background_object(create_jcgrass1_2408(9928, 312), 3);
    add_background_object(create_jcplant3_2370(9936, 248), 3);
    add_background_object(create_jcdirt8_2398(9464, 176), 3);
    add_background_object(create_jcdirt5_2393(9592, 176), 3);
    add_background_object(create_jcdirt3_2396(9712, 304), 3);
    add_background_object(create_jcdirt3_2396(9712, 176), 3);
    add_background_object(create_jcdirt3_2396(9712, 240), 3);
    add_background_object(create_jcgrass5_2413(9696, 344), 3);
    add_background_object(create_jcgrass6_2410(9728, 344), 3);
    add_background_object(create_dvceilingoverlay_933(9592, 352), 3);
    add_background_object(create_jcdirt6_2414(9592, 352), 3);
    add_background_object(create_jcdirt1_613(9464, -16), 3);
    add_background_object(create_jcdirt3_2396(9712, 112), 3);
    add_background_object(create_jcdirt3_2396(9712, -16), 3);
    add_background_object(create_jcdirt3_2396(9712, 48), 3);
    add_background_object(create_jcdirt2_2395(9464, -16), 3);
    add_background_object(create_jcdirt2_2395(9464, 48), 3);
    add_background_object(create_jcdirt2_2395(9464, 112), 3);
    add_background_object(create_jcgrass6_2410(9968, 976), 3);
    add_background_object(create_jcdirt13_2405(9800, 984), 3);
    add_background_object(create_jcgrass1_2408(9840, 976), 3);
    add_background_object(create_jcgrass1_2408(9712, 976), 3);
    add_background_object(create_jcgrass1_2408(9456, 976), 3);
    add_background_object(create_jcdirt8_2398(11032, 96), 3);
    add_background_object(create_jcdirt1_613(11032, -96), 3);
    add_background_object(create_jcdirt2_2395(11032, 32), 3);
    add_background_object(create_jcdirt2_2395(11032, -32), 3);
    add_background_object(create_jcdirt8_2398(11160, 288), 3);
    add_background_object(create_jcdirt5_2393(11160, 96), 3);
    add_background_object(create_jcdirt9_2406(11288, 288), 3);
    add_background_object(create_dvceilingoverlay_933(11416, 272), 3);
    add_background_object(create_jcdirt6_2414(11416, 272), 3);
    add_background_object(create_jcdirt6_2414(10384, 1112), 3);
    add_background_object(create_dvceilingoverlay_933(10384, 1112), 3);
    add_background_object(create_jcdirt12_2404(10216, 904), 3);
    add_background_object(create_jcgrass3_2411(10256, 848), 3);
    add_background_object(create_jcdirt1_613(13216, 1144), 3);
    add_background_object(create_jcdirt1_613(12960, 1160), 3);
    add_background_object(create_jcdirt1_613(12704, 1176), 3);
    add_background_object(create_jcdirt8_2398(12448, 1176), 3);
    add_background_object(create_jcdirt5_2393(12576, 1176), 3);
    add_background_object(create_jcgrass3_2411(12704, 1160), 3);
    add_background_object(create_jcgrass3_2411(12448, 1168), 3);
    add_background_object(create_jcgrass5_2413(12416, 1176), 3);
    add_background_object(create_jcdirt13_2405(12920, 1160), 3);
    add_background_object(create_jcdirt13_2405(13176, 1152), 3);
    add_background_object(create_jcgrass3_2411(12832, 1152), 3);
    add_background_object(create_jcgrass3_2411(12960, 1144), 3);
    add_background_object(create_jcgrass3_2411(13088, 1136), 3);
    add_background_object(create_jcgrass3_2411(13216, 1128), 3);
    add_background_object(create_jcdirt1_613(12576, 1368), 3);
    add_background_object(create_jcdirt1_613(12832, 1368), 3);
    add_background_object(create_jcdirt1_613(13088, 1368), 3);
    add_background_object(create_jcdirt12_2404(12944, 1288), 3);
    add_background_object(create_jcdirt13_2405(13040, 1320), 3);
    add_background_object(create_jcdirt12_2404(13144, 1272), 3);
    add_background_object(create_jcdirt12_2404(13248, 1312), 3);
    add_background_object(create_jcdirt13_2405(13352, 1272), 3);
    add_background_object(create_jcdirt5_2393(13344, 952), 3);
    add_background_object(create_jcdirt2_2395(13344, 952), 3);
    add_background_object(create_jcdirt2_2395(13344, 1016), 3);
    add_background_object(create_jcdirt2_2395(13344, 1080), 3);
    add_background_object(create_jcdirt5_2393(13344, 760), 3);
    add_background_object(create_jcdirt2_2395(13344, 760), 3);
    add_background_object(create_jcdirt2_2395(13344, 824), 3);
    add_background_object(create_jcdirt2_2395(13344, 888), 3);
    add_background_object(create_jcdirt5_2393(13344, 568), 3);
    add_background_object(create_jcdirt8_2398(13216, 568), 3);
    add_background_object(create_jcgrass6_2410(13168, 904), 3);
    add_background_object(create_jcgrass4_2412(13040, 896), 3);
    add_background_object(create_jcgrass4_2412(12912, 888), 3);
    add_background_object(create_jcgrass4_2412(12784, 880), 3);
    add_background_object(create_jcdirt5_2393(12528, 704), 3);
    add_background_object(create_jcdirt3_2396(12640, 832), 3);
    add_background_object(create_jcgrass5_2413(12624, 872), 3);
    add_background_object(create_jcgrass4_2412(12656, 872), 3);
    add_background_object(create_jcdirt1_613(12576, 1560), 3);
    add_background_object(create_jcdirt1_613(11040, 1560), 3);
    add_background_object(create_jcflatground5_2401(11152, 1544), 3);
    add_background_object(create_jcflatground6_2386(11280, 1544), 3);
    add_background_object(create_jcflatground6_2386(11112, 1520), 3);
    add_background_object(create_jcflatground7_2385(11128, 1544), 3);
    add_background_object(create_jcdirt2_2395(12528, 704), 3);
    add_background_object(create_jcdirt2_2395(12528, 768), 3);
    add_background_object(create_jcdirt2_2395(12528, 832), 3);
    add_background_object(create_dvceilingoverlay_933(12528, 880), 3);
    add_background_object(create_jcdirt6_2414(12528, 880), 3);
    add_background_object(create_jcdirt3_2396(12640, 704), 3);
    add_background_object(create_jcdirt3_2396(12640, 768), 3);
    add_background_object(create_jcdirt5_2393(12528, 512), 3);
    add_background_object(create_jcdirt3_2396(12640, 640), 3);
    add_background_object(create_jcdirt2_2395(12528, 512), 3);
    add_background_object(create_jcdirt2_2395(12528, 576), 3);
    add_background_object(create_jcdirt2_2395(12528, 640), 3);
    add_background_object(create_jcdirt3_2396(12640, 512), 3);
    add_background_object(create_jcdirt3_2396(12640, 576), 3);
    add_background_object(create_jcgrass5_2413(13208, 560), 3);
    add_background_object(create_jcgrass3_2411(13240, 552), 3);
    add_background_object(create_jcdirt14_2399(13408, 504), 3);
    add_background_object(create_jcgrass7_2418(13368, 472), 3);
    add_background_object(create_jcgrass8_2419(13496, 400), 3);
    add_background_object(create_jcplant4_2371(13208, 496), 3);
    add_background_object(create_jcgrass2_2409(12560, 504), 3);
    add_background_object(create_jcgrass5_2413(12528, 504), 3);
    add_background_object(create_jcgrass6_2410(12624, 504), 3);
    add_background_object(create_jcplanet3_2372(12536, 424), 3);
    add_background_object(create_jcdirt3_2396(11528, 160), 3);
    add_background_object(create_jcdirt3_2396(11528, 96), 3);
    add_background_object(create_jcdirt3_2396(11528, 32), 3);
    add_background_object(create_jcdirt3_2396(11528, -32), 3);
    add_background_object(create_seedspawnerstalk_2423(1776, 888), 3);
    add_background_object(create_jcdirt12_2404(1728, 944), 3);
    add_background_object(create_dvceilingoverlay_933(13296, 728), 3);
    add_background_object(create_dvceilingoverlay_933(9960, 664), 3);
    add_background_object(create_dvceilingoverlay_933(9968, 856), 3);
    add_background_object(create_dvceilingoverlay_933(9840, 856), 3);
    add_background_object(create_dvceilingoverlay_933(9712, 856), 3);
    add_background_object(create_dvceilingoverlay_933(9544, 344), 3);
    add_background_object(create_dvceilingoverlay_933(7968, 896), 3);
    add_background_object(create_dvceilingoverlay_933(7744, 424), 3);
    add_background_object(create_dvceilingoverlay_933(7152, 1256), 3);
    add_background_object(create_dvceilingoverlay_933(6728, 744), 3);
    add_background_object(create_dvceilingoverlay_933(7168, 872), 3);
    add_background_object(create_dvceilingoverlay_933(13072, 904), 3);
    add_background_object(create_dvceilingoverlay_933(12944, 896), 3);
    add_background_object(create_dvceilingoverlay_933(12816, 888), 3);
    add_background_object(create_dvceilingoverlay_933(12688, 880), 3);
    add_background_object(create_dvceilingoverlay_933(12576, 880), 3);
    add_background_object(create_dvceilingoverlay_933(10200, 1088), 3);
    add_background_object(create_dvceilingoverlay_933(6656, 1256), 3);
    add_background_object(create_jcdirt1_613(8552, 1824), 3);
    add_background_object(create_jcdirt1_613(8040, 1824), 3);
    add_background_object(create_jcdirt1_613(6760, 1824), 3);
    add_background_object(create_jcdirt1_613(7016, 1824), 3);
    add_background_object(create_jcdirt1_613(7272, 1824), 3);
    add_background_object(create_jcdirt1_613(7528, 1824), 3);
    add_background_object(create_jcdirt1_613(7784, 1824), 3);
    add_background_object(create_jcdirt1_613(8296, 1824), 3);
    add_background_object(create_jcdirt1_613(8808, 1824), 3);
    add_background_object(create_jcdirt1_613(9064, 1824), 3);
    add_background_object(create_jcdirt1_613(8808, 2016), 3);
    add_background_object(create_jcdirt1_613(9064, 2016), 3);
    add_background_object(create_jcdirt1_613(9320, 2112), 3);
    add_background_object(create_jcdirt8_2398(8680, 2016), 3);
    add_background_object(create_jcdirt1_613(9576, 1920), 3);
    add_background_object(create_jcdirt1_613(9832, 1920), 3);
    add_background_object(create_jcdirt1_613(9576, 2112), 3);
    add_background_object(create_jcdirt1_613(9832, 2112), 3);
    add_background_object(create_jcdirt1_613(10088, 1920), 3);
    add_background_object(create_jcdirt1_613(10088, 2112), 3);
    add_background_object(create_jcdirt1_613(9064, 1632), 3);
    add_background_object(create_jcdirt3_2396(9056, 1568), 3);
    add_background_object(create_jcdirt3_2396(9056, 1504), 3);
    add_background_object(create_jcdirt3_2396(9056, 1440), 3);
    add_background_object(create_jcflatground5_2401(8952, 1424), 3);
    add_background_object(create_jcdirt3_2396(9312, 1760), 3);
    add_background_object(create_jcdirt3_2396(9312, 1696), 3);
    add_background_object(create_jcdirt3_2396(9312, 1632), 3);
    add_background_object(create_jcflatground7_2385(9160, 1592), 3);
    add_background_object(create_jcflatground6_2386(9568, 1592), 3);
    add_background_object(create_jcflatground5_2401(9184, 1592), 3);
    add_background_object(create_jcflatground8_2422(9080, 1616), 3);
    add_background_object(create_jcflatground6_2386(9144, 1616), 3);
    add_background_object(create_jcflatground7_2385(9056, 1616), 3);
    add_background_object(create_jcdirt4_2390(9712, 1248), 3);
    add_background_object(create_jcdirt4_2390(9712, 1440), 3);
    add_background_object(create_jcdirt18_2389(9776, 1696), 3);
    add_background_object(create_jcdirt7_2387(9714, 1632), 3);
    add_background_object(create_jcdirt6_2414(9328, 1424), 3);
    add_background_object(create_dvceilingoverlay_933(9328, 1424), 3);
    add_background_object(create_jcdirt6_2414(9456, 1424), 3);
    add_background_object(create_dvceilingoverlay_933(9456, 1424), 3);
    add_background_object(create_jcflatground5_2401(9312, 1592), 3);
    add_background_object(create_jcflatground5_2401(9440, 1592), 3);
    add_background_object(create_jcdirt2_2395(9704, 1632), 3);
    add_background_object(create_jcdirt2_2395(9704, 1568), 3);
    add_background_object(create_jcdirt2_2395(9704, 1504), 3);
    add_background_object(create_jcdirt2_2395(9704, 1440), 3);
    add_background_object(create_dvceilingoverlay_933(9584, 1424), 3);
    add_background_object(create_jcdirt6_2414(9584, 1424), 3);
    add_background_object(create_dvceilingoverlay_933(9272, 1408), 3);
    add_background_object(create_jcflatground7_2385(9416, 1712), 3);
    add_background_object(create_jcflatground6_2386(9696, 1712), 3);
    add_background_object(create_jcflatground5_2401(9440, 1712), 3);
    add_background_object(create_jcflatground5_2401(9568, 1712), 3);
    add_background_object(create_jcdirt6_2414(9416, 1736), 3);
    add_background_object(create_dvceilingoverlay_933(9416, 1736), 3);
    add_background_object(create_jcdirt6_2414(9544, 1736), 3);
    add_background_object(create_dvceilingoverlay_933(9544, 1736), 3);
    add_background_object(create_dvceilingoverlay_933(9672, 1736), 3);
    add_background_object(create_jcdirt6_2414(9672, 1736), 3);
    add_background_object(create_jcdirt6_2414(9328, 1624), 3);
    add_background_object(create_dvceilingoverlay_933(9328, 1624), 3);
    add_background_object(create_jcdirt6_2414(9456, 1624), 3);
    add_background_object(create_dvceilingoverlay_933(9456, 1624), 3);
    add_background_object(create_jcdirt3_2396(9312, 1888), 3);
    add_background_object(create_jcdirt3_2396(9312, 1824), 3);
    add_background_object(create_jcdirt1_613(9320, 1920), 3);
    add_background_object(create_jcdirt12_2404(9240, 1912), 3);
    add_background_object(create_jcdirt13_2405(9256, 2032), 3);
    add_background_object(create_jcflatground5_2401(9336, 1912), 3);
    add_background_object(create_jcflatground5_2401(9464, 1912), 3);
    add_background_object(create_jcflatground7_2385(9312, 1912), 3);
    add_background_object(create_jcflatground5_2401(9592, 1912), 3);
    add_background_object(create_jcflatground5_2401(9720, 1912), 3);
    add_background_object(create_jcflatground5_2401(10104, 1912), 3);
    add_background_object(create_jcflatground5_2401(10272, 1880), 3);
    add_background_object(create_jcdirt3_2396(10080, 1728), 3);
    add_background_object(create_jcdirt3_2396(10080, 1792), 3);
    add_background_object(create_jcdirt3_2396(10080, 1856), 3);
    add_background_object(create_jcflatground7_2385(10080, 1912), 3);
    add_background_object(create_jcdirt2_2395(9960, 1728), 3);
    add_background_object(create_jcdirt2_2395(9960, 1792), 3);
    add_background_object(create_jcdirt2_2395(9960, 1856), 3);
    add_background_object(create_jcflatground5_2401(9848, 1912), 3);
    add_background_object(create_dvceilingoverlay_933(9768, 1216), 3);
    add_background_object(create_jcdirt3_2396(9824, 1568), 3);
    add_background_object(create_jcdirt3_2396(9824, 1632), 3);
    add_background_object(create_jcdirt3_2396(9824, 1440), 3);
    add_background_object(create_jcdirt3_2396(9824, 1504), 3);
    add_background_object(create_jcdirt3_2396(9824, 1312), 3);
    add_background_object(create_jcdirt3_2396(9824, 1376), 3);
    add_background_object(create_jcdirt3_2396(9824, 1248), 3);
    add_background_object(create_jcflatground5_2401(9984, 1704), 3);
    add_background_object(create_jcflatground7_2385(9960, 1704), 3);
    add_background_object(create_jcflatground6_2386(10112, 1704), 3);
    add_background_object(create_jcflatground7_2385(10248, 1880), 3);
    add_background_object(create_jcflatground6_2386(10232, 1912), 3);
    add_background_object(create_jccoral1_2368(9952, 1544), 3);
    add_background_object(create_jccoral2_2369(10064, 1568), 3);
    add_background_object(create_jccoral1_2368(10040, 1488), 3);
    add_background_object(create_jccoral2_2369(10064, 1408), 3);
    add_background_object(create_jccoral2_2369(9864, 1752), 3);
    add_background_object(create_jcflatground8_2422(10400, 1880), 3);
    add_background_object(create_jccoral1_2368(10384, 1720), 3);
    add_background_object(create_jccoral1_2368(10272, 1752), 3);
    add_background_object(create_jccoral2_2369(10296, 1672), 3);
    add_background_object(create_jccoral1_2368(10272, 1592), 3);
    add_background_object(create_jcdirt1_613(10344, 2048), 3);
    add_background_object(create_jcflatground7_2385(10328, 1848), 3);
    add_background_object(create_jcflatground5_2401(10352, 1848), 3);
    add_background_object(create_jcdirt1_613(10600, 2048), 3);
    add_background_object(create_jcdirt1_613(10600, 1856), 3);
    add_background_object(create_jcflatground7_2385(10544, 1824), 3);
    add_background_object(create_jcflatground5_2401(10568, 1824), 3);
    add_background_object(create_jcflatground6_2386(10696, 1824), 3);
    add_background_object(create_jcflatground7_2385(10704, 1848), 3);
    add_background_object(create_jcdirt1_613(10856, 2048), 3);
    add_background_object(create_jcdirt1_613(10856, 1856), 3);
    add_background_object(create_jcflatground5_2401(10728, 1848), 3);
    add_background_object(create_jcdirt1_613(11112, 1752), 3);
    add_background_object(create_jcdirt1_613(11112, 1944), 3);
    add_background_object(create_jcflatground8_2422(11048, 1520), 3);
    add_background_object(create_jcdirt2_2395(11112, 1752), 3);
    add_background_object(create_jcdirt2_2395(11112, 1816), 3);
    add_background_object(create_dvceilingoverlay_933(11032, 1736), 3);
    add_background_object(create_jcdirt6_2414(11032, 1736), 3);
    add_background_object(create_jcflatground5_2401(10856, 1848), 3);
    add_background_object(create_jcflatground6_2386(11112, 1848), 3);
    add_background_object(create_jcflatground5_2401(10984, 1848), 3);
    add_background_object(create_jcdirt12_2404(11064, 1904), 3);
    add_background_object(create_jcdirt1_613(12576, 1752), 3);
    add_background_object(create_jcdirt1_613(12832, 1752), 3);
    add_background_object(create_jcdirt1_613(12832, 1560), 3);
    add_background_object(create_jcdirt9_2406(13088, 1752), 3);
    add_background_object(create_jcdirt9_2406(13216, 1560), 3);
    add_background_object(create_jcdirt9_2406(11112, 2136), 3);
    add_background_object(create_jcdirt17_2397(6696, 1952), 3);
    add_background_object(create_jcdirt8_2398(10912, 1560), 3);
    add_background_object(create_jcflatground7_2385(10896, 1520), 3);
    add_background_object(create_jcflatground5_2401(10920, 1520), 3);
    add_background_object(create_jcdirt13_2405(10992, 1592), 3);
    add_background_object(create_dvceilingoverlay_933(10984, 1720), 3);
    add_background_object(create_dvceilingoverlay_933(6424, 1104), 3);
    add_background_object(create_dvceilingoverlay_933(6552, 1104), 3);
    add_background_object(create_dvceilingoverlay_933(6336, 976), 3);
    add_background_object(create_dvceilingoverlay_933(6464, 968), 3);
    add_background_object(create_jccoral1_2368(11328, 1440), 3);
    add_background_object(create_jccoral2_2369(11472, 1480), 3);
    add_background_object(create_jccoral1_2368(11448, 1400), 3);
    add_background_object(create_jcrock2_2362(11464, 1464), 3);
    add_background_object(create_jcflatground2_2415(11392, 1520), 3);
    add_background_object(create_jcdirt17_2397(11272, 1184), 3);
    add_background_object(create_jcdirt8_2398(11296, 1176), 3);
    add_background_object(create_jcdirt5_2393(11424, 1176), 3);
    add_background_object(create_jcgrass4_2412(11424, 1160), 3);
    add_background_object(create_jcgrass3_2411(11296, 1160), 3);
    add_background_object(create_jcgrass5_2413(11264, 1168), 3);
    add_background_object(create_jcdirt1_613(11552, 1368), 3);
    add_background_object(create_jcdirt1_613(11552, 1560), 3);
    add_background_object(create_jcdirt1_613(11296, 1560), 3);
    add_background_object(create_jcflatground8_2422(11488, 1544), 3);
    add_background_object(create_jcdirt2_2395(11552, 1368), 3);
    add_background_object(create_jcdirt6_2414(11424, 1352), 3);
    add_background_object(create_dvceilingoverlay_933(11424, 1352), 3);
    add_background_object(create_jcdirt2_2395(11552, 1432), 3);
    add_background_object(create_jcdirt2_2395(11552, 1496), 3);
    add_background_object(create_jcflatground6_2386(11552, 1544), 3);
    add_background_object(create_jcflatground5_2401(11320, 1520), 3);
    add_background_object(create_jcflatground6_2386(11448, 1520), 3);
    add_background_object(create_jcflatground7_2385(11296, 1520), 3);
    add_background_object(create_jcflatground7_2385(11464, 1544), 3);
    add_background_object(create_jcdirt1_613(11368, 1752), 3);
    add_background_object(create_jcdirt1_613(11624, 1752), 3);
    add_background_object(create_jcdirt9_2406(11368, 1944), 3);
    add_background_object(create_jcdirt4_2390(11552, 1176), 3);
    add_background_object(create_jcgrass4_2412(11552, 1168), 3);
    add_background_object(create_jcdirt4_2390(13088, 1560), 3);
    add_background_object(create_jcdirt1_613(11808, 1560), 3);
    add_background_object(create_jcdirt1_613(12064, 1560), 3);
    add_background_object(create_jcdirt1_613(12320, 1560), 3);
    add_background_object(create_jcdirt1_613(11808, 1368), 3);
    add_background_object(create_jcdirt1_613(12064, 1368), 3);
    add_background_object(create_jcdirt1_613(12320, 1368), 3);
    add_background_object(create_jcgrass6_2410(11680, 1176), 3);
    add_background_object(create_jcdirt3_2396(11664, 1304), 3);
    add_background_object(create_jcdirt3_2396(11664, 1240), 3);
    add_background_object(create_jcflatground5_2401(12256, 1352), 3);
    add_background_object(create_jcflatground6_2386(12216, 1328), 3);
    add_background_object(create_jcflatground7_2385(12232, 1352), 3);
    add_background_object(create_jcflatground8_2422(12152, 1328), 3);
    add_background_object(create_jcflatground7_2385(12000, 1328), 3);
    add_background_object(create_jcflatground5_2401(12024, 1328), 3);
    add_background_object(create_jcflatground5_2401(12424, 1328), 3);
    add_background_object(create_jcflatground6_2386(12552, 1328), 3);
    add_background_object(create_jcflatground7_2385(12400, 1328), 3);
    add_background_object(create_jcflatground6_2386(12384, 1352), 3);
    add_background_object(create_jcflatground5_2401(11856, 1352), 3);
    add_background_object(create_jcflatground6_2386(11984, 1352), 3);
    add_background_object(create_jcflatground5_2401(11696, 1328), 3);
    add_background_object(create_jcflatground7_2385(11672, 1328), 3);
    add_background_object(create_jcflatground6_2386(11824, 1328), 3);
    add_background_object(create_jcflatground7_2385(11832, 1352), 3);
    add_background_object(create_jcdirt9_2406(8056, 264), 3);
    add_background_object(create_jcdirt9_2406(8184, 72), 3);
    add_background_object(create_jcdirt9_2406(8312, -120), 3);
    add_background_object(create_jcdirt1_613(8056, -120), 3);
    add_background_object(create_jcdirt4_2390(8056, 72), 3);
    add_background_object(create_jcdirt2_2395(10128, 872), 3);
    add_background_object(create_jcgrass4_2412(10128, 848), 3);
    add_background_object(create_jcdirt7_2387(10576, 1064), 3);
    add_background_object(create_jcdirt7_2387(10512, 1064), 3);
    add_background_object(create_jcdirt3_2396(10636, 1064), 3);
    add_background_object(create_dvceilingoverlay_933(10524, 1112), 3);
    add_background_object(create_jcdirt6_2414(10524, 1112), 3);
    add_background_object(create_jcdirt6_2414(10448, 1112), 3);
    add_background_object(create_dvceilingoverlay_933(10448, 1112), 3);
    add_background_object(create_jcdirt13_2405(10232, 992), 3);
    add_background_object(create_jcdirt7_2387(10496, 584), 3);
    add_background_object(create_jcdirt17_2397(10496, 648), 3);
    add_background_object(create_jcdirt18_2389(10560, 648), 3);
    add_background_object(create_jcdirt7_2387(10560, 584), 3);
    add_background_object(create_jcdirt7_2387(10496, 520), 3);
    add_background_object(create_jcdirt7_2387(10560, 520), 3);
    add_background_object(create_jcdirt7_2387(10496, 456), 3);
    add_background_object(create_jcdirt7_2387(10560, 456), 3);
    add_background_object(create_jcdirt7_2387(10496, 392), 3);
    add_background_object(create_jcdirt7_2387(10560, 392), 3);
    add_background_object(create_jcdirt2_2395(10496, 584), 3);
    add_background_object(create_jcdirt2_2395(10496, 392), 3);
    add_background_object(create_jcdirt3_2396(10608, 392), 3);
    add_background_object(create_jcdirt3_2396(10608, 584), 3);
    add_background_object(create_jcgrass2_2409(10528, 376), 3);
    add_background_object(create_jcgrass5_2413(10496, 376), 3);
    add_background_object(create_jcgrass6_2410(10592, 376), 3);
    add_background_object(create_jcdirt13_2405(10496, 456), 3);
    add_background_object(create_jcdirt3_2396(10608, 520), 3);
    add_background_object(create_jcdirt3_2396(10608, 456), 3);
    add_background_object(create_jcdirt2_2395(10496, 456), 3);
    add_background_object(create_jcdirt2_2395(10496, 520), 3);
    add_background_object(create_jcplant4_2371(10536, 312), 3);
    add_background_object(create_jcgrass5_2413(11904, 1176), 3);
    add_background_object(create_jcgrass6_2410(11936, 1176), 3);
    add_background_object(create_jcgrass5_2413(12160, 1176), 3);
    add_background_object(create_jcgrass6_2410(12192, 1176), 3);
    add_background_object(create_jcgrass1_2408(12576, 1168), 3);
    add_background_object(create_jcgrasstop1_2424(2816, 904), 3);
    add_background_object(create_jcgrasstop1_2424(3200, 904), 3);
    add_background_object(create_jcgrasstop1_2424(4480, 1104), 3);
    add_background_object(create_jcgrasstop1_2424(9928, 304), 3);
    add_background_object(create_jcgrasstop1_2424(12576, 1160), 3);
    add_background_object(create_jcflatground8_2422(10480, 1848), 3);
    add_background_object(create_jcflatground6_2386(10544, 1848), 3);
    add_object(create_yellowspringup_451(6736, 728), 3);
    add_object(create_jcwaterstream7_2378(6616, 1056), 3);
    add_object(create_playerstartingpoint_375(-27, 213), 3);
    add_object(create_objectcrystal_296(3213, 882), 3);
    add_object(create_objectcrystal_296(3141, 866), 3);
    add_object(create_objectcrystal_296(3173, 890), 3);
    add_object(create_objectcrystal_296(3717, 866), 3);
    add_object(create_objectcrystal_296(3677, 874), 3);
    add_object(create_objectcrystal_296(3637, 890), 3);
    add_object(create_objectcrystal_296(3925, 826), 3);
    add_object(create_objectcrystal_296(3965, 810), 3);
    add_object(create_objectcrystal_296(3885, 842), 3);
    add_object(create_objectpetal_319(4561, 529), 3);
    add_object(create_objectpetal_319(4513, 537), 3);
    add_object(create_objectpetal_319(4609, 537), 3);
    add_object(create_objectpetal_319(4465, 553), 3);
    add_object(create_objectpetal_319(4657, 553), 3);
    add_object(create_objectcrystal_296(3245, 890), 3);
    add_object(create_objectcrystal_296(3189, 858), 3);
    add_object(create_jcwaterstream4_2425(2664, 1816), 3);
    add_object(create_jcwaterstream3_2426(4760, 1160), 3);
    add_object(create_jcwaterstream6_2427(4720, 1168), 3);
    add_object(create_jcwaterstream5_2428(5016, 1168), 3);
    add_object(create_jcwaterstream2_2429(4888, 1160), 3);
    add_object(create_objectwhispmaker_769(3024, 824), 3);
    add_object(create_objectwhispmaker_769(3640, 1048), 3);
    add_object(create_objectwhispmaker_769(3976, 880), 3);
    add_object(create_objectwhispmaker_769(4456, 704), 3);
    add_object(create_jcslidingplatform_2430(5016, 584), 3);
    add_object(create_jcslidingplatform_2430(5536, 616), 3);
    add_object(create_jcwaterstream8_2377(6296, 1136), 3);
    add_object(create_jcwaterstream8_2377(6296, 1008), 3);
    add_object(create_jcwaterstream8_2377(6296, 1072), 3);
    add_object(create_jcwaterstream3_2426(6336, 968), 3);
    add_object(create_jcwaterstream6_2427(6296, 976), 3);
    add_object(create_objectcodec_371(5594, 589), 3);
    add_object(create_jcwaterstream8_2377(6416, 1136), 3);
    add_object(create_jcwaterstream3_2426(6456, 1096), 3);
    add_object(create_jcwaterstream6_2427(6416, 1104), 3);
    add_object(create_jcwaterstream3_2426(6464, 960), 3);
    add_object(create_jcwaterstream3_2426(6584, 1088), 3);
    add_object(create_jcwaterstream3_2426(6712, 1080), 3);
    add_object(create_jcwaterstream3_2426(6840, 1072), 3);
    add_object(create_jcwaterstream5_2428(6592, 960), 3);
    add_object(create_jcwaterstream7_2378(6616, 992), 3);
    add_object(create_objectcrystal_296(6461, 1154), 3);
    add_object(create_objectcrystal_296(6485, 1178), 3);
    add_object(create_objectcrystal_296(6509, 1154), 3);
    add_object(create_objectcrystal_296(6533, 1178), 3);
    add_object(create_objectcrystal_296(6557, 1154), 3);
    add_object(create_objectcrystal_296(6581, 1178), 3);
    add_object(create_jcslidingplatformlandpoint_2431(5392, 1112), 3);
    add_object(create_jcslidingplatformlandpoint_2431(5792, 1112), 3);
    add_object(create_objectcrystal_296(5269, 554), 3);
    add_object(create_objectcrystal_296(5309, 546), 3);
    add_object(create_objectcrystal_296(5349, 538), 3);
    add_object(create_objectcrystal_296(5389, 530), 3);
    add_object(create_objectcrystal_296(5437, 530), 3);
    add_object(create_objectcrystal_296(5565, 1090), 3);
    add_object(create_objectcrystal_296(5597, 1090), 3);
    add_object(create_objectcrystal_296(5629, 1090), 3);
    add_object(create_objectcrystal_296(5661, 1090), 3);
    add_object(create_objectcrystal_296(6333, 1130), 3);
    add_object(create_objectcrystal_296(6357, 1154), 3);
    add_object(create_objectcrystal_296(6381, 1130), 3);
    add_object(create_objectcrystal_296(6405, 1154), 3);
    add_object(create_objectcrystal_296(6485, 930), 3);
    add_object(create_objectcrystal_296(6509, 914), 3);
    add_object(create_objectcrystal_296(6533, 890), 3);
    add_object(create_objectcrystal_296(6557, 882), 3);
    add_object(create_objectcrystal_296(6581, 890), 3);
    add_object(create_jcwaterstream1_2432(6968, 1072), 3);
    add_object(create_jcslidingplatform_2430(6960, 320), 3);
    add_object(create_jcslidingplatformlandpoint_2431(7128, 464), 3);
    add_object(create_jcwaterstream2_2429(6728, 736), 3);
    add_object(create_jcwaterstream5_2428(6856, 744), 3);
    add_object(create_objectcrystal_296(3117, 890), 3);
    add_object(create_objectcrystal_296(3277, 898), 3);
    add_object(create_objectcrystal_296(3213, 834), 3);
    add_object(create_objectcrystal_296(3237, 850), 3);
    add_object(create_redspringupleft_456(7192, 992), 3);
    add_object(create_enemybullfrag_2433(7151, 960), 3);
    add_object(create_yellowspringup_451(4992, 768), 3);
    add_object(create_objectcrystal_296(6741, 450), 3);
    add_object(create_objectcrystal_296(6773, 434), 3);
    add_object(create_objectcrystal_296(6805, 418), 3);
    add_object(create_objectpetal_319(5881, 1473), 3);
    add_object(create_objectpetal_319(6033, 1449), 3);
    add_object(create_objectpetal_319(6161, 1385), 3);
    add_object(create_objectpetal_319(6457, 1537), 3);
    add_object(create_objectpetal_319(6409, 1497), 3);
    add_object(create_objectcodec_371(5722, 1429), 3);
    add_object(create_enemybuoybuoy_2434(5064, 1328), 3);
    add_object(create_enemybullfrag_2433(6951, 1320), 3);
    add_object(create_monitorcrystals_341(6584, 520), 3);
    add_object(create_enemybuoybuoy_2434(4920, 1416), 3);
    add_object(create_enemybuoybuoy_2434(4616, 1360), 3);
    add_object(create_enemybuoybuoy_2434(6016, 1368), 3);
    add_object(create_enemybuoybuoy_2434(7360, 1336), 3);
    add_object(create_enemybuoybuoy_2434(6584, 1464), 3);
    add_object(create_enemybuoybuoy_2434(7672, 1312), 3);
    add_object(create_enemybuoybuoy_2434(7840, 1456), 3);
    add_object(create_enemybuoybuoy_2434(7376, 1512), 3);
    add_object(create_enemybuoybuoy_2434(7616, 1560), 3);
    add_object(create_enemybuoybuoy_2434(8096, 1328), 3);
    add_object(create_enemybuoybuoy_2434(8024, 1544), 3);
    add_object(create_enemybuoybuoy_2434(8360, 1408), 3);
    add_object(create_enemybuoybuoy_2434(8232, 1224), 3);
    add_object(create_enemybuoybuoy_2434(8472, 1512), 3);
    add_object(create_monitorkeystone_581(7280, 1560), 3);
    add_object(create_objectcrystal_296(7469, 1546), 3);
    add_object(create_objectcrystal_296(7517, 1522), 3);
    add_object(create_objectcrystal_296(7541, 1570), 3);
    add_object(create_objectcrystal_296(7573, 1602), 3);
    add_object(create_objectcrystal_296(7469, 1490), 3);
    add_object(create_objectcrystal_296(7421, 1570), 3);
    add_object(create_objectcrystal_296(7605, 1482), 3);
    add_object(create_objectcrystal_296(7653, 1450), 3);
    add_object(create_objectcrystal_296(7693, 1514), 3);
    add_object(create_objectcrystal_296(7749, 1570), 3);
    add_object(create_objectcrystal_296(7861, 1546), 3);
    add_object(create_objectcrystal_296(7893, 1514), 3);
    add_object(create_objectcrystal_296(7949, 1538), 3);
    add_object(create_objectcrystal_296(7917, 1562), 3);
    add_object(create_monitorearthshield_343(8368, 1592), 3);
    add_object(create_monitorearthshield_343(7816, 1560), 3);
    add_object(create_monitorearthshield_343(7480, 1592), 3);
    add_object(create_monitorkeystone_581(5640, 1440), 3);
    add_object(create_objectcrystal_296(7749, 1386), 3);
    add_object(create_objectcrystal_296(7797, 1330), 3);
    add_object(create_objectcrystal_296(7845, 1394), 3);
    add_object(create_objectcrystal_296(7909, 1322), 3);
    add_object(create_objectcrystal_296(7949, 1298), 3);
    add_object(create_objectcrystal_296(7997, 1378), 3);
    add_object(create_objectcrystal_296(8037, 1442), 3);
    add_object(create_objectcrystal_296(8093, 1498), 3);
    add_object(create_objectcrystal_296(8117, 1410), 3);
    add_object(create_objectcrystal_296(8093, 1594), 3);
    add_object(create_objectcrystal_296(8117, 1570), 3);
    add_object(create_objectcrystal_296(8149, 1570), 3);
    add_object(create_objectcrystal_296(8181, 1570), 3);
    add_object(create_objectcrystal_296(8213, 1570), 3);
    add_object(create_objectcrystal_296(8245, 1570), 3);
    add_object(create_objectcrystal_296(8277, 1570), 3);
    add_object(create_objectcrystal_296(8301, 1594), 3);
    add_object(create_objectcrystal_296(8285, 1522), 3);
    add_object(create_objectcrystal_296(8333, 1490), 3);
    add_object(create_objectcrystal_296(8381, 1522), 3);
    add_object(create_objectcrystal_296(8253, 1402), 3);
    add_object(create_objectcrystal_296(8205, 1362), 3);
    add_object(create_objectcrystal_296(8437, 1458), 3);
    add_object(create_objectcrystal_296(8477, 1418), 3);
    add_object(create_objectcrystal_296(8525, 1458), 3);
    add_object(create_objectcrystal_296(8437, 1354), 3);
    add_object(create_objectcrystal_296(7469, 1362), 3);
    add_object(create_objectcrystal_296(7517, 1322), 3);
    add_object(create_objectcrystal_296(7549, 1354), 3);
    add_object(create_objectcrystal_296(7397, 1434), 3);
    add_object(create_objectwhispmaker_769(6608, 472), 3);
    add_object(create_objectwhispmaker_769(5808, 1064), 3);
    add_object(create_monitorearthshield_343(4520, 1456), 3);
    add_object(create_monitorearthshield_343(5104, 1432), 3);
    add_object(create_objectcrystal_296(5213, 1458), 3);
    add_object(create_objectcrystal_296(5269, 1394), 3);
    add_object(create_objectcrystal_296(5341, 1434), 3);
    add_object(create_objectcrystal_296(5301, 1474), 3);
    add_object(create_objectcrystal_296(5253, 1434), 3);
    add_object(create_objectcrystal_296(5253, 1338), 3);
    add_object(create_objectcrystal_296(5221, 1298), 3);
    add_object(create_objectcrystal_296(5037, 1418), 3);
    add_object(create_objectcrystal_296(4989, 1258), 3);
    add_object(create_objectcrystal_296(4981, 1298), 3);
    add_object(create_objectcrystal_296(4965, 1338), 3);
    add_object(create_objectcrystal_296(4805, 1330), 3);
    add_object(create_objectcrystal_296(4789, 1290), 3);
    add_object(create_objectcrystal_296(4773, 1250), 3);
    add_object(create_objectcrystal_296(4781, 1402), 3);
    add_object(create_objectcrystal_296(4717, 1426), 3);
    add_object(create_objectcrystal_296(4637, 1458), 3);
    add_object(create_objectcrystal_296(4445, 1442), 3);
    add_object(create_objectcrystal_296(4525, 1410), 3);
    add_object(create_objectcrystal_296(4485, 1386), 3);
    add_object(create_objectcrystal_296(4509, 1346), 3);
    add_object(create_objectcrystal_296(4541, 1322), 3);
    add_object(create_objectcrystal_296(4597, 1458), 3);
    add_object(create_objectcrystal_296(4733, 1354), 3);
    add_object(create_objectcrystal_296(4541, 1370), 3);
    add_object(create_objectcrystal_296(4565, 1426), 3);
    add_object(create_objectcrystal_296(4485, 1434), 3);
    add_object(create_objectcrystal_296(4821, 1434), 3);
    add_object(create_objectcrystal_296(4997, 1378), 3);
    add_object(create_objectcrystal_296(5005, 1442), 3);
    add_object(create_objectcrystal_296(5077, 1394), 3);
    add_object(create_objectcrystal_296(5133, 1402), 3);
    add_object(create_objectcrystal_296(5197, 1394), 3);
    add_object(create_objectcrystal_296(5165, 1362), 3);
    add_object(create_enemybuoybuoy_2434(8688, 1408), 3);
    add_object(create_enemybuoybuoy_2434(8648, 1224), 3);
    add_object(create_objectcrystal_296(8301, 1314), 3);
    add_object(create_objectcrystal_296(8373, 1274), 3);
    add_object(create_enemybuoybuoy_2434(7872, 1224), 3);
    add_object(create_objectcrystal_296(8557, 1530), 3);
    add_object(create_objectcrystal_296(8597, 1474), 3);
    add_object(create_objectcrystal_296(8637, 1506), 3);
    add_object(create_objectcrystal_296(8621, 1290), 3);
    add_object(create_objectcrystal_296(8661, 1322), 3);
    add_object(create_objectcrystal_296(8597, 1386), 3);
    add_object(create_objectcrystal_296(8757, 1154), 3);
    add_object(create_objectcrystal_296(8797, 1154), 3);
    add_object(create_objectcrystal_296(8837, 1154), 3);
    add_object(create_objectcrystal_296(8877, 1154), 3);
    add_object(create_enemybuoybuoy_2434(8968, 1224), 3);
    add_object(create_monitorrings_424(7520, 1144), 3);
    add_object(create_jcwaterstream3_2426(9072, 1160), 3);
    add_object(create_jcwaterstream6_2427(9032, 1168), 3);
    add_object(create_objectwhispmaker_769(7696, 528), 3);
    add_object(create_objectwhispmaker_769(8120, 712), 3);
    add_object(create_jcwaterstream6_2427(9160, 1104), 3);
    add_object(create_jcwaterstream3_2426(9200, 1096), 3);
    add_object(create_jcwaterstream6_2427(9288, 1040), 3);
    add_object(create_jcwaterstream3_2426(9328, 1032), 3);
    add_object(create_jcwaterstream6_2427(9416, 976), 3);
    add_object(create_enemybullfrag_2433(9487, 912), 3);
    add_object(create_jcwaterstream1_2432(9584, 976), 3);
    add_object(create_enemybullfragmask_2435(9492, 848), 3);
    add_object(create_enemybullfragmask_2435(7148, 960), 3);
    add_object(create_enemybullfragmask_2435(6956, 1320), 3);
    add_object(create_objectcrystal_296(2693, 618), 3);
    add_object(create_objectcrystal_296(2717, 594), 3);
    add_object(create_objectcrystal_296(2741, 618), 3);
    add_object(create_objectcrystal_296(2765, 594), 3);
    add_object(create_objectcrystal_296(2789, 618), 3);
    add_object(create_objectcrystal_296(2813, 594), 3);
    add_object(create_objectcrystal_296(2837, 618), 3);
    add_object(create_objectwhispmaker_769(2376, 1016), 3);
    add_object(create_monitorearthshield_343(8832, 1560), 3);
    add_object(create_objectcrystal_296(8757, 1482), 3);
    add_object(create_objectcrystal_296(8805, 1442), 3);
    add_object(create_objectcrystal_296(8789, 1514), 3);
    add_object(create_enemylimiter_367(2557, 898), 3);
    add_object(create_enemylimiter_367(3357, 898), 3);
    add_object(create_enemymeteorrollerflame_2436(3064, 880), 3);
    add_object(create_enemymeteorroller_2437(2823, 892), 3);
    add_object(create_enemymeteorroller_2437(3071, 884), 3);
    add_object(create_enemymeteorrollerflame_2436(2816, 888), 3);
    add_object(create_enemymeteorrollerflame_2436(5632, 1136), 3);
    add_object(create_enemymeteorroller_2437(5639, 1140), 3);
    add_object(create_enemymeteorrollerflame_2436(6592, 528), 3);
    add_object(create_enemymeteorroller_2437(6599, 532), 3);
    add_object(create_enemylimiter_367(6469, 546), 3);
    add_object(create_enemylimiter_367(6757, 538), 3);
    add_object(create_enemylimiter_367(6037, 1154), 3);
    add_object(create_enemylimiter_367(5253, 1154), 3);
    add_object(create_effectwarning_1529(-404, 696), 3);
    add_object(create_enemymeteorrollerflame_2436(7720, 616), 3);
    add_object(create_enemymeteorroller_2437(7727, 620), 3);
    add_object(create_enemylimiter_367(7685, 626), 3);
    add_object(create_enemylimiter_367(7821, 626), 3);
    add_object(create_enemymeteorrollerflame_2436(6832, 1056), 3);
    add_object(create_enemymeteorroller_2437(6839, 1060), 3);
    add_object(create_enemylimiter_367(7117, 1058), 3);
    add_object(create_enemylimiter_367(6437, 1090), 3);
    add_object(create_enemymeteorrollerflame_2436(9864, 824), 3);
    add_object(create_enemymeteorroller_2437(9871, 828), 3);
    add_object(create_enemymeteorrollerflame_2436(10048, 832), 3);
    add_object(create_enemymeteorroller_2437(10055, 836), 3);
    add_object(create_enemymeteorrollerflame_2436(10240, 832), 3);
    add_object(create_enemymeteorroller_2437(10247, 836), 3);
    add_object(create_enemylimiter_367(9725, 842), 3);
    add_object(create_gimmickseedspawner_2438(8217, 825), 3);
    add_object(create_gimmickseedspawner_2438(1793, 769), 3);
    add_object(create_objectcrystal_296(6173, 690), 3);
    add_object(create_objectcrystal_296(6205, 674), 3);
    add_object(create_objectcrystal_296(6237, 690), 3);
    add_object(create_objectcrystal_296(6269, 674), 3);
    add_object(create_objectcrystal_296(6301, 690), 3);
    add_object(create_objectcrystal_296(6333, 674), 3);
    add_object(create_objectcrystal_296(6365, 690), 3);
    add_object(create_objectcrystal_296(1141, 994), 3);
    add_object(create_objectcrystal_296(1173, 1026), 3);
    add_object(create_objectcrystal_296(1205, 1058), 3);
    add_object(create_objectcrystal_296(1245, 1082), 3);
    add_object(create_objectcrystal_296(1293, 1090), 3);
    add_object(create_objectcrystal_296(1341, 1074), 3);
    add_object(create_objectcrystal_296(1373, 1042), 3);
    add_object(create_objectcrystal_296(1405, 1010), 3);
    add_object(create_objectwhispmaker_769(10032, 232), 3);
    add_object(create_objectcrystal_296(9925, 290), 3);
    add_object(create_objectcrystal_296(9965, 290), 3);
    add_object(create_objectcrystal_296(10005, 290), 3);
    add_object(create_objectcrystal_296(10437, 642), 3);
    add_object(create_objectcrystal_296(10405, 666), 3);
    add_object(create_objectcrystal_296(10373, 690), 3);
    add_object(create_redspringupright_455(9728, 312), 3);
    add_object(create_jcwaterstream5_2428(9968, 976), 3);
    add_object(create_jcwaterstream1_2432(9840, 976), 3);
    add_object(create_jcwaterstream1_2432(9712, 976), 3);
    add_object(create_jcwaterstream7_2378(9992, 1136), 3);
    add_object(create_jcwaterstream7_2378(9992, 1072), 3);
    add_object(create_jcwaterstream7_2378(9992, 1008), 3);
    add_object(create_jcwaterstream1_2432(9456, 976), 3);
    add_object(create_enemylimiter_367(12429, 1154), 3);
    add_object(create_enemylimiter_367(13357, 1114), 3);
    add_object(create_enemymeteorrollerflame_2436(12576, 1136), 3);
    add_object(create_enemymeteorroller_2437(12583, 1148), 3);
    add_object(create_enemymeteorrollerflame_2436(12680, 1144), 3);
    add_object(create_enemymeteorroller_2437(12687, 1148), 3);
    add_object(create_enemymeteorrollerflame_2436(12816, 1136), 3);
    add_object(create_enemymeteorroller_2437(12823, 1140), 3);
    add_object(create_enemymeteorrollerflame_2436(12928, 1128), 3);
    add_object(create_enemymeteorroller_2437(12935, 1132), 3);
    add_object(create_enemymeteorrollerflame_2436(13040, 1120), 3);
    add_object(create_enemymeteorroller_2437(13047, 1124), 3);
    add_object(create_enemymeteorrollerflame_2436(13104, 1120), 3);
    add_object(create_enemymeteorroller_2437(13111, 1124), 3);
    add_object(create_enemymeteorrollerflame_2436(13184, 1112), 3);
    add_object(create_enemymeteorroller_2437(13191, 1116), 3);
    add_object(create_enemymeteorrollerflame_2436(12800, 856), 3);
    add_object(create_enemymeteorroller_2437(12807, 860), 3);
    add_object(create_enemymeteorrollerflame_2436(12904, 864), 3);
    add_object(create_enemymeteorroller_2437(12911, 868), 3);
    add_object(create_enemymeteorrollerflame_2436(13008, 872), 3);
    add_object(create_enemymeteorroller_2437(13015, 876), 3);
    add_object(create_objectwhispmaker_769(13328, 464), 3);
    add_object(create_enemylimiter_367(13221, 890), 3);
    add_object(create_objectwhispmaker_769(12592, 408), 3);
    add_object(create_objectwhispmaker_769(12800, 784), 3);
    add_object(create_objectwhispmaker_769(12616, 1072), 3);
    add_object(create_objectwhispmaker_769(13136, 1040), 3);
    add_object(create_enemysharktorpedo_2439(10212, 1397), 3);
    add_object(create_objectcrystal_296(12733, 1146), 3);
    add_object(create_objectcrystal_296(12781, 1146), 3);
    add_object(create_objectcrystal_296(12861, 1138), 3);
    add_object(create_objectcrystal_296(12901, 1138), 3);
    add_object(create_objectcrystal_296(12965, 1130), 3);
    add_object(create_objectcrystal_296(13013, 1130), 3);
    add_object(create_objectcrystal_296(13077, 1122), 3);
    add_object(create_objectcrystal_296(13149, 1122), 3);
    add_object(create_objectcrystal_296(12629, 1146), 3);
    add_object(create_objectcrystal_296(12677, 1146), 3);
    add_object(create_objectcrystal_296(12821, 1138), 3);
    add_object(create_objectcrystal_296(13149, 882), 3);
    add_object(create_objectcrystal_296(13101, 882), 3);
    add_object(create_objectcrystal_296(13053, 874), 3);
    add_object(create_objectcrystal_296(13005, 874), 3);
    add_object(create_objectcrystal_296(12957, 874), 3);
    add_object(create_objectcrystal_296(12925, 866), 3);
    add_object(create_objectcrystal_296(12877, 866), 3);
    add_object(create_objectcrystal_296(12829, 858), 3);
    add_object(create_objectcrystal_296(12781, 858), 3);
    add_object(create_enemylimiter_367(10029, 1394), 3);
    add_object(create_enemysharktorpedo_2439(9460, 1565), 3);
    add_object(create_enemylimiter_367(9701, 1562), 3);
    add_object(create_enemylimiter_367(9245, 1562), 3);
    add_object(create_monitorwatershield_344(10096, 1880), 3);
    add_object(create_objectcrystal_296(9565, 1666), 3);
    add_object(create_objectcrystal_296(9565, 1698), 3);
    add_object(create_objectcrystal_296(9533, 1666), 3);
    add_object(create_objectcrystal_296(9533, 1698), 3);
    add_object(create_objectcrystal_296(9501, 1666), 3);
    add_object(create_objectcrystal_296(9501, 1698), 3);
    add_object(create_objectcrystal_296(9469, 1666), 3);
    add_object(create_objectcrystal_296(9469, 1698), 3);
    add_object(create_objectcrystal_296(9437, 1666), 3);
    add_object(create_objectcrystal_296(9437, 1698), 3);
    add_object(create_enemybuoybuoy_2434(10400, 1680), 3);
    add_object(create_enemybuoybuoy_2434(10528, 1584), 3);
    add_object(create_enemybuoybuoy_2434(10544, 1768), 3);
    add_object(create_enemybuoybuoy_2434(10680, 1672), 3);
    add_object(create_monitorkeystone_581(11080, 1816), 3);
    add_object(create_monitorkeystone_581(10840, 1816), 3);
    add_object(create_monitorkeystone_581(10376, 1816), 3);
    add_object(create_objectcrystal_296(10757, 1794), 3);
    add_object(create_objectcrystal_296(10677, 1754), 3);
    add_object(create_objectcrystal_296(10861, 1458), 3);
    add_object(create_objectcrystal_296(10813, 1482), 3);
    add_object(create_objectcrystal_296(10765, 1506), 3);
    add_object(create_objectcrystal_296(10589, 1650), 3);
    add_object(create_objectcrystal_296(10533, 1698), 3);
    add_object(create_objectcrystal_296(10469, 1650), 3);
    add_object(create_objectcrystal_296(10421, 1602), 3);
    add_object(create_objectcrystal_296(10373, 1562), 3);
    add_object(create_objectcrystal_296(10397, 1770), 3);
    add_object(create_objectcrystal_296(10461, 1738), 3);
    add_object(create_objectpetal_319(9497, 1897), 3);
    add_object(create_objectpetal_319(9609, 1897), 3);
    add_object(create_objectpetal_319(9737, 1897), 3);
    add_object(create_enemybuoybuoy_2434(9608, 1816), 3);
    add_object(create_objectcrystal_296(10197, 1498), 3);
    add_object(create_objectcrystal_296(10165, 1538), 3);
    add_object(create_objectcrystal_296(10229, 1538), 3);
    add_object(create_objectcrystal_296(10197, 1578), 3);
    add_object(create_enemylimiter_367(12661, 858), 3);
    add_object(create_levelcreekplatform_2440(12840, 704), 3);
    add_object(create_levelcreekplatform_2440(12992, 600), 3);
    add_object(create_enemylimiter_367(11277, 1154), 3);
    add_object(create_objectcrystal_296(11253, 1250), 3);
    add_object(create_objectcrystal_296(11285, 1274), 3);
    add_object(create_objectcrystal_296(11309, 1306), 3);
    add_object(create_monitorrings_424(11408, 1488), 3);
    add_object(create_objectwhispmaker_769(11480, 1072), 3);
    add_object(create_enemybuoybuoy_2434(11216, 1432), 3);
    add_object(create_objectfuel_547(7644, 564), 3);
    add_object(create_jcslidingplatform_2430(10488, 856), 3);
    add_object(create_enemylimiter_367(10397, 1402), 3);
    add_object(create_enemysharktorpedo_2439(10492, 1261), 3);
    add_object(create_enemylimiter_367(10309, 1258), 3);
    add_object(create_enemylimiter_367(10677, 1266), 3);
    add_object(create_objectcrystal_296(10869, 1162), 3);
    add_object(create_objectcrystal_296(10917, 1162), 3);
    add_object(create_objectcrystal_296(10965, 1162), 3);
    add_object(create_objectcrystal_296(11013, 1162), 3);
    add_object(create_objectcodec_371(10074, 237), 3);
    add_object(create_gimmickbridge12logs_370(11712, 1120), 3);
    add_object(create_gimmickbridge12logs_370(12224, 1120), 3);
    add_object(create_gimmickbridge12logs_370(11968, 1120), 3);
    add_object(create_gimmickbridgelog_2354(11568, -40), 3);
    add_object(create_objectcrystal_296(13125, 882), 3);
    add_object(create_objectcrystal_296(13077, 882), 3);
    add_object(create_objectcrystal_296(13029, 874), 3);
    add_object(create_objectcrystal_296(12981, 874), 3);
    add_object(create_objectcrystal_296(12853, 866), 3);
    add_object(create_objectcrystal_296(12901, 866), 3);
    add_object(create_objectcrystal_296(12805, 858), 3);
    add_object(create_objectcrystal_296(12757, 858), 3);
    add_object(create_objectcrystal_296(12733, 850), 3);
    add_object(create_objectcrystal_296(12709, 850), 3);
    add_object(create_objectcrystal_296(12685, 850), 3);
    add_object(create_mapdata2_32(-432, 240), 3);
    add_background_object(create_jcbridgesegment_2441(11696, 1152), 4);
    add_background_object(create_jcbridgesegment_2441(11904, 1152), 4);
    add_background_object(create_jcbridgesegment_2441(11952, 1152), 4);
    add_background_object(create_jcbridgesegment_2441(12160, 1152), 4);
    add_background_object(create_jcbridgesegment_2441(12208, 1152), 4);
    add_background_object(create_jcbridgesegment_2441(12416, 1152), 4);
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
    add_object(create_generalwater_431(-585, 384), 5);
    add_object(create_generalwaterhorizon_432(-585, 383), 5);
    add_object(create_effectswatersplash_433(-360, 25), 5);
    add_object(create_playerskinsashhair_434(-145, 273), 5);
    add_object(create_playerskinsash_435(-147, 275), 5);
    add_object(create_cameralimitbossbottom_437(11944, 1247), 5);
    add_object(create_cameralimitbossleft_438(11768, 1048), 5);
    add_object(create_cameralimitbossright_439(12247, 1056), 5);
    add_object(create_cameralimitbosstop_440(11960, 880), 5);
    add_object(create_cameratriggerboss_441(11552, 944), 5);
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
    add_object(create_bubblepatch_824(-528, 303), 5);
    add_object(create_mediumbubble_787(-518, 314), 5);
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
    loop_gimmik_bridge12_rightside_running = false;
    loop_gimmik_bridge12_rightside_index = 0;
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
    loop_gimmik_bridge12_leftside_running = false;
    loop_gimmik_bridge12_leftside_index = 0;
    loop_process_call_stop_music_running = false;
    loop_process_call_stop_music_index = 0;
    static DynamicLoops frame_loops;
    loops = &frame_loops;
    static bool loops_initialized = false;
    if (!loops_initialized) {
        frame_loops[std::string("sound_hurt1", 11)].set(&loop_wrapper_sound_hurt1_39, &loop_sound_hurt1_running, &loop_sound_hurt1_index);
        frame_loops[std::string("sound_kick1", 11)].set(&loop_wrapper_sound_kick1_39, &loop_sound_kick1_running, &loop_sound_kick1_index);
        frame_loops[std::string("sound_kick0", 11)].set(&loop_wrapper_sound_kick0_39, &loop_sound_kick0_running, &loop_sound_kick0_index);
        frame_loops[std::string("sound_kick2", 11)].set(&loop_wrapper_sound_kick2_39, &loop_sound_kick2_running, &loop_sound_kick2_index);
        frame_loops[std::string("sound_idle3", 11)].set(&loop_wrapper_sound_idle3_39, &loop_sound_idle3_running, &loop_sound_idle3_index);
        frame_loops[std::string("sound_idle5", 11)].set(&loop_wrapper_sound_idle5_39, &loop_sound_idle5_running, &loop_sound_idle5_index);
        frame_loops[std::string("process_call.resume_music", 25)].set(&loop_wrapper_process_call_resume_music_39, &loop_process_call_resume_music_running, &loop_process_call_resume_music_index);
        frame_loops[std::string("sound_idle7", 11)].set(&loop_wrapper_sound_idle7_39, &loop_sound_idle7_running, &loop_sound_idle7_index);
        frame_loops[std::string("camera_mode2", 12)].set(&loop_wrapper_camera_mode2_39, &loop_camera_mode2_running, &loop_camera_mode2_index);
        frame_loops[std::string("sound_dig2", 10)].set(&loop_wrapper_sound_dig2_39, &loop_sound_dig2_running, &loop_sound_dig2_index);
        frame_loops[std::string("sound_dig3", 10)].set(&loop_wrapper_sound_dig3_39, &loop_sound_dig3_running, &loop_sound_dig3_index);
        frame_loops[std::string("sound_dig0", 10)].set(&loop_wrapper_sound_dig0_39, &loop_sound_dig0_running, &loop_sound_dig0_index);
        frame_loops[std::string("sound_dig1", 10)].set(&loop_wrapper_sound_dig1_39, &loop_sound_dig1_running, &loop_sound_dig1_index);
        frame_loops[std::string("sound_explode5", 14)].set(&loop_wrapper_sound_explode5_39, &loop_sound_explode5_running, &loop_sound_explode5_index);
        frame_loops[std::string("sound_explode4", 14)].set(&loop_wrapper_sound_explode4_39, &loop_sound_explode4_running, &loop_sound_explode4_index);
        frame_loops[std::string("process_call.unlock_music", 25)].set(&loop_wrapper_process_call_unlock_music_39, &loop_process_call_unlock_music_running, &loop_process_call_unlock_music_index);
        frame_loops[std::string("process_call.fadeout_music", 26)].set(&loop_wrapper_process_call_fadeout_music_39, &loop_process_call_fadeout_music_running, &loop_process_call_fadeout_music_index);
        frame_loops[std::string("sound_explode8", 14)].set(&loop_wrapper_sound_explode8_39, &loop_sound_explode8_running, &loop_sound_explode8_index);
        frame_loops[std::string("process_call.reset_music", 24)].set(&loop_wrapper_process_call_reset_music_39, &loop_process_call_reset_music_running, &loop_process_call_reset_music_index);
        frame_loops[std::string("sound_hurt2", 11)].set(&loop_wrapper_sound_hurt2_39, &loop_sound_hurt2_running, &loop_sound_hurt2_index);
        frame_loops[std::string("sound_hurt3", 11)].set(&loop_wrapper_sound_hurt3_39, &loop_sound_hurt3_running, &loop_sound_hurt3_index);
        frame_loops[std::string("sound_hurt0", 11)].set(&loop_wrapper_sound_hurt0_39, &loop_sound_hurt0_running, &loop_sound_hurt0_index);
        frame_loops[std::string("sound_explode0", 14)].set(&loop_wrapper_sound_explode0_39, &loop_sound_explode0_running, &loop_sound_explode0_index);
        frame_loops[std::string("sound_explode7", 14)].set(&loop_wrapper_sound_explode7_39, &loop_sound_explode7_running, &loop_sound_explode7_index);
        frame_loops[std::string("sound_explode6", 14)].set(&loop_wrapper_sound_explode6_39, &loop_sound_explode6_running, &loop_sound_explode6_index);
        frame_loops[std::string("camera_mode1", 12)].set(&loop_wrapper_camera_mode1_39, &loop_camera_mode1_running, &loop_camera_mode1_index);
        frame_loops[std::string("camera_mode0", 12)].set(&loop_wrapper_camera_mode0_39, &loop_camera_mode0_running, &loop_camera_mode0_index);
        frame_loops[std::string("process_call.play_music", 23)].set(&loop_wrapper_process_call_play_music_39, &loop_process_call_play_music_running, &loop_process_call_play_music_index);
        frame_loops[std::string("play_music.2", 12)].set(&loop_wrapper_play_music_2_39, &loop_play_music_2_running, &loop_play_music_2_index);
        frame_loops[std::string("sound_attack1", 13)].set(&loop_wrapper_sound_attack1_39, &loop_sound_attack1_running, &loop_sound_attack1_index);
        frame_loops[std::string("sound_attack0", 13)].set(&loop_wrapper_sound_attack0_39, &loop_sound_attack0_running, &loop_sound_attack0_index);
        frame_loops[std::string("sound_attack3", 13)].set(&loop_wrapper_sound_attack3_39, &loop_sound_attack3_running, &loop_sound_attack3_index);
        frame_loops[std::string("sound_attack2", 13)].set(&loop_wrapper_sound_attack2_39, &loop_sound_attack2_running, &loop_sound_attack2_index);
        frame_loops[std::string("play_music.8", 12)].set(&loop_wrapper_play_music_8_39, &loop_play_music_8_running, &loop_play_music_8_index);
        frame_loops[std::string("sound_uppercut3", 15)].set(&loop_wrapper_sound_uppercut3_39, &loop_sound_uppercut3_running, &loop_sound_uppercut3_index);
        frame_loops[std::string("sound_uppercut1", 15)].set(&loop_wrapper_sound_uppercut1_39, &loop_sound_uppercut1_running, &loop_sound_uppercut1_index);
        frame_loops[std::string("sound_uppercut0", 15)].set(&loop_wrapper_sound_uppercut0_39, &loop_sound_uppercut0_running, &loop_sound_uppercut0_index);
        frame_loops[std::string("process_call.fadein_music", 25)].set(&loop_wrapper_process_call_fadein_music_39, &loop_process_call_fadein_music_running, &loop_process_call_fadein_music_index);
        frame_loops[std::string("play_music.0", 12)].set(&loop_wrapper_play_music_0_39, &loop_play_music_0_running, &loop_play_music_0_index);
        frame_loops[std::string("play_music.1", 12)].set(&loop_wrapper_play_music_1_39, &loop_play_music_1_running, &loop_play_music_1_index);
        frame_loops[std::string("process_call.lock_music", 23)].set(&loop_wrapper_process_call_lock_music_39, &loop_process_call_lock_music_running, &loop_process_call_lock_music_index);
        frame_loops[std::string("play_music.3", 12)].set(&loop_wrapper_play_music_3_39, &loop_play_music_3_running, &loop_play_music_3_index);
        frame_loops[std::string("play_music.4", 12)].set(&loop_wrapper_play_music_4_39, &loop_play_music_4_running, &loop_play_music_4_index);
        frame_loops[std::string("play_music.5", 12)].set(&loop_wrapper_play_music_5_39, &loop_play_music_5_running, &loop_play_music_5_index);
        frame_loops[std::string("play_music.6", 12)].set(&loop_wrapper_play_music_6_39, &loop_play_music_6_running, &loop_play_music_6_index);
        frame_loops[std::string("sound_go0", 9)].set(&loop_wrapper_sound_go0_39, &loop_sound_go0_running, &loop_sound_go0_index);
        frame_loops[std::string("process_call.unqueue_music", 26)].set(&loop_wrapper_process_call_unqueue_music_39, &loop_process_call_unqueue_music_running, &loop_process_call_unqueue_music_index);
        frame_loops[std::string("process_call.ME", 15)].set(&loop_wrapper_process_call_me_39, &loop_process_call_me_running, &loop_process_call_me_index);
        frame_loops[std::string("play_music.7", 12)].set(&loop_wrapper_play_music_7_39, &loop_play_music_7_running, &loop_play_music_7_index);
        frame_loops[std::string("sound_explode3", 14)].set(&loop_wrapper_sound_explode3_39, &loop_sound_explode3_running, &loop_sound_explode3_index);
        frame_loops[std::string("sound_cyclone0", 14)].set(&loop_wrapper_sound_cyclone0_39, &loop_sound_cyclone0_running, &loop_sound_cyclone0_index);
        frame_loops[std::string("sound_explode2", 14)].set(&loop_wrapper_sound_explode2_39, &loop_sound_explode2_running, &loop_sound_explode2_index);
        frame_loops[std::string("sound_explode1", 14)].set(&loop_wrapper_sound_explode1_39, &loop_sound_explode1_running, &loop_sound_explode1_index);
        frame_loops[std::string("process_call.stop_music", 23)].set(&loop_wrapper_process_call_stop_music_39, &loop_process_call_stop_music_running, &loop_process_call_stop_music_index);
        loops_initialized = true;
    }
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_00_common_1 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_carol_s_bike_driving_1 = false;
    not_always_454_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_22_float_1 = false;
    not_always_1032_13 = loop_count;
    not_always_1138_13 = loop_count;
    not_always_44_13 = loop_count;
    not_always_1663_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_20_summon_block_1 = false;
    not_always_1258_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_37_torque_s_form_switch_1 = false;
    not_always_840_13 = loop_count;
    once_condition_38_13 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_38_wall_running_1 = false;
    not_always_1552_39 = loop_count;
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
    not_always_1618_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_spade_actions_1 = true;
    group_pc_controls_input_management_record_input_record_input_keyboard_mouse_1 = false;
    not_always_1627_16 = loop_count;
    group_main_engine_global_methods_player_player_movement_1 = true;
    not_always_68_13 = loop_count;
    once_condition_1763_39 = false;
    not_always_1139_13 = loop_count;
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
    group_main_engine_level_specific_methods_bosses_boss_1 = false;
    not_always_1141_13 = loop_count;
    not_always_1140_13 = loop_count;
    not_always_43_13 = loop_count;
    not_always_1615_16 = loop_count;
    not_always_1628_16 = loop_count;
    not_always_1562_13 = loop_count;
    not_always_828_13 = loop_count;
    not_always_40_13 = loop_count;
    not_always_1554_39 = loop_count;
    not_always_565_13 = loop_count;
    once_condition_1769_39 = false;
    not_always_100_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_21_rising_slash_1 = false;
    not_always_1943_16 = loop_count;
    not_always_1625_16 = loop_count;
    once_condition_60_14 = false;
    not_always_1644_39 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_04_skidding_1 = false;
    not_always_1626_16 = loop_count;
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
    not_always_1616_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_1 = true;
    not_always_1257_14 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1 = false;
    not_always_1216_13 = loop_count;
    not_always_46_13 = loop_count;
    group_main_engine_global_methods_common_objects_shields_1_wood_shield_1 = false;
    not_always_102_0 = loop_count;
    not_always_99_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_48_jump_pads_1 = false;
    not_always_45_13 = loop_count;
    not_always_53_13 = loop_count;
    not_always_98_0 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_torque_actions_actions_36_torque_hover_1 = false;
    not_always_1551_39 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_hovercop_flyby_1 = false;
    not_always_1641_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_milla_actions_actions_27_digging_pick_up_1 = false;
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
    once_condition_238_13 = false;
    not_always_1505_13 = loop_count;
    not_always_1807_16 = loop_count;
    once_condition_64_13 = false;
    not_always_1614_16 = loop_count;
    group_main_engine_global_methods_player_player_control_control_1 = true;
    not_always_63_0 = loop_count;
    not_always_1682_13 = loop_count;
    group_main_engine_global_methods_player_player_control_invincibility_and_speed_sneakers_1 = true;
    group_main_engine_level_specific_methods_bosses_1 = false;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_actions_20_hair_whip_1 = false;
    not_always_841_13 = loop_count;
    not_always_1502_13 = loop_count;
    group_sound_events_torque_1 = false;
    not_always_51_13 = loop_count;
    not_always_1644_13 = loop_count;
    not_always_175_8 = loop_count;
    not_always_633_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_25_pull_up_from_ladder_1 = false;
    group_debug_mode_debugging_1 = false;
    not_always_1561_13 = loop_count;
    not_always_1553_39 = loop_count;
    not_always_920_13 = loop_count;
    not_always_1537_13 = loop_count;
    not_always_1623_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_lilac_actions_1 = true;
    not_always_1532_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_08_hurt_1 = false;
    group_main_engine_global_methods_common_objects_shields_4_water_shield_1 = false;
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
    not_always_101_0 = loop_count;
    not_always_1624_16 = loop_count;
    once_condition_47_13 = false;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_28_wild_slash_unused_1 = false;
    not_always_1617_16 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_1 = true;
    group_main_engine_global_methods_player_player_control_actions_common_actions_1 = true;
    not_always_58_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_46_ladder_1 = false;
    not_always_1809_16 = loop_count;
    not_always_234_13 = loop_count;
    not_always_823_13 = loop_count;
    not_always_424_13 = loop_count;
    not_always_64_0 = loop_count;
    not_always_549_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_40_springs_1 = false;
    once_condition_49_13 = false;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_12_stunned_1 = false;
    group_pause_1 = false;
    not_always_41_13 = loop_count;
    not_always_569_13 = loop_count;
    group_main_engine_global_methods_player_player_control_actions_common_actions_actions_43_forced_ball_mode_1 = false;
    group_pc_controls_input_management_record_input_1 = false;
    once_condition_1945_39 = false;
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
    not_always_1806_16 = loop_count;
    group_main_engine_interface_and_post_processing_methods_timer_1 = false;
    not_always_1954_20 = loop_count;
    group_main_engine_1 = true;
    group_main_engine_global_methods_player_player_control_actions_carol_actions_actions_47_wall_cling_1 = false;
    not_always_42_13 = loop_count;
    not_always_311_13 = loop_count;
    not_always_1142_13 = loop_count;
    group_main_engine_level_specific_methods_cutscenes_intro_cutscene_1 = false;
    not_always_236_13 = loop_count;
    group_debug_mode_1 = false;
    not_always_1621_16 = loop_count;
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
}
void Frames::event_func_10213()
{
    // event 2155_40
    {
        if (!(group_pause_1)) goto event_2155_40_end;
        if (!((global_values->get(1)) == (5))) goto event_2155_40_end;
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
        effectwhisp_677_instances.clear_selection();
        for (ObjectIterator it(effectwhisp_677_instances); !it.end(); ++it) {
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
        levelparalaxwatersurface_7_instances.clear_selection();
        for (ObjectIterator it(levelparalaxwatersurface_7_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemymeteorrollerflame_2436_instances.clear_selection();
        for (ObjectIterator it(enemymeteorrollerflame_2436_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        badnikgolemshot2_1214_instances.clear_selection();
        for (ObjectIterator it(badnikgolemshot2_1214_instances); !it.end(); ++it) {
            ((Active*)*it)->advance_movement(+1);
        }
        enemybuoybullet2_2341_instances.clear_selection();
        for (ObjectIterator it(enemybuoybullet2_2341_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        enemybuoybullet_2340_instances.clear_selection();
        for (ObjectIterator it(enemybuoybullet_2340_instances); !it.end(); ++it) {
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
        enemysharktorpedo2_2343_instances.clear_selection();
        for (ObjectIterator it(enemysharktorpedo2_2343_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosshovercopsiren4_2344_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren4_2344_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosshovercopsiren3_2345_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren3_2345_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosshovercopsiren1_2351_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren1_2351_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        bosshovercopsiren2_2352_instances.clear_selection();
        for (ObjectIterator it(bosshovercopsiren2_2352_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        levelhovercraftlight_2467_instances.clear_selection();
        for (ObjectIterator it(levelhovercraftlight_2467_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectwarning_1081_instances.clear_selection();
        for (ObjectIterator it(effectwarning_1081_instances); !it.end(); ++it) {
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
        generalwaterhorizon_432_instances.clear_selection();
        for (ObjectIterator it(generalwaterhorizon_432_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        gimmickseedspawner_2438_instances.clear_selection();
        for (ObjectIterator it(gimmickseedspawner_2438_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        effectfallingleaf_2338_instances.clear_selection();
        for (ObjectIterator it(effectfallingleaf_2338_instances); !it.end(); ++it) {
            ((Active*)*it)->get_movement()->stop(false);
        }
        gimmickbubblespringback2_2444_instances.clear_selection();
        for (ObjectIterator it(gimmickbubblespringback2_2444_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
        gimmickbubblespringfront2_2445_instances.clear_selection();
        for (ObjectIterator it(gimmickbubblespringfront2_2445_instances); !it.end(); ++it) {
            ((Active*)*it)->stop_animation();
        }
    }
    event_2155_40_end: ;
}
void Frames::loop_weaponpause_40()
{
    event_func_10213();
    event_func_4717();
}
void Frames::event_func_10214()
{
    // event 1872_40
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_1)) goto event_1872_40_end;
        bosshovercopturbine2_2346_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine2_2346_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (-1))) { it.deselect(); continue; }
        }
        if (!bosshovercopturbine2_2346_instances.has_selection()) goto event_1872_40_end;
        FrameObject * single_instance_1872_40_0; single_instance_1872_40_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosshovercopturbine2_2346_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1872_40_0 == NULL)
                    single_instance_1872_40_0 = new_obj;
            }
        }
        if (single_instance_1872_40_0 == NULL) {
            single_instance_1872_40_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1872_40_0->destroy();
        }
        ((Active*)((Active*)single_instance_1872_40_0))->get_movement()->set_speed(50+randrange_event(30));
        for (ObjectIterator it(bosshovercopturbine2_2346_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1872_40_end: ;
}
void Frames::event_func_10215()
{
    // event 1876_40
    {
        if (!(group_main_engine_1 && group_main_engine_level_specific_methods_bosses_boss_hovercop_1)) goto event_1876_40_end;
        bosshovercopturbine1_2348_instances.clear_selection();
        for (ObjectIterator it(bosshovercopturbine1_2348_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) < (-1))) { it.deselect(); continue; }
        }
        if (!bosshovercopturbine1_2348_instances.has_selection()) goto event_1876_40_end;
        FrameObject * single_instance_1876_40_0; single_instance_1876_40_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(bosshovercopturbine1_2348_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsdebris_336(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_1876_40_0 == NULL)
                    single_instance_1876_40_0 = new_obj;
            }
        }
        if (single_instance_1876_40_0 == NULL) {
            single_instance_1876_40_0 = add_object(create_effectsdebris_336(0, 0), 0);
            single_instance_1876_40_0->destroy();
        }
        ((Active*)((Active*)single_instance_1876_40_0))->get_movement()->set_speed(50+randrange_event(30));
        for (ObjectIterator it(bosshovercopturbine1_2348_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1876_40_end: ;
}
void Frames::loop_spawndebris_40()
{
    event_func_1318();
    event_func_1319();
    event_func_1320();
    event_func_9980();
    event_func_9981();
    event_func_9983();
    event_func_9982();
    event_func_9984();
    event_func_10214();
    event_func_10215();
}
void Frames::event_func_10216()
{
    // event 1765_40
    {
        if (!(group_main_engine_1)) goto event_1765_40_end;
        enemybubblorbiter_2459_instances.clear_selection();
        for (ObjectIterator it(enemybubblorbiter_2459_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(6)) < (15))) { it.deselect(); continue; }
        }
        if (!enemybubblorbiter_2459_instances.has_selection()) goto event_1765_40_end;
        FrameObject * single_instance_1765_40_0; single_instance_1765_40_0 = pick_random(enemybubblorbiter_2459_instances);
        if (single_instance_1765_40_0 == NULL) goto event_1765_40_end;
        FrameObject * single_instance_1765_40_1; single_instance_1765_40_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_badnikgolemshot_1213(((Active*)single_instance_1765_40_0)->x + 0, ((Active*)single_instance_1765_40_0)->y + 0), ((Active*)single_instance_1765_40_0)->layer);
            if (single_instance_1765_40_1 == NULL)
                single_instance_1765_40_1 = new_obj;
        }
        ((Active*)((Active*)single_instance_1765_40_1))->alterables->values.set(8, ((Active*)single_instance_1765_40_0)->get_fixed());
        ((Active*)((Active*)single_instance_1765_40_1))->alterables->values.set(4, ((Active*)single_instance_1765_40_0)->alterables->values.get(6));
        ((Active*)((Active*)single_instance_1765_40_0))->alterables->values.add(6, 1);
        ((Active*)((Active*)single_instance_1765_40_1))->alterables->values.set(6, 360-((Active*)single_instance_1765_40_1)->alterables->values.get(4)*24);
    }
    event_1765_40_end: ;
}
void Frames::loop_bbls_40()
{
    event_func_10216();
}
void Frames::event_func_10217()
{
    // event 1607_40
    {
        if (!(group_main_engine_1)) goto event_1607_40_end;
        leveljccollapsingplatform_2460_instances.clear_selection();
        for (ObjectIterator it(leveljccollapsingplatform_2460_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!leveljccollapsingplatform_2460_instances.has_selection()) goto event_1607_40_end;
        FrameObject * single_instance_1607_40_0; single_instance_1607_40_0 = pick_random(leveljccollapsingplatform_2460_instances);
        if (single_instance_1607_40_0 == NULL) goto event_1607_40_end;
        FrameObject * single_instance_1607_40_1; single_instance_1607_40_1 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_leveljccollapsingplatformpiece_2443(((Active*)single_instance_1607_40_0)->x + 0, ((Active*)single_instance_1607_40_0)->y + 0), ((Active*)single_instance_1607_40_0)->layer);
            if (single_instance_1607_40_1 == NULL)
                single_instance_1607_40_1 = new_obj;
        }
        ((Active*)((Active*)single_instance_1607_40_1))->force_frame(((Active*)single_instance_1607_40_0)->alterables->values.get(0));
        ((Active*)((Active*)single_instance_1607_40_0))->alterables->values.add(0, 1);
        ((Active*)((Active*)single_instance_1607_40_1))->alterables->values.set(0, ((Active*)single_instance_1607_40_1)->get_y());
        ((Active*)((Active*)single_instance_1607_40_1))->alterables->values.set(2, ((Active*)single_instance_1607_40_0)->alterables->values.get(0)*6);
    }
    event_1607_40_end: ;
}
void Frames::loop_collapse_40()
{
    event_func_10217();
}
void Frames::loop_wrapper_sound_hurt1_40(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt1_8();
}
void Frames::loop_wrapper_sound_kick1_40(void * frame)
{
    ((Frames*)frame)->loop_sound_kick1_0();
}
void Frames::loop_wrapper_sound_kick0_40(void * frame)
{
    ((Frames*)frame)->loop_sound_kick0_0();
}
void Frames::loop_wrapper_sound_kick2_40(void * frame)
{
    ((Frames*)frame)->loop_sound_kick2_0();
}
void Frames::loop_wrapper_sound_idle3_40(void * frame)
{
    ((Frames*)frame)->loop_sound_idle3_0();
}
void Frames::loop_wrapper_sound_idle5_40(void * frame)
{
    ((Frames*)frame)->loop_sound_idle5_0();
}
void Frames::loop_wrapper_process_call_resume_music_40(void * frame)
{
    ((Frames*)frame)->loop_process_call_resume_music_13();
}
void Frames::loop_wrapper_sound_idle7_40(void * frame)
{
    ((Frames*)frame)->loop_sound_idle7_0();
}
void Frames::loop_wrapper_camera_mode2_40(void * frame)
{
    ((Frames*)frame)->loop_camera_mode2_16();
}
void Frames::loop_wrapper_sound_dig2_40(void * frame)
{
    ((Frames*)frame)->loop_sound_dig2_0();
}
void Frames::loop_wrapper_sound_dig3_40(void * frame)
{
    ((Frames*)frame)->loop_sound_dig3_0();
}
void Frames::loop_wrapper_sound_dig0_40(void * frame)
{
    ((Frames*)frame)->loop_sound_dig0_0();
}
void Frames::loop_wrapper_sound_dig1_40(void * frame)
{
    ((Frames*)frame)->loop_sound_dig1_0();
}
void Frames::loop_wrapper_sound_explode5_40(void * frame)
{
    ((Frames*)frame)->loop_sound_explode5_0();
}
void Frames::loop_wrapper_sound_explode4_40(void * frame)
{
    ((Frames*)frame)->loop_sound_explode4_0();
}
void Frames::loop_wrapper_process_call_unlock_music_40(void * frame)
{
    ((Frames*)frame)->loop_process_call_unlock_music_13();
}
void Frames::loop_wrapper_process_call_fadeout_music_40(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadeout_music_13();
}
void Frames::loop_wrapper_sound_explode8_40(void * frame)
{
    ((Frames*)frame)->loop_sound_explode8_0();
}
void Frames::loop_wrapper_process_call_reset_music_40(void * frame)
{
    ((Frames*)frame)->loop_process_call_reset_music_14();
}
void Frames::loop_wrapper_sound_hurt2_40(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt2_8();
}
void Frames::loop_wrapper_sound_hurt3_40(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt3_8();
}
void Frames::loop_wrapper_sound_hurt0_40(void * frame)
{
    ((Frames*)frame)->loop_sound_hurt0_8();
}
void Frames::loop_wrapper_sound_explode0_40(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_explode7_40(void * frame)
{
    ((Frames*)frame)->loop_sound_explode7_0();
}
void Frames::loop_wrapper_sound_explode6_40(void * frame)
{
    ((Frames*)frame)->loop_sound_explode6_0();
}
void Frames::loop_wrapper_camera_mode1_40(void * frame)
{
    ((Frames*)frame)->loop_camera_mode1_16();
}
void Frames::loop_wrapper_camera_mode0_40(void * frame)
{
    ((Frames*)frame)->loop_camera_mode0_16();
}
void Frames::loop_wrapper_process_call_play_music_40(void * frame)
{
    ((Frames*)frame)->loop_process_call_play_music_14();
}
void Frames::loop_wrapper_play_music_2_40(void * frame)
{
    ((Frames*)frame)->loop_play_music_2_13();
}
void Frames::loop_wrapper_sound_attack1_40(void * frame)
{
    ((Frames*)frame)->loop_sound_attack1_8();
}
void Frames::loop_wrapper_sound_attack0_40(void * frame)
{
    ((Frames*)frame)->loop_sound_attack0_8();
}
void Frames::loop_wrapper_sound_attack3_40(void * frame)
{
    ((Frames*)frame)->loop_sound_attack3_0();
}
void Frames::loop_wrapper_sound_attack2_40(void * frame)
{
    ((Frames*)frame)->loop_sound_attack2_0();
}
void Frames::loop_wrapper_play_music_8_40(void * frame)
{
    ((Frames*)frame)->loop_play_music_8_13();
}
void Frames::loop_wrapper_sound_uppercut3_40(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut3_0();
}
void Frames::loop_wrapper_sound_uppercut1_40(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut1_0();
}
void Frames::loop_wrapper_sound_uppercut0_40(void * frame)
{
    ((Frames*)frame)->loop_sound_uppercut0_0();
}
void Frames::loop_wrapper_process_call_fadein_music_40(void * frame)
{
    ((Frames*)frame)->loop_process_call_fadein_music_13();
}
void Frames::loop_wrapper_play_music_0_40(void * frame)
{
    ((Frames*)frame)->loop_play_music_0_13();
}
void Frames::loop_wrapper_play_music_1_40(void * frame)
{
    ((Frames*)frame)->loop_play_music_1_13();
}
void Frames::loop_wrapper_process_call_lock_music_40(void * frame)
{
    ((Frames*)frame)->loop_process_call_lock_music_13();
}
void Frames::loop_wrapper_play_music_3_40(void * frame)
{
    ((Frames*)frame)->loop_play_music_3_13();
}
void Frames::loop_wrapper_play_music_4_40(void * frame)
{
    ((Frames*)frame)->loop_play_music_4_13();
}
void Frames::loop_wrapper_play_music_5_40(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_39();
}
void Frames::loop_wrapper_play_music_6_40(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_39();
}
void Frames::loop_wrapper_sound_go0_40(void * frame)
{
    ((Frames*)frame)->loop_sound_go0_0();
}
void Frames::loop_wrapper_process_call_unqueue_music_40(void * frame)
{
    ((Frames*)frame)->loop_process_call_unqueue_music_13();
}
void Frames::loop_wrapper_process_call_me_40(void * frame)
{
    ((Frames*)frame)->loop_process_call_me_13();
}
void Frames::loop_wrapper_play_music_7_40(void * frame)
{
    ((Frames*)frame)->loop_play_music_5_39();
}
void Frames::loop_wrapper_sound_explode3_40(void * frame)
{
    ((Frames*)frame)->loop_sound_explode3_0();
}
void Frames::loop_wrapper_sound_cyclone0_40(void * frame)
{
    ((Frames*)frame)->loop_sound_cyclone0_0();
}
void Frames::loop_wrapper_sound_explode2_40(void * frame)
{
    ((Frames*)frame)->loop_sound_explode2_0();
}
void Frames::loop_wrapper_sound_explode1_40(void * frame)
{
    ((Frames*)frame)->loop_sound_explode1_0();
}
void Frames::loop_wrapper_process_call_stop_music_40(void * frame)
{
    ((Frames*)frame)->loop_process_call_stop_music_14();
}
void Frames::event_func_10218()
{
    // event 1768_40
    {
        if (!(group_main_engine_1)) goto event_1768_40_end;
        if (!((((Active*)foreach_instance_bbl)->alterables->values.get(9)) != (1))) goto event_1768_40_end;
        FrameObject * fixed_test_1768_40_0 = get_object_from_fixed(((Active*)foreach_instance_bbl)->alterables->values.get(8));
        if (fixed_test_1768_40_0 == NULL) goto event_1768_40_end;
        enemybubblorbiter_2459_instances.clear_selection();
        for (ObjectIterator it(enemybubblorbiter_2459_instances); !it.end(); ++it) {
            if (!((*it) == fixed_test_1768_40_0)) it.deselect();
        }
        if (!enemybubblorbiter_2459_instances.has_selection()) goto event_1768_40_end;
        ((Active*)((Active*)foreach_instance_bbl))->set_x(((Active*)get_single(enemybubblorbiter_2459_instances, default_active_instance))->get_action_x()+sin_deg(((Active*)foreach_instance_bbl)->alterables->values.get(6))*(60+sin_deg(((Active*)get_single(enemybubblorbiter_2459_instances, default_active_instance))->alterables->values.get(3))*30));
        ((Active*)((Active*)foreach_instance_bbl))->set_y(((Active*)get_single(enemybubblorbiter_2459_instances, default_active_instance))->alterables->values.get(4)+14);
        ((Active*)((Active*)foreach_instance_bbl))->alterables->values.set(6, (((Active*)foreach_instance_bbl)->alterables->values.get(6)+3)%MathHelper()%360);
        ((Active*)((Active*)foreach_instance_bbl))->set_scale(0.8+cos_deg(((Active*)foreach_instance_bbl)->alterables->values.get(6))*0.2);
        ((Active*)((Active*)foreach_instance_bbl))->alterables->values.set(9, ((Active*)get_single(enemybubblorbiter_2459_instances, default_active_instance))->alterables->flags.get(6));
    }
    event_1768_40_end: ;
}
void Frames::foreach_bbl_40()
{
    event_func_10218();
}
void Frames::event_func_10219()
{
    // event 1903_40
    {
        if (!(group_main_engine_1)) goto event_1903_40_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(0)) >= (4))) goto event_1903_40_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(6))) goto event_1903_40_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(3))) goto event_1903_40_end;
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(3);
        ((Active*)((Active*)col_instance_2))->alterables->values.set(2, 0-((Active*)col_instance_2)->alterables->values.get(2));
        media.play_id(SOUND_LILAC_COMETREBOUND_2_31, -1, 1);
    }
    event_1903_40_end: ;
}
void Frames::col_1_40()
{
    event_func_10219();
}
void Frames::event_func_10220()
{
    // event 1774_40
    {
        if (!(group_main_engine_1)) goto event_1774_40_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(4))) goto event_1774_40_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(17)) == (0))) goto event_1774_40_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(1)) != (4))) goto event_1774_40_end;
        if (!((((Active*)get_instance(playerothers_128_instances))->alterables->values.get(4)) <= (0))) goto event_1774_40_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(17, 1);
        ((Active*)get_instance(guilifebasemeter_130_instances))->alterables->values.add(1, 5);
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(6);
        ((Active*)get_instance(playerothers_128_instances))->alterables->values.set(17, 60);
        ((Active*)get_instance(playerskinsash_435_instances))->set_blend_color(make_color_int(255, 128, 255));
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
        ((Active*)get_instance(playerskinsashhair_434_instances))->set_blend_color(make_color_int(255, 128, 255));
        playerskincaroltail_461_instances.clear_selection();
        for (ObjectIterator it(playerskincaroltail_461_instances); !it.end(); ++it) {
            ((Active*)*it)->set_blend_color(make_color_int(255, 128, 255));
        }
    }
    event_1774_40_end: ;
}
void Frames::col_6_40()
{
    event_func_10220();
}
void Frames::event_func_10221()
{
    // event 1589_40
    {
        if (!(group_main_engine_1)) goto event_1589_40_end;
        if (!((((Active*)col_instance_2)->alterables->values.get(0)) == (0))) goto event_1589_40_end;
        if (!check_not_overlap(((Active*)col_instance_2), gimmickbubblespringspawner_2458_instances)) goto event_1589_40_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (99))) goto event_1589_40_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (9))) goto event_1589_40_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) != (10))) goto event_1589_40_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 99);
        ((Active*)((Active*)col_instance_2))->alterables->values.set(0, 1);
        ((Active*)((Active*)col_instance_2))->alterables->values.set(2, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(1));
        ((Active*)((Active*)col_instance_2))->alterables->values.set(3, ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(6));
        media.play_id(SOUND_COMMON_ROLLING_2_7, -1, 1);
        ((Active*)((Active*)col_instance_2))->move_back();
    }
    event_1589_40_end: ;
}
void Frames::col_10_40()
{
    event_func_10221();
}
void Frames::event_func_10222()
{
    // event 1776_40
    {
        if (!(group_main_engine_1)) goto event_1776_40_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(0)) >= (4))) goto event_1776_40_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(3))) goto event_1776_40_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(4))) goto event_1776_40_end;
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(6);
    }
    event_1776_40_end: ;
}
void Frames::col_17_40()
{
    event_func_10222();
}
void Frames::event_func_10223()
{
    // event 1909_40
    {
        if (!(group_main_engine_1)) goto event_1909_40_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(0)) >= (4))) goto event_1909_40_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(6))) goto event_1909_40_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(3))) goto event_1909_40_end;
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(3);
        ((Active*)((Active*)col_instance_2))->alterables->values.set(2, 0-((Active*)col_instance_2)->alterables->values.get(2));
        ((Active*)((Active*)col_instance_2))->alterables->values.set(3, 0-((Active*)col_instance_2)->alterables->values.get(3));
    }
    event_1909_40_end: ;
}
void Frames::col_21_40()
{
    event_func_10223();
}
void Frames::event_func_10224()
{
    // event 1775_40
    {
        if (!(group_main_engine_1)) goto event_1775_40_end;
        if (!(((Active*)col_instance_1)->flags & VISIBLE)) goto event_1775_40_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(3))) goto event_1775_40_end;
        if (!(((Active*)col_instance_2)->alterables->flags.is_off(4))) goto event_1775_40_end;
        media.play_id(SOUND_ITEM_SHIELDREFLECT_101, -1, 1);
        ((Active*)((Active*)col_instance_1))->force_animation(0);
        ((Active*)((Active*)col_instance_1))->force_animation(7);
        ((Active*)((Active*)col_instance_1))->force_frame(2);
        ((Active*)((Active*)col_instance_1))->restore_frame();
        ((Active*)((Active*)col_instance_2))->alterables->flags.enable(6);
    }
    event_1775_40_end: ;
}
void Frames::col_23_40()
{
    event_func_10224();
}
void Frames::event_func_10225()
{
    // event 1601_40
    {
        if (!(group_main_engine_1)) goto event_1601_40_end;
        ((Active*)((Active*)col_instance_2))->alterables->values.set(5, get_max(((Active*)col_instance_2)->alterables->values.get(5), 2));
    }
    event_1601_40_end: ;
}
void Frames::col_25_40()
{
    event_func_10225();
}
void Frames::event_func_10226()
{
    // event 1910_40
    {
        if (!(group_main_engine_1)) goto event_1910_40_end;
        if (!((((Active*)col_instance_1)->alterables->values.get(1)) > (((Active*)get_instance(bosshovercop_2347_instances, default_active_instance))->get_action_y()))) goto event_1910_40_end;
        if (!(((Active*)col_instance_1)->alterables->flags.is_on(1))) goto event_1910_40_end;
        if (!(((Active*)col_instance_1)->alterables->flags.is_off(6))) goto event_1910_40_end;
        ((Active*)((Active*)col_instance_1))->alterables->flags.enable(6);
        ((Active*)((Active*)col_instance_1))->set_visible(false);
        FrameObject * single_instance_1910_40_0; single_instance_1910_40_0 = NULL;
        // select single: true false false
        {
            FrameObject * new_obj;
            new_obj = add_object(create_effectstickyice_2447(((Active*)col_instance_1)->x + 0, ((Active*)col_instance_1)->y + 0), ((Active*)col_instance_1)->layer);
            if (single_instance_1910_40_0 == NULL)
                single_instance_1910_40_0 = new_obj;
        }
        ((Active*)((Active*)single_instance_1910_40_0))->set_angle(-30+randrange_event(61), 0);
        ((Active*)((Active*)col_instance_1))->alterables->values.add(4, 1);
        media.play_id(SOUND_SENTINEL_SHOT_77, -1, 1);
    }
    event_1910_40_end: ;
}
void Frames::col_33_40()
{
    event_func_10226();
}
void Frames::test_collisions_40()
{
    test_collisions(qualifier_19, qualifier_19, 2147483648, 2147483648, (EventFunction)&Frames::col_1_13);
    test_collisions(playerreflect_464_instances, bossicemissile_2449_instances, 1, 1, (EventFunction)&Frames::col_1_40);
    test_collisions(qualifier_7, playerprojectile_337_instances, 1073741824, 1, (EventFunction)&Frames::col_4_13);
    test_collisions(shieldwater_335_instances, enemybullfragbubble_2339_instances, 1, 1, (EventFunction)&Frames::col_10_39);
    test_collisions(qualifier_8, playerreflect_464_instances, 2147483648, 2, (EventFunction)&Frames::col_3_13);
    test_collisions(qualifier_7, objectcrystal_296_instances, 536870912, 1, (EventFunction)&Frames::col_8_13);
    test_collisions(playercharactersensor_400_instances, badnikgolemshot_1213_instances, 1, 1, (EventFunction)&Frames::col_6_40);
    test_collisions(enemyplantturretus_2381_instances, jcslidingplatform_2430_instances, 1, 1, (EventFunction)&Frames::col_12_39);
    test_collisions(playercharactersensor_400_instances, enemybullfragbubble_2339_instances, 2, 2, (EventFunction)&Frames::col_16_39);
    test_collisions(monitoricon_349_instances, player_406_instances, 1, 1, (EventFunction)&Frames::col_2_13);
    test_collisions(player_406_instances, gimmickbubblespringback2_2444_instances, 2, 1, (EventFunction)&Frames::col_10_40);
    test_collisions(playercharactersensor_400_instances, enemypellet_881_instances, 4, 1, (EventFunction)&Frames::col_11_20);
    test_collisions(qualifier_20, playerprojectile_337_instances, 268435456, 2, (EventFunction)&Frames::col_5_13);
    test_collisions(qualifier_8, objectcrystal_296_instances, 134217728, 2, (EventFunction)&Frames::col_8_13);
    test_collisions(qualifier_8, effectsdebris_336_instances, 67108864, 1, (EventFunction)&Frames::col_0_13);
    test_collisions(playercharactersensor_400_instances, enemysharktorpedo2_2343_instances, 8, 1, (EventFunction)&Frames::col_15_39);
    test_collisions(qualifier_7, playerreflect_464_instances, 33554432, 4, (EventFunction)&Frames::col_3_13);
    test_collisions(playerreflect_464_instances, badnikgolemshot_1213_instances, 8, 2, (EventFunction)&Frames::col_17_40);
    test_collisions(qualifier_7, effectsdebris_336_instances, 16777216, 2, (EventFunction)&Frames::col_0_13);
    test_collisions(playerreflect_464_instances, enemybullfragbubble_2339_instances, 16, 4, (EventFunction)&Frames::col_3_39);
    test_collisions(enemylimiter_367_instances, enemymeteorroller_2437_instances, 1, 1, (EventFunction)&Frames::col_6_39);
    test_collisions(playerreflect_464_instances, bossicecrystal_2446_instances, 32, 1, (EventFunction)&Frames::col_21_40);
    test_collisions(qualifier_7, enemypellet_881_instances, 8388608, 2, (EventFunction)&Frames::col_8_20);
    test_collisions(shieldwater_335_instances, badnikgolemshot_1213_instances, 2, 4, (EventFunction)&Frames::col_23_40);
    test_collisions(qualifier_20, objectcrystal_296_instances, 4194304, 4, (EventFunction)&Frames::col_6_13);
    test_collisions(layerchangeto0_422_instances, gimmickbubblespringback2_2444_instances, 1, 2, (EventFunction)&Frames::col_25_40);
    test_collisions(playercharactersensor_400_instances, bubblepatch_824_instances, 16, 1, (EventFunction)&Frames::col_14_17);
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
    for (it1 = effectfallingleaf_2338_instances.begin(); it1 != effectfallingleaf_2338_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_22_39();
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
    for (it1 = bossicecrystal_2446_instances.begin(); it1 != bossicecrystal_2446_instances.end(); ++it1) {
        col_instance_1 = it1->obj;
        if (!col_instance_1->overlaps_background()) {
            col_instance_1->flags &= ~REPEAT_BACK_COLLISION;
            continue;
        }
        if (col_instance_1->flags & REPEAT_BACK_COLLISION) continue;
        col_instance_1->flags |= REPEAT_BACK_COLLISION;
        col_33_40();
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
void Frames::event_func_10227()
{
    // event 544_40
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_544_40_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_544_40_end;
        FrameObject * single_instance_544_40_0; single_instance_544_40_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_544_40_0 == NULL)
                    single_instance_544_40_0 = new_obj;
            }
        }
        if (single_instance_544_40_0 == NULL) {
            single_instance_544_40_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_544_40_0->destroy();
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
                loop_spawndebris_40();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_544_40_end: ;
}
void Frames::event_func_10228()
{
    // event 558_40
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_09_die_1)) goto event_558_40_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (210))) goto event_558_40_end;
        if (!((global_values->get(1)) == (5))) goto event_558_40_end;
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
                loop_weaponpause_40();
                if (!loop_weaponpause_running) break;
                loop_weaponpause_index++;
            }
        }
        // {}
        // {(231, 32): 'functionmusic_231_instances', (232, 32): 'queuemusic_232_instances', (133, 2): 'controllermusic_133_instances', (466, 2): 'playerskintorquearm_466_instances'}
    }
    event_558_40_end: ;
}
void Frames::event_func_10229()
{
    // event 562_40
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_562_40_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_562_40_end;
        FrameObject * single_instance_562_40_0; single_instance_562_40_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_562_40_0 == NULL)
                    single_instance_562_40_0 = new_obj;
            }
        }
        if (single_instance_562_40_0 == NULL) {
            single_instance_562_40_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_562_40_0->destroy();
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
                loop_spawndebris_40();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_562_40_end: ;
}
void Frames::event_func_10230()
{
    // event 577_40
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_death_actions_actions_10_drown_1)) goto event_577_40_end;
        if (!((((Active*)get_instance(player_406_instances))->alterables->values.get(4)) == (220))) goto event_577_40_end;
        if (!((global_values->get(1)) == (5))) goto event_577_40_end;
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
                loop_weaponpause_40();
                if (!loop_weaponpause_running) break;
                loop_weaponpause_index++;
            }
        }
        // {}
        // {(133, 2): 'controllermusic_133_instances', (466, 2): 'playerskintorquearm_466_instances'}
    }
    event_577_40_end: ;
}
void Frames::event_func_10231()
{
    // event 699_40
    {
        if (!(group_main_engine_1 && group_main_engine_global_methods_player_1 && group_main_engine_global_methods_player_player_control_actions_carol_actions_1)) goto event_699_40_end;
        objectbike_339_instances.clear_selection();
        for (ObjectIterator it(objectbike_339_instances); !it.end(); ++it) {
            if (!(((Active*)(*it))->alterables->flags.is_on(6))) { it.deselect(); continue; }
        }
        if (!objectbike_339_instances.has_selection()) goto event_699_40_end;
        FrameObject * single_instance_699_40_0; single_instance_699_40_0 = NULL;
        // select single: true false false
        for (ObjectIterator p_it(objectbike_339_instances); !p_it.end(); ++p_it) {
            FrameObject * parent = ((Active*)*p_it);
            {
                FrameObject * new_obj;
                new_obj = add_object(create_effectsexplosion01_326(parent->x + 0, parent->y + 0), parent->layer);
                if (single_instance_699_40_0 == NULL)
                    single_instance_699_40_0 = new_obj;
            }
        }
        if (single_instance_699_40_0 == NULL) {
            single_instance_699_40_0 = add_object(create_effectsexplosion01_326(0, 0), 0);
            single_instance_699_40_0->destroy();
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
                loop_spawndebris_40();
                if (!loop_spawndebris_running) break;
                loop_spawndebris_index++;
            }
        }
        // {}
        // {(339, 2): 'objectbike_339_instances'}
    }
    event_699_40_end: ;
}
void Frames::event_func_10232()
{
    // event 1506_40
    {
        if (!(group_main_engine_1)) goto event_1506_40_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) >= (2))) goto event_1506_40_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) <= (3))) goto event_1506_40_end;
        player_406_instances.clear_selection();
        levelslipperysurface_2466_instances.clear_selection();
        if (!check_overlap(player_406_instances, levelslipperysurface_2466_instances)) goto event_1506_40_end;
        playerskincarol_462_instances.clear_selection();
        for (ObjectIterator it(playerskincarol_462_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(12, get_max(((Active*)*it)->alterables->values.get(12), 3));
        }
    }
    event_1506_40_end: ;
}
void Frames::event_func_10233()
{
    // event 1507_40
    {
        if (!(group_main_engine_1)) goto event_1507_40_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) >= (2))) goto event_1507_40_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(0)) <= (3))) goto event_1507_40_end;
        if (!((((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.get(12)) == (47))) goto event_1507_40_end;
        player_406_instances.clear_selection();
        levelslipperysurface_2466_instances.clear_selection();
        if (!check_overlap(player_406_instances, levelslipperysurface_2466_instances)) goto event_1507_40_end;
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(12, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(19, 1);
        ((Active*)get_instance(playermovementvalues_245_instances))->alterables->values.set(20, 1);
    }
    event_1507_40_end: ;
}
void Frames::event_func_10234()
{
    // event 1519_40
    {
        if (!(group_main_engine_1)) goto event_1519_40_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (2))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1519_40_end;
        if (not_always_1519_40 > loop_count) {
            not_always_1519_40 = loop_count + 2;
            goto event_1519_40_end;
        }
        not_always_1519_40 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
            ((Active*)*it)->alterables->values.set(1, 90);
        }
    }
    event_1519_40_end: ;
}
void Frames::event_func_10235()
{
    // event 1521_40
    {
        if (!(group_main_engine_1)) goto event_1521_40_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (4))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1521_40_end;
        if (not_always_1521_40 > loop_count) {
            not_always_1521_40 = loop_count + 2;
            goto event_1521_40_end;
        }
        not_always_1521_40 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->alterables->values.set(1, 180);
        }
    }
    event_1521_40_end: ;
}
void Frames::event_func_10236()
{
    // event 1522_40
    {
        if (!(group_main_engine_1)) goto event_1522_40_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (5))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1522_40_end;
        if (not_always_1522_40 > loop_count) {
            not_always_1522_40 = loop_count + 2;
            goto event_1522_40_end;
        }
        not_always_1522_40 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
            ((Active*)*it)->alterables->values.set(1, 270);
        }
    }
    event_1522_40_end: ;
}
void Frames::event_func_10237()
{
    // event 1524_40
    {
        if (!(group_main_engine_1)) goto event_1524_40_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (7))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1524_40_end;
        if (not_always_1524_40 > loop_count) {
            not_always_1524_40 = loop_count + 2;
            goto event_1524_40_end;
        }
        not_always_1524_40 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
        }
    }
    event_1524_40_end: ;
}
void Frames::event_func_10238()
{
    // event 1525_40
    {
        if (!(group_main_engine_1)) goto event_1525_40_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (8))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1525_40_end;
        if (not_always_1525_40 > loop_count) {
            not_always_1525_40 = loop_count + 2;
            goto event_1525_40_end;
        }
        not_always_1525_40 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(1, 180);
        }
    }
    event_1525_40_end: ;
}
void Frames::event_func_10239()
{
    // event 1526_40
    {
        if (!(group_main_engine_1)) goto event_1526_40_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (9))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1526_40_end;
        if (not_always_1526_40 > loop_count) {
            not_always_1526_40 = loop_count + 2;
            goto event_1526_40_end;
        }
        not_always_1526_40 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->alterables->values.set(1, 180);
        }
    }
    event_1526_40_end: ;
}
void Frames::event_func_10240()
{
    // event 1527_40
    {
        if (!(group_main_engine_1)) goto event_1527_40_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (10))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1527_40_end;
        if (not_always_1527_40 > loop_count) {
            not_always_1527_40 = loop_count + 2;
            goto event_1527_40_end;
        }
        not_always_1527_40 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(4, 1);
            ((Active*)*it)->alterables->values.set(1, 270);
        }
    }
    event_1527_40_end: ;
}
void Frames::event_func_10241()
{
    // event 1529_40
    {
        if (!(group_main_engine_1)) goto event_1529_40_end;
        objectjumppad_549_instances.clear_selection();
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            if (!((((Active*)(*it))->alterables->values.get(0)) == (12))) { it.deselect(); continue; }
        }
        if (!objectjumppad_549_instances.has_selection()) goto event_1529_40_end;
        if (not_always_1529_40 > loop_count) {
            not_always_1529_40 = loop_count + 2;
            goto event_1529_40_end;
        }
        not_always_1529_40 = loop_count + 2;
        for (ObjectIterator it(objectjumppad_549_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.set(3, 1);
            ((Active*)*it)->alterables->values.set(1, 180);
        }
    }
    event_1529_40_end: ;
}
void Frames::event_func_10242()
{
    // event 1558_40
    {
        if (!(group_main_engine_1)) goto event_1558_40_end;
        jcwaterstream1_2432_instances.clear_selection();
        for (ObjectIterator it(jcwaterstream1_2432_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/2)%MathHelper()%6);
        }
        jcwaterstream2_2429_instances.clear_selection();
        for (ObjectIterator it(jcwaterstream2_2429_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/2)%MathHelper()%6);
        }
        jcwaterstream3_2426_instances.clear_selection();
        for (ObjectIterator it(jcwaterstream3_2426_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/2)%MathHelper()%6);
        }
        jcwaterstream4_2425_instances.clear_selection();
        for (ObjectIterator it(jcwaterstream4_2425_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/2)%MathHelper()%6);
        }
        jcwaterstream5_2428_instances.clear_selection();
        for (ObjectIterator it(jcwaterstream5_2428_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/2)%MathHelper()%6);
        }
        jcwaterstream6_2427_instances.clear_selection();
        for (ObjectIterator it(jcwaterstream6_2427_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/2)%MathHelper()%6);
        }
        jcwaterstream7_2378_instances.clear_selection();
        for (ObjectIterator it(jcwaterstream7_2378_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/2)%MathHelper()%6);
        }
        jcwaterstream8_2377_instances.clear_selection();
        for (ObjectIterator it(jcwaterstream8_2377_instances); !it.end(); ++it) {
            ((Active*)*it)->force_frame((global_values->get_int(3)/MathHelper()/2)%MathHelper()%6);
        }
    }
    event_1558_40_end: ;
}
void Frames::event_func_10243()
{
    // event 1582_40
    {
        if (!(group_main_engine_1)) goto event_1582_40_end;
        gimmickbubblespringspawner_2458_instances.clear_selection();
        for (ObjectIterator it(gimmickbubblespringspawner_2458_instances); !it.end(); ++it) {
            ((Active*)*it)->alterables->values.add(0, 1);
        }
    }
    event_1582_40_end: ;
}
